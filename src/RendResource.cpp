/* AVPE-INDEX BEGIN
 * RendResource.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: filled 14, filled-xbox 11, class 8, nearest 7
 * 40 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000E8280  CRendResource::GetNodePos(int, CVector &)                [verified] [pops 8]
 *   0x000E82B0  sub_000E82B0                                             [verified] [pops 16]
 *   0x000E82D0  CRendResource::GetAnimationData(CVector &, CVector *, un [verified] [pops 20]
 *   0x000E82E0  CRendResource::GetBoundingBox(RECT &, int)               [verified] [pops 8]
 *   0x000E8300  sub_000E8300                                             [lifted]  [?]
 *   0x000E8310  sub_000E8310                                             [lifted]  [?]
 *   0x000E8320  sub_000E8320                                             [lifted]  [?]
 *   0x000E8330  sub_000E8330                                             [lifted]  [?]
 *   0x000E8340  sub_000E8340                                             [lifted]  [?]
 *   0x000E8350  sub_000E8350                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00131FA0  CRendResource::~CRendResource()                          [lifted]  [in: ecx; pops 0]
 *   0x00135040  CRendResource::GetScreenBoundingBox(CMatrix &, RECT &)   [lifted]  [pops 8]
 *   0x001350C0  CRendResource::Attach(CRender *, CRender *, unsigned int [lifted]  [pops 16]
 *   0x001350F0  CRendResource::Attach(CRender *, CRender *, CCRC32, int) [lifted]  [pops 16]
 *   0x00135120  CRendResource::GetSkeleton(CRender *)                    [lifted]  [pops 4]
 *   0x00135130  sub_00135130                                             [verified] [in: ecx; pops 0]
 *   0x00135140  sub_00135140                                             [verified] [in: ecx; pops 0]
 *   0x00135150  CRendIndexed::OnAttach(CRender *)                        [lifted]  [in: ecx; pops 4]
 *   0x001351A0  CRendIndexed::OnUnLink(CRender *)                        [lifted]  [in: ecx; pops 4]
 *   0x001351C0  CRendIndexed::Render(CRender *)                          [lifted]  [in: ecx; pops 4]
 *   0x001351E0  CRendIndexed::GetResource(CRender *)                     [lifted]  [in: ecx; pops 4]
 *   0x00135200  CRendIndexed::SetIndex(CRender *, int)                   [lifted]  [in: ecx; pops 8]
 *   0x00135230  CRendIndexed::GetAttachPoint(CRender *, int, int &, CMat [lifted]  [in: ecx; pops 16]
 *   0x00135280  CRendIndexed::GetAttachPoint(CRender *, CCRC32, int &, C [lifted]  [in: ecx; pops 16]
 *   0x001352D0  CRendIndexed::ReturnAttachPoints(CAttachPoint *)         [lifted]  [in: ecx; pops 0]
 *   0x001352E0  sub_001352E0                                             [verified] [in: ecx; pops 0]
 *   0x001352F0  sub_001352F0                                             [verified] [in: ecx; pops 0]
 *   0x00135300  CRendRectangle::Render(CRender *)                        [lifted]  [pops 4]
 *   0x001354A0  sub_001354A0                                             [verified] [in: ecx; pops 0]
 *   0x001354B0  CRendEllipse::Render(CRender *)                          [lifted]  [pops 4]
 *   0x00135730  sub_00135730                                             [verified] [in: ecx; pops 0]
 *   0x00135740  sub_00135740                                             [verified] [in: ecx; pops 4]
 *   0x00135770  CRendLine::Render(CRender *)                             [lifted]  [pops 4]
 *   0x00135930  sub_00135930                                             [verified] [in: ecx; pops 0]
 *   0x00135940  CRendBox::Render(CRender *)                              [lifted]  [pops 4]
 *   0x00135FA0  sub_00135FA0                                             [verified] [in: ecx; pops 0]
 *   0x00135FB0  CRendWorldRect::Render(CRender *)                        [lifted]  [pops 4]
 *   0x00136290  sub_00136290                                             [verified] [in: ecx; pops 0]
 *   0x001362A0  CRendWorldEllipse::Render(CRender *)                     [lifted]  [pops 4]
 *   0x00136550  sub_00136550                                             [verified] [in: ecx; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E8350  (esi) constructor: the base part (0xE27E0), the save
 * handle (+0x18 -> +0xB8, flag +0x10C bit 3 when its high word is set),
 * flag bit 1, the vtable. Returns esi. */
void sub_000E8350(void)
{
    avpe_verify_enter(0x000E8350);
    const uint32_t self = reg(ESI);
    uint32_t slot;
    {
        GuestPush s{g_ecx};
        gcall_at(0x000E8358, 0x000E27E0, 0, {}, regs().set(EAX, self));
        const uint32_t h = m32(self + 0x18);
        m32(g_esp) = h;
        m32(self) = 0x00248964;
        uint32_t f;
        if (h >> 16) {
            m32(self + 0xB8) = h;
            f = m32(self + 0x10C) | 8;
        } else {
            f = m32(self + 0x10C);
            m32(self + 0xB8) = 0;
            f &= ~8u;
        }
        m32(self + 0x10C) = f;
        m32(self + 0x10C) = f | 2;
        m32(self) = 0x0021449C;
        slot = m32(g_esp);
    }
    g_ecx = slot;
    ret(self, 0);
    avpe_verify_exit(0x000E8350);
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
/* 0x001354B0  Render__12CRendEllipseFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001354B0(void)
{
    avpe_verify_enter(0x001354B0);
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
    esp = esp - 0x1A4;
    _fa = (uint32_t)(MEM8(0x309C38)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (TEST_NZ(_fa, _fb)) goto loc_001354E7; /* jne: not equal / not zero */

    fp_push(MEMF(0x206988)); /* fld float */
    eax = MEM32(0x309C38);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25210C)); /* fmul dword ptr [0x25210c] */
    eax = eax | 1;
    MEM32(0x309C38) = eax;
    MEMF(0x309C34) = (float)fp_top(); fp_pop(); /* fstp */

loc_001354E7: ;
    eax = MEM32(ebp + 8);
    fp_push(MEMF(0x251F88)); /* fld float */
    ecx = MEM32(eax + 8);
    edx = MEM32(eax + 0xC);
    eax = MEM32(0x26AAC0);
    ebx = 0; /* xor self */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    MEM32(esp + 0x2C) = ecx;
    ecx = 0x17;
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    MEM32(0x2FB7F0) = ebx;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEM32(0x2FB7F8) = ebx;
    MEM16(0x2FA042) = LO16(ebx);
    MEM16(0x2FA048) = 1;
    MEM16(0x2FA04A) = LO16(ebx);
    MEM8(0x2FA2D9) = LO8(ebx);
    MEM16(0x2FA2DA) = 0x12;
    MEM32(esp + 0x14) = 0x437F0000;
    MEM32(esp + 0x18) = 0x437F0000;
    MEM32(esp + 0x1C) = 0x437F0000;
    MEM32(0x26AADC) = ebx;
    MEM32(0x2D3F94) = ebx;
    MEM32(0x2D3F90) = ebx;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM8(0x2D3F98) = 1;
    if (CMP_EQ(_fa, _fb)) goto loc_00135590; /* je: equal / zero */

    MEM32(0x2FA32C) = ebx;
    MEM8(0x2D3F98) = 1;

loc_00135590: ;
    fp_push(MEMF(0x2FA328)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F54)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f54] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_001355B4; /* jnp: not parity */

    MEM32(0x2FA328) = 0x3E99999A;
    MEM8(0x2D3F98) = 1;

loc_001355B4: ;
    eax = MEM32(ebp + 8);
    MEM32(0x2FB7FC) = ebx;
    MEM32(0x2FB800) = ebx;
    eax = MEM32(eax + 0x18);
    if (eax == ebx) goto loc_001355FB; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */

loc_001355FB: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    eax = MEM32(esp + 0x2C);
    MEM32(0x2D3F9C) = 0x20;
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx)); /* fsub dword ptr [edx] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_push(MEMF(eax + 4)); /* fld float */
    eax = 0x2D3FA0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 4)); /* fsub dword ptr [edx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 4)); /* fadd dword ptr [edx + 4] */
    edx = esp + 0x38;
    fp_push(MEMF(0x308734)); /* fld float */

loc_00135673: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    edi = eax;
    fp_top() = cos(fp_top()); /* fcos */
    ecx = 0xC;
    esi = 0x2DFF70;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM32(edx) = ebx;
    eax = eax + 0x30;
    edx = edx + 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 5) & 7]); /* fmul st(5) */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 3) & 7]); /* fadd st(3) */
    MEMF(edx + -20) = (float)fp_top(); /* fst */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 5) & 7]); /* fmul st(5) */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 3) & 7]); /* fadd st(3) */
    MEMF(edx + -16) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(eax + -48) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(eax + -44) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(eax + -40) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x309C34)); /* fadd dword ptr [0x309c34] */
    if ((int32_t)eax < (int32_t)0x2D45A0) goto loc_00135673; /* jl: less (signed <) */

    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x2F68A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x309C34)); /* fmul dword ptr [0x309c34] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F98)); /* fmul dword ptr [0x251f98] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x308734)); /* fadd dword ptr [0x308734] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x309C34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x309c34] */
    MEMF(0x308734) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00135717; /* jne: not equal / not zero */

loc_001356F0: ;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x309C34)); /* fsub dword ptr [0x309c34] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x309C34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x309c34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001356F0; /* je: equal / zero */

    MEMF(0x308734) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013570Eu); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x001354B0); return; } /* ret 4 */

loc_00135717: ;
    fp_pop(); /* fstp st(0) */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013571Eu); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x001354B0); return; } /* ret 4 */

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
/* 0x00135040  GetScreenBoundingBox__13CRendResourceFR7CMatrixR4RECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00135040(void)
{
    avpe_verify_enter(0x00135040);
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
    esp = esp - 0xC;
    edx = MEM32(ebp + 8);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013504Eu); RECOMP_ICALL_SAFE(0x000E9450u, _icall_esp); /* PushMatrix__FR7CMatrix */ /* manual call 0x000E9450 */
    }

    eax = ebp + 8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(0x2F7E10);
    PUSH32(esp, 0x206A88);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00135061u); RECOMP_ICALL_SAFE(0x000E9990u, _icall_esp); /* TransformPoint__FiRC7CVectorRf */ /* manual call 0x000E9990 */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(ebp + -4) = eax;
    eax = MEM32(0x2F7D70);
    MEM32(ebp + -12) = ecx;
    MEM32(ebp + -8) = edx;
    if (eax < 0x2F7570) goto loc_00135090; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_00135090: ;
    fp_push(MEMF(ebp + -12)); /* fld float */
    PUSH32(esp, esi);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00135099u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(ebp + -8)); /* fld float */
    esi = MEM32(ebp + 0xC);
    MEM32(esi + 8) = eax;
    MEM32(esi) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001350A9u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    MEM32(esi + 0xC) = eax;
    MEM32(esi + 4) = eax;
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x00135040); return; } /* ret 8 */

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
/* 0x001351A0  OnUnLink__12CRendIndexedFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001351A0(void)
{
    avpe_verify_enter(0x001351A0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    edx = MEM32(esp + 4);
    eax = MEM32(edx + 0x34);
    if ((int32_t)eax < 0) goto loc_001351BD; /* jl: less (signed <) */

    if ((int32_t)eax >= (int32_t)MEM32(ecx + 4)) goto loc_001351BD; /* jge: greater or equal (signed >=) */

    ecx = MEM32(ecx + eax * 4 + 0xC);
    eax = MEM32(ecx);
    MEM32(esp + 4) = edx;
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + 8)); { avpe_verify_exit(0x001351A0); return; } /* indirect tail jmp */

loc_001351BD: ;
    esp += 8; { avpe_verify_exit(0x001351A0); return; } /* ret 4 */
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
/* 0x001351C0  Render__12CRendIndexedFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001351C0(void)
{
    avpe_verify_enter(0x001351C0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    edx = MEM32(esp + 4);
    eax = MEM32(edx + 0x34);
    if ((int32_t)eax < 0) goto loc_001351DD; /* jl: less (signed <) */

    if ((int32_t)eax >= (int32_t)MEM32(ecx + 4)) goto loc_001351DD; /* jge: greater or equal (signed >=) */

    ecx = MEM32(ecx + eax * 4 + 0xC);
    eax = MEM32(ecx);
    MEM32(esp + 4) = edx;
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + 0x10)); { avpe_verify_exit(0x001351C0); return; } /* indirect tail jmp */

loc_001351DD: ;
    esp += 8; { avpe_verify_exit(0x001351C0); return; } /* ret 4 */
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
/* 0x001351E0  GetResource__12CRendIndexedFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001351E0(void)
{
    avpe_verify_enter(0x001351E0);

    eax = MEM32(esp + 4);
    eax = MEM32(eax + 0x34);
    if ((int32_t)eax < 0) goto loc_001351F7; /* jl: less (signed <) */

    if ((int32_t)eax >= (int32_t)MEM32(ecx + 4)) goto loc_001351F7; /* jge: greater or equal (signed >=) */

    eax = MEM32(ecx + eax * 4 + 0xC);
    esp += 8; { avpe_verify_exit(0x001351E0); return; } /* ret 4 */

loc_001351F7: ;
    eax = 0; /* xor self */
    esp += 8; { avpe_verify_exit(0x001351E0); return; } /* ret 4 */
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
/* 0x00135200  SetIndex__12CRendIndexedFP7CRenderi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00135200(void)
{
    avpe_verify_enter(0x00135200);

    edx = MEM32(esp + 4);
    if (edx == 0) goto loc_0013521F; /* je: equal / zero */

    eax = MEM32(esp + 8);
    if ((int32_t)eax < 0) goto loc_0013521F; /* jl: less (signed <) */

    if ((int32_t)eax >= (int32_t)MEM32(ecx + 4)) goto loc_0013521F; /* jge: greater or equal (signed >=) */

    ecx = MEM32(ecx + eax * 4 + 0xC);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0013521Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013521Cu); } /* indirect call */
    }

loc_0013521F: ;
    esp += 12; { avpe_verify_exit(0x00135200); return; } /* ret 8 */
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
/* 0x00135230  GetAttachPoint__12CRendIndexedFP7CRenderiRiP7CMatrix
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00135230(void)
{
    avpe_verify_enter(0x00135230);

    edx = MEM32(esp + 4);
    eax = MEM32(edx + 0x34);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x10);
    PUSH32(esp, edi);
    MEM32(esi) = 0;
    if ((int32_t)eax >= 0) goto loc_00135256; /* jge: greater or equal (signed >=) */

    if ((int32_t)eax < (int32_t)MEM32(ecx + 4)) goto loc_00135256; /* jl: less (signed <) */

    POP32(esp, edi);
    eax = 0x206A88;
    POP32(esp, esi);
    esp += 20; { avpe_verify_exit(0x00135230); return; } /* ret 16 */

loc_00135256: ;
    eax = MEM32(ecx + eax * 4 + 0xC);
    ecx = MEM32(esp + 0x18);
    edi = MEM32(eax);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x14);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edi + 0x64); PUSH32(esp, 0x0013526Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013526Au); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    esp += 20; { avpe_verify_exit(0x00135230); return; } /* ret 16 */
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
/* 0x00135280  GetAttachPoint__12CRendIndexedFP7CRender6CCRC32RiP7CMatrix
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00135280(void)
{
    avpe_verify_enter(0x00135280);

    edx = MEM32(esp + 4);
    eax = MEM32(edx + 0x34);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x10);
    PUSH32(esp, edi);
    MEM32(esi) = 0;
    if ((int32_t)eax >= 0) goto loc_001352A6; /* jge: greater or equal (signed >=) */

    if ((int32_t)eax < (int32_t)MEM32(ecx + 4)) goto loc_001352A6; /* jl: less (signed <) */

    POP32(esp, edi);
    eax = 0x206A88;
    POP32(esp, esi);
    esp += 20; { avpe_verify_exit(0x00135280); return; } /* ret 16 */

loc_001352A6: ;
    eax = MEM32(ecx + eax * 4 + 0xC);
    ecx = MEM32(esp + 0x18);
    edi = MEM32(eax);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x14);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edi + 0x60); PUSH32(esp, 0x001352BDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001352BAu); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    esp += 20; { avpe_verify_exit(0x00135280); return; } /* ret 16 */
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
/* 0x001352D0  ReturnAttachPoints__12CRendIndexedFP12CAttachPoint
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001352D0(void)
{
    avpe_verify_enter(0x001352D0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    ecx = MEM32(ecx + 0xC);
    eax = MEM32(ecx);
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + 0x68)); { avpe_verify_exit(0x001352D0); return; } /* indirect tail jmp */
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
/* 0x00135300  Render__14CRendRectangleFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00135300(void)
{
    avpe_verify_enter(0x00135300);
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
    esp = esp - 0xC;
    fp_push(MEMF(0x27E400)); /* fld float */
    PUSH32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    eax = 0; /* xor self */
    PUSH32(esp, edi);
    MEM32(0x2FB7F0) = eax;
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2FB7F8) = eax;
    fp_push(MEMF(0x27E404)); /* fld float */
    MEM16(0x2FA042) = LO16(eax);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM16(0x2FA04A) = LO16(eax);
    MEM8(0x2FA2D9) = LO8(eax);
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    MEM16(0x2FA2DA) = 0x2002;
    fp_push(MEMF(0x27E408)); /* fld float */
    edx = 1;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM16(0x2FA048) = LO16(edx);
    ecx = 0x17;
    esi = 0x26AA80;
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    edi = 0x2FA2EC;
    fp_push(MEMF(0x27E40C)); /* fld float */
    rep_movs<uint32_t>(); /* rep movsd */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2FB7FC) = eax;
    MEM32(0x2FB800) = eax;
    MEM32(0x26AADC) = eax;
    MEM32(0x2D3F94) = eax;
    MEM32(0x2D3F90) = eax;
    eax = MEM32(ebp + 8);
    ecx = MEM32(eax + 8);
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    fp_push(MEMF(ecx)); /* fld float */
    MEM8(0x2D3F98) = LO8(edx);
    fp_push(MEMF(ecx + 4)); /* fld float */
    ecx = 0xC;
    rep_movs<uint32_t>(); /* rep movsd */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEMF(0x2D3FA0) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D3FA4) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D3FA8) = 0;
    ecx = MEM32(eax + 0xC);
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    fp_push(MEMF(ecx + 4)); /* fld float */
    ecx = 0xC;
    rep_movs<uint32_t>(); /* rep movsd */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(0x2D3FD0) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D3FD4) = (float)fp_top(); /* fst */
    MEM32(0x2D3FD8) = 0;
    edx = MEM32(eax + 0xC);
    ecx = 0xC;
    esi = 0x2DFF70;
    fp_push(MEMF(edx)); /* fld float */
    edi = 0x2D4000;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(ebp + -12) = (float)fp_top(); /* fst */
    MEMF(0x2D4000) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D4004) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D4008) = 0;
    eax = MEM32(eax + 8);
    ecx = 0xC;
    esi = 0x2DFF70;
    fp_push(MEMF(eax + 4)); /* fld float */
    edi = 0x2D4030;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D4034) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(ebp + -12);
    MEM32(0x2D4030) = ecx;
    MEM32(0x2D4038) = 0;
    MEM32(0x2D3F9C) = 4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013548Du); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x00135300); return; } /* ret 4 */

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
/* 0x00135770  Render__9CRendLineFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00135770(void)
{
    avpe_verify_enter(0x00135770);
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
    esp = esp - 0x24;
    eax = MEM32(ebp + 8);
    fp_push(MEMF(0x251F88)); /* fld float */
    ecx = MEM32(eax + 8);
    edx = MEM32(eax + 0xC);
    eax = MEM32(eax + 0x18);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(esp + 0x24) = 0x437F0000;
    MEM32(esp + 0x28) = 0x437F0000;
    MEM32(esp + 0x2C) = 0x437F0000;
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x1C) = edx;
    if (eax == ebx) goto loc_001357E5; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */

loc_001357E5: ;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001357EAu); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(0x2FB7F0) = ebx;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2FB7F8) = ebx;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM16(0x2FA042) = LO16(ebx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM16(0x2FA04A) = 3;
    MEM8(0x2FA2D9) = LO8(ebx);
    MEM16(0x2FA2DA) = 0x2002;
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    eax = 1;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM16(0x2FA048) = LO16(eax);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(0x26AADC) = eax;
    MEM8(0x2D3F98) = LO8(eax);
    eax = MEM32(esp + 0x18);
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = 0x17;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    esi = 0x26AA80;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    edi = 0x2FA2EC;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2FB7FC) = ebx;
    MEM32(0x2FB800) = ebx;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(eax);
    MEM32(0x2D3FA0) = ecx;
    edx = MEM32(eax + 4);
    MEM32(0x2D3FA4) = edx;
    eax = MEM32(eax + 8);
    MEM32(0x2D3FA8) = eax;
    eax = MEM32(esp + 0x1C);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(eax);
    MEM32(0x2D3FD0) = ecx;
    edx = MEM32(eax + 4);
    MEM32(0x2D3FD4) = edx;
    eax = MEM32(eax + 8);
    MEM32(0x2D3F94) = ebx;
    MEM32(0x2D3F90) = ebx;
    MEM32(0x2D3FD8) = eax;
    MEM32(0x2D3F9C) = 2;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00135904u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_0013591E; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = ebx;

loc_0013591E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x00135770); return; } /* ret 4 */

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
/* 0x00135940  Render__8CRendBoxFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00135940(void)
{
    avpe_verify_enter(0x00135940);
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
    esp = esp - 0xC4;
    eax = MEM32(ebp + 8);
    ecx = MEM32(eax + 0x10);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(esp + 0x20) = 0x437F0000;
    MEM32(esp + 0x24) = 0x437F0000;
    MEM32(esp + 0x28) = 0x437F0000;
    MEM32(esp + 0x2C) = 0x437F0000;
    if (ecx == ebx) goto loc_0013597F; /* je: equal / zero */

    fp_push(MEMF(ecx)); /* fld float */
    goto loc_00135985;

loc_0013597F: ;
    fp_push(MEMF(0x251F00)); /* fld float */

loc_00135985: ;
    fp_push(MEMF(0x27E398)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x14);
    fp_push(MEMF(0x27E39C)); /* fld float */
    MEM32(esp + 0x30) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(0x27E3A0)); /* fld float */
    MEM32(esp + 0x34) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    fp_push(MEMF(0x27E3A4)); /* fld float */
    MEM32(esp + 0x38) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    fp_push(MEMF(0x27E3A8)); /* fld float */
    MEM32(esp + 0x3C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(0x27E3AC)); /* fld float */
    MEM32(esp + 0x40) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(0x27E3B0)); /* fld float */
    MEM32(esp + 0x44) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x14);
    fp_push(MEMF(0x27E3B4)); /* fld float */
    MEM32(esp + 0x48) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(0x27E3B8)); /* fld float */
    MEM32(esp + 0x4C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    fp_push(MEMF(0x27E3BC)); /* fld float */
    MEM32(esp + 0x50) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    fp_push(MEMF(0x27E3C0)); /* fld float */
    MEM32(esp + 0x54) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(0x27E3C4)); /* fld float */
    MEM32(esp + 0x58) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(0x27E3C8)); /* fld float */
    MEM32(esp + 0x5C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x14);
    fp_push(MEMF(0x27E3CC)); /* fld float */
    MEM32(esp + 0x60) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(0x27E3D0)); /* fld float */
    MEM32(esp + 0x64) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    fp_push(MEMF(0x27E3D4)); /* fld float */
    MEM32(esp + 0x68) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x27E3D8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x27E3DC)); /* fld float */
    edx = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    ecx = MEM32(esp + 0x18);
    MEM32(esp + 0x6C) = edx;
    MEM32(esp + 0x70) = ecx;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(0x27E3E0)); /* fld float */
    MEM32(esp + 0x74) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x14);
    fp_push(MEMF(0x27E3E4)); /* fld float */
    MEM32(esp + 0x78) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(0x27E3E8)); /* fld float */
    MEM32(esp + 0x7C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    fp_push(MEMF(0x27E3EC)); /* fld float */
    MEM32(esp + 0x80) = ecx;
    ecx = MEM32(eax + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x27E3F0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x27E3F4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if (ecx == ebx) goto loc_00135B8C; /* je: equal / zero */

    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00135B8C: ;
    edx = MEM32(eax + 0xC);
    esi = MEM32(eax + 8);
    ecx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00135B9Eu); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    edx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00135BAAu); RECOMP_ICALL_SAFE(0x000E9450u, _icall_esp); /* PushMatrix__FR7CMatrix */ /* manual call 0x000E9450 */
    }

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    eax = 1;
    MEM16(0x2FA048) = LO16(eax);
    edx = 2;
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM16(0x2FA2DA) = LO16(edx);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    ecx = 0x17;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    MEM32(0x2FB7F0) = ebx;
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2FB7F4) = 0x2FA04C;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM32(0x2FB7F8) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM16(0x2FA042) = LO16(ebx);
    MEM16(0x2FA04A) = 3;
    MEM8(0x2FA2D9) = LO8(ebx);
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x38);
    MEM32(0x2D3FA8) = ecx;
    MEM32(0x26AADC) = eax;
    MEM8(0x2D3F98) = LO8(eax);
    eax = MEM32(esp + 0x34);
    MEM32(0x2FB7FC) = edx;
    edx = MEM32(esp + 0x30);
    MEM32(0x2D3FA0) = edx;
    edx = MEM32(esp + 0x54);
    MEM32(0x2D3FA4) = eax;
    eax = MEM32(esp + 0x58);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x5C);
    MEM32(0x2D3FD8) = ecx;
    MEM32(0x2D3FD0) = edx;
    edx = MEM32(esp + 0x48);
    MEM32(0x2D3FD4) = eax;
    eax = MEM32(esp + 0x4C);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4000;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x50);
    MEM32(0x2D4008) = ecx;
    MEM32(0x2D4000) = edx;
    edx = MEM32(esp + 0x3C);
    MEM32(0x2D4004) = eax;
    eax = MEM32(esp + 0x40);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4030;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x44);
    MEM32(0x2D4038) = ecx;
    MEM32(0x2D3F94) = ebx;
    MEM32(0x2D3F90) = ebx;
    MEM32(0x2FB800) = ebx;
    MEM32(0x2D4030) = edx;
    MEM32(0x2D4034) = eax;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4060;
    edx = MEM32(esp + 0x6C);
    eax = MEM32(esp + 0x70);
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x74);
    MEM32(0x2D4068) = ecx;
    MEM32(0x2D4060) = edx;
    edx = MEM32(esp + 0x60);
    MEM32(0x2D4064) = eax;
    eax = MEM32(esp + 0x64);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4090;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x68);
    MEM32(0x2D4098) = ecx;
    MEM32(0x2D4090) = edx;
    edx = MEM32(esp + 0x14);
    MEM32(0x2D4094) = eax;
    eax = MEM32(esp + 0x18);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D40C0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x1C);
    MEM32(0x2D40C8) = ecx;
    MEM32(0x2D40C0) = edx;
    edx = MEM32(esp + 0x54);
    MEM32(0x2D40C4) = eax;
    eax = MEM32(esp + 0x58);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D40F0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x5C);
    MEM32(0x2D40F0) = edx;
    MEM32(0x2D40F4) = eax;
    MEM32(0x2D40F8) = ecx;
    MEM32(0x2D3F9C) = 8;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00135DDFu); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    edx = MEM32(0x2FB7F0);
    eax = MEM32(esp + 0x78);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x7C);
    MEM32(0x2D3FA4) = ecx;
    MEM32(0x2FB800) = edx;
    edx = MEM32(esp + 0x80);
    MEM32(0x2D3FA0) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(0x2D3FA8) = edx;
    edx = MEM32(esp + 0x1C);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x18);
    MEM32(0x2D3FD4) = ecx;
    MEM32(0x2D3FD0) = eax;
    eax = MEM32(esp + 0x60);
    MEM32(0x2D3FD8) = edx;
    edx = MEM32(esp + 0x68);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4000;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x64);
    MEM32(0x2D4004) = ecx;
    MEM32(0x2D4000) = eax;
    eax = MEM32(esp + 0x6C);
    MEM32(0x2D4008) = edx;
    edx = MEM32(esp + 0x74);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4030;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x70);
    MEM32(0x2FB7FC) = 2;
    MEM32(0x2D4030) = eax;
    MEM32(0x2D4034) = ecx;
    eax = MEM32(esp + 0x3C);
    MEM32(0x2D4038) = edx;
    edx = MEM32(esp + 0x44);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4060;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x40);
    MEM32(0x2D4064) = ecx;
    MEM32(0x2D4060) = eax;
    eax = MEM32(esp + 0x48);
    MEM32(0x2D4068) = edx;
    edx = MEM32(esp + 0x50);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4090;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x4C);
    MEM32(0x2D4094) = ecx;
    MEM32(0x2D4090) = eax;
    eax = MEM32(esp + 0x54);
    MEM32(0x2D4098) = edx;
    edx = MEM32(esp + 0x5C);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D40C0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x58);
    MEM32(0x2D40C4) = ecx;
    MEM32(0x2D40C0) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(0x2D40C8) = edx;
    edx = MEM32(esp + 0x1C);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D40F0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x18);
    MEM32(0x2D40F0) = eax;
    MEM32(0x2D40F4) = ecx;
    MEM32(0x2D40F8) = edx;
    MEM32(0x2D3F9C) = 8;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00135F77u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_00135F91; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = ebx;

loc_00135F91: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x00135940); return; } /* ret 4 */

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
/* 0x00135FB0  Render__14CRendWorldRectFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00135FB0(void)
{
    avpe_verify_enter(0x00135FB0);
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
    esp = esp - 0x24;
    eax = MEM32(ebp + 8);
    fp_push(MEMF(0x251F88)); /* fld float */
    eax = MEM32(eax + 0x18);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(esp + 0x24) = 0x437F0000;
    MEM32(esp + 0x28) = 0x437F0000;
    MEM32(esp + 0x2C) = 0x437F0000;
    if (eax == ebx) goto loc_00136017; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00136017: ;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013601Cu); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(0x2FB7F0) = ebx;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2FB7F8) = ebx;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM16(0x2FA042) = LO16(ebx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM16(0x2FA04A) = LO16(ebx);
    MEM8(0x2FA2D9) = LO8(ebx);
    MEM16(0x2FA2DA) = 0x2012;
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    eax = 1;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM16(0x2FA048) = LO16(eax);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(0x26AADC) = eax;
    MEM8(0x2D3F98) = LO8(eax);
    ecx = 0x17;
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    esi = 0x26AA80;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    edi = 0x2FA2EC;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(ebp + 8);
    MEM32(0x2FB7FC) = ebx;
    MEM32(0x2FB800) = ebx;
    eax = MEM32(esi + 8);
    edx = MEM32(eax);
    ecx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x28) = eax;
    eax = MEM32(esi + 0xC);
    esi = MEM32(eax);
    MEM32(esp + 0x14) = esi;
    esi = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x1C) = eax;
    eax = ecx;
    MEM32(esp + 0x10) = eax;
    esp = esp - 0xC;
    eax = esp;
    MEM32(eax) = edx;
    MEM32(esp + 0x2C) = edx;
    edx = MEM32(0x2F6880);
    MEM32(eax + 4) = ecx;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x34) = 0x461C4000;
    ecx = MEM32(esp + 0x34);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM32(0x2D3F94) = ebx;
    MEM32(0x2D3F90) = ebx;
    MEM32(esp + 0x28) = esi;
    MEM32(eax + 8) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00136125u); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    eax = MEM32(esp + 0x20);
    edx = MEM32(esp + 0x18);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D3FA8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    MEM32(0x2D3FA0) = eax;
    esp = esp - 0xC;
    MEM32(0x2D3FA4) = ecx;
    ecx = MEM32(esp + 0x2C);
    eax = esp;
    MEM32(eax) = ecx;
    MEM32(eax + 4) = edx;
    MEM32(esp + 0x30) = edx;
    edx = MEM32(0x2F6880);
    MEM32(esp + 0x34) = 0x461C4000;
    ecx = MEM32(esp + 0x34);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM32(eax + 8) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00136180u); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    ecx = 0xC;
    eax = MEM32(esp + 0x20);
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D3FD8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    esp = esp - 0xC;
    MEM32(0x2D3FD0) = eax;
    eax = MEM32(esp + 0x20);
    edx = esp;
    MEM32(edx) = eax;
    MEM32(edx + 4) = ecx;
    MEM32(0x2D3FD4) = ecx;
    ecx = MEM32(0x2F6880);
    MEM32(esp + 0x28) = 0x461C4000;
    eax = MEM32(esp + 0x28);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEM32(edx + 8) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001361D3u); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    eax = MEM32(esp + 0x18);
    edx = MEM32(esp + 0x14);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4000;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D4008) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    MEM32(0x2D4000) = edx;
    esp = esp - 0xC;
    MEM32(0x2D4004) = eax;
    eax = MEM32(esp + 0x20);
    edx = esp;
    MEM32(edx) = eax;
    MEM32(edx + 4) = ecx;
    MEM32(esp + 0x24) = ecx;
    ecx = MEM32(0x2F6880);
    MEM32(esp + 0x28) = 0x461C4000;
    eax = MEM32(esp + 0x28);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEM32(edx + 8) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013622Eu); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    edx = MEM32(esp + 0x14);
    eax = MEM32(esp + 0x10);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4030;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D4038) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D4030) = edx;
    MEM32(0x2D4034) = eax;
    MEM32(0x2D3F9C) = 4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00136267u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_00136281; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = ebx;

loc_00136281: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x00135FB0); return; } /* ret 4 */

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
/* 0x001362A0  Render__17CRendWorldEllipseFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001362A0(void)
{
    avpe_verify_enter(0x001362A0);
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
    esp = esp - 0x1D4;
    _fa = (uint32_t)(MEM8(0x309C30)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 1;
    if (TEST_NZ(_fa, _fb)) goto loc_001362DB; /* jne: not equal / not zero */

    fp_push(MEMF(0x206988)); /* fld float */
    eax = MEM32(0x309C30);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25210C)); /* fmul dword ptr [0x25210c] */
    eax = eax | edi;
    MEM32(0x309C30) = eax;
    MEMF(0x309C2C) = (float)fp_top(); fp_pop(); /* fstp */

loc_001362DB: ;
    ebx = MEM32(ebp + 8);
    eax = MEM32(ebx + 8);
    ecx = MEM32(ebx + 0xC);
    fp_push(MEMF(ecx)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x7FFFFFFF);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    edx = esp + 0x28;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x54) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    eax = MEM32(ebx + 0x10);
    MEMF(esp + 0x50) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = MEM32(0x2F687C);
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013633Eu); RECOMP_ICALL_SAFE(0x000DBD10u, _icall_esp); /* manual call 0x000DBD10 */
    }

    esi = 0; /* xor self */
    MEM32(esp + 0x58) = eax;
    if (eax == esi) goto loc_00136543; /* je: equal / zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00136351u); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    fp_push(MEMF(0x251F88)); /* fld float */
    MEM32(0x2FB7F0) = esi;
    MEM32(0x2FB7F8) = esi;
    MEM16(0x2FA042) = LO16(esi);
    MEM16(0x2FA048) = LO16(edi);
    MEM16(0x2FA04A) = LO16(esi);
    MEM32(0x26AADC) = edi;
    MEM32(0x2D3F94) = esi;
    MEM32(0x2D3F90) = esi;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEM8(0x2FA2D9) = 0;
    MEM16(0x2FA2DA) = 0x2012;
    ecx = 0x17;
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    rep_movs<uint32_t>(); /* rep movsd */
    ebx = MEM32(ebx + 0x18);
    eax = 0; /* xor self */
    MEM8(0x2D3F98) = 1;
    MEM32(esp + 0x34) = 0x437F0000;
    MEM32(esp + 0x38) = 0x437F0000;
    MEM32(esp + 0x3C) = 0x437F0000;
    if (ebx == eax) goto loc_0013640E; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0013640E: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    esi = esp + 0x60;
    MEM32(0x2FB7FC) = eax;
    MEM32(0x2FB800) = eax;
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x14) = 0;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    MEM32(esp + 0x18) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    ebx = 0x2D3FA0;
    MEM32(0x2D3F9C) = 0x20;
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00136480;

loc_00136475: ;
    esi = MEM32(esp + 0x18);

loc_00136480: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    ecx = esi;
    fp_top() = cos(fp_top()); /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x50)); /* fadd dword ptr [esp + 0x50] */
    MEMF(esp + 0x54) = (float)fp_top(); /* fst */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4C)); /* fadd dword ptr [esp + 0x4c] */
    MEMF(esp + 0x5C) = (float)fp_top(); /* fst */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x28) = eax;
    eax = MEM32(esp + 0x58);
    MEM32(esp + 0x2C) = ecx;
    ecx = MEM32(eax + 0x20);
    MEM32(esp + 0x24) = edx;
    edx = esp + 0x30;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    ecx = ecx + 0xC;
    eax = esp + 0x28;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001364D7u); RECOMP_ICALL_SAFE(0x000DB560u, _icall_esp); /* manual call 0x000DB560 */
    }

    MEMF(esi + 8) = (float)fp_top(); /* fst */
    edx = MEM32(esp + 0x5C);
    edi = ebx;
    ecx = 0xC;
    esi = 0x2DFF70;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x54);
    MEM32(ebx) = ecx;
    ecx = MEM32(esp + 0x18);
    MEM32(ebx + 4) = edx;
    ebx = ebx + 0x30;
    MEMF(ebx + -40) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = ecx + 0xC;
    fp_push(MEMF(0x309C2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEM32(esp + 0x18) = ecx;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)ebx < (int32_t)0x2D45A0) goto loc_00136475; /* jl: less (signed <) */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00136525u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_00136543; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_00136543: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x001362A0); return; } /* ret 4 */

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
/* 0x000E8310  sub_000E8310
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E8310(void)
{
    avpe_verify_enter(0x000E8310);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = ecx;
    MEM32(esp + 4) = 3;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000E7670u); { avpe_verify_exit(0x000E8310); return; } /* manual tail jmp 0x000E7670 */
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
/* 0x000E8320  sub_000E8320
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E8320(void)
{
    avpe_verify_enter(0x000E8320);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = ecx;
    MEM32(esp + 4) = 2;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000E7670u); { avpe_verify_exit(0x000E8320); return; } /* manual tail jmp 0x000E7670 */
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
/* 0x000E8330  sub_000E8330
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E8330(void)
{
    avpe_verify_enter(0x000E8330);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = ecx;
    MEM32(esp + 4) = 1;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000E7670u); { avpe_verify_exit(0x000E8330); return; } /* manual tail jmp 0x000E7670 */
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
/* 0x000E8340  sub_000E8340
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E8340(void)
{
    avpe_verify_enter(0x000E8340);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = ecx;
    MEM32(esp + 4) = 0;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000E7670u); { avpe_verify_exit(0x000E8340); return; } /* manual tail jmp 0x000E7670 */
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
/* 0x00131FA0  __dt__13CRendResourceFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00131FA0(void)
{
    avpe_verify_enter(0x00131FA0);

    PUSH32(esp, ebx);
    ebx = ecx;
    MEM32(ebx) = 0x207C24;
    ecx = MEM32(0x2F7E1C);
    eax = ebx + 0xC;
    if (eax != ecx) goto loc_00131FC0; /* jne: not equal / not zero */

    MEM32(0x2F7E1C) = 0;

loc_00131FC0: ;
    ecx = MEM32(0x2F687C);
    if (ecx == 0) goto loc_00131FD5; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    { uint32_t _icall_target = MEM32(edx + 0x84); PUSH32(esp, 0x00131FD5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00131FCFu); } /* indirect call */
    }

loc_00131FD5: ;
    eax = MEM32(0x2F6880);
    MEM32(ebx) = 0x21487C;
    if (eax == 0) goto loc_00131FEA; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00131FEAu); RECOMP_ICALL_SAFE(0x000DAED0u, _icall_esp); /* ClearResource__9CRendererFP13CRendResource */ /* manual call 0x000DAED0 */
    }

loc_00131FEA: ;
    MEM32(ebx) = 0x2157F4;
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x00131FA0); return; } /* ret */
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

/* 0x000E8280  CRendResource::GetNodePos(int, CVector &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E8280(void)
{
    avpe_verify_enter(0x000E8280);
    uint32_t a1 = arg(1);
    m32(a1) = m32(0x206A88);
    m32(a1 + 0x4) = m32(0x206A8C);
    m32(a1 + 0x8) = m32(0x206A90);
    ret(a1, 8);
    avpe_verify_exit(0x000E8280);
}

/* 0x000E82B0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E82B0(void)
{
    avpe_verify_enter(0x000E82B0);
    uint32_t a2 = arg(2);
    m32(a2) = 0;
    ret(0x206A88, 16);
    avpe_verify_exit(0x000E82B0);
}

/* 0x000E82D0  CRendResource::GetAnimationData(CVector &, CVector *, unsigned int &, int &, CRendStaticSkeleton * &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E82D0(void)
{
    avpe_verify_enter(0x000E82D0);
    ret(0, 20);
    avpe_verify_exit(0x000E82D0);
}

/* 0x000E82E0  CRendResource::GetBoundingBox(RECT &, int) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E82E0(void)
{
    avpe_verify_enter(0x000E82E0);
    uint32_t a0 = arg(0);
    m32(a0 + 0xC) = 0;
    m32(a0 + 0x4) = 0;
    m32(a0 + 0x8) = 0;
    m32(a0) = 0;
    ret(a0, 8);
    avpe_verify_exit(0x000E82E0);
}

/* 0x000E8300  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E8300(void)
{
    avpe_verify_enter(0x000E8300);
    uint32_t in_ecx = reg(ECX);
    uint32_t rE830A = gcall(0x000E7670, 4, {4}, regs().set(EAX, in_ecx));
    ret(rE830A, 4);
    avpe_verify_exit(0x000E8300);
}

/* 0x000E8310  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_000E8310(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000E8310);
    uint32_t in_ecx = reg(ECX);
    uint32_t rE831A = gcall(0x000E7670, 4, {3}, regs().set(EAX, in_ecx));
    ret(rE831A, 4);
    avpe_verify_exit(0x000E8310);
}

/* 0x000E8320  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_000E8320(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000E8320);
    uint32_t in_ecx = reg(ECX);
    uint32_t rE832A = gcall(0x000E7670, 4, {2}, regs().set(EAX, in_ecx));
    ret(rE832A, 4);
    avpe_verify_exit(0x000E8320);
}

/* 0x000E8330  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_000E8330(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000E8330);
    uint32_t in_ecx = reg(ECX);
    uint32_t rE833A = gcall(0x000E7670, 4, {1}, regs().set(EAX, in_ecx));
    ret(rE833A, 4);
    avpe_verify_exit(0x000E8330);
}

/* 0x000E8340  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_000E8340(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000E8340);
    uint32_t in_ecx = reg(ECX);
    uint32_t rE834A = gcall(0x000E7670, 4, {0}, regs().set(EAX, in_ecx));
    ret(rE834A, 4);
    avpe_verify_exit(0x000E8340);
}

/* 0x00131FA0  CRendResource::~CRendResource() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_00131FA0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00131FA0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t r131FE5 = 0;
    m32(self) = 0x207C24;   /* CRendMap vtable */
    uint32_t v131FA9 = m32(0x2F7E1C);
    if (self + 0xC == v131FA9) {
        m32(0x2F7E1C) = 0;
    }
    uint32_t v131FC0 = m32(0x2F687C);
    if (v131FC0) {
        { GuestFrame pushed(4); gcall(m32(m32(v131FC0) + 0x84), 8, {self, 0}, regs().set(ECX, v131FC0).set(EBX, self)); }
    }
    uint32_t v131FD5 = m32(0x2F6880);
    m32(self) = 0x21487C;   /* CRendResource vtable */
    if (v131FD5) {
        { GuestFrame pushed(4); r131FE5 = gcall_at(0x00131FEA, 0x000DAED0, 4, {v131FD5}, regs().set(EBX, self)); }   /* CRenderer::ClearResource(CRendResource *) */
    }
    m32(self) = 0x2157F4;   /* CTbdStaticResource vtable */
    if (!v131FD5) {
        result = 0;
    } else {
        result = r131FE5;
    }
    ret(result, 0);
    avpe_verify_exit(0x00131FA0);
}

/* 0x001350C0  CRendResource::Attach(CRender *, CRender *, unsigned int, int) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001350C0(void)
{
    avpe_verify_enter(0x001350C0);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t a2 = arg(2);
    uint32_t a3 = arg(3);
    uint32_t result = 0;
    uint32_t r1350D0 = 0;
    uint32_t r1350E5 = 0;
    if (a1 != 0) {
        { GuestFrame pushed(8); r1350D0 = gcall_at(0x001350D5, 0x00140510, 0, {}, regs().set(EAX, a0)); }   /* CRendDynamicSkeleton::Create(CRender *) */
        { GuestFrame pushed(8); r1350E5 = gcall(m32(m32(r1350D0) + 0x54), 16, {a0, a1, a2, a3}, regs().set(ECX, r1350D0)); }
        result = r1350E5;
    } else {
        result = in_eax;
    }
    ret(result, 16);
    avpe_verify_exit(0x001350C0);
}

/* 0x001350F0  CRendResource::Attach(CRender *, CRender *, CCRC32, int) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001350F0(void)
{
    avpe_verify_enter(0x001350F0);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t a2 = arg(2);
    uint32_t a3 = arg(3);
    uint32_t result = 0;
    uint32_t r135100 = 0;
    uint32_t r135115 = 0;
    if (a1 != 0) {
        { GuestFrame pushed(8); r135100 = gcall_at(0x00135105, 0x00140510, 0, {}, regs().set(EAX, a0)); }   /* CRendDynamicSkeleton::Create(CRender *) */
        { GuestFrame pushed(8); r135115 = gcall(m32(m32(r135100) + 0x50), 16, {a0, a1, a2, a3}, regs().set(ECX, r135100)); }
        result = r135115;
    } else {
        result = in_eax;
    }
    ret(result, 16);
    avpe_verify_exit(0x001350F0);
}

/* 0x00135120  CRendResource::GetSkeleton(CRender *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00135120(void)
{
    avpe_verify_enter(0x00135120);
    uint32_t a0 = arg(0);
    uint32_t r135124 = gcall_at(0x00135129, 0x00140510, 0, {}, regs().set(EAX, a0));   /* CRendDynamicSkeleton::Create(CRender *) */
    ret(r135124, 4);
    avpe_verify_exit(0x00135120);
}

/* 0x00135130  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00135130(void)
{
    avpe_verify_enter(0x00135130);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x21487C;   /* CRendResource vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00135130);
}

/* 0x00135140  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00135140(void)
{
    avpe_verify_enter(0x00135140);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x207814;   /* CRendIndexed vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00135140);
}

/* 0x00135150  CRendIndexed::OnAttach(CRender *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00135150(void)
{
    avpe_verify_enter(0x00135150);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t v135160 = 0;
    uint32_t r13516B = 0;
    uint32_t r135194 = 0;
    uint32_t v135159 = m32(self + 0x8);
    if (v135159) {
        v135160 = m32(a0 + 0x24);
        if (!v135160) {
            { GuestFrame pushed(12); r13516B = gcall(m32(m32(v135159) + 0x4), 0, {}, regs().set(ECX, v135159).set(EBX, self)); }
            m32(a0 + 0x24) = r13516B;
            { GuestFrame pushed(12); gcall(m32(m32(r13516B) + 0x2C), 4, {m32(a0 + 0x14)}, regs().set(ECX, r13516B).set(EBX, self)); }
        }
        { GuestFrame pushed(12); gcall(m32(m32(m32(a0 + 0x24))), 20, {a0, v135159, 0x3F800000, 0, 0}, regs().set(ECX, m32(a0 + 0x24)).set(EBX, self)); }
    }
    { GuestFrame pushed(12); r135194 = gcall(m32(m32(m32(self + 0xC)) + 0x4), 4, {a0}, regs().set(ECX, m32(self + 0xC)).set(EBX, self)); }
    ret(r135194, 4);
    avpe_verify_exit(0x00135150);
}

/* 0x001352E0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001352E0(void)
{
    avpe_verify_enter(0x001352E0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x207A14;   /* CRendPalette vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x001352E0);
}

/* 0x001352F0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001352F0(void)
{
    avpe_verify_enter(0x001352F0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x207614;   /* CRendRectangle vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x001352F0);
}

/* 0x001354A0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001354A0(void)
{
    avpe_verify_enter(0x001354A0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x207894;   /* CRendEllipse vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x001354A0);
}

/* 0x00135730  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00135730(void)
{
    avpe_verify_enter(0x00135730);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x207994;   /* CRendLine vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00135730);
}

/* 0x00135740  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00135740(void)
{
    avpe_verify_enter(0x00135740);
    uint32_t self = reg(ECX);
    uint32_t v135740 = m32(0x2F6880);
    m32(self) = 0x21487C;   /* CRendResource vtable */
    if (v135740) {
        { GuestFrame pushed(4); gcall_at(0x00135758, 0x000DAED0, 4, {v135740}, regs().set(ECX, self).set(EBX, self)); }   /* CRenderer::ClearResource(CRendResource *) */
    }
    m32(self) = 0x2157F4;   /* CTbdStaticResource vtable */
    ret(self, 4);
    avpe_verify_exit(0x00135740);
}

/* 0x00135930  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00135930(void)
{
    avpe_verify_enter(0x00135930);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x207714;   /* CRendBox vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00135930);
}

/* 0x00135FA0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00135FA0(void)
{
    avpe_verify_enter(0x00135FA0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x207914;   /* CRendWorldRect vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00135FA0);
}

/* 0x00136290  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00136290(void)
{
    avpe_verify_enter(0x00136290);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x207694;   /* CRendWorldEllipse vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00136290);
}

/* 0x00136550  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00136550(void)
{
    avpe_verify_enter(0x00136550);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x207794;   /* CRendLineBatch vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00136550);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
