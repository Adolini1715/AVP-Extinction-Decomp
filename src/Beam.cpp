/* AVPE-INDEX BEGIN
 * Beam.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: sinit-nearest 15, class-substr 8, class 8, filled-xbox 4, sinit-class 3, nearest 1
 * 39 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000C7F90  GFrameAlignedBeam::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x000C7FE0  sub_000C7FE0                                             [lifted]  [in: edi; pops 0]
 *   0x000C8030  GFrameAlignedBeam::GetParentClassId()                    [verified] [pops 0]
 *   0x000C8040  GFrameAlignedBeam::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000C8080  sub_000C8080                                             [verified] [in: ecx; pops 8]
 *   0x000C80A0  GFrameAlignedBeam::GetEndPoints()                        [lifted]  [in: ecx; pops 0]
 *   0x000C80F0  GFrameAlignedZapBeam::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x000C8140  sub_000C8140                                             [verified] [in: ecx; pops 4]
 *   0x000C8150  GFrameAlignedZapBeam::GetParentClassId()                 [verified] [pops 0]
 *   0x000C8160  GFrameAlignedZapBeam::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x000C81A0  GFrameAlignedZapBeam::GetEndPoints()                     [lifted]  [in: ecx; pops 0]
 *   0x0011A670  GBeam::Create(GObject *, HGOBJECT, ClassTypeEntry *, Edi [verified] [in: ecx,edx; pops 12]
 *   0x0011A6C0  GBeam::IsDerivedFromClassId(unsigned int)                [verified] [pops 4]
 *   0x0011A6F0  sub_0011A6F0                                             [lifted]  [in: ebx; pops 0; returns eax]
 *   0x0011A7D0  GBeam::SpecifyEditable(EditableInfo * &)                 [verified] [in: eax; pops 4]
 *   0x0011AD20  GBeam::Process()                                         [lifted]  [in: ecx; pops 0]
 *   0x0011AF50  GBeam::Render()                                          [lifted]  [in: ecx; pops 0]
 *   0x0011B190  GBeam::Eject(CRender *)                                  [verified] [in: ecx; pops 4]
 *   0x0011B1A0  GBeam::SetLifetime(float, float)                         [lifted]  [in: ecx; pops 8]
 *   0x0011B240  GBeam::SetEndPoints(const CVector &, const CVector &)    [lifted]  [in: eax,ecx,edx; pops 0]
 *   0x0011B310  sub_0011B310                                             [lifted]  [in: eax; pops 0]
 *   0x0016CCD0  sub_0016CCD0                                             [verified] [pops 0]
 *   0x0016CCF0  sub_0016CCF0                                             [verified] [pops 0]
 *   0x0016F720  sub_0016F720                                             [verified] [pops 0]
 *   0x0016F740  sub_0016F740                                             [verified] [pops 0]
 *   0x0016F750  sub_0016F750                                             [verified] [pops 0]
 *   0x0016F770  sub_0016F770                                             [verified] [pops 0]
 *   0x0016F790  sub_0016F790                                             [verified] [pops 0]
 *   0x0016F7A0  sub_0016F7A0                                             [verified] [pops 0]
 *   0x0016F7C0  sub_0016F7C0                                             [verified] [pops 0]
 *   0x0016F7E0  sub_0016F7E0                                             [verified] [pops 0]
 *   0x0016F7F0  sub_0016F7F0                                             [verified] [pops 0]
 *   0x0016F810  sub_0016F810                                             [verified] [pops 0]
 *   0x0016F830  sub_0016F830                                             [verified] [pops 0]
 *   0x0016F840  sub_0016F840                                             [verified] [pops 0]
 *   0x0016F860  sub_0016F860                                             [verified] [pops 0]
 *   0x0016F880  sub_0016F880                                             [verified] [pops 0]
 *   0x0016F890  sub_0016F890                                             [verified] [pops 0]
 *   0x0016F8B0  sub_0016F8B0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000C80A0  GFrameAlignedBeam::GetEndPoints (ecx): asks the source
 * object (+0x240; slot 63 with the bone +0x244) for the ends (+0x74,
 * +0x80), then GBeam::SetEndPoints (a tail jump). */
void sub_000C80A0(void)
{
    avpe_verify_enter(0x000C80A0);
    const uint32_t self = reg(ECX);
    bool tail = false;
    {
        GuestPush s{g_ecx, g_esi};
        const uint32_t h = m32(self + 0x240);
        const uint32_t o = m32(0x00289E40 + 4 * (h >> 16));
        m32(s.saved - 4) = h;
        g_ecx = o;
        if (o) {
            GuestPush e{g_ebx, g_edi};
            vcall(o, 63, 12, {m32(self + 0x244), self + 0x74, self + 0x80},
                  regs().set(EAX, m32(self + 0x244)).set(EDX, m32(o)).set(EBX, self + 0x74).set(EDI, self + 0x80).set(ESI, self));
            tail = true;
        } else {
            g_eax = h;
            g_ecx = h;
        }
    }
    if (tail) {
        g_eax = self + 0x80;
        g_edx = self + 0x74;
        g_ecx = self;
        hand::Tail(0x0011B240);
    } else {
        ret_void(0);
    }
    avpe_verify_exit(0x000C80A0);
}
/* 0x000C81A0  GFrameAlignedZapBeam::GetEndPoints (ecx): the ends from
 * the source object (+0x240) and bone (+0x244) by 0x81EB0, then
 * GBeam::SetEndPoints (a tail jump). */
void sub_000C81A0(void)
{
    avpe_verify_enter(0x000C81A0);
    const uint32_t self = reg(ECX);
    bool tail = false;
    {
        GuestPush s{g_ecx, g_esi};
        const uint32_t h = m32(self + 0x240);
        const uint32_t o = m32(0x00289E40 + 4 * (h >> 16));
        m32(s.saved - 4) = h;
        g_ecx = o;
        if (o) {
            GuestPush e{g_ebx, g_edi};
            const uint32_t b = m32(self + 0x244);
            gcall_at(0x000C81D7, 0x00081EB0, 4, {b}, regs().set(EAX, self + 0x80).set(EBX, self + 0x74).set(ECX, o).set(EDX, b).set(EDI, self + 0x80).set(ESI, self));
            tail = true;
        } else {
            g_eax = h;
            g_ecx = h;
        }
    }
    if (tail) {
        g_eax = self + 0x80;
        g_edx = self + 0x74;
        g_ecx = self;
        hand::Tail(0x0011B240);
    } else {
        ret_void(0);
    }
    avpe_verify_exit(0x000C81A0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0011B1A0  GBeam::SetLifetime(float, float) (ecx; ret 8): from now
 * (+0xF8): the end of the fade in (+0xFC = now + +0x190), the end (+0x104
 * = now + life) and the start of the fade out (+0x100 = end - +0x194),
 * each pulled back to now when the minimum (now + arg 1) is past it. */
void sub_0011B1A0(void)
{
    avpe_verify_enter(0x0011B1A0);
    const uint32_t self = reg(ECX);
    uint32_t slot, eax;
    {
        GuestPush s{g_ecx};
        eax = m32(0x002F689C);
        m32(self + 0xF8) = eax;
        const double t = (double)mf(self + 0x190) + mf(self + 0xF8);
        m32(g_esp) = hand::Fb((float)t);
        m32(self + 0xFC) = m32(g_esp);
        m32(s.saved + 4) = hand::Fb((float)((double)mf(s.saved + 4) + mf(self + 0xF8)));
        const double d = (double)mf(s.saved + 4) - mf(self + 0x194);
        g_edx = m32(s.saved + 4);
        m32(self + 0x104) = g_edx;
        m32(self + 0x100) = hand::Fb((float)d);
        const double e = (double)mf(s.saved + 8) + mf(self + 0xF8);
        eax = hand::Sw(eax, e, mf(g_esp), 2);
        if (e > mf(g_esp)) {
            eax = m32(self + 0xF8);
            m32(self + 0xFC) = eax;
        }
        eax = hand::Sw(eax, e, mf(s.saved + 4), 2);
        if (e > mf(s.saved + 4)) {
            g_edx = m32(self + 0xF8);
            m32(self + 0x104) = g_edx;
        }
        eax = hand::Sw(eax, e, d, 1);
        if (e > d) {
            eax = m32(self + 0xF8);
            m32(self + 0x100) = eax;
        }
        slot = m32(g_esp);
    }
    g_ecx = slot;
    ret(eax, 8);
    avpe_verify_exit(0x0011B1A0);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0011A6F0  (ebx: the object; eax: it) GFrameAlignedBeam's constructor:
 * the base (0xD7C60), its vtable 0x2115AC (a live object with +0x64 counts
 * into 0x2F6780), the vtable 0x210944, the render node +0x8C (0xDA8E0) and,
 * unless loading a save: the node gets the "RendNull" renderer (looked up
 * into the slot of the pushed ecx), the beam joins the node's object list
 * (+0x4C, links +0x6C, back +0x68) once, the node is refreshed when flagged
 * (+0x44 bit 0), linked into the global node list 0x304DF0 if not yet in a
 * list, and the lifetime set from +0x18C. */
void sub_0011A6F0(void)
{
    avpe_verify_enter(0x0011A6F0);
    const uint32_t self = reg(EBX), oEsi = g_esi, oEdi = g_edi;
    uint32_t ecxOut;
    {
        GuestPush s{g_ecx, g_esi, g_edi};
        const uint32_t S = g_esp + 0xC;
        g_esi = self;
        gcall_at(0x0011A6FA, 0x000D7C60, 0, {}, regs().set(ESI, self));
        m32(self) = 0x002115AC;
        if (!m32(0x0026B410) && m32(self + 0x64))
            m32(0x002F6780) = m32(0x002F6780) + 1;
        const uint32_t node = self + 0x8C;
        g_edi = node;
        m32(self) = 0x00210944;
        gcall_at(0x0011A729, 0x000DA8E0, 0, {}, regs().set(ECX, node));
        if (!m32(0x0026B410)) {
            g_esi = 0x00210A84;
            gcall_at(0x0011A747, 0x00026E70, 8, {S - 4, 0}, regs().set(ESI, 0x00210A84).set(EAX, S - 4));
            const uint32_t r = m32(S - 4);
            g_esi = node;
            gcall_at(0x0011A757, 0x000DAAF0, 8, {m32(r), 0}, regs().set(ESI, node).set(ECX, r).set(EDX, m32(r)));
            bool in = false;
            for (uint32_t o = m32(node + 0x4C); o; o = m32(o + 0x6C))
                if (o == self) { in = true; break; }
            if (!in) {
                m32(self + 0x68) = node;
                m32(self + 0x6C) = m32(node + 0x4C);
                m32(node + 0x4C) = self;
            }
            if (m8(node + 0x44) & 1)
                gcall_at(0x0011A784, 0x000DAA20, 0, {}, regs().set(EAX, node));
            if (!m32(node + 4) && !m32(node)) {
                const uint32_t head = m32(0x00304DF4);
                m32(node + 4) = head;
                if (m32(0x00304DF4)) { g_edx = head; m32(head) = node; }
                m32(node) = 0x00304DF0;
                m32(0x00304DF4) = node;
            }
            gcall_at(0x0011A7C2, 0x0011B1A0, 8, {m32(self + 0x18C), 0}, regs().set(ECX, self).set(EAX, m32(self + 0x18C)));
        }
        ecxOut = m32(S - 4);
    }
    g_ecx = ecxOut; g_esi = oEsi; g_edi = oEdi;
    ret(self, 0);
    avpe_verify_exit(0x0011A6F0);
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
/* 0x0011B240  SetEndPoints__5GBeamFRC7CVectorRC7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011B240(void)
{
    avpe_verify_enter(0x0011B240);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0xC;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = edx;
    ebx = MEM32(edi);
    esi = ecx + 0x74;
    MEM32(esi) = ebx;
    ebx = MEM32(edi + 4);
    MEM32(esi + 4) = ebx;
    edi = MEM32(edi + 8);
    MEM32(esi + 8) = edi;
    edi = eax;
    ebx = MEM32(edi);
    esi = ecx + 0x80;
    MEM32(esi) = ebx;
    ebx = MEM32(edi + 4);
    MEM32(esi + 4) = ebx;
    edi = MEM32(edi + 8);
    MEM32(esi + 8) = edi;
    fp_push(MEMF(edx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    POP32(esp, edi);
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 8);
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    eax = ecx + 0x108;
    edx = eax;
    MEM32(edx) = esi;
    esi = MEM32(esp + 0xC);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(edx + 4) = esi;
    esi = MEM32(esp + 0x10);
    MEM32(edx + 8) = esi;
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_push(MEMF(eax + 4)); /* fld float */
    POP32(esp, esi);
    fp_push(MEMF(eax)); /* fld float */
    MEM32(ecx + 0x124) = 0x3F800000;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    POP32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    g_fp_stack[(g_fp_top + 3) & 7] = fp_top(); fp_pop(); /* fstp st(3) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    MEMF(ecx + 0x120) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x184)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0011B303; /* jnp: not parity */

    fp_push(MEMF(ecx + 0x120)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(ecx + 0x184)); /* fdiv dword ptr [ecx + 0x184] */
    MEMF(ecx + 0x124) = (float)fp_top(); fp_pop(); /* fstp */

loc_0011B303: ;
    esp = esp + 0xC;
    esp += 4; { avpe_verify_exit(0x0011B240); return; } /* ret */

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
/* 0x0011B310  sub_0011B310
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011B310(void)
{
    avpe_verify_enter(0x0011B310);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x18;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(0x2F6830);
    PUSH32(esp, edi);
    edi = esp + 0xC;
    ebx = eax;
    PUSH32(esp, 0x0011B327u); RECOMP_ABI_CALL(0x00115570u, lfn(0x00115570u)); /* call 0x00115570 */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x10C)); /* fmul dword ptr [ebx + 0x10c] */
    eax = ebx + 0x114;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x110)); /* fmul dword ptr [ebx + 0x110] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x110)); /* fmul dword ptr [ebx + 0x110] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x108)); /* fmul dword ptr [ebx + 0x108] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x108)); /* fmul dword ptr [ebx + 0x108] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x10C)); /* fmul dword ptr [ebx + 0x10c] */
    MEM32(ecx) = edx;
    edx = MEM32(esp + 0x1C);
    MEM32(ecx + 4) = edx;
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    MEM32(ecx + 8) = edx;
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_push(MEMF(eax + 4)); /* fld float */
    edx = eax;
    fp_push(MEMF(eax)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    g_fp_stack[(g_fp_top + 3) & 7] = fp_top(); fp_pop(); /* fstp st(3) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(ecx);
    fp_push(MEMF(0x2069DC)); /* fld float */
    MEM32(edx) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x158)); /* fmul dword ptr [ebx + 0x158] */
    esi = MEM32(ecx + 4);
    MEM32(edx + 4) = esi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(ebx + 0x78)); /* fld float */
    edx = ebx + 0x128;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    POP32(esp, edi);
    POP32(esp, esi);
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x14);
    fp_push(MEMF(ebx + 0x7C)); /* fld float */
    MEM32(edx) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    MEM32(edx + 4) = ecx;
    ecx = ebx + 0x134;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    MEM32(edx + 8) = eax;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x74)); /* fadd dword ptr [ebx + 0x74] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x78)); /* fadd dword ptr [ebx + 0x78] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x7C)); /* fadd dword ptr [ebx + 0x7c] */
    MEM32(ecx) = edx;
    MEM32(ecx + 4) = eax;
    eax = ebx + 0x140;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    MEM32(ecx + 8) = edx;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    ebx = ebx + 0x14C;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + -204)); /* fadd dword ptr [ebx - 0xcc] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + -200)); /* fadd dword ptr [ebx - 0xc8] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + -196)); /* fadd dword ptr [ebx - 0xc4] */
    MEM32(eax) = ecx;
    MEM32(eax + 4) = edx;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    MEM32(eax + 8) = ecx;
    fp_push(MEMF(ebx + -204)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ebx + -200)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    fp_push(MEMF(ebx + -196)); /* fld float */
    MEM32(ebx) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    MEM32(ebx + 4) = eax;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    MEM32(ebx + 8) = ecx;
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x0011B310); return; } /* ret */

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
/* 0x0011AD20  Process__5GBeamFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011AD20(void)
{
    avpe_verify_enter(0x0011AD20);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    fp_push(MEMF(0x2F689C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0xFC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0xfc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0011AE94; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0xF8)); /* fsub dword ptr [ecx + 0xf8] */
    MEM32(ecx + 0x1A0) = 0;
    fp_push(MEMF(ecx + 0xFC)); /* fld float */
    MEM32(ecx + 0x1A4) = 1;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0xF8)); /* fsub dword ptr [ecx + 0xf8] */

loc_0011AD5D: ;
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    MEMF(ecx + 0x198) = (float)fp_top(); fp_pop(); /* fstp */

loc_0011AD65: ;
    edx = MEM32(ecx + 0x1A4);
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x198)); /* fsub dword ptr [ecx + 0x198] */
    eax = MEM32(ecx + 0x1A0);
    MEMF(ecx + 0x19C) = (float)fp_top(); /* fst */
    fp_push(MEMF(ecx + edx * 4 + 0x1A8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x198)); /* fmul dword ptr [ecx + 0x198] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + eax * 4 + 0x1A8)); /* fmul dword ptr [ecx + eax*4 + 0x1a8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 0x158) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + edx * 4 + 0x1B8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x198)); /* fmul dword ptr [ecx + 0x198] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + eax * 4 + 0x1B8)); /* fmul dword ptr [ecx + eax*4 + 0x1b8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 0x160) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + edx * 4 + 0x1C8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x198)); /* fmul dword ptr [ecx + 0x198] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + eax * 4 + 0x1C8)); /* fmul dword ptr [ecx + eax*4 + 0x1c8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 0x164) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + edx * 4 + 0x1D8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x198)); /* fmul dword ptr [ecx + 0x198] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + eax * 4 + 0x1D8)); /* fmul dword ptr [ecx + eax*4 + 0x1d8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 0x168) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + edx * 4 + 0x1E8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x198)); /* fmul dword ptr [ecx + 0x198] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + eax * 4 + 0x1E8)); /* fmul dword ptr [ecx + eax*4 + 0x1e8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 0x16C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + edx * 4 + 0x1F8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x198)); /* fmul dword ptr [ecx + 0x198] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + eax * 4 + 0x1F8)); /* fmul dword ptr [ecx + eax*4 + 0x1f8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 0x170) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + edx * 4 + 0x208)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x198)); /* fmul dword ptr [ecx + 0x198] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + eax * 4 + 0x208)); /* fmul dword ptr [ecx + eax*4 + 0x208] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 0x174) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + edx * 4 + 0x218)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x198)); /* fmul dword ptr [ecx + 0x198] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + eax * 4 + 0x218)); /* fmul dword ptr [ecx + eax*4 + 0x218] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 0x178) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + edx * 4 + 0x228)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x198)); /* fmul dword ptr [ecx + 0x198] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + eax * 4 + 0x228)); /* fmul dword ptr [ecx + eax*4 + 0x228] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ecx + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0011AE91: ;
    SET_LO8(eax, 0); /* xor self */
    esp += 4; { avpe_verify_exit(0x0011AD20); return; } /* ret */

loc_0011AE94: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0xFC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0xfc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011AED9; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x100)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0x100] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0011AED9; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0xFC)); /* fsub dword ptr [ecx + 0xfc] */
    MEM32(ecx + 0x1A0) = 1;
    fp_push(MEMF(ecx + 0x100)); /* fld float */
    MEM32(ecx + 0x1A4) = 2;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0xFC)); /* fsub dword ptr [ecx + 0xfc] */
    goto loc_0011AD5D;

loc_0011AED9: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x100)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0x100] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011AF1E; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x104)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0x104] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0011AF1E; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x100)); /* fsub dword ptr [ecx + 0x100] */
    MEM32(ecx + 0x1A0) = 2;
    fp_push(MEMF(ecx + 0x104)); /* fld float */
    MEM32(ecx + 0x1A4) = 3;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x100)); /* fsub dword ptr [ecx + 0x100] */
    goto loc_0011AD5D;

loc_0011AF1E: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x104)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x104] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011AD65; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ecx + 0x188));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0011AE91; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0011AF42u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0011AF3Fu); } /* indirect call */
    }

    SET_LO8(eax, 0); /* xor self */
    esp += 4; { avpe_verify_exit(0x0011AD20); return; } /* ret */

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
/* 0x0011AF50  Render__5GBeamFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011AF50(void)
{
    avpe_verify_enter(0x0011AF50);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 8;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    eax = MEM32(ebx);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x84); PUSH32(esp, 0x0011AF60u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0011AF5Au); } /* indirect call */
    }

    edi = MEM32(0x2F67F8);
    esi = 0; /* xor self */
    if (edi == esi) goto loc_0011AFDF; /* je: equal / zero */

    edx = ebx + 0x74;
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011AF76u); RECOMP_ICALL_SAFE(0x000EBF30u, _icall_esp); /* ReadFOW__11GFOWManagerFR7CVector */ /* manual call 0x000EBF30 */
    }

    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ebx + 0x80;
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011AF87u); RECOMP_ICALL_SAFE(0x000EBF30u, _icall_esp); /* ReadFOW__11GFOWManagerFR7CVector */ /* manual call 0x000EBF30 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0011AFAD; /* jnp: not parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0011AFDD; /* jne: not equal / not zero */

loc_0011AFAD: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0011AFD2; /* jnp: not parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0011AFDF; /* jne: not equal / not zero */

    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x0011AF50); return; } /* ret */

loc_0011AFD2: ;
    POP32(esp, edi);
    fp_pop(); /* fstp st(0) */
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x0011AF50); return; } /* ret */

loc_0011AFDD: ;
    fp_pop(); /* fstp st(0) */

loc_0011AFDF: ;
    fp_push(MEMF(ebx + 0x120)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0011B186; /* jnp: not parity */

    fp_push(MEMF(0x2F689C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x104)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x104] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011B186; /* je: equal / zero */

    eax = ebx;
    PUSH32(esp, 0x0011B014u); RECOMP_ABI_CALL(0x0011B310u, lfn(0x0011B310u)); /* call 0x0011B310 */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011B019u); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    MEM32(0x2FB7F0) = esi;
    MEM32(0x2FB7F8) = esi;
    MEM16(0x2FA042) = LO16(esi);
    edx = 1;
    MEM32(0x2D3F94) = esi;
    MEM32(0x2D3F90) = esi;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEM16(0x2FA048) = LO16(edx);
    MEM16(0x2FA04A) = 0x181;
    MEM8(0x2FA2D9) = 0;
    MEM16(0x2FA2DA) = 0x412;
    ecx = 0x17;
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    rep_movs<uint32_t>(); /* rep movsd */
    eax = MEM32(ebx + 0x180);
    esi = 0; /* xor self */
    MEM32(0x26AADC) = edx;
    MEM8(0x2D3F98) = LO8(edx);
    if (eax == esi) goto loc_0011B0A3; /* je: equal / zero */

    if (MEM32(0x26AAC0) == eax) goto loc_0011B0A3; /* je: equal / zero */

    MEM32(0x2FA32C) = eax;
    MEM8(0x2D3F98) = LO8(edx);

loc_0011B0A3: ;
    eax = MEM32(0x26AC98);
    ecx = MEM32(0x26AC90);
    edx = MEM32(0x26AC94);
    MEM32(0x2DFF84) = eax;
    eax = ebx + 0x160;
    MEM32(0x2FB7FC) = esi;
    MEM32(0x2FB800) = esi;
    MEM32(0x2D3F9C) = esi;
    MEM32(0x2DFF7C) = ecx;
    MEM32(0x2DFF80) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011B0E2u); RECOMP_ICALL_SAFE(0x00131130u, _icall_esp); /* SFXSetColour__FRC8CVector4 */ /* manual call 0x00131130 */
    }

    edx = ebx + 0x128;
    MEM32(0x2DFF88) = 0;
    MEM32(0x2DFF8C) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011B101u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    edx = ebx + 0x134;
    MEM32(0x2DFF88) = 0;
    MEM32(0x2DFF8C) = 0x3F800000;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011B120u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    eax = ebx + 0x170;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011B12Bu); RECOMP_ICALL_SAFE(0x00131130u, _icall_esp); /* SFXSetColour__FRC8CVector4 */ /* manual call 0x00131130 */
    }

    fp_push(MEMF(ebx + 0x124)); /* fld float */
    edx = ebx + 0x140;
    MEMF(0x2DFF88) = (float)fp_top(); /* fst */
    MEM32(0x2DFF8C) = 0x3F800000;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011B14Cu); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    MEMF(0x2DFF88) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ebx + 0x14C;
    MEM32(0x2DFF8C) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011B167u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011B16Cu); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_0011B186; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = esi;

loc_0011B186: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x0011AF50); return; } /* ret */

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

/* 0x000C7F90  GFrameAlignedBeam::Create (generated: tools/classgen.py) */
void sub_000C7F90(void)
{
    avpe_verify_enter(0x000C7F90);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x250, classgen::BaseThenVtable{0x0011A6F0, AVPE_REGS2(EAX, EBX), 0x00217B2C});
    avpe_probe_note_va(0x000C7F90, r);
    ret(r, 12);
    avpe_verify_exit(0x000C7F90);
}

/* 0x000C7FE0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000C7FE0(void)
{
    avpe_verify_enter(0x000C7FE0);
    uint32_t in_edi = reg(EDI);
    uint32_t result = 0;
    uint32_t vC7FFB = 0;
    uint32_t vC8009 = 0;
    gcall_at(0x000C7FEB, 0x000DA940, 0, {}, regs().set(ECX, in_edi + 0x8C));   /* CRender::~CRender() */
    m32(in_edi) = 0x2115AC;
    if (!g_ClassTableBuild()) {
        vC7FFB = m32(in_edi + 0x68);
        if (vC7FFB) {
            { GuestFrame pushed(4); gcall_at(0x000C8009, 0x000DACF0, 0, {}, regs().set(EDX, in_edi).set(ESI, vC7FFB)); }   /* GEffect::~GEffect() */
        }
        vC8009 = m32(in_edi + 0x64);
        m32(in_edi + 0x68) = 0;
        m32(in_edi) = 0x250D54;
        if (vC8009) {
            m32(0x2F6780)--;
        }
    } else {
        m32(in_edi) = 0x250D54;
    }
    if (!g_ClassTableBuild() && !vC8009) {
        result = 0;
    }
    if (!g_ClassTableBuild() && vC8009) {
        result = vC8009;
    }
    if (g_ClassTableBuild()) {
        result = g_ClassTableBuild();
    }
    ret(result, 0);
    avpe_verify_exit(0x000C7FE0);
}

/* 0x000C8030  GFrameAlignedBeam::GetParentClassId (generated: tools/classgen.py) */
void sub_000C8030(void)
{
    avpe_verify_enter(0x000C8030);
    ret(m32(0x002F7414), 0);
    avpe_verify_exit(0x000C8030);
}

/* 0x000C8040  GFrameAlignedBeam::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C8040(void)
{
    avpe_verify_enter(0x000C8040);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00304F6C, 0x002F7414, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C8040);
}

/* 0x000C8080  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000C8080(void)
{
    avpe_verify_enter(0x000C8080);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    m32(self + 0x240) = a0;
    m32(self + 0x244) = a1;
    ret(a0, 8);
    avpe_verify_exit(0x000C8080);
}

/* 0x000C80F0  GFrameAlignedZapBeam::Create (generated: tools/classgen.py) */
void sub_000C80F0(void)
{
    avpe_verify_enter(0x000C80F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x250, classgen::BaseThenVtable{0x0011A6F0, AVPE_REGS2(EAX, EBX), 0x0021E38C});
    avpe_probe_note_va(0x000C80F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000C80F0);
}

/* 0x000C8140  the same code as its twins in notes/twins.md row S10 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000C8140(void)
{
    avpe_verify_enter(0x000C8140);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000C8148, 0x000C7FE0, 0, {}, regs().set(ECX, self).set(EDI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000C8140);
}

/* 0x000C8150  GFrameAlignedZapBeam::GetParentClassId (generated: tools/classgen.py) */
void sub_000C8150(void)
{
    avpe_verify_enter(0x000C8150);
    ret(m32(0x00304F6C), 0);
    avpe_verify_exit(0x000C8150);
}

/* 0x000C8160  GFrameAlignedZapBeam::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C8160(void)
{
    avpe_verify_enter(0x000C8160);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00304F70, 0x00304F6C, 0x002F7414, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C8160);
}

/* 0x0011A670  GBeam::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0011A670(void)
{
    avpe_verify_enter(0x0011A670);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x240, [](uint32_t mem) -> uint32_t {
        uint32_t r11A694 = 0;
        { GuestFrame pushed(4); r11A694 = gcall_at(0x0011A699, 0x0011A6F0, 0, {}, regs().set(EAX, mem).set(EBX, mem)); }
        return r11A694;
    });
    avpe_probe_note_va(0x0011A670, r);
    ret(r, 12);
    avpe_verify_exit(0x0011A670);
}

/* 0x0011A6C0  GBeam::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0011A6C0(void)
{
    avpe_verify_enter(0x0011A6C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7414, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0011A6C0);
}

/* 0x0011A7D0  GBeam::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0011A7D0[] = {
    {AVPE_STR(0x00210A78, "Lifetime"), 4, 1, 0x18C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210A6C, "WaxDuration"), 4, 1, 0x190, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210A5C, "WaneDuration"), 4, 1, 0x194, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245A34, "Width"), 16, 1, 0x1A8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210A4C, "LeadColorRed"), 16, 1, 0x1B8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210A3C, "LeadColorGreen"), 16, 1, 0x1C8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210A2C, "LeadColorBlue"), 16, 1, 0x1D8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210A1C, "LeadColorAlpha"), 16, 1, 0x1E8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00210A0C, "TrailColorRed"), 16, 1, 0x1F8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002109FC, "TrailColorGreen"), 16, 1, 0x208, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002109EC, "TrailColorBlue"), 16, 1, 0x218, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002109DC, "TrailColorAlpha"), 16, 1, 0x228, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023A01C, "pTexture"), 4, 33, 0x180, AVPE_STR(0x002416B8, "void *")},
    {AVPE_STR(0x002109CC, "TextureScale"), 4, 1, 0x184, AVPE_STR(0x0021637C, "float")},
};
void sub_0011A7D0(void)
{
    avpe_verify_enter(0x0011A7D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0011A7DE, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0011A7D0);
    ret(n, 4);
    avpe_verify_exit(0x0011A7D0);
}

/* 0x0011B190  GBeam::Eject(CRender *): the same code as its twins in notes/twins.md row S31 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0011B190(void)
{
    avpe_verify_enter(0x0011B190);
    uint32_t self = reg(ECX);
    m8(self + 0x188) = 1;
    ret_void(4);
    avpe_verify_exit(0x0011B190);
}

/* 0x0016CCD0  static initialiser: GFrameAlignedBeam class id = GObject::AddClassId("GFrameAlignedBeam", Create, 0x84008000, ...) */
void sub_0016CCD0(void)
{
    avpe_verify_enter(0x0016CCD0);
    m32(0x00304F6C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021FD2C, "GFrameAlignedBeam"), 0x000C7F90, 0x84008000, 0x002891E0});
    ret_void(0);
    avpe_verify_exit(0x0016CCD0);
}

/* 0x0016CCF0  static initialiser: GFrameAlignedZapBeam class id = GObject::AddClassId("GFrameAlignedZapBeam", Create, 0x80008000, ...) */
void sub_0016CCF0(void)
{
    avpe_verify_enter(0x0016CCF0);
    m32(0x00304F70) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021FD14, "GFrameAlignedZapBeam"), 0x000C80F0, 0x80008000, 0x002891DC});
    ret_void(0);
    avpe_verify_exit(0x0016CCF0);
}

/* 0x0016F720  static initialiser: "CRendMiniMapObjects" = the name table's entry for it */
void sub_0016F720(void)
{
    avpe_verify_enter(0x0016F720);
    classgen::NameEntry(AVPE_STR(0x00210D84, "CRendMiniMapObjects"), 0x002F7418, 0x115D50);
    ret_void(0);
    avpe_verify_exit(0x0016F720);
}

/* 0x0016F740  static initialiser: atexit(0x00170830), a static object's destructor */
void sub_0016F740(void)
{
    avpe_verify_enter(0x0016F740);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170830}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016F740);
}

/* 0x0016F750  static initialiser: "RendMiniMapObjects" = the name table's entry for it */
void sub_0016F750(void)
{
    avpe_verify_enter(0x0016F750);
    classgen::NameEntry(AVPE_STR(0x0023A050, "RendMiniMapObjects"), 0x002F741C, 0x2786E4);
    ret_void(0);
    avpe_verify_exit(0x0016F750);
}

/* 0x0016F770  static initialiser: "CRendMiniMapCamPointer" = the name table's entry for it */
void sub_0016F770(void)
{
    avpe_verify_enter(0x0016F770);
    classgen::NameEntry(AVPE_STR(0x00210D6C, "CRendMiniMapCamPointer"), 0x002F7420, 0x1164F0);
    ret_void(0);
    avpe_verify_exit(0x0016F770);
}

/* 0x0016F790  static initialiser: atexit(0x00170860), a static object's destructor */
void sub_0016F790(void)
{
    avpe_verify_enter(0x0016F790);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170860}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016F790);
}

/* 0x0016F7A0  static initialiser: "RendMiniMapCamPointer" = the name table's entry for it */
void sub_0016F7A0(void)
{
    avpe_verify_enter(0x0016F7A0);
    classgen::NameEntry(AVPE_STR(0x00210D54, "RendMiniMapCamPointer"), 0x002F7424, 0x2786E8);
    ret_void(0);
    avpe_verify_exit(0x0016F7A0);
}

/* 0x0016F7C0  static initialiser: "CRendMiniMapXMarker" = the name table's entry for it */
void sub_0016F7C0(void)
{
    avpe_verify_enter(0x0016F7C0);
    classgen::NameEntry(AVPE_STR(0x00210D40, "CRendMiniMapXMarker"), 0x002F7428, 0x116770);
    ret_void(0);
    avpe_verify_exit(0x0016F7C0);
}

/* 0x0016F7E0  static initialiser: atexit(0x00170890), a static object's destructor */
void sub_0016F7E0(void)
{
    avpe_verify_enter(0x0016F7E0);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170890}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016F7E0);
}

/* 0x0016F7F0  static initialiser: "RendMiniMapXMarker" = the name table's entry for it */
void sub_0016F7F0(void)
{
    avpe_verify_enter(0x0016F7F0);
    classgen::NameEntry(AVPE_STR(0x0023A028, "RendMiniMapXMarker"), 0x002F742C, 0x2786EC);
    ret_void(0);
    avpe_verify_exit(0x0016F7F0);
}

/* 0x0016F810  static initialiser: "CRendMiniMapImage" = the name table's entry for it */
void sub_0016F810(void)
{
    avpe_verify_enter(0x0016F810);
    classgen::NameEntry(AVPE_STR(0x00210D2C, "CRendMiniMapImage"), 0x002F7430, 0x116A50);
    ret_void(0);
    avpe_verify_exit(0x0016F810);
}

/* 0x0016F830  static initialiser: atexit(0x001708C0), a static object's destructor */
void sub_0016F830(void)
{
    avpe_verify_enter(0x0016F830);
    ret(gcall(classgen::CRT_atexit, 0, {0x001708C0}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016F830);
}

/* 0x0016F840  static initialiser: "RendMiniMapImage" = the name table's entry for it */
void sub_0016F840(void)
{
    avpe_verify_enter(0x0016F840);
    classgen::NameEntry(AVPE_STR(0x0023A064, "RendMiniMapImage"), 0x002F7434, 0x2786F0);
    ret_void(0);
    avpe_verify_exit(0x0016F840);
}

/* 0x0016F860  static initialiser: "CRendMiniMapCamera" = the name table's entry for it */
void sub_0016F860(void)
{
    avpe_verify_enter(0x0016F860);
    classgen::NameEntry(AVPE_STR(0x00210D18, "CRendMiniMapCamera"), 0x002F7438, 0x116CF0);
    ret_void(0);
    avpe_verify_exit(0x0016F860);
}

/* 0x0016F880  static initialiser: atexit(0x001708F0), a static object's destructor */
void sub_0016F880(void)
{
    avpe_verify_enter(0x0016F880);
    ret(gcall(classgen::CRT_atexit, 0, {0x001708F0}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016F880);
}

/* 0x0016F890  static initialiser: "RendMiniMapCamera" = the name table's entry for it */
void sub_0016F890(void)
{
    avpe_verify_enter(0x0016F890);
    classgen::NameEntry(AVPE_STR(0x0023A03C, "RendMiniMapCamera"), 0x002F743C, 0x2786F4);
    ret_void(0);
    avpe_verify_exit(0x0016F890);
}

/* 0x0016F8B0  static initialiser: GBeam class id = GObject::AddClassId("GBeam", Create, 0x8000, ...) */
void sub_0016F8B0(void)
{
    avpe_verify_enter(0x0016F8B0);
    m32(0x002F7414) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00210A90, "GBeam"), 0x0011A670, 0x8000, 0x002CCEA8});
    ret_void(0);
    avpe_verify_exit(0x0016F8B0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
