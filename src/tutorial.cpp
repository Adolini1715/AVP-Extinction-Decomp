/* AVPE-INDEX BEGIN
 * tutorial.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 13, sinit-class 3, filled-xbox 2, nearest 1
 * 19 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00059180  GTutorialEgg::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000591D0  sub_000591D0                                             [verified] [pops 0]
 *   0x000591E0  GTutorialEgg::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x00059210  GTutorialEgg::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x00059280  GTutorialEgg::OnReceiveMessage(CMessage *)               [lifted]  [in: ecx; pops 4]
 *   0x000592C0  sub_000592C0                                             [lifted]  [in: ecx; pops 0]
 *   0x0008DB60  GTutorialQueen::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x0008DBB0  GTutorialQueen::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x0008DBF0  GTutorialQueen::OnFilterMessage(CMessage *)              [lifted]  [in: ecx; pops 4]
 *   0x000AE9A0  GTutorialGoalAction::PausePrintable()                    [lifted]  [in: ecx; pops 0]
 *   0x000AE9E0  GTutorialGoalAction::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x000AEA40  GTutorialGoalAction::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x000AEA90  GTutorialGoalAction::~GTutorialGoalAction()              [verified] [in: ecx; pops 4]
 *   0x000AEAA0  sub_000AEAA0                                             [lifted]  [in: esi; pops 0]
 *   0x000AEB10  GTutorialGoalAction::SpecifyEditable(EditableInfo * &)   [verified] [in: eax; pops 4]
 *   0x000AEDC0  GTutorialGoalAction::Process()                           [lifted]  [in: ecx; pops 0]
 *   0x00162EF0  sub_00162EF0                                             [verified] [pops 0]
 *   0x00166B60  sub_00166B60                                             [verified] [pops 0]
 *   0x0016A6C0  sub_0016A6C0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000592C0  a forwarder: this's vtable slot 55 (a tail jump). */
void sub_000592C0(void)
{
    avpe_verify_enter(0x000592C0);
    g_eax = m32(reg(ECX));
    hand::Tail(m32(g_eax + 0xDC));
    avpe_verify_exit(0x000592C0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000AEAA0  (esi) destructor body: outside the editor stops the
 * tutorial voice (0x2F6928) if its channel still plays it; then
 * GTrigger's (a tail jump). */
void sub_000AEAA0(void)
{
    avpe_verify_enter(0x000AEAA0);
    const uint32_t self = reg(ESI);
    const uint32_t ed = m32(0x0026B410);
    m32(self) = 0x002250D4;
    if (!ed) {
        uint32_t ecx = m32(0x002F6928);
        const uint32_t ch = m32(((ecx >> 5) & 0xFF) * 0x38 + 0x002FB978 + 0x1C);
        g_eax = ch;
        g_edx = ch ^ ecx;
        if (g_edx & 0x1FFFE000u)
            ecx &= ~2u;
        else
            ecx = ch;
        m32(0x002F6928) = ecx;
        ecx >>= 1;
        g_ecx = ecx;
        if (ecx & 1) {
            const uint32_t sys = m32(0x002F6834);
            gcall_at(0x000AEAFA, 0x000E15A0, 4, {sys}, regs().set(EAX, sys).set(EDX, 0x002F6928).set(ESI, self));
        }
    }
    g_eax = self;
    hand::Tail(0x0009F760);
    avpe_verify_exit(0x000AEAA0);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00059280  GTutorialEgg::OnReceiveMessage(CMessage *) (ecx: this; ret 4;
 * al): message 0x4A is swallowed while morphing (+0xDD0), 0x5F while not;
 * everything else goes to GEgg (a tail call). */
void sub_00059280(void)
{
    avpe_verify_enter(0x00059280);
    const uint32_t self = reg(ECX), msg = arg(0);
    g_edx = msg;
    uint32_t eax = m32(msg);
    bool taken = false;
    if (eax == 0x4A) {
        eax = m32(self + 0xDD0);
        taken = eax != 0;
    } else if (eax == 0x5F) {
        eax = m32(self + 0xDD0);
        taken = eax == 0;
    }
    if (taken) {
        ret((eax & ~0xFFu) | 1, 4);
    } else {
        g_eax = eax;
        m32(g_esp + 4) = msg;
        hand::Tail(0x00057B40);
    }
    avpe_verify_exit(0x00059280);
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
/* 0x000AEDC0  Process__19GTutorialGoalActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AEDC0(void)
{
    avpe_verify_enter(0x000AEDC0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 8;
    PUSH32(esp, ebx);
    ebx = ecx;
    SET_LO8(eax, MEM8(ebx + 0x15C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000AEF9B; /* je: equal / zero */

    fp_push(MEMF(ebx + 0x29C)); /* fld float */
    eax = MEM32(0x2F689C);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(esp + 4) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000AEE18; /* jnp: not parity */

    ecx = MEM32(0x2F6AE4);
    fp_push(MEMF(ebx + 0x29C)); /* fld float */
    ecx = MEM32(ecx + 0x78);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x190)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x190] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000AEE18; /* jne: not equal / not zero */

    edx = MEM32(ebx + 0x29C);
    MEM32(ecx + 0x190) = edx;

loc_000AEE18: ;
    fp_push(MEMF(ebx + 0x280)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000AEE3B; /* jp: parity */

    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x27C)); /* fadd dword ptr [ebx + 0x27c] */
    MEMF(ebx + 0x280) = (float)fp_top(); fp_pop(); /* fstp */

loc_000AEE3B: ;
    fp_push(MEMF(ebx + 0x288)); /* fld float */
    PUSH32(esp, esi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f5c] */
    PUSH32(esp, edi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000AEECB; /* jp: parity */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    eax = MEM32(ebx + 0x290);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(ebx + 0x288) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x298)); /* fadd dword ptr [ebx + 0x298] */
    MEMF(ebx + 0x28C) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_000AEECB; /* je: equal / zero */

    esi = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    edx = 0x2F6928;
    PUSH32(esp, 0x000AEE8Bu); RECOMP_ICALL_SAFE(0x000E17D0u, _icall_esp); /* Status__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E17D0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000AEEB1; /* je: equal / zero */

    PUSH32(esp, 0x3E800000);
    PUSH32(esp, esi);
    edi = edx;
    PUSH32(esp, 0x000AEE9Cu); RECOMP_ABI_CALL(0x000E18E0u, lfn(0x000E18E0u)); /* Volume__12GSoundSystemFR11SoundStatusf */

    fp_pop(); /* fstp st(0) */
    eax = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    edx = edi;
    PUSH32(esp, 0x000AEEABu); RECOMP_ICALL_SAFE(0x000E15A0u, _icall_esp); /* Stop__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E15A0 */
    }

    esi = MEM32(0x2F6834);

loc_000AEEB1: ;
    ecx = MEM32(ebx + 0x290);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    esi = esp + 0x18;
    PUSH32(esp, 0x000AEEC3u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    ecx = MEM32(eax);
    MEM32(0x2F6928) = ecx;

loc_000AEECB: ;
    fp_push(MEMF(ebx + 0x28C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000AEF41; /* jp: parity */

    eax = MEM32(ebx + 0x294);
    if (eax == 0) goto loc_000AEF41; /* je: equal / zero */

    SET_LO8(eax, MEM8(ebx + 0x1B1));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000AEF41; /* jne: not equal / not zero */

    esi = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    edx = 0x2F6928;
    PUSH32(esp, 0x000AEF01u); RECOMP_ICALL_SAFE(0x000E17D0u, _icall_esp); /* Status__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E17D0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000AEF28; /* je: equal / zero */

    PUSH32(esp, 0x3E800000);
    PUSH32(esp, esi);
    edi = edx;
    PUSH32(esp, 0x000AEF12u); RECOMP_ABI_CALL(0x000E18E0u, lfn(0x000E18E0u)); /* Volume__12GSoundSystemFR11SoundStatusf */

    fp_pop(); /* fstp st(0) */
    edx = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    edx = edi;
    PUSH32(esp, 0x000AEF22u); RECOMP_ICALL_SAFE(0x000E15A0u, _icall_esp); /* Stop__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E15A0 */
    }

    esi = MEM32(0x2F6834);

loc_000AEF28: ;
    ecx = MEM32(ebx + 0x294);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    esi = esp + 0x18;
    PUSH32(esp, 0x000AEF3Au); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    eax = MEM32(eax);
    MEM32(0x2F6928) = eax;

loc_000AEF41: ;
    fp_push(MEMF(ebx + 0x288)); /* fld float */
    POP32(esp, edi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 8] */
    POP32(esp, esi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000AEF9B; /* jp: parity */

    fp_push(MEMF(ebx + 0x280)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000AEF9B; /* jp: parity */

    fp_push(MEMF(ebx + 0x280)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000AEF9B; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 4)); /* fld float */
    ecx = MEM32(ebx + 0x274);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x284)); /* fadd dword ptr [ebx + 0x284] */
    edx = MEM32(0x2F6914);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    MEMF(ebx + 0x288) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000AEF9Bu); RECOMP_ICALL_SAFE(0x000C01E0u, _icall_esp); /* Print__21GScrollingTextManagerFPCc */ /* manual call 0x000C01E0 */
    }

loc_000AEF9B: ;
    ecx = ebx;
    PUSH32(esp, 0x000AEFA2u); RECOMP_ABI_CALL(0x000A6BF0u, lfn(0x000A6BF0u)); /* Process__11GGoalActionFv */

    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000AEDC0); return; } /* ret */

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
/* 0x000AE9A0  PausePrintable__19GTutorialGoalActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AE9A0(void)
{
    avpe_verify_enter(0x000AE9A0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    SET_LO8(eax, MEM8(ecx + 0x15C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000AE9D6; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x280)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000AE9D6; /* jp: parity */

    fp_push(MEMF(ecx + 0x280)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000AE9D6; /* jne: not equal / not zero */

    eax = 1;
    esp += 4; { avpe_verify_exit(0x000AE9A0); return; } /* ret */

loc_000AE9D6: ;
    eax = 0; /* xor self */
    esp += 4; { avpe_verify_exit(0x000AE9A0); return; } /* ret */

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
/* 0x0008DBF0  OnFilterMessage__14GTutorialQueenFP8CMessage
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0008DBF0(void)
{
    avpe_verify_enter(0x0008DBF0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    edx = MEM32(esp + 4);
    eax = MEM32(edx);
    if (eax == 0x5D) goto loc_0008DC02; /* je: equal / zero */

    if (eax != 0x60047) goto loc_0008DC07; /* jne: not equal / not zero */

loc_0008DC02: ;
    SET_LO8(eax, 0); /* xor self */
    esp += 8; { avpe_verify_exit(0x0008DBF0); return; } /* ret 4 */

loc_0008DC07: ;
    PUSH32(esp, esi);
    esi = MEM32(ecx + 0xDB4);
    _fa = (uint32_t)(esi); _fb = (uint32_t)(0);
    POP32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_0008DC27; /* je: equal / zero */

    if (eax == 0x4C) goto loc_0008DC22; /* je: equal / zero */

    if (eax == 0x43) goto loc_0008DC22; /* je: equal / zero */

    if (eax != 0x4F) goto loc_0008DC02; /* jne: not equal / not zero */

loc_0008DC22: ;
    SET_LO8(eax, 1);
    esp += 8; { avpe_verify_exit(0x0008DBF0); return; } /* ret 4 */

loc_0008DC27: ;
    MEM32(esp + 4) = edx;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x0001EFB0u); { avpe_verify_exit(0x0008DBF0); return; } /* manual tail jmp 0x0001EFB0 */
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

/* 0x00059180  GTutorialEgg::Create (generated: tools/classgen.py) */
void sub_00059180(void)
{
    avpe_verify_enter(0x00059180);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDE0, classgen::BaseThenVtable{0x00056FC0, AVPE_REGS2(EAX, ESI), 0x00243694});
    avpe_probe_note_va(0x00059180, r);
    ret(r, 12);
    avpe_verify_exit(0x00059180);
}

/* 0x000591D0  returns GEgg's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000591D0(void)
{
    avpe_verify_enter(0x000591D0);
    ret(m32(0x00306504), 0);
    avpe_verify_exit(0x000591D0);
}

/* 0x000591E0  GTutorialEgg::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000591E0(void)
{
    avpe_verify_enter(0x000591E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306530, 0x00306504, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x000591E0);
}

/* 0x00059210  GTutorialEgg::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00059210[] = {
    {AVPE_STR(0x00244E38, "bMorphing"), 4, 1, 0xDD0, AVPE_STR(0x00216384, "int")},
};
void sub_00059210(void)
{
    avpe_verify_enter(0x00059210);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0005921D, 0x00057230, 4, {pp});   /* SpecifyEditable__4GEggFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00059210);
    ret(n, 4);
    avpe_verify_exit(0x00059210);
}

/* 0x0008DB60  GTutorialQueen::Create (generated: tools/classgen.py) */
void sub_0008DB60(void)
{
    avpe_verify_enter(0x0008DB60);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE10, classgen::BaseThenVtable{0x0008CDF0, AVPE_REGS2(EAX, EBX), 0x002300C4});
    avpe_probe_note_va(0x0008DB60, r);
    ret(r, 12);
    avpe_verify_exit(0x0008DB60);
}

/* 0x0008DBB0  GTutorialQueen::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008DBB0(void)
{
    avpe_verify_enter(0x0008DBB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305BE0, 0x00305BDC, 0x00306A58, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0008DBB0);
}

/* 0x000AE9E0  GTutorialGoalAction::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000AE9E0(void)
{
    avpe_verify_enter(0x000AE9E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000AEA08, 0x000A6780, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x2250D4;   /* GTutorialGoalAction vtable */
        if (!g_ClassTableBuild()) {
            m32(0x2F6928) &= 0xE0000010;
        }
        return mem;
    });
    avpe_probe_note_va(0x000AE9E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000AE9E0);
}

/* 0x000AEA40  GTutorialGoalAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AEA40(void)
{
    avpe_verify_enter(0x000AEA40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030567C, 0x00305974, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000AEA40);
}

/* 0x000AEA90  GTutorialGoalAction::~GTutorialGoalAction(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000AEA90(void)
{
    avpe_verify_enter(0x000AEA90);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000AEA98, 0x000AEAA0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000AEA90);
}

/* 0x000AEB10  GTutorialGoalAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000AEB10[] = {
    {AVPE_STR(0x002263E4, "RepeatFrequency"), 4, 1, 0x284, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002263D0, "Tutorial_SoundId"), 4, 1, 0x290, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002263B8, "Tutorial_SoundId_Repeat"), 4, 1, 0x294, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002263A4, "RepeatSoundDelay"), 4, 1, 0x298, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00226398, "TextDelay"), 4, 1, 0x27C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00226380, "TextPrintingStartTime"), 4, 1, 0x280, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022636C, "MinimumCashAmount"), 4, 1, 0x29C, AVPE_STR(0x0021637C, "float")},
};
void sub_000AEB10(void)
{
    avpe_verify_enter(0x000AEB10);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000AEB1E, 0x000A6820, 4, {pp});   /* SpecifyEditable__11GGoalActionFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000AEB10);
    ret(n, 4);
    avpe_verify_exit(0x000AEB10);
}

/* 0x00162EF0  static initialiser: GTutorialEgg class id = GObject::AddClassId("GTutorialEgg", Create, 0x8A008000, ...) */
void sub_00162EF0(void)
{
    avpe_verify_enter(0x00162EF0);
    m32(0x00306530) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00244E44, "GTutorialEgg"), 0x00059180, 0x8A008000, 0x00288818});
    ret_void(0);
    avpe_verify_exit(0x00162EF0);
}

/* 0x00166B60  static initialiser: GTutorialQueen class id = GObject::AddClassId("GTutorialQueen", Create, 0x8A008000, ...) */
void sub_00166B60(void)
{
    avpe_verify_enter(0x00166B60);
    m32(0x00305BE0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00230920, "GTutorialQueen"), 0x0008DB60, 0x8A008000, 0x00288BB8});
    ret_void(0);
    avpe_verify_exit(0x00166B60);
}

/* 0x0016A6C0  static initialiser: GTutorialGoalAction class id = GObject::AddClassId("GTutorialGoalAction", Create, 0x98008000, ...) */
void sub_0016A6C0(void)
{
    avpe_verify_enter(0x0016A6C0);
    m32(0x0030567C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002263F4, "GTutorialGoalAction"), 0x000AE9E0, 0x98008000, 0x00288E58});
    ret_void(0);
    avpe_verify_exit(0x0016A6C0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
