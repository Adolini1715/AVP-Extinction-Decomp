/* AVPE-INDEX BEGIN
 * TrailSystem.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 10, nearest 1, sinit-class 1
 * 12 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F1360  GTrailSystem::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000F13E0  GTrailSystem::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000F6930  GTrailSystem::~GTrailSystem()                            [lifted]  [in: ecx; pops 4]
 *   0x000F6970  GTrailSystem::Render()                                   [lifted]  [in: ecx; pops 0]
 *   0x000F72C0  GTrailSystem::Process()                                  [lifted]  [in: ecx; pops 0]
 *   0x000F7300  GTrailSystem::SpawnParticle(ParticleStub *)              [lifted]  [in: ecx; pops 4]
 *   0x000F73B0  GTrailSystem::UpdateParticle(ParticleStub *, float)      [lifted]  [in: ecx; pops 8]
 *   0x000F7530  GTrailSystem::DestroyParticle(ParticleStub *)            [verified] [pops 4]
 *   0x000F7580  GTrailSystem::PrepareParticle()                          [lifted]  [in: ecx; pops 0]
 *   0x000F79B0  GTrailSystem::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x000F7BA0  sub_000F7BA0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0016F2B0  sub_0016F2B0                                             [verified] [pops 0]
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
/* 0x000F7BA0  sub_000F7BA0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F7BA0(void)
{
    avpe_verify_enter(0x000F7BA0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F7BAAu); RECOMP_ICALL_SAFE(0x000D7C60u, _icall_esp); /* manual call 0x000D7C60 */
    }

    eax = MEM32(0x26B410);
    ebx = 0; /* xor self */
    MEM32(esi) = 0x2115AC;
    if (eax != ebx) goto loc_000F7BC6; /* jne: not equal / not zero */

    if (MEM32(esi + 0x64) == ebx) goto loc_000F7BC6; /* je: equal / zero */

    MEM32(0x2F6780) = MEM32(0x2F6780) + 1;

loc_000F7BC6: ;
    ecx = esi + 0xB0;
    MEM32(esi) = 0x2111E4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F7BD7u); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    if (MEM32(0x26B410) != ebx) goto loc_000F7CD5; /* jne: not equal / not zero */

    MEM32(esi + 0x88) = ebx;
    MEM32(esi + 0x8C) = ebx;
    MEM32(esi + 0x90) = ebx;
    MEM32(esi + 0x94) = ebx;
    MEM32(esi + 0x80) = ebx;
    MEM32(esi + 0xA8) = 1;
    MEM32(esi + 0x7C) = 0xFF7FFFFFu;
    MEM32(esi + 0x78) = ebx;
    MEM8(esi + 0x74) = LO8(ebx);
    MEM32(esi + 0x144) = ebx;
    MEM32(esi + 0x148) = ebx;
    MEM32(esi + 0x140) = ebx;
    MEM32(esi + 0x13C) = ebx;
    MEM32(esi + 0x130) = ebx;
    MEM32(esi + 0x134) = ebx;
    MEM32(esi + 0x138) = ebx;
    fp_push(MEMF(esi + 0x120)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F7CC1; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x124)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F7CC1; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x120)); /* fld float */
    PUSH32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esi + 0x124)); /* fdiv dword ptr [esi + 0x124] */
    PUSH32(esp, 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x10);
    edi = edi + 0xB4C00001u;
    eax = edi;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x1C);
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x000F7CA1u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_000F7CB4; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000F7CAFu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000F7CB4: ;
    MEM32(esi + 0x8C) = edi;
    MEM32(esi + 0x88) = eax;
    POP32(esp, edi);

loc_000F7CC1: ;
    ecx = esi;
    PUSH32(esp, 0x000F7CC8u); RECOMP_ABI_CALL(0x000F8E30u, lfn(0x000F8E30u)); /* PrepareTrail__14GTrailInstanceFv */

    eax = MEM32(esi + 0x14C);
    MEM32(eax * 4 + 0x2F67B4) = MEM32(eax * 4 + 0x2F67B4) + 1;

loc_000F7CD5: ;
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000F7BA0); return; } /* ret */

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
/* 0x000F6970  Render__12GTrailSystemFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F6970(void)
{
    avpe_verify_enter(0x000F6970);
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
    esp = esp - 0x144;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    PUSH32(esp, edi);
    MEM32(esp + 0x44) = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F698Au); RECOMP_ICALL_SAFE(0x000F2060u, _icall_esp); /* Render__15GParticleSystemFv */ /* manual call 0x000F2060 */
    }

    esi = MEM32(0x2F6830);
    if (esi == 0) goto loc_000F72AA; /* je: equal / zero */

    edi = esp + 0xC0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F69A4u); RECOMP_ABI_CALL(0x00115570u, lfn(0x00115570u)); /* call 0x00115570 */

    eax = MEM32(0x2F689C);
    MEM32(esp + 0x7C) = eax;
    if ((int32_t)MEM32(ebx + 0x1D8) < 2) goto loc_000F72AA; /* jl: less (signed <) */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F69BFu); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    ecx = MEM32(ebx + 0xD0);
    eax = 0; /* xor self */
    MEM32(esp + 0x78) = eax;
    if ((int32_t)ecx <= 0) goto loc_000F728C; /* jle: less or equal (signed <=) */

    goto loc_000F69E0;

loc_000F69E0: ;
    ecx = MEM32(ebx + 0xDC);
    eax = MEM32(ecx + eax * 4);
    eax = MEM32(eax + 0x80);
    MEM32(esp + 0x8C) = eax;
    if (eax == 0) goto loc_000F7275; /* je: equal / zero */

    eax = MEM32(eax);
    if ((int32_t)eax < 2) goto loc_000F7275; /* jl: less (signed <) */

    ecx = MEM32(ebx + 0x1D8);
    MEM32(esp + 0x10) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000F6A1B; /* jl: less (signed <) */

    MEM32(esp + 0x10) = ecx;

loc_000F6A1B: ;
    eax = MEM32(esp + 0x10);
    if ((int32_t)eax <= 0) goto loc_000F7275; /* jle: less or equal (signed <=) */

    edx = MEM32(ebx + 0x1D4);
    eax = MEM32(edx + 0x38);
    eax = MEM32(eax + 0x7C);
    ecx = 0; /* xor self */
    edi = 0xC02;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_000F6A43; /* je: equal / zero */

    ecx = 1;

loc_000F6A43: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_000F6A4A; /* je: equal / zero */

    ecx = ecx | 2;

loc_000F6A4A: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000F6A5C; /* je: equal / zero */

    edi = 0xC12;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_000F6A5C; /* je: equal / zero */

    edi = 0x1C12;

loc_000F6A5C: ;
    eax = 1;
    esi = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F6A68u); RECOMP_ICALL_SAFE(0x00130B80u, _icall_esp); /* manual call 0x00130B80 */
    }

    fp_push(MEMF(0x26AABC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    MEM16(0x2FA2DA) = LO16(edi);
    ecx = 0x17;
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM8(0x2FA2D9) = 0;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM8(0x2D3F98) = 1;
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000F6AB2; /* jnp: not parity */

    MEM32(0x2FA328) = 0x3F800000;
    MEM8(0x2D3F98) = 1;

loc_000F6AB2: ;
    ecx = MEM32(ebx + 0x1D4);
    edx = MEM32(ecx + 0x38);
    eax = MEM32(edx + 0x94);
    if (MEM32(0x2FA32C) == eax) goto loc_000F6AD5; /* je: equal / zero */

    MEM32(0x2FA32C) = eax;
    MEM8(0x2D3F98) = 1;

loc_000F6AD5: ;
    eax = MEM32(ebx + 0x144);
    ecx = MEM32(esp + 0x10);
    MEM32(0x2D3F90) = eax;
    eax = MEM32(esp + 0x8C);
    edi = MEM32(eax + 8);
    edi = edi - ecx;
    if ((((int32_t)(((uint32_t)(edi)))) >= 0)) goto loc_000F6AF4; /* jns: not sign (positive) */

    edi = edi + MEM32(eax);

loc_000F6AF4: ;
    edx = MEM32(eax + 0x10);
    ecx = MEM32(ebx + 0x1D0);
    esi = edi;
    esi = (uint32_t)((int32_t)esi * (int32_t)0x1C);
    esi = esi + edx;
    if (ecx == 0) goto loc_000F6B18; /* je: equal / zero */

    ebx = MEM32(ebx + 0x1D4);
    MEM32(esp + 0x28) = 1;
    goto loc_000F6B31;

loc_000F6B18: ;
    ebx = MEM32(eax);
    ecx = MEM32(esp + 0x44);
    eax = MEM32(ecx + 0x1D4);
    ebx = ebx << 6;
    MEM32(esp + 0x28) = 0xFFFFFFFFu;
    ebx = ebx + eax;

loc_000F6B31: ;
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    edx = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x18)); /* fsub dword ptr [esi + 0x18] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    edx--;
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x34)); /* fmul dword ptr [ebx + 0x34] */
    MEM32(esp + 0x18) = edx;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F6B52u); RECOMP_ICALL_SAFE(0x000EEE20u, _icall_esp); /* manual call 0x000EEE20 */
    }

    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    edx = esi + 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    ecx = esp + 0xC0;
    eax = esp + 0x1C;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F6B77u); RECOMP_ICALL_SAFE(0x000D6A50u, _icall_esp); /* manual call 0x000D6A50 */
    }

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x28)); /* fmul dword ptr [ebx + 0x28] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x2C)); /* fmul dword ptr [ebx + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esp + 0xF4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xF4);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(esp + 0x80) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEM32(esp + 0x54) = eax;
    MEMF(esp + 0xF8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xF8);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM32(esp + 0x84) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEM32(esp + 0x58) = ecx;
    ecx = MEM32(esp + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEMF(esp + 0x100) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x100);
    fp_push(MEMF(esi)); /* fld float */
    MEM32(esp + 0x8C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    MEM32(esp + 0x60) = edx;
    ecx = ebx + 0x10;
    MEMF(esp + 0xD0) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xD0);
    fp_push(MEMF(esi + 4)); /* fld float */
    MEM32(esp + 0x4C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    MEMF(esp + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xD4);
    fp_push(MEMF(esi + 8)); /* fld float */
    esi = MEM32(esp + 0xD0);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x28)); /* fsub dword ptr [esp + 0x28] */
    MEM32(esp + 0x94) = esi;
    esi = MEM32(esp + 0xD4);
    MEM32(esp + 0x98) = esi;
    MEMF(esp + 0xD8) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0xD8);
    MEM32(esp + 0x50) = eax;
    eax = esp + 0x134;
    MEM32(esp + 0x9C) = esi;
    MEM32(esp + 0x54) = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F6C87u); RECOMP_ICALL_SAFE(0x001156F0u, _icall_esp); /* manual call 0x001156F0 */
    }

    esi = eax;
    edx = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = esp + 0x124;
    ecx = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F6C9Cu); RECOMP_ICALL_SAFE(0x001156F0u, _icall_esp); /* manual call 0x001156F0 */
    }

    edx = eax;
    ecx = esi;
    eax = esp + 0x140;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F6CACu); RECOMP_ICALL_SAFE(0x00115520u, _icall_esp); /* manual call 0x00115520 */
    }

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x20)); /* fmul dword ptr [ebx + 0x20] */
    ecx = MEM32(eax);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    edx = MEM32(eax + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x24)); /* fmul dword ptr [ebx + 0x24] */
    MEM32(esp + 0xA0) = ecx;
    ecx = MEM32(eax + 8);
    MEM32(esp + 0xA4) = edx;
    edx = MEM32(eax + 0xC);
    eax = MEM32(esp + 0x10);
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEM32(esp + 0xA8) = ecx;
    MEM32(esp + 0xAC) = edx;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_000F7271; /* je: equal / zero */

    ecx = MEM32(esp + 0x28);
    ecx = ecx << 6;
    MEM32(esp + 0xF0) = ecx;
    MEM32(esp + 0x9C) = eax;
    goto loc_000F6D10;

loc_000F6D0A: ;
    edi = MEM32(esp + 0x28);
    edi = edi;

loc_000F6D10: ;
    ecx = MEM32(esp + 0x8C);
    eax = MEM32(ecx + 4);
    edi++;
    MEM32(esp + 0x28) = edi;
    if ((int32_t)edi < (int32_t)eax) goto loc_000F6D2F; /* jl: less (signed <) */

    MEM32(esp + 0x28) = 0;
    edi = MEM32(esp + 0x28);

loc_000F6D2F: ;
    edx = MEM32(ecx + 0x10);
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    eax = edi;
    edi = MEM32(esp + 0xF0);
    eax = (uint32_t)((int32_t)eax * (int32_t)0x1C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + edx + 0x18)); /* fsub dword ptr [eax + edx + 0x18] */
    eax = eax + edx;
    ebx = ebx + edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x34)); /* fmul dword ptr [ebx + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    edx = ecx;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    ecx = ecx & edx;
    MEM32(esp + 0x10) = ecx;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(0x251F00)); /* fld float */
    edx = ecx;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    edx = ~edx;
    edx = edx & ecx;
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0xE4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xE4);
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    MEM32(esp + 0x1C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0xC)); /* fmul dword ptr [eax + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0xE8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xE8);
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    MEM32(esp + 0x20) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0xC)); /* fmul dword ptr [eax + 0xc] */
    fp_push(MEMF(esp + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0xEC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xEC);
    MEM32(esp + 0x24) = ecx;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x28)); /* fmul dword ptr [ebx + 0x28] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x2C)); /* fmul dword ptr [ebx + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xE4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0xD8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xD8);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(esp + 0x38) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0xDC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(esp + 0xE0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax)); /* fld float */
    edx = MEM32(esp + 0xDC);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    esi = MEM32(esp + 0xE0);
    MEM32(esp + 0x3C) = edx;
    MEM32(esp + 0x40) = esi;
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    MEMF(esp + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0xB8);
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = MEM32(esp + 0xB4);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x30) = edi;
    MEM32(0x2FB7FC) = 0;
    MEMF(esp + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0xBC);
    fp_push(MEMF(esp + 0x54)); /* fld float */
    MEM32(esp + 0x34) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xD8)); /* fadd dword ptr [esp + 0xd8] */
    MEM32(esp + 0x54) = ecx;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    ecx = MEM32(esp + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    MEM32(esp + 0x58) = edx;
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    edx = MEM32(esp + 0xB8);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x40)); /* fadd dword ptr [esp + 0x40] */
    MEM32(0x2DFF8C) = ecx;
    MEM32(esp + 0x5C) = esi;
    MEM32(0x2DFF7C) = 0;
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2DFF80) = 0;
    fp_push(MEMF(esp + 0x48)); /* fld float */
    MEM32(esp + 0x48) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB4)); /* fadd dword ptr [esp + 0xb4] */
    eax = MEM32(0x2FB7F0);
    MEM32(0x2FB800) = eax;
    MEM32(0x2DFF84) = 0;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2DFF88) = 0;
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    MEM32(esp + 0x4C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x30)); /* fadd dword ptr [esp + 0x30] */
    ecx = 0xC;
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    MEM32(esp + 0x50) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x34)); /* fadd dword ptr [esp + 0x34] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x3C) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x2C) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x30) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xAC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x80);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax = MEM32(esp + 0x84);
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x88);
    MEM32(0x2D3FA0) = edx;
    edx = MEM32(esp + 0x18);
    MEM32(0x2D3FA8) = ecx;
    MEM32(0x2D3FA4) = eax;
    eax = MEM32(esp + 0x90);
    MEM32(0x2DFF8C) = edx;
    edx = MEM32(esp + 0x98);
    MEM32(0x2DFF88) = 0x3F800000;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x94);
    MEM32(0x2D3FD0) = eax;
    MEM32(0x2D3FD4) = ecx;
    MEM32(0x2D3FD8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x10)); /* fmul dword ptr [ebx + 0x10] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x14)); /* fmul dword ptr [ebx + 0x14] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x18)); /* fmul dword ptr [ebx + 0x18] */
    MEMF(esp + 0x118) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x1C)); /* fmul dword ptr [ebx + 0x1c] */
    MEMF(esp + 0x11C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 5) & 7]; fp_push(_t); } /* fld st(5) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    { double _t = g_fp_stack[(g_fp_top + 6) & 7]; fp_push(_t); } /* fld st(6) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    MEMF(esp + 0x104) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 6) & 7]; fp_push(_t); } /* fld st(6) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    MEMF(esp + 0x108) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 6) & 7]; fp_push(_t); } /* fld st(6) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xC)); /* fmul dword ptr [ebx + 0xc] */
    MEMF(esp + 0x10C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x60);
    fp_push(MEMF(esp + 0x104)); /* fld float */
    MEM32(esp + 0xA0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x64);
    MEM32(esp + 0xA4) = ecx;
    fp_pop(); /* fstp st(0) */
    ecx = MEM32(esp + 0x38);
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x80) = ecx;
    fp_push(MEMF(esp + 0x108)); /* fld float */
    ecx = MEM32(esp + 0x2C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x118)); /* fadd dword ptr [esp + 0x118] */
    MEM32(esp + 0x90) = ecx;
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x68);
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    MEM32(esp + 0xA8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x11C)); /* fadd dword ptr [esp + 0x11c] */
    edx = MEM32(esp + 0x3C);
    MEM32(esp + 0x84) = edx;
    edx = MEM32(esp + 0x30);
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x6C);
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 3) & 7]; g_fp_stack[(g_fp_top + 3) & 7] = _t; } /* fxch st(3) */
    MEM32(esp + 0xAC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x20)); /* fmul dword ptr [ebx + 0x20] */
    eax = MEM32(esp + 0x40);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(esp + 0x88) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x24)); /* fmul dword ptr [ebx + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    eax = MEM32(esp + 0x34);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(0x2DFF88) = 0x3F800000;
    ecx = 0xC;
    esi = 0x2DFF70;
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    edi = 0x2D4000;
    fp_push(MEMF(esp + 0x64)); /* fld float */
    MEM32(esp + 0x94) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    edx = MEM32(esp + 0x18);
    MEM32(esp + 0x98) = eax;
    MEM32(0x2D3F9C) = 4;
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2DFF8C) = (float)fp_top(); fp_pop(); /* fstp */
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D4000) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(0x2D4004) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = eax;
    eax = MEM32(esp + 0x38);
    MEM32(0x2D4008) = ecx;
    MEM32(0x2DFF88) = 0;
    MEM32(0x2DFF8C) = edx;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4030;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D4034) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x40);
    MEM32(0x2D4030) = eax;
    MEM32(0x2D4038) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F7264u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    MEM32(esp + 0x9C) = MEM32(esp + 0x9C) - 1;
    if ((((uint32_t)(MEM32(esp + 0x9C))) != 0)) goto loc_000F6D0A; /* jne: not equal / not zero */

loc_000F7271: ;
    ebx = MEM32(esp + 0x44);

loc_000F7275: ;
    eax = MEM32(esp + 0x78);
    ecx = MEM32(ebx + 0xD0);
    eax++;
    MEM32(esp + 0x78) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000F69E0; /* jl: less (signed <) */

loc_000F728C: ;
    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_000F72AA; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_000F72AA: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F6970); return; } /* ret */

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
/* 0x000F7300  SpawnParticle__12GTrailSystemFP12ParticleStub
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F7300(void)
{
    avpe_verify_enter(0x000F7300);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    ebx = ecx;
    eax = MEM32(ebx + 0x1D8);
    if ((int32_t)eax >= 2) goto loc_000F7320; /* jge: greater or equal (signed >=) */

    eax = MEM32(esp + 8);
    MEM32(eax + 0x80) = 0;
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000F7300); return; } /* ret 4 */

loc_000F7320: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    ecx = MEM32(ebp + 0x7C);
    if (TEST_Z(((uint32_t)(MEM8(ecx + 0x7C)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F739E; /* je: equal / zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0x1C);
    PUSH32(esp, esi);
    PUSH32(esp, 0x10);
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x000F733Fu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == 0) goto loc_000F7347; /* je: equal / zero */

    esi = eax;
    goto loc_000F7356;

loc_000F7347: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000F7351u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;
    esi = 0; /* xor self */

loc_000F7356: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x18);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x000F7364u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_000F7377; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000F7372u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000F7377: ;
    MEM32(eax + 0x10) = esi;
    edx = MEM32(ebx + 0x1D8);
    MEM32(eax + 4) = edx;
    MEM32(eax) = 0;
    MEM32(eax + 8) = 0;
    MEM32(eax + 0xC) = 0;
    MEM32(ebp + 0x80) = eax;
    POP32(esp, esi);

loc_000F739E: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000F7300); return; } /* ret 4 */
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
/* 0x000F73B0  UpdateParticle__12GTrailSystemFP12ParticleStubf
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F73B0(void)
{
    avpe_verify_enter(0x000F73B0);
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

    esp = esp - 0xC;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x14);
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0x80);
    if (esi == 0) goto loc_000F751A; /* je: equal / zero */

    fp_push(MEMF(esi + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FB0)); /* fsub dword ptr [0x251fb0] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEMF(esi + 0xC) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F73EC; /* jne: not equal / not zero */

    POP32(esp, esi);
    fp_pop(); /* fstp st(0) */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x000F73B0); return; } /* ret 8 */

loc_000F73EC: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x1CC)); /* fadd dword ptr [ecx + 0x1cc] */
    MEMF(esi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ecx + 0x1D0);
    if (eax == 0) goto loc_000F741D; /* je: equal / zero */

    edx = MEM32(esi + 4);
    eax = MEM32(esi + 8);
    edx--;
    if ((int32_t)eax >= (int32_t)edx) goto loc_000F751A; /* jge: greater or equal (signed >=) */

    ecx = MEM32(ecx + 0x1D8);
    ecx--;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_000F751A; /* jge: greater or equal (signed >=) */

loc_000F741D: ;
    ecx = MEM32(esi + 8);
    edx = ecx + -1;
    if ((int32_t)edx >= 0) goto loc_000F742B; /* jge: greater or equal (signed >=) */

    edx = MEM32(esi + 4);
    edx--;

loc_000F742B: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x1C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    eax = edx;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x1C);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x10);
    eax = eax + edi;
    ecx = ecx + edi;
    ebx = ebx + 0x64;
    ebp = MEM32(ebx);
    edi = ecx;
    MEM32(edi) = ebp;
    ebp = MEM32(ebx + 4);
    MEM32(edi + 4) = ebp;
    ebx = MEM32(ebx + 8);
    MEM32(edi + 8) = ebx;
    MEMF(ecx + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x10);
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 8)); /* fld float */
    ecx = eax + 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    eax = ecx;
    MEM32(eax) = edi;
    edi = MEM32(esp + 0x14);
    MEM32(eax + 4) = edi;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x18);
    MEM32(eax + 8) = edi;
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F74C2; /* jp: parity */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F74C2; /* jp: parity */

    fp_push(MEMF(ecx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000F74CB; /* jnp: not parity */

loc_000F74C2: ;
    eax = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F74C9u); RECOMP_ICALL_SAFE(0x00027360u, _icall_esp); /* manual call 0x00027360 */
    }

    goto loc_000F74F1;

loc_000F74CB: ;
    eax = MEM32(esi);
    if ((int32_t)eax <= 2) goto loc_000F74F1; /* jle: less or equal (signed <=) */

    edx--;
    if ((((int32_t)(((uint32_t)(edx)))) >= 0)) goto loc_000F74D7; /* jns: not sign (positive) */

    edx = edx + eax;

loc_000F74D7: ;
    eax = MEM32(esi + 0x10);
    edx = (uint32_t)((int32_t)edx * (int32_t)0x1C);
    edx = edx + eax + 0xC;
    eax = MEM32(edx);
    MEM32(ecx) = eax;
    eax = MEM32(edx + 4);
    MEM32(ecx + 4) = eax;
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;

loc_000F74F1: ;
    ebp = MEM32(esi);
    ebx = MEM32(esi + 8);
    eax = MEM32(esi + 4);
    ebp++;
    ecx = ebp;
    ebx++;
    POP32(esp, edi);
    MEM32(esi) = ebp;
    MEM32(esi + 8) = ebx;
    edx = ebx;
    POP32(esp, ebp);
    if ((int32_t)ecx < (int32_t)eax) goto loc_000F750F; /* jl: less (signed <) */

    ecx = eax + -1;
    MEM32(esi) = ecx;

loc_000F750F: ;
    if ((int32_t)edx < (int32_t)eax) goto loc_000F751A; /* jl: less (signed <) */

    MEM32(esi + 8) = 0;

loc_000F751A: ;
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x000F73B0); return; } /* ret 8 */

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
/* 0x000F7580  PrepareParticle__12GTrailSystemFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F7580(void)
{
    avpe_verify_enter(0x000F7580);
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
    esp = esp - 0x34;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x1D4);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    if (eax == ebx) goto loc_000F75A9; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000F75A9; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000F75A9: ;
    fp_push(MEMF(esi + 0x1C8)); /* fld float */
    MEM32(esi + 0x1D4) = ebx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(esi + 0x1D8) = ebx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000F79A0; /* jnp: not parity */

    fp_push(MEMF(esi + 0x1CC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000F79A0; /* jnp: not parity */

    fp_push(MEMF(esi + 0x1C8)); /* fld float */
    PUSH32(esp, 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esi + 0x1CC)); /* fdiv dword ptr [esi + 0x1cc] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x20);
    edi = edi + 0xB4C00001u;
    eax = edi;
    eax = eax << 6;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F761Bu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_000F762E; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F7629u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000F762E: ;
    edx = MEM32(esi + 0x1C4);
    fp_push(MEMF(0x251EF8)); /* fld float */
    fp_push(MEMF(esi + 0x1C8)); /* fld float */
    ecx = 0; /* xor self */
    MEM32(esi + 0x1D4) = eax;
    MEM32(esi + 0x1D8) = ebx;
    if (edx == ebx) goto loc_000F7658; /* je: equal / zero */

    ecx = MEM32(edx + 0x98);

loc_000F7658: ;
    fp_push(MEMF(0x251EF8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000F799C; /* jp: parity */

    goto loc_000F7670;

loc_000F766D: ;
    ebx = 0; /* xor self */

loc_000F7670: ;
    if (edx == ebx) goto loc_000F799C; /* je: equal / zero */

    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(edx + 0x88)); /* fdiv dword ptr [edx + 0x88] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    ebx = eax;
    ebx = (uint32_t)(((int32_t)(ebx)) >> ((0x1F) & 31u));
    eax = eax & ebx;
    MEM32(esp + 0x10) = eax;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    fp_push(MEMF(0x251F00)); /* fld float */
    ebx = eax;
    ebx = (uint32_t)(((int32_t)(ebx)) >> ((0x1F) & 31u));
    ebx = ~ebx;
    ebx = ebx & eax;
    MEM32(esp + 0xC) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    eax = edx;
    ebx = MEM32(eax);
    MEM32(esp + 0x20) = ebx;
    ebx = MEM32(eax + 4);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x2C)); /* fld float */
    MEM32(esp + 0x24) = ebx;
    ebx = MEM32(eax + 8);
    fp_push(MEMF(edx + 0x30)); /* fld float */
    eax = MEM32(eax + 0xC);
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x28) = ebx;
    eax = edx + 0x10;
    ebx = MEM32(eax);
    MEM32(esp + 0x30) = ebx;
    ebx = MEM32(eax + 4);
    MEM32(esp + 0x34) = ebx;
    ebx = MEM32(eax + 8);
    eax = MEM32(eax + 0xC);
    MEM32(esp + 0x3C) = eax;
    eax = MEM32(edx + 0x8C);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(edx + 0x38);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(edx + 0x44);
    MEM32(esp + 0x38) = ebx;
    MEM32(esp + 0x1C) = eax;
    if (ecx == 0) goto loc_000F784E; /* je: equal / zero */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 4)); /* fmul dword ptr [ecx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 8)); /* fmul dword ptr [ecx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0xC)); /* fmul dword ptr [ecx + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x10)); /* fmul dword ptr [ecx + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x14)); /* fmul dword ptr [ecx + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x18)); /* fmul dword ptr [ecx + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x38)); /* fadd dword ptr [esp + 0x38] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x1C)); /* fmul dword ptr [ecx + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x2C)); /* fmul dword ptr [ecx + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x30)); /* fmul dword ptr [ecx + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x8C)); /* fmul dword ptr [ecx + 0x8c] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x38)); /* fmul dword ptr [ecx + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x44)); /* fmul dword ptr [ecx + 0x44] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F784E: ;
    eax = MEM32(esi + 0x1D8);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    ebx = MEM32(esi + 0x1D4);
    eax = eax << 6;
    eax = eax + ebx;
    ebx = MEM32(esp + 0x20);
    MEM32(eax) = ebx;
    ebx = MEM32(esp + 0x24);
    MEM32(eax + 4) = ebx;
    ebx = MEM32(esp + 0x28);
    MEM32(eax + 8) = ebx;
    ebx = MEM32(esp + 0x2C);
    MEM32(eax + 0xC) = ebx;
    eax = MEM32(esi + 0x1D8);
    ebx = MEM32(esi + 0x1D4);
    eax = eax << 6;
    eax = eax + ebx + 0x10;
    ebx = MEM32(esp + 0x30);
    MEM32(eax) = ebx;
    ebx = MEM32(esp + 0x34);
    MEM32(eax + 4) = ebx;
    ebx = MEM32(esp + 0x38);
    MEM32(eax + 8) = ebx;
    ebx = MEM32(esp + 0x3C);
    MEM32(eax + 0xC) = ebx;
    eax = MEM32(esi + 0x1D8);
    ebx = MEM32(esi + 0x1D4);
    eax = eax << 6;
    MEMF(eax + ebx + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x1D8);
    ebx = MEM32(esi + 0x1D4);
    eax = eax << 6;
    MEMF(eax + ebx + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x1D8);
    ebx = MEM32(esi + 0x1D4);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    eax = eax << 6;
    MEMF(eax + ebx + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x1D8);
    ebx = MEM32(esi + 0x1D4);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    eax = eax << 6;
    MEMF(eax + ebx + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x1D8);
    ebx = MEM32(esi + 0x1D4);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax = eax << 6;
    MEMF(eax + ebx + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x1D8);
    fp_push(MEMF(0x251F00)); /* fld float */
    ebx = MEM32(esi + 0x1D4);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x14)); /* fdiv dword ptr [esp + 0x14] */
    eax = eax << 6;
    MEMF(eax + ebx + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x1D8);
    ebx = MEM32(esi + 0x1D4);
    eax = eax << 6;
    MEM32(eax + ebx + 0x38) = edx;
    ebx = MEM32(esi + 0x1D8);
    ebx++;
    eax = ebx;
    MEM32(esi + 0x1D8) = ebx;
    if ((int32_t)eax >= (int32_t)edi) goto loc_000F799C; /* jge: greater or equal (signed >=) */

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x1CC)); /* fadd dword ptr [esi + 0x1cc] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0x88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 0x88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F798D; /* jne: not equal / not zero */

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x88)); /* fsub dword ptr [edx + 0x88] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x88)); /* fsub dword ptr [edx + 0x88] */
    edx = ecx;
    if (ecx == 0) goto loc_000F799C; /* je: equal / zero */

    ecx = MEM32(ecx + 0x98);

loc_000F798D: ;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000F766D; /* jnp: not parity */

loc_000F799C: ;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_000F79A0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F7580); return; } /* ret */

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

/* 0x000F1360  GTrailSystem::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000F1360(void)
{
    avpe_verify_enter(0x000F1360);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1E0, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000F1388, 0x000F1CF0, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x211C34;   /* GTrailSystem vtable */
        if (!g_ClassTableBuild()) {
            m32(mem + 0x1C0) = 0;
            m32(mem + 0x1D4) = 0;
            m32(mem + 0x1D8) = 0;
            gcall_at(0x000F13BC, 0x000F7580, 0, {}, regs().set(ECX, mem).set(EDI, mem));   /* GTrailSystem::PrepareParticle() */
        }
        return mem;
    });
    avpe_probe_note_va(0x000F1360, r);
    ret(r, 12);
    avpe_verify_exit(0x000F1360);
}

/* 0x000F13E0  GTrailSystem::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F13E0(void)
{
    avpe_verify_enter(0x000F13E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7460, 0x002F7444, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F13E0);
}

/* 0x000F6930  GTrailSystem::~GTrailSystem() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000F6930(void)
{
    avpe_verify_enter(0x000F6930);
    uint32_t self = reg(ECX);
    uint32_t vF6944 = 0;
    uint32_t vF694E = 0;
    uint32_t vF6951 = 0;
    uint32_t vF6957 = 0;
    m32(self) = 0x211C34;   /* GTrailSystem vtable */
    if (!g_ClassTableBuild()) {
        vF6944 = m32(self + 0x1D4);
        if (vF6944) {
            vF694E = m32(vF6944 - 0x4);
            vF6951 = m32(vF694E + 0x8);
            m32(vF694E + 0x8) = 0;
            vF6957 = m32(vF6951);
            if (vF6957 > vF694E) {
                m32(vF6951) = vF694E;
            }
        }
        m32(self + 0x1D4) = 0;
    }
    { GuestFrame pushed(4); gcall_at(0x000F696A, 0x000F1F30, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GParticleSystem::~GParticleSystem() */
    ret(self, 4);
    avpe_verify_exit(0x000F6930);
}

/* 0x000F72C0  GTrailSystem::Process() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000F72C0(void)
{
    avpe_verify_enter(0x000F72C0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t rF72C3 = 0;
    uint32_t vF72D0 = 0;
    uint32_t rF72EE = 0;
    { GuestFrame pushed(4); rF72C3 = gcall_at(0x000F72C8, 0x000F2DC0, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GParticleSystem::Process() */
    if ((uint8_t)rF72C3 == 0) {
        vF72D0 = m32(self + 0x1C0);
        if (vF72D0) {
            m32(self + 0x1C4) = vF72D0;
            m32(self + 0x1C0) = 0;
            { GuestFrame pushed(4); rF72EE = gcall(m32(m32(self) + 0x98), 0, {}, regs().set(ECX, self).set(ESI, self)); }
        }
    } else {
        result = (((uint32_t)rF72C3 & 0xFFFFFF00) | 1);
    }
    if ((uint8_t)rF72C3 == 0 && !vF72D0) {
        result = ((uint32_t)0 & 0xFFFFFF00);
    }
    if ((uint8_t)rF72C3 == 0 && vF72D0) {
        result = ((uint32_t)rF72EE & 0xFFFFFF00);
    }
    ret(result, 0);
    avpe_verify_exit(0x000F72C0);
}

/* 0x000F7530  GTrailSystem::DestroyParticle(ParticleStub *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000F7530(void)
{
    avpe_verify_enter(0x000F7530);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t vF7547 = 0;
    uint32_t vF754E = 0;
    uint32_t vF7551 = 0;
    uint32_t vF7557 = 0;
    uint32_t vF7560 = 0;
    uint32_t vF7563 = 0;
    uint32_t vF7569 = 0;
    uint32_t vF7534 = m32(a0 + 0x80);
    if (vF7534) {
        m32(a0 + 0x80) = 0;
        vF7547 = m32(vF7534 + 0x10);
        if (vF7547) {
            vF754E = m32(vF7547 - 0x4);
            vF7551 = m32(vF754E + 0x8);
            m32(vF754E + 0x8) = 0;
            vF7557 = m32(vF7551);
            if (vF7557 > vF754E) {
                m32(vF7551) = vF754E;
            }
        }
        m32(vF7534 + 0x10) = 0;
        vF7560 = m32(vF7534 - 0x4);
        vF7563 = m32(vF7560 + 0x8);
        m32(vF7560 + 0x8) = 0;
        vF7569 = m32(vF7563);
        if (vF7569 > vF7560) {
            m32(vF7563) = vF7560;
        }
    } else {
        result = a0;
    }
    if (vF7534) {
        result = vF7560;
    }
    ret(result, 4);
    avpe_verify_exit(0x000F7530);
}

/* 0x000F79B0  GTrailSystem::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000F79B0[] = {
    {AVPE_STR(0x00213838, "pParticle"), 4, 33, 0x1C4, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00213824, "pParticleOverride"), 4, 33, 0x1C0, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00213810, "TrailSpan"), 4, 1, 0x1C8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213804, "TrailPeriod"), 4, 1, 0x1CC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002137F8, "Anchored"), 4, 1, 0x1D0, AVPE_STR(0x00216384, "int")},
};
void sub_000F79B0(void)
{
    avpe_verify_enter(0x000F79B0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000F79BE, 0x000F4F60, 4, {pp});   /* SpecifyEditable__15GParticleSystemFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000F79B0);
    ret(n, 4);
    avpe_verify_exit(0x000F79B0);
}

/* 0x0016F2B0  static initialiser: GTrailSystem class id = GObject::AddClassId("GTrailSystem", Create, 0x8008000, ...) */
void sub_0016F2B0(void)
{
    avpe_verify_enter(0x0016F2B0);
    m32(0x002F7460) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213A7C, "GTrailSystem"), 0x000F1360, 0x8008000, 0x002CCA7C});
    ret_void(0);
    avpe_verify_exit(0x0016F2B0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
