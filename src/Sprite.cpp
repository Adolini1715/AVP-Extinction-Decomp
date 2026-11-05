/* AVPE-INDEX BEGIN
 * Sprite.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, filled-xbox 1, nearest 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00138AC0  CSprite::GetAttachPointCount()                           [verified] [in: ecx; pops 0]
 *   0x00138AD0  CSprite::GetSpriteData()                                 [verified] [in: ecx; pops 0]
 *   0x00138AE0  sub_00138AE0                                             [verified] [in: ecx; pops 0]
 *   0x00138AF0  CSprite::Render(CRender *)                               [lifted]  [in: ecx; pops 4]
 *   0x00138CF0  CSprite::GetAttachPoint(CRender *, int, int &, CMatrix * [lifted]  [in: ecx; pops 16]
 *   0x00138E00  CSprite::ReturnAttachPoints(CAttachPoint *)              [lifted]  [in: ecx; pops 4]
 *   0x00138E70  CSprite::GetBoundingBox(RECT &, int)                     [lifted]  [in: ecx; pops 8]
 *   0x00138F60  CSprite::OnAttach(CRender *)                             [lifted]  [in: ecx; pops 4]
 *   0x00138FB0  sub_00138FB0                                             [lifted]  [in: ecx,edx; pops 0]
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
/* 0x00138E70  GetBoundingBox__7CSpriteFR4RECTi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00138E70(void)
{
    avpe_verify_enter(0x00138E70);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    eax = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = ecx;
    if (MEM32(esi + 0x14) == eax) goto loc_00138F32; /* je: equal / zero */

    ecx = 0x2710;
    MEM32(esi + 0x1C) = ecx;
    MEM32(esi + 0x18) = ecx;
    ecx = 0xFFFFD8F0u;
    MEM32(esi + 0x24) = ecx;
    MEM32(esi + 0x20) = ecx;
    ecx = MEM32(esi + 0x10);
    MEM32(esi + 0x14) = eax;
    eax = eax + eax * 4;
    PUSH32(esp, edi);
    edi = ecx + eax * 4;

loc_00138EA3: ;
    edx = (uint32_t)(int32_t)SMEM16(edi + 4);
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206980)); /* fmul dword ptr [0x206980] */
    PUSH32(esp, 0x00138EBAu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)MEM32(esi + 0x18) <= (int32_t)eax) goto loc_00138EC2; /* jle: less or equal (signed <=) */

    MEM32(esi + 0x18) = eax;

loc_00138EC2: ;
    eax = (uint32_t)(int32_t)SMEM16(edi + 6);
    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206980)); /* fmul dword ptr [0x206980] */
    PUSH32(esp, 0x00138ED9u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)MEM32(esi + 0x20) >= (int32_t)eax) goto loc_00138EE1; /* jge: greater or equal (signed >=) */

    MEM32(esi + 0x20) = eax;

loc_00138EE1: ;
    ecx = (uint32_t)(int32_t)SMEM16(edi + 8);
    MEM32(esp + 0x10) = ecx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206980)); /* fmul dword ptr [0x206980] */
    PUSH32(esp, 0x00138EF8u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)MEM32(esi + 0x1C) <= (int32_t)eax) goto loc_00138F00; /* jle: less or equal (signed <=) */

    MEM32(esi + 0x1C) = eax;

loc_00138F00: ;
    edx = (uint32_t)(int32_t)SMEM16(edi + 0xA);
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206980)); /* fmul dword ptr [0x206980] */
    PUSH32(esp, 0x00138F17u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)MEM32(esi + 0x24) >= (int32_t)eax) goto loc_00138F1F; /* jge: greater or equal (signed >=) */

    MEM32(esi + 0x24) = eax;

loc_00138F1F: ;
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(edi));
    edi = edi + 0x14;
    eax = eax & 1;
    if (eax != 0) goto loc_00138EA3; /* jne: not equal / not zero */

    POP32(esp, edi);

loc_00138F32: ;
    eax = MEM32(esp + 8);
    esi = esi + 0x18;
    ecx = MEM32(esi);
    MEM32(eax) = ecx;
    edx = MEM32(esi + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(esi + 8);
    MEM32(eax + 8) = ecx;
    edx = MEM32(esi + 0xC);
    MEM32(eax + 0xC) = edx;
    POP32(esp, esi);
    esp += 12; { avpe_verify_exit(0x00138E70); return; } /* ret 8 */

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
/* 0x00138AF0  Render__7CSpriteFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00138AF0(void)
{
    avpe_verify_enter(0x00138AF0);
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
    esp = esp - 0x1C;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    ebx = ecx;
    ecx = MEM32(esi + 0x20);
    eax = esi;
    edx = 0; /* xor self */
    MEM32(ebp + 8) = eax;
    if (ecx == 0) goto loc_00138B29; /* je: equal / zero */

    eax = MEM32(ecx);
    edx = ebp + 8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    edx = ebp + -12;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x00138B18u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00138B15u); } /* indirect call */
    }

    eax = eax | 1;
    if ((((uint32_t)(eax)) == 0)) goto loc_00138CE3; /* je: equal / zero */

    eax = MEM32(ebp + 8);
    edx = 1;

loc_00138B29: ;
    ecx = MEM32(esi + 0x28);
    MEM32(ebp + -4) = ecx;
    SET_LO16(ecx, MEM16(eax + 0x34));
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x40);
    MEM16(0x27E0CC) = LO16(ecx);
    MEM32(0x27E0D0) = 0;
    MEM32(0x27E0D4) = 0;
    ecx = MEM32(esi + 0x18);
    MEM32(0x27E0E0) = ecx;
    ecx = MEM32(eax + 0x10);
    MEM32(ebp + -8) = edi;
    if (ecx == 0) goto loc_00138B76; /* je: equal / zero */

    esi = MEM32(ecx);
    MEM32(0x27E0D0) = esi;
    ecx = MEM32(ecx + 4);
    MEM32(0x27E0D4) = ecx;

loc_00138B76: ;
    if (edx == 0) goto loc_00138BC8; /* je: equal / zero */

    edx = MEM32(ebp + -12);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00138B82u); RECOMP_ICALL_SAFE(0x000E9450u, _icall_esp); /* PushMatrix__FR7CMatrix */ /* manual call 0x000E9450 */
    }

    eax = MEM32(ebp + -4);
    PUSH32(esp, 0x18);
    PUSH32(esp, 0x200);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27E0CC);
    ebx = ebx + 4;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00138B9Du); RECOMP_ABI_CALL(0x0013CC00u, lfn(0x0013CC00u)); /* call 0x0013CC00 */

    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_00138CE2; /* jb: below (unsigned <) */

    POP32(esp, edi);
    eax = eax - 0x40;
    POP32(esp, esi);
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x00138AF0); return; } /* ret 4 */

loc_00138BC8: ;
    esi = MEM32(eax + 8);
    if (esi == 0) goto loc_00138BF6; /* je: equal / zero */

    eax = MEM32(ebx + 4);
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00138BF6; /* je: equal / zero */

    fp_push(MEMF(0x27E0D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(0x27E0D0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x27E0D4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    esi = 0; /* xor self */
    MEMF(0x27E0D4) = (float)fp_top(); fp_pop(); /* fstp */

loc_00138BF6: ;
    edx = MEM32(ebp + -8);
    eax = MEM32(ebp + -4);
    PUSH32(esp, 0x18);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, 0x27E0CC);
    edi = ebx + 4;
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00138C10u); RECOMP_ABI_CALL(0x0013CC00u, lfn(0x0013CC00u)); /* call 0x0013CC00 */

    eax = MEM32(ebp + 8);
    ecx = MEM32(eax + 0x48);
    if (ecx == 0) goto loc_00138CE2; /* je: equal / zero */

    if (esi != 0) goto loc_00138CE2; /* jne: not equal / not zero */

    eax = MEM32(eax + 0x34);
    edx = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebp + -28;
    PUSH32(esp, ecx);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x00138C35u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00138C32u); } /* indirect call */
    }

    eax = MEM32(edi);
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_00138C93; /* je: equal / zero */

    eax = MEM32(0x2F7E10);
    edx = ebp + -4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    edx = ebp + -8;
    ecx = 0x308728;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00138C52u); RECOMP_ICALL_SAFE(0x000E9B10u, _icall_esp); /* manual call 0x000E9B10 */
    }

    fp_push((double)SMEM32(ebp + -28)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + -4)); /* fmul dword ptr [ebp - 4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x27E0D0)); /* fadd dword ptr [0x27e0d0] */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00138C63u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push((double)SMEM32(ebp + -20)); /* fild */
    MEM32(ebp + -28) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + -4)); /* fmul dword ptr [ebp - 4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x27E0D0)); /* fadd dword ptr [0x27e0d0] */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00138C77u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push((double)SMEM32(ebp + -24)); /* fild */
    MEM32(ebp + -20) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + -8)); /* fmul dword ptr [ebp - 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x27E0D4)); /* fadd dword ptr [0x27e0d4] */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00138C8Bu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push((double)SMEM32(ebp + -16)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + -8)); /* fmul dword ptr [ebp - 8] */
    goto loc_00138CC6;

loc_00138C93: ;
    fp_push((double)SMEM32(ebp + -28)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x27E0D0)); /* fadd dword ptr [0x27e0d0] */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00138CA1u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push((double)SMEM32(ebp + -20)); /* fild */
    MEM32(ebp + -28) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x27E0D0)); /* fadd dword ptr [0x27e0d0] */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00138CB2u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push((double)SMEM32(ebp + -24)); /* fild */
    MEM32(ebp + -20) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x27E0D4)); /* fadd dword ptr [0x27e0d4] */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00138CC3u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push((double)SMEM32(ebp + -16)); /* fild */

loc_00138CC6: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x27E0D4)); /* fadd dword ptr [0x27e0d4] */
    MEM32(ebp + -24) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00138CD4u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    edx = MEM32(ebp + 8);
    ecx = ebp + -28;
    MEM32(ebp + -16) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00138CE2u); RECOMP_ABI_CALL(0x00138FB0u, lfn(0x00138FB0u)); /* call 0x00138FB0 */

loc_00138CE2: ;
    POP32(esp, edi);

loc_00138CE3: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x00138AF0); return; } /* ret 4 */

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
/* 0x00138CF0  GetAttachPoint__7CSpriteFP7CRenderiRiP7CMatrix
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00138CF0(void)
{
    avpe_verify_enter(0x00138CF0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    esi = ecx;
    ecx = MEM32(edi + 0x20);
    if (ecx == 0) goto loc_00138D60; /* je: equal / zero */

    eax = MEM32(ecx);
    edx = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0xC); PUSH32(esp, 0x00138D09u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00138D06u); } /* indirect call */
    }

    eax = eax | 1;
    if ((((uint32_t)(eax)) == 0)) goto loc_00138D60; /* je: equal / zero */

    eax = MEM32(esp + 0xC);
    ecx = MEM32(eax + 0x30);
    MEM32(0x3093BC) = ecx;
    edx = MEM32(eax + 0x34);
    MEM32(0x3093C0) = edx;
    eax = MEM32(eax + 0x38);
    MEM32(0x3093C4) = eax;
    eax = MEM32(esp + 0x10);
    if ((int32_t)eax < 0) goto loc_00138DDE; /* jl: less (signed <) */

    ecx = (uint32_t)(int32_t)SMEM16(esi + eax * 4 + 0x30);
    MEM32(esp + 0x10) = ecx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x3093BC)); /* fadd dword ptr [0x3093bc] */
    MEMF(0x3093BC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = (uint32_t)(int32_t)SMEM16(esi + eax * 4 + 0x32);
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    goto loc_00138DAA;

loc_00138D60: ;
    eax = MEM32(edi + 8);
    ecx = MEM32(eax);
    MEM32(0x3093BC) = ecx;
    edx = MEM32(eax + 4);
    MEM32(0x3093C0) = edx;
    eax = MEM32(eax + 8);
    MEM32(0x3093C4) = eax;
    eax = MEM32(esp + 0x10);
    if ((int32_t)eax < 0) goto loc_00138DCA; /* jl: less (signed <) */

    ecx = (uint32_t)(int32_t)SMEM16(esi + eax * 4 + 0x30);
    MEM32(esp + 0x10) = ecx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x3093BC)); /* fadd dword ptr [0x3093bc] */
    MEMF(0x3093BC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = (uint32_t)(int32_t)SMEM16(esi + eax * 4 + 0x32);
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */

loc_00138DAA: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x3093C0)); /* fadd dword ptr [0x3093c0] */
    eax = MEM32(esp + 0x14);
    POP32(esp, edi);
    POP32(esp, esi);
    MEMF(0x3093C0) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(eax) = 1;
    eax = 0x3093BC;
    esp += 20; { avpe_verify_exit(0x00138CF0); return; } /* ret 16 */

loc_00138DCA: ;
    ecx = MEM32(esp + 0x14);
    POP32(esp, edi);
    MEM32(ecx) = 1;
    eax = 0x3093BC;
    POP32(esp, esi);
    esp += 20; { avpe_verify_exit(0x00138CF0); return; } /* ret 16 */

loc_00138DDE: ;
    edx = MEM32(esp + 0x14);
    POP32(esp, edi);
    MEM32(edx) = 1;
    eax = 0x3093BC;
    POP32(esp, esi);
    esp += 20; { avpe_verify_exit(0x00138CF0); return; } /* ret 16 */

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
/* 0x00138E00  ReturnAttachPoints__7CSpriteFP12CAttachPoint
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00138E00(void)
{
    avpe_verify_enter(0x00138E00);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    eax = MEM32(ecx + 0x2C);
    if (eax != 0) goto loc_00138E0A; /* jne: not equal / not zero */

    esp += 8; { avpe_verify_exit(0x00138E00); return; } /* ret 4 */

loc_00138E0A: ;
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    if (eax <= 0) goto loc_00138E59; /* jbe: below or equal (unsigned <=) */

    eax = MEM32(esp + 8);
    eax = eax + 8;
    edx = ecx + 0x32;
    PUSH32(esp, ebx);

loc_00138E20: ;
    ebx = (uint32_t)(int32_t)SMEM16(edx + -2);
    MEM32(esp + 0xC) = ebx;
    esi++;
    edx = edx + 4;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    eax = eax + 0x10;
    MEMF(eax + -24) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = (uint32_t)(int32_t)SMEM16(edx + -4);
    MEM32(esp + 0xC) = ebx;
    MEM32(eax + -16) = 0;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEMF(eax + -20) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(eax + -12) = 0;
    if (esi < MEM32(ecx + 0x2C)) goto loc_00138E20; /* jb: below (unsigned <) */

    POP32(esp, ebx);

loc_00138E59: ;
    eax = 1;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x00138E00); return; } /* ret 4 */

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
/* 0x00138FB0  sub_00138FB0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_00138FB0(void)
{
    avpe_verify_enter(0x00138FB0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    if (((MEM16(edx + 0x4A) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_0013900A; /* je: equal / zero */

    eax = MEM32(edx + 0x48);
    MEM32(esp) = eax;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    fp_push(MEMF(eax + 0x2C)); /* fld float */
    MEM8(eax + 6) = 1;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F34)); /* fsub dword ptr [0x251f34] */
    MEM8(eax + 5) = 0x22;
    PUSH32(esp, esi);
    MEMF(eax + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(edx + 0x48);
    eax = MEM32(0x2CC290);
    MEM32(eax) = edx;
    esi = MEM32(ecx);
    edx = eax + 4;
    MEM32(edx) = esi;
    esi = MEM32(ecx + 4);
    MEM32(edx + 4) = esi;
    esi = MEM32(ecx + 8);
    MEM32(edx + 8) = esi;
    ecx = MEM32(ecx + 0xC);
    eax = eax + 0x14;
    MEM32(edx + 0xC) = ecx;
    MEM32(0x2CC290) = eax;
    POP32(esp, esi);

loc_0013900A: ;
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00138FB0); return; } /* ret */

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

/* 0x00138AC0  CSprite::GetAttachPointCount(): the same code as its twins in notes/twins.md row S4 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00138AC0(void)
{
    avpe_verify_enter(0x00138AC0);
    uint32_t self = reg(ECX);
    ret(m32(self + 0x2C), 0);
    avpe_verify_exit(0x00138AC0);
}

/* 0x00138AD0  CSprite::GetSpriteData(): the same code as its twins in notes/twins.md row S46 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00138AD0(void)
{
    avpe_verify_enter(0x00138AD0);
    uint32_t self = reg(ECX);
    ret(self + 0x4, 0);
    avpe_verify_exit(0x00138AD0);
}

/* 0x00138AE0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00138AE0(void)
{
    avpe_verify_enter(0x00138AE0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x20735C;   /* CSprite vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00138AE0);
}

/* 0x00138F60  CSprite::OnAttach(CRender *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00138F60(void)
{
    avpe_verify_enter(0x00138F60);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t v138F6D = 0;
    uint32_t r138F78 = 0;
    uint32_t v138F61 = m32(self + 0x28);
    if (v138F61) {
        v138F6D = m32(a0 + 0x24);
        if (!v138F6D) {
            { GuestFrame pushed(8); r138F78 = gcall(m32(m32(v138F61) + 0x4), 0, {}, regs().set(ECX, v138F61)); }
            m32(a0 + 0x24) = r138F78;
            { GuestFrame pushed(8); gcall(m32(m32(r138F78) + 0x2C), 4, {m32(a0 + 0x14)}, regs().set(ECX, r138F78)); }
        }
        { GuestFrame pushed(8); gcall(m32(m32(m32(a0 + 0x24))), 20, {a0, v138F61, 0x3F800000, 0, 0}, regs().set(ECX, m32(a0 + 0x24))); }
    }
    ret(0, 4);
    avpe_verify_exit(0x00138F60);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
