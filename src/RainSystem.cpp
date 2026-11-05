/* AVPE-INDEX BEGIN
 * RainSystem.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 3, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x001122D0  GRainSystem::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x00112320  GRainSystem::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00112350  sub_00112350                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00112480  GRainSystem::~GRainSystem()                              [verified] [in: ecx; pops 4]
 *   0x00112490  sub_00112490                                             [lifted]  [in: ecx; pops 0]
 *   0x00112520  sub_00112520                                             [lifted]  [in: ebx,edi; pops 0]
 *   0x00112880  GRainSystem::Render()                                    [lifted]  [in: ecx; pops 0]
 *   0x00112D10  GRainSystem::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x0016F6A0  sub_0016F6A0                                             [verified] [pops 0]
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
/* 0x00112520  sub_00112520
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00112520(void)
{
    avpe_verify_enter(0x00112520);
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

    esp = esp - 0x38;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    ecx = ZX8(HI8(eax));
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    edx = ZX8(LO8(eax));
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = MEM32(0x2CC280);
    ecx = ecx + esi;
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0011256D; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0011256D: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_push(MEMF(edi + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x94)); /* fsub dword ptr [edi + 0x94] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x94)); /* fadd dword ptr [edi + 0x94] */
    MEMF(ebx + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    MEM32(0x2CC284) = eax;
    edx = ZX8(HI8(eax));
    ecx = MEM32(edx * 4 + 0x26AFA0);
    eax = ZX8(LO8(eax));
    esi = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    ecx = ecx + esi;
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    fp_push(MEMF(edi + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x9C)); /* fsub dword ptr [edi + 0x9c] */
    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    if ((int32_t)eax >= 0) goto loc_001125DE; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001125DE: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x9C)); /* fadd dword ptr [edi + 0x9c] */
    MEMF(ebx + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    ecx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    esi = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    ecx = ecx + esi;
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    if ((int32_t)eax >= 0) goto loc_00112637; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00112637: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_push(MEMF(edi + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x84)); /* fsub dword ptr [edi + 0x84] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x84)); /* fadd dword ptr [edi + 0x84] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(ebx + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    MEM32(0x2CC284) = eax;
    edx = ZX8(HI8(eax));
    ecx = MEM32(edx * 4 + 0x26AFA0);
    eax = ZX8(LO8(eax));
    esi = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    ecx = ecx + esi;
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    fp_push(MEMF(edi + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x8C)); /* fsub dword ptr [edi + 0x8c] */
    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    if ((int32_t)eax >= 0) goto loc_001126AE; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001126AE: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x8C)); /* fadd dword ptr [edi + 0x8c] */
    MEMF(ebx + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    ecx = ZX8(LO8(eax));
    esi = MEM32(ecx * 4 + 0x26AFA0);
    ecx = MEM32(0x2CC280);
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    edx = edx + esi;
    ecx = ecx + edx;
    edx = ecx;
    edx = edx & 0xFFFFFF;
    MEM32(esp + 8) = edx;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    if ((int32_t)edx >= 0) goto loc_00112701; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00112701: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = eax + 0x30003;
    fp_push(MEMF(0x251F38)); /* fld float */
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    esi = ZX8(LO8(eax));
    ebp = MEM32(esi * 4 + 0x26AFA0);
    edx = edx + ebp;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    ecx = ecx + edx;
    edx = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    edx = edx & 0xFFFFFF;
    MEM32(esp + 0xC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FEC)); /* fmul dword ptr [0x251fec] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    if ((int32_t)edx >= 0) goto loc_0011275E; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0011275E: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    edx = edx + MEM32(eax * 4 + 0x26AFA0);
    ecx = ecx + edx;
    MEM32(0x2CC280) = ecx;
    ecx = ecx & 0xFFFFFF;
    MEM32(esp + 0xC) = ecx;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    if ((int32_t)ecx >= 0) goto loc_001127A2; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001127A2: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    edx = esp + 0x1C;
    ecx = esp + 0x28;
    esi = esp + 0x10;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    eax = 0; /* xor self */
    MEM32(esp + 0x18) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252034)); /* fmul dword ptr [0x252034] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD4)); /* fmul dword ptr [0x251fd4] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001127F1u); RECOMP_ICALL_SAFE(0x000E9870u, _icall_esp); /* manual call 0x000E9870 */
    }

    fp_push(MEMF(0x251F00)); /* fld float */
    eax = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    POP32(esp, esi);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    POP32(esp, ebp);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp)); /* fmul dword ptr [esp] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp)); /* fmul dword ptr [esp] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp)); /* fmul dword ptr [esp] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 8);
    MEM32(eax) = ecx;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x30)); /* fadd dword ptr [esp + 0x30] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xC);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(eax + 4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x34)); /* fadd dword ptr [esp + 0x34] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    MEM32(eax + 8) = ecx;
    edx = MEM32(edi + 0x78);
    MEM32(ebx + 8) = edx;
    esp = esp + 0x38;
    esp += 4; { avpe_verify_exit(0x00112520); return; } /* ret */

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
/* 0x00112880  Render__11GRainSystemFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00112880(void)
{
    avpe_verify_enter(0x00112880);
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
    esp = esp - 0xE4;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(0x2F6830);
    ebx = ecx;
    if (edi == 0) goto loc_00112CFB; /* je: equal / zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001128A4u); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    eax = MEM32(edi);
    ecx = edi;
    MEM32(esp + 0x80) = 0x437F0000;
    MEM32(esp + 0x84) = 0x437F0000;
    MEM32(esp + 0x88) = 0x437F0000;
    MEM32(esp + 0x8C) = 0x42800000;
    MEM32(esp + 0x1C) = 0;
    MEM32(esp + 0x20) = 0;
    MEM32(esp + 0x24) = 0x3F800000;
    esi = edi + 0x10C;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x001128F5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001128F2u); } /* indirect call */
    }

    edx = eax;
    ecx = esp + 0x1C;
    eax = esp + 0xB0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00112907u); RECOMP_ICALL_SAFE(0x000EA4B0u, _icall_esp); /* LookAway__7CMatrixFRC7CVectorRC7CVectorRC7CVector */ /* manual call 0x000EA4B0 */
    }

    ecx = esp + 0x44;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = esp + 0x9C;
    PUSH32(esp, edx);
    edi = 0; /* xor self */
    PUSH32(esp, edi);
    eax = esp + 0xBC;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00112924u); RECOMP_ICALL_SAFE(0x000EA120u, _icall_esp); /* GetEuler__7CMatrixFUiR7CVectorR7CVector */ /* manual call 0x000EA120 */
    }

    ecx = MEM32(esp + 0x4C);
    MEM32(esp + 0x24) = ecx;
    edx = esp + 0x1C;
    esi = 0x206A88;
    ecx = esp + 0xB0;
    MEM32(esp + 0x1C) = 0x3FC8F5C3;
    MEM32(esp + 0x20) = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011294Du); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    fp_push(MEMF(0x26AABC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    edx = 1;
    MEM32(0x2FB7F0) = edi;
    MEM32(0x2FB7F8) = edi;
    MEM16(0x2FA042) = LO16(edi);
    MEM32(0x2D3F9C) = edi;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(0x2D3F94) = edi;
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    ecx = 0x17;
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEM16(0x2FA048) = LO16(edx);
    MEM16(0x2FA04A) = LO16(edx);
    MEM8(0x2FA2D9) = 0;
    MEM16(0x2FA2DA) = 0x812;
    MEM32(0x26AADC) = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM8(0x2D3F98) = LO8(edx);
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_001129D9; /* jnp: not parity */

    MEM32(0x2FA328) = 0x3F800000;
    MEM8(0x2D3F98) = LO8(edx);

loc_001129D9: ;
    eax = MEM32(ebx + 0x12C);
    if (MEM32(0x2FA32C) == eax) goto loc_001129F2; /* je: equal / zero */

    MEM32(0x2FA32C) = eax;
    MEM8(0x2D3F98) = LO8(edx);

loc_001129F2: ;
    edx = MEM32(ebx + 0xF48);
    fp_push(MEMF(0x251EF8)); /* fld float */
    eax = 0xFFFFFFFEu;
    MEM32(esp + 0x20) = eax;
    MEM32(esp + 0x24) = eax;
    eax = MEM32(0x2F67E4);
    MEM32(0x2D3F90) = edx;
    MEM32(esp + 0x1C) = 0;
    MEM32(esp + 0x40) = 0;
    if (eax == 0) goto loc_00112A36; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 0x34)); /* fld float */
    eax = MEM32(eax + 0x38);
    MEM32(esp + 0x40) = eax;

loc_00112A36: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD8)); /* fmul dword ptr [0x251fd8] */
    edi = ebx + 0x130;
    PUSH32(esp, edi);
    edx = esp + 0x20;
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD8)); /* fmul dword ptr [0x251fd8] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00112A5Eu); RECOMP_ABI_CALL(0x001153E0u, lfn(0x001153E0u)); /* call 0x001153E0 */

    esi = eax;
    if (esi == 0) goto loc_00112CDD; /* je: equal / zero */

loc_00112A68: ;
    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0xA8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0xa8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00112CC9; /* jnp: not parity */

    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0xA4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0xa4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00112CC9; /* je: equal / zero */

    fp_push(MEMF(esi + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0xAC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0xac] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00112CC9; /* jnp: not parity */

    fp_push(MEMF(esi + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0xB0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0xb0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00112CC9; /* je: equal / zero */

    ecx = MEM32(esi + 0x10);
    fp_push(MEMF(esi + 0xC)); /* fld float */
    edx = MEM32(esi + 0xC);
    fp_top() = -fp_top(); /* fchs */
    eax = ecx;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp + 0x38) = eax;
    ecx = esp + 0xB0;
    eax = esp + 0x28;
    MEM32(esp + 0x30) = 0;
    MEM32(esp + 0x34) = edx;
    MEM32(esp + 0x3C) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00112AF3u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    ecx = esp + 0xB0;
    eax = esp + 0x34;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00112B03u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    ecx = MEM32(0x2FB7F0);
    eax = 0; /* xor self */
    MEM32(0x2FB7FC) = eax;
    MEM32(0x2FB800) = ecx;
    edx = MEM32(esi + 0x18);
    MEM32(0x2DFF7C) = eax;
    MEM32(0x2DFF80) = eax;
    MEM32(0x2DFF84) = eax;
    MEM32(0x2D3F9C) = eax;
    eax = esp + 0x80;
    MEM32(esp + 0x8C) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00112B40u); RECOMP_ICALL_SAFE(0x00131130u, _icall_esp); /* SFXSetColour__FRC8CVector4 */ /* manual call 0x00131130 */
    }

    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x5C);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    MEM32(esp + 0x10) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x60);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    MEM32(esp + 0x14) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEM32(0x2DFF88) = 0;
    MEM32(0x2DFF8C) = 0;
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x64);
    MEM32(esp + 0x18) = edx;
    edx = esp + 0x10;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00112B95u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x74);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    MEM32(esp + 0x10) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x78);
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    MEM32(esp + 0x14) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEM32(0x2DFF88) = 0x3F800000;
    MEM32(0x2DFF8C) = 0;
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x7C);
    MEM32(esp + 0x18) = edx;
    edx = esp + 0x10;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00112BEAu); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x28)); /* fsub dword ptr [esp + 0x28] */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x2C)); /* fsub dword ptr [esp + 0x2c] */
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x30)); /* fsub dword ptr [esp + 0x30] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x68)); /* fadd dword ptr [esp + 0x68] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA8)); /* fadd dword ptr [esp + 0xa8] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x58);
    eax = MEM32(esp + 0x50);
    ecx = MEM32(esp + 0x54);
    MEM32(esp + 0x18) = edx;
    edx = esp + 0x10;
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x14) = ecx;
    MEM32(0x2DFF88) = 0x3F800000;
    MEM32(0x2DFF8C) = 0x3F800000;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00112C57u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x34)); /* fsub dword ptr [esp + 0x34] */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x38)); /* fsub dword ptr [esp + 0x38] */
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 8)); /* fld float */
    MEM32(0x2DFF88) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x3C)); /* fsub dword ptr [esp + 0x3c] */
    MEM32(0x2DFF8C) = 0x3F800000;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x68)); /* fadd dword ptr [esp + 0x68] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x44);
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    MEM32(esp + 0x10) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x9C)); /* fadd dword ptr [esp + 0x9c] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x48);
    MEM32(esp + 0x14) = ecx;
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x4C);
    MEM32(esp + 0x18) = edx;
    edx = esp + 0x10;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00112CC4u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00112CC9u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

loc_00112CC9: ;
    PUSH32(esp, edi);
    edx = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00112CD3u); RECOMP_ABI_CALL(0x001153E0u, lfn(0x001153E0u)); /* call 0x001153E0 */

    esi = eax;
    if (esi != 0) goto loc_00112A68; /* jne: not equal / not zero */

loc_00112CDD: ;
    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_00112CFB; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_00112CFB: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00112880); return; } /* ret */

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
/* 0x00112350  sub_00112350
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00112350(void)
{
    avpe_verify_enter(0x00112350);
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

    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011235Bu); RECOMP_ICALL_SAFE(0x000D7C60u, _icall_esp); /* manual call 0x000D7C60 */
    }

    eax = MEM32(0x26B410);
    ebp = 0; /* xor self */
    MEM32(esi) = 0x2115AC;
    if (eax != ebp) goto loc_00112377; /* jne: not equal / not zero */

    if (MEM32(esi + 0x64) == ebp) goto loc_00112377; /* je: equal / zero */

    MEM32(0x2F6780) = MEM32(0x2F6780) + 1;

loc_00112377: ;
    MEM32(esi) = 0x2121C4;
    MEM32(esi + 0xF44) = ebp;
    MEM32(esi + 0xF40) = ebp;
    eax = eax | 0xFFFFFFFFu;
    ecx = esi + 0xF30;
    MEM32(ecx) = eax;
    MEM32(ecx + 4) = eax;
    MEM32(ecx + 8) = eax;
    MEM32(ecx + 0xC) = eax;
    ecx = esi + 0xF4C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001123A8u); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    if (MEM32(0x26B410) != ebp) goto loc_00112479; /* jne: not equal / not zero */

    ecx = MEM32(0x2F6830);
    eax = esi + 0xC0;
    if (ecx == ebp) goto loc_001123DE; /* je: equal / zero */

    ecx = ecx + 0x10C;
    edi = MEM32(ecx);
    edx = eax;
    MEM32(edx) = edi;
    edi = MEM32(ecx + 4);
    MEM32(edx + 4) = edi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    goto loc_001123E6;

loc_001123DE: ;
    MEM32(eax) = ebp;
    MEM32(eax + 4) = ebp;
    MEM32(eax + 8) = ebp;

loc_001123E6: ;
    ecx = MEM32(eax);
    edx = esi + 0xB4;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = ecx;
    MEM32(edx + 8) = eax;
    if ((int32_t)MEM32(esi + 0x74) <= (int32_t)ebp) goto loc_00112479; /* jle: less or equal (signed <=) */

    PUSH32(esp, ebx);

loc_00112402: ;
    eax = esi + 0x130;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011240Du); RECOMP_ICALL_SAFE(0x001152F0u, _icall_esp); /* manual call 0x001152F0 */
    }

    ebx = eax;
    edi = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00112416u); RECOMP_ICALL_SAFE(0x00112520u, _icall_esp); /* manual call 0x00112520 */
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
    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0011245C; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0011245C: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ebp++;
    fp_push(MEMF(esi + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x7C)); /* fsub dword ptr [esi + 0x7c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x7C)); /* fadd dword ptr [esi + 0x7c] */
    MEMF(ebx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x74);
    if ((int32_t)ebp < (int32_t)eax) goto loc_00112402; /* jl: less (signed <) */

    POP32(esp, ebx);

loc_00112479: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00112350); return; } /* ret */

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

/* 0x001122D0  GRainSystem::Create (generated: tools/classgen.py) */
void sub_001122D0(void)
{
    avpe_verify_enter(0x001122D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xFB8, classgen::CallConstructor{0x00112350, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x001122D0, r);
    ret(r, 12);
    avpe_verify_exit(0x001122D0);
}

/* 0x00112320  GRainSystem::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00112320(void)
{
    avpe_verify_enter(0x00112320);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74DC, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00112320);
}

/* 0x00112480  GRainSystem::~GRainSystem(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00112480(void)
{
    avpe_verify_enter(0x00112480);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00112488, 0x00112490, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00112480);
}

/* 0x00112490  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00112490(void)
{
    avpe_verify_enter(0x00112490);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v1124B6 = 0;
    uint32_t v1124B9 = 0;
    uint32_t v1124C3 = 0;
    uint32_t v1124D8 = 0;
    uint32_t v1124E6 = 0;
    uint32_t v1124FA = 0;
    m32(self) = 0x2121C4;   /* GRainSystem vtable */
    { GuestFrame pushed(8); gcall_at(0x001124A5, 0x000DA940, 0, {}, regs().set(ECX, self + 0xF4C).set(EDI, self)); }   /* CRender::~CRender() */
    uint32_t v1124A5 = m32(self + 0xF44);
    if (v1124A5) {
        { GuestFrame pushed(8); gcall_at(0x001124B6, 0x001150D0, 0, {}, regs().set(ECX, v1124A5).set(EDI, self)); }
        v1124B6 = m32(v1124A5 - 0x4);
        v1124B9 = m32(v1124B6 + 0x8);
        m32(v1124B6 + 0x8) = 0;
        v1124C3 = m32(v1124B9);
        if (v1124C3 > v1124B6) {
            m32(v1124B9) = v1124B6;
        }
    }
    m32(self) = 0x2115AC;   /* GEffect vtable */
    if (!g_ClassTableBuild()) {
        v1124D8 = m32(self + 0x68);
        if (v1124D8) {
            { GuestFrame pushed(8); gcall_at(0x001124E6, 0x000DACF0, 0, {}, regs().set(EDX, self).set(ESI, v1124D8).set(EDI, self)); }   /* GEffect::~GEffect() */
        }
        v1124E6 = m32(self + 0x64);
        m32(self + 0x68) = 0;
        m32(self) = 0x250D54;   /* GObject vtable */
        if (v1124E6) {
            v1124FA = m32(0x2F6780);
            m32(0x2F6780) = v1124FA - 0x1;
        }
    } else {
        m32(self) = 0x250D54;   /* GObject vtable */
    }
    if (!g_ClassTableBuild() && !v1124E6) {
        result = 0;
    }
    if (!g_ClassTableBuild() && v1124E6) {
        result = v1124FA - 0x1;
    }
    if (g_ClassTableBuild()) {
        result = g_ClassTableBuild();
    }
    ret(result, 0);
    avpe_verify_exit(0x00112490);
}

/* 0x00112D10  GRainSystem::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00112D10[] = {
    {AVPE_STR(0x00212B4C, "Density"), 4, 1, 0x74, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021263C, "Ceiling"), 4, 1, 0x78, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212634, "Floor"), 4, 1, 0x7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D2C8, "Radius"), 4, 1, 0x80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213900, "RendPriority"), 4, 1, 0xF48, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x0023A01C, "pTexture"), 4, 1, 0x12C, AVPE_STR(0x00239F98, "void*")},
    {AVPE_STR(0x00212628, "AlphaMin"), 4, 1, 0x84, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021261C, "AlphaMax"), 4, 1, 0x88, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212610, "SpeedMin"), 4, 1, 0x8C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212604, "SpeedMax"), 4, 1, 0x90, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002125F8, "ScaleXMin"), 4, 1, 0x94, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002125EC, "ScaleXMax"), 4, 1, 0x98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002125E0, "ScaleYMin"), 4, 1, 0x9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002125D4, "ScaleYMax"), 4, 1, 0xA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002125C8, "LimitEast"), 4, 1, 0xA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002125BC, "LimitWest"), 4, 1, 0xA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002125B0, "LimitNorth"), 4, 1, 0xAC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002125A4, "LimitSouth"), 4, 1, 0xB0, AVPE_STR(0x0021637C, "float")},
};
void sub_00112D10(void)
{
    avpe_verify_enter(0x00112D10);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00112D1E, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00112D10);
    ret(n, 4);
    avpe_verify_exit(0x00112D10);
}

/* 0x0016F6A0  static initialiser: GRainSystem class id = GObject::AddClassId("GRainSystem", Create, 0x4008000, ...) */
void sub_0016F6A0(void)
{
    avpe_verify_enter(0x0016F6A0);
    m32(0x002F74DC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00212644, "GRainSystem"), 0x001122D0, 0x4008000, 0x002CCA04});
    ret_void(0);
    avpe_verify_exit(0x0016F6A0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
