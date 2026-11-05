/* AVPE-INDEX BEGIN
 * Background.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 8, filled-xbox 6, sinit-class 2, nearest 1
 * 17 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00051060  GBackgroundLayerEffector::SpecifyEditable(EditableInfo * [verified] [in: eax; pops 4]
 *   0x000513D0  GBackgroundLayerEffector::Create(GObject *, HGOBJECT, Cl [verified] [in: ecx,edx; pops 12]
 *   0x00051420  GBackgroundLayerEffector::IsDerivedFromClassId(unsigned  [verified] [pops 4]
 *   0x00051460  sub_00051460                                             [lifted]  [in: ecx,edx; pops 0; returns eax]
 *   0x00051510  GBackgroundLayerManager::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x00051560  GBackgroundLayerManager::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x00051580  sub_00051580                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000515E0  GBackgroundLayerManager::~GBackgroundLayerManager()      [verified] [in: ecx; pops 4]
 *   0x000515F0  sub_000515F0                                             [lifted]  [in: esi; pops 0]
 *   0x00051670  sub_00051670                                             [lifted]  [in: edi,esi; pops 0]
 *   0x00051840  sub_00051840                                             [lifted]  [in: eax,ecx; pops 0]
 *   0x000519E0  GBackgroundLayerManager::Process()                       [lifted]  [in: ecx; pops 0]
 *   0x00051B60  sub_00051B60                                             [lifted]  [in: ebx; pops 0; returns eax]
 *   0x00051C10  GBackgroundLayerEffector::~GBackgroundLayerEffector()    [verified] [in: ecx; pops 4]
 *   0x00051C20  sub_00051C20                                             [lifted]  [in: esi; pops 0]
 *   0x00161700  sub_00161700                                             [verified] [pops 0]
 *   0x00161720  sub_00161720                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00051460  (ecx: a colour fade, edx: 4 floats out) the blend of the two
 * colours +0x60 and +0x70 at the fade's +0x80 clamped to [0, 1]; eax the
 * output. (An aligned frame: push ebp; and esp, -16; sub esp, 0x10.) */
void sub_00051460(void)
{
    avpe_verify_enter(0x00051460);
    const uint32_t c = reg(ECX), out = reg(EDX);
    const uint32_t saved = g_esp;
    m32(g_esp - 4) = g_ebp;
    g_esp = ((g_esp - 4) & ~0xFu) - 0x10;
    const uint32_t T = g_esp;
    double t = mf(c + 0x80);
    g_eax = hand::Sw(g_eax, t, mf(0x00251EF8), 1);
    if (t < mf(0x00251EF8)) {
        t = mf(0x00251EF8);
    } else {
        g_eax = hand::Sw(g_eax, t, mf(0x00251F00), 1);
        if (t > mf(0x00251F00))
            t = mf(0x00251F00);
    }
    const double s = (double)mf(0x00251F00) - t;
    for (int k = 0; k < 4; k++) {
        mf(T + 4 * k) = (float)(s * mf(c + 0x60 + 4 * k) + t * mf(c + 0x70 + 4 * k));
        m32(out + 4 * k) = m32(T + 4 * k);
    }
    g_ecx = m32(T + 0xC);
    g_esp = saved;
    ret(out, 0);
    avpe_verify_exit(0x00051460);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
namespace {
/* push ebp; mov ebp, esp; and esp, -16; sub esp, n (undone on exit). */
struct BgAligned {
    uint32_t saved, ebp;
    explicit BgAligned(uint32_t n) : saved(g_esp), ebp(g_ebp)
    {
        m32(g_esp - 4) = g_ebp;
        g_ebp = g_esp - 4;
        g_esp = ((g_esp - 4) & ~0xFu) - n;
    }
    uint32_t E(uint32_t x) const { return ((saved - 4) & ~0xFu) + 4 - x; }
    ~BgAligned() { g_esp = saved; g_ebp = ebp; }
};
/* The layer table entry of layer index i (0x2FFDEC: count +0x7C, 0x60-byte
 * entries at +0x80), or 0. */
uint32_t BgEntry(int32_t i)
{
    const uint32_t t = m32(0x002FFDEC);
    if (i < 0 || i >= (int32_t)m32(t + 0x7C))
        return 0;
    return m32(t + 0x80) + 0x60 * (uint32_t)i;
}
/* Take layer l out of the manager's (m) list (+0x58; next +0x27C, prev
 * +0x280) if it is there. */
void BgUnlink(uint32_t m, uint32_t l)
{
    uint32_t e = m32(m + 0x58);
    while (e && e != l)
        e = m32(e + 0x27C);
    if (!e)
        return;
    if (const uint32_t p = m32(e + 0x280))
        m32(p + 0x27C) = m32(e + 0x27C);
    if (const uint32_t n = m32(e + 0x27C))
        m32(n + 0x280) = m32(e + 0x280);
    if (!m32(e + 0x280))
        m32(m + 0x58) = m32(e + 0x27C);
    m32(e + 0x27C) = 0;
    m32(e + 0x280) = 0;
}
bool BgSameColour(uint32_t l, uint32_t m)
{
    for (uint32_t k = 0; k < 0x10; k += 4)
        if (!(mf(l + 0x260 + k) == mf(m + 0x70 + k)))
            return false;
    return true;
}
/* Restart the fade: the current blend (0x51460) becomes the start (+0x60)
 * and `to` the target (+0x70). */
void BgRestart(uint32_t m, uint32_t tmp, uint32_t to, const Regs &R)
{
    const uint32_t c = gcall(0x00051460, 0, {}, Regs(R).set(ECX, m).set(EDX, tmp));
    for (uint32_t k = 0; k < 0x10; k += 4)
        m32(m + 0x60 + k) = m32(c + k);
    m32(m + 0x80) = 0;
    for (uint32_t k = 0; k < 0x10; k += 4)
        m32(m + 0x70 + k) = m32(to + k);
}
} // namespace
extern "C" {
/* 0x00051670  (esi: the background layer manager, edi: a layer) makes the
 * layer current: its index, shape and colour flag (+0x250 / +0x258 /
 * +0x270); with no layer yet the background is set up (0xDB4A0 or 0xDB440
 * by shape) and shown (entry +4 |= 0x10) at full fade; the layer moves to
 * the head of the list, takes the fade speed (+0x274) and, if its colour
 * (+0x260) differs from the target, the fade restarts toward it. */
void handwritten_00051670(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00051670);
    const uint32_t m = reg(ESI), l = reg(EDI);
    {
        BgAligned A(0x1C);
        GuestPush s{g_ebx};
        g_edx = 0;
        if (l) {
            const Regs R = regs().set(ESI, m).set(EDI, l);
            m32(m + 0x50) = m32(l + 0x250);
            m32(m + 0x88) = m32(l + 0x270);
            m32(m + 0x54) = m32(l + 0x258);
            if (!m32(m + 0x58)) {
                const uint32_t world = m32(0x002F6880);
                gcall(m32(l + 0x258) ? 0x000DB4A0 : 0x000DB440, 8, {world, A.E(0x18)},
                      Regs(R).set(EAX, m32(m + 0x50)).set(ECX, m + 0x60).set(EDX, A.E(0x18)));
                if (const uint32_t e = BgEntry((int32_t)m32(m + 0x50)))
                    m32(e + 4) |= 0x10;
                for (uint32_t k = 0; k < 0x10; k += 4)
                    m32(m + 0x70 + k) = m32(m + 0x60 + k);
                m32(m + 0x80) = 0;
                m32(m + 0x84) = 0x3F800000;
            }
            BgUnlink(m, l);
            m32(l + 0x27C) = m32(m + 0x58);
            m32(l + 0x280) = 0;
            m32(m + 0x58) = l;
            m32(m + 0x84) = m32(l + 0x274);
            m32(A.E(0x18)) = m + 0x70;
            if (!BgSameColour(l, m)) {
                BgRestart(m, A.E(0x14), l + 0x260, Regs(R).set(EBX, l + 0x260));
                g_eax = m + 0x70;
            }
        }
    }
    ret_void(0);
    avpe_verify_exit(0x00051670);
}
/* 0x00051840  (eax: the manager, ecx: a layer) removes the layer: with no
 * layer left the fade runs back to the base colour (+0x40) at speed 0.125;
 * otherwise the next layer's index, shape, colour flag and speed take over
 * and the fade restarts toward its colour if it differs. */
void handwritten_00051840(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00051840);
    const uint32_t m = reg(EAX), l = reg(ECX);
    {
        BgAligned A(0x14);
        GuestPush s{g_ebx, g_esi, g_edi};
        const Regs R = regs().set(ESI, m).set(EDI, 0);
        if (l) {
            BgUnlink(m, l);
            const uint32_t c = m32(m + 0x58);
            if (!c) {
                BgRestart(m, A.E(0x14), m + 0x40, R);
                m32(m + 0x84) = 0x3E000000;
            } else {
                m32(m + 0x50) = m32(c + 0x250);
                m32(m + 0x88) = m32(c + 0x270);
                m32(m + 0x54) = m32(c + 0x258);
                m32(m + 0x84) = m32(c + 0x274);
                if (!BgSameColour(c, m))
                    BgRestart(m, A.E(0x14), c + 0x260, Regs(R).set(EBX, m + 0x70).set(EDI, c + 0x260));
            }
        }
    }
    ret_void(0);
    avpe_verify_exit(0x00051840);
}
/* 0x000519E0  GBackgroundLayerManager::Process (ecx): advances the fade
 * (+0x80, clamped to [0, 1]) by dt over the speed (+0x84), writes the blend
 * into the layer entry (+0x40 or, for shaped layers, +0x20; +0x88 beside
 * it) and keeps it shown; a finished fade with no layer left takes the
 * background down (0xDB3F0 / 0xDB3A0) and destroys the manager (true). */
void sub_000519E0(void)
{
    avpe_verify_enter(0x000519E0);
    const uint32_t m = reg(ECX);
    uint32_t eax;
    bool gone = false;
    {
        BgAligned A(0x18);
        double t = mf(0x002F68A4);
        GuestPush s{g_esi};
        const Regs R = regs().set(ESI, m);
        GuestPush s2{g_edi};
        if (!(mf(m + 0x84) == mf(0x00251EF8)))
            t /= mf(m + 0x84);
        t += mf(m + 0x80);
        mf(m + 0x80) = (float)t;
        if (t > mf(0x00251F00))
            m32(m + 0x80) = 0x3F800000;
        if (mf(m + 0x80) < mf(0x00251EF8))
            m32(m + 0x80) = 0;
        gcall_at(0x00051A57, 0x00051460, 0, {}, Regs(R).set(ECX, m).set(EDX, A.E(0x14)));
        if (const uint32_t e = BgEntry((int32_t)m32(m + 0x50))) {
            const bool shaped = m32(m + 0x54) != 0;
            m32(e + (shaped ? 0x30 : 0x50)) = m32(m + 0x88);
            const uint32_t d = e + (shaped ? 0x20 : 0x40);
            for (uint32_t k = 0; k < 0x10; k += 4)
                m32(d + k) = m32(A.E(0x14) + k);
        }
        const uint32_t e2 = BgEntry((int32_t)m32(m + 0x50));
        if (e2)
            m32(e2 + 4) |= 0x10;
        /* eax: the entry, or the index when it is out of range */
        eax = hand::Sw(e2 ? e2 : m32(m + 0x50), mf(m + 0x80), mf(0x00251F00));
        bool done = !(mf(m + 0x80) < mf(0x00251F00)) && mf(m + 0x80) == mf(m + 0x80);
        if (done) {
            eax = m32(m + 0x58);
            done = !eax;
        }
        if (done) {
            const uint32_t world = m32(0x002F6880);
            if (m32(m + 0x54))
                gcall_at(0x00051B22, 0x000DB3F0, 8, {world, 0xFFFFFFFFu}, Regs(R).set(EAX, m32(m + 0x50)).set(ECX, m + 0x40));
            else
                gcall_at(0x00051B40, 0x000DB3A0, 8, {world, 0xFFFFFFFFu}, Regs(R).set(EAX, m32(m + 0x50)).set(ECX, m + 0x40).set(EDX, world));
            eax = vcall(m, 2, 0, {}, Regs(R).set(EAX, m32(m)));
            gone = true;
        }
    }
    ret((eax & ~0xFFu) | (gone ? 1 : 0), 0);
    avpe_verify_exit(0x000519E0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00051C20  (esi) destructor body: outside the editor, the matching
 * background link (list 0x2F6AB4, next +0x38; ids +0x50/+0x54 against
 * +0x250/+0x258) is released (0x51840); then the base part (a tail
 * jump). */
void sub_00051C20(void)
{
    avpe_verify_enter(0x00051C20);
    const uint32_t self = reg(ESI);
    uint32_t eax = m32(0x0026B410);
    m32(self) = 0x00245D3C;
    if (!eax) {
        eax = m32(0x002F6AB4);
        if (eax) {
            g_ecx = m32(self + 0x250);
            for (; eax; eax = m32(eax + 0x38)) {
                if (m32(eax + 0x50) == g_ecx) {
                    g_edx = m32(eax + 0x54);
                    if (g_edx == m32(self + 0x258)) {
                        gcall_at(0x00051C65, 0x00051840, 0, {}, regs().set(EAX, eax).set(ECX, self));
                        break;
                    }
                }
            }
            if (eax)
                eax = g_eax;
        }
    }
    g_eax = eax;
    g_ecx = self;
    hand::Tail(0x000E2AE0);
    avpe_verify_exit(0x00051C20);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000515F0  (esi) destructor body: outside the editor unlinks the
 * light from the background list (0x2F6AB4; prev +0x34, next +0x38) and
 * turns it off (+0x50: 0xDB3F0 when it has a range +0x54, else 0xDB3A0). */
void sub_000515F0(void)
{
    avpe_verify_enter(0x000515F0);
    const uint32_t self = reg(ESI);
    uint32_t eax = m32(0x0026B410);
    m32(self) = 0x0024612C;
    g_ecx = 0;
    if (!eax) {
        eax = m32(self + 0x38);
        if (eax) {
            g_edx = m32(self + 0x34);
            m32(eax + 0x34) = g_edx;
        }
        eax = m32(self + 0x34);
        if (!eax) {
            eax = m32(self + 0x38);
            m32(0x002F6AB4) = eax;
        } else {
            g_edx = m32(self + 0x38);
            m32(eax + 0x38) = g_edx;
        }
        const uint32_t rng = m32(self + 0x54);
        m32(self + 0x34) = 0;
        m32(self + 0x38) = 0;
        const uint32_t r = m32(0x002F6880);
        if (rng) {
            eax = gcall_at(0x00051645, 0x000DB3F0, 8, {r, 0xFFFFFFFFu}, regs().set(EAX, m32(self + 0x50)).set(ECX, self + 0x40));
        } else {
            g_edx = r;
            eax = gcall_at(0x0005165B, 0x000DB3A0, 8, {r, 0xFFFFFFFFu}, regs().set(EAX, m32(self + 0x50)).set(ECX, self + 0x40).set(EDX, r));
        }
    }
    m32(self) = 0x00250D54;
    ret(eax, 0);
    avpe_verify_exit(0x000515F0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00051B60  (ebx) constructor: the resource base (0xE27E0), the vtable;
 * outside the editor clears the light state, hides both render objects
 * (+0x70, +0x1DC) and attaches to the matching background light (list
 * 0x2F6AB4) or a new one of the light class (0x3065E0) via 0x51670.
 * Returns ebx. */
void sub_00051B60(void)
{
    avpe_verify_enter(0x00051B60);
    const uint32_t self = reg(EBX);
    {
        GuestPush s{g_esi, g_edi};
        gcall_at(0x00051B69, 0x000E27E0, 0, {}, regs().set(EAX, self));
        const uint32_t ed = m32(0x0026B410);
        m32(self) = 0x00245D3C;
        if (!ed) {
            m32(self + 0x278) = 0;
            m32(self + 0x27C) = 0;
            m32(self + 0x280) = 0;
            gcall(0x000DAA20, 0, {}, regs().set(EAX, self + 0x70));
            gcall(0x000DAA20, 0, {}, regs().set(EAX, self + 0x1DC));
            uint32_t l = m32(0x002F6AB4);
            bool found = false;
            if (l) {
                g_eax = m32(self + 0x250);
                for (; l; l = m32(l + 0x38)) {
                    if (m32(l + 0x50) == g_eax) {
                        g_ecx = m32(l + 0x54);
                        if (g_ecx == m32(self + 0x258)) { found = true; break; }
                    }
                }
            }
            if (!found) {
                uint32_t c = gcall_at(0x00051BE4, 0x000D6BB0, 0, {}, regs().set(EDI, m32(0x003065E0)).set(ESI, 0));
                if (c)
                    c = gcall(m32(c + 0x10), 12, {0, 0, 0}, regs().set(EDX, c).set(ECX, 0).set(ESI, 0).set(EDI, m32(0x003065E0)));
                l = c;
                found = c != 0;
            }
            if (found)
                gcall_at(0x00051C03, 0x00051670, 0, {}, regs().set(EDI, self).set(ESI, l));
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x00051B60);
}
} // extern "C"

#include "avpe/guest.h"
#include "avpe/lifted.h"
using namespace avpe;
extern "C" {
#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x00051670  sub_00051670
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00051670(void)
{
    avpe_verify_enter(0x00051670);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0x1C;
    edx = 0; /* xor self */
    PUSH32(esp, ebx);
    if (edi == edx) goto loc_0005182D; /* je: equal / zero */

    eax = MEM32(edi + 0x250);
    MEM32(esi + 0x50) = eax;
    ecx = MEM32(edi + 0x270);
    MEM32(esi + 0x88) = ecx;
    _fa = (uint32_t)(MEM32(esi + 0x58)); _fb = (uint32_t)(edx);
    eax = MEM32(edi + 0x258);
    MEM32(esi + 0x54) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_0005171F; /* jne: not equal / not zero */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(edx);
    eax = MEM32(0x2F6880);
    edx = esp + 0xC;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = MEM32(esi + 0x50);
    ecx = esi + 0x60;
    if (CMP_EQ(_fa, _fb)) goto loc_000516C3; /* je: equal / zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000516C1u); RECOMP_ICALL_SAFE(0x000DB4A0u, _icall_esp); /* manual call 0x000DB4A0 */
    }

    goto loc_000516C8;

loc_000516C3: ;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000516C8u); RECOMP_ABI_CALL(0x000DB440u, lfn(0x000DB440u)); /* call 0x000DB440 */

loc_000516C8: ;
    eax = MEM32(esi + 0x50);
    if ((int32_t)eax < 0) goto loc_000516F0; /* jl: less (signed <) */

    edx = MEM32(0x2FFDEC);
    if ((int32_t)eax >= (int32_t)MEM32(edx + 0x7C)) goto loc_000516F0; /* jge: greater or equal (signed >=) */

    ebx = MEM32(edx + 0x80);
    eax = eax + eax * 2;
    eax = eax << 5;
    eax = eax + ebx;
    if (eax == 0) goto loc_000516F0; /* je: equal / zero */

    MEM32(eax + 4) = MEM32(eax + 4) | 0x10;

loc_000516F0: ;
    eax = MEM32(ecx);
    edx = esi + 0x70;
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    MEM32(edx + 4) = eax;
    eax = MEM32(ecx + 8);
    ecx = MEM32(ecx + 0xC);
    MEM32(edx + 8) = eax;
    MEM32(edx + 0xC) = ecx;
    MEM32(esi + 0x80) = 0;
    MEM32(esi + 0x84) = 0x3F800000;
    edx = 0; /* xor self */

loc_0005171F: ;
    eax = MEM32(esi + 0x58);
    if (eax == edx) goto loc_0005177F; /* je: equal / zero */

loc_00051726: ;
    if (eax == edi) goto loc_00051736; /* je: equal / zero */

    eax = MEM32(eax + 0x27C);
    if (eax != edx) goto loc_00051726; /* jne: not equal / not zero */

    goto loc_0005177F;

loc_00051736: ;
    ecx = MEM32(eax + 0x280);
    if (ecx == edx) goto loc_0005174C; /* je: equal / zero */

    ebx = MEM32(eax + 0x27C);
    MEM32(ecx + 0x27C) = ebx;

loc_0005174C: ;
    ecx = MEM32(eax + 0x27C);
    if (ecx == edx) goto loc_00051762; /* je: equal / zero */

    ebx = MEM32(eax + 0x280);
    MEM32(ecx + 0x280) = ebx;

loc_00051762: ;
    if (MEM32(eax + 0x280) != edx) goto loc_00051773; /* jne: not equal / not zero */

    ecx = MEM32(eax + 0x27C);
    MEM32(esi + 0x58) = ecx;

loc_00051773: ;
    MEM32(eax + 0x27C) = edx;
    MEM32(eax + 0x280) = edx;

loc_0005177F: ;
    eax = MEM32(esi + 0x58);
    MEM32(edi + 0x27C) = eax;
    MEM32(edi + 0x280) = edx;
    MEM32(esi + 0x58) = edi;
    ecx = MEM32(edi + 0x274);
    ebx = edi + 0x260;
    eax = esi + 0x70;
    MEM32(esi + 0x84) = ecx;
    fp_push(MEMF(ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(eax)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [eax] */
    MEM32(esp + 0xC) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000517E5; /* jp: parity */

    fp_push(MEMF(edi + 0x264)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000517E5; /* jp: parity */

    fp_push(MEMF(edi + 0x268)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x78)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x78] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000517E5; /* jp: parity */

    fp_push(MEMF(edi + 0x26C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0005182D; /* jnp: not parity */

loc_000517E5: ;
    edx = esp + 0x10;
    ecx = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000517F0u); RECOMP_ICALL_SAFE(0x00051460u, _icall_esp); /* manual call 0x00051460 */
    }

    ecx = MEM32(eax);
    edx = esi + 0x60;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(edx + 4) = ecx;
    ecx = MEM32(eax + 8);
    MEM32(edx + 8) = ecx;
    eax = MEM32(eax + 0xC);
    MEM32(edx + 0xC) = eax;
    eax = MEM32(esp + 0xC);
    MEM32(esi + 0x80) = 0;
    ecx = MEM32(ebx);
    MEM32(eax) = ecx;
    edx = MEM32(ebx + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ebx + 8);
    MEM32(eax + 8) = ecx;
    edx = MEM32(ebx + 0xC);
    MEM32(eax + 0xC) = edx;

loc_0005182D: ;
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00051670); return; } /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x00051840  sub_00051840
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00051840(void)
{
    avpe_verify_enter(0x00051840);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0x14;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    esi = eax;
    if (ecx == edi) goto loc_000519CE; /* je: equal / zero */

    eax = MEM32(esi + 0x58);
    if (eax == edi) goto loc_000518B9; /* je: equal / zero */

loc_00051860: ;
    if (eax == ecx) goto loc_00051870; /* je: equal / zero */

    eax = MEM32(eax + 0x27C);
    if (eax != edi) goto loc_00051860; /* jne: not equal / not zero */

    goto loc_000518B9;

loc_00051870: ;
    ecx = MEM32(eax + 0x280);
    if (ecx == edi) goto loc_00051886; /* je: equal / zero */

    edx = MEM32(eax + 0x27C);
    MEM32(ecx + 0x27C) = edx;

loc_00051886: ;
    ecx = MEM32(eax + 0x27C);
    if (ecx == edi) goto loc_0005189C; /* je: equal / zero */

    edx = MEM32(eax + 0x280);
    MEM32(ecx + 0x280) = edx;

loc_0005189C: ;
    if (MEM32(eax + 0x280) != edi) goto loc_000518AD; /* jne: not equal / not zero */

    ecx = MEM32(eax + 0x27C);
    MEM32(esi + 0x58) = ecx;

loc_000518AD: ;
    MEM32(eax + 0x27C) = edi;
    MEM32(eax + 0x280) = edi;

loc_000518B9: ;
    ecx = MEM32(esi + 0x58);
    if (ecx != edi) goto loc_00051917; /* jne: not equal / not zero */

    edx = esp + 0x10;
    ecx = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000518CBu); RECOMP_ICALL_SAFE(0x00051460u, _icall_esp); /* manual call 0x00051460 */
    }

    ecx = MEM32(eax);
    edx = esi + 0x60;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(edx + 4) = ecx;
    ecx = MEM32(eax + 8);
    MEM32(edx + 8) = ecx;
    eax = MEM32(eax + 0xC);
    ecx = esi + 0x40;
    MEM32(edx + 0xC) = eax;
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    MEM32(esi + 0x80) = edi;
    MEM32(esi + 0x84) = 0x3E000000;
    esi = esi + 0x70;
    MEM32(esi) = edx;
    edx = MEM32(ecx + 8);
    MEM32(esi + 4) = eax;
    eax = MEM32(ecx + 0xC);
    MEM32(esi + 8) = edx;
    MEM32(esi + 0xC) = eax;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00051840); return; } /* ret */

loc_00051917: ;
    edx = MEM32(ecx + 0x250);
    MEM32(esi + 0x50) = edx;
    eax = MEM32(ecx + 0x270);
    MEM32(esi + 0x88) = eax;
    edx = MEM32(ecx + 0x258);
    MEM32(esi + 0x54) = edx;
    eax = MEM32(ecx + 0x274);
    MEM32(esi + 0x84) = eax;
    fp_push(MEMF(ecx + 0x260)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x70)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x70] */
    edi = ecx + 0x260;
    ebx = esi + 0x70;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0005198A; /* jp: parity */

    fp_push(MEMF(ecx + 0x264)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0005198A; /* jp: parity */

    fp_push(MEMF(ecx + 0x268)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x78)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x78] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0005198A; /* jp: parity */

    fp_push(MEMF(ecx + 0x26C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000519CE; /* jnp: not parity */

loc_0005198A: ;
    edx = esp + 0x10;
    ecx = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00051995u); RECOMP_ICALL_SAFE(0x00051460u, _icall_esp); /* manual call 0x00051460 */
    }

    edx = MEM32(eax);
    ecx = esi + 0x60;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0xC);
    MEM32(ecx + 0xC) = eax;
    MEM32(esi + 0x80) = 0;
    ecx = MEM32(edi);
    MEM32(ebx) = ecx;
    edx = MEM32(edi + 4);
    MEM32(ebx + 4) = edx;
    eax = MEM32(edi + 8);
    MEM32(ebx + 8) = eax;
    ecx = MEM32(edi + 0xC);
    MEM32(ebx + 0xC) = ecx;

loc_000519CE: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00051840); return; } /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
} // extern "C"

/* AVPE-CLASSGEN BEGIN: class boilerplate (Create, IsDerivedFromClassId,
 * GetParentClassId, SpecifyEditable: the editable-field table, the
 * static initialisers that register the class and compute name CRCs) in
 * the shapes every class compiles to; generated by
 * tools/classgen.py from the machine code, verified like the rest. A
 * function written by hand elsewhere in the file replaces its entry here.
 * AVPE-CLASSGEN END */
#include "avpe/classgen.h"
extern "C" {
using namespace avpe;

/* 0x00051060  GBackgroundLayerEffector::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00051060[] = {
    {AVPE_STR(0x00246858, "PrePostToggle"), 4, 1, 0x258, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024684C, "TargetLayer"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00246840, "ForceLayer"), 4, 1, 0x254, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00246834, "EffectStyle"), 4, 1, 0x270, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00246828, "EffectTime"), 4, 1, 0x274, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00246820, "To.Red"), 4, 1, 0x260, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00246814, "To.Green"), 4, 1, 0x264, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024680C, "To.Blue"), 4, 1, 0x268, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00246800, "To.Alpha"), 4, 1, 0x26C, AVPE_STR(0x0021637C, "float")},
};
void sub_00051060(void)
{
    avpe_verify_enter(0x00051060);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0005106E, 0x000E2B80, 4, {pp});   /* SpecifyEditable__9GMenuItemFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00051060);
    ret(n, 4);
    avpe_verify_exit(0x00051060);
}

/* 0x000513D0  GBackgroundLayerEffector::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000513D0(void)
{
    avpe_verify_enter(0x000513D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x290, [](uint32_t mem) -> uint32_t {
        uint32_t r513F4 = 0;
        { GuestFrame pushed(4); r513F4 = gcall_at(0x000513F9, 0x00051B60, 0, {}, regs().set(EAX, mem).set(EBX, mem)); }
        return r513F4;
    });
    avpe_probe_note_va(0x000513D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000513D0);
}

/* 0x00051420  GBackgroundLayerEffector::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00051420(void)
{
    avpe_verify_enter(0x00051420);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065DC, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00051420);
}

/* 0x00051510  GBackgroundLayerManager::Create (generated: tools/classgen.py) */
void sub_00051510(void)
{
    avpe_verify_enter(0x00051510);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x90, classgen::CallConstructor{0x00051580, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00051510, r);
    ret(r, 12);
    avpe_verify_exit(0x00051510);
}

/* 0x00051560  GBackgroundLayerManager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00051560(void)
{
    avpe_verify_enter(0x00051560);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065E0}, 0x00014250), 4);
    avpe_verify_exit(0x00051560);
}

/* 0x00051580  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00051580(void)
{
    avpe_verify_enter(0x00051580);
    uint32_t self = reg(ECX);
    uint32_t v515B9 = 0;
    double f51580 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f51580 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v5159B = m32(self + 0x28);
    if (v5159B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x24612C;   /* GBackgroundLayerManager vtable */
    if (!g_ClassTableBuild()) {
        v515B9 = m32(0x2F6AB4);
        m32(self + 0x38) = v515B9;
        m32(self + 0x34) = 0;
        m32(0x2F6AB4) = self;
        if (v515B9) {
            m32(v515B9 + 0x34) = self;
        }
        m32(self + 0x40) = 0;
        m32(self + 0x48) = 0;
        m32(self + 0x44) = 0;
        m32(self + 0x4C) = 0;
    }
    ret(self, 0);
    avpe_verify_exit(0x00051580);
}

/* 0x000515E0  GBackgroundLayerManager::~GBackgroundLayerManager(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000515E0(void)
{
    avpe_verify_enter(0x000515E0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000515E8, 0x000515F0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000515E0);
}

/* 0x00051C10  GBackgroundLayerEffector::~GBackgroundLayerEffector(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00051C10(void)
{
    avpe_verify_enter(0x00051C10);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00051C18, 0x00051C20, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00051C10);
}

/* 0x00161700  static initialiser: GBackgroundLayerEffector class id = GObject::AddClassId("GBackgroundLayerEffector", Create, 0x80008000, ...) */
void sub_00161700(void)
{
    avpe_verify_enter(0x00161700);
    m32(0x003065DC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002467E4, "GBackgroundLayerEffector"), 0x000513D0, 0x80008000, 0x002887E8});
    ret_void(0);
    avpe_verify_exit(0x00161700);
}

/* 0x00161720  static initialiser: GBackgroundLayerManager class id = GObject::AddClassId("GBackgroundLayerManager", Create, 0x4808000, ...) */
void sub_00161720(void)
{
    avpe_verify_enter(0x00161720);
    m32(0x003065E0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002467CC, "GBackgroundLayerManager"), 0x00051510, 0x4808000, 0x002887E4});
    ret_void(0);
    avpe_verify_exit(0x00161720);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
