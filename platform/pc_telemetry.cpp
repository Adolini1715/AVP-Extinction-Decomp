/* Runtime telemetry: a READ-ONLY logger of how a mission plays out.
 *
 * AVPE_TELEMETRY=<out.jsonl> turns it on. Nothing here writes guest memory,
 * registers or the guest stack, and nothing calls guest code: it only reads
 * guest RAM (m32() and friends) and the saved register globals, on the game
 * thread. Off (variable unset) it costs one flag test per decompiled-function
 * entry. Proof: replay hashes of guest RAM are identical with it on and off
 * (notes/difficulty/telemetry/README.md).
 *
 * Environment
 *   AVPE_TELEMETRY=<file>         JSON lines output (truncated at start)
 *   AVPE_TELEMETRY_EVERY=<n>      one state sample every n presented frames (default 60)
 *   AVPE_TELEMETRY_SCENARIO=<s>   free text copied into the meta line (idle, invuln, ...)
 *   AVPE_TELEMETRY_TRIG=<n>       full trigger table every n-th sample (default 10, 0 = never)
 *
 * Sources
 *   once per frame (avpe_tel_frame, from D3DDevice_Swap in the bridge): a scan
 *     of the whole object table (0x289E40, 65536 slots) finds units, AI players,
 *     tasks, spawners and triggers; units are diffed against the last frame
 *     (created, gone, hit points lost or healed, owner changed); trigger and
 *     spawner state changes become events; every n-th frame a full state sample.
 *   event hooks (avpe_tel_enter / avpe_tel_exit, called from
 *     avpe_verify_enter/exit, i.e. at the entry and exit of the decompiled
 *     functions): DoHitTermination (kills), IncResources / DecResources (credits,
 *     honor, resin gained and spent), AcceptSkull, SendCommand (orders to
 *     units), GetHitDamage (potential damage per attacker and victim player).
 * Field dictionary: notes/difficulty/telemetry/README.md.
 *
 * Pure C++ with no OS-specific calls, so the Windows build compiles it too. */
#include "avpe/guest.h"
#include "avpe/classgen.h"
#include "pc_platform.h"

#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <algorithm>
#include <map>
#include <string>
#include <unordered_map>
#include <vector>

using namespace avpe;

extern "C" {
extern uint32_t g_avpe_frames;                 /* the bridge counts presented frames */
int g_avpe_bot_on;                              /* AVPE_BOT set: the human player's orders are logged too */
int g_avpe_tel_on;                             /* tested by avpe_verify_enter / exit */
uint32_t avpe_dstack_ancestor(int n);          /* bridge: n-th decompiled caller of the current one (0 = itself), 0 if none */
void avpe_tel_frame(void);
void avpe_tel_enter(uint32_t va);
void avpe_tel_exit(uint32_t va);
}

namespace {

/* ---- guest memory, read only, range checked ---- */
const uint32_t kRam = 0x04000000u;
inline bool okp(uint32_t p) { return p >= 0x1000u && p < kRam - 0x1000u; }
inline uint32_t R32(uint32_t va) { return okp(va) ? m32(va) : 0; }
inline uint32_t R16(uint32_t va) { return okp(va) ? m16(va) : 0; }
inline uint32_t R8(uint32_t va) { return okp(va) ? m8(va) : 0; }
inline float RF(uint32_t va)
{
    if (!okp(va)) return 0.0f;
    float f = mf(va);
    return std::isfinite(f) ? f : 0.0f;
}

/* ---- guest addresses ---- */
enum : uint32_t {
    kObjTable = 0x00289E40u,    /* handle >> 16 indexes it */
    kObjSlots = 65536,
    kWorld = 0x002F6AE4u,       /* GAvPWorld::pThe; +0x74 + 4 * player: GPlayerManager */
    kGameTime = 0x002F689Cu,
    kFrameTime = 0x002F68A0u,
    kPausedByte = 0x002F6935u,
    kDifficultyPtr = 0x002F695Cu,   /* [[ptr] + 0xC]: 0 easier for player 1, 1 normal, 2 harder */
    kGameStats = 0x00306018u,
};

/* ---- class names ---- */
struct ClassRow { uint32_t id; const char *name; int kind; };
const ClassRow kClasses[] = {
#include "pc_telemetry_names.inc"
};
enum { K_UNIT = 1, K_TRIGGER = 2, K_TASK = 4, K_PM = 8, K_AI = 16, K_SPAWNER = 32, K_HIVE = 64 };
struct ClassInfo { std::string name; int kind; };
std::unordered_map<uint32_t, ClassInfo> g_classCache;
const ClassInfo &ClassOfKey(uint32_t key)
{
    auto it = g_classCache.find(key);
    if (it != g_classCache.end()) return it->second;
    ClassInfo ci;
    size_t lo = 0, hi = sizeof kClasses / sizeof kClasses[0];
    ci.kind = 0;
    while (lo < hi) {
        size_t mid = (lo + hi) / 2;
        if (kClasses[mid].id < key) lo = mid + 1; else hi = mid;
    }
    if (lo < sizeof kClasses / sizeof kClasses[0] && kClasses[lo].id == key) {
        ci.name = kClasses[lo].name; ci.kind = kClasses[lo].kind;
    } else {
        char b[16]; std::snprintf(b, sizeof b, "#%08X", key); ci.name = b;
    }
    return g_classCache.emplace(key, ci).first->second;
}
inline uint32_t KeyOfObject(uint32_t obj)
{
    uint32_t cls = R32(obj + 0x24);
    return okp(cls) ? R32(cls) : 0;
}
inline const ClassInfo &ClassOfObject(uint32_t obj) { return ClassOfKey(KeyOfObject(obj)); }

/* the object a handle names (low half: player, high half: table slot) */
inline uint32_t ObjectOf(uint32_t handle)
{
    uint32_t slot = handle >> 16;
    if (!slot || slot >= kObjSlots) return 0;
    uint32_t o = R32(kObjTable + 4 * slot);
    return okp(o) && (R32(o + 0x18) >> 16) == slot ? o : 0;
}
inline uint32_t PlayerOfObject(uint32_t obj) { return R16(obj + 0x18); }

const char *SpeciesName(int s)
{
    switch (s) { case 1: return "Alien"; case 2: return "Marine"; case 4: return "Predator"; default: return "?"; }
}

/* ---- JSON text helpers ---- */
struct J {
    std::string s;
    void raw(const char *t) { s += t; }
    void str(const char *v)
    {
        s += '"';
        for (const unsigned char *p = (const unsigned char *)v; *p; p++) {
            if (*p == '"' || *p == '\\') { s += '\\'; s += (char)*p; }
            else if (*p < 0x20 || *p > 0x7E) s += '?';
            else s += (char)*p;
        }
        s += '"';
    }
    void key(const char *k) { str(k); s += ':'; }
    void i(long long v) { char b[32]; std::snprintf(b, sizeof b, "%lld", v); s += b; }
    void u(unsigned long long v) { char b[32]; std::snprintf(b, sizeof b, "%llu", v); s += b; }
    void f(double v, int prec = 2)
    {
        if (!std::isfinite(v)) { s += "0"; return; }
        if (std::fabs(v) > 1.0e6) { s += "null"; return; }   /* off-map sentinel (-1e38: dropships before they arrive) */
        char b[48]; std::snprintf(b, sizeof b, "%.*f", prec, v);
        /* trim trailing zeros */
        size_t n = std::strlen(b);
        if (std::strchr(b, '.')) { while (n > 1 && b[n - 1] == '0') n--; if (b[n - 1] == '.') n--; }
        b[n] = 0; s += b;
    }
    void hex(uint32_t v) { char b[16]; std::snprintf(b, sizeof b, "\"%08X\"", v); s += b; }
    void kv(const char *k, long long v) { key(k); i(v); }
    void kvf(const char *k, double v, int prec = 2) { key(k); f(v, prec); }
    void kvs(const char *k, const char *v) { key(k); str(v); }
};

/* ---- per-unit memory of the last frame ---- */
struct UnitRec {
    uint32_t ptr = 0, key = 0, handle = 0;
    uint32_t player = 0;
    float hp = 0, maxhp = 0, born = 0;
    float x = 0, y = 0, z = 0;
    uint8_t dying = 0, ko = 0;
    uint32_t seen = 0;        /* frame stamp of the last scan that found it */
};
struct TrigRec { uint32_t ptr = 0; uint8_t act = 0, res = 0, done = 0, on = 0; uint32_t spawned = 0; uint32_t seen = 0; };

struct Totals {
    double dmgTaken = 0, healed = 0, removedHp = 0, credGain = 0, credSpent = 0;
    unsigned created = 0, lost = 0, kills = 0, orders = 0, skulls = 0, ko = 0;
};
struct HitAgg { unsigned n = 0; double raw = 0, dmg = 0; };

struct Stash { uint32_t va, a, b, c, d, e; };

struct State {
    FILE *out = nullptr;
    long every = 60;
    long trigEvery = 10;
    long stop = 0;
    uint32_t sampleNo = 0;
    uint32_t frame = 0;
    bool started = false;
    float t0 = 0;
    uint32_t startFrame = 0;
    std::string pend;         /* events waiting for the end of the frame */
    std::unordered_map<uint32_t, UnitRec> units;      /* by table slot */
    std::unordered_map<uint32_t, TrigRec> trigs;
    std::map<uint32_t, Totals> perPlayer;
    std::map<std::pair<uint32_t, uint32_t>, HitAgg> hits;          /* attacker player, victim player */
    std::map<std::pair<uint32_t, uint32_t>, unsigned> killsPV;     /* killer player, victim player */
    std::map<std::pair<uint32_t, std::string>, unsigned> ordersPT;   /* player, command type */
    std::map<std::pair<std::string, std::string>, unsigned> killsCC;  /* killer class, victim class */
    std::map<std::pair<std::string, std::string>, double> dmgCC;      /* hp lost by (owner player of the hit unit's class pair): victim class only, see below */
    std::map<std::string, double> hpLostByClass;                      /* "player:class" */
    std::map<std::string, unsigned> eventCounts;
    std::vector<Stash> stash;
    unsigned evTotal = 0, ordersLogged = 0;
    unsigned scanTotal = 0;
} g;

inline float GameTime() { return RF(kGameTime); }

void Emit(const J &j)
{
    g.pend += j.s;
    g.pend += '\n';
    g.evTotal++;
}
void FlushPending()
{
    if (!g.out) return;
    if (!g.pend.empty()) { std::fwrite(g.pend.data(), 1, g.pend.size(), g.out); g.pend.clear(); }
    std::fflush(g.out);
}
void EvHead(J &j, const char *ev)
{
    j.raw("{\"k\":\"e\",\"ev\":"); j.str(ev);
    j.raw(",\"f\":"); j.u(g.frame);
    j.raw(",\"t\":"); j.f(GameTime(), 3);
    g.eventCounts[ev]++;
}

/* A short description of an object: class, player, id. */
void ObjDesc(J &j, const char *prefix, uint32_t obj)
{
    std::string k = prefix;
    if (!obj) { j.raw(","); j.key((k + "c").c_str()); j.raw("null"); return; }
    j.raw(","); j.key((k + "c").c_str()); j.str(ClassOfObject(obj).name.c_str());
    j.raw(","); j.key((k + "p").c_str()); j.u(PlayerOfObject(obj));
    j.raw(","); j.key((k + "id").c_str()); j.u(R32(obj + 0x18) >> 16);
}

bool IsHuman(uint32_t player) { return player == 1; }

/* ---- game structure ---- */
uint32_t Manager(uint32_t player)
{
    uint32_t w = R32(kWorld);
    return okp(w) && player < 0x20 ? R32(w + 0x74 + 4 * player) : 0;
}
uint32_t NodeOf(uint32_t unit) { return unit + 0xAA0; }

struct UnitView {
    uint32_t ptr; uint32_t key; const ClassInfo *ci;
    uint32_t player; float hp, maxhp; float x, y, z; uint8_t dying, ko;
    uint32_t task;
};

/* ---- scan ---- */
struct ScanResult {
    std::vector<uint32_t> ais, tasks, spawners, triggers, hives, dropships, pms;
    unsigned objects = 0;
};

void ScanFrame(ScanResult &sr, bool full)
{
    g.scanTotal++;
    const uint32_t stamp = g.frame;
    float now = GameTime();
    for (uint32_t i = 1; i < kObjSlots; i++) {
        uint32_t o = R32(kObjTable + 4 * i);
        if (!o || !okp(o) || (R32(o + 0x18) >> 16) != i) continue;
        sr.objects++;
        uint32_t key = KeyOfObject(o);
        if (!key) continue;
        const ClassInfo &ci = ClassOfKey(key);
        if (ci.kind == 0) continue;
        if (ci.kind & K_UNIT) {
            UnitRec &u = g.units[i];
            uint32_t player = PlayerOfObject(o);
            float hp = RF(o + 0xFC), mhp = RF(o + 0x100);
            uint8_t dying = (uint8_t)R8(o + 0x26D), ko = (uint8_t)R8(o + 0x26A);
            if (u.ptr != o || u.key != key) {
                /* new unit (or the slot was reused within one frame: the old one is gone) */
                if (u.ptr && u.seen && u.seen != stamp) { /* handled by the gone pass */ }
                bool isNew = true;
                if (u.ptr && u.ptr != o) {
                    g.perPlayer[u.player].lost++;
                    J j; EvHead(j, "unit_gone");
                    j.raw(",\"c\":"); j.str(ClassOfKey(u.key).name.c_str());
                    j.raw(",\"p\":"); j.u(u.player);
                    j.raw(",\"id\":"); j.u(i);
                    j.raw(",\"hp\":"); j.f(u.hp); j.raw("}");
                    Emit(j);
                }
                u = UnitRec();
                u.ptr = o; u.key = key; u.handle = R32(o + 0x18); u.player = player; u.hp = hp; u.maxhp = mhp;
                u.born = now; u.dying = dying; u.ko = ko;
                u.x = RF(o + 0x40); u.y = RF(o + 0x44); u.z = RF(o + 0x48);
                if (isNew && g.started) {
                    if (g.frame != g.startFrame) g.perPlayer[player].created++;
                    J j; EvHead(j, "unit_new");
                    j.raw(",\"c\":"); j.str(ci.name.c_str());
                    j.raw(",\"p\":"); j.u(player);
                    j.raw(",\"id\":"); j.u(i);
                    j.raw(",\"hp\":"); j.f(hp); j.raw(",\"mhp\":"); j.f(mhp);
                    j.raw(",\"x\":"); j.f(u.x, 1); j.raw(",\"y\":"); j.f(u.y, 1);
                    j.raw(",\"first\":"); j.raw(g.frame == g.startFrame ? "1" : "0");
                    j.raw("}");
                    Emit(j);
                }
            } else {
                if (player != u.player) {
                    J j; EvHead(j, "unit_owner");
                    j.raw(",\"c\":"); j.str(ci.name.c_str());
                    j.raw(",\"id\":"); j.u(i);
                    j.raw(",\"from\":"); j.u(u.player); j.raw(",\"to\":"); j.u(player); j.raw("}");
                    Emit(j);
                    u.player = player;
                }
                if (hp < u.hp) {
                    double d = (double)u.hp - hp;
                    g.perPlayer[player].dmgTaken += d;
                    g.hpLostByClass[std::to_string(player) + ":" + ci.name] += d;
                } else if (hp > u.hp && u.hp > 0) {
                    g.perPlayer[player].healed += (double)hp - u.hp;
                }
                if (ko && !u.ko) {
                    g.perPlayer[player].ko++;
                    J j; EvHead(j, "unit_ko");
                    j.raw(",\"c\":"); j.str(ci.name.c_str()); j.raw(",\"p\":"); j.u(player); j.raw(",\"id\":"); j.u(i); j.raw("}");
                    Emit(j);
                }
                if (dying && !u.dying) {
                    J j; EvHead(j, "unit_dying");
                    j.raw(",\"c\":"); j.str(ci.name.c_str()); j.raw(",\"p\":"); j.u(player); j.raw(",\"id\":"); j.u(i);
                    j.raw(",\"age\":"); j.f(now - u.born, 1);
                    j.raw(",\"x\":"); j.f(u.x, 1); j.raw(",\"y\":"); j.f(u.y, 1); j.raw("}");
                    Emit(j);
                }
                u.hp = hp; u.maxhp = mhp; u.dying = dying; u.ko = ko;
                u.x = RF(o + 0x40); u.y = RF(o + 0x44); u.z = RF(o + 0x48);
            }
            u.seen = stamp;
        } else if (ci.kind & K_AI) sr.ais.push_back(o);
        else if (ci.kind & K_TASK) sr.tasks.push_back(o);
        else if (ci.kind & K_PM) sr.pms.push_back(o);
        else if (ci.kind & K_HIVE) sr.hives.push_back(o);
        if (ci.kind & K_TRIGGER) {
            if (ci.kind & K_SPAWNER) sr.spawners.push_back(o);
            sr.triggers.push_back(o);
            TrigRec &t = g.trigs[i];
            uint8_t act = (uint8_t)R8(o + 0x15C), res = (uint8_t)R8(o + 0x170), done = (uint8_t)R8(o + 0x1B1), on = (uint8_t)R8(o + 0x194);
            uint32_t sp = (ci.kind & K_SPAWNER) ? R32(o + 0x2E4) : 0;
            bool first = t.ptr != o;
            if (!first && g.started && (act != t.act || res != t.res || done != t.done || on != t.on || sp != t.spawned)) {
                J j; EvHead(j, (ci.kind & K_SPAWNER) ? "spawner" : "trigger");
                j.raw(",\"c\":"); j.str(ci.name.c_str());
                j.raw(",\"l\":"); j.hex(R32(o + 0x1C));
                j.raw(",\"act\":"); j.u(act); j.raw(",\"res\":"); j.u(res); j.raw(",\"done\":"); j.u(done); j.raw(",\"on\":"); j.u(on);
                if (ci.kind & K_SPAWNER) { j.raw(",\"spawned\":"); j.u(sp); j.raw(",\"creature\":"); j.str(ClassOfKey(R32(o + 0x24C)).name.c_str()); j.raw(",\"p\":"); j.i((int32_t)R32(o + 0x250)); }
                j.raw("}");
                Emit(j);
            }
            t.ptr = o; t.act = act; t.res = res; t.done = done; t.on = on; t.spawned = sp; t.seen = stamp;
        }
    }
    /* units that were not seen this frame are gone */
    for (auto it = g.units.begin(); it != g.units.end();) {
        UnitRec &u = it->second;
        if (u.seen != stamp) {
            if (g.started) {
                Totals &tp = g.perPlayer[u.player];
                tp.lost++;
                if (u.hp > 0 && !u.dying) tp.removedHp += u.hp;
                J j; EvHead(j, "unit_gone");
                j.raw(",\"c\":"); j.str(ClassOfKey(u.key).name.c_str());
                j.raw(",\"p\":"); j.u(u.player);
                j.raw(",\"id\":"); j.u(it->first);
                j.raw(",\"hp\":"); j.f(u.hp);
                j.raw(",\"dying\":"); j.u(u.dying);
                j.raw(",\"age\":"); j.f(now - u.born, 1);
                j.raw(",\"x\":"); j.f(u.x, 1); j.raw(",\"y\":"); j.f(u.y, 1);
                j.raw("}");
                Emit(j);
            }
            it = g.units.erase(it);
        } else ++it;
    }
    (void)full;
}

/* ---- sample ---- */
struct PlayerAgg {
    unsigned n = 0, dead = 0, ko = 0;
    double hp = 0, mhp = 0;
    double cx = 0, cy = 0;
    std::map<std::string, std::pair<unsigned, double>> cls;
    std::map<std::string, unsigned> byTask;
};

void WriteAIPlayer(J &j, uint32_t ai, const std::map<uint32_t, PlayerAgg> &agg)
{
    uint32_t pm = R32(ai + 0x4C);
    uint32_t player = pm ? R16(pm + 0x18) : 0;
    j.raw("{"); j.kv("p", player);
    j.raw(","); j.kvs("class", ClassOfObject(ai).name.c_str());
    char name[48]; uint32_t np = R32(ai + 0x7C); int n = 0;
    if (okp(np)) { for (; n < 40 && R8(np + n); n++) name[n] = (char)R8(np + n); }
    name[n] = 0;
    j.raw(","); j.kvs("profile", name);
    j.raw(",\"hate\":[");
    for (int i = 0; i < 10; i++) { if (i) j.raw(","); j.f(RF(ai + 0x98 + 4 * i), 2); }
    j.raw("],\"keepup\":"); j.f(RF(ai + 0x29C), 1);
    j.raw(",\"upgrade\":"); j.f(RF(ai + 0x294), 1);
    /* hot zones: places where this AI was harmed (x, y, time) */
    j.raw(",\"hot\":[");
    int hz = 0;
    for (int i = 0; i < 21; i++) {
        uint32_t z = ai + 0xC0 + 20 * i;
        if (RF(z + 8) > 0.5f) { if (hz++) j.raw(","); j.raw("["); j.f(RF(z), 1); j.raw(","); j.f(RF(z + 4), 1); j.raw(","); j.f(RF(z + 0x10), 1); j.raw("]"); }
    }
    j.raw("]");
    /* tasks */
    j.raw(",\"tasks\":[");
    uint32_t td = R32(ai + 0x50); int tn = (int)R32(ai + 0x54);
    if (tn < 0 || tn > 64 || !okp(td)) tn = 0;
    for (int i = 0; i < tn; i++) {
        uint32_t t = R32(td + 4 * i);
        if (!okp(t)) continue;
        if (i) j.raw(",");
        uint32_t row = R32(t + 0x3C);
        uint32_t md = R32(t + 0x58); int mn = (int)R32(t + 0x5C);
        if (mn < 0 || mn > 4096 || !okp(md)) mn = 0;
        j.raw("{"); j.kvs("n", ClassOfObject(t).name.c_str());
        if (okp(row)) {
            j.raw(","); j.kvf("pri", RF(row + 4), 2);
            j.raw(","); j.kvf("alloc", RF(row + 0x10), 3);
            j.raw(","); j.kvf("c5", RF(row + 0x14), 2);
        }
        j.raw(","); j.kv("mem", mn);
        j.raw(","); j.kv("ctr", (int32_t)R32(t + 0x44));
        j.raw(","); j.kvf("last", RF(t + 0x48), 1);
        j.raw("}");
    }
    j.raw("]");
    (void)agg;
    j.raw("}");
}

const char *CmdName(uint32_t type)
{
    switch (type) {
    case 0x60030: return "attack";
    case 0x6007C: return "attack_move";
    case 0x60039: return "move";
    case 0x60032: return "move_join";
    case 0x20033: return "guard";
    case 0x60047: return "pickup";
    case 0x20048: return "get_in";
    case 0x56: return "alarm";
    case 0x52: return "cmd_52";
    case 0x6C: return "stop";
    case 0x7B: return "cmd_7B";
    default: return nullptr;
    }
}

void WriteSample(bool final)
{
    J j;
    float now = GameTime();
    j.raw("{\"k\":\"s\""); j.raw(","); j.kv("n", g.sampleNo); j.raw(","); j.kv("f", g.frame);
    j.raw(","); j.kvf("t", now, 3); j.raw(","); j.kvf("dt", RF(kFrameTime), 4);
    j.raw(","); j.kv("paused", R8(kPausedByte));
    if (final) j.raw(",\"final\":1");
    ScanResult sr;
    ScanFrame(sr, true);
    j.raw(","); j.kv("objects", sr.objects);

    /* ---- per player unit aggregates ---- */
    std::map<uint32_t, PlayerAgg> agg;
    for (auto &kv : g.units) {
        UnitRec &u = kv.second;
        PlayerAgg &a = agg[u.player];
        const ClassInfo &ci = ClassOfKey(u.key);
        bool dead = u.dying || u.hp <= 0;
        if (dead) { a.dead++; continue; }
        auto &c = a.cls[ci.name]; c.first++; c.second += u.hp;
        if (ci.name == "GDropShip" || std::fabs(u.x) > 1.0e6f || std::fabs(u.y) > 1.0e6f) continue;   /* in the table, not in the field totals */
        a.n++;
        if (u.ko) a.ko++;
        a.hp += u.hp; a.mhp += u.maxhp;
        a.cx += u.x; a.cy += u.y;
        uint32_t node = NodeOf(u.ptr);
        uint32_t task = R32(node + 8);
        if (R32(node + 4) == u.ptr && task) {
            uint32_t to = ObjectOf(R32(task + 0x18));
            if (to == task) a.byTask[ClassOfObject(task).name]++;
        }
    }
    /* ---- players ---- */
    j.raw(",\"players\":[");
    bool firstp = true;
    for (uint32_t p = 0; p < 16; p++) {
        uint32_t pm = Manager(p);
        if (!okp(pm)) continue;
        if (R16(pm + 0x18) != p) continue;
        bool hasUnits = agg.count(p) != 0;
        uint32_t ai = R32(pm + 0x4E0);
        bool isAi = false;
        if (okp(ai) && ((ClassOfObject(ai).kind & K_AI))) isAi = true;
        int species = (int)R32(pm + 0x114);
        int tot = (int)R32(pm + 0x510);
        if (!hasUnits && !isAi && p != 1 && tot == 0 && species == 2 && RF(pm + 0x190) == 1500.0f) continue;  /* unused default slot */
        if (!firstp) j.raw(",");
        firstp = false;
        PlayerAgg &a = agg[p];
        Totals &tp = g.perPlayer[p];
        j.raw("{"); j.kv("p", p);
        j.raw(","); j.kvs("sp", SpeciesName(species));
        j.raw(","); j.kv("human", IsHuman(p) ? 1 : 0);
        j.raw(","); j.kv("ai", isAi ? 1 : 0);
        j.raw(","); j.kvf("res", RF(pm + 0x190), 1);
        j.raw(","); j.kvf("aires", RF(pm + 0x104), 1);
        j.raw(","); j.kv("sup", (int32_t)R32(pm + 0x508));
        j.raw(","); j.kv("supmax", (int32_t)R32(pm + 0x50C));
        j.raw(","); j.kv("total", tot);
        j.raw(","); j.kvf("deployed", RF(pm + 0x500), 1);
        j.raw(",\"skulls\":["); for (int i = 0; i < 6; i++) { if (i) j.raw(","); j.i((int32_t)R32(pm + 0x484 + 4 * i)); } j.raw("]");
        j.raw(",\"enroute\":{"); j.kv("n", (int32_t)R32(pm + 0xE8)); j.raw(","); j.kv("sup", (int32_t)R32(pm + 0xEC));
        j.raw(","); j.kv("busy", R8(pm + 0xF0)); j.raw(","); j.kvf("eta", RF(pm + 0xF4), 1);
        j.raw(","); j.kv("ship", R32(pm + 0xF8) >> 16); j.raw("}");
        j.raw(","); j.kv("ordering", (int32_t)R32(pm + 0x3E0));
        j.raw(","); j.kv("impreg", (int32_t)R32(pm + 0x3D4));
        j.raw(","); j.kv("alive", a.n); j.raw(","); j.kv("dying", a.dead); j.raw(","); j.kv("ko", a.ko);
        j.raw(","); j.kvf("hp", a.hp, 0); j.raw(","); j.kvf("mhp", a.mhp, 0);
        j.raw(","); j.kvf("avg", a.n ? a.hp / a.n : 0, 1);
        if (a.n) { j.raw(",\"ctr\":["); j.f(a.cx / a.n, 1); j.raw(","); j.f(a.cy / a.n, 1); j.raw("]"); }
        j.raw(",\"cls\":{");
        bool f1 = true;
        for (auto &c : a.cls) { if (!f1) j.raw(","); f1 = false; j.key(c.first.c_str()); j.raw("["); j.u(c.second.first); j.raw(","); j.f(c.second.second, 0); j.raw("]"); }
        j.raw("}");
        if (!a.byTask.empty()) {
            j.raw(",\"bytask\":{"); f1 = true;
            for (auto &c : a.byTask) { if (!f1) j.raw(","); f1 = false; j.key(c.first.c_str()); j.u(c.second); }
            j.raw("}");
        }
        j.raw(",\"cum\":{");
        j.kv("created", tp.created); j.raw(","); j.kv("lost", tp.lost); j.raw(","); j.kv("kills", tp.kills);
        j.raw(","); j.kvf("dmg_taken", tp.dmgTaken, 0); j.raw(","); j.kvf("healed", tp.healed, 0);
        j.raw(","); j.kvf("removed_hp", tp.removedHp, 0);
        j.raw(","); j.kvf("gained", tp.credGain, 0); j.raw(","); j.kvf("spent", tp.credSpent, 0);
        j.raw(","); j.kv("orders", tp.orders); j.raw(","); j.kv("skulls_taken", tp.skulls); j.raw(","); j.kv("ko", tp.ko);
        j.raw("}}");
    }
    j.raw("]");

    /* ---- closest approach of each side's units to the human's units (pressure) ---- */
    {
        std::vector<const UnitRec *> hum;
        auto inField = [](const UnitRec &u) { return std::fabs(u.x) < 1.0e6f && std::fabs(u.y) < 1.0e6f && ClassOfKey(u.key).name != "GDropShip"; };
        for (auto &kv : g.units) { const UnitRec &u = kv.second; if (u.player == 1 && !u.dying && u.hp > 0 && inField(u)) hum.push_back(&u); }
        if (!hum.empty()) {
            std::map<uint32_t, std::pair<double, unsigned>> near;   /* player -> (min dist, units within 30) */
            for (auto &kv : g.units) {
                const UnitRec &u = kv.second;
                if (u.player == 1 || u.dying || u.hp <= 0 || u.player == 0 || !inField(u)) continue;
                double best = 1e9;
                for (auto h : hum) { double dx = u.x - h->x, dy = u.y - h->y; double d = dx * dx + dy * dy; if (d < best) best = d; }
                auto &r = near[u.player];
                if (r.second == 0 && r.first == 0) r.first = 1e9;
                double d = std::sqrt(best);
                if (d < r.first) r.first = d;
                if (d < 30.0) r.second++;
            }
            j.raw(",\"near\":{");
            bool fn = true;
            for (auto &kv : near) { if (!fn) j.raw(","); fn = false; j.raw("\""); j.u(kv.first); j.raw("\":["); j.f(kv.second.first, 1); j.raw(","); j.u(kv.second.second); j.raw("]"); }
            j.raw("}");
        }
    }

    /* ---- AI players ---- */
    j.raw(",\"aiplayers\":[");
    for (size_t i = 0; i < sr.ais.size(); i++) { if (i) j.raw(","); WriteAIPlayer(j, sr.ais[i], agg); }
    j.raw("]");

    /* ---- spawners ---- */
    j.raw(",\"spawners\":[");
    for (size_t i = 0; i < sr.spawners.size(); i++) {
        uint32_t o = sr.spawners[i];
        if (i) j.raw(",");
        j.raw("{\"l\":"); j.hex(R32(o + 0x1C));
        j.raw(",\"id\":"); j.u(R32(o + 0x18) >> 16);
        j.raw(",\"c\":"); j.str(ClassOfKey(R32(o + 0x24C)).name.c_str());
        j.raw(",\"p\":"); j.i((int32_t)R32(o + 0x250));
        j.raw(",\"n\":"); j.u(R32(o + 0x2E4));
        j.raw(",\"cap\":"); j.i((int32_t)R32(o + 0x2E8));
        j.raw(",\"live\":"); j.i((int32_t)R32(o + 0x2DC));
        j.raw(",\"freq\":"); j.f(RF(o + 0x254), 1);
        j.raw(",\"next\":"); j.f(RF(o + 0x2E0), 1);
        j.raw(",\"act\":"); j.u(R8(o + 0x15C)); j.raw(",\"res\":"); j.u(R8(o + 0x170)); j.raw(",\"done\":"); j.u(R8(o + 0x1B1));
        j.raw("}");
    }
    j.raw("]");

    /* ---- triggers ---- */
    {
        unsigned nAct = 0, nRes = 0, nDone = 0;
        for (auto o : sr.triggers) { nAct += R8(o + 0x15C) ? 1 : 0; nRes += R8(o + 0x170) ? 1 : 0; nDone += R8(o + 0x1B1) ? 1 : 0; }
        j.raw(",\"trig\":{"); j.kv("n", (long long)sr.triggers.size()); j.raw(","); j.kv("active", nAct); j.raw(","); j.kv("result", nRes); j.raw(","); j.kv("done", nDone); j.raw("}");
        bool dump = final || (g.trigEvery > 0 && (g.sampleNo % g.trigEvery) == 0);
        if (dump) {
            j.raw(",\"triggers\":[");
            bool ft = true;
            for (auto o : sr.triggers) {
                const ClassInfo &ci = ClassOfObject(o);
                if (ci.kind & K_SPAWNER) continue;
                if (!ft) j.raw(","); ft = false;
                j.raw("["); j.hex(R32(o + 0x1C)); j.raw(","); j.str(ci.name.c_str());
                j.raw(","); j.u(R8(o + 0x15C)); j.raw(","); j.u(R8(o + 0x170)); j.raw(","); j.u(R8(o + 0x1B1)); j.raw(","); j.u(R8(o + 0x194)); j.raw("]");
            }
            j.raw("]");
        }
    }

    /* ---- dropships (units of class GDropShip) ---- */
    {
        j.raw(",\"ships\":[");
        bool fs = true;
        for (auto &kv : g.units) {
            UnitRec &u = kv.second;
            const ClassInfo &ci = ClassOfKey(u.key);
            if (ci.name != "GDropShip") continue;
            if (!fs) j.raw(","); fs = false;
            uint32_t o = u.ptr;
            j.raw("{\"p\":"); j.u(u.player); j.raw(",\"id\":"); j.u(kv.first);
            j.raw(",\"eta\":"); j.f(RF(o + 0xD8C), 1);
            j.raw(",\"queued\":"); j.i((int32_t)R32(o + 0xD90));
            j.raw(",\"landed\":"); j.u(R8(o + 0xD94));
            j.raw(",\"ret\":"); j.f(RF(o + 0xD70), 1);
            j.raw(",\"x\":"); j.f(u.x, 0); j.raw(",\"y\":"); j.f(u.y, 0);
            j.raw("}");
        }
        j.raw("]");
    }

    /* ---- hives ---- */
    if (!sr.hives.empty()) {
        j.raw(",\"hives\":"); j.u((unsigned)sr.hives.size());
    }

    /* ---- hits and kills, cumulative ---- */
    j.raw(",\"hits\":[");
    bool fh = true;
    for (auto &kv : g.hits) {
        if (!fh) j.raw(","); fh = false;
        j.raw("{\"a\":"); j.u(kv.first.first); j.raw(",\"v\":"); j.u(kv.first.second);
        j.raw(",\"n\":"); j.u(kv.second.n); j.raw(",\"raw\":"); j.f(kv.second.raw, 0); j.raw(",\"dmg\":"); j.f(kv.second.dmg, 0); j.raw("}");
    }
    j.raw("],\"killsPV\":[");
    fh = true;
    for (auto &kv : g.killsPV) {
        if (!fh) j.raw(","); fh = false;
        j.raw("["); j.u(kv.first.first); j.raw(","); j.u(kv.first.second); j.raw(","); j.u(kv.second); j.raw("]");
    }
    j.raw("],\"orders\":[");
    fh = true;
    for (auto &kv : g.ordersPT) {
        if (!fh) j.raw(","); fh = false;
        j.raw("["); j.u(kv.first.first); j.raw(","); j.str(kv.first.second.c_str()); j.raw(","); j.u(kv.second); j.raw("]");
    }
    j.raw("]");
    /* hit points lost by "player:class" (from the per-frame health scan) */
    j.raw(",\"hplost\":{");
    fh = true;
    for (auto &kv : g.hpLostByClass) {
        if (!fh) j.raw(","); fh = false;
        j.key(kv.first.c_str()); j.f(kv.second, 0);
    }
    j.raw("}");
    /* the game's own stat block (CGameStats): raw words from 0x306018, 28 of them */
    j.raw(",\"gamestats\":[");
    for (int i = 0; i < 28; i++) { if (i) j.raw(","); j.u(R32(kGameStats + 4 * i)); }
    j.raw("]}");
    Emit(j);
    g.sampleNo++;
}

/* ---- mission start and meta ---- */
bool MissionLive()
{
    uint32_t w = R32(kWorld);
    if (!okp(w)) return false;
    return okp(R32(w + 0x78)) && GameTime() > 0.0f;
}

void WriteMeta()
{
    J j;
    j.raw("{\"k\":\"meta\",\"version\":1");
    const char *e = std::getenv("AVPE_LEVEL");
    j.raw(",\"level\":"); j.str(e ? e : "");
    e = std::getenv("MISSION"); j.raw(",\"mission\":"); j.str(e ? e : "");
    e = std::getenv("AVPE_TELEMETRY_SCENARIO"); j.raw(",\"scenario\":"); j.str(e ? e : "");
    j.raw(",\"every\":"); j.i(g.every);
    j.raw(",\"start_frame\":"); j.u(g.frame);
    j.raw(",\"start_time\":"); j.f(GameTime(), 3);
    uint32_t d = R32(kDifficultyPtr);
    j.raw(",\"difficulty\":"); j.i(okp(d) ? (int32_t)R32(d + 0xC) : -1);
    j.raw(",\"classes\":"); j.u(sizeof kClasses / sizeof kClasses[0]);
    j.raw("}");
    Emit(j);
}

/* ---- init ---- */
bool g_init = false;
void Init()
{
    g_init = true;
    const char *path = std::getenv("AVPE_TELEMETRY");
    if (!path || !*path) return;
    g.out = std::fopen(path, "wb");
    if (!g.out) { std::fprintf(stderr, "[TELEMETRY] cannot open %s\n", path); return; }
    const char *e = std::getenv("AVPE_TELEMETRY_EVERY"); g.every = e ? std::atol(e) : 60; if (g.every < 1) g.every = 60;
    e = std::getenv("AVPE_TELEMETRY_TRIG"); g.trigEvery = e ? std::atol(e) : 10;
    e = std::getenv("AVPE_REPLAY_FRAMES"); g.stop = e ? std::atol(e) : 0;
    g_avpe_tel_on = 1;
    std::fprintf(stderr, "[TELEMETRY] -> %s every %ld frames\n", path, g.every);
}

/* ---- hook helpers ---- */
void ChainJson(J &j)
{
    j.raw(",\"via\":[");
    for (int i = 1; i <= 3; i++) {
        uint32_t va = avpe_dstack_ancestor(i);
        if (!va) break;
        if (i > 1) j.raw(",");
        char b[16]; std::snprintf(b, sizeof b, "\"%X\"", va); j.raw(b);
    }
    j.raw("]");
}

} // namespace

/* ---- entry points ---- */
extern "C" void avpe_tel_frame(void)
{
    if (!g_init) Init();
    if (!g.out) return;
    g.frame = g_avpe_frames;
    if (!g.started) {
        if (!MissionLive()) return;
        g.started = true; g.startFrame = g.frame; g.t0 = GameTime();
        WriteMeta();
    }
    ScanResult sr;
    bool sample = ((g.frame - g.startFrame) % (uint32_t)g.every) == 0;
    bool last = g.stop > 0 && (long)g.frame >= g.stop;
    if (sample || last) WriteSample(last);
    else ScanFrame(sr, false);
    FlushPending();
}

extern "C" void avpe_tel_enter(uint32_t va)
{
    if (!g.out || !g.started) return;
    switch (va) {
    case 0x00040810: {          /* GUnit::DoHitTermination: eax this (victim); attacker, message, handle */
        g.stash.push_back({va, g_eax, R32(g_esp + 4), R32(g_esp + 8), 0, 0});
        break;
    }
    case 0x00014110: {          /* GPlayerManager::IncResources: eax manager; (float amount) */
        uint32_t pm = g_eax; float amt = RF(g_esp + 4);
        uint32_t p = R16(pm + 0x18);
        g.perPlayer[p].credGain += amt;
        if (amt == 0.0f) { g.eventCounts["res_gain0"]++; break; }
        J j; EvHead(j, "res_gain");
        j.raw(",\"p\":"); j.u(p); j.raw(",\"amt\":"); j.f(amt, 1); j.raw(",\"bal\":"); j.f(RF(pm + 0x190), 1);
        j.raw(",\"sp\":"); j.str(SpeciesName((int)R32(pm + 0x114)));
        ChainJson(j); j.raw("}");
        Emit(j);
        break;
    }
    case 0x00050360: if (std::getenv("AVPE_TEL_STACK")) {
        std::fprintf(stderr, "[ORDER] eax=%08X ecx=%08X args %08X %08X %08X cart:", g_eax, g_ecx, R32(g_esp + 4), R32(g_esp + 8), R32(g_esp + 12));
        for (uint32_t a = 0x2F6A90; a <= 0x2F6AA8; a += 4) std::fprintf(stderr, " %X", R32(a));
        std::fprintf(stderr, "\n");
        break;
    }
    case 0x0005E930: {          /* GPlayerManager::DecResources: ecx manager; (float amount) */
        uint32_t pm = g_ecx; float amt = RF(g_esp + 4);
        if (std::getenv("AVPE_TEL_STACK") && amt > 0) {
            std::fprintf(stderr, "[STACK] p%u dec %.0f:", R16(pm + 0x18), amt);
            for (uint32_t o = 0; o < 0x400; o += 4) { uint32_t v = R32(g_esp + o); if (v > 0x1000 && v < 0x1B0000) std::fprintf(stderr, " %X", v); }
            std::fprintf(stderr, "\n[RAW] ");
            for (uint32_t o = 0; o < 0x40; o += 4) std::fprintf(stderr, " %X", R32(g_esp + o));
            std::fprintf(stderr, " | cart:");
            for (uint32_t a = 0x2F6A90; a <= 0x2F6AA8; a += 4) std::fprintf(stderr, " %X", R32(a));
            std::fprintf(stderr, " pm+A0:");
            for (uint32_t a = 0; a < 0x28; a += 4) std::fprintf(stderr, " %X", R32(pm + 0xA0 + a));
            std::fprintf(stderr, " +E4:%X +E8:%X +EC:%X\n", R32(pm + 0xE4), R32(pm + 0xE8), R32(pm + 0xEC));
        }
        g.stash.push_back({va, pm, 0, 0, 0, 0});
        union { float f; uint32_t u; } c; c.f = amt;
        g.stash.back().b = c.u;
        break;
    }
    case 0x00060260: {          /* GPlayerManager::AcceptSkull: ecx manager; (skull) */
        uint32_t pm = g_ecx, sk = R32(g_esp + 4);
        uint32_t p = R16(pm + 0x18);
        g.perPlayer[p].skulls++;
        J j; EvHead(j, "skull");
        j.raw(",\"p\":"); j.u(p);
        ObjDesc(j, "s", sk);
        j.raw(",\"bal\":"); j.f(RF(pm + 0x190), 1);
        j.raw("}");
        Emit(j);
        break;
    }
    case 0x00032AA0: {          /* GUnit::SendCommand: eax unit; (message) */
        uint32_t unit = g_eax, msg = R32(g_esp + 4);
        uint32_t p = PlayerOfObject(unit);
        uint32_t type = R32(msg);
        const char *nm = CmdName(type);
        char tb[16]; std::snprintf(tb, sizeof tb, "%X", type);
        std::string tn = nm ? nm : tb;
        g.perPlayer[p].orders++;
        g.ordersPT[{p, tn}]++;
        if ((!IsHuman(p) || g_avpe_bot_on) && g.ordersLogged < 200000) {
            g.ordersLogged++;
            J j; EvHead(j, "order");
            j.raw(",\"p\":"); j.u(p);
            j.raw(",\"uc\":"); j.str(ClassOfObject(unit).name.c_str());
            j.raw(",\"uid\":"); j.u(R32(unit + 0x18) >> 16);
            j.raw(",\"type\":"); j.str(tn.c_str());
            uint32_t th = R32(msg + 0xC), to = ObjectOf(th);
            if (to) { j.raw(",\"tc\":"); j.str(ClassOfObject(to).name.c_str()); j.raw(",\"tp\":"); j.u(PlayerOfObject(to)); j.raw(",\"tid\":"); j.u(th >> 16); }
            if (type == 0x60030 || type == 0x6007C) { j.raw(",\"x\":"); j.f(RF(msg + 0x10), 1); j.raw(",\"y\":"); j.f(RF(msg + 0x14), 1); }
            j.raw(",\"ux\":"); j.f(RF(unit + 0x40), 1); j.raw(",\"uy\":"); j.f(RF(unit + 0x44), 1);
            j.raw("}");
            Emit(j);
        }
        break;
    }
    case 0x00040F70: {          /* GUnit::GetHitDamage(raw&, out&, attacker, victim, message, range) */
        g.stash.push_back({va, R32(g_esp + 8), R32(g_esp + 12), R32(g_esp + 16), R32(g_esp + 4), 0});
        break;
    }
    default: break;
    }
}

extern "C" void avpe_tel_exit(uint32_t va)
{
    if (!g.out || !g.started) return;
    switch (va) {
    case 0x00040810: {
        if (g.stash.empty() || g.stash.back().va != va) return;
        Stash s = g.stash.back(); g.stash.pop_back();
        uint32_t victim = s.a, attacker = s.b, msg = s.c;
        uint32_t vp = PlayerOfObject(victim), ap = attacker ? PlayerOfObject(attacker) : 0;
        bool dying = R8(victim + 0x26D) != 0, ko = R8(victim + 0x26A) != 0;
        uint32_t wh = R32(msg + 0x14), wo = ObjectOf(wh);
        if (vp != ap || !attacker) {
            if (dying || (!ko && RF(victim + 0xFC) <= 0.0f)) { g.perPlayer[ap].kills++; g.killsPV[{ap, vp}]++; }
        }
        const std::string vc = ClassOfObject(victim).name, ac = attacker ? ClassOfObject(attacker).name : std::string("-");
        if (dying) g.killsCC[{ac, vc}]++;
        J j; EvHead(j, dying ? "kill" : (ko ? "knockout" : "termhit"));
        j.raw(",\"v\":"); j.str(vc.c_str()); j.raw(",\"vp\":"); j.u(vp); j.raw(",\"vid\":"); j.u(R32(victim + 0x18) >> 16);
        j.raw(",\"a\":"); j.str(ac.c_str()); j.raw(",\"ap\":"); j.u(ap); j.raw(",\"aid\":"); j.u(attacker ? R32(attacker + 0x18) >> 16 : 0);
        if (wo) { j.raw(",\"w\":"); j.str(ClassOfObject(wo).name.c_str()); }
        j.raw(",\"vhp\":"); j.f(RF(victim + 0xFC), 1);
        j.raw(",\"x\":"); j.f(RF(victim + 0x40), 1); j.raw(",\"y\":"); j.f(RF(victim + 0x44), 1);
        j.raw(",\"rew\":["); j.f(RF(victim + 0x2C0), 0); j.raw(","); j.f(RF(victim + 0x2C4), 0); j.raw(","); j.f(RF(victim + 0x2C8), 0); j.raw("]");
        j.raw("}");
        Emit(j);
        break;
    }
    case 0x0005E930: {
        if (g.stash.empty() || g.stash.back().va != va) return;
        Stash s = g.stash.back(); g.stash.pop_back();
        bool ok = (g_eax & 0xFF) != 0;
        union { float f; uint32_t u; } c; c.u = s.b;
        uint32_t p = R16(s.a + 0x18);
        if (ok) g.perPlayer[p].credSpent += c.f;
        if (c.f == 0.0f) { g.eventCounts["res_spend0"]++; break; }
        J j; EvHead(j, ok ? "res_spend" : "res_refused");
        j.raw(",\"p\":"); j.u(p); j.raw(",\"amt\":"); j.f(c.f, 1); j.raw(",\"bal\":"); j.f(RF(s.a + 0x190), 1);
        j.raw(",\"sp\":"); j.str(SpeciesName((int)R32(s.a + 0x114)));
        ChainJson(j); j.raw("}");
        Emit(j);
        break;
    }
    case 0x00040F70: {
        if (g.stash.empty() || g.stash.back().va != va) return;
        Stash s = g.stash.back(); g.stash.pop_back();
        uint32_t out = s.a, attacker = s.b, victim = s.c, raw = s.d;
        uint32_t ap = PlayerOfObject(attacker), vp = PlayerOfObject(victim);
        double dmg = 0, rw = 0;
        for (int i = 0; i < 4; i++) { dmg += RF(out + 4 * i); rw += RF(raw + 4 * i); }
        HitAgg &h = g.hits[{ap, vp}];
        h.n++; h.raw += rw; h.dmg += dmg;
        break;
    }
    default: break;
    }
}

/* ---- bot: the engine's own AI commander drives player 1 (AVPE_BOT=<frames after the mission starts>) ----
 * A GAIPlayer<species> object is created with the human player manager as its parent, which gives it
 * player 1; the species Create/ctor then register it as the player's AI (pm[+0x4E0]) exactly as the
 * level loader does for an AICommander object. Used only for automated runs; with AVPE_BOT unset nothing happens. */
namespace {
bool BotCombatClass(const std::string &n)
{
    static const char *skip[] = {"SkullKeeper", "DropShip", "Sentry", "Atmos", "Hive", "Egg", "Processor", "Queen", "Cocoon", "Yuthac"};
    for (const char *k : skip) if (n.find(k) != std::string::npos) return false;
    return true;
}
/* attack-move every combat unit of player 1 to the nearest hostile unit: the order the player's UI sends */
void BotBlob(uint32_t frame)
{
    std::vector<const UnitRec *> mine;
    double cx = 0, cy = 0;
    for (auto &kv : g.units) {
        const UnitRec &u = kv.second;
        if (u.player != 1 || u.dying || u.hp <= 0 || !okp(u.ptr)) continue;
        if (std::fabs(u.x) > 1.0e6f || !BotCombatClass(ClassOfKey(u.key).name)) continue;
        mine.push_back(&u); cx += u.x; cy += u.y;
    }
    if (mine.empty()) return;
    cx /= mine.size(); cy /= mine.size();
    const UnitRec *tgt = nullptr; double best = 1e18;
    for (auto &kv : g.units) {
        const UnitRec &u = kv.second;
        if (u.player == 1 || u.player == 0 || u.player == 9 || u.dying || u.hp <= 0 || !okp(u.ptr)) continue;
        if (std::fabs(u.x) > 1.0e6f) continue;
        const std::string &n = ClassOfKey(u.key).name;
        if (n.find("DropShip") != std::string::npos) continue;
        double d = (u.x - cx) * (u.x - cx) + (u.y - cy) * (u.y - cy);
        if (d < best) { best = d; tgt = &u; }
    }
    if (!tgt) return;
    for (const UnitRec *u : mine) {
        GuestFrame fr(0x30);
        uint32_t msg = g_esp;
        for (uint32_t i = 0; i < 0x30; i += 4) m32(msg + i) = 0;
        m32(msg) = 0x6007C;
        m8(msg + 8) = 5;
        mf(msg + 0x10) = tgt->x; mf(msg + 0x14) = tgt->y; mf(msg + 0x18) = tgt->z;
        gcall(0x00032AA0, 4, {msg}, regs().set(EAX, u->ptr));
    }
    (void)frame;
}
/* Predator drop-pod purchase through the routine the AI commanders use (0x50360, eax = player;
 * cost, supply, target): the cart at 0x2F6A90 holds the class id. Costs/supply learned from the
 * Predator AI's own purchases (Warrior 300, MasterHunter 350, SilentHunter 400, SentryGun 400/2). */
unsigned g_botBought = 0;
/* debug: list the GSkull objects (AVPE_BOT_DEBUG=1) */
void BotSkullDump()
{
    unsigned n = 0;
    for (uint32_t i = 1; i < kObjSlots; i++) {
        uint32_t o = R32(kObjTable + 4 * i);
        if (!o || !okp(o) || (R32(o + 0x18) >> 16) != i) continue;
        if (ClassOfObject(o).name != "GSkull") continue;
        n++;
        if (n <= 12) std::fprintf(stderr, "[SKULL] id %u p%u pos %.0f,%.0f val %.0f carrier %08X owner? +0x28C %08X\n", i, R16(o + 0x18), RF(o + 0x40), RF(o + 0x44), RF(o + 0x308), R32(o + 0x248), R32(o + 0x28C));
    }
    std::fprintf(stderr, "[SKULL] total %u at frame %u\n", n, g_avpe_frames);
}
void BotBuy()
{
    uint32_t w = R32(kWorld), pm = R32(w + 0x74 + 4);
    if (!okp(pm) || R32(pm + 0x114) != 4) return;
    if (R8(pm + 0xF0)) return;                              /* an order is already on its way */
    float honor = RF(pm + 0x190);
    int sup = (int)R32(pm + 0x508), cap = (int)R32(pm + 0x50C);
    static const struct { const char *cls; int cost; int sup; } items[] = {{"GPredatorMasterHunter", 350, 1}, {"GPredatorWarrior", 300, 1}};
    const auto &it = items[g_botBought % 2];
    if (cap > 0 && sup + it.sup > cap) return;
    if (honor < it.cost) return;
    for (uint32_t a = 0x2F6A90; a <= 0x2F6AA8; a += 4) m32(a) = 0;
    m32(0x2F6A90) = classgen::CRC(it.cls);
    gcall(0x00050360, 12, {(uint32_t)it.cost, (uint32_t)it.sup, 0}, regs().set(EAX, 1));
    for (uint32_t a = 0x2F6A90; a <= 0x2F6AA8; a += 4) m32(a) = 0;
    g_botBought++;
    std::fprintf(stderr, "[BOT] bought %s for %d (honor %.0f, sup %d/%d, busy %u)\n", it.cls, it.cost, honor, sup, cap, R8(pm + 0xF0));
}
} // namespace

namespace pc {
int TelUnits(TelUnit *out, int max)
{
    int n = 0;
    for (auto &kv : g.units) {
        const UnitRec &u = kv.second;
        if (n >= max) break;
        if (!u.ptr || !okp(u.ptr) || std::fabs(u.x) > 1.0e6f) continue;
        TelUnit &t = out[n++];
        t.id = kv.first; t.handle = u.handle; t.player = u.player; t.hp = u.hp; t.maxhp = u.maxhp;
        t.x = u.x; t.y = u.y; t.z = u.z; t.dying = u.dying || u.ko;
        std::snprintf(t.cls, sizeof t.cls, "%s", ClassOfKey(u.key).name.c_str());
    }
    return n;
}
unsigned TelOrders(uint32_t player, const char *type)
{
    unsigned n = 0;
    for (auto &kv : g.ordersPT)
        if (kv.first.first == player && (!*type || kv.first.second == type)) n += (unsigned)kv.second;
    return n;
}
bool TelMissionLive() { return g.out && MissionLive(); }
int TelObjects(const char *prefix, uint32_t *out, int max)
{
    int n = 0; size_t pl = std::strlen(prefix);
    for (uint32_t i = 1; i < kObjSlots && n < max; i++) {
        uint32_t o = R32(kObjTable + 4 * i);
        if (!o || !okp(o) || (R32(o + 0x18) >> 16) != i) continue;
        if (!ClassOfObject(o).name.compare(0, pl, prefix)) out[n++] = o;
    }
    return n;
}
const char *TelClassName(uint32_t obj)
{
    return okp(obj) ? ClassOfObject(obj).name.c_str() : "";
}
int TelSpecies(uint32_t player)
{
    uint32_t w = R32(kWorld), pm = okp(w) ? R32(w + 0x74 + 4 * player) : 0;
    return okp(pm) ? (int)R32(pm + 0x114) : 0;
}
float TelResources(uint32_t player)
{
    uint32_t w = R32(kWorld), pm = okp(w) ? R32(w + 0x74 + 4 * player) : 0;
    return okp(pm) ? RF(pm + 0x190) : 0;
}
} // namespace pc

extern "C" void avpe_bot_frame(void)
{
    { extern void avpe_playtest_frame(void); avpe_playtest_frame(); }   /* AVPE_PLAYTEST (pc_playtest.cpp) */
    pc::HudFrame();                                                     /* pc_hud.cpp */
    pc::TitleArtFrame();                                                /* pc_titleart.cpp */
    static int state = 0;               /* 0 = not read, 1 = armed, 2 = running, 3 = disabled */
    static long delay = 0, every = 240;
    static bool useAI = true, useBlob = true;
    static uint32_t startFrame = 0, lastBlob = 0;
    if (state == 3) return;
    if (state == 0) {
        const char *e = std::getenv("AVPE_BOT");
        if (!e || !*e) { state = 3; return; }
        delay = std::atol(e); if (delay < 1) delay = 1;
        const char *m = std::getenv("AVPE_BOT_MODE");       /* ai | blob | both (default) */
        if (m && !std::strcmp(m, "ai")) useBlob = false;
        if (m && !std::strcmp(m, "blob")) useAI = false;
        const char *ev = std::getenv("AVPE_BOT_EVERY"); if (ev) every = std::atol(ev);
        g_avpe_bot_on = 1;
        state = 1;
    }
    if (!MissionLive()) return;
    if (!startFrame) startFrame = g_avpe_frames;
    if ((long)(g_avpe_frames - startFrame) < delay) return;
    if (state == 1) {
        state = 2;
        if (useAI) {
            uint32_t w = R32(kWorld);
            uint32_t pm = R32(w + 0x74 + 4);
            int sp = okp(pm) ? (int)R32(pm + 0x114) : 0;
            const char *cls = sp == 1 ? "GAIPlayerAlien" : sp == 2 ? "GAIPlayerMarine" : sp == 4 ? "GAIPlayerPredator" : nullptr;
            if (!cls) { std::fprintf(stderr, "[BOT] no AI commander for species %d\n", sp); }
            else {
                uint32_t o = gcall(0x000D6DC0, 8, {R32(pm + 0x18), 0}, regs().set(EDI, classgen::CRC(cls)));
                std::fprintf(stderr, "[BOT] %s created %08X player %u (frame %u)\n", cls, o, okp(o) ? R32(o + 0x18) & 0xFFFF : 0, g_avpe_frames);
            }
        }
    }
    if (useBlob && g.out && (g_avpe_frames - lastBlob) >= (uint32_t)every) {
        lastBlob = g_avpe_frames;
        BotBlob(g_avpe_frames);
    }
    if (g.out && std::getenv("AVPE_BOT_DEBUG") && (g_avpe_frames % 600) == 0) BotSkullDump();
    if (useBlob && g.out && !std::getenv("AVPE_BOT_NOBUY") && (g_avpe_frames % 60) == 0) BotBuy();
}
