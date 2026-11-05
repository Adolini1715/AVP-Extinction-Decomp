/* AVPE-INDEX BEGIN
 * KillscreenData.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 2, inferred 1
 * 3 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0005CBF0  CKillscreenData::Reset()                                 [verified] [in: eax; pops 0]
 *   0x0005CC20  sub_0005CC20                                             [verified] [in: eax,ecx; pops 4]
 *   0x0005CC60  sub_0005CC60                                             [lifted]  [in: eax,ecx,esi; pops 0]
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
/* 0x0005CC60  sub_0005CC60
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0005CC60(void)
{
    avpe_verify_enter(0x0005CC60);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 8;
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = -fp_top(); /* fchs */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    g_fp_stack[(g_fp_top + 3) & 7] = fp_top(); fp_pop(); /* fstp st(3) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0005CCAAu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* GetPitch__7GPosRotFRC7CVectorPC7CVector */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0005CCBD; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_0005CCBD: ;
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esi + 4) = 0;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0005CCD5u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* GetPitch__7GPosRotFRC7CVectorPC7CVector */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0005CCE8; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_0005CCE8: ;
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x0005CC60); return; } /* ret */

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

/* 0x0005CBF0  CKillscreenData::Reset() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005CBF0(void)
{
    avpe_verify_enter(0x0005CBF0);
    uint32_t in_eax = reg(EAX);
    m32(in_eax) = 0;
    m32(in_eax + 0x4) = 0;
    m32(in_eax + 0x8) = m32(0x304EDC);
    m32(in_eax + 0xC) = m32(0x304EE0);
    m32(in_eax + 0x10) = m32(0x304EE4);
    ret(in_eax, 0);
    avpe_verify_exit(0x0005CBF0);
}

/* 0x0005CC20  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005CC20(void)
{
    avpe_verify_enter(0x0005CC20);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    m32(in_eax) = 0x38;
    m8(in_eax + 0x8) = 5;
    m32(in_eax + 0x4) = 0;
    m32(in_eax + 0x10) = m32(self);
    m32(in_eax + 0x14) = m32(self + 0x4);
    m32(in_eax + 0x18) = m32(self + 0x8);
    m32(in_eax + 0xC) = a0;
    m32(in_eax + 0x1C) = 0;
    m32(in_eax + 0x20) = 0;
    m32(in_eax + 0x28) = 0;
    m8(in_eax + 0x24) = 0;
    m8(in_eax + 0x2C) = 0;
    ret(in_eax, 4);
    avpe_verify_exit(0x0005CC20);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
