/* AVPE-INDEX BEGIN
 * RendIndexed.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, nearest 2
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00136940  CRendIndexed::GetAttachPointCount()                      [verified] [in: ecx; pops 0]
 *   0x00136950  CRendIndexed::SetPalette(int)                            [lifted]  [in: ecx; pops 0]
 *   0x00136970  CRendIndexed::GetCenter(int)                             [lifted]  [in: ecx; pops 0]
 *   0x00136990  CRendIndexed::GetCentroid(int)                           [lifted]  [in: ecx; pops 0]
 *   0x001369B0  CRendIndexed::GetScreenBoundingBox(CMatrix &, RECT &)    [lifted]  [in: ecx; pops 0]
 *   0x001369C0  CRendIndexed::GetBoundingBox(RECT &, int)                [lifted]  [in: ecx; pops 0]
 *   0x001369D0  sub_001369D0                                             [lifted]  [in: ecx; pops 4]
 *   0x00136A50  sub_00136A50                                             [lifted]  [pops 4; returns eax]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x001369D0  (ecx: a smoothed value; ret 4) the change toward the
 * target (the first call takes it as is), clamped to [-1, 1]; beyond that
 * the value is damped by 0.85 and the change recomputed and clamped. */
void handwritten_001369D0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x001369D0);
    const uint32_t v = reg(ECX), tb = arg(0);
    const double m1 = mf(0x00251F04), p1 = mf(0x00251F00);
    double r;
    uint32_t eax = g_eax;
    {
        GuestPush s{v};
        m32(g_esp) = tb;
        g_eax = tb;
        if (m32(v) == 0xC0000000u)
            m32(v) = tb;
        const double t = argf(0);
        double d = t - mf(v);
        eax = hand::Sw(tb, d, m1, 1);
        bool redo = d < m1;
        if (!redo) {
            eax = hand::Sw(eax, d, p1, 1);
            redo = d > p1;
        }
        if (!redo) {
            r = d;
        } else {
            const double nv = (double)mf(v) * mf(0x00251EFC);
            m32(v) = hand::Fb((float)nv);
            d = (double)mf(g_esp) - nv;
            eax = hand::Sw(eax, d, m1, 1);
            if (d < m1) {
                r = m1;
            } else {
                eax = hand::Sw(eax, d, p1, 1);
                r = d > p1 ? p1 : d;
            }
        }
    }
    g_ecx = tb;
    g_eax = eax;
    ret_st0(r, 4);
    avpe_verify_exit(0x001369D0);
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
/* 0x00136A50  sub_00136A50
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00136A50(void)
{
    avpe_verify_enter(0x00136A50);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x14);
    MEM32(esi) = 0x2075A0;
    ecx = MEM32(0x214468); /* "None" */
    eax = esi + 4;
    MEM32(eax) = ecx;
    SET_LO8(edx, MEM8(0x21446C));
    MEM8(eax + 4) = LO8(edx);
    eax = MEM32(0x2F64EC);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    MEM32(esi) = 0x2075B0;
    if (eax != ebx) goto loc_00136A9A; /* jne: not equal / not zero */

    PUSH32(esp, 0x26A8F8);
    PUSH32(esp, 2);
    PUSH32(esp, 0x00136A90u); RECOMP_ABI_CALL(0x001FEB91u, lfn(0x001FEB91u)); /* call 0x001FEB91 */

    MEM32(0x2F64EC) = 1;

loc_00136A9A: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x1FD9B0);
    MEM8(esi + 0x108) = 1;
    PUSH32(esp, 0x00136AABu); RECOMP_ICALL_SAFE(0x001FEB96u, _icall_esp); /* manual call 0x001FEB96 */
    }

    edx = eax;
    MEM32(esp + 0x10) = edx;
    if (edx != ebx) goto loc_00136ABB; /* jne: not equal / not zero */

    MEM8(esi + 0x108) = LO8(ebx);

loc_00136ABB: ;
    ebp = 0; /* xor self */
    esi = 0x2E0208;
    goto loc_00136AC8;

loc_00136AC4: ;
    edx = MEM32(esp + 0x10);

loc_00136AC8: ;
    if (MEM32(esi + 0x88) != ebx) goto loc_00136AFB; /* jne: not equal / not zero */

    eax = 0; /* xor self */
    ecx = 0x31;
    edi = esi + -56;
    rep_stos<uint32_t>(); /* rep stosd */
    eax = 0xC0000000u;
    MEM32(esi + -4) = eax;
    MEM32(esi) = eax;
    MEM32(esi + 4) = eax;
    MEM32(esi + 8) = eax;
    MEM32(esi + 0x88) = 1;
    goto loc_00136B8B;

loc_00136AFB: ;
    MEM32(esi + 0x7C) = ebx;
    MEM16(esi + -56) = LO16(ebx);
    MEM8(esi + -54) = LO8(ebx);
    MEM8(esi + -53) = LO8(ebx);
    MEM8(esi + -52) = LO8(ebx);
    MEM8(esi + -51) = LO8(ebx);
    MEM8(esi + -50) = LO8(ebx);
    MEM8(esi + -49) = LO8(ebx);
    MEM8(esi + -48) = LO8(ebx);
    MEM8(esi + -47) = LO8(ebx);
    MEM16(esi + -46) = LO16(ebx);
    MEM16(esi + -44) = LO16(ebx);
    MEM16(esi + -42) = LO16(ebx);
    MEM16(esi + -40) = LO16(ebx);
    MEM32(esi + -36) = ebx;
    MEM32(esi + -32) = ebx;
    MEM32(esi + -28) = ebx;
    MEM32(esi + -24) = ebx;
    MEM32(esi + -20) = ebx;
    MEM32(esi + -16) = ebx;
    MEM32(esi + -12) = ebx;
    MEM32(esi + -8) = ebx;
    MEM16(esi + 0xC) = LO16(ebx);
    MEM8(esi + 0xE) = LO8(ebx);
    MEM8(esi + 0xF) = LO8(ebx);
    MEM8(esi + 0x10) = LO8(ebx);
    MEM8(esi + 0x11) = LO8(ebx);
    MEM8(esi + 0x12) = LO8(ebx);
    MEM8(esi + 0x13) = LO8(ebx);
    MEM8(esi + 0x14) = LO8(ebx);
    MEM8(esi + 0x15) = LO8(ebx);
    MEM32(esi + 0x16) = ebx;
    eax = esi + 0x16;
    eax = 0; /* xor self */
    ecx = 0x11;
    edi = esi + 0x1A;
    rep_stos<uint32_t>(); /* rep stosd */
    MEM16(edi) = LO16(eax); edi += RECOMP_DF_STEP(2); /* stosw */
    ecx = 6;
    eax = 0; /* xor self */
    edi = esi + 0x60;
    rep_stos<uint32_t>(); /* rep stosd */
    MEM8(edi) = LO8(eax); edi += RECOMP_DF_STEP(1); /* stosb */
    MEM32(esi + 0x80) = ebx;
    MEM32(esi + 0x84) = ebx;

loc_00136B8B: ;
    eax = 1;
    ecx = ebp;
    eax = eax << LO8(ecx);
    if (TEST_Z(((uint32_t)(edx)), ((uint32_t)(eax)))) goto loc_00136BB6; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x1FD9B0);
    PUSH32(esp, 0x00136BA5u); RECOMP_ICALL_SAFE(0x001FEC25u, _icall_esp); /* manual call 0x001FEC25 */
    }

    MEM32(esi + 0x7C) = eax;
    if (eax == ebx) goto loc_00136BB6; /* je: equal / zero */

    ecx = esi + 0x60;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00136BB6u); RECOMP_ICALL_SAFE(0x001FEC87u, _icall_esp); /* manual call 0x001FEC87 */
    }

loc_00136BB6: ;
    esi = esi + 0xC4;
    ebp++;
    if ((int32_t)esi < (int32_t)0x2E0518) goto loc_00136AC4; /* jl: less (signed <) */

    eax = MEM32(esp + 0x18);
    eax = eax + 4;
    PUSH32(esp, 0x214458); /* "Xbox Controller" */
    PUSH32(esp, eax);
    PUSH32(esp, 0x00136BDBu); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* sprintf */

    eax = MEM32(esp + 0x20);
    esp = esp + 8;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00136A50); return; } /* ret 4 */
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
/* 0x00136950  SetPalette__12CRendIndexedFi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00136950(void)
{
    avpe_verify_enter(0x00136950);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(esp + 4);
    ecx = MEM32(ecx + eax * 4 + 0xC);
    edx = MEM32(ecx);
    MEM32(esp + 4) = eax;
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(edx + 0x34)); { avpe_verify_exit(0x00136950); return; } /* indirect tail jmp */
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
/* 0x00136970  GetCenter__12CRendIndexedFi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00136970(void)
{
    avpe_verify_enter(0x00136970);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(esp + 4);
    ecx = MEM32(ecx + eax * 4 + 0xC);
    edx = MEM32(ecx);
    MEM32(esp + 4) = eax;
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(edx + 0x20)); { avpe_verify_exit(0x00136970); return; } /* indirect tail jmp */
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
/* 0x00136990  GetCentroid__12CRendIndexedFi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00136990(void)
{
    avpe_verify_enter(0x00136990);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(esp + 4);
    ecx = MEM32(ecx + eax * 4 + 0xC);
    edx = MEM32(ecx);
    MEM32(esp + 4) = eax;
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(edx + 0x1C)); { avpe_verify_exit(0x00136990); return; } /* indirect tail jmp */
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
/* 0x001369B0  GetScreenBoundingBox__12CRendIndexedFR7CMatrixR4RECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001369B0(void)
{
    avpe_verify_enter(0x001369B0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    ecx = MEM32(ecx + 0xC);
    eax = MEM32(ecx);
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + 0x18)); { avpe_verify_exit(0x001369B0); return; } /* indirect tail jmp */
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
/* 0x001369C0  GetBoundingBox__12CRendIndexedFR4RECTi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001369C0(void)
{
    avpe_verify_enter(0x001369C0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    ecx = MEM32(ecx + 0xC);
    eax = MEM32(ecx);
    MEM32(esp + 8) = 0;
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + 0x14)); { avpe_verify_exit(0x001369C0); return; } /* indirect tail jmp */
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
/* 0x001369D0  sub_001369D0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001369D0(void)
{
    avpe_verify_enter(0x001369D0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    eax = MEM32(esp + 8);
    MEM32(esp) = eax;
    if (MEM32(ecx) != 0xC0000000u) goto loc_001369E7; /* jne: not equal / not zero */

    edx = MEM32(esp + 8);
    MEM32(ecx) = edx;

loc_001369E7: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F04)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f04] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00136A07; /* jnp: not parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00136A45; /* jne: not equal / not zero */

loc_00136A07: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251EFC)); /* fmul dword ptr [0x251efc] */
    MEMF(ecx) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(MEMF(esp) - fp_top()); /* fsubr dword ptr [esp] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F04)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f04] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00136A30; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251F04)); /* fld float */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x001369D0); return; } /* ret 4 */

loc_00136A30: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00136A45; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251F00)); /* fld float */

loc_00136A45: ;
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x001369D0); return; } /* ret 4 */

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

/* 0x00136940  CRendIndexed::GetAttachPointCount(): the same code as its twins in notes/twins.md row S4 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00136940(void)
{
    avpe_verify_enter(0x00136940);
    uint32_t self = reg(ECX);
    ret(m32(self + 0x4), 0);
    avpe_verify_exit(0x00136940);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
