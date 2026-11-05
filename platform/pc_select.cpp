/* Drag-box selection and Ctrl+A in missions (the QOL pass, Tier 1).
 *
 * The game selects with a circle that grows while the button is held. A
 * left press in play is held back from the game until it is clear what it
 * is: released quickly without moving, it reaches the game as a click (one
 * frame down, one up); held still for 250 ms, it reaches the game as a press
 * and the circle grows as before; moved 6 screen units first, it becomes a
 * box, drawn while held (pc_render.cpp, pc_overlay.cpp), and on release the
 * game's own rectangle select runs on it (GAvPPointer::SelectAll's calls
 * with the box's corners: src/AvPPointer.cpp, GAvPPointer_BoxSelect),
 * replacing the selection, or adding to it with Ctrl held. Shift+click keeps
 * the pad's add-one-unit (pc_input.cpp). Ctrl+A is the game's SelectAll:
 * every selectable unit of yours on screen.
 *
 * The selection itself is only ever made by the game's code, at the top of a
 * MainLoop pass (pc_quicksave.cpp's frame hook calls SelectFrameTop).
 *
 * Off by default (AVPE_PC_DRAGBOX=1 turns it on): the game turned out to have
 * a drag box of its own with the mouse (GAvPPointer::UpdateGrowBox, a white
 * rectangle; checked: a drag over the squad selects the same 8 units), so the
 * presses go to the game untouched. Ctrl+A and the groups below are on. */
#include "pc_platform.h"
#include "avpe/guest.h"
#include "avpe/AvPPointer.h"
#include "avpe/GObject.h"

#include <SDL.h>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

using namespace avpe;
extern "C" uint32_t g_avpe_frames;
extern "C" uint32_t avpe_pc_box_select(uint32_t pointer, float x0, float y0, float x1, float y1, int add);
extern "C" uint32_t avpe_pc_select_all(uint32_t pointer);

namespace pc {

namespace {
enum State { Idle, Pending, Click1, Click2, PassEdge, Pass, Box, Swallow };
State s_state = Idle;
float s_x0, s_y0, s_x1, s_y1;
uint32_t s_downTicks;
bool s_queued, s_queuedAdd, s_selectAll;
float s_q[4];
uint8_t s_cur, s_prev;                          /* the left button as the game sees it this frame */
const float kMove = 6.0f;
uint32_t HoldMs()                               /* AVPE_PC_DRAGHOLD: ms held still before it is the game's circle */
{
    static int v = -1;
    if (v < 0) { const char *e = getenv("AVPE_PC_DRAGHOLD"); v = e ? atoi(e) : 250; }
    return (uint32_t)v;
}

bool BoxOn()
{
    static int on = -1;
    if (on < 0) { const char *e = getenv("AVPE_PC_DRAGBOX"); on = e && !strcmp(e, "1"); }
    return on;
}
bool Log() { return getenv("AVPE_PC_INPUTLOG") != nullptr; }
} // namespace

void SelectFrame(bool play, bool eligible, bool real, bool realPrev, bool ctrl)
{
    float px = 0, py = 0;
    bool havePos = GamePointerPos(px, py);
    if (!BoxOn() || !play || !havePos) {
        s_state = Idle;
        s_cur = real; s_prev = realPrev;
        return;
    }
    switch (s_state) {
    case Idle:
        if (real && !realPrev && eligible) {
            s_state = Pending;
            s_x0 = s_x1 = px; s_y0 = s_y1 = py;
            s_downTicks = SDL_GetTicks();
            s_cur = s_prev = 0;
        } else {
            s_cur = real; s_prev = realPrev;
        }
        break;
    case Pending:
        s_x1 = px; s_y1 = py;
        if (std::fabs(s_x1 - s_x0) >= kMove || std::fabs(s_y1 - s_y0) >= kMove) {
            s_state = real ? Box : Click1;
            if (Log() && real) fprintf(stderr, "[SELECT] box from %.0f,%.0f (frame %u)\n", s_x0, s_y0, g_avpe_frames);
        } else if (!real) {
            s_state = Click1;
        } else if (SDL_GetTicks() - s_downTicks >= HoldMs()) {
            s_state = PassEdge;
        }
        if (s_state == Click1) { s_cur = 1; s_prev = 0; s_state = Click2; break; }
        if (s_state == PassEdge) { s_cur = 1; s_prev = 0; s_state = Pass; break; }
        s_cur = s_prev = 0;
        break;
    case Click2:
        s_cur = 0; s_prev = 1;
        s_state = Idle;
        break;
    case Pass:
        s_cur = real; s_prev = 1;
        if (!real) s_state = Idle;
        break;
    case Box:
        s_x1 = px; s_y1 = py;
        s_cur = s_prev = 0;
        if (!real) {
            s_q[0] = s_x0; s_q[1] = s_y0; s_q[2] = s_x1; s_q[3] = s_y1;
            s_queued = true;
            s_queuedAdd = ctrl;
            s_state = Swallow;                              /* the release is no click: not even its edge reaches the game */
            if (Log()) fprintf(stderr, "[SELECT] box %.0f,%.0f - %.0f,%.0f%s (frame %u)\n", s_q[0], s_q[1], s_q[2], s_q[3],
                               ctrl ? " (add)" : "", g_avpe_frames);
        }
        break;
    case Swallow:
        s_cur = s_prev = 0;
        s_state = Idle;
        break;
    default:
        s_state = Idle;
        s_cur = real; s_prev = realPrev;
    }
}

bool SelectGateActive() { return BoxOn() && s_state != Idle; }   /* Swallow included: the release frame */
uint32_t SelectGameButton(bool previous) { return previous ? s_prev : s_cur; }
bool SelectGateHeld() { return s_state == Pending || s_state == Box; }   /* the game sees no left button */

bool SelectBox(float &x0, float &y0, float &x1, float &y1)
{
    if (s_state != Box) return false;
    x0 = std::fmin(s_x0, s_x1); y0 = std::fmin(s_y0, s_y1);
    x1 = std::fmax(s_x0, s_x1); y1 = std::fmax(s_y0, s_y1);
    return true;
}

void SelectAllKey() { s_selectAll = true; }

/* the game draws its selection rectangle between the pointer's corners
 * (+0x190, +0x19C): after a selection made here, both go to the pointer,
 * as after one of its own clicks */
void CollapseCorners(uint32_t p)
{
    float px, py;
    if (!GamePointerPos(px, py)) return;
    for (uint32_t c : {0x190u, 0x19Cu}) { mf(p + c) = px; mf(p + c + 4) = py; }
}

/* ---- groups: Shift+Ctrl+N adds the selection to group N; N twice centres on it ---- */
namespace {
struct GroupSeq { int n = -1, stage = 0; std::vector<uint32_t> handles; uint32_t frame = 0; } s_grp;
int s_lastTapN = -1;
uint32_t s_lastTapMs, s_centerAt;

std::vector<uint32_t> SelectionHandles(uint32_t p)
{
    std::vector<uint32_t> out;
    GAvPPointer *ptr = (GAvPPointer *)XBOX_PTR(p);
    if (!ptr->m_pSelected) return out;
    int n = ptr->Selected()->m_Count;
    for (int i = 0; i < n && i < 256; i++)
        if (uint32_t o = ptr->SelectedObject(i)) out.push_back(m32(o + 0x18));
    return out;
}

void CenterOnSelection(uint32_t p)
{
    GAvPPointer *ptr = (GAvPPointer *)XBOX_PTR(p);
    uint32_t cam = m32(0x002F6AF4);
    if (!cam || !ptr->m_pSelected) return;
    int n = ptr->Selected()->m_Count, k = 0;
    float x = 0, y = 0;
    for (int i = 0; i < n && i < 256; i++)
        if (uint32_t o = ptr->SelectedObject(i))
            if (uint32_t v = vcall(o, VS_GetPos, 0)) { x += mf(v); y += mf(v + 4); k++; }
    if (!k) return;
    x /= k; y /= k;
    float z = mf(cam + 0x114);                               /* the focus height stays (as the minimap click) */
    uint32_t a, b, c;
    std::memcpy(&a, &x, 4); std::memcpy(&b, &y, 4); std::memcpy(&c, &z, 4);
    gcall(0x00029810, 12, {a, b, c}, regs().set(ECX, cam));  /* GAvPCamera::SetFocus */
    if (Log()) fprintf(stderr, "[SELECT] centred on the group (%d units) at %.0f,%.0f (frame %u)\n", k, x, y, g_avpe_frames);
}
} // namespace

void GroupAddKey(int n)
{
    uint32_t p = GamePointerObject();
    if (!p || s_grp.stage) return;
    std::vector<uint32_t> h = SelectionHandles(p);
    if (h.empty()) return;
    s_grp.n = n; s_grp.stage = 1; s_grp.handles = h; s_grp.frame = g_avpe_frames;
    if (Log()) fprintf(stderr, "[SELECT] add %zu to group %d (frame %u)\n", h.size(), n + 1, g_avpe_frames);
}

void GroupTapKey(int n)
{
    uint32_t now = SDL_GetTicks();
    if (n == s_lastTapN && now - s_lastTapMs < 400) s_centerAt = g_avpe_frames + 8;   /* once the group is selected */
    s_lastTapN = n; s_lastTapMs = now;
}

bool GroupSequenceActive() { return s_grp.stage != 0; }

void GroupFrame(uint32_t p)
{
    if (s_centerAt && g_avpe_frames >= s_centerAt) {
        s_centerAt = 0;
        if (p) CenterOnSelection(p);
    }
    if (!s_grp.stage) return;
    if (!p || g_avpe_frames - s_grp.frame > 600) { s_grp.stage = 0; return; }   /* the mission ended meanwhile */
    switch (s_grp.stage) {
    case 1:                                                 /* select group N (the pad's D-pad) */
        if (PadMacroIdle()) { PadGroupMacro(s_grp.n, false); s_grp.stage = 2; }
        break;
    case 2:                                                 /* then the old selection joins it */
        if (PadMacroIdle()) {
            for (uint32_t h : s_grp.handles) vcall(p, VSP_AddSelectH, 4, {h});
            s_grp.stage = 3;
        }
        break;
    case 3:                                                 /* and group N is made from the union (White + D-pad) */
        PadGroupMacro(s_grp.n, true);
        s_grp.stage = 4;
        break;
    case 4:
        if (PadMacroIdle()) {
            if (Log()) fprintf(stderr, "[SELECT] group %d now %zu units (frame %u)\n", s_grp.n + 1, SelectionHandles(p).size(), g_avpe_frames);
            s_grp.stage = 0;
        }
        break;
    }
}

void SelectFrameTop()
{
    uint32_t p = GamePointerObject();
    if (p && getenv("AVPE_PC_SELLOG")) {                    /* every change of the selection's size (tests) */
        static int last = -2;
        uint32_t sel = m32(p + 0x1B8);
        int n = sel ? (int)m32(sel + 4) : -1;
        if (n != last) fprintf(stderr, "[SELECT] selection now %d (frame %u)\n", n, g_avpe_frames);
        last = n;
    }
    GroupFrame(p);
    if (s_queued) {
        s_queued = false;
        if (p) {
            const uint32_t item = m32(p + 0x1B4);           /* the HUD item under the pointer: a box released over the */
            m32(p + 0x1B4) = 0;                             /* HUD would select nothing (the game skips while it is set) */
            avpe_pc_box_select(p, s_q[0], s_q[1], s_q[2], s_q[3], s_queuedAdd);
            m32(p + 0x1B4) = item;
            CollapseCorners(p);
            if (Log()) {
                uint32_t sel = m32(p + 0x1B8);
                fprintf(stderr, "[SELECT] box selected %d (frame %u):", sel ? (int)m32(sel + 4) : -1, g_avpe_frames);
                GAvPPointer *ptr = (GAvPPointer *)XBOX_PTR(p);
                for (int i = 0; sel && i < ptr->Selected()->m_Count && i < 16; i++)
                    fprintf(stderr, " %s", TelClassName(ptr->SelectedObject(i)));
                fprintf(stderr, "\n");
            }
        }
    }
    if (s_selectAll) {
        s_selectAll = false;
        if (p) {
            const uint32_t item = m32(p + 0x1B4);
            m32(p + 0x1B4) = 0;
            avpe_pc_select_all(p);
            m32(p + 0x1B4) = item;
            CollapseCorners(p);
            if (Log()) {
                uint32_t sel = m32(p + 0x1B8);
                fprintf(stderr, "[SELECT] all on screen: %d (frame %u)\n", sel ? (int)m32(sel + 4) : -1, g_avpe_frames);
            }
        }
    }
}

} // namespace pc
