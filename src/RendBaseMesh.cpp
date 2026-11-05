/* AVPE-INDEX BEGIN
 * RendBaseMesh.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: filled 6, class 5, nearest 4, filled-xbox 3
 * 18 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00131EC0  CRendMap::Render(CRender *)                              [verified] [in: ecx; pops 4]
 *   0x00131EE0  sub_00131EE0                                             [lifted]  [in: ecx; pops 0]
 *   0x00131EF0  sub_00131EF0                                             [lifted]  [in: esi; pops 0]
 *   0x00131F90  CRendMap::~CRendMap()                                    [verified] [in: ecx; pops 4]
 *   0x00132000  CRendMap::GetBoundingBox(RECT &, int)                    [verified] [in: ecx; pops 8]
 *   0x00132040  sub_00132040                                             [lifted]  [in: ecx; pops 0]
 *   0x00132070  sub_00132070                                             [lifted]  [pops 8]
 *   0x00132130  sub_00132130                                             [lifted]  [pops 8]
 *   0x001322B0  sub_001322B0                                             [lifted]  [pops 12; returns eax]
 *   0x00140B80  CMeshWorkspace::MovedTo(CRender *)                       [verified] [in: ecx; pops 4]
 *   0x00140B90  CRendBaseMesh::GetScreenBoundingBox(CMatrix &, RECT &)   [lifted]  [in: ecx; pops 8]
 *   0x00140CA0  sub_00140CA0                                             [verified] [in: ecx; pops 8]
 *   0x00140CE0  CRendBaseMesh::OnAttach(CRender *)                       [lifted]  [in: ecx; pops 4]
 *   0x00140D30  CRendBaseMesh::GetAttachPoint(CRender *, int, int &, CMa [lifted]  [in: ecx; pops 16]
 *   0x00140E20  CRendBaseMesh::GetAttachPoint(CRender *, CCRC32, int &,  [lifted]  [in: ecx; pops 16]
 *   0x00140EF0  CRendBaseMesh::ReturnAttachPoints(CAttachPoint *)        [lifted]  [in: ecx; pops 4]
 *   0x00140F50  CMeshWorkspace::GetMatrix(CMatrix * &, CRender * &)      [lifted]  [in: ecx; pops 8]
 *   0x00141070  CMeshWorkspace::GetMatrix(CMatrix * &)                   [lifted]  [in: ecx; pops 4]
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
/* 0x00132130  sub_00132130
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00132130(void)
{
    avpe_verify_enter(0x00132130);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0xC);
    eax = MEM32(ebx + 0x10);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if ((((uint32_t)((uint32_t)(((uint32_t)(eax))) - (uint32_t)(((uint32_t)(0)))) >> 31) == 0)) goto loc_00132249; /* jns: not sign (positive) */

    eax = MEM32(ebp + 0x18);
    edx = MEM32(eax + 4);
    ecx = MEM32(ebx + 0xC);
    esi = MEM32(ebx + 4);
    eax = edx;
    eax = eax - ecx;
    MEM32(esp + 0x14) = edx;
    MEM32(esp + 0x18) = eax;
    if (esi == edx) goto loc_001321F1; /* je: equal / zero */

    MEM32(ebx + 4) = eax;
    esi = MEM32(ebp + 0x18);
    edi = ecx + -4;
    if (((MEM8(esi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00132297; /* je: equal / zero */

    if (edi == MEM32(esi + 4)) goto loc_001321A9; /* je: equal / zero */

    eax = MEM32(esi + 0x294);
    if (eax != 0) goto loc_00132297; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x29C);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0013219Du); RECOMP_ABI_CALL(0x001432B8u, lfn(0x001432B8u)); /* call 0x001432B8 */

    if (eax == 0xFFFFFFFFu) goto loc_00132297; /* je: equal / zero */

    MEM32(esi + 4) = edi;

loc_001321A9: ;
    esi = MEM32(ebp + 0x18);
    if (((MEM8(esi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0013222D; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0013222D; /* je: equal / zero */

    edx = esp + 0x18;
    PUSH32(esp, edx);
    edi = 4;
    PUSH32(esp, 0x001321C9u); RECOMP_ABI_CALL(0x0013ED70u, lfn(0x0013ED70u)); /* call 0x0013ED70 */

    if ((int32_t)eax < 0) goto loc_0013222D; /* jl: less (signed <) */

    ecx = MEM32(esi + 4);
    ecx = ecx + eax;
    MEM32(esi + 4) = ecx;
    if ((int32_t)eax <= 0) goto loc_0013222D; /* jle: less or equal (signed <=) */

    edi = MEM32(esp + 0x14);
    esi = MEM32(ebp + 0x18);
    PUSH32(esp, 0x001321E5u); RECOMP_ABI_CALL(0x00132CC0u, lfn(0x00132CC0u)); /* call 0x00132CC0 */

    if (eax != 0) goto loc_00132297; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x18);

loc_001321F1: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00132239; /* je: equal / zero */

    esi = MEM32(ebp + 0x18);
    MEM32(esp + 0x14) = 0;
    if (((MEM8(esi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0013222D; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0013222D; /* je: equal / zero */

    eax = esp + 0x14;
    PUSH32(esp, eax);
    edi = 1;
    PUSH32(esp, 0x0013221Du); RECOMP_ABI_CALL(0x0013ED70u, lfn(0x0013ED70u)); /* call 0x0013ED70 */

    if ((int32_t)eax < 0) goto loc_0013222D; /* jl: less (signed <) */

    ecx = MEM32(esi + 4);
    ecx = ecx + eax;
    MEM32(esi + 4) = ecx;
    if ((int32_t)eax > 0) goto loc_00132239; /* jg: greater (signed >) */

loc_0013222D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0xFD;
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00132130); return; } /* ret 8 */

loc_00132239: ;
    MEM32(ebx + 0x10) = 0;

loc_00132240: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00132130); return; } /* ret 8 */

loc_00132249: ;
    eax = MEM32(ebx + 4);
    MEM32(esp + 0x18) = eax;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00132259; /* je: equal / zero */

    eax++;
    MEM32(esp + 0x18) = eax;

loc_00132259: ;
    esi = MEM32(ebx + 0xC);
    edi = MEM32(ebp + 0x18);
    esi = esi + eax;
    if (((MEM8(edi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00132297; /* je: equal / zero */

    if (esi == MEM32(edi + 4)) goto loc_00132240; /* je: equal / zero */

    eax = MEM32(edi + 0x294);
    if (eax != 0) goto loc_00132297; /* jne: not equal / not zero */

    ecx = MEM32(edi + 0x29C);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00132286u); RECOMP_ABI_CALL(0x001432B8u, lfn(0x001432B8u)); /* call 0x001432B8 */

    if (eax == 0xFFFFFFFFu) goto loc_00132297; /* je: equal / zero */

    MEM32(edi + 4) = esi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00132130); return; } /* ret 8 */

loc_00132297: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0xFE;
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00132130); return; } /* ret 8 */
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
/* 0x001322B0  sub_001322B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001322B0(void)
{
    avpe_verify_enter(0x001322B0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x18;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x2C);
    SET_LO8(eax, MEM8(edi + 0x20));
    ecx = 0; /* xor self */
    MEM8(esp + 0x13) = LO8(eax);
    eax = MEM32(esp + 0x30);
    MEM32(eax + 0x10) = ecx;
    MEM32(eax + 0xC) = ecx;
    MEM32(eax + 4) = ecx;
    ecx = MEM32(edi + 0x18);
    edx = MEM32(ecx + 4);
    MEM32(esp + 0x18) = edx;
    goto loc_001322E0;

loc_001322E0: ;
    esi = MEM32(edi + 0x18);
    if (((MEM8(esi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_001324D9; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001324D9; /* je: equal / zero */

    eax = 8;
    ecx = esp + 0x20;
    edx = esi;
    PUSH32(esp, 0x00132309u); RECOMP_ABI_CALL(0x0013ECC0u, lfn(0x0013ECC0u)); /* call 0x0013ECC0 */

    if ((int32_t)eax < 0) goto loc_00132310; /* jl: less (signed <) */

    MEM32(esi + 4) = MEM32(esi + 4) + eax;

loc_00132310: ;
    if (eax != 8) goto loc_001324D9; /* jne: not equal / not zero */

    ebx = MEM32(esp + 0x20);
    MEM32(esp + 0x1C) = ebx;
    ecx = esp + 0x1C;
    edx = 0; /* xor self */
    goto loc_00132330;

loc_00132330: ;
    SET_LO8(eax, MEM8(ecx));
    if ((((uint8_t)((uint8_t)(((int32_t)(int8_t)(((uint32_t)(LO8(eax)) & 0xFFu)))) - (uint8_t)(((int32_t)(int8_t)(((uint32_t)(0) & 0xFFu))))) >> 7) != 0)) goto loc_001324D9; /* js: sign (negative) */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) < ((0x20 & 0xFFu))) goto loc_001324D9; /* jb: below (unsigned <) */

    edx++;
    ecx++;
    if ((int32_t)edx < 4) goto loc_00132330; /* jl: less (signed <) */

    if (ebx != 0x46464952) goto loc_00132412; /* jne: not equal / not zero */

    edx = 1;
    MEM32(esp + 0x14) = edx;
    MEM8(edi + 0x20) = 0;

loc_00132362: ;
    eax = MEM32(esp + 0x24);

loc_00132366: ;
    esi = MEM32(edi + 0x18);
    ebp = MEM32(esi + 4);
    if (edx == 0) goto loc_001323A1; /* je: equal / zero */

    if (((MEM8(esi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_001323A1; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001323A1; /* je: equal / zero */

    eax = 4;
    ecx = esp + 0x14;
    edx = esi;
    PUSH32(esp, 0x0013238Eu); RECOMP_ABI_CALL(0x0013ECC0u, lfn(0x0013ECC0u)); /* call 0x0013ECC0 */

    if ((int32_t)eax < 0) goto loc_00132395; /* jl: less (signed <) */

    MEM32(esi + 4) = MEM32(esi + 4) + eax;

loc_00132395: ;
    eax = MEM32(esp + 0x24);
    ebx = MEM32(esp + 0x20);
    edx = MEM32(esp + 0x14);

loc_001323A1: ;
    ecx = MEM32(esp + 0x30);
    esi = MEM32(ecx);
    if (esi == ebx) goto loc_001323AF; /* je: equal / zero */

    if (esi != 0) goto loc_001323C2; /* jne: not equal / not zero */

loc_001323AF: ;
    ecx = MEM32(ecx + 8);
    if (ecx == edx) goto loc_00132472; /* je: equal / zero */

    if (ecx == 0) goto loc_00132472; /* je: equal / zero */

loc_001323C2: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001323CB; /* je: equal / zero */

    eax++;
    MEM32(esp + 0x24) = eax;

loc_001323CB: ;
    esi = MEM32(edi + 0x18);
    ebp = ebp + eax;
    if (((MEM8(esi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_001322E0; /* je: equal / zero */

    if (ebp == MEM32(esi + 4)) goto loc_001322E0; /* je: equal / zero */

    eax = MEM32(esi + 0x294);
    if (eax != 0) goto loc_001322E0; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x29C);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00132401u); RECOMP_ABI_CALL(0x001432B8u, lfn(0x001432B8u)); /* call 0x001432B8 */

    if (eax == 0xFFFFFFFFu) goto loc_001322E0; /* je: equal / zero */

    MEM32(esi + 4) = ebp;
    goto loc_001322E0;

loc_00132412: ;
    if (ebx != 0x4D524F46) goto loc_00132428; /* jne: not equal / not zero */

    edx = 1;
    MEM32(esp + 0x14) = edx;
    MEM8(edi + 0x20) = LO8(edx);
    goto loc_00132442;

loc_00132428: ;
    SET_LO8(eax, MEM8(edi + 0x20));
    edx = 0; /* xor self */
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(0x5453494C);
    SET_LO8(edx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    MEM32(esp + 0x14) = edx;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00132362; /* je: equal / zero */

loc_00132442: ;
    ecx = MEM32(esp + 0x24);
    eax = ecx;
    esi = ecx;
    esi = esi >> 0x10;
    eax = eax & 0xFF0000;
    eax = eax | esi;
    esi = ecx;
    esi = esi & 0xFF00;
    ecx = ecx << 0x10;
    esi = esi | ecx;
    eax = eax >> 8;
    esi = esi << 8;
    eax = eax | esi;
    MEM32(esp + 0x24) = eax;
    goto loc_00132366;

loc_00132472: ;
    ecx = MEM32(esp + 0x34);
    if (ecx == 0) goto loc_001324AA; /* je: equal / zero */

    esi = MEM32(ecx + 0xC);
    esi = esi + MEM32(ecx + 4);
    if ((int32_t)ebp <= (int32_t)esi) goto loc_001324AA; /* jle: less or equal (signed <=) */

    ebx = MEM32(esp + 0x2C);
    edi = MEM32(esp + 0x18);
    esi = MEM32(ebx + 0x18);
    PUSH32(esp, 0x00132494u); RECOMP_ABI_CALL(0x00132CC0u, lfn(0x00132CC0u)); /* call 0x00132CC0 */

    SET_LO8(ecx, MEM8(esp + 0x13));
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM8(ebx + 0x20) = LO8(ecx);
    eax = 1;
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 16; { avpe_verify_exit(0x001322B0); return; } /* ret 12 */

loc_001324AA: ;
    ecx = MEM32(esp + 0x30);
    POP32(esp, edi);
    MEM32(ecx + 4) = eax;
    SET_LO8(eax, MEM8(esp + 0x1F));
    POP32(esp, esi);
    MEM32(ecx + 8) = edx;
    SET_LO8(edx, MEM8(esp + 0x1A));
    MEM32(ecx + 0xC) = ebp;
    POP32(esp, ebp);
    MEM32(ecx) = ebx;
    MEM8(ecx + 0x14) = LO8(ebx);
    MEM8(ecx + 0x15) = HI8(ebx);
    MEM8(ecx + 0x17) = LO8(eax);
    MEM8(ecx + 0x16) = LO8(edx);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 16; { avpe_verify_exit(0x001322B0); return; } /* ret 12 */

loc_001324D9: ;
    esi = MEM32(edi + 0x18);
    if (((MEM8(esi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0013250D; /* je: equal / zero */

    ebx = MEM32(esp + 0x18);
    if (ebx == MEM32(esi + 4)) goto loc_0013250D; /* je: equal / zero */

    eax = MEM32(esi + 0x294);
    if (eax != 0) goto loc_0013250D; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x29C);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00132505u); RECOMP_ABI_CALL(0x001432B8u, lfn(0x001432B8u)); /* call 0x001432B8 */

    if (eax == 0xFFFFFFFFu) goto loc_0013250D; /* je: equal / zero */

    MEM32(esi + 4) = ebx;

loc_0013250D: ;
    SET_LO8(edx, MEM8(esp + 0x13));
    MEM8(edi + 0x20) = LO8(edx);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 1;
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 16; { avpe_verify_exit(0x001322B0); return; } /* ret 12 */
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
/* 0x00140B90  GetScreenBoundingBox__13CRendBaseMeshFR7CMatrixR4RECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00140B90(void)
{
    avpe_verify_enter(0x00140B90);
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
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0xC);
    eax = 0xFFFFD8F0u;
    PUSH32(esp, edi);
    edi = ecx;
    MEM32(esi + 4) = 0x2710;
    MEM32(esi) = 0x2710;
    MEM32(esi + 0xC) = eax;
    MEM32(esi + 8) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00140BBEu); RECOMP_ICALL_SAFE(0x000E9450u, _icall_esp); /* PushMatrix__FR7CMatrix */ /* manual call 0x000E9450 */
    }

    ebx = 0; /* xor self */

loc_00140BC0: ;
    eax = edi + 0x28;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(ebp + -12) = ecx;
    MEM32(ebp + -8) = edx;
    MEM32(ebp + -4) = eax;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00140BDF; /* je: equal / zero */

    ecx = MEM32(edi + 0x1C);
    MEM32(ebp + -12) = ecx;

loc_00140BDF: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00140BEA; /* je: equal / zero */

    edx = MEM32(edi + 0x20);
    MEM32(ebp + -8) = edx;

loc_00140BEA: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_00140BF5; /* je: equal / zero */

    eax = MEM32(edi + 0x24);
    MEM32(ebp + -4) = eax;

loc_00140BF5: ;
    eax = MEM32(0x2F7E10);
    ecx = ebp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = ebp + -12;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00140C07u); RECOMP_ICALL_SAFE(0x000E9990u, _icall_esp); /* TransformPoint__FiRC7CVectorRf */ /* manual call 0x000E9990 */
    }

    fp_push(MEMF(ebp + 0xC)); /* fld float */
    ecx = MEM32(eax);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(ebp + -12) = ecx;
    edx = MEM32(eax + 4);
    MEM32(ebp + -8) = edx;
    eax = MEM32(eax + 8);
    MEM32(ebp + -4) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00140C66; /* jne: not equal / not zero */

    fp_push(MEMF(ebp + -4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F04)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f04] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00140C66; /* jne: not equal / not zero */

    fp_push(MEMF(ebp + -12)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00140C40u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)MEM32(esi) <= (int32_t)eax) goto loc_00140C46; /* jle: less or equal (signed <=) */

    MEM32(esi) = eax;

loc_00140C46: ;
    if ((int32_t)MEM32(esi + 8) >= (int32_t)eax) goto loc_00140C4E; /* jge: greater or equal (signed >=) */

    MEM32(esi + 8) = eax;

loc_00140C4E: ;
    fp_push(MEMF(ebp + -8)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00140C56u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)MEM32(esi + 4) <= (int32_t)eax) goto loc_00140C5E; /* jle: less or equal (signed <=) */

    MEM32(esi + 4) = eax;

loc_00140C5E: ;
    if ((int32_t)MEM32(esi + 0xC) >= (int32_t)eax) goto loc_00140C66; /* jge: greater or equal (signed >=) */

    MEM32(esi + 0xC) = eax;

loc_00140C66: ;
    ebx++;
    if ((int32_t)ebx < 8) goto loc_00140BC0; /* jl: less (signed <) */

    eax = MEM32(0x2F7D70);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    if (eax < 0x2F7570) goto loc_00140C91; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_00140C91: ;
    esp = ebp;
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x00140B90); return; } /* ret 8 */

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
/* 0x00140F50  GetMatrix__14CMeshWorkspaceFRP7CMatrixRP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00140F50(void)
{
    avpe_verify_enter(0x00140F50);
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
    esp = esp - 0x20;
    eax = MEM32(0x2F6CC8);
    PUSH32(esp, ebx);
    eax--;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    eax = MEM32(0x2F6CC4);
    edi = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_00140F6F; /* jge: greater or equal (signed >=) */

    eax = 0x2F6CD0;

loc_00140F6F: ;
    ebx = MEM32(eax);
    eax = MEM32(edi + 4);
    edx = MEM32(eax + 0xC);
    esi = MEM32(eax + 8);
    ecx = edi + 0x10;
    ebx = ebx + 4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00140F85u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    ecx = MEM32(edi + 8);
    edx = MEM32(ecx);
    eax = ebp + -32;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = edi + 0x10;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x18); PUSH32(esp, 0x00140F95u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00140F92u); } /* indirect call */
    }

    eax = MEM32(0x2F687C);
    esi = MEM32(edi + 4);
    if (eax == 0) goto loc_00140FCC; /* je: equal / zero */

    edx = MEM32(esi + 8);
    ecx = MEM32(esi + 0x2C);
    eax = 0; /* xor self */
    SET_LO16(eax, MEM16(esi + 0x30));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00140FB3u); RECOMP_ICALL_SAFE(0x000DB500u, _icall_esp); /* manual call 0x000DB500 */
    }

    if (eax != 0) goto loc_00140FCC; /* jne: not equal / not zero */

    ecx = (uint32_t)(int32_t)SMEM16(esi + 0x30);
    edx = MEM32(esi + 8);
    eax = MEM32(0x2F687C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00140FC9u); RECOMP_ICALL_SAFE(0x000DBD10u, _icall_esp); /* manual call 0x000DBD10 */
    }

    MEM32(esi + 0x2C) = eax;

loc_00140FCC: ;
    eax = MEM32(edi + 4);
    if (TEST_NZ(((uint32_t)(MEM8(eax + 0x44)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_00141040; /* jne: not equal / not zero */

    fp_push(MEMF(eax + 0x3C)); /* fld float */
    MEMF(ebp + -4) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00141021; /* jnp: not parity */

    fp_push(MEMF(edi + 0x44)); /* fld float */
    eax = MEM32(ebp + -4);
    edx = MEM32(edi + 0x40);
    MEMF(ebp + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x48)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(0x2F7E10);
    MEMF(ebp + -8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = ebp + -16;
    MEM32(ebp + -16) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0014100Bu); RECOMP_ICALL_SAFE(0x000E9A70u, _icall_esp); /* manual call 0x000E9A70 */
    }

    if (eax != 0) goto loc_00141040; /* jne: not equal / not zero */

loc_0014100F: ;
    MEM32(edi + 0xC) = 0;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x00140F50); return; } /* ret 8 */

loc_00141021: ;
    ecx = MEM32(ebp + -32);
    if ((int32_t)ecx > (int32_t)MEM32(ebx + 8)) goto loc_0014100F; /* jg: greater (signed >) */

    edx = MEM32(ebp + -24);
    if ((int32_t)edx < (int32_t)MEM32(ebx)) goto loc_0014100F; /* jl: less (signed <) */

    eax = MEM32(ebp + -28);
    if ((int32_t)eax > (int32_t)MEM32(ebx + 0xC)) goto loc_0014100F; /* jg: greater (signed >) */

    ecx = MEM32(ebp + -20);
    if ((int32_t)ecx < (int32_t)MEM32(ebx + 4)) goto loc_0014100F; /* jl: less (signed <) */

loc_00141040: ;
    edx = MEM32(edi + 4);
    ecx = ebp + -32;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0014104Bu); RECOMP_ABI_CALL(0x00138FB0u, lfn(0x00138FB0u)); /* call 0x00138FB0 */

    edx = MEM32(ebp + 8);
    ecx = MEM32(ebp + 0xC);
    eax = edi + 0x10;
    MEM32(edi + 0xC) = 1;
    MEM32(edx) = eax;
    eax = MEM32(edi + 4);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ecx) = eax;
    eax = 3;
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x00140F50); return; } /* ret 8 */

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
/* 0x00132040  sub_00132040
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00132040(void)
{
    avpe_verify_enter(0x00132040);

    PUSH32(esp, ecx);
    eax = MEM32(ecx);
    edx = eax;
    MEM32(esp) = eax;
    eax = eax & 0xFF00;
    edx = edx << 0x10;
    edx = edx | eax;
    eax = 0; /* xor self */
    SET_HI8(eax, MEM8(esp + 2));
    edx = edx << 8;
    edx = edx | eax;
    eax = ZX8(MEM8(ecx + 3));
    edx = edx | eax;
    MEM32(ecx) = edx;
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00132040); return; } /* ret */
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
/* 0x00132070  sub_00132070
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00132070(void)
{
    avpe_verify_enter(0x00132070);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 8);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    MEM32(ebp + 0x10) = 0x80000000u;
    esi = MEM32(ebx + 0x18);
    if (esi != 0) goto loc_00132094; /* jne: not equal / not zero */

    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 1;
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00132070); return; } /* ret 8 */

loc_00132094: ;
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_001320BE; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_001320BE; /* je: equal / zero */

    PUSH32(esp, ebp);
    edi = 4;
    PUSH32(esp, 0x001320AEu); RECOMP_ABI_CALL(0x0013ED70u, lfn(0x0013ED70u)); /* call 0x0013ED70 */

    if ((int32_t)eax < 0) goto loc_001320BE; /* jl: less (signed <) */

    ecx = MEM32(esi + 4);
    ecx = ecx + eax;
    MEM32(esi + 4) = ecx;
    if ((int32_t)eax > 0) goto loc_001320CA; /* jg: greater (signed >) */

loc_001320BE: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0xFD;
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00132070); return; } /* ret 8 */

loc_001320CA: ;
    esi = MEM32(ebx + 0x18);
    if (((MEM8(esi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_001320BE; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_001320BE; /* je: equal / zero */

    eax = ebp + 4;
    PUSH32(esp, eax);
    edi = 4;
    PUSH32(esp, 0x001320E9u); RECOMP_ABI_CALL(0x0013ED70u, lfn(0x0013ED70u)); /* call 0x0013ED70 */

    if ((int32_t)eax < 0) goto loc_001320BE; /* jl: less (signed <) */

    ecx = MEM32(esi + 4);
    ecx = ecx + eax;
    MEM32(esi + 4) = ecx;
    if ((int32_t)eax <= 0) goto loc_001320BE; /* jle: less or equal (signed <=) */

    ecx = MEM32(ebx + 0x18);
    edx = MEM32(ecx + 4);
    ecx = MEM32(ebp + 8);
    eax = ebp + 8;
    MEM32(ebp + 0xC) = edx;
    if (ecx == 0) goto loc_00132119; /* je: equal / zero */

    PUSH32(esp, eax);
    eax = MEM32(ebx + 0x18);
    PUSH32(esp, 0x00132115u); RECOMP_ABI_CALL(0x00132C90u, lfn(0x00132C90u)); /* call 0x00132C90 */

    if ((int32_t)eax <= 0) goto loc_001320BE; /* jle: less or equal (signed <=) */

loc_00132119: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00132070); return; } /* ret 8 */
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
/* 0x00140D30  GetAttachPoint__13CRendBaseMeshFP7CRenderiRiP7CMatrix
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00140D30(void)
{
    avpe_verify_enter(0x00140D30);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x10;
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0x3C);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x20);
    MEM32(esp + 8) = 0;
    if ((int32_t)esi < (int32_t)eax) goto loc_00140D61; /* jl: less (signed <) */

    eax = MEM32(esp + 0x24);
    POP32(esp, esi);
    MEM32(eax) = 0;
    eax = 0x206A88;
    POP32(esp, ebp);
    esp = esp + 0x10;
    esp += 20; { avpe_verify_exit(0x00140D30); return; } /* ret 16 */

loc_00140D61: ;
    ecx = MEM32(esp + 0x24);
    edx = MEM32(esp + 0x1C);
    MEM32(ecx) = 1;
    ecx = MEM32(edx + 0x20);
    eax = MEM32(ecx);
    PUSH32(esp, ebx);
    edx = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0xC); PUSH32(esp, 0x00140D7Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00140D7Au); } /* indirect call */
    }

    ebx = MEM32(esp + 0x2C);
    eax = MEM32(esp + 0xC);
    if (ebx == 0) goto loc_00140D9A; /* je: equal / zero */

    PUSH32(esp, edi);
    ecx = 0x10;
    esi = eax;
    edi = ebx;
    rep_movs<uint32_t>(); /* rep movsd */
    esi = MEM32(esp + 0x28);
    POP32(esp, edi);

loc_00140D9A: ;
    if ((int32_t)esi < 0) goto loc_00140DF2; /* jl: less (signed <) */

    ecx = MEM32(ebp + 0x40);
    edx = esi;
    edx = edx << 4;
    edx = edx + ecx;
    ecx = eax;
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00140DB3u); RECOMP_ICALL_SAFE(0x00081790u, _icall_esp); /* manual call 0x00081790 */
    }

    ecx = MEM32(eax);
    MEM32(0x30912C) = ecx;
    edx = MEM32(eax + 4);
    MEM32(0x309130) = edx;
    eax = MEM32(eax + 8);
    MEM32(0x309134) = eax;
    if (ebx == 0) goto loc_00140E0C; /* je: equal / zero */

    MEM32(ebx + 0x30) = ecx;
    edx = MEM32(0x309130);
    MEM32(ebx + 0x34) = edx;
    eax = MEM32(0x309134);
    MEM32(ebx + 0x38) = eax;
    POP32(esp, ebx);
    POP32(esp, esi);
    eax = 0x30912C;
    POP32(esp, ebp);
    esp = esp + 0x10;
    esp += 20; { avpe_verify_exit(0x00140D30); return; } /* ret 16 */

loc_00140DF2: ;
    ecx = MEM32(eax + 0x30);
    MEM32(0x30912C) = ecx;
    edx = MEM32(eax + 0x34);
    MEM32(0x309130) = edx;
    eax = MEM32(eax + 0x38);
    MEM32(0x309134) = eax;

loc_00140E0C: ;
    POP32(esp, ebx);
    POP32(esp, esi);
    eax = 0x30912C;
    POP32(esp, ebp);
    esp = esp + 0x10;
    esp += 20; { avpe_verify_exit(0x00140D30); return; } /* ret 16 */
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
/* 0x00140E20  GetAttachPoint__13CRendBaseMeshFP7CRender6CCRC32RiP7CMatrix
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00140E20(void)
{
    avpe_verify_enter(0x00140E20);

    esp = esp - 0xC;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    ecx = MEM32(edi + 0x3C);
    esi = 0; /* xor self */
    if (ecx <= 0) goto loc_00140E4C; /* jbe: below or equal (unsigned <=) */

    eax = MEM32(edi + 0x40);
    edx = MEM32(esp + 0x1C);
    eax = eax + 0xC;

loc_00140E40: ;
    if (MEM32(eax) == edx) goto loc_00140E63; /* je: equal / zero */

    esi++;
    eax = eax + 0x10;
    if (esi < ecx) goto loc_00140E40; /* jb: below (unsigned <) */

loc_00140E4C: ;
    eax = MEM32(esp + 0x20);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(eax) = 0;
    eax = 0x206A88;
    esp = esp + 0xC;
    esp += 20; { avpe_verify_exit(0x00140E20); return; } /* ret 16 */

loc_00140E63: ;
    eax = MEM32(esp + 0x18);
    ecx = MEM32(eax + 0x20);
    edx = MEM32(ecx);
    eax = esp + 0x1C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0xC); PUSH32(esp, 0x00140E74u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00140E71u); } /* indirect call */
    }

    edx = esi;
    esi = MEM32(edi + 0x40);
    edx = edx << 4;
    edx = edx + esi;
    esi = MEM32(esp + 0x1C);
    ecx = esi;
    eax = esp + 8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00140E8Du); RECOMP_ICALL_SAFE(0x00081790u, _icall_esp); /* manual call 0x00081790 */
    }

    ecx = MEM32(eax);
    MEM32(0x309120) = ecx;
    edx = MEM32(eax + 4);
    ecx = MEM32(esp + 0x20);
    MEM32(0x309124) = edx;
    eax = MEM32(eax + 8);
    MEM32(0x309128) = eax;
    eax = MEM32(esp + 0x24);
    MEM32(ecx) = 1;
    if (eax == 0) goto loc_00140EDC; /* je: equal / zero */

    ecx = 0x10;
    edi = eax;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(0x309120);
    MEM32(eax + 0x30) = edx;
    ecx = MEM32(0x309124);
    MEM32(eax + 0x34) = ecx;
    edx = MEM32(0x309128);
    MEM32(eax + 0x38) = edx;

loc_00140EDC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0x309120;
    esp = esp + 0xC;
    esp += 20; { avpe_verify_exit(0x00140E20); return; } /* ret 16 */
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
/* 0x00140EF0  ReturnAttachPoints__13CRendBaseMeshFP12CAttachPoint
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00140EF0(void)
{
    avpe_verify_enter(0x00140EF0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(ecx + 0x3C);
    if (eax != 0) goto loc_00140EFA; /* jne: not equal / not zero */

    esp += 8; { avpe_verify_exit(0x00140EF0); return; } /* ret 4 */

loc_00140EFA: ;
    edx = 0; /* xor self */
    if (eax <= 0) goto loc_00140F3D; /* jbe: below or equal (unsigned <=) */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x10);
    PUSH32(esp, edi);
    eax = 0; /* xor self */

loc_00140F10: ;
    edi = MEM32(ecx + 0x40);
    edi = edi + eax;
    ebp = MEM32(edi);
    ebx = eax + esi;
    MEM32(ebx) = ebp;
    ebp = MEM32(edi + 4);
    MEM32(ebx + 4) = ebp;
    ebp = MEM32(edi + 8);
    MEM32(ebx + 8) = ebp;
    edi = MEM32(edi + 0xC);
    MEM32(ebx + 0xC) = edi;
    edi = MEM32(ecx + 0x3C);
    edx++;
    eax = eax + 0x10;
    if (edx < edi) goto loc_00140F10; /* jb: below (unsigned <) */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_00140F3D: ;
    eax = 1;
    esp += 8; { avpe_verify_exit(0x00140EF0); return; } /* ret 4 */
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

/* 0x00131EC0  CRendMap::Render(CRender *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00131EC0(void)
{
    avpe_verify_enter(0x00131EC0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r131ED4 = gcall_at(0x00131ED9, 0x0013D4D0, 16, {self + 0xC, m32(a0 + 0x28), m32(self + 0x4), m32(self + 0x8)}, regs().set(ECX, self + 0xC));
    ret(r131ED4, 4);
    avpe_verify_exit(0x00131EC0);
}

/* 0x00131EE0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00131EE0(void)
{
    avpe_verify_enter(0x00131EE0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t r131EE7 = 0;
    if (self) {
        { GuestFrame pushed(4); r131EE7 = gcall_at(0x00131EEC, 0x00131EF0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    } else {
        result = in_eax;
    }
    if (self) {
        result = r131EE7;
    }
    ret(result, 0);
    avpe_verify_exit(0x00131EE0);
}

/* 0x00131EF0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00131EF0(void)
{
    avpe_verify_enter(0x00131EF0);
    uint32_t in_esi = reg(ESI);
    uint32_t r131F51 = 0;
    m32(in_esi) = 0x207C24;
    uint32_t r131EF9 = gcall_at(0x00131EFE, 0x00125E70, 0, {}, regs().set(EAX, in_esi + 0xC));
    uint32_t r131F0F = gcall_at(0x00131F14, 0x00125800, 16, {r131EF9, 0, m16(in_esi + 0x1C) - 0x1, m16(in_esi + 0x1E) - 0x1}, regs().set(EDX, 0));
    uint32_t v131F14 = m32(in_esi + 0x8C);
    m32(in_esi + 0x4) = 0;
    m32(in_esi + 0x8) = 0;
    if (!v131F14) {
        m32(in_esi + 0x8C) = ((uint32_t)r131F0F | 0xFFFFFFFF);
    }
    uint32_t v131F35 = m32(in_esi + 0x90);
    if (!v131F35) {
        m32(in_esi + 0x90) = ((uint32_t)r131F0F | 0xFFFFFFFF);
    }
    uint32_t v131F45 = m32(0x2F685C);
    if (v131F45) {
        r131F51 = gcall(m32(m32(v131F45) + 0x4C), 0, {}, regs().set(ECX, v131F45));
        mf(in_esi + 0x10) = (float)((double)mf(r131F51) + (double)mf(in_esi + 0x10));
        mf(in_esi + 0x14) = (float)((double)mf(r131F51 + 0x4) + (double)mf(in_esi + 0x14));
        mf(in_esi + 0x18) = (float)((double)mf(r131F51 + 0x8) + (double)mf(in_esi + 0x18));
    }
    gcall(m32(m32(m32(0x2F687C)) + 0x84), 8, {in_esi, 1}, regs().set(ECX, m32(0x2F687C)));
    ret(in_esi, 0);
    avpe_verify_exit(0x00131EF0);
}

/* 0x00131F90  CRendMap::~CRendMap(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00131F90(void)
{
    avpe_verify_enter(0x00131F90);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00131F98, 0x00131FA0, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* CRendResource::~CRendResource() */
    ret(self, 4);
    avpe_verify_exit(0x00131F90);
}

/* 0x00132000  CRendMap::GetBoundingBox(RECT &, int) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00132000(void)
{
    avpe_verify_enter(0x00132000);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    m32(a0) = 0;
    m32(a0 + 0x4) = 0;
    m32(a0 + 0x8) = ((uint32_t)(m16(self + 0x1C) - 0x1) * m16(self + 0x26));
    m32(a0 + 0xC) = ((uint32_t)(m16(self + 0x1E) - 0x1) * m16(self + 0x26));
    ret(a0, 8);
    avpe_verify_exit(0x00132000);
}

/* 0x00140B80  CMeshWorkspace::MovedTo(CRender *): the same code as its twins in notes/twins.md row S36 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00140B80(void)
{
    avpe_verify_enter(0x00140B80);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    m32(self + 0x4) = a0;
    ret(a0, 4);
    avpe_verify_exit(0x00140B80);
}

/* 0x00140CA0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00140CA0(void)
{
    avpe_verify_enter(0x00140CA0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    m32(a0) = m32(self + 0x28);
    m32(a0 + 0x4) = m32(self + 0x2C);
    m32(a0 + 0x8) = m32(self + 0x30);
    m32(a1) = m32(self + 0x1C);
    m32(a1 + 0x4) = m32(self + 0x20);
    m32(a1 + 0x8) = m32(self + 0x24);
    ret(1, 8);
    avpe_verify_exit(0x00140CA0);
}

/* 0x00140CE0  CRendBaseMesh::OnAttach(CRender *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00140CE0(void)
{
    avpe_verify_enter(0x00140CE0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t r140CEC = 0;
    { GuestFrame pushed(4); r140CEC = gcall_at(0x00140CF1, 0x000DC4D0, 12, {0x2CC2E4, 0x50, 0x10}, regs().set(ECX, self).set(ESI, self)); }
    if (!r140CEC) {
        { GuestFrame pushed(4); gcall_at(0x00140CFF, 0x0011A640, 0, {0x215BB0}, regs().set(ECX, self).set(ESI, self)); }   /* vbail(const char *, ...) */
    } else {
        m32(r140CEC + 0x8) = self;
        m32(r140CEC) = 0x206940;
        m32(r140CEC + 0x4) = a0;
        m32(r140CEC + 0xC) = 0;
    }
    if (!r140CEC) {
        result = 0;
    } else {
        result = r140CEC;
    }
    ret(result, 4);
    avpe_verify_exit(0x00140CE0);
}

/* 0x00141070  CMeshWorkspace::GetMatrix(CMatrix * &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00141070(void)
{
    avpe_verify_enter(0x00141070);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    { GuestFrame pushed(4); gcall_at(0x00141082, 0x000E9F60, 0, {}, regs().set(ECX, self + 0x10).set(EDX, m32(m32(self + 0x4) + 0xC)).set(ESI, m32(m32(self + 0x4) + 0x8))); }
    m32(a0) = self + 0x10;
    ret(0, 4);
    avpe_verify_exit(0x00141070);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
