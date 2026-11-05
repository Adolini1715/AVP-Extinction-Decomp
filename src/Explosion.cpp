/* AVPE-INDEX BEGIN
 * Explosion.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 5, class-substr 4, sinit-class 3, filled-xbox 2
 * 14 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00059A90  GExplosion::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x00059AE0  GExplosion::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x00059B20  sub_00059B20                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00059C10  sub_00059C10                                             [verified] [in: ecx; pops 4]
 *   0x00059C20  GExplosion::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x00059F90  GExplosion::Process()                                    [lifted]  [in: ecx; pops 0]
 *   0x0005A160  GExplosion::SetPos(const CVector &)                      [lifted]  [in: ecx; pops 4]
 *   0x000D3B80  GRunnerExplosionStats::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000D3BF0  GRunnerExplosionStats::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000D3C20  GRunnerExplosion::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000D3C70  GRunnerExplosion::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x00162F30  sub_00162F30                                             [verified] [pops 0]
 *   0x0016DD50  sub_0016DD50                                             [verified] [pops 0]
 *   0x0016DD70  sub_0016DD70                                             [verified] [pops 0]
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
/* 0x00059B20  sub_00059B20
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00059B20(void)
{
    avpe_verify_enter(0x00059B20);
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

    PUSH32(esp, edi);
    edi = eax;
    PUSH32(esp, 0x00059B28u); RECOMP_ABI_CALL(0x000D8450u, lfn(0x000D8450u)); /* __ct__9GPhysicalFv */

    eax = MEM32(0x26B410);
    MEM32(edi) = 0x242E94;
    if (eax != 0) goto loc_00059C03; /* jne: not equal / not zero */

    eax = MEM32(0x2F689C);
    MEM32(edi + 0x180) = eax;
    ecx = edi + 0x124;
    edx = 4;

loc_00059B51: ;
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00059B6E; /* jnp: not parity */

    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(edi + 0x184) = (float)fp_top(); fp_pop(); /* fstp */

loc_00059B6E: ;
    ecx = ecx + 4;
    edx--;
    if ((((uint32_t)(edx)) != 0)) goto loc_00059B51; /* jne: not equal / not zero */

    ecx = MEM32(edi + 0xC);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27E744);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00059B8Du); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    ebx = MEM32(edi + 0x174);
    esp = esp + 0x14;
    esi = eax;
    if (ebx == 0) goto loc_00059BF8; /* je: equal / zero */

    if (esi == 0) goto loc_00059BF8; /* je: equal / zero */

    eax = 0; /* xor self */
    PUSH32(esp, ebp);
    ebp = edi + 0x70;
    MEM32(ebp + 8) = eax;
    MEM32(ebp + 0xC) = eax;
    MEM32(ebp + 0x18) = eax;
    MEM32(ebp + 0x10) = eax;
    SET_LO8(ecx, MEM8(edi + 0x66));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00059BD6; /* je: equal / zero */

    SET_LO8(ecx, MEM8(edi + 0x64));
    MEM8(edi + 0x66) = LO8(eax);
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00059BD6; /* je: equal / zero */

    ecx = MEM32(edi + 0xEC);
    if (ecx == eax) goto loc_00059BD2; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 4); PUSH32(esp, 0x00059BD2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00059BCFu); } /* indirect call */
    }

loc_00059BD2: ;
    MEM8(edi + 0x64) = 0;

loc_00059BD6: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    MEM32(edi + 0x10C) = ebx;
    eax = MEM32(esi);
    PUSH32(esp, ebx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x84); PUSH32(esp, 0x00059BE8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00059BE2u); } /* indirect call */
    }

    edx = esi;
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00059BF1u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    MEM32(edi + 0x110) = esi;
    POP32(esp, ebp);

loc_00059BF8: ;
    edx = 0; /* xor self */
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00059C01u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    POP32(esp, esi);
    POP32(esp, ebx);

loc_00059C03: ;
    eax = edi;
    POP32(esp, edi);
    esp += 4; { avpe_verify_exit(0x00059B20); return; } /* ret */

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
/* 0x00059F90  Process__10GExplosionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00059F90(void)
{
    avpe_verify_enter(0x00059F90);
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

    esp = esp - 0x20;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebx = ecx;
    eax = MEM32(ebx + 0x17C);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (eax == 0) goto loc_00059FE5; /* je: equal / zero */

    eax = MEM32(0x2F6834);
    edi = ebx + 0x188;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    edx = edi;
    PUSH32(esp, 0x00059FB6u); RECOMP_ICALL_SAFE(0x000E17D0u, _icall_esp); /* Status__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E17D0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00059FE5; /* jne: not equal / not zero */

    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00059FC1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00059FBEu); } /* indirect call */
    }

    ecx = MEM32(ebx + 0x17C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(0x2F6834);
    PUSH32(esp, eax);
    esi = esp + 0x28;
    PUSH32(esp, 0x00059FD7u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    ecx = MEM32(eax);
    MEM32(edi) = ecx;
    MEM32(ebx + 0x17C) = 0;

loc_00059FE5: ;
    edx = MEM32(0x2F689C);
    MEM32(esp + 0x10) = edx;
    esi = ebx + 0x164;
    ebp = 4;

loc_0005A000: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x180)); /* fsub dword ptr [ebx + 0x180] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + -64)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi - 0x40] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0005A12E; /* jne: not equal / not zero */

    eax = MEM32(esi + -80);
    if (eax == 0) goto loc_0005A12E; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = 0;
    eax = MEM32(esi + -80);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0005A043u); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    PUSH32(esp, eax);
    PUSH32(esp, 0x0005A049u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = eax;
    esp = esp + 0x14;
    if (edi == 0) goto loc_0005A127; /* je: equal / zero */

    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005A05Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005A05Au); } /* indirect call */
    }

    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    ecx = MEM32(eax);
    MEM32(esp + 0x24) = ecx;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + -48)); /* fadd dword ptr [esi - 0x30] */
    edx = MEM32(eax + 4);
    MEM32(esp + 0x28) = edx;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + -32)); /* fadd dword ptr [esi - 0x20] */
    eax = MEM32(eax + 8);
    ecx = MEM32(esi);
    MEM32(esp + 0x2C) = eax;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + -16)); /* fadd dword ptr [esi - 0x10] */
    MEM32(esp + 0x18) = ecx;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, 0x0005A0B7u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    edx = MEM32(esi);
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    MEM32(esp + 0x1C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0005A0DCu); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    eax = MEM32(esi);
    MEM32(esp + 0x20) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0005A101u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    edx = MEM32(edi);
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    eax = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x30)); /* fadd dword ptr [esp + 0x30] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x0005A127u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005A124u); } /* indirect call */
    }

loc_0005A127: ;
    MEM32(esi + -80) = 0;

loc_0005A12E: ;
    esi = esi + 4;
    ebp--;
    if ((((uint32_t)(ebp)) != 0)) goto loc_0005A000; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x180)); /* fsub dword ptr [ebx + 0x180] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x184)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x184] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0005A156; /* jne: not equal / not zero */

    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x0005A156u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005A153u); } /* indirect call */
    }

loc_0005A156: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x20;
    esp += 4; { avpe_verify_exit(0x00059F90); return; } /* ret */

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
/* 0x0005A160  SetPos__10GExplosionFRC7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0005A160(void)
{
    avpe_verify_enter(0x0005A160);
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

    esp = esp - 0x18;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ebx = ecx;
    eax = MEM32(ebx);
    esi = MEM32(ebx + 8);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0005A171u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005A16Eu); } /* indirect call */
    }

    ecx = MEM32(eax);
    edi = MEM32(esp + 0x2C);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x10) = ecx;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEM32(esp + 0x14) = edx;
    MEM32(esp + 0x18) = eax;
    ecx = esp + 0x10;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    ecx = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0005A1B5u); RECOMP_ICALL_SAFE(0x000D8A60u, _icall_esp); /* SetPos__9GPhysicalFRC7CVector */ /* manual call 0x000D8A60 */
    }

    if (esi == 0) goto loc_0005A24A; /* je: equal / zero */

loc_0005A1C0: ;
    if (esi == ebx) goto loc_0005A24A; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    ebp = esi;
    PUSH32(esp, 0x0005A1DEu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = eax;
    esp = esp + 0x14;
    if (edi == 0) goto loc_0005A232; /* je: equal / zero */

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005A1EEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005A1EBu); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x1C) = ecx;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(eax + 4);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEM32(esp + 0x20) = edx;
    eax = MEM32(eax + 8);
    edx = MEM32(edi);
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(esp + 0x24) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    eax = esp + 0x1C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x0005A232u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005A22Fu); } /* indirect call */
    }

loc_0005A232: ;
    esi = MEM32(esi + 0x10);
    edx = 0; /* xor self */
    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005A23Eu); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    edi = MEM32(esp + 0x2C);
    if (esi != 0) goto loc_0005A1C0; /* jne: not equal / not zero */

loc_0005A24A: ;
    edx = MEM32(edi);
    eax = MEM32(edi + 4);
    ebx = MEM32(ebx + 0x178);
    esp = esp - 0xC;
    ecx = esp;
    MEM32(ecx) = edx;
    edx = MEM32(edi + 8);
    MEM32(ecx + 4) = eax;
    eax = MEM32(0x2F6A8C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    MEM32(ecx + 8) = edx;
    PUSH32(esp, 0x0005A271u); RECOMP_ABI_CALL(0x00054810u, lfn(0x00054810u)); /* call 0x00054810 */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 8; { avpe_verify_exit(0x0005A160); return; } /* ret 4 */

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

/* 0x00059A90  GExplosion::Create (generated: tools/classgen.py) */
void sub_00059A90(void)
{
    avpe_verify_enter(0x00059A90);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x18C, classgen::CallConstructor{0x00059B20, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00059A90, r);
    ret(r, 12);
    avpe_verify_exit(0x00059A90);
}

/* 0x00059AE0  GExplosion::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00059AE0(void)
{
    avpe_verify_enter(0x00059AE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003063C8, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00059AE0);
}

/* 0x00059C10  the same code as its twins in notes/twins.md row S5 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00059C10(void)
{
    avpe_verify_enter(0x00059C10);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00059C1A, 0x000D8FE0, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }   /* GAnimatable::~GAnimatable() */
    ret(self, 4);
    avpe_verify_exit(0x00059C10);
}

/* 0x00059C20  GExplosion::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00059C20[] = {
    {AVPE_STR(0x00242F98, "pTimedData"), 16, 33, 0x114, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x00242F8C, "StartTimes"), 16, 1, 0x124, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00242F84, "OffsetX"), 16, 1, 0x134, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00242F7C, "OffsetY"), 16, 1, 0x144, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00242F74, "OffsetZ"), 16, 1, 0x154, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00242F68, "Variance"), 16, 1, 0x164, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00242F5C, "AttachId"), 4, 1, 0x174, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00242F4C, "Sound_Explode"), 4, 1, 0x17C, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00245A3C, "DecalId"), 4, 1, 0x178, AVPE_STR(0x00216374, "DWORD")},
};
void sub_00059C20(void)
{
    avpe_verify_enter(0x00059C20);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00059C2E, 0x000D86B0, 4, {pp});   /* SpecifyEditable__9GPhysicalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00059C20);
    ret(n, 4);
    avpe_verify_exit(0x00059C20);
}

/* 0x000D3B80  GRunnerExplosionStats::Create (generated: tools/classgen.py) */
void sub_000D3B80(void)
{
    avpe_verify_enter(0x000D3B80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x0021D40C});
    avpe_probe_note_va(0x000D3B80, r);
    ret(r, 12);
    avpe_verify_exit(0x000D3B80);
}

/* 0x000D3BF0  GRunnerExplosionStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D3BF0(void)
{
    avpe_verify_enter(0x000D3BF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305184, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D3BF0);
}

/* 0x000D3C20  GRunnerExplosion::Create (generated: tools/classgen.py) */
void sub_000D3C20(void)
{
    avpe_verify_enter(0x000D3C20);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021B2BC});
    avpe_probe_note_va(0x000D3C20, r);
    ret(r, 12);
    avpe_verify_exit(0x000D3C20);
}

/* 0x000D3C70  GRunnerExplosion::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D3C70(void)
{
    avpe_verify_enter(0x000D3C70);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305188}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D3C70);
}

/* 0x00162F30  static initialiser: GExplosion class id = GObject::AddClassId("GExplosion", Create, 0x808000, ...) */
void sub_00162F30(void)
{
    avpe_verify_enter(0x00162F30);
    m32(0x003063C8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00242FA4, "GExplosion"), 0x00059A90, 0x808000, 0x0028884C});
    ret_void(0);
    avpe_verify_exit(0x00162F30);
}

/* 0x0016DD50  static initialiser: GRunnerExplosionStats class id = GObject::AddClassId("GRunnerExplosionStats", Create, 0x8000, ...) */
void sub_0016DD50(void)
{
    avpe_verify_enter(0x0016DD50);
    m32(0x00305184) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EDB4, "GRunnerExplosionStats"), 0x000D3B80, 0x8000, 0x00288FD0});
    ret_void(0);
    avpe_verify_exit(0x0016DD50);
}

/* 0x0016DD70  static initialiser: GRunnerExplosion class id = GObject::AddClassId("GRunnerExplosion", Create, 0x89008000, ...) */
void sub_0016DD70(void)
{
    avpe_verify_enter(0x0016DD70);
    m32(0x00305188) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021EDA0, "GRunnerExplosion"), 0x000D3C20, 0x89008000, 0x00288FCC});
    ret_void(0);
    avpe_verify_exit(0x0016DD70);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
