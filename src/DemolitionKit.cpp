/* AVPE-INDEX BEGIN
 * DemolitionKit.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 9, class 7, filled-xbox 3, sinit-class 2
 * 21 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000563B0  GDemolitionKit::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x00056400  sub_00056400                                             [verified] [pops 0]
 *   0x00056410  GDemolitionKit::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00056440  sub_00056440                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x000564D0  GDemolitionKit::~GDemolitionKit()                        [lifted]  [in: ecx; pops 4]
 *   0x00056520  GDemolitionKit::Process()                                [lifted]  [in: ecx,edi; pops 0; returns eax]
 *   0x000566B0  GDemolitionKit::Sleep(float)                             [lifted]  [in: ecx; pops 4]
 *   0x00056710  GDemolitionKit::OnReceiveMessage(CMessage *)             [lifted]  [in: ecx; pops 4]
 *   0x00056730  GDemolitionKit::HandOutDamage(bool)                      [lifted]  [in: ecx; pops 4]
 *   0x000568A0  GSabotagedDemolitionKit::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x00056920  GSabotagedDemolitionKit::~GSabotagedDemolitionKit()      [verified] [in: ecx; pops 4]
 *   0x00056930  sub_00056930                                             [lifted]  [in: esi; pops 0]
 *   0x00056990  GSabotagedDemolitionKit::GetParentClassId()              [verified] [pops 0]
 *   0x000569A0  GSabotagedDemolitionKit::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x000569D0  GSabotagedDemolitionKit::SpecifyEditable(EditableInfo *  [verified] [in: eax; pops 4]
 *   0x00056CE0  GSabotagedDemolitionKit::OnFilterMessage(CMessage *)     [lifted]  [in: ecx; pops 4]
 *   0x00056D00  GSabotagedDemolitionKit::HandOutDamage(bool)             [lifted]  [in: ecx,edi; pops 4]
 *   0x00056DA0  GSabotagedDemolitionKit::Process()                       [lifted]  [in: ecx,edi; pops 0]
 *   0x00056DE0  GSabotagedDemolitionKit::ReadyToDetonate()               [lifted]  [in: esi; pops 0; returns eax]
 *   0x001618C0  sub_001618C0                                             [verified] [pops 0]
 *   0x001618E0  sub_001618E0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00056DE0  GSabotagedDemolitionKit::ReadyToDetonate (esi): every two
 * seconds (+0xED0), while the kit is inside its box (+0xEA0..+0xEB0, x and
 * y), it gathers the objects around it (0xDD430: filter 0x4E with its
 * handle and team, list +0xED4, count +0xED8) and is ready when none of
 * them is a unit of the class at 0x2827B4. */
void sub_00056DE0(void)
{
    avpe_verify_enter(0x00056DE0);
    const uint32_t self = reg(ESI);
    const double t0 = mf(self + 0xED0);
    uint32_t eax;
    {
        GuestFrame f(0x20);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x20 - x; };
        GuestPush s{g_ebx, g_edi};
        eax = hand::Sw(g_eax, t0, mf(0x002F689C));
        bool ready = false;
        if (!(t0 > mf(0x002F689C))) {
            mf(self + 0xED0) = (float)((double)mf(0x002F689C) + mf(0x00251F34));
            const uint32_t p = vcall(self, 19, 0, {}, regs().set(EAX, m32(self)));
            m32(E(0x1C)) = m32(p);
            m32(E(0x14)) = m32(p + 8);
            m32(E(0x18)) = m32(p + 4);
            const double x = mf(E(0x1C)), y = mf(E(0x18));
            eax = hand::Sw(m32(p + 8), x, mf(self + 0xEA0));
            bool in = !(x < mf(self + 0xEA0));
            if (in) {
                eax = hand::Sw(eax, y, mf(self + 0xEA4));
                in = !(y < mf(self + 0xEA4));
            }
            if (in) {
                eax = hand::Sw(eax, x, mf(self + 0xEAC));
                in = !(x > mf(self + 0xEAC));
            }
            if (in) {
                eax = hand::Sw(eax, y, mf(self + 0xEB0));
                in = !(y > mf(self + 0xEB0));
            }
            if (in) {
                const uint32_t sm = m32(0x002CC2F8);
                m32(self + 0xED8) = 0;
                const uint32_t team = (uint32_t)(int32_t)(int16_t)m16(self + 0xA0);
                eax = m32(self + 0x18);
                m32(E(0x4)) = team;
                m16(E(0x10)) = (uint16_t)eax;
                m32(E(0x8)) = eax;
                m32(E(0xC)) = 0x4E;
                const uint32_t L = self + 0xED4;
                gcall_at(0x00056ECF, 0x000DD430, 16, {L, self + 0xEB8, 0x0002FAA0, E(0x10)},
                      regs().set(EAX, self + 0xEC4).set(ECX, self + 0xEB8).set(EDX, E(0x10)).set(EBX, L).set(EDI, sm));
                eax = m32(self + 0xED8);
                ready = true;
                for (int32_t i = 0; i < (int32_t)m32(self + 0xED8); i++) {
                    const uint32_t q = (i > (int32_t)m32(L + 4) - 1 || i < 0) ? L + 0xC : m32(L) + 4 * i;
                    const uint32_t h = m32(q);
                    m32(E(0x20)) = h;
                    eax = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, 0x002827B4, 0},
                                regs().set(ECX, h).set(EDX, h >> 16).set(EBX, L).set(EDI, (uint32_t)i));
                    if (eax) {
                        ready = false;
                        break;
                    }
                    eax = m32(self + 0xED8);
                }
            }
        }
        eax = (eax & ~0xFFu) | (ready ? 1 : 0);
    }
    ret(eax, 0);
    avpe_verify_exit(0x00056DE0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b12(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x00056930  (esi) destructor body: frees the two arrays (+0xED4,
 * +0xE20) and their render objects (+0xE30, +0xD98); then GUnit's (a
 * tail jump). */
void sub_00056930(void)
{
    avpe_verify_enter(0x00056930);
    const uint32_t self = reg(ESI);
    {
        GuestPush s{g_edi};
        if (m32(self + 0xED4))
            FreeBlock_b12(m32(self + 0xED4));
        m32(self + 0xED4) = 0;
        gcall(0x000DA940, 0, {}, regs().set(ECX, self + 0xE30).set(EDI, 0));
        if (m32(self + 0xE20))
            FreeBlock_b12(m32(self + 0xE20));
        m32(self + 0xE20) = 0;
        gcall(0x000DA940, 0, {}, regs().set(ECX, self + 0xD98).set(EDI, 0));
    }
    g_ecx = self;
    hand::Tail(0x00032830);
    avpe_verify_exit(0x00056930);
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
/* 0x00056520  Process__14GDemolitionKitFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00056520(void)
{
    avpe_verify_enter(0x00056520);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x20;
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x18);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(0x2F6AEC);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00056536u); RECOMP_ICALL_SAFE(0x000F0220u, _icall_esp); /* IsSelect__10GfsPointerF8HGOBJECT */ /* manual call 0x000F0220 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005660C; /* je: equal / zero */

    eax = MEM32(esi + 0x508);
    if (eax == 0) goto loc_000565C5; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005654Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005654Cu); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(esi + 0x508);
    MEM32(esp + 0x10) = edx;
    edx = MEM32(ecx + 0x310);
    fp_push(MEMF(edx + 0xF8)); /* fld float */
    MEM32(esp + 0x14) = eax;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    MEM32(esi + 0xD88) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEM32(esi + 0xD94) = eax;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 3) & 7]); /* fadd st(3) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEM32(esi + 0xD8C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 3) & 7]); /* fadd st(3) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEM32(esi + 0xD90) = edx;
    MEMF(esi + 0xD80) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esi + 0xD84) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_000565C5: ;
    SET_LO8(eax, MEM8(esi + 0xE74));
    edi = esi + 0xE30;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000565DC; /* je: equal / zero */

    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000565DCu); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_000565DC: ;
    eax = MEM32(edi + 4);
    if (eax != 0) goto loc_0005662D; /* jne: not equal / not zero */

    if (MEM32(edi) != 0) goto loc_0005662D; /* jne: not equal / not zero */

    ecx = MEM32(0x304DF4);
    MEM32(edi + 4) = ecx;
    eax = MEM32(0x304DF4);
    if (eax == 0) goto loc_000565FE; /* je: equal / zero */

    edx = ecx;
    MEM32(edx) = edi;

loc_000565FE: ;
    MEM32(edi) = 0x304DF0;
    MEM32(0x304DF4) = edi;
    goto loc_0005662D;

loc_0005660C: ;
    SET_LO8(ecx, MEM8(esi + 0xE74));
    eax = esi + 0xE30;
    if (TEST_NZ(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0005662D; /* jne: not equal / not zero */

    ecx = MEM32(eax + 4);
    ecx = ecx | MEM32(eax);
    MEM32(esp + 8) = ecx;
    if ((((uint32_t)(ecx)) == 0)) goto loc_0005662D; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005662Du); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_0005662D: ;
    SET_LO8(eax, MEM8(esi + 0xE9C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000566A1; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esi + 0xE1C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00056680; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00056648u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00056645u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0xC) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x10) = edx;
    eax = MEM32(eax + 8);
    edx = MEM32(esi);
    MEM32(esp + 0x14) = eax;
    eax = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    MEM32(esp + 0x18) = 0xC3960000u;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x00056670u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005666Du); } /* indirect call */
    }

    eax = MEM32(esi + 0x18);
    MEM32(esi + 0xB8) = eax;
    MEM8(esi + 0xE9C) = 1;

loc_00056680: ;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00056687u); RECOMP_ICALL_SAFE(0x00098DD0u, _icall_esp); /* manual call 0x00098DD0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000566A1; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esi + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000566A1; /* je: equal / zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x280); PUSH32(esp, 0x000566A1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005669Bu); } /* indirect call */
    }

loc_000566A1: ;
    ecx = esi;
    PUSH32(esp, 0x000566A8u); RECOMP_ABI_CALL(0x000975E0u, lfn(0x000975E0u)); /* Process__10GStructureFv */

    POP32(esp, edi);
    POP32(esp, esi);
    esp = esp + 0x20;
    esp += 4; { avpe_verify_exit(0x00056520); return; } /* ret */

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
/* 0x00056730  HandOutDamage__14GDemolitionKitFb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00056730(void)
{
    avpe_verify_enter(0x00056730);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x68;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    eax = 0; /* xor self */
    esi = ecx;
    ecx = (uint32_t)(int32_t)SMEM16(esi + 0xA0);
    MEM16(esp + 0x10) = LO16(eax);
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0x24) = eax;
    PUSH32(esp, edi);
    eax = esp + 0x24;
    MEM32(esp + 0x18) = 0x40;
    MEM32(esp + 0x20) = ecx;
    MEM32(esp + 0x24) = 0x43;
    MEM8(esp + 0x2C) = 6;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00056771u); RECOMP_ICALL_SAFE(0x00049660u, _icall_esp); /* manual call 0x00049660 */
    }

    edx = MEM32(esi + 0x508);
    eax = MEM32(edx + 0x310);
    edx = MEM32(eax + 0xF8);
    eax = MEM32(esi);
    ecx = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2FAA0);
    PUSH32(esp, edx);
    ecx = esi;
    ebp = esi + 0xE20;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0005679Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00056798u); } /* indirect call */
    }

    edi = MEM32(0x2CC2F8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x000567A8u); RECOMP_ICALL_SAFE(0x000DD2B0u, _icall_esp); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */ /* manual call 0x000DD2B0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005685E; /* je: equal / zero */

    ecx = MEM32(esi + 0x18);
    ebx = MEM32(esi + 0xE24);
    edx = MEM32(esi);
    MEM32(esp + 0x30) = ecx;
    ecx = esi;
    MEM32(esp + 0x10) = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xCC); PUSH32(esp, 0x000567CBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000567C5u); } /* indirect call */
    }

    eax = MEM32(eax + 0x18);
    edx = MEM32(esi);
    ecx = esi;
    MEM32(esp + 0x38) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000567D9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000567D6u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x54) = ecx;
    edx = MEM32(eax + 4);
    ecx = MEM32(0x206A88);
    MEM32(esp + 0x58) = edx;
    eax = MEM32(eax + 8);
    edx = MEM32(0x206A8C);
    MEM32(esp + 0x5C) = eax;
    eax = MEM32(0x206A90);
    edi = 0; /* xor self */
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x64) = edx;
    MEM32(esp + 0x68) = eax;
    if ((int32_t)ebx <= 0) goto loc_0005685E; /* jle: less or equal (signed <=) */

loc_00056810: ;
    ecx = MEM32(ebp + 4);
    ecx--;
    if ((int32_t)edi > (int32_t)ecx) goto loc_00056824; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_00056824; /* jl: less (signed <) */

    edx = MEM32(ebp);
    eax = edx + edi * 4;
    goto loc_00056827;

loc_00056824: ;
    eax = ebp + 0xC;

loc_00056827: ;
    eax = MEM32(eax);
    ecx = eax;
    ecx = ecx >> 0x10;
    ebx = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x28) = eax;
    edx = MEM32(ebx);
    eax = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(edx + 0x38); PUSH32(esp, 0x00056845u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00056842u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00056855; /* je: equal / zero */

    edx = MEM32(ebx);
    eax = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x00056855u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00056852u); } /* indirect call */
    }

loc_00056855: ;
    eax = MEM32(esp + 0x10);
    edi++;
    if ((int32_t)edi < (int32_t)eax) goto loc_00056810; /* jl: less (signed <) */

loc_0005685E: ;
    esi = MEM32(esi + 0x18);
    ecx = esi;
    ecx = ecx >> 0x10;
    MEM32(esp + 0x28) = esi;
    MEM32(esp + 0x10) = esi;
    esi = MEM32(ecx * 4 + 0x289E40);
    edx = MEM32(esi);
    eax = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x38); PUSH32(esp, 0x00056881u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005687Eu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00056891; /* je: equal / zero */

    edx = MEM32(esi);
    eax = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x00056891u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005688Eu); } /* indirect call */
    }

loc_00056891: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x68;
    esp += 8; { avpe_verify_exit(0x00056730); return; } /* ret 4 */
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
/* 0x00056D00  HandOutDamage__23GSabotagedDemolitionKitFb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00056D00(void)
{
    avpe_verify_enter(0x00056D00);

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00056D84; /* je: equal / zero */

    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    ecx = 0x245460; /* "GPredatorEnderFadeOut" */
    SET_LO8(eax, 0x47);

loc_00056D20: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x26AFA0);
    edi = edi >> 8;
    edi = edi ^ eax;
    SET_LO8(eax, MEM8(ecx + 1));
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00056D20; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00056D40u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_00056D6D; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = 0;
    edx = eax;
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x00056D58u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00056D55u); } /* indirect call */
    }

    edx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00056D5Fu); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0x00056D67u); RECOMP_ABI_CALL(0x00098EC0u, lfn(0x00098EC0u)); /* call 0x00098EC0 */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x00056D00); return; } /* ret 4 */

loc_00056D6D: ;
    eax = 0; /* xor self */
    edx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00056D76u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0x00056D7Eu); RECOMP_ABI_CALL(0x00098EC0u, lfn(0x00098EC0u)); /* call 0x00098EC0 */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x00056D00); return; } /* ret 4 */

loc_00056D84: ;
    eax = MEM32(esi + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00056D8Fu); RECOMP_ICALL_SAFE(0x0003C400u, _icall_esp); /* StartDeath__5GUnitF8HGOBJECTb */ /* manual call 0x0003C400 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x00056D00); return; } /* ret 4 */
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

/* 0x000563B0  GDemolitionKit::Create (generated: tools/classgen.py) */
void sub_000563B0(void)
{
    avpe_verify_enter(0x000563B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xEA0, classgen::CallConstructor{0x00056440, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000563B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000563B0);
}

/* 0x00056400  returns GExplosiveStructure's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00056400(void)
{
    avpe_verify_enter(0x00056400);
    ret(m32(0x00305B28), 0);
    avpe_verify_exit(0x00056400);
}

/* 0x00056410  GDemolitionKit::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00056410(void)
{
    avpe_verify_enter(0x00056410);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065A8, 0x00305B28}, 0x00097410, true), 4);
    avpe_verify_exit(0x00056410);
}

/* 0x000564D0  GDemolitionKit::~GDemolitionKit() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000564D0(void)
{
    avpe_verify_enter(0x000564D0);
    uint32_t self = reg(ECX);
    uint32_t v564EA = 0;
    uint32_t v564ED = 0;
    uint32_t v564F3 = 0;
    { GuestFrame pushed(4); gcall(0x000DA940, 0, {}, regs().set(ECX, self + 0xE30).set(ESI, self)); }   /* CRender::~CRender() */
    uint32_t v564DE = m32(self + 0xE20);
    if (v564DE) {
        v564EA = m32(v564DE - 0x4);
        v564ED = m32(v564EA + 0x8);
        m32(v564EA + 0x8) = 0;
        v564F3 = m32(v564ED);
        if (v564F3 > v564EA) {
            m32(v564ED) = v564EA;
        }
    }
    m32(self + 0xE20) = 0;
    { GuestFrame pushed(4); gcall(0x000DA940, 0, {}, regs().set(ECX, self + 0xD98).set(ESI, self)); }   /* CRender::~CRender() */
    { GuestFrame pushed(4); gcall_at(0x00056511, 0x00032830, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::~GUnit() */
    ret(self, 4);
    avpe_verify_exit(0x000564D0);
}

/* 0x000566B0  GDemolitionKit::Sleep(float) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000566B0(void)
{
    avpe_verify_enter(0x000566B0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t v566C5 = 0;
    uint32_t v566C8 = 0;
    uint32_t r566D9 = 0;
    uint32_t r566F9 = 0;
    uint32_t v566B4 = m8(self + 0xE74);
    if ((uint8_t)((uint32_t)v566B4 & 1) == 0) {
        v566C5 = m32(self + 0xE34);
        v566C8 = m32(self + 0xE30);
        if (((uint32_t)v566C5 | v566C8) != 0) {
            { GuestFrame pushed(8); gcall_at(0x000566D5, 0x000DAA20, 0, {}, regs().set(EAX, self + 0xE30).set(ESI, self)); }
        }
    }
    { GuestFrame pushed(8); r566D9 = gcall(m32(m32(self) + 0x74), 0, {}, regs().set(ECX, self).set(ESI, self)); }
    if ((uint8_t)r566D9 != 0) {
        { GuestFrame pushed(8); gcall(m32(m32(m32(0x2F6AEC)) + 0xB0), 4, {m32(self + 0x18)}, regs().set(ECX, m32(0x2F6AEC)).set(ESI, self)); }
    }
    { GuestFrame pushed(8); r566F9 = gcall_at(0x000566FE, 0x00030E90, 4, {a0}, regs().set(ECX, self).set(ESI, self)); }   /* GAvPObject::Sleep(float) */
    ret(r566F9, 4);
    avpe_verify_exit(0x000566B0);
}

/* 0x00056710  GDemolitionKit::OnReceiveMessage(CMessage *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00056710(void)
{
    avpe_verify_enter(0x00056710);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t r5671C = 0;
    uint32_t r5672B = 0;
    uint32_t v56714 = m32(a0);
    if (v56714 == 0x26) {
        { GuestFrame pushed(4); r5671C = gcall_at(0x00056721, 0x00098E20, 0, {}, regs().set(ECX, self).set(EDI, self)); }   /* GExplosiveStructure::StartTimer() */
    } else {
        r5672B = gcall(0x00039A40, 4, {a0}, regs().set(ECX, self));   /* GUnit::OnReceiveMessage(CMessage *) */
        result = r5672B;
    }
    if (v56714 == 0x26) {
        result = (((uint32_t)r5671C & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x00056710);
}

/* 0x000568A0  GSabotagedDemolitionKit::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000568A0(void)
{
    avpe_verify_enter(0x000568A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xEF0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000568C8, 0x00056440, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x2451DC;   /* GSabotagedDemolitionKit vtable */
        m32(mem + 0xED4) = 0;
        m32(mem + 0xEDC) = 0;
        m32(mem + 0xED8) = 0;
        m32(mem + 0xEE0) = 0;
        return mem;
    });
    avpe_probe_note_va(0x000568A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000568A0);
}

/* 0x00056920  GSabotagedDemolitionKit::~GSabotagedDemolitionKit(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00056920(void)
{
    avpe_verify_enter(0x00056920);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00056928, 0x00056930, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00056920);
}

/* 0x00056990  GSabotagedDemolitionKit::GetParentClassId (generated: tools/classgen.py) */
void sub_00056990(void)
{
    avpe_verify_enter(0x00056990);
    ret(m32(0x003065A8), 0);
    avpe_verify_exit(0x00056990);
}

/* 0x000569A0  GSabotagedDemolitionKit::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000569A0(void)
{
    avpe_verify_enter(0x000569A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065AC, 0x003065A8, 0x00305B28}, 0x00097410, true), 4);
    avpe_verify_exit(0x000569A0);
}

/* 0x000569D0  GSabotagedDemolitionKit::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000569D0[] = {
    {AVPE_STR(0x00245524, "DetonateTopLeft.X"), 4, 1, 0xEA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245510, "DetonateTopLeft.Y"), 4, 1, 0xEA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002454F8, "DetonateBottomRight.X"), 4, 1, 0xEAC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002454E0, "DetonateBottomRight.Y"), 4, 1, 0xEB0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002454C8, "NoAlienZoneTopLeft.X"), 4, 1, 0xEB8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002454B0, "NoAlienZoneTopLeft.Y"), 4, 1, 0xEBC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245494, "NoAlienZoneBottomRight.X"), 4, 1, 0xEC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245478, "NoAlienZoneBottomRight.Y"), 4, 1, 0xEC8, AVPE_STR(0x0021637C, "float")},
};
void sub_000569D0(void)
{
    avpe_verify_enter(0x000569D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000569DE, 0x00098A10, 4, {pp});   /* SpecifyEditable__19GExplosiveStructureFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000569D0);
    ret(n, 4);
    avpe_verify_exit(0x000569D0);
}

/* 0x00056CE0  GSabotagedDemolitionKit::OnFilterMessage(CMessage *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00056CE0(void)
{
    avpe_verify_enter(0x00056CE0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t r56CF2 = 0;
    uint32_t v56CE4 = m32(a0);
    if (v56CE4 != 0x26) {
        r56CF2 = gcall(0x00098D80, 4, {a0}, regs().set(ECX, self));   /* GExplosiveStructure::OnFilterMessage(CMessage *) */
        result = r56CF2;
    } else {
        result = ((uint32_t)a0 & 0xFFFFFF00);
    }
    ret(result, 4);
    avpe_verify_exit(0x00056CE0);
}

/* 0x00056DA0  GSabotagedDemolitionKit::Process() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00056DA0(void)
{
    avpe_verify_enter(0x00056DA0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t r56DA3 = 0;
    uint32_t v56DB0 = 0;
    uint32_t r56DBA = 0;
    uint32_t r56DC6 = 0;
    { GuestFrame pushed(4); r56DA3 = gcall_at(0x00056DA8, 0x00056520, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GDemolitionKit::Process() */
    if ((uint8_t)r56DA3 == 0) {
        v56DB0 = m8(self + 0x270);
        if (!v56DB0) {
            { GuestFrame pushed(4); r56DBA = gcall_at(0x00056DBF, 0x00056DE0, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GSabotagedDemolitionKit::ReadyToDetonate() */
            if ((uint8_t)r56DBA != 0) {
                { GuestFrame pushed(8); r56DC6 = gcall_at(0x00056DCB, 0x00098E20, 0, {}, regs().set(ECX, self).set(ESI, self).set(EDI, self)); }   /* GExplosiveStructure::StartTimer() */
                m32(self + 0xD70) = 1;
            }
        }
    } else {
        result = (((uint32_t)r56DA3 & 0xFFFFFF00) | 1);
    }
    if ((uint8_t)r56DA3 == 0 && !v56DB0 && (uint8_t)r56DBA != 0) {
        result = ((uint32_t)r56DC6 & 0xFFFFFF00);
    }
    if ((uint8_t)r56DA3 == 0 && !v56DB0 && (uint8_t)r56DBA == 0) {
        result = ((uint32_t)r56DBA & 0xFFFFFF00);
    }
    if ((uint8_t)r56DA3 == 0 && v56DB0) {
        result = ((uint32_t)(((uint32_t)r56DA3 & 0xFFFFFF00) | (uint8_t)v56DB0) & 0xFFFFFF00);
    }
    ret(result, 0);
    avpe_verify_exit(0x00056DA0);
}

/* 0x001618C0  static initialiser: GDemolitionKit class id = GObject::AddClassId("GDemolitionKit", Create, 0x8A008000, ...) */
void sub_001618C0(void)
{
    avpe_verify_enter(0x001618C0);
    m32(0x003065A8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251B30, "GDemolitionKit"), 0x000563B0, 0x8A008000, 0x00288814});
    ret_void(0);
    avpe_verify_exit(0x001618C0);
}

/* 0x001618E0  static initialiser: GSabotagedDemolitionKit class id = GObject::AddClassId("GSabotagedDemolitionKit", Create, 0x8A008000, ...) */
void sub_001618E0(void)
{
    avpe_verify_enter(0x001618E0);
    m32(0x003065AC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024C13C, "GSabotagedDemolitionKit"), 0x000568A0, 0x8A008000, 0x00288810});
    ret_void(0);
    avpe_verify_exit(0x001618E0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
