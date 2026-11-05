/* Quicksave (F5) and quickload (F9) on the game's own save system.
 *
 * The Xbox game saves from its pause menu: GSaveGameMenu picks a slot of the
 * profile's game list, and on its third frame GSavePacifyMenu (0x66D90)
 * calls CProfile::SaveGame (0x11FBB0: eax the slot of the profile's list, an
 * empty one for a new save; ecx the save state; (display text, name, kind)), which
 * writes every object through GObject::SaveAll into the profile's container.
 * Loading, GLoadPacifyMenu (0x67140) loads the level 0x306018 names, resets
 * the save state, and hands the slot to the shell (level info +0x104, flag 2
 * in +0x210); CShell::MainLoop's next pass tears the level down and calls
 * CProfile::LoadGame (0x11F8E0) with it.
 *
 * F5 and F9 do the same, with no menu, on the slot named "Quicksave" (F5
 * takes the first empty slot the first time): the save
 * is a normal one (it shows in the game's Load menu) and holds no pointers of
 * this build, so it keeps working across builds. Both run at the top of a
 * MainLoop pass (g_avpe_frame_hook), before the world's frame: nothing is
 * halfway through an update. Only in a mission, with no menu up and no load
 * already asked for. A line at the top of the screen says what happened
 * (GScrollingTextManager::Print).
 *
 * Autosave, the same save under the names "Autosave 1" to "Autosave 3" in
 * turn: a minute into a mission, then every AVPE_AUTOSAVE minutes (default
 * 10; 0 turns it off), counting only time with no menu up, so a long pause
 * does not trigger one. Never on a level change or with a menu up, and only
 * with the PC layer on (AVPE_PC): the replay gates run without it, and an
 * autosave on the wall clock would make them differ from run to run. */
#include "pc_platform.h"
#include "avpe/guest.h"

#include <SDL.h>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <strings.h>

using namespace avpe;

extern "C" void (*g_avpe_frame_hook)(void);
extern "C" uint32_t g_avpe_frames, g_avpe_mission_frame;

namespace {

enum : uint32_t {
    SaveGameVA     = 0x0011FBB0,  /* eax: slot, ecx: save state; (dest, name, kind) stdcall */
    SaveListGetVA  = 0x0011F460,  /* eax: index (-1: rescan first), edi: save state -> name, 0 past the end */
    LevelLoadVA    = 0x0006A8E0,  /* (level) */
    StricmpVA      = 0x00147B00,  /* cdecl */
    PrintVA        = 0x000C01E0,  /* GScrollingTextManager::Print(manager, text), stdcall */
    HeapAllocVA    = 0x000DC4D0,  /* (heap, bytes, align) */
};
inline uint32_t SaveState() { return m32(0x002F676C); }
inline uint32_t LevelInfo() { return m32(0x002F67F0); }
inline bool InMission()     { return m32(0x002F6990) != 0; }   /* GMiniMap::pThe */
inline bool MenuUp()        { return m8(0x002F6935) != 0; }    /* the game is paused (a menu is up) */

const char kName[] = "Quicksave";
char s_cur[32] = "Quicksave";                              /* the name of the save being made or looked for */

/* guest buffers from the game heap, made once: the name, SaveGame's 260-byte
 * display text (a save menu's +0x2DC..+0x3E0: the save container's name, an
 * empty one makes a nameless container the list shows as an empty slot),
 * message texts */
uint32_t s_name, s_dest, s_msg[4];
int s_msgNext;

bool Buffers()
{
    if (s_name)
        return true;
    s_name = gcall(HeapAllocVA, 12, {0x002CC2E4, 32, 0x10});
    s_dest = gcall(HeapAllocVA, 12, {0x002CC2E4, 0x104, 0x10});
    for (uint32_t &m : s_msg)
        m = gcall(HeapAllocVA, 12, {0x002CC2E4, 128, 0x10});
    if (!s_name || !s_dest || !s_msg[3]) {
        s_name = 0;
        return false;
    }
    return true;
}

void Say(const char *text)
{
    std::fprintf(stderr, "[QUICKSAVE] %s (frame %u)\n", text, g_avpe_frames);
    const uint32_t mgr = m32(0x002F6914);
    if (!mgr || !s_msg[0])
        return;
    const uint32_t b = s_msg[s_msgNext];                  /* Print may keep the pointer while it shows */
    s_msgNext = (s_msgNext + 1) % 4;
    std::snprintf((char *)XBOX_PTR(b), 128, "%s", text);
    gcall(PrintVA, 8, {mgr, b}, regs().set(EAX, b).set(ECX, mgr));
}

int Stricmp(uint32_t a, uint32_t b) { return (int)gcall(StricmpVA, 0, {a, b}); }

/* The profile's save slots (the list GLoadGameMenu shows: a name per slot,
 * "" for an empty one; rescanned first). -> the slot named "Quicksave", or
 * with free, the first empty slot; -1 if there is none. */
int32_t FindSlot(uint32_t s, bool free)
{
    int32_t found = -1, empty = -1;
    gcall(SaveListGetVA, 0, {}, regs().set(EAX, 0xFFFFFFFFu).set(EDI, s));
    for (int32_t i = 0; i < 64; i++) {
        const uint32_t name = gcall(SaveListGetVA, 0, {}, regs().set(EAX, (uint32_t)i).set(EDI, s));
        if (!name)
            break;
        if (std::getenv("AVPE_QUICKSAVE_LOG"))
            std::fprintf(stderr, "[QUICKSAVE] slot %d: \"%.40s\"\n", i, (const char *)XBOX_PTR(name));
        if (!m8(name)) {
            if (empty < 0)
                empty = i;
        } else if (!strcasecmp((const char *)XBOX_PTR(name), s_cur)) {
            found = i;
        }
    }
    return found >= 0 ? found : free ? empty : -1;
}

/* GSavePacifyMenu's save kind: 0 or 2 when the name is one of the two
 * resource names (*0x30623C, *0x306240), else 1 */
uint32_t Kind(uint32_t name)
{
    if (!Stricmp(name, m32(m32(0x0030623C))))
        return 0;
    return Stricmp(name, m32(m32(0x00306240))) ? 1u : 2u;
}

/* the save named `name` (its slot, or the first empty one); `label` for the message */
void SaveAs(const char *name, const char *label)
{
    const uint32_t s = SaveState();
    if (!s || !Buffers()) {
        Say("Quicksave: no profile");
        return;
    }
    std::snprintf(s_cur, sizeof s_cur, "%s", name);
    std::memset((void *)XBOX_PTR(s_name), 0, 32);
    std::memcpy((void *)XBOX_PTR(s_name), s_cur, std::strlen(s_cur) + 1);
    m32(s + 0x14) = 0;                                     /* as GSavePacifyMenu */
    m32(s + 0x10) = 1;
    m32(s + 8) = 0;
    m32(s + 0xC) = 0;
    const int32_t slot = FindSlot(s, true);
    if (slot < 0) {
        Say("Save: no free save slot (delete one in Esc > Load)");
        return;
    }
    m32(s + 0x14) = 0;
    m32(s + 0x10) = 1;
    std::memset((void *)XBOX_PTR(s_dest), 0, 0x104);      /* the save's display text (its container's name, */
    std::memcpy((void *)XBOX_PTR(s_dest), s_cur, std::strlen(s_cur) + 1);   /* swprintf %hS in 0x11EFA0); empty names none */
    const uint32_t failed = gcall(SaveGameVA, 12, {s_dest, s_name, Kind(s_name)},
                                  regs().set(EAX, (uint32_t)slot).set(ECX, s));
    char msg[64];
    std::snprintf(msg, sizeof msg, failed ? "%s failed" : "%s", failed ? name : label);
    Say(msg);
}

void Save() { SaveAs(kName, "Quicksaved"); }

void Load()
{
    const uint32_t s = SaveState(), li = LevelInfo();
    if (!s || !li || !Buffers()) {
        Say("Quickload: no profile");
        return;
    }
    m32(s + 0x14) = 0;
    m32(s + 0x10) = 1;
    std::snprintf(s_cur, sizeof s_cur, "%s", kName);
    const int32_t slot = FindSlot(s, false);
    if (slot < 0) {
        Say("No quicksave yet (F5 saves)");
        return;
    }
    Say("Quickloading");
    gcall(LevelLoadVA, 4, {0x00306018});                   /* as GLoadPacifyMenu */
    m32(s + 0x14) = 0;
    m32(s + 8) = 0;
    m32(s + 0xC) = 0;
    m32(s + 0x10) = 1;
    m32(s) = 0xFFFFFFFFu;
    m32(li + 0x104) = (uint32_t)slot;
    m32(li + 0x210) |= 2;
}

/* AVPE_QUICKSAVE_AT=frame / AVPE_QUICKLOAD_AT=frame: the same without keys (tests) */
uint32_t EnvFrame(const char *name)
{
    const char *v = std::getenv(name);
    return v ? (uint32_t)std::strtoul(v, nullptr, 10) : 0;
}

int s_pending;                                              /* 5 or 9: a key went down since the last frame top */

/* autosave: seconds of play with no menu up since the mission went live / since the last one */
double s_playSecs, s_nextAt = -1;
uint32_t s_mission, s_lastTicks;
int s_autoNext;                                             /* 0..2: Autosave 1..3 in turn */

bool Autosave()
{
    static double every = -1, first = 60;
    if (every < 0) {                                        /* AVPE_AUTOSAVE_SECS / _FIRST: seconds, for tests */
        const char *e = std::getenv("AVPE_AUTOSAVE");
        every = (e ? std::atof(e) : 10) * 60;
        if ((e = std::getenv("AVPE_AUTOSAVE_SECS"))) every = std::atof(e);
        if ((e = std::getenv("AVPE_AUTOSAVE_FIRST"))) first = std::atof(e);
    }
    if (every <= 0 || !pc::Enabled()) return false;        /* the PC build only: never in the verification runs (no AVPE_PC) */
    const uint32_t now = SDL_GetTicks();
    const double dt = s_lastTicks ? (now - s_lastTicks) / 1000.0 : 0;
    s_lastTicks = now;
    if (!InMission() || !g_avpe_mission_frame) { s_mission = 0; return false; }
    if (g_avpe_mission_frame != s_mission) {               /* a mission went live (its briefing closed) */
        s_mission = g_avpe_mission_frame;
        s_playSecs = 0;
        s_nextAt = first;
    }
    const uint32_t li = LevelInfo();
    if (MenuUp() || !li || m32(li + 0x210)) return false;
    if (dt < 1.0) s_playSecs += dt;                         /* a load or a stall does not count */
    if (s_nextAt < 0 || s_playSecs < s_nextAt) return false;
    s_nextAt = s_playSecs + every;
    char name[16], label[32];
    std::snprintf(name, sizeof name, "Autosave %d", s_autoNext + 1);
    std::snprintf(label, sizeof label, "Autosaved (%s)", name);
    s_autoNext = (s_autoNext + 1) % 3;
    SaveAs(name, label);
    return true;
}

void FrameTop()
{
    pc::SelectFrameTop();                                   /* the drag box, Ctrl+A (pc_select.cpp) */
    if (Autosave()) return;
    bool f5 = s_pending == 5, f9 = s_pending == 9;
    s_pending = 0;
    static const uint32_t saveAt = EnvFrame("AVPE_QUICKSAVE_AT"), loadAt = EnvFrame("AVPE_QUICKLOAD_AT");
    f5 |= saveAt && g_avpe_frames == saveAt;
    f9 |= loadAt && g_avpe_frames == loadAt;
    if (!f5 && !f9)
        return;
    const uint32_t li = LevelInfo();
    if (!InMission() || MenuUp() || !li || m32(li + 0x210)) {
        std::fprintf(stderr, "[QUICKSAVE] %s ignored: %s (frame %u)\n", f5 ? "save" : "load",
                     !InMission() ? "no mission" : MenuUp() ? "a menu is up" : "a level change is pending", g_avpe_frames);
        return;
    }
    if (f9)
        Load();
    else
        Save();
}

} // namespace

void pc::QuickKey(int fkey) { s_pending = fkey; }

namespace {
struct Install {
    Install() { g_avpe_frame_hook = FrameTop; }
} s_install;

} // namespace
