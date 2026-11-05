/* AVPE-INDEX BEGIN
 * malloc.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: filled 1
 * 1 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000D7270  GetHeapAvailable()                                       [lifted]  [in: ecx; pops 0; returns eax]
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
/* 0x000D7270  GetHeapAvailable__Fv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D7270(void)
{
    avpe_verify_enter(0x000D7270);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, esi);
    esi = ecx;
    fp_push(MEMF(esi + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000D72B0; /* jnp: not parity */

    fp_push(MEMF(esi + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F68A4)); /* fsub dword ptr [0x2f68a4] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEMF(esi + 0x2C) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000D72E4; /* jp: parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FC4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fc4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000D72E6; /* jne: not equal / not zero */

    MEM32(esi + 0x2C) = 0;

loc_000D72B0: ;
    eax = MEM32(esi + 8);
    if (eax == 0) goto loc_000D72EB; /* je: equal / zero */

loc_000D72B7: ;
    ecx = eax;
    PUSH32(esp, 0x000D72BEu); RECOMP_ABI_CALL(0x000D7270u, lfn(0x000D7270u)); /* GetHeapAvailable__Fv */

    if (eax != 0) goto loc_000D72B7; /* jne: not equal / not zero */

    if (MEM32(0x2F68D0) != 2) goto loc_000D72EB; /* jne: not equal / not zero */

    if (esi != MEM32(0x2F68CC)) goto loc_000D7335; /* jne: not equal / not zero */

loc_000D72D3: ;
    eax = MEM32(0x2F68C8);
    MEM32(0x2F68D0) = 0;
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000D7270); return; } /* ret */

loc_000D72E4: ;
    fp_pop(); /* fstp st(0) */

loc_000D72E6: ;
    eax = MEM32(esi + 0x10);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000D7270); return; } /* ret */

loc_000D72EB: ;
    SET_LO16(eax, MEM16(0x289E0C));
    MEM16(esi + 0x30) = LO16(eax);
    SET_LO16(eax, LO16(eax) + 1);
    MEM16(0x289E0C) = LO16(eax);
    eax = MEM32(esi);
    ecx = esi;
    MEM32(0x2F68C4) = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x28); PUSH32(esp, 0x000D730Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D7307u); } /* indirect call */
    }

    eax = MEM32(0x2F68D0);
    if (eax == 0) goto loc_000D72E6; /* je: equal / zero */

    if (eax != 1) goto loc_000D7330; /* jne: not equal / not zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000D731Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D731Cu); } /* indirect call */
    }

    eax = MEM32(0x2F68C8);
    MEM32(0x2F68D0) = 0;
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000D7270); return; } /* ret */

loc_000D7330: ;
    if (eax != 2) goto loc_000D72D3; /* jne: not equal / not zero */

loc_000D7335: ;
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000D7270); return; } /* ret */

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

