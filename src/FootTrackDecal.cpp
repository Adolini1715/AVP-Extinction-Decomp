/* AVPE-INDEX BEGIN
 * FootTrackDecal.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F16C0  GFootTrackDecal::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000F1710  GFootTrackDecal::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000FABA0  GFootTrackDecal::Render()                                [lifted]  [in: ecx; pops 0]
 *   0x000FB3A0  GFootTrackDecal::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x0016F370  sub_0016F370                                             [verified] [pops 0]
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
/* 0x000FABA0  Render__15GFootTrackDecalFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000FABA0(void)
{
    avpe_verify_enter(0x000FABA0);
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
    esp = esp - 0x104;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    esi = MEM32(edi + 0xC);
    if (esi == 0) goto loc_000FB38A; /* je: equal / zero */

    if (esi == 0x27CF58) goto loc_000FB38A; /* je: equal / zero */

    fp_push(MEMF(edi + 0x74)); /* fld float */
    eax = MEM32(esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FF0)); /* fmul dword ptr [0x251ff0] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000FABDCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FABD9u); } /* indirect call */
    }

    ecx = eax;
    eax = MEM32(edi + 0x70);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FABE6u); RECOMP_ICALL_SAFE(0x000E9A70u, _icall_esp); /* manual call 0x000E9A70 */
    }

    if (eax == 0) goto loc_000FB38A; /* je: equal / zero */

    eax = MEM32(edi + 0x17C);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esp + 0x60;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x68); PUSH32(esp, 0x000FAC01u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FABFEu); } /* indirect call */
    }

    eax = MEM32(edi + 0x180);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esp + 0x54;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x68); PUSH32(esp, 0x000FAC14u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FAC11u); } /* indirect call */
    }

    fp_push(MEMF(edi + 0x178)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000FAD89; /* jnp: not parity */

    ebx = edi + 0x170;
    ecx = ebx;
    eax = esp + 0x6C;
    edx = esp + 0x5C;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FAC40u); RECOMP_ICALL_SAFE(0x0002AC70u, _icall_esp); /* manual call 0x0002AC70 */
    }

    ecx = ebx;
    eax = esp + 0x3C;
    edx = esp + 0x50;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FAC4Fu); RECOMP_ICALL_SAFE(0x0002AC70u, _icall_esp); /* manual call 0x0002AC70 */
    }

    ebx = MEM32(0x2F687C);
    PUSH32(esp, 0);
    ecx = 0; /* xor self */
    SET_LO16(ecx, MEM16(edi + 0x70));
    PUSH32(esp, 0);
    edx = esp + 0x74;
    PUSH32(esp, edx);
    eax = esp + 0x68;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FAC70u); RECOMP_ABI_CALL(0x000DC120u, lfn(0x000DC120u)); /* FindIntersection__8GfsWorldFsRC7CVectorRC7CVectorPiPP13LocationEntry */

    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0);
    ecx = 0; /* xor self */
    SET_LO16(ecx, MEM16(edi + 0x70));
    PUSH32(esp, 0);
    edx = esp + 0x44;
    PUSH32(esp, edx);
    eax = esp + 0x5C;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FAC8Fu); RECOMP_ABI_CALL(0x000DC120u, lfn(0x000DC120u)); /* FindIntersection__8GfsWorldFsRC7CVectorRC7CVectorPiPP13LocationEntry */

    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000FACAE; /* jp: parity */

    MEM32(esp + 0x14) = 0;
    goto loc_000FACC7;

loc_000FACAE: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000FACC7; /* jne: not equal / not zero */

    MEM32(esp + 0x14) = 0x3F800000;

loc_000FACC7: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000FACE2; /* jp: parity */

    MEM32(esp + 0x18) = 0;
    goto loc_000FACFB;

loc_000FACE2: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000FACFB; /* jne: not equal / not zero */

    MEM32(esp + 0x18) = 0x3F800000;

loc_000FACFB: ;
    edx = MEM32(esp + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    ecx = esp + 0x60;
    eax = esp + 0x84;
    edx = esp + 0x70;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FAD14u); RECOMP_ICALL_SAFE(0x00027420u, _icall_esp); /* manual call 0x00027420 */
    }

    ecx = eax;
    eax = esp + 0x70;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FAD1Fu); RECOMP_ICALL_SAFE(0x0002ACB0u, _icall_esp); /* manual call 0x0002ACB0 */
    }

    ecx = eax;
    eax = esp + 0x28;
    edx = esp + 0x5C;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FAD2Eu); RECOMP_ICALL_SAFE(0x0002AC70u, _icall_esp); /* manual call 0x0002AC70 */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x5C) = ecx;
    edx = MEM32(eax + 4);
    ecx = MEM32(esp + 0x18);
    MEM32(esp + 0x60) = edx;
    eax = MEM32(eax + 8);
    MEM32(esp + 0x64) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esp + 0x54;
    eax = esp + 0x2C;
    edx = esp + 0x40;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FAD58u); RECOMP_ICALL_SAFE(0x00027420u, _icall_esp); /* manual call 0x00027420 */
    }

    ecx = eax;
    eax = esp + 0x84;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FAD66u); RECOMP_ICALL_SAFE(0x0002ACB0u, _icall_esp); /* manual call 0x0002ACB0 */
    }

    ecx = eax;
    eax = esp + 0x3C;
    edx = esp + 0x50;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FAD75u); RECOMP_ICALL_SAFE(0x0002AC70u, _icall_esp); /* manual call 0x0002AC70 */
    }

    edx = MEM32(eax);
    MEM32(esp + 0x50) = edx;
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x54) = ecx;
    edx = MEM32(eax + 8);
    MEM32(esp + 0x58) = edx;

loc_000FAD89: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F000000);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x60)); /* fadd dword ptr [esp + 0x60] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x40);
    fp_push(MEMF(esp + 0x58)); /* fld float */
    MEM32(esp + 0x70) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x64)); /* fadd dword ptr [esp + 0x64] */
    eax = esp + 0x40;
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x44);
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    MEM32(esp + 0x74) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x68)); /* fadd dword ptr [esp + 0x68] */
    ecx = esp + 0x70;
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x48);
    MEM32(esp + 0x78) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FADD7u); RECOMP_ICALL_SAFE(0x0002ACB0u, _icall_esp); /* manual call 0x0002ACB0 */
    }

    ecx = MEM32(esp + 0x3C);
    edx = MEM32(esp + 0x40);
    esp = esp - 0xC;
    eax = esp;
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x50);
    MEM32(eax + 4) = edx;
    edx = MEM32(0x2F6880);
    PUSH32(esp, edx);
    MEM32(eax + 8) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FADFCu); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x50)); /* fsub dword ptr [esp + 0x50] */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x54)); /* fsub dword ptr [esp + 0x54] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x1C);
    fp_pop(); /* fstp st(0) */
    eax = eax >> 0x10;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edi + 0x78)); /* fld float */
    eax = ZX8(LO8(eax));
    edx = MEM32(eax * 4 + 0x2C9E80);
    ecx = ecx >> 1;
    ecx = ecx & 0x3F800000;
    ecx = ecx + edx;
    edx = edi + 0x90;
    eax = MEM32(edx);
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(esp + 0x80) = eax;
    eax = MEM32(edx + 8);
    MEM32(esp + 0x84) = ecx;
    ecx = MEM32(edx + 0xC);
    edx = MEM32(edi + 0x7C);
    MEM32(esp + 0x88) = eax;
    eax = MEM32(edi + 0xAC);
    MEM32(esp + 0x8C) = ecx;
    MEM32(esp + 0x18) = edx;
    if (eax == 0) goto loc_000FAF1C; /* je: equal / zero */

    MEM32(esp + 0x38) = 0;
    eax = MEM32(esp + 0x38);
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    ecx = ecx & eax;
    MEM32(esp + 0x14) = ecx;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0xA0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0xa0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000FAF1C; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0xA0)); /* fsub dword ptr [edi + 0xa0] */
    fp_push(MEMF(edi + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0xA0)); /* fsub dword ptr [edi + 0xa0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000FAF5D; /* je: equal / zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x8C)); /* fmul dword ptr [esp + 0x8c] */
    fp_push(MEMF(edi + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    g_fp_stack[(g_fp_top + 3) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 3) & 7] * fp_top()); fp_pop(); /* fmulp st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FAF23;

loc_000FAF1C: ;
    fp_push(MEMF(esp + 0x8C)); /* fld float */

loc_000FAF23: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x160)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x160] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000FAF92; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x160)); /* fsub dword ptr [edi + 0x160] */
    fp_push(MEMF(edi + 0x164)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x160)); /* fsub dword ptr [edi + 0x160] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000FAF68; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_000FAF5D: ;
    fp_pop(); /* fstp st(0) */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000FABA0); return; } /* ret */

loc_000FAF68: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] * fp_top()); fp_pop(); /* fmulp st(2) */
    fp_push(MEMF(edi + 0x168)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    g_fp_stack[(g_fp_top + 3) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 3) & 7] * fp_top()); fp_pop(); /* fmulp st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_000FAF92: ;
    fp_push(MEMF(esi + 0xC4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000FAFBE; /* jp: parity */

    edx = MEM32(esp + 0x18);
    MEM32(esp + 0x1C) = edx;

loc_000FAFBE: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000FAFC5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FAFC2u); } /* indirect call */
    }

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    ecx = MEM32(esp + 0x20);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FAFEEu); RECOMP_ICALL_SAFE(0x000EAA90u, _icall_esp); /* manual call 0x000EAA90 */
    }

    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F30)); /* fmul dword ptr [0x251f30] */
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206A2C)); /* fadd dword ptr [0x206a2c] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x3C);
    edx = edx & 0x7FF;
    fp_push(MEMF(edx * 4 + 0x2CA280)); /* fld float */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FB02Eu); RECOMP_ICALL_SAFE(0x000EAA90u, _icall_esp); /* manual call 0x000EAA90 */
    }

    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x206A2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x4C);
    eax = eax & 0x7FF;
    fp_push(MEMF(eax * 4 + 0x2CA280)); /* fld float */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    ecx = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x48)); /* fmul dword ptr [esp + 0x48] */
    eax = ecx;
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x28) = ecx;
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(esp + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    MEM32(esp + 0x30) = edx;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000FB0E9; /* jp: parity */

    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FB0FC;

loc_000FB0E9: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000FB0FA; /* jne: not equal / not zero */

    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FB0FC;

loc_000FB0FA: ;
    fp_pop(); /* fstp st(0) */

loc_000FB0FC: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x18] */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000FB117; /* jp: parity */

    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FB128;

loc_000FB117: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000FB128; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x24)); /* fld float */

loc_000FB128: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000FB13F; /* jp: parity */

    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FB152;

loc_000FB13F: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x2C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x2c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000FB150; /* jne: not equal / not zero */

    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FB152;

loc_000FB150: ;
    fp_pop(); /* fstp st(0) */

loc_000FB152: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x30)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x30] */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000FB16D; /* jp: parity */

    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FB17C;

loc_000FB16D: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000FB17C; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x24)); /* fld float */

loc_000FB17C: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000FB195; /* jp: parity */

    ecx = MEM32(esp + 0x20);
    MEM32(esp + 0x28) = ecx;
    goto loc_000FB1AC;

loc_000FB195: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x2C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x2c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000FB1AC; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x20);
    MEM32(esp + 0x2C) = edx;

loc_000FB1AC: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x30)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x30] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000FB1C5; /* jp: parity */

    eax = MEM32(esp + 0x1C);
    MEM32(esp + 0x30) = eax;
    goto loc_000FB1D8;

loc_000FB1C5: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000FB1D8; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */

loc_000FB1D8: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    ecx = MEM32(0x2F687C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    esi = MEM32(ecx + 0x6C);
    eax = esp + 0x90;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x30)); /* fadd dword ptr [esp + 0x30] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FB21Du); RECOMP_ICALL_SAFE(0x000D6A10u, _icall_esp); /* GetAttachPoint__7CRenderF6CCRC32RiP7CMatrix */ /* manual call 0x000D6A10 */
    }

    fp_push(MEMF(esp + 0x3C)); /* fld float */
    eax = esp + 0xD0;
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0xC0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0xC4) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FB243u); RECOMP_ICALL_SAFE(0x000D6A10u, _icall_esp); /* GetAttachPoint__7CRenderF6CCRC32RiP7CMatrix */ /* manual call 0x000D6A10 */
    }

    edx = MEM32(esp + 0x38);
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    eax = MEM32(esp + 0x4C);
    fp_top() = -fp_top(); /* fchs */
    ecx = edx;
    MEMF(esp + 0xE0) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0xD0) = edx;
    edx = esp + 0xD0;
    MEM32(esp + 0xD4) = eax;
    PUSH32(esp, edx);
    eax = esp + 0x94;
    MEM32(esp + 0xE8) = ecx;
    PUSH32(esp, eax);
    ecx = esp + 0x98;
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FB28Cu); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

    eax = esp + 0xD0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FB298u); RECOMP_ICALL_SAFE(0x000D6A10u, _icall_esp); /* GetAttachPoint__7CRenderF6CCRC32RiP7CMatrix */ /* manual call 0x000D6A10 */
    }

    edx = MEM32(esp + 0x7C);
    eax = MEM32(esp + 0x68);
    ecx = esp + 0xD0;
    MEM32(esp + 0xD0) = edx;
    PUSH32(esp, ecx);
    edx = esp + 0x94;
    MEM32(esp + 0xE8) = eax;
    PUSH32(esp, edx);
    eax = esp + 0x98;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FB2CBu); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    MEMF(esp + 0xC0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    MEMF(esp + 0xC4) = (float)fp_top(); fp_pop(); /* fstp */
    if (esi == 0) goto loc_000FB38A; /* je: equal / zero */

    goto loc_000FB300;

loc_000FB300: ;
    ecx = esp + 0x7C;
    PUSH32(esp, ecx);
    esi--;
    PUSH32(esp, edi);
    edx = esp + 0x74;
    ecx = esp + 0x30;
    eax = esi;
    MEM32(esp + 0x70) = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FB31Au); RECOMP_ABI_CALL(0x000F9750u, lfn(0x000F9750u)); /* ClipRectToLocation__10GDynaDecalFiRfPfPi */

    ebx = eax;
    if (ebx == 0) goto loc_000FB382; /* je: equal / zero */

    ecx = MEM32(edi + 0xC0);
    eax = 0; /* xor self */
    if (ecx == 0) goto loc_000FB331; /* je: equal / zero */

    eax = 1;

loc_000FB331: ;
    fp_push(MEMF(edi + 0x80)); /* fld float */
    edx = MEM32(edi + 0x88);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F9C)); /* fmul dword ptr [0x251f9c] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    esi = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xCC)); /* fadd dword ptr [edi + 0xcc] */
    ecx = esp + 0x88;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FB35Cu); RECOMP_ICALL_SAFE(0x00131AA0u, _icall_esp); /* SFXTileBegin__FfUiP8CVector4PvP8Material */ /* manual call 0x00131AA0 */
    }

    eax = MEM32(esp + 0x78);
    ecx = MEM32(esp + 0x70);
    edx = esp + 0x90;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x78);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x7C);
    ecx = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FB37Eu); RECOMP_ICALL_SAFE(0x001311A0u, _icall_esp); /* SFXTileDraw__FP13LocationEntryiiiiR7CMatrix */ /* manual call 0x001311A0 */
    }

    esi = MEM32(esp + 0x68);

loc_000FB382: ;
    if (esi != 0) goto loc_000FB300; /* jne: not equal / not zero */

loc_000FB38A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000FABA0); return; } /* ret */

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

/* 0x000F16C0  GFootTrackDecal::Create (generated: tools/classgen.py) */
void sub_000F16C0(void)
{
    avpe_verify_enter(0x000F16C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x190, classgen::CallConstructor{0x000FAB00, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000F16C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000F16C0);
}

/* 0x000F1710  GFootTrackDecal::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F1710(void)
{
    avpe_verify_enter(0x000F1710);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7478, 0x002F746C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F1710);
}

/* 0x000FB3A0  GFootTrackDecal::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000FB3A0[] = {
    {AVPE_STR(0x00213718, "BigShadow"), 4, 1, 0x16C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021370C, "SpreadStart"), 4, 1, 0x160, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213700, "SpreadEnd"), 4, 1, 0x164, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002136F4, "SpreadScale"), 4, 1, 0x168, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002136E4, "Projection.X"), 4, 1, 0x170, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002136D4, "Projection.Y"), 4, 1, 0x174, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002136C4, "Projection.Z"), 4, 1, 0x178, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002136B8, "LeftAttach"), 4, 1, 0x17C, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x002136AC, "RightAttach"), 4, 1, 0x180, AVPE_STR(0x00216374, "DWORD")},
};
void sub_000FB3A0(void)
{
    avpe_verify_enter(0x000FB3A0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000FB3AE, 0x000FA180, 4, {pp});   /* SpecifyEditable__10GDynaDecalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000FB3A0);
    ret(n, 4);
    avpe_verify_exit(0x000FB3A0);
}

/* 0x0016F370  static initialiser: GFootTrackDecal class id = GObject::AddClassId("GFootTrackDecal", Create, 0x8008000, ...) */
void sub_0016F370(void)
{
    avpe_verify_enter(0x0016F370);
    m32(0x002F7478) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213A24, "GFootTrackDecal"), 0x000F16C0, 0x8008000, 0x002CCA64});
    ret_void(0);
    avpe_verify_exit(0x0016F370);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
