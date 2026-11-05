/* AVPE-INDEX BEGIN
 * DecalField.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 9, filled-xbox 2, sinit-class 1
 * 12 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00106430  GDecalField::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x00106480  GDecalField::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x001064C0  sub_001064C0                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00106520  GDecalField::~GDecalField()                              [verified] [in: ecx; pops 4]
 *   0x00106540  GDecalField::SpawnDebris(DebrisUnit *)                   [lifted]  [in: ecx; pops 4]
 *   0x00106740  GDecalField::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x00106AB0  GDecalField::Populate()                                  [lifted]  [in: ecx; pops 0]
 *   0x00106BA0  GDecalField::Depopulate()                                [verified] [in: ecx; pops 0]
 *   0x00106BF0  sub_00106BF0                                             [lifted]  [in: eax,ecx,edx; pops 8; returns eax]
 *   0x00106D20  GDecalField::Render()                                    [lifted]  [in: ecx; pops 0]
 *   0x00107800  GDecalField::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x0016F580  sub_0016F580                                             [verified] [pops 0]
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
/* 0x00106540  SpawnDebris__11GDecalFieldFP10DebrisUnit
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00106540(void)
{
    avpe_verify_enter(0x00106540);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    PUSH32(esp, edi);
    esi = ecx;
    PUSH32(esp, 0x0010654Eu); RECOMP_ICALL_SAFE(0x00105B00u, _icall_esp); /* SpawnDebris__12GDebrisFieldFP10DebrisUnit */ /* manual call 0x00105B00 */
    }

    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    ecx = ZX8(HI8(eax));
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    edx = ZX8(LO8(eax));
    MEM32(0x2CC284) = eax;
    ecx = ecx + MEM32(edx * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0xC) = eax;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    if ((int32_t)eax >= 0) goto loc_00106594; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00106594: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(edi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2CC284);
    edi = MEM32(edi + 0x18);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    ecx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    edx = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    ecx = ecx + edx;
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0xC) = eax;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    if ((int32_t)eax >= 0) goto loc_001065EE; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001065EE: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F00)); /* fmul dword ptr [0x251f00] */
    fp_push(MEMF(esi + 0x110)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x104)); /* fsub dword ptr [esi + 0x104] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x104)); /* fadd dword ptr [esi + 0x104] */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(edi + 8) = (float)fp_top(); /* fst */
    eax = MEM32(esi + 0x120);
    if (eax != 0) goto loc_0010663D; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x42C80000);
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, 0x00106629u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_0010663D: ;
    fp_push(MEMF(esi + 0x114)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x108)); /* fsub dword ptr [esi + 0x108] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x108)); /* fadd dword ptr [esi + 0x108] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0x118)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x10C)); /* fsub dword ptr [esi + 0x10c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x10C)); /* fadd dword ptr [esi + 0x10c] */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    ecx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    edx = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    ecx = ecx + edx;
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0xC) = eax;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    if ((int32_t)eax >= 0) goto loc_001066BC; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001066BC: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F00)); /* fmul dword ptr [0x251f00] */
    fp_push(MEMF(esi + 0x150)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x140)); /* fsub dword ptr [esi + 0x140] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x140)); /* fadd dword ptr [esi + 0x140] */
    MEMF(edi + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x154)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x144)); /* fsub dword ptr [esi + 0x144] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x144)); /* fadd dword ptr [esi + 0x144] */
    MEMF(edi + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x158)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x148)); /* fsub dword ptr [esi + 0x148] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x148)); /* fadd dword ptr [esi + 0x148] */
    MEMF(edi + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x15C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x14C)); /* fsub dword ptr [esi + 0x14c] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x14C)); /* fadd dword ptr [esi + 0x14c] */
    MEM32(edi + 0x14) = 0x3F800000;
    MEMF(edi + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    POP32(esp, esi);
    fp_pop(); /* fstp st(0) */
    esp += 8; { avpe_verify_exit(0x00106540); return; } /* ret 4 */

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
/* 0x00106740  Process__11GDecalFieldFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00106740(void)
{
    avpe_verify_enter(0x00106740);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x14;
    PUSH32(esp, esi);
    esi = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010674Bu); RECOMP_ICALL_SAFE(0x00105D00u, _icall_esp); /* Process__12GDebrisFieldFv */ /* manual call 0x00105D00 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00106756; /* je: equal / zero */

    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp = esp + 0x14;
    esp += 4; { avpe_verify_exit(0x00106740); return; } /* ret */

loc_00106756: ;
    eax = MEM32(esi + 0x90);
    if (eax == 0) goto loc_00106AA7; /* je: equal / zero */

    eax = MEM32(0x2F67E4);
    if (eax == 0) goto loc_00106AA7; /* je: equal / zero */

    edx = MEM32(eax + 0x34);
    ecx = MEM32(0x2F68A0);
    eax = MEM32(eax + 0x38);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x1C) = eax;
    PUSH32(esp, 0x00106796u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    edi = MEM32(esi + 0x84);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, ecx);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(esp + 0x24) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x001067D2u); RECOMP_ICALL_SAFE(0x000EEE20u, _icall_esp); /* manual call 0x000EEE20 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 0x1C)); /* fimul dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_push(MEMF(0x251F4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    ecx = ecx + 0xB4C00000u;
    MEM32(esp + 0x20) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - (double)SMEM32(esp + 0x20)); /* fisub dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x12C)); /* fadd dword ptr [esi + 0x12c] */
    fp_push(MEMF(0x251F4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    eax = eax + 0xB4C00000u;
    MEM32(esp + 0x20) = eax;
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    ecx = ecx + eax;
    eax = edi;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    eax = eax - edx;
    ebx = eax;
    ebx = (uint32_t)(((int32_t)(ebx)) >> ((1) & 31u));
    MEMF(esi + 0x12C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if ((int32_t)ecx <= (int32_t)ebx) goto loc_0010684C; /* jle: less or equal (signed <=) */

    ecx = ebx;

loc_0010684C: ;
    if ((int32_t)ecx <= 0) goto loc_0010690F; /* jle: less or equal (signed <=) */

    ebp = ecx;
    goto loc_00106860;

loc_00106860: ;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(LO8(eax));
    edi = MEM32(edx * 4 + 0x26AFA0);
    ecx = ZX8(HI8(eax));
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = MEM32(0x2CC280);
    ecx = ecx + edi;
    eax = eax + ecx;
    edx = 0; /* xor self */
    MEM32(0x2CC280) = eax;
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)ebx);
      edx = (uint32_t)(_dividend % (uint32_t)ebx); }
    eax = MEM32(esi + 0x90);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    edx = edx + ebx;
    edx = edx << 5;
    edi = MEM32(edx + eax + 0x18);
    PUSH32(esp, 0x001068AEu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(edi + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001068CD; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edi + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00106906; /* jne: not equal / not zero */

    MEMF(edi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00106908;

loc_001068CD: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F000000);
    MEMF(edi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x001068DAu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FD8)); /* fsub dword ptr [0x251fd8] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEMF(edi + 0x10) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001068FB; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FDC)); /* fsub dword ptr [0x251fdc] */
    MEMF(edi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00106908;

loc_001068FB: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FDC)); /* fadd dword ptr [0x251fdc] */
    MEMF(edi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00106908;

loc_00106906: ;
    fp_pop(); /* fstp st(0) */

loc_00106908: ;
    ebp--;
    if ((((uint32_t)(ebp)) != 0)) goto loc_00106860; /* jne: not equal / not zero */

loc_0010690F: ;
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(MEM32(esi + 0x84));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp ebx, MEM32(esi + 0x84) (32-bit) */
    MEM32(esp + 0x1C) = ebx;
    if (CMP_GE(_fas, _fbs)) goto loc_00106AA4; /* jge: greater or equal (signed >=) */

    ebp = ebx;
    ebp = ebp << 5;
    goto loc_00106930;

loc_00106930: ;
    ecx = MEM32(esi + 0x90);
    edi = MEM32(ecx + ebp + 0x18);
    fp_push(MEMF(edi + 0xC)); /* fld float */
    ecx = ecx + ebp;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001069BD; /* jne: not equal / not zero */

    fp_push(MEMF(edi + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00106964; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251F00)); /* fld float */

loc_00106964: ;
    fp_push(MEMF(edi + 0xC)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10)); /* fmul dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x14)); /* fadd dword ptr [ecx + 0x14] */
    MEMF(ecx + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 4)); /* fadd dword ptr [ecx + 4] */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    MEMF(edi + 0xC) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001069BD; /* jp: parity */

    MEM32(edi + 0xC) = 0;

loc_001069BD: ;
    fp_push(MEMF(edi + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00106A0B; /* jnp: not parity */

    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x160)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x160] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00106A0B; /* jnp: not parity */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x164)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x164] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00106A0B; /* jnp: not parity */

    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x168)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x168] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00106A0B; /* je: equal / zero */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x16C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x16c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00106A8A; /* jne: not equal / not zero */

loc_00106A0B: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x11C)); /* fmul dword ptr [esi + 0x11c] */
    fp_top() = RECOMP_FP_PC(MEMF(edi + 0x14) - fp_top()); /* fsubr dword ptr [edi + 0x14] */
    MEMF(edi + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00106A8A; /* jp: parity */

    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    MEM32(0x2CC284) = eax;
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    eax = ZX8(LO8(eax));
    edx = edx + MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    eax = eax + edx;
    MEM32(0x2CC280) = eax;
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)ebx);
      edx = (uint32_t)(_dividend % (uint32_t)ebx); }
    MEM32(edi + 0x14) = 0x3F800000;
    eax = MEM32(esi + 0x90);
    edx = edx << 5;
    eax = MEM32(edx + eax);
    MEM32(ecx) = eax;
    eax = MEM32(esi + 0x90);
    eax = MEM32(edx + eax + 4);
    MEM32(ecx + 4) = eax;
    eax = MEM32(esi + 0x90);
    edx = MEM32(edx + eax + 0x14);
    MEM32(ecx + 0x14) = edx;

loc_00106A8A: ;
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esi + 0x84);
    eax++;
    ebp = ebp + 0x20;
    MEM32(esp + 0x1C) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00106930; /* jl: less (signed <) */

loc_00106AA4: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_00106AA7: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp = esp + 0x14;
    esp += 4; { avpe_verify_exit(0x00106740); return; } /* ret */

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
/* 0x00106AB0  Populate__11GDecalFieldFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00106AB0(void)
{
    avpe_verify_enter(0x00106AB0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */

    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x90);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    if (eax == edi) goto loc_00106AD0; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_00106AD0; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00106AD0: ;
    eax = MEM32(esi + 0x170);
    if (eax == edi) goto loc_00106AE9; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_00106AE9; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00106AE9: ;
    eax = MEM32(esi + 0x84);
    PUSH32(esp, 0x10);
    eax = eax << 5;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x00106AFFu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != edi) goto loc_00106B12; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00106B0Du); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00106B12: ;
    MEM32(esi + 0x90) = eax;
    eax = MEM32(esi + 0x84);
    eax = eax + eax * 2;
    PUSH32(esp, 0x10);
    eax = eax << 4;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x00106B31u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != edi) goto loc_00106B44; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00106B3Fu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00106B44: ;
    MEM32(esi + 0x170) = eax;
    eax = MEM32(esi + 0x84);
    ebp = 0; /* xor self */
    if ((int32_t)eax <= (int32_t)edi) goto loc_00106B97; /* jle: less or equal (signed <=) */

    PUSH32(esp, ebx);
    ebx = 0; /* xor self */

loc_00106B60: ;
    eax = MEM32(esi + 0x170);
    ecx = MEM32(esi + 0x90);
    eax = eax + ebx;
    MEM32(edi + ecx + 0x18) = eax;
    eax = MEM32(esi + 0x90);
    edx = MEM32(esi);
    eax = eax + edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x84); PUSH32(esp, 0x00106B85u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00106B7Fu); } /* indirect call */
    }

    eax = MEM32(esi + 0x84);
    ebp++;
    ebx = ebx + 0x30;
    edi = edi + 0x20;
    if ((int32_t)ebp < (int32_t)eax) goto loc_00106B60; /* jl: less (signed <) */

    POP32(esp, ebx);

loc_00106B97: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00106AB0); return; } /* ret */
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
/* 0x00106BF0  sub_00106BF0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00106BF0(void)
{
    avpe_verify_enter(0x00106BF0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 8;
    eax = MEM32(eax * 4 + 0x2CC2A0);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(eax);
    SET_LO16(ebx, MEM16(ecx + 0x1E));
    PUSH32(esp, edi);
    SET_LO16(edi, MEM16(ecx + 0x1C));
    ecx = ZX16(MEM16(ecx + 0x26));
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(esp + 0x20);
    ebp = ZX16(LO16(edi));
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x70)); /* fsub dword ptr [eax + 0x70] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    ecx = ecx + 0xB4C00000u;
    MEM32(edx) = ecx;
    if ((int32_t)ecx >= (int32_t)ebp) goto loc_00106CE0; /* jge: greater or equal (signed >=) */

    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x70)); /* fsub dword ptr [eax + 0x70] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x20);
    edi = edi + 0xB4C00001u;
    MEM32(esp + 0x14) = edi;
    MEM32(edx + 4) = edi;
    if ((int32_t)edi <= 0) goto loc_00106CE0; /* jle: less or equal (signed <=) */

    fp_push(MEMF(esi + 8)); /* fld float */
    ebx = ZX16(LO16(ebx));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x74)); /* fsub dword ptr [eax + 0x74] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x20);
    edi = edi + 0xB4C00000u;
    MEM32(edx + 8) = edi;
    if ((int32_t)edi >= (int32_t)ebx) goto loc_00106CE0; /* jge: greater or equal (signed >=) */

    fp_push(MEMF(esi + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x74)); /* fsub dword ptr [eax + 0x74] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x20);
    esi = esi + 0xB4C00001u;
    MEM32(edx + 0xC) = esi;
    if ((int32_t)esi > 0) goto loc_00106CEC; /* jg: greater (signed >) */

loc_00106CE0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 12; { avpe_verify_exit(0x00106BF0); return; } /* ret 8 */

loc_00106CEC: ;
    if ((int32_t)ecx >= 0) goto loc_00106CF6; /* jge: greater or equal (signed >=) */

    MEM32(edx) = 0;

loc_00106CF6: ;
    if ((int32_t)edi >= 0) goto loc_00106D01; /* jge: greater or equal (signed >=) */

    MEM32(edx + 8) = 0;

loc_00106D01: ;
    if ((int32_t)MEM32(esp + 0x14) < (int32_t)ebp) goto loc_00106D0B; /* jl: less (signed <) */

    ebp--;
    MEM32(edx + 4) = ebp;

loc_00106D0B: ;
    if ((int32_t)esi < (int32_t)ebx) goto loc_00106D13; /* jl: less (signed <) */

    ebx--;
    MEM32(edx + 0xC) = ebx;

loc_00106D13: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 12; { avpe_verify_exit(0x00106BF0); return; } /* ret 8 */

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
/* 0x00106D20  Render__11GDecalFieldFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00106D20(void)
{
    avpe_verify_enter(0x00106D20);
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
    esp = esp - 0xB4;
    PUSH32(esp, ebx);
    ebx = ecx;
    eax = MEM32(ebx + 0x90);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    PUSH32(esp, edi);
    MEM32(esp + 0x4C) = ebx;
    if (eax == esi) goto loc_001077F0; /* je: equal / zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00106D4Au); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    eax = 0x812;
    if (MEM32(ebx + 0x134) == esi) goto loc_00106D5C; /* je: equal / zero */

    eax = 0x1812;

loc_00106D5C: ;
    fp_push(MEMF(0x26AABC)); /* fld float */
    ecx = 1;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    MEM16(0x2FA2DA) = LO16(eax);
    MEM32(0x26AADC) = ecx;
    MEM32(0x2FB7F0) = esi;
    MEM32(0x2FB7F8) = esi;
    MEM16(0x2FA042) = LO16(esi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM16(0x2FA048) = LO16(ecx);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    MEM16(0x2FA04A) = LO16(ecx);
    MEM32(0x2D3F9C) = esi;
    MEM32(0x2D3F94) = esi;
    ecx = 0x17;
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEM8(0x2FA2D9) = 0;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM8(0x2D3F98) = 1;
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00106DE7; /* jnp: not parity */

    MEM32(0x2FA328) = 0x3F800000;
    MEM8(0x2D3F98) = 1;

loc_00106DE7: ;
    eax = MEM32(ebx + 0x130);
    if (MEM32(0x2FA32C) == eax) goto loc_00106E01; /* je: equal / zero */

    MEM32(0x2FA32C) = eax;
    MEM8(0x2D3F98) = 1;

loc_00106E01: ;
    eax = MEM32(ebx + 0x94);
    ecx = MEM32(ebx + 0x84);
    MEM32(0x2D3F90) = eax;
    eax = 0; /* xor self */
    MEM32(esp + 0x40) = 0;
    MEM32(esp + 0x68) = eax;
    if ((int32_t)ecx <= (int32_t)eax) goto loc_001077D4; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x54) = eax;

loc_00106E30: ;
    edi = MEM32(esp + 0x54);
    esi = MEM32(ebx + 0x90);
    esi = esi + edi;
    edi = MEM32(esi + 0x18);
    ecx = edi + 0x20;
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    MEM32(esp + 0x80) = edx;
    edx = MEM32(ecx + 8);
    MEM32(esp + 0x84) = eax;
    eax = MEM32(ecx + 0xC);
    MEM32(esp + 0x88) = edx;
    MEM32(esp + 0x8C) = eax;
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x14)); /* fmul dword ptr [edi + 0x14] */
    ecx = esi;
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x58) = edx;
    MEM32(esp + 0x5C) = eax;
    esp = esp - 0xC;
    MEM32(esp + 0x6C) = ecx;
    edx = esi;
    ecx = MEM32(edx);
    eax = esp;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = edx;
    eax = MEM32(0x2F6880);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00106EB2u); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edi)); /* fld float */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / g_fp_stack[(g_fp_top + 2) & 7]); /* fdiv st(2) */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F30)); /* fmul dword ptr [0x251f30] */
    fp_push(MEMF(0x206A2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0xB4) = (float)fp_top(); /* fst */
    ecx = MEM32(esp + 0xB4);
    ecx = ecx + 0x200;
    ecx = ecx & 0x7FF;
    fp_push(MEMF(ecx * 4 + 0x2CA280)); /* fld float */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xBC);
    edx = edx & 0x7FF;
    fp_push(MEMF(edx * 4 + 0x2CA280)); /* fld float */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(MEMF(0x206A2C) - fp_top()); /* fsubr dword ptr [0x206a2c] */
    MEMF(esp + 0xB8) = (float)fp_top(); /* fst */
    eax = MEM32(esp + 0xB8);
    eax = eax + 0x200;
    eax = eax & 0x7FF;
    fp_push(MEMF(eax * 4 + 0x2CA280)); /* fld float */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xB0);
    ecx = ecx & 0x7FF;
    fp_push(MEMF(ecx * 4 + 0x2CA280)); /* fld float */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    edx = MEM32(esp + 0x1C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    ecx = edx;
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x34) = ecx;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEM32(esp + 0x38) = eax;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00106FFB; /* jp: parity */

    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0010700E;

loc_00106FFB: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010700C; /* jne: not equal / not zero */

    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0010700E;

loc_0010700C: ;
    fp_pop(); /* fstp st(0) */

loc_0010700E: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x18] */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00107029; /* jp: parity */

    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0010703A;

loc_00107029: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010703A; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x28)); /* fld float */

loc_0010703A: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x30)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x30] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00107051; /* jp: parity */

    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00107064;

loc_00107051: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00107062; /* jne: not equal / not zero */

    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00107064;

loc_00107062: ;
    fp_pop(); /* fstp st(0) */

loc_00107064: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x38)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x38] */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0010707F; /* jp: parity */

    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0010708E;

loc_0010707F: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010708E; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x28)); /* fld float */

loc_0010708E: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x30)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x30] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001070A7; /* jp: parity */

    edx = MEM32(esp + 0x14);
    MEM32(esp + 0x30) = edx;
    goto loc_001070BE;

loc_001070A7: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001070BE; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x34) = eax;

loc_001070BE: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x38)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x38] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001070D7; /* jp: parity */

    ecx = MEM32(esp + 0xC);
    MEM32(esp + 0x38) = ecx;
    goto loc_001070EA;

loc_001070D7: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001070EA; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */

loc_001070EA: ;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    edx = MEM32(0x2F687C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x30)); /* fadd dword ptr [esp + 0x30] */
    esi = MEM32(edx + 0x6C);
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x34)); /* fadd dword ptr [esp + 0x34] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x38)); /* fadd dword ptr [esp + 0x38] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if (esi == 0) goto loc_001077A2; /* je: equal / zero */

    goto loc_00107130;

loc_00107130: ;
    eax = esp + 0x44;
    PUSH32(esp, eax);
    esi--;
    PUSH32(esp, ebx);
    edx = esp + 0x78;
    ecx = esp + 0x38;
    eax = esi;
    MEM32(esp + 0x30) = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010714Au); RECOMP_ABI_CALL(0x00106BF0u, lfn(0x00106BF0u)); /* call 0x00106BF0 */

    ebx = eax;
    ecx = 0; /* xor self */
    MEM32(esp + 0xAC) = ebx;
    if (ebx == ecx) goto loc_00107796; /* je: equal / zero */

    esi = MEM32(esp + 0x74);
    edx = MEM32(esp + 0x70);
    eax = MEM32(esp + 0x7C);
    edi = MEM32(esp + 0x78);
    esi = esi - edx;
    esi++;
    eax = eax - edi;
    eax++;
    MEM32(esp + 0x20) = esi;
    MEM32(esp + 0x24) = eax;
    if ((int32_t)esi <= (int32_t)0x14) goto loc_0010718C; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x20) = 0x14;
    esi = MEM32(esp + 0x20);

loc_0010718C: ;
    fp_push(MEMF(esp + 0x80)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM16(esp + 0xA0) = LO16(ecx);
    MEM16(esp + 0xA2) = LO16(ecx);
    MEM16(esp + 0xA8) = LO16(ecx);
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM16(esp + 0xAA) = LO16(ecx);
    fp_push(MEMF(esp + 0x88)); /* fld float */
    MEM32(esp + 0xAC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    ecx = esp + 0xA0;
    PUSH32(esp, ecx);
    PUSH32(esp, edi);
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2DFF7C) = 0;
    fp_push(MEMF(esp + 0x94)); /* fld float */
    MEM32(0x2DFF80) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(0x2DFF84) = 0;
    PUSH32(esp, edx);
    eax = 0x309A20;
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x28) = 0x309840;
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    MEM32(esp + 0x24) = 0x309660;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(esp + 0xB0) = esi;
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(ebx);
    edi = edi + 0xC;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010724Fu); RECOMP_ICALL_SAFE(0x00125FA0u, _icall_esp); /* ReadTileData__8GfsWorldFP13LocationEntryiiP11MapWritePosP12MapWriteCellUi */ /* manual call 0x00125FA0 */
    }

    fp_push((double)SMEM32(esp + 0x78)); /* fild */
    ecx = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x74)); /* fadd dword ptr [ebx + 0x74] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)esi <= 0) goto loc_00107324; /* jle: less or equal (signed <=) */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    eax = 0x309848;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x5C)); /* fsub dword ptr [esp + 0x5c] */
    edx = 0x309A20;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x48)); /* fmul dword ptr [esp + 0x48] */
    goto loc_00107290;

loc_00107290: ;
    edi = MEM32(esp + 0x70);
    edi = edi + ecx;
    MEM32(esp + 0x2C) = edi;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    edi = MEM32(esp + 0xC);
    eax = eax + 0x18;
    edx = edx + 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x70)); /* fadd dword ptr [ebx + 0x70] */
    MEM32(eax + -28) = edi;
    edi = (uint32_t)(int32_t)SMEM16(edx + -10);
    MEMF(eax + -32) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x2C) = edi;
    edi = MEM32(esp + 0x4C);
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206A00)); /* fmul dword ptr [0x206a00] */
    MEMF(eax + -24) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x40)); /* fadd dword ptr [esp + 0x40] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x124)); /* fadd dword ptr [edi + 0x124] */
    edi = ZX8(MEM8(edx + -12));
    edi = edi >> 3;
    edi = edi & 1;
    MEMF(eax + -24) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(eax + -12) = edi;
    fp_push(MEMF(eax + -32)); /* fld float */
    ecx++;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x58)); /* fsub dword ptr [esp + 0x58] */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x6C)); /* fmul dword ptr [esp + 0x6c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    MEMF(eax + -20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x50)); /* fmul dword ptr [esp + 0x50] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x64)); /* fmul dword ptr [esp + 0x64] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    MEMF(eax + -16) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)ecx < (int32_t)esi) goto loc_00107290; /* jl: less (signed <) */

    fp_pop(); /* fstp st(0) */

loc_00107324: ;
    eax = MEM32(esp + 0x24);
    if ((int32_t)eax <= 1) goto loc_00107790; /* jle: less or equal (signed <=) */

    edx = MEM32(esp + 0x78);
    edx++;
    eax--;
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x2C) = eax;

loc_00107340: ;
    ecx = MEM32(esp + 0x1C);
    edx = MEM32(esp + 0x70);
    edi = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x18);
    eax = esp + 0xA0;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    edi = edi + 0xC;
    eax = 0x309A20;
    MEM32(esp + 0xB0) = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010736Au); RECOMP_ICALL_SAFE(0x00125FA0u, _icall_esp); /* ReadTileData__8GfsWorldFP13LocationEntryiiP11MapWritePosP12MapWriteCellUi */ /* manual call 0x00125FA0 */
    }

    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    ecx = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x74)); /* fadd dword ptr [ebx + 0x74] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)esi <= 0) goto loc_00107439; /* jle: less or equal (signed <=) */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    eax = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x5C)); /* fsub dword ptr [esp + 0x5c] */
    eax = eax + 8;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    edx = 0x309A20;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x48)); /* fmul dword ptr [esp + 0x48] */

loc_001073A5: ;
    edi = MEM32(esp + 0x70);
    edi = edi + ecx;
    MEM32(esp + 0x24) = edi;
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    edi = MEM32(esp + 0xC);
    eax = eax + 0x18;
    edx = edx + 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x70)); /* fadd dword ptr [ebx + 0x70] */
    MEM32(eax + -28) = edi;
    edi = (uint32_t)(int32_t)SMEM16(edx + -10);
    MEMF(eax + -32) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x24) = edi;
    edi = MEM32(esp + 0x4C);
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206A00)); /* fmul dword ptr [0x206a00] */
    MEMF(eax + -24) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x40)); /* fadd dword ptr [esp + 0x40] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x124)); /* fadd dword ptr [edi + 0x124] */
    edi = ZX8(MEM8(edx + -12));
    edi = edi >> 3;
    edi = edi & 1;
    MEMF(eax + -24) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(eax + -12) = edi;
    fp_push(MEMF(eax + -32)); /* fld float */
    ecx++;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x58)); /* fsub dword ptr [esp + 0x58] */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x6C)); /* fmul dword ptr [esp + 0x6c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    MEMF(eax + -20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x50)); /* fmul dword ptr [esp + 0x50] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x64)); /* fmul dword ptr [esp + 0x64] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    MEMF(eax + -16) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)ecx < (int32_t)esi) goto loc_001073A5; /* jl: less (signed <) */

    fp_pop(); /* fstp st(0) */

loc_00107439: ;
    if ((int32_t)esi <= 1) goto loc_00107768; /* jle: less or equal (signed <=) */

    eax = MEM32(esp + 0x14);
    ebx = MEM32(esp + 0x18);
    edx = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x18);
    eax = eax + 4;
    edx = edx - ecx;
    ebx = ebx + 0x28;
    esi--;
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x24) = esi;
    goto loc_00107471;

loc_00107469: ;
    edx = MEM32(esp + 0x10);
    eax = MEM32(esp + 0xC);

loc_00107471: ;
    esi = MEM32(ebx + -20);
    ecx = 0; /* xor self */
    MEM32(0x2FB7FC) = ecx;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(ecx);
    ecx = MEM32(0x2FB7F0);
    MEM32(0x2FB800) = ecx;
    ecx = MEM32(eax + 8);
    MEM32(0x2DFF88) = ecx;
    ecx = MEM32(eax + 0xC);
    MEM32(0x2DFF8C) = ecx;
    edi = 0x2D3FA0;
    esi = 0x2DFF70;
    ecx = 0xC;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(eax + -4);
    MEM32(0x2D3FA0) = ecx;
    ecx = MEM32(eax);
    MEM32(0x2D3FA4) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(0x2D3FA8) = ecx;
    ecx = MEM32(eax + 0x20);
    MEM32(0x2DFF88) = ecx;
    edi = 0x2D3FD0;
    fp_push(MEMF(edx + ebx)); /* fld float */
    esi = 0x2DFF70;
    MEMF(0x2DFF8C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = 0xC;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(eax + 0x14);
    MEM32(0x2D3FD0) = edx;
    ecx = MEM32(eax + 0x18);
    MEM32(0x2D3FD4) = ecx;
    edx = MEM32(eax + 0x1C);
    MEM32(0x2D3F9C) = 3;
    edi = 0x2D4000;
    esi = 0x2DFF70;
    MEM32(0x2D3FD8) = edx;
    if (CMP_EQ(_fa, _fb)) goto loc_0010762E; /* je: equal / zero */

    eax = MEM32(ebx + -28);
    MEM32(0x2DFF88) = eax;
    ecx = MEM32(ebx + -24);
    MEM32(0x2DFF8C) = ecx;
    ecx = 0xC;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(ebx + -40);
    MEM32(0x2D4000) = edx;
    eax = MEM32(ebx + -36);
    MEM32(0x2D4004) = eax;
    ecx = MEM32(ebx + -32);
    MEM32(0x2D4008) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00107556u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    edx = MEM32(0x2FB7F0);
    MEM32(0x2FB7FC) = 0;
    MEM32(0x2FB800) = edx;
    eax = MEM32(ebx + -28);
    MEM32(0x2DFF88) = eax;
    ecx = MEM32(ebx + -24);
    MEM32(0x2DFF8C) = ecx;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(ebx + -40);
    MEM32(0x2D3FA0) = edx;
    eax = MEM32(ebx + -36);
    MEM32(0x2D3FA4) = eax;
    ecx = MEM32(ebx + -32);
    eax = MEM32(esp + 0xC);
    MEM32(0x2D3FA8) = ecx;
    edx = MEM32(eax + 0x20);
    ecx = MEM32(esp + 0x10);
    MEM32(0x2DFF88) = edx;
    esi = 0x2DFF70;
    fp_push(MEMF(ecx + ebx)); /* fld float */
    ecx = 0xC;
    MEMF(0x2DFF8C) = (float)fp_top(); fp_pop(); /* fstp */
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(eax + 0x14);
    MEM32(0x2D3FD0) = edx;
    ecx = MEM32(eax + 0x18);
    MEM32(0x2D3FD4) = ecx;
    edx = MEM32(eax + 0x1C);
    MEM32(0x2D3FD8) = edx;
    eax = MEM32(ebx + -4);
    MEM32(0x2DFF88) = eax;
    ecx = MEM32(ebx);
    MEM32(0x2DFF8C) = ecx;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4000;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(ebx + -16);
    MEM32(0x2D4000) = edx;
    eax = MEM32(ebx + -12);
    MEM32(0x2D4004) = eax;
    ecx = MEM32(ebx + -8);
    MEM32(0x2D4008) = ecx;
    goto loc_00107731;

loc_0010762E: ;
    eax = MEM32(ebx + -4);
    MEM32(0x2DFF88) = eax;
    ecx = MEM32(ebx);
    MEM32(0x2DFF8C) = ecx;
    ecx = 0xC;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(ebx + -16);
    MEM32(0x2D4000) = edx;
    eax = MEM32(ebx + -12);
    MEM32(0x2D4004) = eax;
    ecx = MEM32(ebx + -8);
    MEM32(0x2D4008) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00107664u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    edx = MEM32(0x2FB7F0);
    MEM32(0x2FB7FC) = 0;
    MEM32(0x2FB800) = edx;
    eax = MEM32(ebx + -4);
    MEM32(0x2DFF88) = eax;
    ecx = MEM32(ebx);
    MEM32(0x2DFF8C) = ecx;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(ebx + -16);
    MEM32(0x2D3FA0) = edx;
    eax = MEM32(ebx + -12);
    MEM32(0x2D3FA4) = eax;
    ecx = MEM32(ebx + -8);
    MEM32(0x2D3FA8) = ecx;
    edx = MEM32(ebx + -28);
    MEM32(0x2DFF88) = edx;
    eax = MEM32(ebx + -24);
    MEM32(0x2DFF8C) = eax;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(ebx + -40);
    MEM32(0x2D3FD0) = ecx;
    edx = MEM32(ebx + -36);
    MEM32(0x2D3FD4) = edx;
    eax = MEM32(ebx + -32);
    MEM32(0x2D3FD8) = eax;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(eax + 8);
    MEM32(0x2DFF88) = ecx;
    edx = MEM32(eax + 0xC);
    MEM32(0x2DFF8C) = edx;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4000;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(eax + -4);
    MEM32(0x2D4000) = ecx;
    edx = MEM32(eax);
    MEM32(0x2D4004) = edx;
    eax = MEM32(eax + 4);
    MEM32(0x2D4008) = eax;

loc_00107731: ;
    MEM32(0x2D3F9C) = 3;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00107740u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    ecx = MEM32(esp + 0xC);
    eax = MEM32(esp + 0x24);
    ecx = ecx + 0x18;
    ebx = ebx + 0x18;
    eax--;
    MEM32(esp + 0xC) = ecx;
    MEM32(esp + 0x24) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00107469; /* jne: not equal / not zero */

    esi = MEM32(esp + 0x20);
    ebx = MEM32(esp + 0xAC);

loc_00107768: ;
    eax = MEM32(esp + 0x18);
    edx = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x1C);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(esp + 0x2C);
    ecx++;
    eax--;
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x2C) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00107340; /* jne: not equal / not zero */

loc_00107790: ;
    esi = MEM32(esp + 0x28);
    ecx = 0; /* xor self */

loc_00107796: ;
    ebx = MEM32(esp + 0x4C);
    if (esi != ecx) goto loc_00107130; /* jne: not equal / not zero */

loc_001077A2: ;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    eax = MEM32(esp + 0x68);
    edx = MEM32(esp + 0x54);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252028)); /* fadd dword ptr [0x252028] */
    ecx = MEM32(ebx + 0x84);
    eax++;
    edx = edx + 0x20;
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x68) = eax;
    MEM32(esp + 0x54) = edx;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00106E30; /* jl: less (signed <) */

    eax = 0; /* xor self */

loc_001077D4: ;
    ecx = MEM32(0x2F7D70);
    if (ecx < 0x2F7570) goto loc_001077F0; /* jb: below (unsigned <) */

    ecx = ecx - 0x40;
    MEM32(0x2F7D70) = ecx;
    MEM32(0x2F7E00) = eax;

loc_001077F0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00106D20); return; } /* ret */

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

/* 0x00106430  GDecalField::Create (generated: tools/classgen.py) */
void sub_00106430(void)
{
    avpe_verify_enter(0x00106430);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x180, classgen::CallConstructor{0x001064C0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00106430, r);
    ret(r, 12);
    avpe_verify_exit(0x00106430);
}

/* 0x00106480  GDecalField::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00106480(void)
{
    avpe_verify_enter(0x00106480);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74B8, 0x002F7494, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00106480);
}

/* 0x001064C0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001064C0(void)
{
    avpe_verify_enter(0x001064C0);
    uint32_t in_esi = reg(ESI);
    double f1064E5 = 0;
    double f1064F9 = 0;
    gcall_at(0x001064C7, 0x00105990, 0, {}, regs().set(EAX, in_esi));
    m32(in_esi) = 0x211A74;
    if (!g_ClassTableBuild()) {
        m32(in_esi + 0x170) = 0;
        f1064E5 = (double)mf(0x251F38);
        mf(in_esi + 0x160) = (float)((double)mf(in_esi + 0x40) - ((double)mf(in_esi + 0x74) * f1064E5));
        f1064F9 = (double)mf(0x251F38);
        mf(in_esi + 0x164) = (float)((double)mf(in_esi + 0x44) - ((double)mf(in_esi + 0x78) * f1064F9));
        mf(in_esi + 0x168) = (float)(((double)mf(in_esi + 0x74) * f1064E5) + (double)mf(in_esi + 0x40));
        mf(in_esi + 0x16C) = (float)(((double)mf(in_esi + 0x78) * f1064F9) + (double)mf(in_esi + 0x44));
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x001064C0);
}

/* 0x00106520  GDecalField::~GDecalField(): the same code as its twins in notes/twins.md row S9 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00106520(void)
{
    avpe_verify_enter(0x00106520);
    uint32_t self = reg(ECX);
    m32(self) = 0x211A74;   /* GDecalField vtable */
    { GuestFrame pushed(4); gcall_at(0x0010652E, 0x00105A70, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00106520);
}

/* 0x00106BA0  GDecalField::Depopulate() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00106BA0(void)
{
    avpe_verify_enter(0x00106BA0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v106BAD = 0;
    uint32_t v106BB0 = 0;
    uint32_t v106BB6 = 0;
    uint32_t v106BCC = 0;
    uint32_t v106BCF = 0;
    uint32_t v106BD5 = 0;
    uint32_t v106BA0 = m32(self + 0x90);
    if (v106BA0) {
        v106BAD = m32(v106BA0 - 0x4);
        v106BB0 = m32(v106BAD + 0x8);
        m32(v106BAD + 0x8) = 0;
        v106BB6 = m32(v106BB0);
        if (v106BB6 > v106BAD) {
            m32(v106BB0) = v106BAD;
        }
    }
    uint32_t v106BBC = m32(self + 0x170);
    m32(self + 0x90) = 0;
    if (v106BBC) {
        v106BCC = m32(v106BBC - 0x4);
        v106BCF = m32(v106BCC + 0x8);
        m32(v106BCC + 0x8) = 0;
        v106BD5 = m32(v106BCF);
        if (v106BD5 > v106BCC) {
            m32(v106BCF) = v106BCC;
        }
    }
    m32(self + 0x170) = 0;
    if (!v106BBC) {
        result = 0;
    } else {
        result = v106BCC;
    }
    ret(result, 0);
    avpe_verify_exit(0x00106BA0);
}

/* 0x00107800  GDecalField::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00107800[] = {
    {AVPE_STR(0x00212C70, "MinWidth"), 4, 1, 0x104, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212C64, "MinHeight"), 4, 1, 0x108, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212C58, "MinWeight"), 4, 1, 0x10C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212C4C, "MaxWidth"), 4, 1, 0x110, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212C40, "MaxHeight"), 4, 1, 0x114, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212C34, "MaxWeight"), 4, 1, 0x118, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002236D8, "FadeRate"), 4, 1, 0x11C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212C24, "UniformScale"), 4, 1, 0x120, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021381C, "ZOffset"), 4, 1, 0x124, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002137C8, "DepthBias"), 4, 1, 0x128, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023A01C, "pTexture"), 4, 33, 0x130, AVPE_STR(0x00239F98, "void*")},
    {AVPE_STR(0x00212E34, "Additive"), 4, 1, 0x134, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00212C14, "MinColor.Red"), 4, 1, 0x140, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212C04, "MinColor.Green"), 4, 1, 0x144, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212BF4, "MinColor.Blue"), 4, 1, 0x148, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212BE4, "MinColor.Alpha"), 4, 1, 0x14C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212BD4, "MaxColor.Red"), 4, 1, 0x150, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212BC4, "MaxColor.Green"), 4, 1, 0x154, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212BB4, "MaxColor.Blue"), 4, 1, 0x158, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212BA4, "MaxColor.Alpha"), 4, 1, 0x15C, AVPE_STR(0x0021637C, "float")},
};
void sub_00107800(void)
{
    avpe_verify_enter(0x00107800);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0010780E, 0x00106180, 4, {pp});   /* SpecifyEditable__12GDebrisFieldFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00107800);
    ret(n, 4);
    avpe_verify_exit(0x00107800);
}

/* 0x0016F580  static initialiser: GDecalField class id = GObject::AddClassId("GDecalField", Create, 0x6008000, ...) */
void sub_0016F580(void)
{
    avpe_verify_enter(0x0016F580);
    m32(0x002F74B8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00212C7C, "GDecalField"), 0x00106430, 0x6008000, 0x002CCA28});
    ret_void(0);
    avpe_verify_exit(0x0016F580);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
