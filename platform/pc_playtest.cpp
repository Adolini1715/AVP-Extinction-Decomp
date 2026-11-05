/* Automated play tester (AVPE_PLAYTEST=<seed>): plays player 1's side through
 * the same input path a person uses. It pushes SDL mouse and keyboard events
 * (pc_input.cpp turns them into the game's triggers and pad buttons), steers
 * the game's own pointer, and moves the camera the way a minimap click does.
 * Nothing calls game logic directly, so every command goes through the UI.
 *
 * Each turn picks an action (weighted, from the seed): select units with a
 * held click, attack the nearest enemy (right click), attack-move (Shift +
 * right click), move, stance hotkeys or the clickable wheel, order hotkeys,
 * special abilities, control groups, camera (wheel, middle drag, WASD,
 * minimap), pause and the settings overlay, trophies (Predator right click on
 * corpses). After each action it waits and checks what reached the units
 * through GUnit::SendCommand (telemetry's order counts).
 *
 *   [PLAY] lines in the log: every action and its effect; a summary every
 *   60 s and at exit (per action: tried, produced orders).
 * Needs AVPE_PC (window, SDL) and AVPE_TELEMETRY (unit positions, orders).
 * Do not combine with AVPE_REPLAY_PAD: a scripted pad owns the pad bits. */
#include "pc_platform.h"
#include "avpe/guest.h"

#include <SDL.h>
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <string>
#include <vector>

using namespace avpe;
using namespace pc;

extern "C" uint32_t g_avpe_frames, g_avpe_mission_frame;
extern "C" int g_avpe_bot_on;
extern "C" void avpe_soak_picture(const char *name);
extern "C" { extern uint16_t g_avpe_virt_pad_buttons; extern uint8_t g_avpe_virt_pad_analog[8]; }

namespace {

enum Kind { KeyDown, KeyUp, BtnDown, BtnUp, PointTo, PointWorld, Nudge, AttackClick, LogSel, Picture, Pad, Focus, Wheel, Wait, Check, Note };
struct Step { Kind k; int a = 0; float x = 0, y = 0; int frames = 0; std::string text; uint32_t h = 0; };

struct Stat { unsigned tried = 0, effective = 0; };

struct Play {
    bool init = false, on = false;
    uint32_t rng = 1;
    std::vector<Step> q; size_t at = 0;
    int stepFrames = 0;
    std::map<std::string, Stat> stats;
    std::string action; unsigned ordersBefore = 0; std::map<std::string, unsigned> typesBefore;
    uint32_t lastSummary = 0, lastTurn = 0, briefPress = 0;
    int introPresses = 0;
    float zoomBias = 0;
    /* world units per game screen unit, the pointer's Jacobian (Broyden updated) */
    float J[4] = {0.15f, 0, 0, -0.15f};
    float lastPx = 1e9f, lastPy = 0, lastWx = 0, lastWy = 0;
    unsigned aims = 0, aimsHit = 0, aimsMiss = 0;
    uint32_t aimHandle = 0;
    std::string level, afterLevels; uint32_t endFrame = 0; bool missionSeen = false, ended = false; uint32_t menuPress = 0; unsigned mineAlive = 0, foesAlive = 0;
} P;

uint32_t Rand() { P.rng = P.rng * 1103515245u + 12345u; return (P.rng >> 8) & 0xFFFFFF; }
float Frand() { return (Rand() & 0xFFFF) / 65535.0f; }

void Push(Kind k, int a = 0, float x = 0, float y = 0, int frames = 0, const char *text = "")
{
    Step s; s.k = k; s.a = a; s.x = x; s.y = y; s.frames = frames; s.text = text;
    P.q.push_back(s);
}
/* Aim the pointer at a world point (and the object with handle h, if any) */
void Aim(float wx, float wy, uint32_t h = 0)
{
    Step s; s.k = PointWorld; s.x = wx; s.y = wy; s.h = h;
    P.q.push_back(s);
    Push(Wait, 0, 0, 0, 3);                                 /* let the pointer's hover update */
}
void Key(SDL_Scancode sc, int hold = 3) { Push(KeyDown, sc); Push(Wait, 0, 0, 0, hold); Push(KeyUp, sc); Push(Wait, 0, 0, 0, 3); }

void SendKey(SDL_Scancode sc, bool down)
{
    SDL_Event ev; std::memset(&ev, 0, sizeof ev);
    ev.type = down ? SDL_KEYDOWN : SDL_KEYUP;
    ev.key.state = down ? SDL_PRESSED : SDL_RELEASED;
    ev.key.keysym.scancode = sc;
    ev.key.keysym.sym = SDL_GetKeyFromScancode(sc);
    SDL_PushEvent(&ev);
}
void SendButton(int button, bool down)
{
    SDL_Event ev; std::memset(&ev, 0, sizeof ev);
    ev.type = down ? SDL_MOUSEBUTTONDOWN : SDL_MOUSEBUTTONUP;
    ev.button.button = (uint8_t)button;
    ev.button.state = down ? SDL_PRESSED : SDL_RELEASED;
    ev.button.clicks = 1;
    SDL_PushEvent(&ev);
}
void SendMotion(int dx, int dy)
{
    SDL_Event ev; std::memset(&ev, 0, sizeof ev);
    ev.type = SDL_MOUSEMOTION;
    ev.motion.xrel = dx; ev.motion.yrel = dy;
    ev.motion.x = WindowWidth() / 2; ev.motion.y = WindowHeight() / 2;
    SDL_PushEvent(&ev);
}
void SendWheel(int n)
{
    SDL_Event ev; std::memset(&ev, 0, sizeof ev);
    ev.type = SDL_MOUSEWHEEL; ev.wheel.y = n;
    SDL_PushEvent(&ev);
}
/* GAvPCamera::SetFocus on the camera at 0x2F6AF4, keeping the focus height
 * (what a minimap click does, pc_menu.cpp). */
bool CameraFocus(float x, float y)
{
    uint32_t cam = m32(0x002F6AF4);
    if (!cam) return false;
    float z = mf(cam + 0x114);
    uint32_t a, b, c;
    std::memcpy(&a, &x, 4); std::memcpy(&b, &y, 4); std::memcpy(&c, &z, 4);
    gcall(0x00029810, 12, {a, b, c}, regs().set(ECX, cam));
    return true;
}

std::vector<TelUnit> Units()
{
    static std::vector<TelUnit> v(4096);
    int n = TelUnits(v.data(), (int)v.size());
    return std::vector<TelUnit>(v.begin(), v.begin() + n);
}
bool Combat(const TelUnit &u)
{
    static const char *skip[] = {"SkullKeeper", "DropShip", "Sentry", "Atmos", "Hive", "Egg", "Processor", "Cocoon", "Yuthac", "Shrine", "Uplink", "Turret"};
    for (const char *k : skip) if (std::strstr(u.cls, k)) return false;
    return true;
}
bool Mine(const TelUnit &u) { return u.player == 1 && !u.dying && u.hp > 0; }
bool Hostile(const TelUnit &u) { return u.player != 1 && u.player != 0 && u.player != 9 && !u.dying && u.hp > 0 && !std::strstr(u.cls, "DropShip"); }

/* screen centre in the pointer's coordinates (x from -WideOffset) */
const float kCX = 320, kCY = 240;

void Begin(const char *name)
{
    P.action = name;
    P.ordersBefore = TelOrders(1, "");
    P.typesBefore.clear();
    for (const char *t : {"attack", "attack_move", "move", "move_join", "guard", "pickup", "get_in", "stop"})
        P.typesBefore[t] = TelOrders(1, t);
    std::fprintf(stderr, "[PLAY] %s (frame %u)\n", name, g_avpe_frames);
}

/* select: the camera on one of my units, a held click on it (the selection circle grows while held) */
bool PlanSelect(const TelUnit &u)
{
    Push(Focus, 0, u.x, u.y);
    Push(Wait, 0, 0, 0, 6);
    Push(PointTo, 0, kCX, kCY);
    Aim(u.x, u.y, u.handle);
    Push(BtnDown, SDL_BUTTON_LEFT);
    Push(Wait, 0, 0, 0, 4 + (int)(Frand() * 6));
    Push(BtnUp, SDL_BUTTON_LEFT);
    Push(Wait, 0, 0, 0, 4);
    if (getenv("AVPE_PLAYTEST_DEBUG")) Push(LogSel, 0, 0, 0, 0, "after selecting");
    return true;
}

void PlanTurn()
{
    std::vector<TelUnit> all = Units();
    std::vector<TelUnit> mine, foes, corpses;
    for (auto &u : all) {
        if (Mine(u) && Combat(u)) mine.push_back(u);
        else if (Hostile(u)) foes.push_back(u);
        else if (u.dying && u.player != 1) corpses.push_back(u);
    }
    int sp = TelSpecies(1);
    float r = Frand() * 100;
    if (mine.empty()) {                                     /* nothing to command: look around */
        Begin("camera (no units)");
        Push(Wheel, Frand() < 0.5f ? 2 : -2); Push(Wait, 0, 0, 0, 20);
        Push(Check, 0, 0, 0, 0, "none");
        return;
    }
    const TelUnit &u = mine[Rand() % mine.size()];
    const TelUnit *foe = nullptr; float best = 1e30f;
    for (auto &f : foes) { float d = (f.x - u.x) * (f.x - u.x) + (f.y - u.y) * (f.y - u.y); if (d < best) { best = d; foe = &f; } }
    char note[160];
    /* objectives: the minimap's X markers (GMiniMap m_NumMarks2 +0xC10, m_Marks2 +0xC20, 32 bytes each, position first) */
    std::vector<std::pair<float, float>> marks;
    bool forceObjective = false;
    if (uint32_t mm = m32(0x002F6990)) {
        int n = (int)m32(mm + 0xC10);
        for (int i = 0; i < n && i < 6; i++) marks.push_back({mf(mm + 0xC20 + 32 * i), mf(mm + 0xC24 + 32 * i)});
    }
    {   /* the objective actions themselves: GXMarkerAction / GXMarkerSearchAction (a GTrigger: +0x15C active,
         * +0x1B1 done; hOwner +0x264 or the action's own position) */
        static uint32_t objs[64];
        int n = TelObjects("GXMarker", objs, 64);
        for (int i = 0; i < n; i++) {
            uint32_t o = objs[i];
            uint8_t act = m8(o + 0x15C), done = m8(o + 0x1B1);
            uint32_t h = m32(o + 0x264), ow = h ? m32(0x00289E40 + 4 * (h >> 16)) : 0;
            float x = mf(o + 0x40), y = mf(o + 0x44);
            if (ow && m32(ow + 0x18) == h) { x = mf(ow + 0x40); y = mf(ow + 0x44); }
            if (getenv("AVPE_PLAYTEST_DEBUG")) std::fprintf(stderr, "[PLAY]   marker obj %08X act %u done %u owner %08X at %.0f,%.0f\n", o, act, done, h, x, y);
            if (act && !done && std::fabs(x) + std::fabs(y) > 1) marks.push_back({x, y});
        }
        if (getenv("AVPE_PLAYTEST_DEBUG")) std::fprintf(stderr, "[PLAY]   minimap X list %d, marker objects %d\n", m32(0x002F6990) ? (int)m32(m32(0x002F6990) + 0xC10) : -1, n);
    }
    /* nothing left to chase: picture the screen and the objectives (Tab = Back) every few minutes */
    static uint32_t lastStuck = 0;
    if (marks.empty() && foes.empty() && g_avpe_frames - lastStuck > 12000) {
        lastStuck = g_avpe_frames;
        char nm[64];
        Begin("stuck: no markers, no enemies: picture the objectives");
        std::snprintf(nm, sizeof nm, "stuck_%u_screen", g_avpe_frames); Push(Picture, 0, 0, 0, 0, nm); Push(Wait, 0, 0, 0, 5);
        Key(SDL_SCANCODE_TAB); Push(Wait, 0, 0, 0, 60);
        std::snprintf(nm, sizeof nm, "stuck_%u_tab", g_avpe_frames); Push(Picture, 0, 0, 0, 0, nm); Push(Wait, 0, 0, 0, 5);
        Key(SDL_SCANCODE_TAB); Push(Wait, 0, 0, 0, 30);
        Push(Check, 0, 0, 0, 0, "none");
        return;
    }
    /* repair objectives (Marine 1: "Repair 3 Atmosphere Processors. Use a CommTech"). A processor becomes ours
     * when a unit comes near, then a CommTech's right click repairs it (order 0x4E); aliens attack it meanwhile,
     * so the army goes there first. */
    {
        const TelUnit *tech = nullptr;
        for (auto &m : mine) if (std::strstr(m.cls, "CommTech")) { tech = &m; break; }
        const TelUnit *proc = nullptr; float bestD = 1e30f;
        for (auto &u : all) {
            if (!std::strstr(u.cls, "GAtmosProcessor") || u.dying || !(u.maxhp > 0 && u.hp < u.maxhp) || !tech) continue;
            float d = (u.x - tech->x) * (u.x - tech->x) + (u.y - tech->y) * (u.y - tech->y);
            if (d < bestD) { bestD = d; proc = &u; }
        }
        if (proc && Frand() < 0.75f) {
            float cx = 0, cy = 0;
            for (auto &m : mine) { cx += m.x; cy += m.y; }
            cx /= mine.size(); cy /= mine.size();
            float armyD = std::sqrt((cx - proc->x) * (cx - proc->x) + (cy - proc->y) * (cy - proc->y));
            bool near = bestD < 18 * 18;
            if (armyD > 25 && Frand() < 0.5f) {
                marks.clear(); marks.push_back({proc->x, proc->y});   /* the army escorts: handled below as an objective */
                forceObjective = true;
            } else {
                Begin(near ? "repair: CommTech right-clicks a damaged Atmosphere Processor" : "repair: CommTech walks to a damaged Atmosphere Processor");
                std::snprintf(note, sizeof note, "%s -> processor %u at %.0f,%.0f (hp %.0f/%.0f, owner %u, %.0f away, army %.0f away)", tech->cls, proc->id, proc->x, proc->y, proc->hp, proc->maxhp, proc->player, std::sqrt(bestD), armyD);
                Push(Note, 0, 0, 0, 0, note);
                PlanSelect(*tech);
                if (near) { Push(Focus, 0, proc->x, proc->y); Push(Wait, 0, 0, 0, 6); Push(PointTo, 0, kCX, kCY); Aim(proc->x, proc->y, proc->handle); }
                else {
                    float dx = tech->x - proc->x, dy = tech->y - proc->y, dl = std::sqrt(dx * dx + dy * dy);
                    float gx = proc->x + dx / dl * 8, gy = proc->y + dy / dl * 8;
                    Push(Focus, 0, gx, gy); Push(Wait, 0, 0, 0, 6); Push(PointTo, 0, kCX, kCY); Aim(gx, gy);
                }
                Push(BtnDown, SDL_BUTTON_RIGHT); Push(Wait, 0, 0, 0, 4); Push(BtnUp, SDL_BUTTON_RIGHT);
                Push(Wait, 0, 0, 0, near ? 600 : 300);
                Push(Check, 0, 0, 0, 0, "repair");
                return;
            }
        }
    }
    static const char *only = getenv("AVPE_PLAYTEST_ONLY");
    if (!marks.empty() && (forceObjective || Frand() < 0.85f || (only && !std::strcmp(only, "objective")))) {
        /* the army: a long held click on its middle grows the selection circle, then attack-move to the marker */
        float cx = 0, cy = 0;
        for (auto &m : mine) { cx += m.x; cy += m.y; }
        cx /= mine.size(); cy /= mine.size();
        auto mk = marks[0];                                 /* the nearest marker */
        for (auto &m2 : marks)
            if ((m2.first - cx) * (m2.first - cx) + (m2.second - cy) * (m2.second - cy) < (mk.first - cx) * (mk.first - cx) + (mk.second - cy) * (mk.second - cy)) mk = m2;
        Begin("objective: army attack-moves to an X marker");
        std::snprintf(note, sizeof note, "%zu units around %.0f,%.0f -> marker %.0f,%.0f (%zu markers)", mine.size(), cx, cy, mk.first, mk.second, marks.size());
        Push(Note, 0, 0, 0, 0, note);
        const TelUnit *mid = &mine[0]; float bd = 1e30f;           /* the unit nearest the army's middle */
        for (auto &m : mine) { float d = (m.x - cx) * (m.x - cx) + (m.y - cy) * (m.y - cy); if (d < bd) { bd = d; mid = &m; } }
        /* the army: click the middle unit, then Shift+click the others (the PC build's add-to-selection) */
        Push(Focus, 0, mid->x, mid->y); Push(Wait, 0, 0, 0, 6); Push(PointTo, 0, kCX, kCY); Aim(mid->x, mid->y, mid->handle);
        Push(BtnDown, SDL_BUTTON_LEFT); Push(Wait, 0, 0, 0, 4); Push(BtnUp, SDL_BUTTON_LEFT); Push(Wait, 0, 0, 0, 4);
        int added = 0;
        for (auto &m : mine) {
            if (&m == mid || added >= 7) continue;
            if ((m.x - mid->x) * (m.x - mid->x) + (m.y - mid->y) * (m.y - mid->y) > 60 * 60) continue;   /* on screen with it */
            Aim(m.x, m.y, m.handle);
            Push(KeyDown, SDL_SCANCODE_LSHIFT); Push(Wait, 0, 0, 0, 2);
            Push(BtnDown, SDL_BUTTON_LEFT); Push(Wait, 0, 0, 0, 4); Push(BtnUp, SDL_BUTTON_LEFT);
            Push(Wait, 0, 0, 0, 2); Push(KeyUp, SDL_SCANCODE_LSHIFT); Push(Wait, 0, 0, 0, 3);
            added++;
        }
        Push(LogSel, 0, 0, 0, 0, "after the held click");
        Push(Focus, 0, mk.first, mk.second); Push(Wait, 0, 0, 0, 6); Push(PointTo, 0, kCX, kCY); Aim(mk.first, mk.second);
        Push(LogSel, 0, 0, 0, 0, "before the order");
        Push(KeyDown, SDL_SCANCODE_LSHIFT); Push(Wait, 0, 0, 0, 3);
        Push(BtnDown, SDL_BUTTON_RIGHT); Push(Wait, 0, 0, 0, 4); Push(BtnUp, SDL_BUTTON_RIGHT);
        Push(Wait, 0, 0, 0, 3); Push(KeyUp, SDL_SCANCODE_LSHIFT);
        Push(Wait, 0, 0, 0, 240);                          /* let them walk */
        Push(Check, 0, 0, 0, 0, "attack_move");
        return;
    }
    if (r < 32 && foe) {
        Begin("attack");
        std::snprintf(note, sizeof note, "%s -> %s at %.0f,%.0f (%.0f away)", u.cls, foe->cls, foe->x, foe->y, std::sqrt(best));
        Push(Note, 0, 0, 0, 0, note);
        PlanSelect(u);
        Push(Focus, 0, foe->x, foe->y); Push(Wait, 0, 0, 0, 6);
        Push(PointTo, 0, kCX, kCY);
        Aim(foe->x, foe->y, foe->handle);
        Push(AttackClick); Push(Wait, 0, 0, 0, 4); Push(BtnUp, SDL_BUTTON_RIGHT); Push(KeyUp, SDL_SCANCODE_LSHIFT);
        Push(Wait, 0, 0, 0, 30);
        Push(Check, 0, 0, 0, 0, "attack");
    } else if (r < 42 && foe) {
        Begin("attack-move");
        PlanSelect(u);
        Push(Focus, 0, (u.x + foe->x) / 2, (u.y + foe->y) / 2); Push(Wait, 0, 0, 0, 6);
        Push(PointTo, 0, kCX, kCY);
        Push(KeyDown, SDL_SCANCODE_LSHIFT); Push(Wait, 0, 0, 0, 3);
        Push(BtnDown, SDL_BUTTON_RIGHT); Push(Wait, 0, 0, 0, 4); Push(BtnUp, SDL_BUTTON_RIGHT);
        Push(Wait, 0, 0, 0, 3); Push(KeyUp, SDL_SCANCODE_LSHIFT);
        Push(Wait, 0, 0, 0, 30);
        Push(Check, 0, 0, 0, 0, "attack_move");
    } else if (r < 52) {
        Begin("move");
        PlanSelect(u);
        float a = Frand() * 6.283f, d = 60 + Frand() * 120;
        Push(Focus, 0, u.x + std::cos(a) * d, u.y + std::sin(a) * d); Push(Wait, 0, 0, 0, 6);
        Push(PointTo, 0, kCX, kCY);
        Push(BtnDown, SDL_BUTTON_RIGHT); Push(Wait, 0, 0, 0, 4); Push(BtnUp, SDL_BUTTON_RIGHT);
        Push(Wait, 0, 0, 0, 30);
        Push(Check, 0, 0, 0, 0, "move");
    } else if (r < 58) {
        static const SDL_Scancode st[] = {SDL_SCANCODE_Z, SDL_SCANCODE_X, SDL_SCANCODE_C, SDL_SCANCODE_V};
        static const char *nm[] = {"stance Z (Aggressive)", "stance X (Defensive)", "stance C (Stand Ground)", "stance V (No Attack)"};
        int i = Rand() % 4;
        Begin(nm[i]); PlanSelect(u); Key(st[i]); Push(Wait, 0, 0, 0, 20); Push(Check, 0, 0, 0, 0, "none");
    } else if (r < 64) {
        /* the clickable wheel: Alt held, click a label (pc_input.cpp CommandWheelItem) */
        static const struct { float x, y; const char *n; } labels[] = {
            {133, 273, "wheel Aggressive"}, {197, 308, "wheel Defensive"}, {137, 336, "wheel Stand Ground"}, {80, 305, "wheel No Attack"},
            {291, 277, "wheel Gather"}, {279, 313, "wheel Follow"}, {349, 313, "wheel Waypoint"}, {300, 351, "wheel Patrol"}};
        const auto &l = labels[Rand() % 8];
        Begin(l.n); PlanSelect(u);
        Push(KeyDown, SDL_SCANCODE_LALT); Push(Wait, 0, 0, 0, 8);
        Push(PointTo, 0, l.x, l.y);
        Push(BtnDown, SDL_BUTTON_LEFT); Push(Wait, 0, 0, 0, 4); Push(BtnUp, SDL_BUTTON_LEFT);
        Push(Wait, 0, 0, 0, 8); Push(KeyUp, SDL_SCANCODE_LALT);
        Push(Wait, 0, 0, 0, 30); Push(Check, 0, 0, 0, 0, "none");
    } else if (r < 68) {
        static const SDL_Scancode od[] = {SDL_SCANCODE_T, SDL_SCANCODE_F, SDL_SCANCODE_G};
        static const char *nm[] = {"order T (Patrol)", "order F (Follow)", "order G (Gather)"};
        int i = Rand() % 3;
        Begin(nm[i]); PlanSelect(u); Key(od[i]);
        if (i != 2) {                                       /* patrol and follow want a point or a unit */
            Push(Focus, 0, u.x + 80, u.y + 40); Push(Wait, 0, 0, 0, 6); Push(PointTo, 0, kCX, kCY);
            Push(BtnDown, SDL_BUTTON_LEFT); Push(Wait, 0, 0, 0, 4); Push(BtnUp, SDL_BUTTON_LEFT);
        }
        Push(Wait, 0, 0, 0, 40); Push(Check, 0, 0, 0, 0, "none");
    } else if (r < 73) {
        Begin(Frand() < 0.5f ? "ability Q" : "ability E");
        PlanSelect(u);
        Key(P.action == "ability Q" ? SDL_SCANCODE_Q : SDL_SCANCODE_E);
        Push(Wait, 0, 0, 0, 40);
        if (P.action == "ability Q") Key(SDL_SCANCODE_Q);   /* closes the Uplink / Shrine if Q opened it */
        Push(Wait, 0, 0, 0, 20); Push(Check, 0, 0, 0, 0, "none");
    } else if (r < 77) {
        Begin("group Ctrl+1, then 1");
        PlanSelect(u);
        Push(KeyDown, SDL_SCANCODE_LCTRL); Push(Wait, 0, 0, 0, 3); Key(SDL_SCANCODE_1); Push(KeyUp, SDL_SCANCODE_LCTRL);
        Push(Wait, 0, 0, 0, 20); Key(SDL_SCANCODE_1); Push(Wait, 0, 0, 0, 20);
        Push(Check, 0, 0, 0, 0, "none");
    } else if (r < 84) {
        int c = Rand() % 4;
        if (c == 0) { Begin("camera wheel zoom"); for (int i = 0; i < 3; i++) { Push(Wheel, Frand() < 0.5f ? 1 : -1); Push(Wait, 0, 0, 0, 5); } }
        else if (c == 1) { Begin("camera middle drag"); Push(BtnDown, SDL_BUTTON_MIDDLE); Push(Nudge, 0, 6, 2, 25); Push(BtnUp, SDL_BUTTON_MIDDLE); }
        else if (c == 2) { static const SDL_Scancode k[] = {SDL_SCANCODE_W, SDL_SCANCODE_A, SDL_SCANCODE_S, SDL_SCANCODE_D}; Begin("camera WASD"); Key(k[Rand() % 4], 40); }
        else {
            Begin("minimap click");
            uint32_t mm = m32(0x002F6990);
            if (mm) {
                float x0 = mf(mm + 0xF88), y0 = mf(mm + 0xF8C), w = mf(mm + 0xF70), h = mf(mm + 0xF74);
                Push(PointTo, 0, x0 + w * (0.2f + 0.6f * Frand()), y0 + h * (0.2f + 0.6f * Frand()));
                Push(BtnDown, SDL_BUTTON_LEFT); Push(Wait, 0, 0, 0, 4); Push(BtnUp, SDL_BUTTON_LEFT);
            }
        }
        Push(Wait, 0, 0, 0, 15); Push(Check, 0, 0, 0, 0, "none");
    } else if (r < 87) {
        if (Frand() < 0.5f) { Begin("pause and resume (Esc)"); Key(SDL_SCANCODE_ESCAPE); Push(Wait, 0, 0, 0, 90); Key(SDL_SCANCODE_ESCAPE); }
        else { Begin("settings overlay (F10)"); Key(SDL_SCANCODE_F10); Push(Wait, 0, 0, 0, 60); Key(SDL_SCANCODE_F10); }
        Push(Wait, 0, 0, 0, 30); Push(Check, 0, 0, 0, 0, "none");
    } else if (r < 92 && !corpses.empty()) {
        const TelUnit &c = corpses[Rand() % corpses.size()];
        Begin(sp == 4 ? "trophy (right click corpse)" : "right click corpse");
        PlanSelect(u);
        Push(Focus, 0, c.x, c.y); Push(Wait, 0, 0, 0, 6); Push(PointTo, 0, kCX, kCY); Aim(c.x, c.y, c.handle);
        Push(BtnDown, SDL_BUTTON_RIGHT); Push(Wait, 0, 0, 0, 4); Push(BtnUp, SDL_BUTTON_RIGHT);
        Push(Wait, 0, 0, 0, 40); Push(Check, 0, 0, 0, 0, "any");
    } else if (foe) {
        Begin("attack (whole selection via Space event first)");
        Key(SDL_SCANCODE_SPACE); Push(Wait, 0, 0, 0, 10);
        PlanSelect(u);
        Push(Focus, 0, foe->x, foe->y); Push(Wait, 0, 0, 0, 6); Push(PointTo, 0, kCX, kCY); Aim(foe->x, foe->y, foe->handle);
        Push(BtnDown, SDL_BUTTON_RIGHT); Push(Wait, 0, 0, 0, 4); Push(BtnUp, SDL_BUTTON_RIGHT);
        Push(Wait, 0, 0, 0, 30); Push(Check, 0, 0, 0, 0, "attack");
    } else {
        Begin("move (no enemy known)");
        PlanSelect(u);
        Push(Focus, 0, u.x + 150, u.y); Push(Wait, 0, 0, 0, 6); Push(PointTo, 0, kCX, kCY);
        Push(BtnDown, SDL_BUTTON_RIGHT); Push(Wait, 0, 0, 0, 4); Push(BtnUp, SDL_BUTTON_RIGHT);
        Push(Wait, 0, 0, 0, 30); Push(Check, 0, 0, 0, 0, "move");
    }
}


/* the virtual controller (pc_input.cpp merges it into the pad) */
enum { VA = 0, VB = 1, VX = 2, VY = 3, VLT = 6, VRT = 7 };
void PadBtn(int analog, int hold = 12, int gap = 25) { Push(Pad, 0, (float)analog, 0, hold); Push(Wait, 0, 0, 0, gap); }
void PadDir(int bits, int hold = 12, int gap = 25) { Push(Pad, bits, -1, 0, hold); Push(Wait, 0, 0, 0, gap); }
/* The game's own cheats (recomp/cheat.sh): pause, the code R L R R L R L L R on the triggers, Options > Cheats.
 * Cheats menu: left Unit Spying, $10000, Invulnerable, Clear FOW; right Cheat Win, Show LZ's, Enable All Levels. */
void PlanCheats(bool invuln, bool win)
{
    Begin(win ? "cheat: Cheat Win (pause menu)" : "cheat: Player Invulnerable (pause menu)");
    PadDir(0x10, 15, 150);                                  /* START: pause */
    for (char k : std::string("RLRRLRLLR")) PadBtn(k == 'R' ? VRT : VLT, 15, 25);
    Push(Wait, 0, 0, 0, 60);
    if (getenv("AVPE_PLAYTEST_DEBUG")) Push(Picture, 0, 0, 0, 0, "cheat_1_unlocked");
    for (int i = 0; i < 2; i++) PadDir(2);                  /* Resume -> Bestiary -> Options (Save and Load are greyed out in a mission) */
    if (getenv("AVPE_PLAYTEST_DEBUG")) Push(Picture, 0, 0, 0, 0, "cheat_2_options");
    PadBtn(VA, 15, 150);                                    /* Options, focus on Cheats */
    if (getenv("AVPE_PLAYTEST_DEBUG")) Push(Picture, 0, 0, 0, 0, "cheat_3_in_options");
    auto pick = [](std::initializer_list<int> moves) {
        PadBtn(VA, 15, 150);
        if (getenv("AVPE_PLAYTEST_DEBUG")) Push(Picture, 0, 0, 0, 0, "cheat_4_cheats_menu");
        for (int m : moves) PadDir(m);
        if (getenv("AVPE_PLAYTEST_DEBUG")) Push(Picture, 0, 0, 0, 0, "cheat_5_on_item");
        PadBtn(VA, 15, 150);
    };
    if (invuln) pick({2, 2});                               /* down down: Player Invulnerable */
    if (win) pick({8});                                     /* right: Cheat Win */
    PadBtn(VB, 15, 120); PadBtn(VB, 15, 120);
    Push(Check, 0, 0, 0, 0, "none");
}

void Summary(const char *when)
{
    std::fprintf(stderr, "[PLAY] summary (%s, frame %u): orders sent by player 1: %u (attack %u, attack-move %u, move %u, pickup %u); aims %u, on target %u, missed %u\n",
                 when, g_avpe_frames, TelOrders(1, ""), TelOrders(1, "attack"), TelOrders(1, "attack_move"), TelOrders(1, "move"), TelOrders(1, "pickup"),
                 P.aims, P.aimsHit, P.aimsMiss);
    for (auto &kv : P.stats)
        std::fprintf(stderr, "[PLAY]   %-36s tried %3u  produced orders %3u\n", kv.first.c_str(), kv.second.tried, kv.second.effective);
}

/* One step a frame (a PointTo or a Wait spans frames). */
void RunSteps()
{
    while (P.at < P.q.size()) {
        Step &s = P.q[P.at];
        switch (s.k) {
        case KeyDown: SendKey((SDL_Scancode)s.a, true); break;
        case KeyUp: SendKey((SDL_Scancode)s.a, false); break;
        case BtnDown:
            if (P.aimHandle && getenv("AVPE_PLAYTEST_DEBUG")) {
                uint32_t ptr = GamePointerObject();
                std::fprintf(stderr, "[PLAY]   button %d: under pointer %08X, aimed at %08X\n", s.a, ptr ? m32(ptr + 0xDC) : 0, P.aimHandle);
            }
            SendButton(s.a, true); break;
        case BtnUp: SendButton(s.a, false); break;
        case Wheel: SendWheel(s.a); break;
        case Focus: CameraFocus(s.x, s.y); break;
        case Note: std::fprintf(stderr, "[PLAY]   %s\n", s.text.c_str()); break;
        case Wait:
            if (++P.stepFrames < s.frames) return;
            break;
        case PointTo: {
            float px, py;
            if (!GamePointerPos(px, py)) { if (++P.stepFrames < 30) return; break; }
            float ex = s.x - px, ey = s.y - py;
            if ((std::fabs(ex) < 3 && std::fabs(ey) < 3) || ++P.stepFrames > 90) {
                if (P.stepFrames > 90) std::fprintf(stderr, "[PLAY]   pointer did not reach %.0f,%.0f (at %.0f,%.0f)\n", s.x, s.y, px, py);
                break;
            }
            /* window pixels per game unit, half the error each frame */
            float k = WindowWidth() / (640.0f + 2 * WideOffset());
            int dx = (int)std::lround(ex * k * 0.5f), dy = (int)std::lround(ey * k * 0.5f);
            if (!dx && std::fabs(ex) >= 3) dx = ex > 0 ? 1 : -1;
            if (!dy && std::fabs(ey) >= 3) dy = ey > 0 ? 1 : -1;
            SendMotion(dx, dy);
            return;
        }
        case PointWorld: {
            uint32_t ptr = GamePointerObject();
            float px, py;
            if (!ptr || !GamePointerPos(px, py)) { if (++P.stepFrames < 30) return; break; }
            if (s.h) {                                      /* follow the target if it moves */
                uint32_t o = m32(0x00289E40 + 4 * (s.h >> 16));
                if (o && m32(o + 0x18) == s.h) { s.x = mf(o + 0x40); s.y = mf(o + 0x44); }
            }
            float wx = mf(ptr + 0x1A8), wy = mf(ptr + 0x1AC);
            uint32_t under = m32(ptr + 0xDC);
            float ex = s.x - wx, ey = s.y - wy;
            bool onIt = s.h && under == s.h;
            if (P.stepFrames == 0) { P.aims++; P.aimHandle = s.h; }
            if (onIt || (!s.h && ex * ex + ey * ey < 2.0f) || P.stepFrames > 120) {
                if (onIt) P.aimsHit++;
                else if (P.stepFrames > 120) { P.aimsMiss++; std::fprintf(stderr, "[PLAY]   aim missed: world %.1f,%.1f vs target %.1f,%.1f (under %08X, want %08X)\n", wx, wy, s.x, s.y, under, s.h); }
                P.lastPx = 1e9f;
                break;
            }
            if (s.h && ex * ex + ey * ey < 0.5f && P.stepFrames > 20) { P.lastPx = 1e9f; break; }   /* on the spot, nothing reported under it */
            /* Broyden update of world-per-screen from the last move */
            if (P.lastPx < 1e8f) {
                float dpx = px - P.lastPx, dpy = py - P.lastPy, dwx = wx - P.lastWx, dwy = wy - P.lastWy;
                float n = dpx * dpx + dpy * dpy;
                if (n > 0.5f && std::fabs(dwx) + std::fabs(dwy) < 500) {
                    float rx = dwx - (P.J[0] * dpx + P.J[1] * dpy), ry = dwy - (P.J[2] * dpx + P.J[3] * dpy);
                    P.J[0] += rx * dpx / n; P.J[1] += rx * dpy / n; P.J[2] += ry * dpx / n; P.J[3] += ry * dpy / n;
                }
            }
            P.lastPx = px; P.lastPy = py; P.lastWx = wx; P.lastWy = wy;
            float det = P.J[0] * P.J[3] - P.J[1] * P.J[2];
            if (std::fabs(det) < 1e-5f) { P.J[0] = 0.15f; P.J[1] = P.J[2] = 0; P.J[3] = -0.15f; det = P.J[0] * P.J[3]; }
            float sx = (P.J[3] * ex - P.J[1] * ey) / det, sy = (-P.J[2] * ex + P.J[0] * ey) / det;
            sx *= 0.6f; sy *= 0.6f;
            float m = std::max(std::fabs(sx), std::fabs(sy));
            if (m > 60) { sx *= 60 / m; sy *= 60 / m; }
            float k = WindowWidth() / (640.0f + 2 * WideOffset());
            int dx = (int)std::lround(sx * k), dy = (int)std::lround(sy * k);
            if (!dx && !dy) { dx = sx > 0 ? 1 : sx < 0 ? -1 : 0; dy = sy > 0 ? 1 : sy < 0 ? -1 : 0; }
            ++P.stepFrames;
            SendMotion(dx, dy);
            return;
        }
        case AttackClick: {                             /* right click if the enemy is under the pointer (attack), else Shift+right (attack-move: it is hidden) */
            uint32_t ptr = GamePointerObject();
            bool on = ptr && P.aimHandle && m32(ptr + 0xDC) == P.aimHandle;
            if (!on) { SendKey(SDL_SCANCODE_LSHIFT, true); std::fprintf(stderr, "[PLAY]   target not under the pointer (not visible?): attack-move instead\n"); }
            SendButton(SDL_BUTTON_RIGHT, true);
            break;
        }
        case LogSel: {                                  /* how many units are selected (GfsPointer m_pSelected +0x1B8, ZArray count +4) */
            uint32_t ptr = GamePointerObject(), sel = ptr ? m32(ptr + 0x1B8) : 0;
            std::fprintf(stderr, "[PLAY]   selected: %d (%s)\n", sel ? (int)m32(sel + 4) : -1, s.text.c_str());
            break;
        }
        case Pad:                                       /* the virtual controller: a = d-pad/start bits, x = analog index (or -1), frames held */
            if (P.stepFrames == 0) {
                g_avpe_virt_pad_buttons = (uint16_t)s.a;
                if (s.x >= 0) g_avpe_virt_pad_analog[(int)s.x] = 0xFF;
            }
            if (++P.stepFrames < s.frames) return;
            g_avpe_virt_pad_buttons = 0; std::memset(g_avpe_virt_pad_analog, 0, 8);
            break;
        case Picture: avpe_soak_picture(s.text.c_str()); std::fprintf(stderr, "[PLAY]   picture %s\n", s.text.c_str()); break;
        case Nudge:                                     /* raw mouse motion for a number of frames (drags) */
            SendMotion((int)s.x, (int)s.y);
            if (++P.stepFrames < s.frames) return;
            break;
        case Check: {
            Stat &st = P.stats[P.action];
            st.tried++;
            unsigned after = TelOrders(1, "");
            std::string got;
            for (auto &kv : P.typesBefore) {
                unsigned d = TelOrders(1, kv.first.c_str()) - kv.second;
                if (d) { char b[48]; std::snprintf(b, sizeof b, "%s%s x%u", got.empty() ? "" : ", ", kv.first.c_str(), d); got += b; }
            }
            bool ok = after > P.ordersBefore;
            if (ok) st.effective++;
            std::fprintf(stderr, "[PLAY]   -> %s%s\n", ok ? "orders: " : "no orders", ok ? got.c_str() : (s.text == "none" ? " (none expected)" : "  <-- expected some"));
            break;
        }
        }
        P.at++; P.stepFrames = 0;
    }
    P.q.clear(); P.at = 0;
}

} // namespace

/* every level load (pc_soak.cpp forwards the bridge's hook) */
extern "C" void avpe_playtest_level(const char *name)
{
    if (!P.on) return;
    std::string n = name ? name : "";
    if (P.missionSeen && !P.ended) {
        P.ended = true;
        std::fprintf(stderr, "[PLAY] MISSION OVER at frame %u: next level '%s' (my units alive at the end %u, enemies alive %u)\n",
                     g_avpe_frames, n.c_str(), P.mineAlive, P.foesAlive);
        Summary("mission over");
        P.endFrame = g_avpe_frames; P.afterLevels = n;
    } else {
        std::fprintf(stderr, "[PLAY] level '%s' (frame %u)\n", n.c_str(), g_avpe_frames);
        if (P.ended) P.afterLevels += " > " + n;
    }
    P.level = n;
    P.q.clear(); P.at = 0;
}

extern "C" void avpe_playtest_summary(void)
{
    if (!P.on) return;
    Summary("end");
    if (!P.endFrame && std::getenv("AVPE_PLAYTEST_OUT"))
        if (FILE *f = std::fopen(std::getenv("AVPE_PLAYTEST_OUT"), "a")) {
            const char *lv = std::getenv("AVPE_LEVEL");
            std::fprintf(f, "%.3s,not finished in time (frame %u),%u my units / %u enemies alive,orders %u,\n", lv ? lv : "?", g_avpe_frames, P.mineAlive, P.foesAlive, TelOrders(1, ""));
            std::fclose(f);
        }
}

extern "C" void avpe_playtest_frame(void)
{
    if (!P.init) {
        P.init = true;
        const char *e = std::getenv("AVPE_PLAYTEST");
        P.on = e && *e && Enabled();
        if (!P.on) return;
        P.rng = (uint32_t)std::strtoul(e, nullptr, 0) | 1;
        g_avpe_bot_on = 1;                                  /* telemetry logs player 1's orders */
        std::fprintf(stderr, "[PLAY] play tester on (seed %s): input goes through SDL events\n", e);
        std::atexit([] { Summary("exit"); });
    }
    if (!P.on) return;
    /* the briefing (Enter closes it) and the intro flyover (Enter = A skips it) */
    if (!g_avpe_mission_frame) {
        if (g_avpe_frames - P.briefPress > 90) { P.briefPress = g_avpe_frames; SendKey(SDL_SCANCODE_RETURN, true); SendKey(SDL_SCANCODE_RETURN, false); }
        return;
    }
    /* AVPE_PLAYTEST_OUT=<csv>: after a mission ends, give the game 90 s (end screen, debrief, the next load), append a line and exit */
    if (P.endFrame && std::getenv("AVPE_PLAYTEST_OUT")) {
        static uint64_t t0 = SDL_GetTicks64();
        if (SDL_GetTicks64() - t0 > 90000) {
            if (FILE *f = std::fopen(std::getenv("AVPE_PLAYTEST_OUT"), "a")) {
                const char *lv = std::getenv("AVPE_LEVEL");
                std::fprintf(f, "%.3s,ended at frame %u,%u my units / %u enemies alive,orders %u,levels after: %s\n", lv ? lv : "?",
                             P.endFrame, P.mineAlive, P.foesAlive, TelOrders(1, ""), P.afterLevels.c_str());
                std::fclose(f);
            }
            Summary("exit after mission");
            std::fflush(stderr);
            std::_Exit(0);
        }
    }
    if (!TelMissionLive()) {
        /* after the mission: menus and screens (debrief, end screen): press Enter now and then to go on */
        if (P.ended && g_avpe_frames - P.menuPress > 150) {
            P.menuPress = g_avpe_frames;
            std::fprintf(stderr, "[PLAY] menu: Enter (frame %u)\n", g_avpe_frames);
            SendKey(SDL_SCANCODE_RETURN, true); SendKey(SDL_SCANCODE_RETURN, false);
        }
        return;
    }
    if (P.ended) { P.ended = false; P.missionSeen = false; P.introPresses = 0; std::fprintf(stderr, "[PLAY] a mission is live again (frame %u)\n", g_avpe_frames); }
    P.missionSeen = true;
    if (g_avpe_frames % 30 == 0) {                          /* who is alive, for the end report */
        unsigned m = 0, f = 0;
        for (auto &u : Units()) { if (Mine(u)) m++; else if (Hostile(u)) f++; }
        P.mineAlive = m; P.foesAlive = f;
    }
    if (P.introPresses < 4) {
        if (g_avpe_frames - P.briefPress > 120) {
            P.briefPress = g_avpe_frames; P.introPresses++;
            SendKey(SDL_SCANCODE_RETURN, true); SendKey(SDL_SCANCODE_RETURN, false);
        }
        return;
    }
    if (P.at < P.q.size()) { RunSteps(); return; }
    {   /* AVPE_PLAYTEST_CHEATS: "invuln" turns on the game's own invulnerability cheat at the start;
         * AVPE_PLAYTEST_WIN=<seconds>: Cheat Win after that long in the mission */
        static bool invDone = false, winDone = false; static uint64_t liveTicks = 0;
        if (!liveTicks) liveTicks = SDL_GetTicks64();
        const char *c = std::getenv("AVPE_PLAYTEST_CHEATS"), *w = std::getenv("AVPE_PLAYTEST_WIN");
        if (c && std::strstr(c, "invuln") && !invDone) { invDone = true; PlanCheats(true, false); RunSteps(); return; }
        if (w && !winDone && SDL_GetTicks64() - liveTicks > (uint64_t)(std::atof(w) * 1000)) { winDone = true; PlanCheats(false, true); RunSteps(); return; }
    }
    if (g_avpe_frames - P.lastSummary > 3600) { P.lastSummary = g_avpe_frames; Summary("periodic"); }
    PlanTurn();
    RunSteps();
}
