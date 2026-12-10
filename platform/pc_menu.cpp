/* PC mouse in the menus.
 *
 * The Xbox front end has no pointer: GMenuPointer (0x0006AD80) exists, but
 * only level data creates one, and the front end's menus are driven by the
 * gamepad alone. Mouse picking in this engine goes through a per-frame list
 * of screen rectangles (0x002FFDF0, end pointer 0x002CC290): when a mesh,
 * sprite or skeleton is drawn and its CRender names an owner object (+0x48),
 * the renderer adds the owner's on-screen bounds there (0x00138FB0), and
 * GfsPointer::GetMenuItem (0x000F05A0) and box selection read the list.
 * Menu items never name themselves as owners, so nothing of theirs reaches
 * the list.
 *
 * With AVPE_PC on, while no game pointer is awake (the front end, the
 * intro, in-mission screens such as the Dropship Uplink) or a full-screen
 * menu (GBaseMenu) is up in a mission (pause and the menus it opens; the
 * game's pointer gets no mouse input then), the PC layer does the
 * pointer's job for the menu items: the
 * system cursor is shown, the rectangle each menu item's mesh is drawn into
 * is taken from 0x00138FB0's argument as it passes (without making the item
 * the owner: registering an owner also wakes it), and the item under the
 * cursor is focused (GMenuItem::Focus, vtable +0xB0) when the mouse moves
 * and activated on a click (GMenuItem::Activate(true/false), +0xC0), the
 * calls GfsPointer::MenuCheck and Input_Action make. On a screen with no
 * item to point at a click is the A button; the right button is Back
 * (gamepad B), the wheel steps through the items (d-pad up/down). A click
 * on a hint button ("B Back") activates it; a click on a slider's bar steps
 * it (d-pad left or right). In play, where the game's pointer is the
 * cursor, a left click on a HUD button (an item under the GAvPMenu, the
 * minimap excepted) activates it and is kept from the game. */
#include "pc_platform.h"
#include "pc_settings.h"
#include "avpe/guest.h"
#include "avpe/GObject.h"

#include <SDL.h>
#include <cmath>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <algorithm>
#include <unordered_map>
#include <vector>


using namespace avpe;
extern "C" uint32_t g_avpe_frames;

namespace pc {

enum : uint32_t {
    kRootObject      = 0x0027CF58,   /* the static GObject every object hangs from */
    kClassMenuItem   = 0x002FB93C,   /* class ids (assigned at start-up) */
    kClassMenu       = 0x002FB960,
    kClassPointer    = 0x002F7504,   /* GfsPointer */
    kClassHint       = 0x00305324,   /* GNonCursorableButton: "A Select", "B Back" */
    kClassBaseMenu   = 0x003061A4,   /* GBaseMenu: the full-screen menus (front end, pause) */
    kClassSlider     = 0x00306254,   /* GSliderControl */
    kClassAvPMenu    = 0x003052B8,   /* GAvPMenu: the mission HUD (GMarineUI, GAlienUI, ...) */
    kClassMiniMap    = 0x00305E34,   /* GMiniMap */
    kClassMiniMapBtn = 0x00305330,   /* GMiniMapButton */
    kClassLoadGame   = 0x00306274,   /* GLoadGameMenu (GSaveGameMenu derives from it) */
    kVtMenuItem      = 0x00214C64,   /* plain GMenuItem: frames, bars, highlights, list columns */
    kVtInterfacePanel = 0x0022264C,  /* GInterfaceButton: the HUD's unit panel, a container */
    kVtMeshWorkspace = 0x00206940,
    kVtOrderingButton = 0x00246374,  /* GOrderingButton: an Uplink / Shrine entry */
};
enum : uint32_t {
    ItemDisplayed = 0x4, ItemEnabled = 0x10, ItemFocused = 0x20, ItemSubItem = 0x100,
};

struct Rect { uint32_t handle; int x0, y0, x1, y1; };
static std::vector<Rect> s_drawing, s_drawn;                /* this frame's / the last frame's */
static std::unordered_map<uint32_t, uint32_t> s_renderItem; /* CRender -> menu item handle */
static std::unordered_map<uint32_t, uint8_t> s_kind;        /* vtable -> KindItem | KindMenu | KindPointer */
enum { KindItem = 1, KindMenu = 2, KindPointer = 4, KindHint = 8, KindBaseMenu = 16, KindSlider = 32, KindHud = 64, KindMiniMap = 128 };
static bool s_active;                                       /* the menu mouse is on */
static uint32_t s_pressed;                                  /* handle of the item the left button went down on */
static bool s_clickA;
static bool s_slotA;                                        /* a save list slot was clicked: A, held with the button */
static uint16_t s_holdStep;                                 /* d-pad step repeated while a slider's bar is held */
static uint32_t s_holdFrames;                                       /* a click on a screen with nothing to point at: A */
static int s_log = -1;

static bool Log()
{
    if (s_log < 0) s_log = getenv("AVPE_PC_MENULOG") != nullptr;
    return s_log;
}

static uint8_t Kind(uint32_t obj)
{
    uint32_t vt = m32(obj);
    auto it = s_kind.find(vt);
    if (it != s_kind.end())
        return it->second;
    uint8_t k = 0;
    if ((uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {m32(kClassMenuItem)})) k |= KindItem;
    if ((uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {m32(kClassMenu)})) k |= KindMenu;
    if ((uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {m32(kClassPointer)})) k |= KindPointer;
    if ((uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {m32(kClassHint)})) k |= KindHint;
    if ((uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {m32(kClassBaseMenu)})) k |= KindBaseMenu;
    if ((uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {m32(kClassSlider)})) k |= KindSlider;
    if ((uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {m32(kClassAvPMenu)})) k |= KindHud;
    if ((uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {m32(kClassMiniMap)}) ||
        (uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {m32(kClassMiniMapBtn)})) k |= KindMiniMap;
    s_kind[vt] = k;
    return k;
}

/* The object tree: which menu items draw with which CRender, whether a
 * game pointer exists, whether a full-screen menu does. */
static uint32_t s_pointer;                                  /* the game's pointer object, if any */
static bool s_ordering;                                     /* the Dropship Uplink or the Shrine is up (its entries drawn) */
static void Scan(bool &pointer, bool &baseMenu)
{
    s_renderItem.clear();
    pointer = baseMenu = false;
    s_ordering = false;
    s_pointer = 0;
    static std::vector<uint32_t> stack;
    stack.clear();
    for (uint32_t c = m32(kRootObject + 8); c; c = m32(c + 0x10))
        stack.push_back(c);
    for (int n = 0; !stack.empty() && n < 200000; n++) {
        uint32_t o = stack.back();
        stack.pop_back();
        for (uint32_t c = m32(o + 8); c; c = m32(c + 0x10))
            stack.push_back(c);
        uint8_t k = Kind(o);
        if ((k & KindPointer) && mf(o + 0x2C) > -1.0e9f) {   /* awake: SleepyTime -1e10 = asleep */
            pointer = true;
            if (!s_pointer) s_pointer = o;
        }
        if (k & KindBaseMenu)
            baseMenu = true;
        if (getenv("AVPE_PC_ITEMDUMP") && (k & KindItem) && (m32(o + 0x10C) & ItemDisplayed) && g_avpe_frames % 120 == 0)
            fprintf(stderr, "[ITEM] %X vt %X kind %X state %X pos %.0f,%.0f size %.0f,%.0f parent %X text '%.20s'\n", m32(o + 0x18), m32(o), k,
                    m32(o + 0x10C), mf(o + 0x1CC), mf(o + 0x1D0), mf(o + 0x130), mf(o + 0x134), m32(o + 0xC) ? m32(m32(o + 0xC)) : 0,
                    m32(o + 0x148) ? (const char *)XBOX_PTR(m32(o + 0x148)) : "");
        /* The Dropship Uplink's and the Shrine's entries (GOrderingButton)
         * draw without entering the pick list: their box is the one the
         * menu art gives every entry, at the item's screen position. */
        if (m32(o) == kVtOrderingButton && (m32(o + 0x10C) & ItemDisplayed))
            s_ordering = true;
        if (m32(o) == kVtOrderingButton && (m32(o + 0x10C) & ItemDisplayed) && s_drawn.size() < 600) {
            int x = (int)mf(o + 0x1CC), y = (int)mf(o + 0x1D0);
            s_drawn.push_back({m32(o + 0x18), x - 8, y - 2, x + 168, y + 28});
        }
        if ((k & (KindItem | KindMenu)) == KindItem) {
            uint32_t ws = m32(o + 0x90);                    /* GPhysical: its mesh workspace */
            if (ws && m32(ws) == kVtMeshWorkspace && m32(ws + 4))
                s_renderItem[m32(ws + 4)] = m32(o + 0x18);
        }
    }
}

/* A live item for a handle (the object table entry still holds it). */
static uint32_t Item(uint32_t h)
{
    if (!h) return 0;
    uint32_t o = GObject_FromHandle(h);
    return o && m32(o + 0x18) == h ? o : 0;
}

static bool Focusable(uint32_t o)
{
    uint32_t f = m32(o + 0x10C);
    return (f & (ItemDisplayed | ItemEnabled)) == (ItemDisplayed | ItemEnabled) && !(f & ItemSubItem);
}

/* A slot of the Save or Load list: the item's menu is a GLoadGameMenu
 * (GSaveGameMenu derives from it). Those menus act on the pad's A
 * (ItemActivated with "ActivateFocused": the save menu saves into the
 * focused slot, asking to overwrite a used one), while the slot's own
 * Activate runs GLoadGameMenu's load of that slot: from the Save menu a
 * click loaded the clicked slot ("Load Failed" on an empty one) instead of
 * saving. A click on a slot focuses it and presses A, as the pad does. */
static bool InSaveList(uint32_t o)
{
    for (int n = 0; o && n < 8; n++, o = m32(o + 0xC))
        if ((Kind(o) & KindMenu) && (uint8_t)vcall(o, VS_IsDerivedFromClassId, 4, {m32(kClassLoadGame)}))
            return true;
    return false;
}

/* What is under a point of the game's screen (the last drawn on top):
 * the item drawn there, and the row it belongs to. Plain GMenuItems are
 * parts and decorations: a slider's bar, a list entry's highlight, a
 * list's frame; a part belongs to the item holding it (the slider, the
 * list entry), a decoration that belongs to nothing is not a target. Hint
 * buttons ("A Select", "B Back") are hits of their own. */
struct Hit { uint32_t item = 0, row = 0; Rect rect{}; bool hint = false; };
/* inside the mission HUD (a GAvPMenu), and not the minimap */
static bool InHud(uint32_t o)
{
    for (int n = 0; o && n < 8; n++, o = m32(o + 0xC)) {
        uint8_t k = Kind(o);
        if (k & KindMiniMap) return false;
        if (k & KindHud) return true;
    }
    return false;
}

static Hit HitAt(float x, float y, bool hud = false)
{
    /* the smallest rectangle under the point: a button inside a panel that
     * is itself an item (the HUD's) wins over the panel */
    Hit best;
    long bestArea = 0;
    for (size_t i = s_drawn.size(); i-- > 0;) {
        const Rect &r = s_drawn[i];
        if (x < r.x0 || x >= r.x1 || y < r.y0 || y >= r.y1)
            continue;
        uint32_t o = Item(r.handle);
        if (!o || InHud(o) != hud)
            continue;
        long area = (long)(r.x1 - r.x0) * (r.y1 - r.y0);
        if (best.item && area >= bestArea)
            continue;
        Hit h;
        if (Kind(o) & KindHint) {
            if (hud) continue;                              /* the HUD's pad-button hints */
            h.item = o; h.rect = r; h.hint = true;
            best = h; bestArea = area;
            continue;
        }
        uint32_t row = o;
        for (int n = 0; n < 4 && m32(row) == kVtMenuItem; n++) {   /* a part: up to its holder */
            uint32_t p = m32(row + 0xC);
            if (!p || (Kind(p) & KindMenu) || !(Kind(p) & KindItem))
                break;
            row = p;
        }
        if (m32(row) == kVtMenuItem || m32(row) == kVtInterfacePanel || !Focusable(row))
            continue;
        h.item = o; h.row = row; h.rect = r;
        best = h; bestArea = area;
    }
    return best;
}

/* d-pad taps for the game: pressed for a frame, released for a frame */
static uint16_t s_tapQueue[8];
static int s_taps, s_tapGap;
static void Tap(uint16_t bits)
{
    if (s_taps < 8) s_tapQueue[s_taps++] = bits;
}
uint16_t MenuMousePadBits()
{
    if (!s_active || !s_taps)
        return 0;
    if (s_tapGap) { s_tapGap = 0; return 0; }
    uint16_t b = s_tapQueue[0];
    for (int i = 1; i < s_taps; i++) s_tapQueue[i - 1] = s_tapQueue[i];
    s_taps--;
    s_tapGap = 1;
    return b;
}

/* In play the game's pointer is the cursor. Its own picking never reaches
 * the HUD's buttons (they name no owner either), so a left click on one is
 * taken here: the button is focused and activated, as the pad's A would,
 * and the click is kept from the game (it would otherwise also act on the
 * ground under the HUD). */
static uint32_t s_hudPressed;                               /* handle of the HUD item the left button went down on */
static bool s_minimapDrag;                                  /* the left button went down on the minimap */

/* The minimap (GMiniMap, 0x002F6990) keeps its screen rectangle and its
 * scale: +0xF88/+0xF8C top left, +0xF70/+0xF74 size, map units per world
 * unit +0xF68 (world = map * +0xF6C - +0xF80/+0xF84, 0x00075CF0). A click on
 * it, or a drag that started on it, puts the camera's focus there
 * (GAvPCamera::SetFocus, 0x00029810, on the camera at 0x002F6AF4), keeping
 * the focus height. */
static bool MiniMapClick(float x, float y, bool down)
{
    uint32_t mm = m32(0x002F6990), cam = m32(0x002F6AF4);
    if (!mm || !cam || !(m32(mm + 0x10C) & ItemDisplayed))
        return false;
    float x0 = mf(mm + 0xF88), y0 = mf(mm + 0xF8C), w = mf(mm + 0xF70), h = mf(mm + 0xF74);
    if (down)
        s_minimapDrag = x >= x0 && x < x0 + w && y >= y0 && y < y0 + h;
    if (!s_minimapDrag)
        return false;
    float u = std::min(std::max(x - x0, 0.0f), w), v = std::min(std::max(y - y0, 0.0f), h);
    float k = mf(mm + 0xF6C);
    float wx = u * k - mf(mm + 0xF80), wy = v * k - mf(mm + 0xF84), wz = mf(cam + 0x114);
    uint32_t a, b, c;
    std::memcpy(&a, &wx, 4); std::memcpy(&b, &wy, 4); std::memcpy(&c, &wz, 4);
    gcall(0x00029810, 12, {a, b, c}, regs().set(ECX, cam));  /* SetFocus */
    if (Log() && down) fprintf(stderr, "[PCMENU] minimap %.0f,%.0f -> focus %.1f,%.1f (frame %u)\n", u, v, wx, wy, g_avpe_frames);
    return true;
}
static bool s_hudSwallow;
bool MiniMapPointer(float &px, float &py)
{
    if (s_active || !s_pointer) return false;
    uint32_t mm = m32(0x002F6990);
    if (!mm || !(m32(mm + 0x10C) & ItemDisplayed)) return false;
    uint32_t pos = vcall(s_pointer, VS_GetPos, 0);
    if (!pos) return false;
    float x = mf(pos), y = mf(pos + 4), x0 = mf(mm + 0xF88), y0 = mf(mm + 0xF8C), w = mf(mm + 0xF70), h = mf(mm + 0xF74);
    if (x < x0 || x >= x0 + w || y < y0 || y >= y0 + h) return false;
    px = x; py = y;
    return true;
}
/* The game's pointer object (GAvPPointer) in play, 0 otherwise. */
uint32_t GamePointerObject() { return s_active ? 0 : s_pointer; }
/* The game's pointer in its screen coordinates (in play): what the player aims with. */
bool GamePointerPos(float &px, float &py)
{
    if (s_active || !s_pointer) return false;
    uint32_t pos = vcall(s_pointer, VS_GetPos, 0);
    if (!pos) return false;
    px = mf(pos); py = mf(pos + 4);
    return true;
}
static void HudFrame(uint8_t buttons, uint8_t prevButtons)
{
    bool down = (buttons & 1) && !(prevButtons & 1), up = !(buttons & 1) && (prevButtons & 1);
    s_hudSwallow = s_hudPressed != 0 || s_minimapDrag;      /* this frame's button state is the HUD's, release included */
    if (up && s_hudPressed) {
        if (uint32_t o = Item(s_hudPressed))
            vcall(o, 0xC0 / 4, 4, {0});                     /* Activate(false) */
        s_hudPressed = 0;
        return;
    }
    if (!s_pointer || getenv("AVPE_PC_NOHUDMOUSE"))
        return;
    if (!down && !(s_minimapDrag && (buttons & 1))) {
        if (!(buttons & 1)) s_minimapDrag = false;
        return;
    }
    uint32_t pos = vcall(s_pointer, VS_GetPos, 0);
    if (!pos)
        return;
    float x = mf(pos), y = mf(pos + 4);
    if (MiniMapClick(x, y, down)) {
        s_hudSwallow = true;
        return;
    }
    if (!down)
        return;
    Hit hit = HitAt(x, y, true);
    if (Log()) {
        fprintf(stderr, "[PCMENU] hud click at %.0f,%.0f ->", x, y);
        for (const Rect &r : s_drawn) {
            uint32_t o = Item(r.handle);
            if (o) fprintf(stderr, " %X:%d,%d-%d,%d%s", r.handle, r.x0, r.y0, r.x1, r.y1, InHud(o) ? "" : (Kind(o) & KindMiniMap) ? "(map)" : "(other)");
        }
        fprintf(stderr, " hit %X\n", hit.row ? m32(hit.row + 0x18) : 0);
    }
    if (!hit.row)
        return;
    s_hudPressed = m32(hit.row + 0x18);
    if (!(m32(hit.row + 0x10C) & ItemFocused))
        vcall(hit.row, 0xB0 / 4, 4, {1});                   /* Focus(true) */
    vcall(hit.row, 0xC0 / 4, 4, {1});                       /* Activate(true) */
    s_hudSwallow = true;
    if (Log()) fprintf(stderr, "[PCMENU] hud activate %X (frame %u)\n", s_hudPressed, g_avpe_frames);
}
/* Wheel zoom. Each notch scales a target eye distance (the length of the
 * camera's Offset, +0x13C) by a fixed ratio, inside the camera limits below,
 * and the eye eases to it in real time (about 0.1 s), keeping its pitch and
 * heading. Earlier the wheel pushed the game's own key zoom (Gyrate
 * 0x00029F50, a speed per second) for five frames a notch: a notch then
 * moved less the higher the frame rate (a quarter as far at 120 fps as at
 * 30), and at the limits the push and the clamp fought. Anything else that
 * moves the eye (keypad zoom, the presets, Back's view toggle, a scripted
 * camera) wins: the easing stops where that left it.
 * AVPE_PC_WHEELZOOM=<strength> (default 6: a notch is 12% of the distance,
 * about 12 notches from one limit to the other; 0 = off). */
/* The camera limits: Zono's camera code (GAvPCamera::Gyrate, AvPCamera.cpp)
 * keeps the eye within pitch 0.5..1.1 and distance 10..45 of the focus only
 * in input mode 0x40, which the Xbox build never sets, so its zoom had no
 * limit (zooming in flipped the eye under the map, out ran past the far
 * plane). The PC build holds the camera's Offset (+0x13C) to the same limits
 * once a frame, here, so the decompiled code stays as Zono wrote it.
 * AVPE_PC_ZOOMRANGE="near,far" changes the distance limits (0 = no limits). */
static float s_zoomLo = -1, s_zoomHi;                       /* also the wheel's range */
static void CameraLimits()
{
    float &lo = s_zoomLo, &hi = s_zoomHi;
    if (lo < 0) {
        lo = 10.0f; hi = 52.0f;                             /* (45 until tester feedback: a little further out) */
        if (const char *e = getenv("AVPE_PC_ZOOMRANGE"))
            if (sscanf(e, "%f,%f", &lo, &hi) != 2) lo = hi = 0;
    }
    uint32_t cam = m32(0x002F6AF4);
    if (lo <= 0 || !cam) return;
    float &x = mf(cam + 0x13C), &y = mf(cam + 0x140), &z = mf(cam + 0x144);
    double h = std::sqrt((double)x * x + (double)y * y), d = std::sqrt(h * h + (double)z * z);
    if (d <= 0) return;
    double p = std::atan2(h, (double)z);                    /* from straight down */
    double pc = std::min(std::max(p, 0.5), 1.1), dc = std::min(std::max(d, (double)lo), (double)hi);
    if (std::fabs(pc - p) < 1e-4 && std::fabs(dc - d) < 1e-3) return;   /* float rounding at a limit is not out of range */
    if (Log()) fprintf(stderr, "[PCMENU] camera limit: pitch %.2f -> %.2f, distance %.1f -> %.1f\n", p, pc, d, dc);
    double hc = std::sin(pc) * dc, k = h > 0 ? hc / h : 0;
    x = (float)(x * k); y = (float)(y * k); z = (float)(std::cos(pc) * dc);
}

namespace {
double ZoomNow()
{
    using namespace std::chrono;
    return duration<double>(steady_clock::now().time_since_epoch()).count();
}
}

void WheelZoom(int notches)
{
    CameraLimits();                                         /* camera limits in every input mode */
    static float k = -1;
    static double target = 0, written = 0, last = 0;        /* target distance, the distance this wrote, time */
    if (k < 0) { const char *e = getenv("AVPE_PC_WHEELZOOM"); k = e ? (float)atof(e) : 6.0f; }
    double now = ZoomNow(), dt = last > 0 ? std::min(now - last, 0.1) : 0.0;
    last = now;
    uint32_t cam = m32(0x002F6AF4);
    if (k <= 0 || !cam || s_active) {                       /* no camera, or a menu / the intro has the mouse */
        target = 0;
        return;
    }
    float &x = mf(cam + 0x13C), &y = mf(cam + 0x140), &z = mf(cam + 0x144);
    double d = std::sqrt((double)x * x + (double)y * y + (double)z * z);
    if (d <= 0.01)
        return;
    if (target > 0 && std::fabs(d - written) > 0.05)        /* something else moved the eye: it wins */
        target = 0;
    if (notches) {
        double lo = s_zoomLo > 0 ? s_zoomLo : 1.0, hi = s_zoomLo > 0 ? s_zoomHi : 1e4;
        double step = std::max(0.5, 1.0 - 0.02 * k);        /* the ratio a notch in scales by */
        double base = target > 0 ? target : d;
        base = std::min(std::max(base, lo), hi);
        target = std::min(std::max(base * std::pow(step, (double)notches), lo), hi);   /* notches > 0: in */
        if (Log()) fprintf(stderr, "[PCMENU] wheel zoom %+d: %.1f -> %.1f (frame %u)\n", notches, d, target, g_avpe_frames);
    }
    if (target <= 0)
        return;
    /* ease in log space (each notch feels the same at any distance), with a
     * time constant, so the motion is the same at any frame rate */
    double a = 1.0 - std::exp(-dt / 0.06);
    double nd = std::exp(std::log(d) + (std::log(target) - std::log(d)) * a);
    if (std::fabs(nd - target) < 0.01)
        nd = target;
    double f = nd / d;
    x = (float)(x * f); y = (float)(y * f); z = (float)(z * f);
    written = std::sqrt((double)x * x + (double)y * y + (double)z * z);
    if (nd == target) {
        if (Log()) fprintf(stderr, "[PCMENU] wheel zoom arrived at %.2f (frame %u)\n", target, g_avpe_frames);
        target = 0;                                         /* arrived */
    }
}

/* a menu item's span on screen last frame (game x), for the wide menus (pc_hud.cpp) */
bool MenuItemSpan(uint32_t o, float &x0, float &x1)
{
    if (!(Kind(o) & KindItem)) return false;
    const uint32_t h = m32(o + 0x18);
    bool any = false;
    for (const Rect &r : s_drawn)
        if (r.handle == h) {
            if (!any) { x0 = (float)r.x0; x1 = (float)r.x1; any = true; }
            else { x0 = std::min(x0, (float)r.x0); x1 = std::max(x1, (float)r.x1); }
        }
    return any;
}

bool MenuMouseTakesClick() { return !s_active && s_hudSwallow; }

bool MenuMouseActive() { return s_active; }
bool OrderingMenuUp() { return s_ordering; }
bool MenuMouseClickA() { return s_active && (s_clickA || s_slotA); }

/* Once a frame, from Poll, before the game reads its input. (x, y): the
 * cursor in the game's screen coordinates; wheel: notches (up positive). */
void MenuMouseFrame(float x, float y, bool moved, uint8_t buttons, uint8_t prevButtons, int wheel)
{
    s_drawn.swap(s_drawing);
    s_drawing.clear();
    /* on in the front end (no game pointer), while the game's pointer is
     * asleep (the in-mission menus that take over the screen, such as the
     * Dropship Uplink, and the intro) and over a full-screen menu in a
     * mission (pause and the menus it opens); off in play, where the mouse
     * drives the game's pointer */
    bool pointer, baseMenu;
    Scan(pointer, baseMenu);
    /* the mission briefing's modal loop (input mode 8): no pointer either;
     * the mouse must not stay captured for the game's pointer */
    uint32_t dev = m32(0x002F6824);
    bool briefing = dev && m32(dev + 0x94) == 8;
    bool active = (!pointer || baseMenu || briefing) && !getenv("AVPE_PC_NOMENUMOUSE");
    if (active != s_active) {
        s_active = active;
        s_pressed = 0;
        s_slotA = false;
        s_taps = 0;
        if (!getenv("AVPE_PC_NOGRAB"))
            SDL_SetRelativeMouseMode(active ? SDL_FALSE : SDL_TRUE);
        SDL_ShowCursor(active ? SDL_ENABLE : SDL_DISABLE);
        fprintf(stderr, "[PCMENU] menu mouse %s (frame %u)\n", active ? "on" : "off", g_avpe_frames);
    }
    if (!active) {
        HudFrame(buttons, prevButtons);
        return;
    }
    s_hudPressed = 0;
    s_hudSwallow = false;
    if (Log() && moved) {
        fprintf(stderr, "[PCMENU] cursor %.0f,%.0f;", x, y);
        for (const Rect &r : s_drawn) {
            uint32_t o = Item(r.handle);
            fprintf(stderr, " %X:%d,%d-%d,%d%s", r.handle, r.x0, r.y0, r.x1, r.y1,
                    !o ? "(gone)" : (Kind(o) & KindHint) ? "(hint)" : Focusable(o) ? "" : "(x)");
        }
        fprintf(stderr, "\n");
    }
    for (; wheel > 0; wheel--) Tap(1);                      /* d-pad up */
    for (; wheel < 0; wheel++) Tap(2);                      /* d-pad down */
    Hit hit = HitAt(x, y);
    bool down = (buttons & 1) && !(prevButtons & 1), up = !(buttons & 1) && (prevButtons & 1);
    if (hit.row && (moved || down) && !(m32(hit.row + 0x10C) & ItemFocused)) {
        if (Log()) fprintf(stderr, "[PCMENU] focus %X (frame %u)\n", m32(hit.row + 0x18), g_avpe_frames);
        vcall(hit.row, 0xB0 / 4, 4, {1});                   /* Focus(true) */
    }
    if (down && (hit.hint || hit.row)) {
        if (hit.row && hit.item != hit.row && (Kind(hit.row) & KindSlider)) {
            /* a part of a compound item, a slider's bar: its left half is
             * d-pad left, its right half d-pad right */
            s_holdStep = x < (hit.rect.x0 + hit.rect.x1) / 2.0f ? 4 : 8;
            s_holdFrames = 0;
            Tap(s_holdStep);
            if (Log()) fprintf(stderr, "[PCMENU] step %s %X (frame %u)\n", x < (hit.rect.x0 + hit.rect.x1) / 2.0f ? "left" : "right",
                               m32(hit.row + 0x18), g_avpe_frames);
        } else if (!hit.hint && InSaveList(hit.row)) {
            s_slotA = true;                                 /* focused above; A from the next pad sample */
            if (Log()) fprintf(stderr, "[PCMENU] slot %X: A (frame %u)\n", m32(hit.row + 0x18), g_avpe_frames);
        } else {
            uint32_t o = hit.hint ? hit.item : hit.row;
            s_pressed = m32(o + 0x18);
            if (Log()) fprintf(stderr, "[PCMENU] activate %X (frame %u)\n", s_pressed, g_avpe_frames);
            if (hit.hint || !MenuKeysActivate(o))           /* a Key Bindings row waits for its key instead */
                vcall(o, 0xC0 / 4, 4, {1});                 /* Activate(true) */
        }
    }
    /* "Press A to continue" screens, the title, the attract loop: nothing
     * on screen to point at, so a click is the A button */
    if (down && !hit.hint && !hit.row) {
        bool any = false;
        for (const Rect &r : s_drawn)
            if (uint32_t o = Item(r.handle))
                any = any || (Kind(o) & KindHint) || Focusable(o);
        s_clickA = !any;
    }
    if (!(buttons & 1))
        s_clickA = s_slotA = false;
    if (!(buttons & 1) || !hit.row || hit.item == hit.row || !(Kind(hit.row) & KindSlider))
        s_holdStep = 0;
    else if (s_holdStep && ++s_holdFrames >= 15 && !s_taps)
        Tap(s_holdStep);                                    /* held: keep stepping */
    if (up && s_pressed) {
        if (uint32_t o = Item(s_pressed))
            vcall(o, 0xC0 / 4, 4, {0});                     /* Activate(false) */
        s_pressed = 0;
    }
}

} // namespace pc

using namespace pc;

extern "C" {
extern void sub_00138FB0_gen(void);

/* 0x00138FB0  add a drawn object's screen rectangle to the pick list
 * (ecx: the rectangle, 4 ints; edx: the CRender) */
void sub_00138FB0(void)
{
    if (Enabled()) {
        auto it = s_renderItem.find(g_edx);
        if (it != s_renderItem.end() && s_drawing.size() < 512) {
            uint32_t r = g_ecx;
            s_drawing.push_back({it->second, (int)m32(r), (int)m32(r + 4), (int)m32(r + 8), (int)m32(r + 12)});
        }
    }
    AVPE_DEC_ELSE_GEN(00138FB0);
}
} // extern "C"
