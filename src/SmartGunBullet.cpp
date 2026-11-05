/* AVPE-INDEX BEGIN
 * SmartGunBullet.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, filled-xbox 1, sinit-class 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0008AB80  GSmartGunBullet::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0008ABD0  sub_0008ABD0                                             [verified] [pops 0]
 *   0x0008ABE0  GSmartGunBullet::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0008AC30  GSmartGunBullet::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x0008ACA0  GSmartGunBullet::OnTargetDead()                          [lifted]  [in: ecx; pops 0]
 *   0x0008AF80  GSmartGunBullet::OnCollision(HGOBJECT, bool)             [lifted]  [in: ecx; pops 8]
 *   0x0008B060  GSmartGunBullet::GetCenterDistSq(GUnit *)                [verified] [in: eax,esi; pops 0]
 *   0x00166A20  sub_00166A20                                             [verified] [pops 0]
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
/* 0x0008ACA0  OnTargetDead__15GSmartGunBulletFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0008ACA0(void)
{
    avpe_verify_enter(0x0008ACA0);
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

    esp = esp - 0x34;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0x10C);
    edx = MEM32(ebp);
    ecx = eax;
    ecx = ecx >> 0x10;
    ebx = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x1C) = eax;
    eax = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebp;
    MEM32(esp + 0x1C) = eax;
    { uint32_t _icall_target = MEM32(edx + 0xD4); PUSH32(esp, 0x0008ACCFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008ACC9u); } /* indirect call */
    }

    if (ebx == 0) goto loc_0008AF76; /* je: equal / zero */

    eax = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x20); PUSH32(esp, 0x0008ACDEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008ACDBu); } /* indirect call */
    }

    MEM32(esp + 0x20) = eax;
    if (eax == ebx) goto loc_0008AF76; /* je: equal / zero */

    edx = MEM32(ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0008ACF4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008ACF1u); } /* indirect call */
    }

    edi = eax;
    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0008ACFEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008ACFBu); } /* indirect call */
    }

    edx = MEM32(ebx);
    ecx = ebx;
    MEM32(esp + 0x1C) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0008AD09u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008AD06u); } /* indirect call */
    }

    edx = MEM32(0x206C6C);
    ecx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x20);
    PUSH32(esp, edx);
    esi = esp + 0x1C;
    MEM32(esp + 0x2C) = eax;
    PUSH32(esp, 0x0008AD26u); RECOMP_ICALL_SAFE(0x0008CA80u, _icall_esp); /* manual call 0x0008CA80 */
    }

    fp_push(MEMF(edi + 8)); /* fld float */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0008AD34u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0008AD53; /* jp: parity */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_0008AD53: ;
    eax = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x18);
    edx = MEM32(esp + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0008AD67u); RECOMP_ICALL_SAFE(0x00027270u, _icall_esp); /* manual call 0x00027270 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0008AD7E; /* je: equal / zero */

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xB4); PUSH32(esp, 0x0008AD76u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008AD70u); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x34;
    esp += 4; { avpe_verify_exit(0x0008ACA0); return; } /* ret */

loc_0008AD7E: ;
    eax = MEM32(esp + 0x28);
    esi = MEM32(eax + 0x40);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    edi = esp + 0x1C;
    PUSH32(esp, 0x0008AD93u); RECOMP_ABI_CALL(0x0007E5C0u, lfn(0x0007E5C0u)); /* call 0x0007E5C0 */

    ecx = ZX16(MEM16(esp + 0x12));
    ecx = MEM32(ecx * 4 + 0x289E40);
    if (ecx == 0) goto loc_0008AF74; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0008ADACu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008ADA9u); } /* indirect call */
    }

    ecx = MEM32(ebp + 0x190);
    edi = MEM32(esp + 0x24);
    MEM32(esp + 0x28) = eax;
    eax = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x20);
    PUSH32(esp, ecx);
    esi = esp + 0x1C;
    ecx = edi;
    PUSH32(esp, 0x0008ADCFu); RECOMP_ICALL_SAFE(0x0008CA80u, _icall_esp); /* manual call 0x0008CA80 */
    }

    edx = MEM32(esp + 0x14);
    eax = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x30);
    ecx = edi;
    PUSH32(esp, 0x0008ADE4u); RECOMP_ICALL_SAFE(0x00027320u, _icall_esp); /* manual call 0x00027320 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0008ADEDu); RECOMP_ICALL_SAFE(0x00027270u, _icall_esp); /* manual call 0x00027270 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0008ADFE; /* je: equal / zero */

    ecx = MEM32(esp + 0x10);
    MEM32(esp + 0x20) = ecx;
    goto loc_0008AF64;

loc_0008ADFE: ;
    eax = MEM32(0x2F6958);
    if (eax != 0) goto loc_0008AE0C; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008AE0Cu); RECOMP_ICALL_SAFE(0x00089BB0u, _icall_esp); /* manual call 0x00089BB0 */
    }

loc_0008AE0C: ;
    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xCC); PUSH32(esp, 0x0008AE16u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008AE10u); } /* indirect call */
    }

    esi = MEM32(eax + 0x310);
    eax = MEM32(ebp + 0x10C);
    SET_LO16(ecx, LO16(eax));
    MEM32(esp + 0x3C) = eax;
    eax = 0; /* xor self */
    edx = esp + 0x34;
    PUSH32(esp, edx);
    PUSH32(esp, 0x2FAA0);
    MEM16(esp + 0x3C) = LO16(ecx);
    MEM32(esp + 0x40) = 0xC000E;
    MEM32(esp + 0x48) = eax;
    MEM32(0x305C08) = eax;
    eax = MEM32(esi + 0xF8);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    edi = MEM32(0x2CC2F8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x305C04);
    PUSH32(esp, 0x0008AE63u); RECOMP_ICALL_SAFE(0x000DD2B0u, _icall_esp); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */ /* manual call 0x000DD2B0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0008AF64; /* je: equal / zero */

    fp_push(MEMF(esi + 0xF8)); /* fld float */
    eax = MEM32(esp + 0x1C);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    ecx = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEM32(esp + 0x1C) = ecx;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x40)); /* fsub dword ptr [ebx + 0x40] */
    fp_push(MEMF(eax + 4)); /* fld float */
    eax = MEM32(0x305C08);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x44)); /* fsub dword ptr [ebx + 0x44] */
    MEM32(esp + 0x30) = eax;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if ((int32_t)eax <= 0) goto loc_0008AF64; /* jle: less or equal (signed <=) */

    goto loc_0008AEC0;

loc_0008AEB5: ;
    eax = MEM32(0x305C08);
    ecx = MEM32(esp + 0x1C);
    edi = edi;

loc_0008AEC0: ;
    eax--;
    if ((int32_t)ecx > (int32_t)eax) goto loc_0008AED4; /* jg: greater (signed >) */

    if ((int32_t)ecx < 0) goto loc_0008AED4; /* jl: less (signed <) */

    edx = MEM32(0x305C04);
    eax = edx + ecx * 4;
    goto loc_0008AED9;

loc_0008AED4: ;
    eax = 0x305C10;

loc_0008AED9: ;
    edi = MEM32(eax);
    eax = edi;
    eax = eax >> 0x10;
    ecx = MEM32(eax * 4 + 0x289E40);
    edx = MEM32(ecx);
    MEM32(esp + 0x28) = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0008AEF0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008AEEDu); } /* indirect call */
    }

    ecx = MEM32(esp + 0x18);
    esi = eax;
    eax = MEM32(esp + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x2C);
    eax = esi;
    PUSH32(esp, 0x0008AF07u); RECOMP_ICALL_SAFE(0x00027320u, _icall_esp); /* manual call 0x00027320 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0008AF10u); RECOMP_ICALL_SAFE(0x00027270u, _icall_esp); /* manual call 0x00027270 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0008AF4F; /* je: equal / zero */

    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x40)); /* fsub dword ptr [ebx + 0x40] */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x44)); /* fsub dword ptr [ebx + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0008AF4D; /* jp: parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x2C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x2c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0008AF4D; /* jne: not equal / not zero */

    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x20) = edi;
    goto loc_0008AF4F;

loc_0008AF4D: ;
    fp_pop(); /* fstp st(0) */

loc_0008AF4F: ;
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x30);
    eax++;
    MEM32(esp + 0x1C) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0008AEB5; /* jl: less (signed <) */

loc_0008AF64: ;
    eax = MEM32(esp + 0x20);
    edx = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0xD4); PUSH32(esp, 0x0008AF74u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008AF6Eu); } /* indirect call */
    }

loc_0008AF74: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_0008AF76: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x34;
    esp += 4; { avpe_verify_exit(0x0008ACA0); return; } /* ret */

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
/* 0x0008AF80  OnCollision__15GSmartGunBulletF8HGOBJECTb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0008AF80(void)
{
    avpe_verify_enter(0x0008AF80);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x180);
    if ((int32_t)eax <= 0) goto loc_0008AF95; /* jle: less or equal (signed <=) */

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, ecx);
    esp += 12; { avpe_verify_exit(0x0008AF80); return; } /* ret 8 */

loc_0008AF95: ;
    SET_LO8(eax, MEM8(edi + 0x194));
    PUSH32(esp, esi);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0008B016; /* je: equal / zero */

    eax = MEM32(edi + 0xDC);
    ecx = eax;
    ecx = ecx >> 0x10;
    MEM32(esp + 8) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    if (eax == 0) goto loc_0008B04A; /* je: equal / zero */

    edx = MEM32(esp + 0x10);
    edx = edx >> 0x10;
    esi = MEM32(edx * 4 + 0x289E40);
    if (esi != 0) goto loc_0008AFE9; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x14);
    ecx = MEM32(edi + 0xDC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = edi;
    PUSH32(esp, 0x0008AFE3u); RECOMP_ICALL_SAFE(0x0008A2F0u, _icall_esp); /* OnCollision__14GAvPProjectileF8HGOBJECTb */ /* manual call 0x0008A2F0 */
    }

    POP32(esp, esi);
    POP32(esp, edi);
    POP32(esp, ecx);
    esp += 12; { avpe_verify_exit(0x0008AF80); return; } /* ret 8 */

loc_0008AFE9: ;
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008AFF0u); RECOMP_ICALL_SAFE(0x0008B060u, _icall_esp); /* GetCenterDistSq__15GSmartGunBulletFP5GUnit */ /* manual call 0x0008B060 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x198)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edi + 0x198] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0008B044; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x14);
    fp_pop(); /* fstp st(0) */
    eax = MEM32(esp + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    ecx = edi;
    PUSH32(esp, 0x0008B010u); RECOMP_ICALL_SAFE(0x0008A2F0u, _icall_esp); /* OnCollision__14GAvPProjectileF8HGOBJECTb */ /* manual call 0x0008A2F0 */
    }

    POP32(esp, esi);
    POP32(esp, edi);
    POP32(esp, ecx);
    esp += 12; { avpe_verify_exit(0x0008AF80); return; } /* ret 8 */

loc_0008B016: ;
    SET_LO8(eax, MEM8(esp + 0x14));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0008B04A; /* je: equal / zero */

    ecx = MEM32(esp + 0x10);
    if (ecx != MEM32(edi + 0xDC)) goto loc_0008B04A; /* jne: not equal / not zero */

    edx = ZX16(MEM16(esp + 0x12));
    esi = MEM32(edx * 4 + 0x289E40);
    eax = edi;
    MEM8(edi + 0x194) = 1;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008B044u); RECOMP_ICALL_SAFE(0x0008B060u, _icall_esp); /* GetCenterDistSq__15GSmartGunBulletFP5GUnit */ /* manual call 0x0008B060 */
    }

loc_0008B044: ;
    MEMF(edi + 0x198) = (float)fp_top(); fp_pop(); /* fstp */

loc_0008B04A: ;
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, ecx);
    esp += 12; { avpe_verify_exit(0x0008AF80); return; } /* ret 8 */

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

/* 0x0008AB80  GSmartGunBullet::Create (generated: tools/classgen.py) */
void sub_0008AB80(void)
{
    avpe_verify_enter(0x0008AB80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1A0, classgen::BaseThenVtable{0x000D8450, AVPE_REGS2(EAX, EDI), 0x002309D4});
    avpe_probe_note_va(0x0008AB80, r);
    ret(r, 12);
    avpe_verify_exit(0x0008AB80);
}

/* 0x0008ABD0  returns GTrailBullet's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0008ABD0(void)
{
    avpe_verify_enter(0x0008ABD0);
    ret(m32(0x00305C40), 0);
    avpe_verify_exit(0x0008ABD0);
}

/* 0x0008ABE0  GSmartGunBullet::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008ABE0(void)
{
    avpe_verify_enter(0x0008ABE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C44, 0x00305C40, 0x00305C3C, 0x00305C34, 0x002F6CD8, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0008ABE0);
}

/* 0x0008AC30  GSmartGunBullet::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0008AC30[] = {
    {AVPE_STR(0x00231304, "RetargetDeflection"), 4, 1, 0x190, AVPE_STR(0x0021637C, "float")},
};
void sub_0008AC30(void)
{
    avpe_verify_enter(0x0008AC30);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0008AC3D, 0x00089E40, 4, {pp});   /* SpecifyEditable__14GAvPProjectileFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0008AC30);
    ret(n, 4);
    avpe_verify_exit(0x0008AC30);
}

/* 0x0008B060  GSmartGunBullet::GetCenterDistSq(GUnit *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0008B060(void)
{
    avpe_verify_enter(0x0008B060);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t in_eax = reg(EAX);
    uint32_t in_ebx = reg(EBX);
    uint32_t in_edi = reg(EDI);
    uint32_t r8B06F = 0;
    m32(sp - 0x10) = in_ebx;
    uint32_t v8B064 = m32(in_eax + 0x3C);
    m32(sp - 0x14) = in_edi;
    { GuestFrame pushed(20); r8B06F = gcall_at(0x0008B074, 0x000D89E0, 0, {}, regs().set(EDI, sp - 0xC)); }   /* GPhysical::GetCenterPos(CVector &) */
    g_eax = r8B06F;
    ret_st0((((((double)mf(sp - 0x4) - (double)mf(v8B064 + 0x7C)) * ((double)mf(sp - 0x4) - (double)mf(v8B064 + 0x7C))) + (((double)mf(sp - 0x8) - (double)mf(v8B064 + 0x78)) * ((double)mf(sp - 0x8) - (double)mf(v8B064 + 0x78)))) + (((double)mf(sp - 0xC) - (double)mf(v8B064 + 0x74)) * ((double)mf(sp - 0xC) - (double)mf(v8B064 + 0x74)))), 0);
    avpe_verify_exit(0x0008B060);
}

/* 0x00166A20  static initialiser: GSmartGunBullet class id = GObject::AddClassId("GSmartGunBullet", Create, 0x4008000, ...) */
void sub_00166A20(void)
{
    avpe_verify_enter(0x00166A20);
    m32(0x00305C44) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00231318, "GSmartGunBullet"), 0x0008AB80, 0x4008000, 0x00288B98});
    ret_void(0);
    avpe_verify_exit(0x00166A20);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
