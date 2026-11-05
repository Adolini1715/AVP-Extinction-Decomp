/* AVPE-INDEX BEGIN
 * BaseUnit.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: nearest 2, local 1
 * 3 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00032050  GetRelativeDirection(float, float)                       [lifted]  [pops 8; returns eax]
 *   0x00032150  sub_00032150                                             [lifted]  [in: ecx; pops 0; returns eax]
 *   0x00032180  sub_00032180                                             [lifted]  [in: eax,ecx; pops 0; returns eax]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00032180  (eax: a unit, ecx: a 4-float range) 1 when the unit is at
 * least 75% built (+0x8C0), the range starts at 0 and its second value
 * exceeds the other three. */
void handwritten_00032180(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00032180);
    const uint32_t u = reg(EAX), v = reg(ECX);
    const double b = mf(v + 4);
    const bool ok = !(mf(u + 0x8C0) < mf(0x00206F34)) && mf(v) == mf(0x00251EF8) &&
                    b > mf(v) && b > mf(v + 8) && b > mf(v + 0xC);
    ret(ok ? 1 : 0, 0);
    avpe_verify_exit(0x00032180);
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
/* 0x00032050  GetRelativeDirection__Fff
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00032050(void)
{
    avpe_verify_enter(0x00032050);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    eax = MEM32(0x30950C);
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00032073; /* jne: not equal / not zero */

    fp_push(MEMF(0x206F94)); /* fld float */
    eax = eax | 1;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD8)); /* fmul dword ptr [0x251fd8] */
    MEM32(0x30950C) = eax;
    MEMF(0x309508) = (float)fp_top(); fp_pop(); /* fstp */

loc_00032073: ;
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00032091; /* jne: not equal / not zero */

    fp_push(MEMF(0x206F94)); /* fld float */
    eax = eax | 2;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FDC)); /* fmul dword ptr [0x251fdc] */
    MEM32(0x30950C) = eax;
    MEMF(0x309504) = (float)fp_top(); fp_pop(); /* fstp */

loc_00032091: ;
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_000320AF; /* jne: not equal / not zero */

    fp_push(MEMF(0x206F94)); /* fld float */
    eax = eax | 4;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FEC)); /* fmul dword ptr [0x251fec] */
    MEM32(0x30950C) = eax;
    MEMF(0x309500) = (float)fp_top(); fp_pop(); /* fstp */

loc_000320AF: ;
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_000320CD; /* jne: not equal / not zero */

    fp_push(MEMF(0x206F94)); /* fld float */
    eax = eax | 8;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25200C)); /* fmul dword ptr [0x25200c] */
    MEM32(0x30950C) = eax;
    MEMF(0x3094FC) = (float)fp_top(); fp_pop(); /* fstp */

loc_000320CD: ;
    eax = MEM32(esp + 4);
    ecx = MEM32(esp + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000320DCu); RECOMP_ICALL_SAFE(0x00017DA0u, _icall_esp); /* tanf */ /* manual call 0x00017DA0 */
    }

    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x000320E7u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* GetPitch__7GPosRotFRC7CVectorPC7CVector */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000320FA; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_000320FA: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x3094FC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x3094fc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00032145; /* je: equal / zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x309508)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x309508] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00032145; /* jnp: not parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x309504)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x309504] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0003212B; /* jp: parity */

    eax = 3;
    fp_pop(); /* fstp st(0) */
    esp += 12; { avpe_verify_exit(0x00032050); return; } /* ret 8 */

loc_0003212B: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x309500)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x309500] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0003213D; /* jp: parity */

    eax = 0; /* xor self */
    esp += 12; { avpe_verify_exit(0x00032050); return; } /* ret 8 */

loc_0003213D: ;
    eax = 1;
    esp += 12; { avpe_verify_exit(0x00032050); return; } /* ret 8 */

loc_00032145: ;
    eax = 2;
    fp_pop(); /* fstp st(0) */
    esp += 12; { avpe_verify_exit(0x00032050); return; } /* ret 8 */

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
/* 0x00032180  sub_00032180
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00032180(void)
{
    avpe_verify_enter(0x00032180);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    fp_push(MEMF(eax + 0x8C0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206F34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206f34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000321CE; /* jne: not equal / not zero */

    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000321CE; /* jp: parity */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000321CE; /* jne: not equal / not zero */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000321CE; /* jne: not equal / not zero */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000321CE; /* jne: not equal / not zero */

    eax = 1;
    esp += 4; { avpe_verify_exit(0x00032180); return; } /* ret */

loc_000321CE: ;
    eax = 0; /* xor self */
    esp += 4; { avpe_verify_exit(0x00032180); return; } /* ret */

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

/* 0x00032150  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00032150(void)
{
    avpe_verify_enter(0x00032150);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v32159 = m32(((uint32_t)((uint32_t)m32(self + 0x14) >> 0x10) * 4) + 0x289E40);
    if (!v32159) {
        result = 0;
    } else {
        result = m32(v32159 + 0x310);
    }
    ret(result, 0);
    avpe_verify_exit(0x00032150);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
