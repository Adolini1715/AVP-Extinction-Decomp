/* PC input: keyboard, mouse and SDL game controllers behind the game's
 * platform input object (COSInput; CXBOXInput on Xbox).
 *
 * GInputDevice asks its COSInput two things each frame: Poll(), which
 * returns the devices present as a mask (1 keyboard, 2 mouse, 4 gamepad),
 * and GetInput(out, device, button, previousFrame), which answers one key of
 * one trigger. The Xbox build only ever reports the gamepad, but the input
 * layouts it loads still carry the PC build's keyboard and mouse triggers
 * (camera on the arrows and keypad, Esc to pause, Shift+Esc to quit, the
 * pointer on the mouse, typed text). Reporting the keyboard and mouse here
 * makes those triggers live again, as they were on Zono's PC build:
 *
 *   keyboard: button = DirectInput key code (DIK_*); result byte 1/0
 *   mouse:    buttons 0-2; axes 4, 5, 6 = x, y, wheel motion since the last
 *             frame as a float, in 1/10000 pointer pixels (the pointers add
 *             axis * 10000 to their screen position; the mission pointer
 *             twice, see Sample)
 *
 * The front end binds only gamepad buttons, so keys no active keyboard
 * trigger claims also press gamepad buttons (Enter = A, Esc = B, arrows =
 * d-pad, ...). A controller connected through SDL is the Xbox gamepad. */
#include "pc_platform.h"
#include "pc_settings.h"
#include "avpe/guest.h"

#include <SDL.h>
#include <cstdio>
#include <cstdlib>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <initializer_list>
#include <string>

using namespace avpe;
extern "C" uint32_t g_avpe_frames;

namespace pc {
bool MovieActive();                                     /* pc_movie.cpp */
void MovieSkip();

/* ---- DirectInput key codes for SDL scancodes ---------------------------- */
static uint8_t s_dik[SDL_NUM_SCANCODES];
static void InitDik()
{
    static bool done;
    if (done)
        return;
    done = true;
    struct { SDL_Scancode sc; uint8_t dik; } map[] = {
        {SDL_SCANCODE_ESCAPE, 0x01}, {SDL_SCANCODE_1, 0x02}, {SDL_SCANCODE_2, 0x03}, {SDL_SCANCODE_3, 0x04},
        {SDL_SCANCODE_4, 0x05}, {SDL_SCANCODE_5, 0x06}, {SDL_SCANCODE_6, 0x07}, {SDL_SCANCODE_7, 0x08},
        {SDL_SCANCODE_8, 0x09}, {SDL_SCANCODE_9, 0x0A}, {SDL_SCANCODE_0, 0x0B}, {SDL_SCANCODE_MINUS, 0x0C},
        {SDL_SCANCODE_EQUALS, 0x0D}, {SDL_SCANCODE_BACKSPACE, 0x0E}, {SDL_SCANCODE_TAB, 0x0F},
        {SDL_SCANCODE_Q, 0x10}, {SDL_SCANCODE_W, 0x11}, {SDL_SCANCODE_E, 0x12}, {SDL_SCANCODE_R, 0x13},
        {SDL_SCANCODE_T, 0x14}, {SDL_SCANCODE_Y, 0x15}, {SDL_SCANCODE_U, 0x16}, {SDL_SCANCODE_I, 0x17},
        {SDL_SCANCODE_O, 0x18}, {SDL_SCANCODE_P, 0x19}, {SDL_SCANCODE_LEFTBRACKET, 0x1A},
        {SDL_SCANCODE_RIGHTBRACKET, 0x1B}, {SDL_SCANCODE_RETURN, 0x1C}, {SDL_SCANCODE_LCTRL, 0x1D},
        {SDL_SCANCODE_A, 0x1E}, {SDL_SCANCODE_S, 0x1F}, {SDL_SCANCODE_D, 0x20}, {SDL_SCANCODE_F, 0x21},
        {SDL_SCANCODE_G, 0x22}, {SDL_SCANCODE_H, 0x23}, {SDL_SCANCODE_J, 0x24}, {SDL_SCANCODE_K, 0x25},
        {SDL_SCANCODE_L, 0x26}, {SDL_SCANCODE_SEMICOLON, 0x27}, {SDL_SCANCODE_APOSTROPHE, 0x28},
        {SDL_SCANCODE_GRAVE, 0x29}, {SDL_SCANCODE_LSHIFT, 0x2A}, {SDL_SCANCODE_BACKSLASH, 0x2B},
        {SDL_SCANCODE_Z, 0x2C}, {SDL_SCANCODE_X, 0x2D}, {SDL_SCANCODE_C, 0x2E}, {SDL_SCANCODE_V, 0x2F},
        {SDL_SCANCODE_B, 0x30}, {SDL_SCANCODE_N, 0x31}, {SDL_SCANCODE_M, 0x32}, {SDL_SCANCODE_COMMA, 0x33},
        {SDL_SCANCODE_PERIOD, 0x34}, {SDL_SCANCODE_SLASH, 0x35}, {SDL_SCANCODE_RSHIFT, 0x36},
        {SDL_SCANCODE_KP_MULTIPLY, 0x37}, {SDL_SCANCODE_LALT, 0x38}, {SDL_SCANCODE_SPACE, 0x39},
        {SDL_SCANCODE_CAPSLOCK, 0x3A}, {SDL_SCANCODE_F1, 0x3B}, {SDL_SCANCODE_F2, 0x3C}, {SDL_SCANCODE_F3, 0x3D},
        {SDL_SCANCODE_F4, 0x3E}, {SDL_SCANCODE_F5, 0x3F}, {SDL_SCANCODE_F6, 0x40}, {SDL_SCANCODE_F7, 0x41},
        {SDL_SCANCODE_F8, 0x42}, {SDL_SCANCODE_F9, 0x43}, {SDL_SCANCODE_F10, 0x44},
        {SDL_SCANCODE_NUMLOCKCLEAR, 0x45}, {SDL_SCANCODE_SCROLLLOCK, 0x46}, {SDL_SCANCODE_KP_7, 0x47},
        {SDL_SCANCODE_KP_8, 0x48}, {SDL_SCANCODE_KP_9, 0x49}, {SDL_SCANCODE_KP_MINUS, 0x4A},
        {SDL_SCANCODE_KP_4, 0x4B}, {SDL_SCANCODE_KP_5, 0x4C}, {SDL_SCANCODE_KP_6, 0x4D},
        {SDL_SCANCODE_KP_PLUS, 0x4E}, {SDL_SCANCODE_KP_1, 0x4F}, {SDL_SCANCODE_KP_2, 0x50},
        {SDL_SCANCODE_KP_3, 0x51}, {SDL_SCANCODE_KP_0, 0x52}, {SDL_SCANCODE_KP_PERIOD, 0x53},
        {SDL_SCANCODE_F11, 0x57}, {SDL_SCANCODE_F12, 0x58}, {SDL_SCANCODE_KP_ENTER, 0x9C},
        {SDL_SCANCODE_RCTRL, 0x9D}, {SDL_SCANCODE_KP_DIVIDE, 0xB5}, {SDL_SCANCODE_PRINTSCREEN, 0xB7},
        {SDL_SCANCODE_RALT, 0xB8}, {SDL_SCANCODE_PAUSE, 0xC5}, {SDL_SCANCODE_HOME, 0xC7},
        {SDL_SCANCODE_UP, 0xC8}, {SDL_SCANCODE_PAGEUP, 0xC9}, {SDL_SCANCODE_LEFT, 0xCB},
        {SDL_SCANCODE_RIGHT, 0xCD}, {SDL_SCANCODE_END, 0xCF}, {SDL_SCANCODE_DOWN, 0xD0},
        {SDL_SCANCODE_PAGEDOWN, 0xD1}, {SDL_SCANCODE_INSERT, 0xD2}, {SDL_SCANCODE_DELETE, 0xD3},
        {SDL_SCANCODE_LGUI, 0xDB}, {SDL_SCANCODE_RGUI, 0xDC}, {SDL_SCANCODE_APPLICATION, 0xDD},
    };
    for (auto &m : map)
        s_dik[m.sc] = m.dik;
}

/* the DirectInput code of an SDL scancode (0: none), and a key's name (pc_keys.cpp) */
int DikFromScancode(int sc) { InitDik(); return sc > 0 && sc < SDL_NUM_SCANCODES ? s_dik[sc] : 0; }
const char *DikName(int dik)
{
    InitDik();
    for (int sc = 1; sc < SDL_NUM_SCANCODES; sc++)
        if (s_dik[sc] == dik) return SDL_GetScancodeName((SDL_Scancode)sc);
    return "?";
}

/* ---- live state (from SDL events) and the per-frame samples the game reads */
static uint8_t s_keyLive[256], s_keyCur[256], s_keyPrev[256];
static uint8_t s_keyPhys[256], s_keyPhysPrev[256];          /* before the rebinding (pc_keys.cpp): the menus' key rows, Ctrl+A */
static uint8_t s_btnLive, s_btnCur, s_btnPrev;              /* mouse buttons, bit n = button n */
/* went down since the last sample: a press and release between two polls
 * (a quick click while the game polls slowly, as in the briefing's loop)
 * still reads as pressed for one sample */
static uint8_t s_keyHit[256], s_btnHit;
static float s_motion[3];                                   /* mouse x, y, wheel since the last Poll */
static float s_axisCur[3], s_axisPrev[3];
static int s_mouseX = -1, s_mouseY = -1;                    /* the cursor in window coordinates */
static bool s_mouseMoved;
static int s_wheelSteps;                                    /* wheel notches since the last Poll */
static SDL_GameController *s_controller;
/* Which the player used last, for Automatic prompts: a pad button or a
 * stick or trigger pushed past half way makes it the pad, a key or a mouse
 * button the keyboard (moving the mouse does not count). A pad connected
 * starts as the pad. */
static bool s_padLast;
/* the pad's type for the prompt style (pc_prompts.cpp), -1 for the keyboard
 * and mouse (no pad, or they were used last) */
int ControllerType()
{
    if (!s_controller || !s_padLast) return -1;
#if SDL_VERSION_ATLEAST(2, 0, 12)
    return (int)SDL_GameControllerGetType(s_controller);
#else
    return 0;
#endif
}
static bool s_overlayInput;
static bool s_rightIsB;                                     /* in play the right button is pad B */
static bool s_mouseAsPad;                                   /* Shift / Alt held: mouse buttons are pad A / B */
static int s_leftRoute, s_rightRoute;                       /* where a press goes, fixed when it goes down: 0 none, 1 mouse, 2 pad */                                 /* the settings overlay has the input this frame */

/* Typed text goes to GInputDevice's character queue (the TEXT trigger's
 * handler drains it): what the PC build's window procedure did with WM_CHAR,
 * Backspace and Enter included. */
static uint32_t s_chars[64];
static int s_numChars;
static void QueueChar(uint32_t c)
{
    if (s_numChars < 64)
        s_chars[s_numChars++] = c;
}
static void FlushChars()
{
    uint32_t dev = m32(0x002F6824);                         /* GInputDevice::pThe */
    for (int i = 0; dev && i < s_numChars; i++)
        gcall(0x000C2930, 4, {s_chars[i]}, regs().set(EBX, dev + 0x38));   /* m_Chars.Add(c) */
    s_numChars = 0;
}

void HandleEvent(const void *p)
{
    const SDL_Event &ev = *(const SDL_Event *)p;
    InitDik();
    /* F11 or Alt+Enter: window or fullscreen (not a game key); here, so the scripted input does it too */
    if (ev.type == SDL_KEYDOWN && !ev.key.repeat) {
        const bool f11 = ev.key.keysym.scancode == SDL_SCANCODE_F11 || ev.key.keysym.sym == SDLK_F11;
        const bool enter = ev.key.keysym.scancode == SDL_SCANCODE_RETURN || ev.key.keysym.sym == SDLK_RETURN;
        const bool alt = (ev.key.keysym.mod & KMOD_ALT) || s_keyLive[0x38] || s_keyLive[0xB8];
        if (f11 || (enter && alt)) { ToggleFullscreen(); return; }
    }
    if (getenv("AVPE_PC_INPUTLOG") && (ev.type == SDL_MOUSEBUTTONDOWN || ev.type == SDL_KEYDOWN))
        fprintf(stderr, "[PC] event %s (frame %u)\n", ev.type == SDL_KEYDOWN ? "key" : "button", g_avpe_frames);
    switch (ev.type) {
    case SDL_KEYDOWN:
    case SDL_KEYUP:
        if (ev.type == SDL_KEYDOWN && !(ev.key.keysym.scancode >= SDL_SCANCODE_F1 && ev.key.keysym.scancode <= SDL_SCANCODE_F12))
            s_padLast = false;                              /* the F keys (settings, pictures) do not count */
        if (uint8_t d = s_dik[ev.key.keysym.scancode]) {
            s_keyLive[d] = ev.type == SDL_KEYDOWN;
            if (ev.type == SDL_KEYDOWN) s_keyHit[d] = 1;
        }
        if (ev.type == SDL_KEYDOWN && (ev.key.keysym.sym == SDLK_BACKSPACE || ev.key.keysym.sym == SDLK_RETURN))
            QueueChar(ev.key.keysym.sym == SDLK_BACKSPACE ? 8 : 13);
        break;
    case SDL_TEXTINPUT:
        for (const char *c = ev.text.text; *c; c++)
            if ((uint8_t)*c >= 0x20 && (uint8_t)*c < 0x7F)
                QueueChar((uint8_t)*c);
        break;
    case SDL_MOUSEBUTTONDOWN:
    case SDL_MOUSEBUTTONUP: {
        if (ev.type == SDL_MOUSEBUTTONDOWN) s_padLast = false;
        int b = ev.button.button == SDL_BUTTON_LEFT ? 0 : ev.button.button == SDL_BUTTON_RIGHT ? 1
              : ev.button.button == SDL_BUTTON_MIDDLE ? 2 : -1;
        if (b >= 0 && b < 2 && S().swapMouse) b ^= 1;      /* Controls > Swap Buttons (left-handed) */
        if (b >= 0) {
            if (ev.type == SDL_MOUSEBUTTONDOWN) { s_btnLive |= 1u << b; s_btnHit |= 1u << b; }
            else s_btnLive &= ~(1u << b);
        }
        break;
    }
    case SDL_MOUSEMOTION: {
        s_mouseX = ev.motion.x;
        s_mouseY = ev.motion.y;
        s_mouseMoved = true;
        /* window pixels to the game's screen (640x480, or wider: WideOffset) */
        int w = WindowWidth() > 0 ? WindowWidth() : 640, h = WindowHeight() > 0 ? WindowHeight() : 480;
        s_motion[0] += ev.motion.xrel * (640.0f + 2 * WideOffset()) / w;
        s_motion[1] += ev.motion.yrel * 480.0f / h;
        break;
    }
    case SDL_MOUSEWHEEL:
        s_motion[2] += ev.wheel.y * 120.0f;                 /* DirectInput reports 120 per notch */
        s_wheelSteps += ev.wheel.y;
        break;
    case SDL_CONTROLLERDEVICEADDED:
        if (!s_controller && (s_controller = SDL_GameControllerOpen(ev.cdevice.which))) {
            fprintf(stderr, "[PC] controller: %s\n", SDL_GameControllerName(s_controller));
            s_padLast = true;
        }
        break;
    case SDL_CONTROLLERBUTTONDOWN:
        s_padLast = true;
        break;
    case SDL_CONTROLLERAXISMOTION:
        if (ev.caxis.value > 16384 || ev.caxis.value < -16384) s_padLast = true;
        break;
    case SDL_CONTROLLERDEVICEREMOVED:
        if (s_controller && ev.cdevice.which == SDL_JoystickInstanceID(SDL_GameControllerGetJoystick(s_controller))) {
            SDL_GameControllerClose(s_controller);
            s_controller = nullptr;
        }
        break;
    case SDL_WINDOWEVENT:
        if (ev.window.event == SDL_WINDOWEVENT_FOCUS_LOST) {
            std::memset(s_keyLive, 0, sizeof s_keyLive);
            s_btnLive = 0;
        }
        break;
    }
}


/* ---- button prompts ------------------------------------------------------
 * The game writes the pad's buttons into its texts as glyphs of its font
 * (0xA9 X, 0xAA B, 0xAB Y, 0xAC A, 0xAD Black, 0xAE right trigger, 0xAF
 * left trigger, 0xB0 White, 0xB1-0xB4 D-pad up / down / left / right, '{'
 * left stick, '}' right stick). With keyboard prompts (Options > PC Settings >
 * Prompts: Keyboard / mouse, or Automatic while the keyboard and mouse
 * were used last), the on-screen messages (GScrollingTextManager::
 * Print, hooked below) show the PC keys instead. The decompiled sources
 * stay as Zono wrote them: the swap happens at that call, in this layer. The words are the ones the tutorials'
 * sentences need: "pull and hold [Alt], then press [X]" is a stance. */
/* A stance key needs no Alt on the PC (Z X C V set it on their own), and Alt+Z is the NVIDIA
 * overlay's own hotkey: "hold [Alt], then press [Z]" becomes "press [Z]" for the stance keys. */
static void DropAltForStances(std::string &out, const std::string *words, int n)
{
    for (int k = 0; k < n; k++) {
        const std::string &w = words[k];
        for (size_t pos = out.find(w); pos != std::string::npos; pos = out.find(w, pos + 1)) {
            const size_t from = pos > 48 ? pos - 48 : 0;
            const size_t alt = out.rfind("[Alt]", pos);
            if (alt == std::string::npos || alt < from) continue;
            const std::string between = out.substr(alt + 5, pos - (alt + 5));
            if (between.find('.') != std::string::npos || between.find('[') != std::string::npos) continue;   /* (another key or sentence between) */
            size_t s = std::string::npos;
            for (const char *h : {"holding ", "Holding ", "hold ", "Hold "}) {
                const size_t p = out.rfind(h, alt);
                if (p != std::string::npos && alt - p <= strlen(h) + 1 && (s == std::string::npos || p < s)) s = p;
            }
            if (s == std::string::npos) continue;
            const bool cap = out[s] == 'H';
            const bool ing = out.compare(s, 3, "hol") == 0 || out.compare(s, 3, "Hol") == 0 ? out.compare(s + 4, 3, "ing") == 0 : false;
            const std::string with = std::string(cap ? "P" : "p") + (ing ? "ressing " : "ress ");
            out.replace(s, pos - s, with);
            pos = s + with.size();
        }
    }
}

static const char *PromptFilter(const char *t)
{
    if (!KeyPrompts()) return nullptr;
    bool any = false;
    for (const char *p = t; *p; p++) {
        unsigned char c = (unsigned char)*p;
        if ((c >= 0xA9 && c <= 0xB4) || c == '{' || c == '}') { any = true; break; }
    }
    if (any && getenv("AVPE_PC_INPUTLOG")) fprintf(stderr, "[PC] prompt text: %.60s\n", t);
    if (!any) return nullptr;
    static std::string out;
    out.clear();
    auto word = [](int action) { return std::string("[") + KeyCapName(KeyActionKey(action)) + "]"; };   /* the key bound now */
    for (const char *p = t; *p; p++) {
        unsigned char c = (unsigned char)*p;
        switch (c) {
        case 0xA9: out += word(KA_BASE); break;
        case 0xAA: out += "[Right Click]"; break;
        case 0xAB: out += word(KA_EVENT); break;
        case 0xAC: out += "[Left Click]"; break;
        case 0xAD: out += word(KA_ABILITY); break;
        case 0xAE: out += "[Alt]"; break;
        case 0xAF: out += "[Shift]"; break;
        case 0xB0: out += "[Ctrl]"; break;
        case 0xB1: out += word(KA_AGGRESSIVE); break;
        case 0xB2: out += word(KA_STAND); break;
        case 0xB3: out += word(KA_NOATTACK); break;
        case 0xB4: out += word(KA_DEFENSIVE); break;
        case '{':
            if (KeyScrollDefault()) out += "[WASD]";
            else out += std::string("[") + KeyCapName(KeyActionKey(KA_SCROLL_UP)) + " " + KeyCapName(KeyActionKey(KA_SCROLL_LEFT)) + " " +
                        KeyCapName(KeyActionKey(KA_SCROLL_DOWN)) + " " + KeyCapName(KeyActionKey(KA_SCROLL_RIGHT)) + "]";
            break;
        case '}': out += "[the mouse]"; break;
        default: out += (char)c; break;
        }
    }
    auto swap = [](std::string &s, const char *a, const char *b) {
        for (size_t i; (i = s.find(a)) != std::string::npos;) s.replace(i, strlen(a), b);
    };
    swap(out, "pull and hold", "hold");
    swap(out, "Pull and hold", "Hold");
    swap(out, "pulling and holding", "holding");
    swap(out, "press the D-pad (any direction)", "press [1], [2], [3] or [4]");
    swap(out, "with the directional pad", "with [1]-[4]");
    swap(out, "double-tap [Left Click]", "double-click");
    {
        const std::string stance[4] = {word(KA_AGGRESSIVE), word(KA_DEFENSIVE), word(KA_STAND), word(KA_NOATTACK)};
        DropAltForStances(out, stance, 4);
    }
    return out.c_str();
}

/* ---- keys that also press gamepad buttons --------------------------------
 * Only while no keyboard trigger active in the current input mode uses the
 * key: in a mission Esc is the PC build's Pause and the arrows move the
 * camera; in the front end (gamepad bindings only) they navigate. */
enum PadBit : uint16_t { PadUp = 1, PadDown = 2, PadLeft = 4, PadRight = 8, PadStart = 0x10, PadBack = 0x20 };
enum PadAnalog { PadA, PadB, PadX, PadY, PadBlack, PadWhite, PadLT, PadRT };
/* where: 0 everywhere, 1 only in mission play, 2 everywhere but mission
 * play, 3 whenever a mission is loaded (menus over it too). Mission
 * play: a mission is loaded and the mouse drives the game's
 * pointer (no menu, briefing, intro or Uplink screen has it). There the
 * keyboard follows a modern RTS layout (ModernKeys below) instead of
 * standing in for the pad; elsewhere the keys navigate as on the pad.
 * force: press the button even though a PC trigger claims the key (Shift
 * is claimed only for Shift+Esc). */
struct KeyPad { uint8_t dik; uint16_t bit; int8_t analog; uint8_t where; bool force; };
static const KeyPad kKeyPad[] = {
    {0xC8, PadUp, -1, 2}, {0xD0, PadDown, -1, 2}, {0xCB, PadLeft, -1, 2}, {0xCD, PadRight, -1, 2},
    {0x1C, 0, PadA, 0}, {0x9C, 0, PadA, 0}, {0x39, 0, PadA, 2},           /* Enter, Space */
    {0x01, 0, PadB, 0}, {0x0E, 0, PadB, 0},                                /* Esc, Backspace */
    {0x2D, 0, PadX, 2}, {0x15, 0, PadY, 2},                                /* X, Y */
    {0x0F, PadBack, -1, 2}, {0x19, PadStart, -1, 0},                       /* Tab = Back, P = Start */
    /* mission play */
    {0x10, 0, PadBlack, 3},                                                /* Q: special ability / open, close the Uplink */
    {0x2A, 0, PadLT, 1, true}, {0x36, 0, PadLT, 1, true},                  /* Shift (hold): the left trigger */
    {0x38, 0, PadRT, 1},                                                   /* Alt (hold): the right trigger */
    {0x39, 0, PadY, 1},                                                    /* Space: latest event */
    {0x23, 0, PadX, 3},                                                    /* H: home base; confirms an Uplink / Shrine order */
};

/* Mission-play keys that are a short pad sequence (a hotkey for something
 * the pad does as hold-a-button-then-press-another), run one step a frame
 * group at a time:
 *   Z X C V   stance: Aggressive, Defensive, Stand Ground, No Attack
 *             (right trigger + up / right / down / left)
 *   T F G     order: Patrol, Follow, Gather (right trigger + A / X / Y)
 *   E         second ability (left trigger + Black: Predator heal, Queen egg sack, ...)
 *   1 2 3 4   select group 1-4 (D-pad up / right / down / left)
 *   Ctrl+1-4  make the selection group 1-4 (White + that direction)
 * WASD scroll the camera like the arrows; the middle button dragged turns
 * and tilts it like keypad 7/9 and 2/0. */
static uint16_t s_padButtons;
static uint8_t s_padAnalog[8];
static int16_t s_padStick[4];
static int16_t s_scriptStick[2];                            /* scripted input's left stick (tests): held until "stick 0 0" */
struct PadStep { uint16_t bits; uint8_t analog; uint8_t frames; };   /* analog: a mask of PadAnalog bits */
static PadStep s_macro[8];
static int s_macroN, s_macroAt, s_macroLeft;
static void StartMacro(std::initializer_list<PadStep> steps)
{
    if (s_macroAt < s_macroN)
        return;                                             /* one at a time */
    s_macroN = 0;
    for (const PadStep &st : steps) if (s_macroN < 8) s_macro[s_macroN++] = st;
    s_macroAt = 0;
    s_macroLeft = s_macro[0].frames;
}
static void Hold(uint8_t modAnalog, uint16_t bits, uint8_t analog)
{
    StartMacro({{0, modAnalog, 4}, {bits, (uint8_t)(modAnalog | analog), 4}, {0, modAnalog, 3}});
}
static void ModernKeys(bool play)
{
    static bool wasPlay;
    if (!play) {
        wasPlay = false;
        s_macroAt = s_macroN;
        return;
    }
    auto hit = [](int dik) { return s_keyCur[dik] && !s_keyPrev[dik]; };
    if (wasPlay) {                                          /* not on a key already down when play began */
        static const uint8_t dirs[4] = {PadUp, PadRight, PadDown, PadLeft};
        static const uint8_t stance[4] = {0x2C, 0x2D, 0x2E, 0x2F};
        for (int i = 0; i < 4; i++)
            if (hit(stance[i])) Hold(1 << PadRT, dirs[i], 0);
        if (hit(0x14)) Hold(1 << PadRT, 0, 1 << PadA);      /* T Patrol */
        if (hit(0x21)) Hold(1 << PadRT, 0, 1 << PadX);      /* F Follow */
        if (hit(0x22)) Hold(1 << PadRT, 0, 1 << PadY);      /* G Gather */
        if (hit(0x12)) Hold(1 << PadLT, 0, 1 << PadBlack);  /* E second ability */
        bool ctrl = s_keyCur[0x1D] || s_keyCur[0x9D], shift = s_keyCur[0x2A] || s_keyCur[0x36];
        if (ctrl && s_keyPhys[0x1E] && !s_keyPhysPrev[0x1E]) SelectAllKey();   /* Ctrl+A (the physical A, whatever scroll left is): pc_select.cpp */
        for (int i = 0; i < 4; i++)
            if (hit(0x02 + i)) {
                if (ctrl && shift) GroupAddKey(i);          /* Shift+Ctrl+N: add to group N (pc_select.cpp) */
                else if (ctrl) Hold(1 << PadWhite, dirs[i], 0);
                else { StartMacro({{dirs[i], 0, 4}, {0, 0, 2}}); GroupTapKey(i); }
            }
    }
    wasPlay = true;
    if (s_macroAt < s_macroN) {
        s_padButtons |= s_macro[s_macroAt].bits;
        for (int i = 0; i < 8; i++)
            if (s_macro[s_macroAt].analog & (1 << i)) s_padAnalog[i] = 0xFF;
        if (--s_macroLeft <= 0 && ++s_macroAt < s_macroN)
            s_macroLeft = s_macro[s_macroAt].frames;
    }
}
/* the group sequences of pc_select.cpp (select group n, or make it from the selection) */
void PadGroupMacro(int n, bool make)
{
    static const uint8_t dirs[4] = {PadUp, PadRight, PadDown, PadLeft};
    if (n < 0 || n > 3) return;
    if (make) Hold(1 << PadWhite, dirs[n], 0);
    else StartMacro({{dirs[n], 0, 4}, {0, 0, 2}});
}
bool PadMacroIdle() { return s_macroAt >= s_macroN; }
extern "C" void avpe_session_key(int mark);
void SessionKeys(const uint8_t *cur, const uint8_t *prev)
{
    if (cur[0x58] && !prev[0x58]) avpe_session_key(cur[0x1D] || cur[0x9D]);   /* Ctrl+F12 marks */
}

/* The command wheel (right trigger held: stance on the d-pad, orders on the
 * face buttons) made clickable: while Alt holds it open, a left click on one
 * of its labels presses that label's button. The panel is in the game's
 * 640x480 screen at the 4:3 origin, the same for every species and aspect
 * (measured from a 16:9 frame). The game's own pointer aims (the mouse is
 * relative in play). Elsewhere Alt+click keeps its pad meaning. */
static struct { uint16_t bits; uint8_t analog; int frames; } s_wheelPick;
/* Which item is under (x, y): d-pad bit, or analog index + 16; -1 none, 0 panel but no item. */
static int CommandWheelItem(float x, float y)
{
    if (y < 255 || y > 372 || x < -5 || x > 405)
        return -1;
    if (x < 240) {                                          /* stance: around the d-pad at (133, 306) */
        float nx = (x - 133) / 64, ny = (y - 306) / 33;
        if (nx * nx + ny * ny < 0.08f) return 0;
        if (std::fabs(nx) > std::fabs(ny)) return nx > 0 ? PadRight : PadLeft;   /* Defensive / No Attack */
        return ny < 0 ? PadUp : PadDown;                    /* Aggressive / Stand Ground */
    }
    static const struct { float x, y; int item; } kOrders[] = {
        {291, 277, 16 + PadY}, {279, 313, 16 + PadX}, {349, 313, 16 + PadB}, {300, 351, 16 + PadA},   /* Gather Follow Waypoint Patrol */
    };
    int best = 0; float bd = 1e9f;
    for (auto &o : kOrders) {
        float d = (x - o.x) * (x - o.x) + (y - o.y) * (y - o.y);
        if (d < bd) { bd = d; best = o.item; }
    }
    return best;
}
/* The labels' boxes (same coordinates as CommandWheelItem) for the hover highlight. */
static bool CommandWheelRect(int item, float r[4])
{
    static const struct { int item; float x0, y0, x1, y1; } kBoxes[] = {
        {PadUp, 86, 264, 180, 282}, {PadLeft, 52, 289, 107, 321}, {PadRight, 157, 298, 238, 318}, {PadDown, 82, 327, 192, 346},
        {16 + PadY, 250, 266, 332, 290}, {16 + PadX, 250, 293, 306, 335}, {16 + PadB, 310, 293, 387, 335}, {16 + PadA, 265, 339, 340, 363},
    };
    for (auto &b : kBoxes)
        if (b.item == item) { r[0] = b.x0; r[1] = b.y0; r[2] = b.x1; r[3] = b.y1; return true; }
    return false;
}
static bool s_wheelOpen;                                    /* Alt held in play this poll */
/* For the renderer while Alt holds the wheel open: the game's pointer (the
 * game hides its own while the wheel is up) and the hovered label's box, in
 * the game's screen coordinates (-ox .. 640 + ox). */
bool CommandWheelCursor(float &x, float &y, float box[4], bool &hover)
{
    float px, py;
    if (!s_wheelOpen || !GamePointerPos(px, py))
        return false;
    x = px; y = py; hover = false;
    int item = CommandWheelItem(px, py);
    hover = item > 0 && CommandWheelRect(item, box);
    return true;
}
static bool CommandWheelClick(bool play)
{
    bool alt = play && s_keyCur[0x38];
    s_wheelOpen = alt;
    if (s_wheelPick.frames > 0) {                           /* the pick stays pressed a few polls */
        s_padButtons |= s_wheelPick.bits;
        if (s_wheelPick.analog != 0xFF) s_padAnalog[s_wheelPick.analog] = 0xFF;
        s_wheelPick.frames--;
    }
    float px, py;
    if (!alt || !GamePointerPos(px, py))
        return false;
    int item = CommandWheelItem(px, py);
    if ((s_btnCur & 1) && !(s_btnPrev & 1) && getenv("AVPE_PC_INPUTLOG"))
        fprintf(stderr, "[PC] alt+click at pointer %.0f,%.0f item %d (frame %u)\n", px, py, item, g_avpe_frames);
    if (item < 0)
        return false;                                       /* not over the wheel: Alt+click as before */
    if ((s_btnCur & 1) && !(s_btnPrev & 1) && item > 0) {
        s_wheelPick.bits = item < 16 ? (uint16_t)item : 0;
        s_wheelPick.analog = item >= 16 ? (uint8_t)(item - 16) : 0xFF;
        s_wheelPick.frames = 4;
        if (getenv("AVPE_PC_INPUTLOG"))
            fprintf(stderr, "[PC] command wheel pick %d at %.0f,%.0f (frame %u)\n", item, px, py, g_avpe_frames);
    }
    return true;                                            /* over the panel: the click is the wheel's */
}

/* WASD as the arrows, and a middle-button drag as the keypad camera keys,
 * folded into this frame's keys before the game's triggers read them. */
static bool s_dragTurn;
static bool s_dragPan;                                      /* a right-drag is panning: the pointer stays */
static float s_drag[2];                                     /* this frame's mouse motion, game pixels */
static void RemapKeys(bool play)
{
    s_dragTurn = play && (s_btnCur & 4);
    if (!play)
        return;
    s_keyCur[0xC8] |= s_keyCur[0x11];                       /* W up */
    s_keyCur[0xCB] |= s_keyCur[0x1E];                       /* A left */
    s_keyCur[0xD0] |= s_keyCur[0x1F];                       /* S down */
    s_keyCur[0xCD] |= s_keyCur[0x20];                       /* D right */
    /* Keys scroll at full speed at once and stop dead. The camera eases its
     * focus towards the target speed (GAvPCamera::ProcessMovePhysics,
     * XYAccel / XYDecel from the level): right for a stick, a lag on keys
     * ("I have to wait for the camera to move"). While a scroll key is held,
     * and until the focus has stopped after it, the camera's two rates are
     * raised; the level's own come back after. */
    {
        static uint32_t cam;
        static float acc, dec;
        static int settle;
        uint32_t c = m32(0x002F6AF4);                       /* GAvPCamera::pThe */
        bool key = s_keyCur[0xC8] || s_keyCur[0xCB] || s_keyCur[0xD0] || s_keyCur[0xCD];
        /* Two keys at once: each arrow's trigger calls GAvPCamera::Move for
         * its own direction (Input_Move, 0x00029DF0), and each call replaces
         * the focus's target velocity, so the last key won and W+A went
         * only one way. With two (not opposite) held, the arrows are kept
         * from the game and the one Move gets both, scaled so a diagonal is
         * no faster than a straight scroll. */
        int kx = (s_keyCur[0xCD] ? 1 : 0) - (s_keyCur[0xCB] ? 1 : 0);
        int ky = (s_keyCur[0xD0] ? 1 : 0) - (s_keyCur[0xC8] ? 1 : 0);
        if (c && kx && ky) {
            s_keyCur[0xC8] = s_keyCur[0xCB] = s_keyCur[0xD0] = s_keyCur[0xCD] = 0;
            const float k = 0.75f * 0.70710678f;            /* the key rate (c_KeyRate), per axis on a diagonal */
            float fx = kx * k, fy = ky * k;
            uint32_t bx, by;
            std::memcpy(&bx, &fx, 4);
            std::memcpy(&by, &fy, 4);
            uint32_t ebx = g_ebx, ecx = g_ecx, edx = g_edx, esi = g_esi, edi = g_edi, eax = g_eax;
            g_eax = c;
            gcall(0x00029EF0, 8, {bx, by});                 /* GAvPCamera::Move(x, y) */
            g_ebx = ebx; g_ecx = ecx; g_edx = edx; g_esi = esi; g_edi = edi; g_eax = eax;
        }
        if (cam && c != cam) cam = 0;                       /* a new level: nothing to put back */
        if (c && key) {
            if (!cam) { cam = c; acc = mf(c + 0x11C); dec = mf(c + 0x120); }
            mf(c + 0x11C) = 1.0e6f;
            mf(c + 0x120) = 1.0e6f;
            settle = 4;
        } else if (cam && c == cam && --settle <= 0) {
            mf(c + 0x11C) = acc;
            mf(c + 0x120) = dec;
            cam = 0;
        }
    }
    if (s_dragTurn) {
        float dx = s_drag[0], dy = s_drag[1];
        if (dx < -0.5f) s_keyCur[0x47] = 1;                 /* keypad 7, 9: turn */
        if (dx > 0.5f) s_keyCur[0x49] = 1;
        if (dy < -0.5f) s_keyCur[0x50] = 1;                 /* keypad 2, 0: tilt */
        if (dy > 0.5f) s_keyCur[0x52] = 1;
    }
}

static bool s_claimed[256];
static void FindClaimedKeys()
{
    std::memset(s_claimed, 0, sizeof s_claimed);
    uint32_t dev = m32(0x002F6824);                         /* GInputDevice::pThe */
    if (!dev)
        return;
    uint32_t mode = m32(dev + 0x94), data = m32(dev + 0x48);
    int32_t n = (int32_t)m32(dev + 0x4C);
    for (int32_t i = 0; i < n && i < 4096; i++) {
        uint32_t h = data + 16 * i;
        if (!(m32(h) & mode))
            continue;
        uint32_t t = m32(h + 4);
        for (int k = 0, nk = m8(t + 0x10); k < nk; k++) {
            uint32_t key = t + 0x14 + 4 * k;
            if ((m8(key + 2) & 1) && m16(key) < 256)
                s_claimed[m16(key)] = true;
        }
    }
}


extern "C" { uint16_t g_avpe_virt_pad_buttons; uint8_t g_avpe_virt_pad_analog[8]; }
static void SamplePad()
{
    s_padButtons = 0;
    std::memset(s_padAnalog, 0, sizeof s_padAnalog);
    std::memset(s_padStick, 0, sizeof s_padStick);
    bool play = m32(0x002F6990) != 0 && !MenuMouseActive();  /* GMiniMap::pThe: a mission is loaded */
    RemapKeys(play);
    FindClaimedKeys();
    if (getenv("AVPE_PC_STATELOG")) {                       /* the keys Zono's keyboard triggers claim, per input mode */
        static uint32_t lastMode = ~0u;
        uint32_t dev = m32(0x002F6824), mode = dev ? m32(dev + 0x94) : 0;
        if (mode != lastMode) {
            fprintf(stderr, "[PC] mode %X claims keys:", mode);
            for (int i = 0; i < 256; i++) if (s_claimed[i]) fprintf(stderr, " %02X", i);
            fprintf(stderr, "\n");
            uint32_t data = dev ? m32(dev + 0x48) : 0;
            for (int32_t i = 0, n = dev ? (int32_t)m32(dev + 0x4C) : 0; i < n && i < 4096; i++) {
                uint32_t h = data + 16 * i, t = m32(h + 4);
                if (!(m32(h) & mode) || !t) continue;
                fprintf(stderr, "[PC]   trigger %X id %08X handler %X keys", t, m32(t), m32(h + 12));
                for (int k = 0, nk = m8(t + 0x10); k < nk; k++)
                    fprintf(stderr, " %d:%X/%X", m8(t + 0x16 + 4 * k), m16(t + 0x14 + 4 * k), m8(t + 0x17 + 4 * k));
                fprintf(stderr, "\n");
            }
        }
        lastMode = mode;
    }
    /* Esc on the Dropship Uplink or the Shrine closes it (as Q, the pad's
     * Black, does) instead of pausing the game behind it; the press stays
     * hidden from the game until Esc is let go, so the same press cannot
     * pause once the screen has closed. */
    {
        static bool escCloses;
        static int blackFrames;
        if (!s_keyCur[0x01])
            escCloses = false;
        else if (!escCloses && s_keyCur[0x01] && !s_keyPrev[0x01] && OrderingMenuUp() && m32(0x002F6990)) {
            escCloses = true;
            blackFrames = 4;                                /* a short press of Black */
            fprintf(stderr, "[PC] Esc closes the Uplink / Shrine (frame %u)\n", g_avpe_frames);
        }
        if (escCloses)
            s_keyCur[0x01] = 0;
        if (blackFrames > 0) {
            blackFrames--;
            s_padAnalog[PadBlack] = 0xFF;
        }
    }
    /* A key presses its gamepad button only if it went down while no
     * keyboard trigger claimed it: Esc opens the pause menu through the PC
     * Pause trigger, and the same press, still held when the menu's input
     * mode (where Esc is unclaimed) takes over, must not also be B there and
     * close the menu again. */
    static bool padKey[256];
    for (const KeyPad &kp : kKeyPad) {
        if (!s_keyCur[kp.dik])
            padKey[kp.dik] = false;
        else if (!s_keyPrev[kp.dik])
            padKey[kp.dik] = !s_claimed[kp.dik];
    }
    for (const KeyPad &kp : kKeyPad) {
        if (kp.where == 1 && !play || kp.where == 2 && play || kp.where == 3 && !m32(0x002F6990) || !s_keyCur[kp.dik])
            continue;
        if (!kp.force && (s_claimed[kp.dik] || !padKey[kp.dik]))
            continue;
        s_padButtons |= kp.bit;
        if (kp.analog >= 0)
            s_padAnalog[kp.analog] = 0xFF;
    }
    /* The mission intro (a camera fly-over before play) takes only the pad: its
     * "Press A to Skip Intro" button (GSkipLevelIntro, shown after 1.5 s) skips
     * on A, and Esc there was B, which nothing used, so Esc did nothing for the
     * first part of every mission. The button wants two presses (the first
     * shows "Press A to Skip Intro", the second skips), so while it exists one
     * Esc is A, a pause, A: Esc skips the intro, as it does in PC games. (P
     * still pauses.) */
    {
        static bool introEsc;
        static int introSeq = -1;                           /* frames into the A, pause, A sequence */
        if (!s_keyCur[0x01])
            introEsc = false;
        else if (!s_keyPrev[0x01] && !s_claimed[0x01] && m32(0x002F6990)) {
            introEsc = false;
            for (uint32_t i = 1; i < 0x8000u && !introEsc; i++) {
                uint32_t ob = m32(0x00289E40u + 4 * i);
                introEsc = ob >= 0x1000u && ob < 0x03FF0000u && m32(ob) == 0x00235E54u   /* GSkipLevelIntro vtable */
                           && (m8(ob + 0x10C) & 4);                         /* its intro flag: Activate skips only with it */
            }
            if (introEsc) {
                fprintf(stderr, "[PC] Esc skips the mission intro (frame %u)\n", g_avpe_frames);
                introSeq = 0;
            }
        }
        if (introEsc)
            s_padAnalog[PadB] = 0;                          /* the held Esc is not B meanwhile */
        if (introSeq >= 0) {
            if (introSeq < 4 || (introSeq >= 10 && introSeq < 14))
                s_padAnalog[PadA] = 0xFF;
            if (++introSeq >= 14)
                introSeq = -1;
        }
    }
    ModernKeys(play);
    if (GroupSequenceActive()) {                            /* Shift / Alt still held from Shift+Ctrl+N: not the triggers */
        s_padAnalog[PadLT] = 0;
        s_padAnalog[PadRT] = 0;
    }
    {   /* AVPE_SESSION: F12 takes a picture, Ctrl+F12 marks a problem (time and picture) (pc_soak.cpp) */
        extern void SessionKeys(const uint8_t *cur, const uint8_t *prev);
        SessionKeys(s_keyCur, s_keyPrev);
    }
    /* Shift (left trigger) or Alt (right trigger) held: the mouse buttons are
     * the pad's A and B, the way the pad combines them: Shift+left click adds
     * a unit to the selection, Shift+right click attack-moves, Alt+right
     * click sets a waypoint. Zono's PC mouse bindings know no modifiers. */
    s_mouseAsPad = play && (s_keyCur[0x2A] || s_keyCur[0x36] || s_keyCur[0x38]);
    /* A press keeps the route it started on until it comes up. Deciding it every frame from
     * the modifiers split one click between the two: a left drag started without Alt and
     * finished with Alt (or the other way round) never showed the game its release, and the
     * game's group drag stayed stuck on (issue #2: "holding Alt while clicking or drag clicking
     * units ... stuck making the group unit click drag"). */
    auto route = [&](int &r, int bit) {
        const bool cur = s_btnCur & bit, prev = s_btnPrev & bit;
        if (cur && !prev) r = s_mouseAsPad ? 2 : 1;
        else if (!cur && !prev) r = 0;
    };
    route(s_leftRoute, 1);
    route(s_rightRoute, 2);
    if (getenv("AVPE_PC_INPUTLOG") && (s_btnCur & 3))
        fprintf(stderr, "[PC] mouse %X play %d shift %d alt %d (frame %u)\n", s_btnCur, play, s_keyCur[0x2A], s_keyCur[0x38], g_avpe_frames);
    bool wheelClick = CommandWheelClick(play);
    {   /* the drag box (pc_select.cpp): a left press not taken by the HUD, the minimap or the wheel */
        float mx, my;
        bool eligible = s_leftRoute != 2 && !wheelClick && !MenuMouseTakesClick() && !MiniMapPointer(mx, my);
        SelectFrame(play, eligible, s_btnCur & 1, s_btnPrev & 1, s_keyCur[0x1D] || s_keyCur[0x9D]);
    }
    if (s_leftRoute == 2 && (s_btnCur & 1) && !wheelClick)
        s_padAnalog[PadA] = 0xFF;
    /* The right button is always the pad's B in play: the default action at
     * the pointer (move, attack, pick up, take a trophy, repair, heal). Zono's
     * PC right-button binding does less (no trophies). */
    s_rightIsB = play;
    /* Right-drag pans the camera; a right click (no drag) is still the order,
     * given when the button comes up. With Shift or Alt (attack-move,
     * waypoint) the right button is B at once, as before. The pan moves the
     * focus against the drag ("grab the ground"), turned to the camera's
     * heading as GAvPCamera::Move turns the stick, sized so the ground moves
     * about as far as the cursor at the current zoom. */
    {
        static int state;                                   /* 0 idle, 1 pressed (not yet a drag), 2 panning */
        static float moved;
        static int clickFrames;
        static float held[2];                               /* motion since the press, until it counts as a drag */
        static bool carry;
        const bool down = play && (s_btnCur & 2), wasDown = play && (s_btnPrev & 2);
        if (s_rightRoute == 2) {
            state = 0;
            if (down) s_padAnalog[PadB] = 0xFF;
        } else {
            if (down && !wasDown) { state = 1; moved = 0; held[0] = held[1] = 0; }
            if (!down && state) {
                if (state == 1) clickFrames = 3;            /* a click: the order, now */
                else fprintf(stderr, "[PC] right-drag pan ended (frame %u)\n", g_avpe_frames);
                state = 0;
            }
            if (state == 1) {
                moved += std::fabs(s_drag[0]) + std::fabs(s_drag[1]);
                held[0] += s_drag[0]; held[1] += s_drag[1];
                if (moved > 6.0f) {
                    state = 2; carry = true;
                    fprintf(stderr, "[PC] right-drag pans the camera (frame %u)\n", g_avpe_frames);
                }
            }
            uint32_t c = m32(0x002F6AF4);                   /* GAvPCamera::pThe */
            /* Smoothing: a mouse reports whole counts, so at high frame rates a
             * slow diagonal arrives as alternating sideways and vertical steps,
             * and the view zig-zagged along the axes (playtest: "snapping to one
             * of four directions"). The drag goes into a pending motion that the
             * view takes up over about 40 ms, as other RTS camera drags do; it
             * keeps going for that long after the button comes up.
             * AVPE_PC_DRAG_SMOOTH=0 applies each frame's motion at once. */
            static float pend[2];
            static uint64_t lastTick;
            static float tau = -1.0f;
            if (tau < 0.0f) { const char *e = getenv("AVPE_PC_DRAG_SMOOTH"); tau = e ? (float)atof(e) / 1000.0f : 0.040f; }
            if (carry) { pend[0] = held[0]; pend[1] = held[1]; carry = false; }   /* the drag starts where the press did */
            else if (state == 2) { pend[0] += s_drag[0]; pend[1] += s_drag[1]; }
            else if (state == 1 || !c) { pend[0] = pend[1] = 0.0f; }
            const uint64_t now = SDL_GetTicks64();
            const float dt = lastTick ? std::min(0.1f, (now - lastTick) / 1000.0f) : 0.0f;
            lastTick = now;
            float take = tau > 0.0f ? 1.0f - std::exp(-dt / tau) : 1.0f;
            float step[2] = {pend[0] * take, pend[1] * take};
            if (std::fabs(pend[0]) < 0.02f && std::fabs(pend[1]) < 0.02f) step[0] = pend[0], step[1] = pend[1];
            pend[0] -= step[0]; pend[1] -= step[1];
            static int panLog = -1;
            if (panLog < 0) panLog = getenv("AVPE_PC_PANLOG") != nullptr;
            if (panLog && (step[0] != 0.0f || step[1] != 0.0f))
                fprintf(stderr, "[PC] pan step %.3f,%.3f (frame %u)\n", step[0], step[1], g_avpe_frames);
            if (c && (step[0] != 0.0f || step[1] != 0.0f)) {
                float ox = mf(c + 0x13C), oy = mf(c + 0x140), oz = mf(c + 0x144);
                float dist = std::sqrt(ox * ox + oy * oy + oz * oz);
                float fov = mf(c + 0x118);
                float fovRad = fov > 3.2f ? fov * 3.14159265f / 180.0f : fov;   /* degrees or radians */
                /* Grab the ground: the focus moves by exactly what the ground under the pointer would
                 * move for this much mouse, so the map stays under the hand. The view looks down at
                 * an angle, so a pixel up or down the screen covers more ground than a pixel sideways
                 * (1 / sin of the tilt at the centre, more toward the top): with one scale for both,
                 * as before, an up-down drag moved the map only 3/4 as far as the hand and a diagonal
                 * drag slid off toward the sideways axis (measured, pcsmoke rightdrag_gain). G() is
                 * the ground point (right, forward of the focus) seen at u, v pixels from the screen
                 * centre: the ray through that pixel met with the focus's ground plane. */
                float tpp = 2.0f * std::tan(fovRad * 0.5f) / 480.0f;            /* tangent per game pixel */
                float H = std::max(0.05f * dist, std::fabs(oz)), dh = std::sqrt(std::max(0.0f, dist * dist - H * H));
                auto G = [&](float u, float v, float &gx, float &gy) {
                    float den = std::max(0.2f * H, H - tpp * v * dh);           /* never past the horizon */
                    float t = H * dist / den;
                    gx = t * tpp * u;
                    gy = -dh + t * (dh + tpp * v * H) / dist;
                };
                float ppx = 320.0f, ppy = 240.0f;
                GamePointerPos(ppx, ppy);
                float u = ppx - 320.0f, v = 240.0f - ppy, g0x, g0y, g1x, g1y;
                G(u, v, g0x, g0y);
                G(u + step[0], v - step[1], g1x, g1y);
                /* The rotation below is the stick's (GAvPCamera::Move): its y axis points from the
                 * focus back to the eye, so "forward" is minus y. Until v0.1.1 the forward part went in
                 * with the stick's sign: left-right grabbed the map but up-down pushed it the other
                 * way, so a diagonal drag went off along the wrong diagonal and only the four straight
                 * directions felt right (playtest: "the vertical axis should be inverted", "only 4
                 * directions"). Measured against the ground under the pointer (pcsmoke rightdrag_gain). */
                float sx = g0x - g1x, sy = -(g0y - g1y);
                float a = std::atan2(-ox, oy);              /* the heading, as Move takes it (eye - focus = Offset) */
                float cs = std::cos(a), sn = std::sin(a);
                mf(c + 0x10C) += cs * sx - sn * sy;
                mf(c + 0x110) += sn * sx + cs * sy;
                m32(c + 0x148) = 0;                         /* stop following a unit, as Move does */
            }
            s_dragPan = state == 2;
            if (clickFrames > 0) {
                clickFrames--;
                s_padAnalog[PadB] = 0xFF;
            }
        }
    }
    /* The mission briefing (GExitMissionGoalsButton, 0x00069F50) runs a
     * modal loop in input mode 8 that ends on START: a click, Enter or Space
     * end it too. */
    if (uint32_t dev = m32(0x002F6824))
        if (m32(dev + 0x94) == 8 && ((s_btnCur & 1) || s_keyCur[0x1C] || s_keyCur[0x9C] || s_keyCur[0x39]))
            s_padButtons |= PadStart;
        else if (m32(dev + 0x94) == 8 && getenv("AVPE_PLAYTEST")) {   /* the play tester closes it (no frames run here) */
            static unsigned polls;
            if (++polls % 40 == 20) s_padButtons |= PadStart;
        }
    /* the menu mouse: right button = Back, a click with nothing to point
     * at = A, wheel and slider steps = d-pad taps */
    if (MenuMouseActive()) {
        if (s_btnCur & 2)
            s_padAnalog[PadB] = 0xFF;
        if (MenuMouseClickA())
            s_padAnalog[PadA] = 0xFF;
        s_padButtons |= MenuMousePadBits();
    }
    if (SDL_GameController *c = s_controller) {
        auto btn = [c](SDL_GameControllerButton b) { return SDL_GameControllerGetButton(c, b) != 0; };
        if (btn(SDL_CONTROLLER_BUTTON_DPAD_UP)) s_padButtons |= PadUp;
        if (btn(SDL_CONTROLLER_BUTTON_DPAD_DOWN)) s_padButtons |= PadDown;
        if (btn(SDL_CONTROLLER_BUTTON_DPAD_LEFT)) s_padButtons |= PadLeft;
        if (btn(SDL_CONTROLLER_BUTTON_DPAD_RIGHT)) s_padButtons |= PadRight;
        if (btn(SDL_CONTROLLER_BUTTON_START)) s_padButtons |= PadStart;
        if (btn(SDL_CONTROLLER_BUTTON_BACK)) s_padButtons |= PadBack;
        if (btn(SDL_CONTROLLER_BUTTON_LEFTSTICK)) s_padButtons |= 0x40;
        if (btn(SDL_CONTROLLER_BUTTON_RIGHTSTICK)) s_padButtons |= 0x80;
        const SDL_GameControllerButton face[6] = {SDL_CONTROLLER_BUTTON_A, SDL_CONTROLLER_BUTTON_B,
            SDL_CONTROLLER_BUTTON_X, SDL_CONTROLLER_BUTTON_Y,
            SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, SDL_CONTROLLER_BUTTON_LEFTSHOULDER};   /* Black, White */
        for (int i = 0; i < 6; i++)
            if (btn(face[i])) s_padAnalog[i] = 0xFF;
        /* the triggers add to the keyboard's (Shift is LT, Alt is RT, and the
         * stance / order / ability keys hold them): with a controller plugged in,
         * an assignment here left them at the resting trigger's 0, so the Alt
         * order panel never showed and those keys did nothing */
        uint8_t lt = (uint8_t)(SDL_GameControllerGetAxis(c, SDL_CONTROLLER_AXIS_TRIGGERLEFT) >> 7);
        uint8_t rt = (uint8_t)(SDL_GameControllerGetAxis(c, SDL_CONTROLLER_AXIS_TRIGGERRIGHT) >> 7);
        if (lt > s_padAnalog[PadLT]) s_padAnalog[PadLT] = lt;
        if (rt > s_padAnalog[PadRT]) s_padAnalog[PadRT] = rt;
        auto ax = [c](SDL_GameControllerAxis a, bool flip) {
            int v = SDL_GameControllerGetAxis(c, a);
            if (flip) v = -v - 1;                           /* SDL: down is positive; Xbox: up is */
            return (int16_t)(v < -32768 ? -32768 : v > 32767 ? 32767 : v);
        };
        s_padStick[0] = ax(SDL_CONTROLLER_AXIS_LEFTX, false);
        s_padStick[1] = ax(SDL_CONTROLLER_AXIS_LEFTY, true);
        s_padStick[2] = ax(SDL_CONTROLLER_AXIS_RIGHTX, false);
        s_padStick[3] = ax(SDL_CONTROLLER_AXIS_RIGHTY, true);
    }
    if (s_scriptStick[0] || s_scriptStick[1]) {
        s_padStick[0] = s_scriptStick[0];
        s_padStick[1] = s_scriptStick[1];
    }
    /* a virtual controller for the play tester (pc_playtest.cpp): pressed on top of everything else */
    s_padButtons |= g_avpe_virt_pad_buttons;
    for (int i = 0; i < 8; i++)
        if (g_avpe_virt_pad_analog[i]) s_padAnalog[i] = g_avpe_virt_pad_analog[i];
}

/* AVPE_PC_INPUT=<file>: scripted input for tests, read like AVPE_PAD (lines
 * appended while the game runs, one at a time):
 *   key <SDL key name>[+<name>...] [ms]   hold keys (default 150 ms)
 *   click <button 0-2> [ms]               hold a mouse button
 *   move <dx> <dy>                        move the mouse (window pixels)
 *   moveto <x> <y>                        put the cursor at a window position
 *   wheel <notches> */
#include <sys/time.h>
static void ScriptedInput()
{
    static FILE *f;
    static uint64_t until;
    static SDL_Event release[8];
    static int nrelease;
    const char *path = getenv("AVPE_PC_INPUT");
    if (!path)
        return;
    timeval tv;
    gettimeofday(&tv, nullptr);
    uint64_t now = (uint64_t)tv.tv_sec * 1000 + tv.tv_usec / 1000;
    if (until) {
        if (now < until)
            return;
        for (int i = 0; i < nrelease; i++)
            HandleEvent(&release[i]);
        nrelease = 0;
        until = 0;
        return;                                             /* a frame with everything up */
    }
    if (!f) {
        static bool tried;
        f = fopen(path, "rb");
        if (!tried) fprintf(stderr, "[PC] scripted input from %s: %s\n", path, f ? "open" : "cannot open");
        tried = true;
        if (!f) return;
    }
    char line[160], what[16] = "", a[128] = "", b[32] = "";
    /* Lines are appended while the game runs. The Windows C runtime keeps a
     * stream at end of file even after clearerr, so on an empty read the
     * file is reopened at the offset reached. */
    static long pos;
    if (!fgets(line, sizeof line, f)) {
        fclose(f);
        f = fopen(path, "rb");
        if (f) fseek(f, pos, SEEK_SET);
        return;
    }
    pos = ftell(f);
    if (sscanf(line, "%15s %127s %31s", what, a, b) < 2)
        return;
    SDL_Event ev{};
    unsigned hold = b[0] ? (unsigned)atoi(b) : 150;
    if (!strcmp(what, "key")) {
        for (char *u = a; *u; u++) if (*u == '_') *u = ' ';          /* Left_Ctrl */
        for (char *t = strtok(a, "+"); t && nrelease < 8; t = strtok(nullptr, "+")) {
            ev = SDL_Event{};
            ev.type = SDL_KEYDOWN;
            ev.key.keysym.scancode = SDL_GetScancodeFromName(t);
            HandleEvent(&ev);
            ev.type = SDL_KEYUP;
            release[nrelease++] = ev;
        }
        until = now + hold;
    } else if (!strcmp(what, "keydown") || !strcmp(what, "keyup")) {   /* held across lines */
        for (char *u = a; *u; u++) if (*u == '_') *u = ' ';
        ev.type = what[3] == 'd' ? SDL_KEYDOWN : SDL_KEYUP;
        ev.key.keysym.scancode = SDL_GetScancodeFromName(a);
        HandleEvent(&ev);
    } else if (!strcmp(what, "mousedown") || !strcmp(what, "mouseup")) {   /* held across lines */
        ev.type = what[5] == 'd' ? SDL_MOUSEBUTTONDOWN : SDL_MOUSEBUTTONUP;
        ev.button.button = (uint8_t)(atoi(a) == 0 ? SDL_BUTTON_LEFT : atoi(a) == 1 ? SDL_BUTTON_RIGHT : SDL_BUTTON_MIDDLE);
        HandleEvent(&ev);
    } else if (!strcmp(what, "click")) {
        ev.type = SDL_MOUSEBUTTONDOWN;
        ev.button.button = (uint8_t)(atoi(a) == 0 ? SDL_BUTTON_LEFT : atoi(a) == 1 ? SDL_BUTTON_RIGHT : SDL_BUTTON_MIDDLE);
        HandleEvent(&ev);
        ev.type = SDL_MOUSEBUTTONUP;
        release[nrelease++] = ev;
        until = now + hold;
    } else if (!strcmp(what, "move")) {
        ev.type = SDL_MOUSEMOTION;
        ev.motion.xrel = atoi(a);
        ev.motion.yrel = atoi(b);
        HandleEvent(&ev);
    } else if (!strcmp(what, "moveto")) {
        ev.type = SDL_MOUSEMOTION;
        ev.motion.x = atoi(a);
        ev.motion.y = atoi(b);
        HandleEvent(&ev);
    } else if (!strcmp(what, "pointer")) {                 /* the game's own pointer to game coordinates (tests) */
        float px, py;
        if (GamePointerPos(px, py)) {
            int w = WindowWidth() > 0 ? WindowWidth() : 640, h = WindowHeight() > 0 ? WindowHeight() : 480;
            ev.type = SDL_MOUSEMOTION;
            ev.motion.x = s_mouseX; ev.motion.y = s_mouseY;
            ev.motion.xrel = (int)std::lround((atof(a) - px) * w / (640.0f + 2 * WideOffset()) / std::max(0.01f, S().mouse));
            ev.motion.yrel = (int)std::lround((atof(b) - py) * h / 480.0f / std::max(0.01f, S().mouse));
            HandleEvent(&ev);
        }
    } else if (!strcmp(what, "where")) {                   /* log the game's pointer and its input type (tests) */
        float px = -1, py = -1;
        uint32_t ptr = m32(0x002F6AEC);
        GamePointerPos(px, py);
        uint32_t gp = GamePointerObject();
        fprintf(stderr, "[PC] pointer at %.0f,%.0f type %u world %.3f,%.3f (frame %u)\n", px, py, ptr ? m32(ptr + 0x22C) : 0,
                gp ? mf(gp + 0x1A8) : 0.0f, gp ? mf(gp + 0x1AC) : 0.0f, g_avpe_frames);
    } else if (!strcmp(what, "cam")) {                     /* log the camera's focus and velocity (tests) */
        uint32_t c = m32(0x002F6AF4);
        if (c)
            fprintf(stderr, "[PC] camera at %.2f,%.2f vel %.2f,%.2f acc %.1f fov %.3f dist %.2f (frame %u)\n", mf(c + 0x10C), mf(c + 0x110),
                    mf(c + 0x164), mf(c + 0x168), mf(c + 0x11C), mf(c + 0x118),
                    std::sqrt(mf(c + 0x13C) * mf(c + 0x13C) + mf(c + 0x140) * mf(c + 0x140) + mf(c + 0x144) * mf(c + 0x144)), g_avpe_frames);
    } else if (!strcmp(what, "stick")) {                   /* the pad's left stick, -32768..32767, until "stick 0 0" */
        s_scriptStick[0] = (int16_t)atoi(a);
        s_scriptStick[1] = (int16_t)atoi(b);
    } else if (!strcmp(what, "wheel")) {
        ev.type = SDL_MOUSEWHEEL;
        ev.wheel.y = atoi(a);
        HandleEvent(&ev);
    }
    line[strcspn(line, "\r\n")] = 0;
    fprintf(stderr, "[PC] input '%s' (frame %u)\n", line, g_avpe_frames);
}

/* Once a frame, from Poll: last frame's sample becomes the previous one. */
static void Sample()
{
    static bool init;
    if (!init) {
        init = true;
        InitDik();
        if (SDL_InitSubSystem(SDL_INIT_GAMECONTROLLER) != 0)
            fprintf(stderr, "[PC] SDL game controllers: %s\n", SDL_GetError());
        if (!getenv("AVPE_PC_NOGRAB"))
            SDL_SetRelativeMouseMode(SDL_TRUE);              /* the game draws its own pointer */
    }
    /* A modal loop (the mission briefing) polls input without presenting:
     * the window's events would go unread and the window would hang. */
    static uint32_t lastPresent = ~0u;
    if (PresentCount() == lastPresent) {
        IdleWindow();
        SDL_Delay(5);                                       /* and don't spin a core */
    }
    lastPresent = PresentCount();
    if (getenv("AVPE_PC_STATELOG")) {                       /* input mode and minimap mode changes */
        static uint32_t last = ~0u;
        uint32_t dev = m32(0x002F6824), mm = m32(0x002F6990);
        uint32_t st = (dev ? m32(dev + 0x94) : 0) | (mm ? (uint32_t)m8(mm + 0x25D) << 24 | (uint32_t)m8(mm + 0x25E) << 16 : 0);
        if (st != last)
            fprintf(stderr, "[PC] state mode %X minimap %X/%X rect %.0f,%.0f %.0fx%.0f (frame %u)\n", st & 0xFFFF, st >> 24, (st >> 16) & 0xFF,
                    mm ? mf(mm + 0xF88) : 0, mm ? mf(mm + 0xF8C) : 0, mm ? mf(mm + 0xF70) : 0, mm ? mf(mm + 0xF74) : 0, g_avpe_frames);
        last = st;
    }
    ScriptedInput();
    std::memcpy(s_keyPrev, s_keyCur, sizeof s_keyCur);
    for (int i = 0; i < 256; i++) s_keyCur[i] = s_keyLive[i] | s_keyHit[i];
    std::memcpy(s_keyPhysPrev, s_keyPhys, sizeof s_keyPhys);
    std::memcpy(s_keyPhys, s_keyCur, sizeof s_keyCur);
    if (m32(0x002F6990) != 0 && !MenuMouseActive())
        KeysTranslate(s_keyCur);                            /* in a mission: the rebound keys (pc_keys.cpp) */
    std::memset(s_keyHit, 0, sizeof s_keyHit);
    s_btnPrev = s_btnCur;
    s_btnCur = s_btnLive | s_btnHit;
    s_btnHit = 0;
    /* a Key Bindings row of the menus waiting for its key takes them all (pc_settings_menu.cpp) */
    const bool bindKeys = MenuKeysFrame(s_keyPhys, s_keyPhysPrev,
                                        s_controller && SDL_GameControllerGetButton(s_controller, SDL_CONTROLLER_BUTTON_A),
                                        s_controller && SDL_GameControllerGetButton(s_controller, SDL_CONTROLLER_BUTTON_B), s_btnCur, s_btnPrev);
    if (!bindKeys) {
        if (s_keyCur[0x3F] && !s_keyPrev[0x3F]) QuickKey(5);    /* quicksave, quickload (their keys may be rebound) */
        if (s_keyCur[0x43] && !s_keyPrev[0x43]) QuickKey(9);
    }
    /* The mission pointer (GAvPPointer, 0x0002EBE0) adds the motion, then
     * calls the base pointer's update (0x000F0650), which adds it again: it
     * moves twice as far as it is told. Half the motion makes it follow the
     * mouse one window pixel for one; AVPE_PC_MOUSE scales that (default 1). */
    float sens = S().mouse;
    for (int i = 0; i < 3; i++) {
        s_axisPrev[i] = s_axisCur[i];
        if (i < 2) s_drag[i] = s_motion[i];
        s_axisCur[i] = s_motion[i] * (i < 2 ? 0.5f * sens : 1.0f) / 10000.0f;
        s_motion[i] = 0;
    }
    /* A movie on screen: a press (key, click, pad button) skips it, and the game sees none of
     * it until everything is let go. The front end runs its menu under the logos and the
     * intro, so Space or Enter there went to the menu (and could start a game). */
    static uint32_t padPrev;
    static bool movieHold;
    uint32_t pad = 0;
    if (s_controller)
        for (int b = 0; b < SDL_CONTROLLER_BUTTON_MAX; b++)
            if (SDL_GameControllerGetButton(s_controller, (SDL_GameControllerButton)b)) pad |= 1u << b;
    const bool movie = MovieActive();
    bool held = pad || s_btnCur, press = (pad & ~padPrev) || (s_btnCur & ~s_btnPrev);
    for (int k = 0; k < 256; k++) {
        if (s_keyPhys[k]) held = true;
        if (s_keyPhys[k] && !s_keyPhysPrev[k]) press = true;
    }
    padPrev = pad;
    if (movie && press) MovieSkip();
    if (movie) movieHold = true;
    else if (!held) movieHold = false;
    /* a Key Bindings row waiting for its key takes everything (and a movie, above) */
    s_overlayInput = bindKeys || movie || movieHold;
    if (s_overlayInput) {                                   /* the keys stay (for their edges); the game sees none */
        std::memset(s_axisCur, 0, sizeof s_axisCur);
        s_wheelSteps = 0;
        s_padButtons = 0;
        std::memset(s_padAnalog, 0, sizeof s_padAnalog);
        std::memset(s_padStick, 0, sizeof s_padStick);
        s_mouseMoved = false;
        s_numChars = 0;
        return;
    }
    /* the cursor in the game's screen coordinates, for the menus */
    {
        int cx, cy, cw, ch;
        WindowContent(cx, cy, cw, ch);
        float ox = (float)WideOffset();
        float x = cw > 0 ? (s_mouseX - cx) * (640.0f + 2 * ox) / cw - ox : 0;
        float y = ch > 0 ? (s_mouseY - cy) * 480.0f / ch : 0;
        MenuMouseFrame(x, y, s_mouseMoved && s_mouseX >= 0, s_btnCur, s_btnPrev, s_wheelSteps);
        s_mouseMoved = false;
        WheelZoom(MenuMouseActive() ? 0 : s_wheelSteps);   /* pc_menu.cpp */
        s_wheelSteps = 0;
    }
    /* The pad's left stick turns the mission pointer into the pad cursor
     * (GAvPCamera's stick handler: GAvPPointer::SetInputType(1, centre)),
     * and in that mode the pointer ignores mouse motion
     * (GAvPPointer::Input_UpdatePosition returns at once); the Xbox had no
     * mouse, so nothing switched it back and the mouse stayed dead until the
     * level was reloaded. Moving the mouse now takes the pointer back, where
     * it is (type 2, not centred), as the game's own mouse switch does.
     *
     * AVPE_PC_PTRFIX (on unless 0), issue #3 ("the selection box expands and
     * contracts over and over; Enter stops it"), the same as issue #2: after a
     * controller's stick had made the pointer the pad cursor, a mouse click
     * with no motion first reached the game in pad mode, which starts its pad
     * selection: a box that grows on its own every frame (UpdateGrowBox) with
     * the camera's input unregistered. The next mouse motion switched to the
     * mouse (type 2) with that box still growing, and from then on its far
     * corner was pushed out by the growth and pulled back to the pointer by
     * every motion until the button came up. Worse, in type 2 every later
     * press starts the growing box too (Input_PressMouse1 arms it for 1 and 2;
     * only the type a mission starts in, 0, gives the plain drag box), so once
     * a stick had moved, every group select did it. So the pointer goes back
     * to type 0 (with type 2's box art), a mouse button press takes it back
     * too, before the game sees the press, and a box the pad mode had already
     * started becomes an ordinary drag box from here, the camera's input
     * registered again as the pad mode's release would. */
    static int ptrFix = -1;
    if (ptrFix < 0) { const char *e = getenv("AVPE_PC_PTRFIX"); ptrFix = !(e && !strcmp(e, "0")); }
    const bool mousePress = ptrFix && (s_btnCur & 3) && !(s_btnPrev & 3);
    if (m32(0x002F6990) && !MenuMouseActive() && !(s_btnCur & 4) && (s_axisCur[0] != 0.0f || s_axisCur[1] != 0.0f || mousePress)) {
        uint32_t ptr = m32(0x002F6AEC);                     /* GAvPPointer::pThe */
        if (ptr && m32(ptr + 0x22C) == 1) {
            uint32_t ebx = g_ebx, ecx = g_ecx, edx = g_edx, esi = g_esi, edi = g_edi, eax = g_eax;
            const bool grown = ptrFix && m8(ptr + 0x1C0) && (s_btnCur & 1) && !mousePress;
            g_edi = ptr;
            gcall(0x0002BAB0, 8, {2, 0});                   /* GAvPPointer::SetInputType(mouse, no centring) */
            if (ptrFix)                                     /* and the type a mission starts with (0), not 2: in 2 */
                m32(ptr + 0x22C) = 0;                       /* every press starts the growing box too (Input_PressMouse1) */
            if (grown) {
                m8(ptr + 0x1C0) = 0;                        /* m_bGrowBox: no more growing; the box stays a drag box */
                float px, py;
                if (GamePointerPos(px, py))                 /* from where the pointer is now (the growth had moved it) */
                    for (uint32_t c : {0x190u, 0x19Cu}) { mf(ptr + c) = px; mf(ptr + c + 4) = py; }
                if (uint32_t cam = m32(0x002F6AF4))         /* GAvPCamera::pThe: RegisterInput, as ResetPointer's pad branch */
                    gcall(0x00028C00, 0, {}, regs().set(EAX, cam));
            }
            g_ebx = ebx; g_ecx = ecx; g_edx = edx; g_esi = esi; g_edi = edi; g_eax = eax;
            fprintf(stderr, "[PC] the mouse takes the pointer back from the pad cursor%s%s (frame %u)\n",
                    mousePress ? " (a button)" : "", grown ? ", its growing box now a drag box" : "", g_avpe_frames);
        }
    }
    SamplePad();
    FlushChars();
}

/* One key of one trigger (GetInput for the keyboard and the mouse). */
static uint32_t KeyboardMouseInput(uint32_t device, uint32_t button, bool previous)
{
    if (s_overlayInput)
        return 0;
    if (device & 1)
        return button < 256 && (previous ? s_keyPrev : s_keyCur)[button] ? 1 : 0;
    if (MenuMouseActive())
        return 0;                                           /* the menus have the mouse (pc_menu.cpp) */
    if ((button == 0 && s_leftRoute == 2) || (button == 1 && s_rightIsB))
        return 0;                                           /* the pad has these clicks */
    if (button == 0 && MenuMouseTakesClick())
        return 0;                                           /* a HUD button took this click */
    if (button == 0 && SelectGateActive())
        return SelectGameButton(previous);                  /* a press held back for the drag box (pc_select.cpp) */
    if (button < 3)
        return ((previous ? s_btnPrev : s_btnCur) >> button) & 1;
    if (button >= 4 && button <= 5 && (s_dragTurn || s_dragPan))
        return 0;                                           /* the drag turns the camera, the pointer stays */
    if (button >= 4 && button <= 6) {
        float f = (previous ? s_axisPrev : s_axisCur)[button - 4];
        uint32_t v;
        std::memcpy(&v, &f, 4);
        return v;
    }
    return 0;
}

} // namespace pc

using namespace pc;

extern "C" {
extern void sub_00136C80_gen(void);
extern void sub_001371D0_gen(void);
extern void avpe_dec_000C01E0(void);   /* src/ScrollingTextManager.cpp */

/* 0x000C01E0  GScrollingTextManager::Print(this, text), stdcall: the
 * tutorials' and the missions' messages at the top of the screen. With
 * keyboard prompts, a text with the pad's glyphs goes in with the PC keys
 * instead, from a few guest buffers used in turn (Print may keep the
 * pointer while the message shows). */
void sub_000C01E0(void)
{
    if (Enabled() && MEM32(g_esp + 8))
        if (const char *pc = PromptFilter((const char *)XBOX_PTR(MEM32(g_esp + 8)))) {
            static uint32_t bufs[8];
            static int next;
            if (!bufs[0])
                for (uint32_t &b : bufs)
                    b = gcall(0x000DC4D0, 12, {0x002CC2E4, 512, 0x10});      /* the game heap */
            uint32_t b = bufs[next];
            next = (next + 1) % 8;
            if (b) {
                size_t n = std::min(strlen(pc), (size_t)511);
                std::memcpy((void *)XBOX_PTR(b), pc, n);
                ((char *)XBOX_PTR(b))[n] = 0;
                MEM32(g_esp + 8) = b;
            }
        }
    avpe_dec_000C01E0();
}

/* The XInputGetState replacement (the bridge) adds what this layer presses. */
void avpe_pc_pad(uint16_t *buttons, uint8_t analog[8], int16_t sticks[4])
{
    if (!Enabled())
        return;
    static uint32_t logged;
    if (getenv("AVPE_PC_INPUTLOG") && (s_padButtons | s_padAnalog[0] | s_padAnalog[1]) && logged++ < 200)
        fprintf(stderr, "[PC] pad from keys: buttons %04X A %02X B %02X (frame %u)\n", s_padButtons, s_padAnalog[0],
                s_padAnalog[1], g_avpe_frames);
    *buttons |= s_padButtons;
    for (int i = 0; i < 8; i++)
        if (s_padAnalog[i] > analog[i]) analog[i] = s_padAnalog[i];
    for (int i = 0; i < 4; i++)
        if (s_padStick[i]) sticks[i] = s_padStick[i];
}

/* 0x00136C80  CXBOXInput::Poll (this in ecx): the devices present */
void sub_00136C80(void)
{
    if (Enabled()) {
        uint32_t ecx = g_ecx;
        Sample();
        g_ecx = ecx;
    }
    AVPE_DEC_ELSE_GEN(00136C80);
    if (Enabled())
        g_eax |= 1 | 2;                                     /* keyboard, mouse */
}

/* 0x001371D0  CXBOXInput::GetInput(out, device, button, previousFrame) (this
 * in ecx; returns out) */
void sub_001371D0(void)
{
    uint32_t out = arg(0), device = arg(1);
    if (!Enabled() || (device & 4) || !(device & 3)) {
        AVPE_DEC_ELSE_GEN(001371D0);
        return;
    }
    MEM32(out) = KeyboardMouseInput(device, arg(2), arg(3) != 0);
    g_eax = out;
    g_esp += 4 + 16;
}
} // extern "C"
