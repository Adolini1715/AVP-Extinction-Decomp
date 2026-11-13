/* Wide-screen HUD: the mission HUD's pieces anchored to the window's edges.
 *
 * On a wide window the game's 640x480 layout sits in the middle of the
 * virtual screen (-ox..640+ox, pc_render.cpp), so the HUD, drawn at fixed
 * layout positions, floated in a 4:3 box. Here the HUD's own objects move
 * (the same art, the same layout among themselves): the bottom-right block
 * (the console frame with the money panel and the Dropship button, the
 * minimap, the build-cost readout) right by ox, the bottom-left readouts
 * (unit cap, the selected unit's panel and their bars) left by ox; each
 * object is moved itself (a child's position is absolute, not its parent's
 * plus an offset). Moving the objects, not
 * the drawing, keeps everything that reads those positions in step: the
 * minimap's rectangle (+0x260 x0, +0x268 x1, ints) is also the one its
 * clicks are mapped through, and the PC layer's HUD clicks use the
 * rectangles the items are drawn into (pc_menu.cpp).
 *
 * Fields (floats unless noted), found with the probe below:
 *   +0x1CC  an item's draw position x (its art is drawn relative to it;
 *           most HUD items sit at 0 with the art at absolute positions)
 *   +0x1C0  its home copy (the menu slide-in animation returns there)
 *   +0x14C, +0x154  a GInterfaceButton's text position x and its copy
 * Applied once a frame as a difference from what was applied before, so a
 * window resized mid-mission follows and new objects get it once.
 * AVPE_PC_WIDEHUD=0 leaves the HUD where the game puts it.
 *
 * Probe (AVPE_PC_HUDPROBE=<file>): each time the file changes, every line
 * "Class offset kind delta" adds delta to that field (kind f: float, i: int32)
 * of every live object of that class, once, and logs it, so a script can try
 * which fields move which HUD piece and screenshot the result in one run. */
#include "pc_platform.h"
#include "avpe/guest.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <sys/stat.h>

using namespace avpe;
extern "C" uint32_t g_avpe_frames;

namespace pc {
namespace {

struct Rule { const char *cls; int side; uint16_t f[6]; uint16_t ints[2]; };
const Rule kRules[] = {
    {"GInterfaceButton",     +1, {0x1CC, 0x1C0, 0x14C, 0x154}, {}},
    {"GDropShipTimerButton", +1, {0x1CC, 0x1C0, 0x14C, 0x154}, {}},
    {"GMiniMapButton",       +1, {0x1CC, 0x1C0}, {0x260, 0x268}},
    {"GMiscCostDisplay",     +1, {0x1CC, 0x1C0}, {}},
    {"GShiftActionButton",   +1, {0x1CC, 0x1C0}, {}},       /* the Dropship / special-ability button (Q) */
    {"GAlienShiftActionButton", +1, {0x1CC, 0x1C0}, {}},
    {"GEggShiftActionButton",   +1, {0x1CC, 0x1C0}, {}},
    {"GUnitCapDisplay",      -1, {0x1CC, 0x1C0}, {}},
    {"GInGameStatMenu",      -1, {0x1CC, 0x1C0}, {}},
    {"GStatSubMenu",         -1, {0x1CC, 0x1C0}, {}},       /* the selected unit's panel */
    {"GStatHealthDisplay",   -1, {0x1CC, 0x1C0}, {}},
    {"GStatAttitudeDisplay", -1, {0x1CC, 0x1C0}, {}},
    {"GMenuBarIndicator",    -1, {0x1CC, 0x1C0}, {}},       /* the unit cap's and the health bars */
};

bool UnderHud(uint32_t o)
{
    for (int i = 0; i < 8 && o; i++) {
        o = m32(o + 0xC);                           /* parent */
        const char *n = TelClassName(o);
        size_t l = strlen(n);
        if (l > 3 && !strcmp(n + l - 2, "UI")) return true;   /* GMarineUI, GAlienUI, GPredatorUI */
    }
    return false;
}

struct Applied { uint32_t vt; int dx; float home; };   /* home: +0x1C0 as we left it */
std::map<uint32_t, Applied> s_applied;

void Probe()
{
    static const char *probe = getenv("AVPE_PC_HUDPROBE");
    if (!probe) return;
    static long long last;
    struct stat st;
    if (stat(probe, &st) != 0) return;
#ifdef _WIN32
    long long t = (long long)st.st_mtime * 1000000000LL + (long long)st.st_size;     /* test probe: Linux has the sub-second stamp */
#else
    long long t = (long long)st.st_mtime * 1000000000LL + st.st_mtim.tv_nsec;
#endif
    if (t == last) return;
    last = t;
    FILE *f = fopen(probe, "r");
    if (!f) return;
    char cls[64], kind[4];
    unsigned off;
    double d;
    while (fscanf(f, "%63s %x %3s %lf", cls, &off, kind, &d) == 4) {
        uint32_t objs[64];
        int n = TelObjects(cls, objs, 64);
        for (int i = 0; i < n; i++) {
            uint32_t a = objs[i] + off;
            if (kind[0] == 'f') mf(a) = (float)(mf(a) + d);
            else m32(a) = (uint32_t)((int32_t)m32(a) + (int32_t)d);
            fprintf(stderr, "[HUDPROBE] %s %08X +%X %s -> %g\n", cls, objs[i], off, kind,
                    kind[0] == 'f' ? (double)mf(a) : (double)(int32_t)m32(a));
        }
        if (!n) fprintf(stderr, "[HUDPROBE] %s: none live\n", cls);
    }
    fclose(f);
}

void Anchor()
{
    static int on = -1;
    if (on < 0) { const char *e = getenv("AVPE_PC_WIDEHUD"); on = !(e && !strcmp(e, "0")); }
    if (!on) return;
    if (g_avpe_frames % 10) return;                 /* new HUD objects are picked up within 10 frames */
    const int ox = WideOffset();
    for (const Rule &r : kRules) {
        uint32_t objs[64];
        int n = TelObjects(r.cls, objs, 64);
        for (int i = 0; i < n; i++) {
            uint32_t o = objs[i];
            if (strcmp(TelClassName(o), r.cls) || !UnderHud(o)) continue;
            Applied &a = s_applied[o];
            if (a.vt != m32(o)) a = {m32(o), 0, 0};   /* a new object in this memory */
            /* the game lays a HUD out again in place (after the Dropship Uplink, a mission
             * goals screen, ...): its home position (+0x1C0) is no longer what we left */
            if (a.dx && mf(o + 0x1C0) != a.home) {
                if (getenv("AVPE_PC_HUDLOG")) fprintf(stderr, "[HUD] %s %08X laid out again\n", r.cls, o);
                a.dx = 0;
            }
            int dx = r.side * ox - a.dx;
            if (!dx) continue;
            for (uint16_t f : r.f) if (f) mf(o + f) = mf(o + f) + (float)dx;
            for (uint16_t f : r.ints) if (f) m32(o + f) = (uint32_t)((int32_t)m32(o + f) + dx);
            a.dx += dx;
            a.home = mf(o + 0x1C0);
            if (getenv("AVPE_PC_HUDLOG"))
                fprintf(stderr, "[HUD] %s %08X moved %+d (now %+d)\n", r.cls, o, dx, a.dx);
        }
    }
}

} // namespace

/* AVPE_PC_HUDLIST=1: every 50 frames, each live object under the HUD (class, x at +0x1CC) */
void List()
{
    static int on = -1;
    if (on < 0) on = getenv("AVPE_PC_HUDLIST") != nullptr;
    if (!on || g_avpe_frames % 50) return;
    static uint32_t objs[4096];
    int n = TelObjects("G", objs, 4096);
    for (int i = 0; i < n; i++)
        if (UnderHud(objs[i]))
            fprintf(stderr, "[HUDLIST] f%u %s %08X x %.1f\n", g_avpe_frames, TelClassName(objs[i]), objs[i], mf(objs[i] + 0x1CC));
}

/* ---- the menus, spread the same way --------------------------------------
 * The front end's and the pause menu's items (buttons, hints, the controls
 * page's labels and layout buttons) by where they sit in the 640 layout: left
 * of 240 moves left by ox, right of 400 right by ox, the middle (the logo, a
 * centred title) stays. Objects come from GObject::Create (pc_settings_menu.cpp
 * reports each one); the fields and the bookkeeping are the HUD's. */
std::map<uint32_t, uint32_t> s_menuItems;           /* object -> vtable when made */
struct MenuApplied { uint32_t vt; int side, dx; float home; int extra = 0, dy = 0, dyDone = 0; float homeY = 0; };
std::map<uint32_t, MenuApplied> s_menuApplied;

bool UnderMenu(uint32_t o)
{
    for (int i = 0; i < 10 && o; i++) {
        o = m32(o + 0xC);
        const char *n = TelClassName(o);
        size_t l = strlen(n);
        if (l > 3 && !strcmp(n + l - 2, "UI")) return false;          /* the mission HUD's own */
        if (l > 4 && !strcmp(n + l - 4, "Menu")) return true;
    }
    return false;
}

void MenuCreated(uint32_t o) { if (o) { s_menuItems[o] = m32(o); s_menuApplied.erase(o); } }

/* an item whose side is known without its drawing (the controls pages' label texts) */
std::map<uint32_t, int> s_menuForced;
void MenuForceSide(uint32_t o, int side) { s_menuForced[o] = side; s_menuApplied.erase(o); }

bool WideMenus()
{
    static int on = -1;
    if (on < 0) {
        const char *e = getenv("AVPE_PC_WIDEMENU"), *h = getenv("AVPE_PC_WIDEHUD");
        on = !(e && !strcmp(e, "0")) && !(h && !strcmp(h, "0"));
    }
    return on && WideOffset() > 0;
}

void MenuAnchor()
{
    const int ox = WideMenus() ? WideOffset() : 0;
    for (auto it = s_menuItems.begin(); it != s_menuItems.end();) {
        const uint32_t o = it->first;
        if (m32(o) != it->second) { s_menuApplied.erase(o); s_menuForced.erase(o); it = s_menuItems.erase(it); continue; }   /* gone */
        ++it;
        MenuApplied &a = s_menuApplied[o];
        if (a.vt != m32(o)) {
            if (!UnderMenu(o)) { a = {m32(o), 2, 0, 0}; continue; }    /* not a menu's: never */
            auto f = s_menuForced.find(o);
            if (f != s_menuForced.end()) { a = {m32(o), f->second, 0, 0}; goto apply; }
            {                                                         /* a part of another item (a save slot's icon): that item's side */
                const uint32_t p = m32(o + 0xC);
                const char *pn = TelClassName(p);
                const size_t pl = strlen(pn);
                if (s_menuItems.count(p) && !(pl > 4 && !strcmp(pn + pl - 4, "Menu"))) {
                    auto pa = s_menuApplied.find(p);
                    if (pa == s_menuApplied.end() || pa->second.vt != m32(p)) continue;   /* (once it has its own) */
                    a = {m32(o), pa->second.side == 2 ? 0 : pa->second.side, 0, 0};
                    goto apply;
                }
            }
            if (!strcmp(TelClassName(o), "GTimeLimitDisplayButton")) {
                /* The mission timer ("Target Time", "Current time: N minutes N
                 * seconds") sat right of the Select / Back hints and, wider as
                 * the time grows, ran under the button column (Quit) at 16:9
                 * and more at 16:10. It goes above the hints, its left edge on
                 * theirs (110 - 24 in the 640 layout), clear of the column at
                 * any width and any time. */
                const float tx0 = mf(o + 0x1C0);                      /* its own layout x: the text starts there */
                a = {m32(o), -1, 0, 0};
                if (ox > 0) {                                         /* 4:3 keeps Zono's place */
                    a.extra = (int)std::lround(86.0f - mf(o + 0x1C0));
                    a.dy = -48;
                }
                if (getenv("AVPE_PC_MENUWIDELOG"))
                    fprintf(stderr, "[WIDEMENU] timer %08X at %.0f,%.0f -> %+d, %+d\n", o, tx0, mf(o + 0x1C4), a.extra - ox, a.dy);
                goto apply;
            }
            float x0, x1;
            if (!MenuItemSpan(o, x0, x1)) continue;                   /* (a menu item, once it has been drawn: by where) */
            a = {m32(o), 0, 0, 0};
            const float c = (x0 + x1) / 2, x = x0, w = x1 - x0;
            a.side = c < 240 ? -1 : c > 400 ? +1 : 0;
            /* The menus are composed around the logo (the button column under
             * its right end, the goals under its left): they stay. What goes
             * to the edges: the Select / Back hints (the corners) and the
             * controls page's layout buttons (its labels go to the edges,
             * pc_text.cpp, and the keyboard takes the middle). */
            {
                const char *cn = TelClassName(o);
                if (!strcmp(cn, "GNonCursorableButton")) { if (a.side > 0) a.side = 0; }
                else if (strcmp(cn, "GControllerControl")) a.side = 0;
            }
            if (getenv("AVPE_PC_MENUWIDELOG"))
                fprintf(stderr, "[WIDEMENU] %s %08X x %.1f w %.1f -> %+d \"%.20s\"\n", TelClassName(o), o, x, w, a.side,
                        m32(o + 0x148) && m32(o + 0x148) < 0x4000000 ? (const char *)gp(m32(o + 0x148)) : "");
        }
    apply:
        if (a.side == 2 || !a.side) continue;
        if (a.dx && mf(o + 0x1C0) != a.home) a.dx = 0;               /* laid out again */
        if (a.dyDone && mf(o + 0x1C4) != a.homeY) a.dyDone = 0;
        if (a.dy && !a.dyDone) {                                      /* a vertical move (the timer), with its parts */
            mf(o + 0x1D0) = mf(o + 0x1D0) + (float)a.dy;
            mf(o + 0x1C4) = mf(o + 0x1C4) + (float)a.dy;
            for (uint32_t c = m32(o + 8), n = 0; c && n < 32; c = m32(c + 0x10), n++) {
                const char *cn = TelClassName(c);
                if (!strstr(cn, "Item") && !strstr(cn, "Button") && !strstr(cn, "Text")) continue;
                mf(c + 0x1D0) = mf(c + 0x1D0) + (float)a.dy;
                mf(c + 0x1C4) = mf(c + 0x1C4) + (float)a.dy;
            }
            a.dyDone = 1;
            a.homeY = mf(o + 0x1C4);
        }
        const int dx = a.side * ox + a.extra - a.dx;
        if (!dx) continue;
        mf(o + 0x1CC) = mf(o + 0x1CC) + (float)dx;
        mf(o + 0x1C0) = mf(o + 0x1C0) + (float)dx;
        /* the parts it made itself (the Difficulty control's state texts): absolute too */
        for (uint32_t c = m32(o + 8), n = 0; c && n < 32; c = m32(c + 0x10), n++) {
            if (s_menuItems.count(c)) {                       /* made by Create: drawn through this one (a state), so its side */
                auto ca = s_menuApplied.find(c);
                if ((ca == s_menuApplied.end() || ca->second.vt != m32(c)) && !s_menuForced.count(c)) s_menuForced[c] = a.side;
                continue;
            }
            const char *cn = TelClassName(c);
            if (!strstr(cn, "Item") && !strstr(cn, "Button") && !strstr(cn, "Text")) continue;
            mf(c + 0x1CC) = mf(c + 0x1CC) + (float)dx;
            mf(c + 0x1C0) = mf(c + 0x1C0) + (float)dx;
        }
        a.dx += dx;
        a.home = mf(o + 0x1C0);
    }
}

void HudFrame()
{
    if (!Enabled()) return;
    List();
    Probe();
    Anchor();
    MenuAnchor();
}
} // namespace pc
