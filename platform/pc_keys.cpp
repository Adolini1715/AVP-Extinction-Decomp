/* Rebindable keys (Options > Key Bindings).
 *
 * In a mission every key the game or the PC layer acts on is a DirectInput
 * code in s_keyCur (pc_input.cpp). Rebinding is a translation in front of
 * that: the physical key the player chose feeds the logical key the action
 * was made for, so Zono's own keyboard triggers, the pad sequences of the PC
 * layer (stances, orders, groups) and the PC hotkeys all follow a rebound key
 * without knowing about it. A default key whose action moved elsewhere goes
 * dead in missions (unless another action took it). Menus, the briefing and
 * the pause menu always use the keys as they are.
 *
 * Bindings are AVPE_KEY_<ACTION>=<key name> lines in avpe.ini (SDL's key
 * names: "J", "F6", "Keypad 4"), written as soon as a key is changed; only
 * keys that differ from the default are written. Shift, Ctrl, Alt, Esc and
 * are fixed: the modifiers carry the mouse controls and Esc must
 * always reach the menus. */
#include "pc_platform.h"
#include "pc_settings.h"

#include <SDL.h>
#include <cctype>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

namespace pc {

namespace {
struct Action { const char *ini, *label; uint8_t def; };
constexpr Action kActions[] = {
    {"SCROLL_UP", "Scroll up", 0x11},             {"SCROLL_LEFT", "Scroll left", 0x1E},
    {"SCROLL_DOWN", "Scroll down", 0x1F},         {"SCROLL_RIGHT", "Scroll right", 0x20},
    {"ABILITY", "Ability; Uplink, Shrine", 0x10}, {"ABILITY2", "Second ability", 0x12},
    {"AGGRESSIVE", "Stance: Aggressive", 0x2C},   {"DEFENSIVE", "Stance: Defensive", 0x2D},
    {"STAND", "Stance: Stand Ground", 0x2E},      {"NOATTACK", "Stance: No Attack", 0x2F},
    {"PATROL", "Order: Patrol", 0x14},            {"FOLLOW", "Order: Follow", 0x21},
    {"GATHER", "Order: Gather", 0x22},            {"EVENT", "Latest event", 0x39},
    {"BASE", "Base; Uplink confirm", 0x23},       {"CAMERA", "Camera presets", 0x13},
    {"GROUP1", "Group 1", 0x02},                  {"GROUP2", "Group 2", 0x03},
    {"GROUP3", "Group 3", 0x04},                  {"GROUP4", "Group 4", 0x05},
    {"QUICKSAVE", "Quicksave", 0x3F},             {"QUICKLOAD", "Quickload", 0x43},
    {"PICTURE", "Picture (Ctrl: mark)", 0x58},    {"PAUSE", "Pause (Start)", 0x19},
};
const int kN = (int)(sizeof kActions / sizeof kActions[0]);
constexpr bool Same(const char *a, const char *b) { return *a == *b && (*a == 0 || Same(a + 1, b + 1)); }
static_assert(Same(kActions[KA_SCROLL_UP].ini, "SCROLL_UP") && Same(kActions[KA_SCROLL_LEFT].ini, "SCROLL_LEFT") &&
              Same(kActions[KA_SCROLL_DOWN].ini, "SCROLL_DOWN") && Same(kActions[KA_SCROLL_RIGHT].ini, "SCROLL_RIGHT") &&
              Same(kActions[KA_ABILITY].ini, "ABILITY") && Same(kActions[KA_AGGRESSIVE].ini, "AGGRESSIVE") &&
              Same(kActions[KA_DEFENSIVE].ini, "DEFENSIVE") && Same(kActions[KA_STAND].ini, "STAND") &&
              Same(kActions[KA_NOATTACK].ini, "NOATTACK") && Same(kActions[KA_EVENT].ini, "EVENT") &&
              Same(kActions[KA_BASE].ini, "BASE") && Same(kActions[KA_CAMERA].ini, "CAMERA"), "KeyAct follows the table");
uint8_t s_bind[kN];
uint8_t s_map[256];                 /* physical -> logical in missions; 0 = dead */
bool s_loaded;

bool Fixed(int dik)
{
    return dik == 0x2A || dik == 0x36 || dik == 0x1D || dik == 0x9D || dik == 0x38 || dik == 0xB8 ||
           dik == 0x01 || dik == 0xDB || dik == 0xDC;   /* Shift Ctrl Alt Esc Windows */
}

void Rebuild()
{
    for (int i = 0; i < 256; i++) s_map[i] = (uint8_t)i;
    for (int a = 0; a < kN; a++)                            /* a default key that moved elsewhere: dead */
        if (s_bind[a] != kActions[a].def) s_map[kActions[a].def] = 0;
    for (int a = 0; a < kN; a++)                            /* the chosen key feeds the action's own key */
        s_map[s_bind[a]] = kActions[a].def;
}

void Load()
{
    s_loaded = true;
    for (int a = 0; a < kN; a++) {
        s_bind[a] = kActions[a].def;
        char name[48];
        snprintf(name, sizeof name, "AVPE_KEY_%s", kActions[a].ini);
        if (const char *v = getenv(name)) {
            int d = DikFromScancode(SDL_GetScancodeFromName(v));
            if (d && !Fixed(d)) s_bind[a] = (uint8_t)d;
            else fprintf(stderr, "[PC] %s=%s: not a key this build can bind\n", name, v);
        }
    }
    Rebuild();
}
} // namespace

int KeyActionCount() { if (!s_loaded) Load(); return kN; }
const char *KeyActionLabel(int a) { return a >= 0 && a < kN ? kActions[a].label : ""; }
int KeyActionKey(int a) { if (!s_loaded) Load(); return a >= 0 && a < kN ? s_bind[a] : 0; }
uint32_t KeyBindingsStamp()
{
    if (!s_loaded) Load();
    uint32_t h = 2166136261u;
    for (int a = 0; a < kN; a++) h = (h ^ s_bind[a]) * 16777619u;
    return h;
}
bool KeyScrollDefault()
{
    if (!s_loaded) Load();
    for (int a = KA_SCROLL_UP; a <= KA_SCROLL_RIGHT; a++)
        if (s_bind[a] != kActions[a].def) return false;
    return true;
}

/* a key's name for a sentence ("Num 4" for the pad's 4, "Enter" for Return) */
const char *KeyCapName(int dik)
{
    static char buf[32];
    std::string n = DikName(dik);
    if (n.rfind("Keypad ", 0) == 0) n = "Num " + n.substr(7);
    if (n == "Return") n = "Enter";
    snprintf(buf, sizeof buf, "%s", n.c_str());
    return buf;
}

/* three characters at most, for the face of a key cap */
const char *KeyCapShort(int dik)
{
    static char buf[8];
    const std::string n = KeyCapName(dik);
    std::string s;
    if (n == "Space") s = "SPC";
    else if (n == "Enter") s = "ENT";
    else if (n == "Backspace") s = "BKS";
    else if (n == "Up") s = "^";
    else if (n == "Down") s = "v";
    else if (n == "Left") s = "<";
    else if (n == "Right") s = ">";
    else if (n.rfind("Num ", 0) == 0) s = "N" + n.substr(4);
    else s = n;
    if (s.size() > 3) s.resize(3);
    for (char &c : s) c = (char)toupper((unsigned char)c);
    snprintf(buf, sizeof buf, "%s", s.c_str());
    return buf;
}

bool KeyActionIsDefault(int a) { return KeyActionKey(a) == (a >= 0 && a < kN ? kActions[a].def : 0); }

/* the other action on the same key, or -1 */
int KeyActionConflict(int a)
{
    if (!s_loaded) Load();
    for (int b = 0; b < kN; b++)
        if (b != a && s_bind[b] == s_bind[a]) return b;
    return -1;
}

/* dik 0: back to the default. Returns false for a fixed key. */
bool KeyActionSet(int a, int dik)
{
    if (!s_loaded) Load();
    if (a < 0 || a >= kN) return false;
    if (!dik) dik = kActions[a].def;
    if (Fixed(dik)) return false;
    s_bind[a] = (uint8_t)dik;
    Rebuild();
    fprintf(stderr, "[PC] key %s -> %s\n", kActions[a].ini, DikName(dik));
    return true;
}

/* the pause menu's Key Bindings pages: a key another action had goes to
 * that action's old key instead, so no two actions share one */
static const char *const kShort[] = {
    "Scroll Up", "Scroll Left", "Scroll Down", "Scroll Right", "Ability", "Ability 2", "Aggressive", "Defensive",
    "Stand Ground", "No Attack", "Patrol", "Follow", "Gather", "Go To Event", "Go To Base", "Camera",
    "Group 1", "Group 2", "Group 3", "Group 4", "Quicksave", "Quickload", "Picture", "Pause",
};
static_assert(sizeof kShort / sizeof kShort[0] == sizeof kActions / sizeof kActions[0], "a short label per action");
int KeyActionGroup(int a)
{
    static const uint8_t g[] = {0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 2, 2, 2, 0, 0, 0, 2, 2, 2, 2, 3, 3, 3, 3};
    return a >= 0 && a < kN ? g[a] : 3;
}
const char *KeyActionShort(int a) { return a >= 0 && a < kN ? kShort[a] : ""; }

bool KeyActionAssign(int a, int dik)
{
    if (!s_loaded) Load();
    if (a < 0 || a >= kN) return false;
    if (!dik) dik = kActions[a].def;
    if (Fixed(dik)) return false;
    const int old = s_bind[a];
    for (int b = 0; b < kN; b++)
        if (b != a && s_bind[b] == dik) {
            s_bind[b] = (uint8_t)old;
            fprintf(stderr, "[PC] key %s -> %s (swapped)\n", kActions[b].ini, DikName(old));
        }
    return KeyActionSet(a, dik);
}

void KeyActionsReset()
{
    for (int a = 0; a < kN; a++) s_bind[a] = kActions[a].def;
    Rebuild();
}

/* the lines SaveSettings writes (the changed keys only) */
void KeyIniLines(std::vector<std::string> &out)
{
    if (!s_loaded) Load();
    for (int a = 0; a < kN; a++)
        if (s_bind[a] != kActions[a].def)
            out.push_back(std::string("AVPE_KEY_") + kActions[a].ini + "=" + DikName(s_bind[a]));
}

/* physical keys -> what the game and the PC layer read, in missions */
void KeysTranslate(uint8_t *cur)
{
    if (!s_loaded) Load();
    uint8_t out[256] = {};
    for (int p = 0; p < 256; p++)
        if (cur[p] && s_map[p]) out[s_map[p]] = 1;
    memcpy(cur, out, 256);
}

} // namespace pc
