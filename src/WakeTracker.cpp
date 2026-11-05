/* AVPE-INDEX BEGIN
 * WakeTracker.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 1, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0010A6D0  GWakeTracker::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x0010A720  GWakeTracker::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x0010A750  sub_0010A750                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0010A7A0  GWakeTracker::Render()                                   [lifted]  [in: ecx; pops 0]
 *   0x0010AA30  GWakeTracker::Process()                                  [lifted]  [in: ecx; pops 0]
 *   0x0016F5C0  sub_0016F5C0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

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
/* 0x0010AA30  Process__12GWakeTrackerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0010AA30(void)
{
    avpe_verify_enter(0x0010AA30);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x68);
    if (eax != 0) goto loc_0010AA50; /* jne: not equal / not zero */

    eax = MEM32(esi + 0xC);
    if (eax == 0) goto loc_0010AA7F; /* je: equal / zero */

    if (eax == 0x27CF58) goto loc_0010AA7F; /* je: equal / zero */

    edx = eax + 0x70;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010AA50u); RECOMP_ICALL_SAFE(0x000DACD0u, _icall_esp); /* manual call 0x000DACD0 */
    }

loc_0010AA50: ;
    fp_push(MEMF(esi + 0x80)); /* fld float */
    MEM32(esi + 0x88) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F68A0)); /* fsub dword ptr [0x2f68a0] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEMF(esi + 0x80) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010AA8A; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x0010AA30); return; } /* ret */

loc_0010AA7F: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0010AA86u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010AA83u); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x0010AA30); return; } /* ret */

loc_0010AA8A: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FA8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fa8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0010AAC8; /* jp: parity */

    ecx = MEM32(esi + 0xC);
    if (ecx == 0) goto loc_0010AABE; /* je: equal / zero */

    if (ecx == 0x27CF58) goto loc_0010AABE; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0010AAABu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010AAA8u); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = esi + 0x74;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;

loc_0010AABE: ;
    MEM32(esi + 0x80) = 0;

loc_0010AAC8: ;
    fp_push(MEMF(esi + 0x84)); /* fld float */
    MEM32(esi + 0x88) = 1;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x80)); /* fadd dword ptr [esi + 0x80] */
    SET_LO8(eax, 0); /* xor self */
    MEMF(esi + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x0010AA30); return; } /* ret */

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
/* 0x0010A7A0  Render__12GWakeTrackerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0010A7A0(void)
{
    avpe_verify_enter(0x0010A7A0);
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
    esp = esp - 0x64;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x88);
    MEM32(esp + 0x10) = edi;
    if (eax == 0) goto loc_0010AA1F; /* je: equal / zero */

    eax = MEM32(edi + 0x68);
    MEM32(edi + 0x88) = 0;
    fp_push(MEMF(eax + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_0010AA1F; /* jnp: not parity */

    ecx = MEM32(edi + 0xC);
    if (ecx == 0) goto loc_0010A809; /* je: equal / zero */

    if (ecx == 0x27CF58) goto loc_0010A809; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0010A7F5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010A7F2u); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x20) = eax;

loc_0010A809: ;
    fp_push(MEMF(edi + 0x74)); /* fld float */
    ecx = edi + 0x74;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    MEM32(esp + 0x14) = 0;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0010A83E; /* jp: parity */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0010A83E; /* jp: parity */

    fp_push(MEMF(ecx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x20)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x20] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0010A846; /* jnp: not parity */

loc_0010A83E: ;
    MEM32(esp + 0x14) = 1;

loc_0010A846: ;
    edx = MEM32(esp + 0x18);
    eax = MEM32(esp + 0x1C);
    ebx = MEM32(0x2F67E8);
    MEM32(ecx) = edx;
    edx = MEM32(esp + 0x20);
    MEM32(ecx + 4) = eax;
    MEM32(ecx + 8) = edx;
    goto loc_0010AA17;

    goto loc_0010A870;

    edi = edi;

loc_0010A870: ;
    eax = MEM32(ebx + 0x108);
    if (eax == 0) goto loc_0010AA11; /* je: equal / zero */

    eax = MEM32(esp + 0x14);
    if (eax == 0) goto loc_0010A88E; /* je: equal / zero */

    eax = MEM32(ebx + 0x154);
    goto loc_0010A894;

loc_0010A88E: ;
    eax = MEM32(ebx + 0x150);

loc_0010A894: ;
    if (eax == 0) goto loc_0010AA11; /* je: equal / zero */

    fp_push(MEMF(edi + 0x74)); /* fld float */
    edi = edi + 0x74;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x40)); /* fsub dword ptr [ebx + 0x40] */
    esi = eax;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(edi + 4)); /* fld float */
    MEM32(esp + 0x18) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x44)); /* fsub dword ptr [ebx + 0x44] */
    eax = MEM32(ebx + 0x80);
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    fp_push(MEMF(edi + 8)); /* fld float */
    MEM32(esp + 0x1C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x48)); /* fsub dword ptr [ebx + 0x48] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x2C);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM32(esp + 0x20) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x13C)); /* fmul dword ptr [ebx + 0x13c] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x140)); /* fmul dword ptr [ebx + 0x140] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_0010A911; /* je: equal / zero */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    fp_pop(); /* fstp st(0) */
    goto loc_0010A952;

loc_0010A911: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F04)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f04] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0010AA0B; /* jnp: not parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010AA0D; /* je: equal / zero */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F04)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f04] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0010AA0D; /* jnp: not parity */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */

loc_0010A952: ;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010AA0D; /* je: equal / zero */

    eax = MEM32(ebx + 0x110);
    MEM32(esp + 0xC) = eax;
    eax = MEM32(ebx + 0x124);
    if (eax != 0) goto loc_0010A99C; /* jne: not equal / not zero */

    esp = esp - 0xC;
    ecx = edi;
    eax = MEM32(ecx);
    edx = esp;
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(edx + 4) = eax;
    MEM32(edx + 8) = ecx;
    edx = MEM32(0x2F6880);
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010A994u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */

loc_0010A99C: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x128)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x128] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0010A9C9; /* jp: parity */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    eax = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x114)); /* fadd dword ptr [ebx + 0x114] */
    MEMF(esp + 0xC) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(eax + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [eax + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0010AA0D; /* jnp: not parity */

loc_0010A9C9: ;
    eax = esp + 0x30;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010A9D2u); RECOMP_ICALL_SAFE(0x000D6A10u, _icall_esp); /* GetAttachPoint__7CRenderF6CCRC32RiP7CMatrix */ /* manual call 0x000D6A10 */
    }

    ecx = MEM32(edi);
    edx = MEM32(esp + 0x10);
    eax = MEM32(edx + 0x78);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, 0);
    MEM32(esp + 0x6C) = ecx;
    PUSH32(esp, 0x3F800000);
    ecx = esi;
    esi = MEM32(ebx + 0x108);
    PUSH32(esp, 1);
    edi = esp + 0x3C;
    edx = esp + 0x3C;
    MEM32(esp + 0x70) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010AA09u); RECOMP_ABI_CALL(0x000F41D0u, lfn(0x000F41D0u)); /* call 0x000F41D0 */

    goto loc_0010AA0D;

loc_0010AA0B: ;
    fp_pop(); /* fstp st(0) */

loc_0010AA0D: ;
    edi = MEM32(esp + 0x10);

loc_0010AA11: ;
    ebx = MEM32(ebx + 0x158);

loc_0010AA17: ;
    if (ebx != 0) goto loc_0010A870; /* jne: not equal / not zero */

loc_0010AA1F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x0010A7A0); return; } /* ret */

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

/* 0x0010A6D0  GWakeTracker::Create (generated: tools/classgen.py) */
void sub_0010A6D0(void)
{
    avpe_verify_enter(0x0010A6D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x8C, classgen::CallConstructor{0x0010A750, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0010A6D0, r);
    ret(r, 12);
    avpe_verify_exit(0x0010A6D0);
}

/* 0x0010A720  GWakeTracker::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0010A720(void)
{
    avpe_verify_enter(0x0010A720);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74C0, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0010A720);
}

/* 0x0010A750  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0010A750(void)
{
    avpe_verify_enter(0x0010A750);
    uint32_t in_eax = reg(EAX);
    uint32_t v10A767 = 0;
    { GuestFrame pushed(4); gcall_at(0x0010A758, 0x000D7C60, 0, {}, regs().set(ESI, in_eax)); }
    m32(in_eax) = 0x2115AC;
    if (!g_ClassTableBuild()) {
        v10A767 = m32(in_eax + 0x64);
        if (v10A767) {
            m32(0x2F6780)++;
        }
    }
    m32(in_eax) = 0x21148C;
    if (!g_ClassTableBuild()) {
        m32(in_eax + 0x80) = 0xC2C80000;
        m32(in_eax + 0x84) = 0x3F000000;
        m32(in_eax + 0x88) = 0;
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x0010A750);
}

/* 0x0016F5C0  static initialiser: GWakeTracker class id = GObject::AddClassId("GWakeTracker", Create, 0x4808000, ...) */
void sub_0016F5C0(void)
{
    avpe_verify_enter(0x0016F5C0);
    m32(0x002F74C0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00212A84, "GWakeTracker"), 0x0010A6D0, 0x4808000, 0x002CCA20});
    ret_void(0);
    avpe_verify_exit(0x0016F5C0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
