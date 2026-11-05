/* AVPE-INDEX BEGIN
 * StaticParticle.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F1100  GStaticParticle::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000F1150  GStaticParticle::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000F59E0  GStaticParticle::Render()                                [lifted]  [in: ecx; pops 0]
 *   0x000F61A0  GStaticParticle::Process()                               [lifted]  [in: ecx; pops 0]
 *   0x000F64B0  GStaticParticle::PrepareParticle()                       [lifted]  [in: ecx; pops 0]
 *   0x000F6680  GStaticParticle::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x0016F230  sub_0016F230                                             [verified] [pops 0]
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
/* 0x000F61A0  Process__15GStaticParticleFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F61A0(void)
{
    avpe_verify_enter(0x000F61A0);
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
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0x74);
    PUSH32(esp, edi);
    if (eax == 0) goto loc_000F61C1; /* je: equal / zero */

    MEM32(ebp + 0x78) = eax;
    eax = MEM32(ebp);
    MEM32(ebp + 0x74) = 0;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x84); PUSH32(esp, 0x000F61C1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F61BBu); } /* indirect call */
    }

loc_000F61C1: ;
    fp_push(MEMF(0x2F68A0)); /* fld float */
    edi = ebp + 0x90;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x80)); /* fadd dword ptr [ebp + 0x80] */
    MEMF(ebp + 0x80) = (float)fp_top(); /* fst */
    eax = MEM32(edi + 0x7C);
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax != 0) goto loc_000F61F4; /* jne: not equal / not zero */

    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000F61ECu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F61E9u); } /* indirect call */
    }

    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000F61A0); return; } /* ret */

loc_000F61F4: ;
    eax = MEM32(ebp + 0x68);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    if (eax != 0) goto loc_000F62BB; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x130);
    if (eax == 0) goto loc_000F622D; /* je: equal / zero */

    eax = MEM32(ebp + 0xC);
    if (eax == 0) goto loc_000F62A2; /* je: equal / zero */

    if (eax == 0x27CF58) goto loc_000F62A2; /* je: equal / zero */

    edx = eax + 0x70;
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F622Bu); RECOMP_ICALL_SAFE(0x000DACD0u, _icall_esp); /* manual call 0x000DACD0 */
    }

    goto loc_000F62A2;

loc_000F622D: ;
    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x000F6235u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F6232u); } /* indirect call */
    }

    edx = MEM32(ebp);
    ecx = ebp;
    ebx = eax;
    esi = ebp + 0x140;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000F6245u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F6242u); } /* indirect call */
    }

    MEM32(esi + 0xC) = ebx;
    ebx = 0; /* xor self */
    MEM32(esi + 8) = eax;
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x10) = ebx;
    ecx = MEM32(esi + 0x1C);
    if (ecx == ebx) goto loc_000F6261; /* je: equal / zero */

    eax = MEM32(ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x000F6261u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F625Eu); } /* indirect call */
    }

loc_000F6261: ;
    MEM32(esi + 0x34) = ebx;
    eax = MEM32(ebp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    MEM32(ebp + 0x188) = eax;
    PUSH32(esp, 0x000F6274u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    ecx = ebp;
    edx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F627Du); RECOMP_ICALL_SAFE(0x000DACD0u, _icall_esp); /* manual call 0x000DACD0 */
    }

    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(ebp + 0x70));
    ecx = ecx & 0x1F;
    MEM16(ebp + 0x170) = LO16(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F6291u); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

    eax = 0x3F800000;
    MEM32(ebp + 0x194) = eax;
    MEM32(ebp + 0x198) = eax;

loc_000F62A2: ;
    eax = MEM32(ebp + 0x68);
    if (eax != 0) goto loc_000F62BB; /* jne: not equal / not zero */

loc_000F62A9: ;
    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000F62B1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F62AEu); } /* indirect call */
    }

    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000F61A0); return; } /* ret */

loc_000F62BB: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FB0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fb0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F6483; /* jne: not equal / not zero */

loc_000F62D0: ;
    fp_push(MEMF(edi + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FB0)); /* fadd dword ptr [0x251fb0] */
    MEMF(edi + 0x60) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x5C)); /* fmul dword ptr [edi + 0x5c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F6462; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x58)); /* fsub dword ptr [edi + 0x58] */
    eax = MEM32(edi + 0x7C);
    MEMF(edi + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(eax + 0x98);
    MEM32(edi + 0x7C) = esi;
    if (esi == 0) goto loc_000F6483; /* je: equal / zero */

    fp_push(MEMF(esi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F6327; /* jp: parity */

    fp_push(MEMF(esi + 0x88)); /* fld float */
    goto loc_000F6366;

loc_000F6327: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x000F6331u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x90) == 0x3F800000) goto loc_000F6352; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_push(MEMF(esi + 0x90)); /* fld float */
    PUSH32(esp, 0x000F6352u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000F6352: ;
    fp_push(MEMF(esi + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x88)); /* fsub dword ptr [esi + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x88)); /* fadd dword ptr [esi + 0x88] */

loc_000F6366: ;
    MEMF(edi + 0x58) = (float)fp_top(); /* fst */
    esi = edi + 0x10;
    fp_push(MEMF(0x251F00)); /* fld float */
    ecx = esi;
    eax = MEM32(ecx);
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    edx = edi;
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    MEM32(edx + 4) = eax;
    eax = MEM32(ecx + 8);
    ecx = MEM32(ecx + 0xC);
    MEM32(edx + 8) = eax;
    MEM32(edx + 0xC) = ecx;
    edx = MEM32(edi + 0x24);
    MEM32(edi + 0x20) = edx;
    eax = edi + 0x4C;
    edx = MEM32(eax);
    ecx = edi + 0x40;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(ecx + 4) = edx;
    MEM32(ecx + 8) = eax;
    ecx = MEM32(edi + 0x7C);
    MEMF(edi + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(ecx + 0x98);
    fp_pop(); /* fstp st(0) */
    if (ebx == 0) goto loc_000F6464; /* je: equal / zero */

    edx = ebx;
    ecx = MEM32(edx);
    eax = esi;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(eax + 4) = ecx;
    ecx = MEM32(edx + 8);
    MEM32(eax + 8) = ecx;
    edx = MEM32(edx + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(eax + 0xC) = edx;
    PUSH32(esp, 0x000F63E4u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(ebx + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    esi = ebx + 0x2C;
    fp_push(MEMF(ebx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
    MEMF(edi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(edi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F6415u); RECOMP_ICALL_SAFE(0x001156A0u, _icall_esp); /* manual call 0x001156A0 */
    }

    MEMF(edi + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = ebx + 0x5C;
    edx = MEM32(eax);
    esi = edi + 0x4C;
    ecx = esi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(ecx + 8) = eax;
    PUSH32(esp, 0x000F643Au); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(ebx + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x50)); /* fsub dword ptr [ebx + 0x50] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x54)); /* fsub dword ptr [ebx + 0x54] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x50)); /* fadd dword ptr [edi + 0x50] */
    MEMF(edi + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x58)); /* fsub dword ptr [ebx + 0x58] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x54)); /* fadd dword ptr [edi + 0x54] */
    MEMF(edi + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F6462: ;
    fp_pop(); /* fstp st(0) */

loc_000F6464: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FB0)); /* fsub dword ptr [0x251fb0] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FB0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fb0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F62D0; /* je: equal / zero */

loc_000F6483: ;
    eax = MEM32(edi + 0x7C);
    if (eax == 0) goto loc_000F62A9; /* je: equal / zero */

    eax = MEM32(esp + 0x10);
    POP32(esp, esi);
    POP32(esp, ebx);
    MEM32(ebp + 0x80) = eax;
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000F61A0); return; } /* ret */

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
/* 0x000F59E0  Render__15GStaticParticleFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F59E0(void)
{
    avpe_verify_enter(0x000F59E0);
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
    esp = esp - 0x334;
    eax = MEM32(0x2F6830);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    ebx = ecx;
    MEM32(esp + 0x14) = ebx;
    if (eax == edi) goto loc_000F617C; /* je: equal / zero */

    eax = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x000F5A09u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F5A06u); } /* indirect call */
    }

    edx = MEM32(ebx);
    ecx = ebx;
    esi = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000F5A12u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F5A0Fu); } /* indirect call */
    }

    edx = esi;
    esi = eax;
    ecx = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F5A22u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    edx = MEM32(ebx + 0x130);
    if (edx == edi) goto loc_000F5A8A; /* je: equal / zero */

    eax = MEM32(ebx + 0xC);
    if (eax == edi) goto loc_000F6185; /* je: equal / zero */

    if (eax == 0x27CF58) goto loc_000F6185; /* je: equal / zero */

    ecx = MEM32(eax + 0x8C);
    esi = MEM32(ecx);
    edi = esp + 0x100;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    eax = eax + 0x70;
    edi = esp + 0x14;
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(esi + 0x60); PUSH32(esp, 0x000F5A5Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F5A5Cu); } /* indirect call */
    }

    eax = MEM32(esp + 0x10);
    edi = 0; /* xor self */
    if (eax == edi) goto loc_000F6185; /* je: equal / zero */

    eax = esp + 0x100;
    PUSH32(esp, eax);
    ecx = esp + 0x84;
    PUSH32(esp, ecx);
    edx = esp + 0x88;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F5A8Au); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

loc_000F5A8A: ;
    eax = MEM32(esp + 0xB0);
    ecx = MEM32(esp + 0xB4);
    edx = MEM32(esp + 0xB8);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(ebx + 0x7C);
    MEM32(esp + 0x1C) = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(ebx + 0x70);
    ecx = esp + 0x1C;
    MEM32(esp + 0x24) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F5ABBu); RECOMP_ICALL_SAFE(0x000E9A70u, _icall_esp); /* manual call 0x000E9A70 */
    }

    if (eax == 0) goto loc_000F617C; /* je: equal / zero */

    ecx = MEM32(0x2F6830);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000F5ACEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F5ACBu); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x34);
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = MEM32(esp + 0x30);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    MEM32(esp + 0x24) = eax;
    eax = esp + 0x24;
    MEM32(esp + 0x28) = ecx;
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x38);
    MEM32(esp + 0x2C) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F5B0Fu); RECOMP_ICALL_SAFE(0x00027360u, _icall_esp); /* manual call 0x00027360 */
    }

    eax = MEM32(ebx + 0x138);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esp + 0x5C;
    ecx = esp + 0x28;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F5B23u); RECOMP_ICALL_SAFE(0x0002ACB0u, _icall_esp); /* manual call 0x0002ACB0 */
    }

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    ecx = MEM32(0x2F6830);
    MEM32(esp + 0x30) = 0;
    MEM32(esp + 0x34) = 0;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x38) = 0x3F800000;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    esi = ecx + 0x10C;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000F5B6Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F5B69u); } /* indirect call */
    }

    edx = eax;
    ecx = esp + 0x30;
    eax = esp + 0x100;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F5B7Eu); RECOMP_ABI_CALL(0x000EA4B0u, lfn(0x000EA4B0u)); /* LookAway__7CMatrixFRC7CVectorRC7CVectorRC7CVector */

    eax = esp + 0x58;
    PUSH32(esp, eax);
    ecx = esp + 0x34;
    PUSH32(esp, ecx);
    PUSH32(esp, edi);
    edx = esp + 0x10C;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F5B96u); RECOMP_ABI_CALL(0x000EA120u, lfn(0x000EA120u)); /* GetEuler__7CMatrixFUiR7CVectorR7CVector */

    esi = MEM32(ebx + 0x10C);
    eax = 0; /* xor self */
    ebx = ebx + 0x90;
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0x74) = eax;
    eax = MEM32(esi + 0x94);
    MEM32(esp + 0x7C) = esi;
    MEM32(esp + 0x10) = eax;
    if (eax == edi) goto loc_000F617C; /* je: equal / zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F5BC7u); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    eax = MEM32(esi + 0x7C);
    ecx = 0; /* xor self */
    edx = 0x802;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_000F5BDA; /* je: equal / zero */

    ecx = 1;

loc_000F5BDA: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_000F5BE1; /* je: equal / zero */

    ecx = ecx | 2;

loc_000F5BE1: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000F5BF3; /* je: equal / zero */

    edx = 0x812;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_000F5BF3; /* je: equal / zero */

    edx = 0x1812;

loc_000F5BF3: ;
    fp_push(MEMF(0x26AABC)); /* fld float */
    eax = 1;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    ecx = ecx & 0x7C3;
    MEM16(0x2FA048) = LO16(eax);
    MEM32(0x26AADC) = eax;
    MEM8(0x2D3F98) = LO8(eax);
    MEM32(0x2FB7F0) = edi;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(0x2FB7F8) = edi;
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    MEM16(0x2FA042) = LO16(edi);
    MEM16(0x2FA04A) = LO16(ecx);
    MEM32(0x2D3F9C) = edi;
    MEM32(0x2D3F94) = edi;
    ecx = 0x17;
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEM8(0x2FA2D9) = 0;
    MEM16(0x2FA2DA) = LO16(edx);
    rep_movs<uint32_t>(); /* rep movsd */
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000F5C81; /* jnp: not parity */

    MEM32(0x2FA328) = 0x3F800000;
    MEM8(0x2D3F98) = 1;

loc_000F5C81: ;
    eax = MEM32(esp + 0x10);
    if (MEM32(0x2FA32C) == eax) goto loc_000F5C99; /* je: equal / zero */

    MEM32(0x2FA32C) = eax;
    MEM8(0x2D3F98) = 1;

loc_000F5C99: ;
    fp_push(MEMF(ebx + 0x60)); /* fld float */
    edi = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x5C)); /* fmul dword ptr [ebx + 0x5c] */
    ecx = MEM32(edi + 0x13C);
    MEM32(0x2D3F90) = ecx;
    ecx = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    eax = eax & edx;
    MEM32(esp + 0x10) = eax;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    fp_push(MEMF(0x251F00)); /* fld float */
    esi = eax;
    esi = (uint32_t)(((int32_t)(esi)) >> ((0x1F) & 31u));
    esi = ~esi;
    esi = esi & eax;
    MEM32(esp + 0x10) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esp + 0x34;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F5D05u); RECOMP_ICALL_SAFE(0x001156F0u, _icall_esp); /* manual call 0x001156F0 */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(eax + 8);
    MEM32(esp + 0x44) = edx;
    edx = MEM32(eax + 0xC);
    MEM32(esp + 0x48) = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ecx = ebx + 0x10;
    eax = esp + 0x34;
    MEM32(esp + 0x50) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F5D2Du); RECOMP_ICALL_SAFE(0x001156F0u, _icall_esp); /* manual call 0x001156F0 */
    }

    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0xC)); /* fadd dword ptr [eax + 0xc] */
    eax = MEM32(0x2F67F8);
    MEMF(esp + 0x4C) = (float)fp_top(); /* fst */
    if (eax == 0) goto loc_000F5DBF; /* je: equal / zero */

    ecx = MEM32(edi + 0x134);
    fp_pop(); /* fstp st(0) */
    esi = edi + 0x120;
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    edx = esp + 0x84;
    ecx = 0; /* xor self */
    eax = esp + 0x24;
    MEM32(esp + 0x84) = 0x42C80000;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F5D8Fu); RECOMP_ABI_CALL(0x000EC5B0u, lfn(0x000EC5B0u)); /* TintFOW__11GFOWManagerFfR8CVector4P7CVectorP7CRenderPf */

    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x124)); /* fmul dword ptr [edi + 0x124] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x128)); /* fmul dword ptr [edi + 0x128] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x12C)); /* fmul dword ptr [edi + 0x12c] */

loc_000F5DBF: ;
    edx = MEM32(edi + 0x68);
    fp_push(MEMF(edx + 0x54)); /* fld float */
    edi = MEM32(esp + 0x7C);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x20)); /* fmul dword ptr [ebx + 0x20] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x24)); /* fmul dword ptr [ebx + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x40)); /* fmul dword ptr [ebx + 0x40] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(esp + 0x30) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x44)); /* fmul dword ptr [ebx + 0x44] */
    eax = MEM32(edi + 0x98);
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(esp + 0x34) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x48)); /* fmul dword ptr [ebx + 0x48] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x2C);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEM32(esp + 0x38) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x4C)); /* fmul dword ptr [ebx + 0x4c] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x50)); /* fmul dword ptr [ebx + 0x50] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x54)); /* fmul dword ptr [ebx + 0x54] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x6C)); /* fadd dword ptr [esp + 0x6c] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x20)); /* fld float */
    fp_push(MEMF(edi + 0x24)); /* fld float */
    if (eax == 0) goto loc_000F5E83; /* je: equal / zero */

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */

loc_000F5E83: ;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    edx = esp + 0x30;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    esi = 0x206A88;
    ecx = esp + 0xC0;
    MEM32(esp + 0x6C) = 0;
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    eax = MEM32(esp + 0x10);
    fp_top() = -fp_top(); /* fchs */
    MEM32(esp + 0x24) = eax;
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x2C) = 0;
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    MEMF(esp + 0x68) = (float)fp_top(); /* fst */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F5EC8u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    ebx = MEM32(edi + 0x6C);
    if (ebx == 0) goto loc_000F5F59; /* je: equal / zero */

    SET_LO8(eax, MEM8(esp + ebx + 0x70));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000F5F39; /* jne: not equal / not zero */

    MEM8(esp + ebx + 0x70) = 1;
    MEM32(esp + 0x30) = 0;
    MEM32(esp + 0x34) = 0;
    MEM32(esp + 0x38) = 0;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F5F05; /* je: equal / zero */

    ecx = MEM32(esp + 0x58);
    MEM32(esp + 0x30) = ecx;

loc_000F5F05: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000F5F12; /* je: equal / zero */

    edx = MEM32(esp + 0x5C);
    MEM32(esp + 0x34) = edx;

loc_000F5F12: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_000F5F1F; /* je: equal / zero */

    eax = MEM32(esp + 0x60);
    MEM32(esp + 0x38) = eax;

loc_000F5F1F: ;
    ecx = ebx;
    ecx = ecx << 6;
    ecx = esp + ecx + 0x140;
    edx = esp + 0x30;
    esi = 0x206A88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F5F39u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

loc_000F5F39: ;
    ebx = ebx << 6;
    edx = esp + ebx + 0x140;
    PUSH32(esp, edx);
    eax = esp + 0xC4;
    PUSH32(esp, eax);
    ecx = esp + 0xC8;
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F5F59u); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

loc_000F5F59: ;
    ecx = esp + 0xC0;
    eax = esp + 0x64;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F5F69u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    ecx = esp + 0xC0;
    eax = esp + 0x24;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F5F79u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(0x2DFF88) = 0;
    MEM32(0x2DFF8C) = 0;
    MEM32(0x2DFF7C) = 0;
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2DFF80) = 0;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    MEM32(0x2DFF84) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(0x2FB7F0);
    fp_push(MEMF(esp + 0x48)); /* fld float */
    MEM32(0x2FB800) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(0x2FB7FC) = 0;
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    rep_movs<uint32_t>(); /* rep movsd */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(0x2D3FA0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x60);
    MEM32(0x2DFF88) = 0x3F800000;
    MEMF(0x2D3FA4) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2DFF8C) = 0;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM32(0x2D3FA8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    ecx = 0xC;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    esi = 0x2DFF70;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    edi = 0x2D3FD0;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    rep_movs<uint32_t>(); /* rep movsd */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(0x2D3FD0) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D3FD4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x64)); /* fsub dword ptr [esp + 0x64] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x68)); /* fsub dword ptr [esp + 0x68] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    ecx = MEM32(esp + 0x60);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x6C)); /* fsub dword ptr [esp + 0x6c] */
    MEM32(0x2D3FD8) = ecx;
    ecx = 0xC;
    esi = 0x2DFF70;
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x60);
    edi = 0x2D4000;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEM32(0x2DFF88) = 0x3F800000;
    MEM32(0x2DFF8C) = 0x3F800000;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D4000) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D4004) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(0x2D4008) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x28)); /* fsub dword ptr [esp + 0x28] */
    MEM32(0x2DFF88) = 0;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(0x2DFF8C) = 0x3F800000;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x2C)); /* fsub dword ptr [esp + 0x2c] */
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4030;
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x60);
    rep_movs<uint32_t>(); /* rep movsd */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(0x2D4030) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D4034) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D4038) = eax;
    MEM32(0x2D3F9C) = 4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F615Eu); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_000F617C; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_000F617C: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F59E0); return; } /* ret */

loc_000F6185: ;
    MEM32(ebx + 0x10C) = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F59E0); return; } /* ret */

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
/* 0x000F64B0  PrepareParticle__15GStaticParticleFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F64B0(void)
{
    avpe_verify_enter(0x000F64B0);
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
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    esi = MEM32(edi + 0x78);
    if (esi == 0) goto loc_000F667A; /* je: equal / zero */

    MEM32(edi + 0x10C) = esi;
    MEM32(edi + 0xF0) = 0;
    fp_push(MEMF(esi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F64EB; /* jp: parity */

    fp_push(MEMF(esi + 0x88)); /* fld float */
    goto loc_000F652A;

loc_000F64EB: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x000F64F5u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 8) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x90) == 0x3F800000) goto loc_000F6516; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_push(MEMF(esi + 0x90)); /* fld float */
    PUSH32(esp, 0x000F6516u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000F6516: ;
    fp_push(MEMF(esi + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x88)); /* fsub dword ptr [esi + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x88)); /* fadd dword ptr [esi + 0x88] */

loc_000F652A: ;
    MEMF(edi + 0xE8) = (float)fp_top(); /* fst */
    esi = edi + 0xA0;
    fp_push(MEMF(0x251F00)); /* fld float */
    ecx = esi;
    edx = MEM32(ecx);
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    eax = edi + 0x90;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    edx = MEM32(ecx + 8);
    ecx = MEM32(ecx + 0xC);
    MEM32(eax + 8) = edx;
    edx = MEM32(edi + 0xB4);
    MEM32(eax + 0xC) = ecx;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    MEM32(edi + 0xB0) = edx;
    ebp = edi + 0xDC;
    ecx = ebp;
    edx = MEM32(ecx);
    eax = edi + 0xD0;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(eax + 4) = edx;
    edx = MEM32(edi + 0x10C);
    MEM32(eax + 8) = ecx;
    MEMF(edi + 0xEC) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(edx + 0x98);
    fp_pop(); /* fstp st(0) */
    if (ebx == 0) goto loc_000F6678; /* je: equal / zero */

    eax = ebx;
    edx = MEM32(eax);
    ecx = esi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(ecx + 0xC) = eax;
    PUSH32(esp, 0x000F65C8u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(ebx + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xA4)); /* fadd dword ptr [edi + 0xa4] */
    MEMF(edi + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xA8)); /* fadd dword ptr [edi + 0xa8] */
    MEMF(edi + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0xC)); /* fsub dword ptr [ebx + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xAC)); /* fadd dword ptr [edi + 0xac] */
    MEMF(edi + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, 0x000F661Bu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    esi = ebx + 0x2C;
    ecx = MEM32(esp + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000F662Cu); RECOMP_ICALL_SAFE(0x00115620u, _icall_esp); /* manual call 0x00115620 */
    }

    MEMF(edi + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ebx + 0x50;
    ecx = MEM32(edx);
    eax = ebp;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(eax + 4) = ecx;
    edx = MEM32(edx + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(eax + 8) = edx;
    PUSH32(esp, 0x000F6651u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEM32(ebp) = 0;
    MEM32(edi + 0xE0) = 0;
    fp_push(MEMF(ebx + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x58)); /* fsub dword ptr [ebx + 0x58] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xE4)); /* fadd dword ptr [edi + 0xe4] */
    MEMF(edi + 0xE4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_000F6678: ;
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_000F667A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000F64B0); return; } /* ret */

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

/* 0x000F1100  GStaticParticle::Create (generated: tools/classgen.py) */
void sub_000F1100(void)
{
    avpe_verify_enter(0x000F1100);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1B0, classgen::CallConstructor{0x000F5810, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000F1100, r);
    ret(r, 12);
    avpe_verify_exit(0x000F1100);
}

/* 0x000F1150  GStaticParticle::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F1150(void)
{
    avpe_verify_enter(0x000F1150);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7450, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F1150);
}

/* 0x000F6680  GStaticParticle::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000F6680[] = {
    {AVPE_STR(0x00213838, "pParticle"), 4, 33, 0x78, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00213824, "pParticleOverride"), 4, 33, 0x74, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00213954, "BoundingBloat"), 4, 1, 0x7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213944, "ParentAttach"), 4, 1, 0x130, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00213900, "RendPriority"), 4, 1, 0x13C, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x0024A250, "FOWMode"), 4, 1, 0x134, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021381C, "ZOffset"), 4, 1, 0x138, AVPE_STR(0x0021637C, "float")},
};
void sub_000F6680(void)
{
    avpe_verify_enter(0x000F6680);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000F668E, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000F6680);
    ret(n, 4);
    avpe_verify_exit(0x000F6680);
}

/* 0x0016F230  static initialiser: GStaticParticle class id = GObject::AddClassId("GStaticParticle", Create, 0x8808000, ...) */
void sub_0016F230(void)
{
    avpe_verify_enter(0x0016F230);
    m32(0x002F7450) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213ACC, "GStaticParticle"), 0x000F1100, 0x8808000, 0x002CCA8C});
    ret_void(0);
    avpe_verify_exit(0x0016F230);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
