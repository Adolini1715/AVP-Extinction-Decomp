/* AVPE-INDEX BEGIN
 * Wind.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, nearest 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F1910  GWind::Create(GObject *, HGOBJECT, ClassTypeEntry *, Edi [verified] [in: ecx,edx; pops 12]
 *   0x000F1960  GWind::IsDerivedFromClassId(unsigned int)                [verified] [pops 4]
 *   0x001041D0  GWind::~GWind()                                          [verified] [in: ecx; pops 4]
 *   0x00104200  GWind::Process()                                         [lifted]  [in: ecx; pops 0]
 *   0x00104710  GWind::SpecifyEditable(EditableInfo * &)                 [verified] [in: eax; pops 4]
 *   0x00104EA0  sub_00104EA0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0016F3F0  sub_0016F3F0                                             [verified] [pops 0]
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
/* 0x00104EA0  sub_00104EA0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00104EA0(void)
{
    avpe_verify_enter(0x00104EA0);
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
    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00104EAAu); RECOMP_ICALL_SAFE(0x000D7C60u, _icall_esp); /* manual call 0x000D7C60 */
    }

    eax = MEM32(0x26B410);
    MEM32(esi) = 0x2115AC;
    if (eax != 0) goto loc_00104EC6; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x64);
    if (ecx == 0) goto loc_00104EC6; /* je: equal / zero */

    MEM32(0x2F6780) = MEM32(0x2F6780) + 1;

loc_00104EC6: ;
    MEM32(esi) = 0x211E74;
    if (eax != 0) goto loc_00105028; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x74);
    eax = 4;
    MEM32(esi + 0x300) = 0xFF7FFFFFu;
    MEM32(esi + 0x474) = 1;
    if ((int32_t)ecx <= (int32_t)eax) goto loc_00104EF7; /* jle: less or equal (signed <=) */

    MEM32(esi + 0x74) = eax;

loc_00104EF7: ;
    eax = MEM32(esi + 0x74);
    ebp = 0; /* xor self */
    if ((int32_t)eax <= 0) goto loc_00105028; /* jle: less or equal (signed <=) */

    PUSH32(esp, ebx);
    eax = esi + 0xA8;
    PUSH32(esp, edi);
    MEM32(esp + 0x10) = eax;
    ebx = esi + 0xD4;

loc_00104F16: ;
    ecx = MEM32(esp + 0x10);
    edi = MEM32(ecx);
    if (edi == 0) goto loc_00104FF6; /* je: equal / zero */

    eax = MEM32(edi + 0x98);
    if (eax == 0) goto loc_00104FF6; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x00104F3Cu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10)); /* fmul dword ptr [edi + 0x10] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ebx + -4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x14)); /* fmul dword ptr [edi + 0x14] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x18)); /* fmul dword ptr [edi + 0x18] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ebx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x1C)); /* fmul dword ptr [edi + 0x1c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0xC)); /* fmul dword ptr [edi + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ebx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00104F86u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(0x251F00)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x5C)); /* fmul dword ptr [edi + 0x5c] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x50)); /* fmul dword ptr [edi + 0x50] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ebx + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x60)); /* fmul dword ptr [edi + 0x60] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x54)); /* fmul dword ptr [edi + 0x54] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ebx + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x64)); /* fmul dword ptr [edi + 0x64] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x58)); /* fmul dword ptr [edi + 0x58] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ebx + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00104FC3u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x44)); /* fmul dword ptr [edi + 0x44] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x38)); /* fmul dword ptr [edi + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ebx + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x48)); /* fmul dword ptr [edi + 0x48] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x3C)); /* fmul dword ptr [edi + 0x3c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ebx + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x4C)); /* fmul dword ptr [edi + 0x4c] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x40)); /* fmul dword ptr [edi + 0x40] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(ebx + 0x28) = (float)fp_top(); fp_pop(); /* fstp */

loc_00104FF6: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ecx = esi;
    PUSH32(esp, 0x00104FFEu); RECOMP_ICALL_SAFE(0x001055E0u, _icall_esp); /* PrepareParticle__14GKeyedMaterialFi */ /* manual call 0x001055E0 */
    }

    edx = MEM32(esp + 0x10);
    eax = 0; /* xor self */
    MEM32(ebx + 0x5C) = eax;
    MEM32(ebx + 0x60) = eax;
    MEM32(ebx + 0x64) = eax;
    eax = MEM32(esi + 0x74);
    ebp++;
    edx = edx + 4;
    ebx = ebx + 0x90;
    MEM32(esp + 0x10) = edx;
    if ((int32_t)ebp < (int32_t)eax) goto loc_00104F16; /* jl: less (signed <) */

    POP32(esp, edi);
    POP32(esp, ebx);

loc_00105028: ;
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00104EA0); return; } /* ret */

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
/* 0x00104200  Process__5GWindFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00104200(void)
{
    avpe_verify_enter(0x00104200);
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

    esp = esp - 0x2C;
    fp_push(MEMF(0x2F68A0)); /* fld float */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x94)); /* fadd dword ptr [esi + 0x94] */
    PUSH32(esp, edi);
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    MEMF(esi + 0x94) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0010438B; /* jne: not equal / not zero */

    ebx = esi + 0x9C;
    ecx = ebx;
    edx = MEM32(ecx);
    eax = esi + 0x78;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(eax + 4) = edx;
    MEM32(eax + 8) = ecx;
    edx = esi + 0x50;
    ecx = MEM32(edx);
    edi = esi + 0x84;
    eax = edi;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(eax + 4) = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    MEM32(eax + 8) = edx;
    PUSH32(esp, 0x00104270u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x64)); /* fmul dword ptr [esi + 0x64] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x60)); /* fadd dword ptr [esi + 0x60] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0010428Au); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    PUSH32(esp, 0x00104297u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x001042A5u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(esp + 0x14)); /* fld float */
    PUSH32(esp, 0x001042AEu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    PUSH32(esp, 0x001042BCu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001042D7; /* jp: parity */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_001042D7: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    PUSH32(esp, 0x001042E1u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001042F8; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */

loc_001042F8: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x5C)); /* fmul dword ptr [esi + 0x5c] */
    MEM32(esi + 0x94) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x5C)); /* fmul dword ptr [esi + 0x5c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x88)); /* fadd dword ptr [esi + 0x88] */
    MEMF(esi + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00104326u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x74)); /* fmul dword ptr [esi + 0x74] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x70)); /* fadd dword ptr [esi + 0x70] */
    MEMF(esi + 0x90) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0010434F; /* jp: parity */

    MEM32(esi + 0x90) = 0x3A83126F;

loc_0010434F: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    PUSH32(esp, 0x00104359u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x6C)); /* fmul dword ptr [esi + 0x6c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x68)); /* fadd dword ptr [esi + 0x68] */
    MEMF(esi + 0x98) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00104420; /* jp: parity */

    MEM32(esi + 0x98) = 0x3DCCCCCD;
    goto loc_00104420;

loc_0010438B: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esi + 0x90)); /* fdiv dword ptr [esi + 0x90] */
    fp_push(MEMF(esi + 0x98)); /* fld float */
    PUSH32(esp, 0x001043A0u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    ebx = esi + 0x9C;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x84)); /* fmul dword ptr [esi + 0x84] */
    eax = ebx;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x88)); /* fmul dword ptr [esi + 0x88] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x8C)); /* fmul dword ptr [esi + 0x8c] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x78)); /* fmul dword ptr [esi + 0x78] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x7C)); /* fmul dword ptr [esi + 0x7c] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x80)); /* fmul dword ptr [esi + 0x80] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x34)); /* fld float */
    MEM32(eax) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x28);
    MEM32(eax + 4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x2C);
    MEM32(eax + 8) = ecx;

loc_00104420: ;
    fp_push(MEMF(0x2F68A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xEC)); /* fadd dword ptr [esi + 0xec] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    MEMF(esi + 0xEC) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0xE8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0xe8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001045C2; /* jne: not equal / not zero */

    edi = esi + 0xF4;
    eax = edi;
    ecx = MEM32(eax);
    edx = esi + 0xD0;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = ecx;
    MEM32(edx + 8) = eax;
    ecx = esi + 0xA8;
    eax = MEM32(ecx);
    ebp = esi + 0xDC;
    edx = ebp;
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(edx + 4) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    MEM32(edx + 8) = ecx;
    PUSH32(esp, 0x0010448Du); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xBC)); /* fmul dword ptr [esi + 0xbc] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xB8)); /* fadd dword ptr [esi + 0xb8] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x001044ADu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    PUSH32(esp, 0x001044BAu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x001044C8u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(esp + 0x14)); /* fld float */
    PUSH32(esp, 0x001044D1u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    PUSH32(esp, 0x001044DFu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001044FA; /* jp: parity */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_001044FA: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    PUSH32(esp, 0x00104504u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0010451B; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */

loc_0010451B: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xB4)); /* fmul dword ptr [esi + 0xb4] */
    MEM32(esi + 0xEC) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    MEMF(ebp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xB4)); /* fmul dword ptr [esi + 0xb4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xE0)); /* fadd dword ptr [esi + 0xe0] */
    MEMF(esi + 0xE0) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00104551u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xCC)); /* fmul dword ptr [esi + 0xcc] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xC8)); /* fadd dword ptr [esi + 0xc8] */
    MEMF(esi + 0xE8) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00104580; /* jp: parity */

    MEM32(esi + 0xE8) = 0x3A83126F;

loc_00104580: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    PUSH32(esp, 0x0010458Au); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xC4)); /* fmul dword ptr [esi + 0xc4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xC0)); /* fadd dword ptr [esi + 0xc0] */
    MEMF(esi + 0xF0) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0010465D; /* jp: parity */

    MEM32(esi + 0xF0) = 0x3DCCCCCD;
    goto loc_0010465D;

loc_001045C2: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esi + 0xE8)); /* fdiv dword ptr [esi + 0xe8] */
    fp_push(MEMF(esi + 0xF0)); /* fld float */
    PUSH32(esp, 0x001045D7u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    edi = esi + 0xF4;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xDC)); /* fmul dword ptr [esi + 0xdc] */
    edx = edi;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xE0)); /* fmul dword ptr [esi + 0xe0] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xE4)); /* fmul dword ptr [esi + 0xe4] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xD0)); /* fmul dword ptr [esi + 0xd0] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xD4)); /* fmul dword ptr [esi + 0xd4] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xD8)); /* fmul dword ptr [esi + 0xd8] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0x34)); /* fld float */
    MEM32(edx) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    MEM32(edx + 4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    MEM32(edx + 8) = eax;

loc_0010465D: ;
    fp_push(MEMF(ebx)); /* fld float */
    edx = esi + 0x34;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    ecx = edx;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 8)); /* fld float */
    edi = MEM32(esp + 0x28);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 8)); /* fadd dword ptr [ebx + 8] */
    MEM32(ecx) = eax;
    MEM32(ecx + 4) = edi;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(esp + 0x2C);
    MEM32(ecx + 8) = ebx;
    ecx = esi + 0x40;
    ebp = ecx;
    MEM32(ebp) = eax;
    MEM32(ebp + 4) = edi;
    MEM32(ebp + 8) = ebx;
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_001046BF; /* jp: parity */

    fp_push(MEMF(esi + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_001046F9; /* jnp: not parity */

loc_001046BF: ;
    fp_push(MEMF(ecx + 8)); /* fld float */
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_push(MEMF(ecx)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    g_fp_stack[(g_fp_top + 3) & 7] = fp_top(); fp_pop(); /* fstp st(3) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 4)); /* fmul dword ptr [ecx + 4] */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 8)); /* fmul dword ptr [ecx + 8] */
    MEMF(ecx + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_001046F9: ;
    fp_push(MEMF(edx)); /* fld float */
    POP32(esp, edi);
    fp_push(MEMF(esi + 0x38)); /* fld float */
    SET_LO8(eax, 0); /* xor self */
    fp_top() = -fp_top(); /* fchs */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esi + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x2C;
    esp += 4; { avpe_verify_exit(0x00104200); return; } /* ret */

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

/* 0x000F1910  GWind::Create (generated: tools/classgen.py) */
void sub_000F1910(void)
{
    avpe_verify_enter(0x000F1910);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x100, classgen::CallConstructor{0x001040D0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000F1910, r);
    ret(r, 12);
    avpe_verify_exit(0x000F1910);
}

/* 0x000F1960  GWind::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F1960(void)
{
    avpe_verify_enter(0x000F1960);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7488}, 0x00014250), 4);
    avpe_verify_exit(0x000F1960);
}

/* 0x001041D0  GWind::~GWind() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001041D0(void)
{
    avpe_verify_enter(0x001041D0);
    uint32_t self = reg(ECX);
    m32(self) = 0x211634;   /* GWind vtable */
    m32(self) = 0x250D54;   /* GObject vtable */
    if (!g_ClassTableBuild()) {
        m32(0x2F67E4) = 0;
    }
    ret(self, 4);
    avpe_verify_exit(0x001041D0);
}

/* 0x00104710  GWind::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00104710[] = {
    {AVPE_STR(0x00212DCC, "Intensity.X"), 4, 1, 0x50, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212DC0, "Intensity.Y"), 4, 1, 0x54, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212DB4, "Intensity.Z"), 4, 1, 0x58, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00242F68, "Variance"), 4, 1, 0x5C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212DAC, "VarBias"), 4, 1, 0x60, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212D9C, "VarBiasRange"), 4, 1, 0x64, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212D90, "LERPBias"), 4, 1, 0x68, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212D80, "LERPBiasRange"), 4, 1, 0x6C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212D74, "LERPTime"), 4, 1, 0x70, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212D64, "LERPTimeRange"), 4, 1, 0x74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212D54, "Intensity2.X"), 4, 1, 0xA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212D44, "Intensity2.Y"), 4, 1, 0xAC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212D34, "Intensity2.Z"), 4, 1, 0xB0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212D28, "Variance2"), 4, 1, 0xB4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212D1C, "VarBias2"), 4, 1, 0xB8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212D0C, "VarBiasRange2"), 4, 1, 0xBC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212D00, "LERPBias2"), 4, 1, 0xC0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212CF0, "LERPBiasRange2"), 4, 1, 0xC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212CE4, "LERPTime2"), 4, 1, 0xC8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212CD4, "LERPTimeRange2"), 4, 1, 0xCC, AVPE_STR(0x0021637C, "float")},
};
void sub_00104710(void)
{
    avpe_verify_enter(0x00104710);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0010471E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00104710);
    ret(n, 4);
    avpe_verify_exit(0x00104710);
}

/* 0x0016F3F0  static initialiser: GWind class id = GObject::AddClassId("GWind", Create, 0x8008000, ...) */
void sub_0016F3F0(void)
{
    avpe_verify_enter(0x0016F3F0);
    m32(0x002F7488) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002139E8, "GWind"), 0x000F1910, 0x8008000, 0x002CCA54});
    ret_void(0);
    avpe_verify_exit(0x0016F3F0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
