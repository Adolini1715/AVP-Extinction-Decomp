/* AVPE-INDEX BEGIN
 * ParticleSystem.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 8, filled-xbox 4, nearest 2, sinit-class 1
 * 15 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F0F40  GParticleSystem::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000F0F90  GParticleSystem::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000F1F30  GParticleSystem::~GParticleSystem()                      [verified] [in: ecx; pops 0]
 *   0x000F2040  sub_000F2040                                             [verified] [pops 0]
 *   0x000F2060  GParticleSystem::Render()                                [verified] [in: ecx; pops 0]
 *   0x000F29B0  sub_000F29B0                                             [lifted]  [in: eax,ecx; pops 0]
 *   0x000F2DC0  GParticleSystem::Process()                               [lifted]  [in: ecx; pops 0; returns eax]
 *   0x000F41D0  sub_000F41D0                                             [lifted]  [in: ecx,edi,edx,esi; pops 12]
 *   0x000F4210  sub_000F4210                                             [lifted]  [in: edi; pops 20]
 *   0x000F4B80  GParticleSystem::Eject(CRender *)                        [verified] [in: ecx; pops 4]
 *   0x000F4E00  GParticleSystem::PrepareEmitter()                        [verified] [in: ecx; pops 0]
 *   0x000F4F60  GParticleSystem::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4; returns eax]
 *   0x000F5810  sub_000F5810                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x000F5980  sub_000F5980                                             [lifted]  [in: ecx; pops 0]
 *   0x0016F1D0  sub_0016F1D0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/Particle.h"
using namespace avpe;

/* GParticleSystem: the functions it shares with GSplatterSystem (Particle.h) */
namespace avpe {
static const particle::SystemLayout GParticleSystem_Layout = {0x0021170C, 0xD0, 0x7C, 0xDC, 0x148};
}

extern "C" {

/* 0x000F4E00  GParticleSystem::PrepareEmitter() */
void sub_000F4E00(void)
{
    avpe_verify_enter(0x000F4E00);
    { GuestFrame f(0xC); particle::PrepareEmitter(reg(ECX), 0x84, 0x90, reg(ECX) + 0x98); }
    ret_void(0);
    avpe_verify_exit(0x000F4E00);
}

/* 0x000F1F30  GParticleSystem::~GParticleSystem() body */
void sub_000F1F30(void)
{
    avpe_verify_enter(0x000F1F30);
    { GuestFrame f(8); particle::DestructSystem(reg(ECX), GParticleSystem_Layout); }
    ret_void(0);
    avpe_verify_exit(0x000F1F30);
}

/* 0x000F2060  GParticleSystem::Render() (returns al = 0) */
void sub_000F2060(void)
{
    avpe_verify_enter(0x000F2060);
    static const particle::RenderLayout L = {0xD0, 0xDC, 0x144};
    uint32_t r;
    { particle::AlignedFrame f(0x364, 0xC); r = particle::RenderParticles(reg(ECX), L); }
    ret(r, 0);
    avpe_verify_exit(0x000F2060);
}

/* 0x000F41D0  GParticleSystem::ForceSpawn(.., ParticleDef *) */
void sub_000F41D0(void)
{
    avpe_verify_enter(0x000F41D0);
    uint32_t r = particle::ForceSpawnDef(reg(ESI), reg(ECX), reg(EDX), reg(EDI), arg(0), arg(1), arg(2), reg(EAX));
    ret(r, 12);
    avpe_verify_exit(0x000F41D0);
}

/* 0x000F4B80  GParticleSystem::Eject(CRender *) */
void sub_000F4B80(void)
{
    avpe_verify_enter(0x000F4B80);
    static const particle::EjectLayout L = {true, 0xE4, 0x138, 0x148, 0x84};
    uint32_t a0 = arg(0), r;
    { particle::AlignedFrame f(0x94, 0xC); r = particle::Eject(reg(ECX), a0, L); }
    ret(r, 4);
    avpe_verify_exit(0x000F4B80);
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
/* 0x000F5810  sub_000F5810
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F5810(void)
{
    avpe_verify_enter(0x000F5810);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F5819u); RECOMP_ICALL_SAFE(0x000D7C60u, _icall_esp); /* manual call 0x000D7C60 */
    }

    eax = MEM32(0x26B410);
    MEM32(edi) = 0x2115AC;
    if (eax != 0) goto loc_000F5835; /* jne: not equal / not zero */

    eax = MEM32(edi + 0x64);
    if (eax == 0) goto loc_000F5835; /* je: equal / zero */

    MEM32(0x2F6780) = MEM32(0x2F6780) + 1;

loc_000F5835: ;
    ecx = edi + 0x140;
    MEM32(edi) = 0x210EF4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F5846u); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    eax = MEM32(0x26B410);
    if (eax != 0) goto loc_000F5975; /* jne: not equal / not zero */

    fp_push(MEMF(edi + 0x7C)); /* fld float */
    MEM32(edi + 0x74) = 0;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(edi + 0x80) = 0;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F587B; /* jp: parity */

    MEM32(edi + 0x7C) = 0x40000000;

loc_000F587B: ;
    eax = MEM32(edi + 0x78);
    if (eax == 0) goto loc_000F596E; /* je: equal / zero */

    edx = MEM32(eax);
    esi = edi + 0xA0;
    ecx = esi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0xC);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(ecx + 0xC) = eax;
    PUSH32(esp, 0x000F58AFu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    eax = MEM32(edi + 0x78);
    fp_push(MEMF(eax + 0x10)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xA4)); /* fadd dword ptr [edi + 0xa4] */
    MEMF(edi + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xA8)); /* fadd dword ptr [edi + 0xa8] */
    MEMF(edi + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0xC)); /* fsub dword ptr [eax + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xAC)); /* fadd dword ptr [edi + 0xac] */
    MEMF(edi + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, 0x000F5905u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    ebx = MEM32(edi + 0x78);
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    esi = ebx + 0x2C;
    PUSH32(esp, 0x000F5919u); RECOMP_ICALL_SAFE(0x00115620u, _icall_esp); /* manual call 0x00115620 */
    }

    MEMF(edi + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = ebx + 0x50;
    eax = MEM32(ebx);
    esi = edi + 0xDC;
    edx = esi;
    MEM32(edx) = eax;
    ecx = MEM32(ebx + 4);
    MEM32(edx + 4) = ecx;
    eax = MEM32(ebx + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(edx + 8) = eax;
    PUSH32(esp, 0x000F5944u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    eax = MEM32(edi + 0x78);
    MEM32(esi) = 0;
    MEM32(edi + 0xE0) = 0;
    fp_push(MEMF(eax + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x58)); /* fsub dword ptr [eax + 0x58] */
    POP32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xE4)); /* fadd dword ptr [edi + 0xe4] */
    MEMF(edi + 0xE4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_000F596E: ;
    ecx = edi;
    PUSH32(esp, 0x000F5975u); RECOMP_ABI_CALL(0x000F64B0u, lfn(0x000F64B0u)); /* PrepareParticle__15GStaticParticleFv */

loc_000F5975: ;
    eax = edi;
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000F5810); return; } /* ret */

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
/* 0x000F29B0  sub_000F29B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F29B0(void)
{
    avpe_verify_enter(0x000F29B0);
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
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    esi = ecx;
    MEM32(esi + 0x7C) = edi;
    fp_push(MEMF(edi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x8c] */
    ebx = 0x3F800000;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F29DC; /* jp: parity */

    fp_push(MEMF(edi + 0x88)); /* fld float */
    goto loc_000F2A13;

loc_000F29DC: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000F29E2u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    if (MEM32(edi + 0x90) == ebx) goto loc_000F29FF; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(MEMF(edi + 0x90)); /* fld float */
    PUSH32(esp, 0x000F29FFu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000F29FF: ;
    fp_push(MEMF(edi + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x88)); /* fsub dword ptr [edi + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x88)); /* fadd dword ptr [edi + 0x88] */

loc_000F2A13: ;
    MEMF(esi + 0x58) = (float)fp_top(); /* fst */
    MEM32(esi + 0x60) = 0;
    fp_push(MEMF(0x251F00)); /* fld float */
    eax = edi;
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    ecx = esi;
    MEMF(esi + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(eax);
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    fp_pop(); /* fstp st(0) */
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0xC);
    MEM32(ecx + 0xC) = eax;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    ecx = ZX8(HI8(eax));
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    edx = ZX8(LO8(eax));
    ebp = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = MEM32(0x2CC280);
    ecx = ecx + ebp;
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)eax >= 0) goto loc_000F2A8C; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F2A8C: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_push(MEMF(edi + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 8)); /* fsub dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edi + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x30)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x30] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F2ACD; /* jp: parity */

    fp_push(MEMF(edi + 0x2C)); /* fld float */
    goto loc_000F2AF5;

loc_000F2ACD: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000F2AD3u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    if (MEM32(edi + 0x34) == ebx) goto loc_000F2AEA; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(MEMF(edi + 0x34)); /* fld float */
    PUSH32(esp, 0x000F2AEAu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000F2AEA: ;
    fp_push(MEMF(edi + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x2C)); /* fsub dword ptr [edi + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x2C)); /* fadd dword ptr [edi + 0x2c] */

loc_000F2AF5: ;
    MEMF(esi + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = edi + 0x44;
    eax = esi + 0x28;
    ecx = edx;
    ebp = MEM32(ecx);
    ebx = eax;
    MEM32(ebx) = ebp;
    ebp = MEM32(ecx + 4);
    MEM32(ebx + 4) = ebp;
    ecx = MEM32(ecx + 8);
    MEM32(ebx + 8) = ecx;
    ecx = MEM32(0x2CC284);
    ecx = ecx + 0x30003;
    ebx = ZX8(HI8(ecx));
    ebx = MEM32(ebx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = ecx;
    ecx = ZX8(LO8(ecx));
    ebp = MEM32(ecx * 4 + 0x26AFA0);
    ecx = MEM32(0x2CC280);
    ebx = ebx + ebp;
    ecx = ecx + ebx;
    MEM32(0x2CC280) = ecx;
    ecx = ecx & 0xFFFFFF;
    MEM32(esp + 0x10) = ecx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)ecx >= 0) goto loc_000F2B60; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F2B60: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ecx = esi + 0x40;
    fp_push(MEMF(edx)); /* fld float */
    edx = edi + 0x5C;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x38)); /* fsub dword ptr [edi + 0x38] */
    ebx = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x3C)); /* fsub dword ptr [edi + 0x3c] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x2C)); /* fadd dword ptr [esi + 0x2c] */
    MEMF(esi + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x40)); /* fsub dword ptr [edi + 0x40] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x30)); /* fadd dword ptr [esi + 0x30] */
    MEMF(esi + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    ebp = MEM32(edx);
    MEM32(ebx) = ebp;
    ebp = MEM32(edx + 4);
    fp_pop(); /* fstp st(0) */
    MEM32(ebx + 4) = ebp;
    edx = MEM32(edx + 8);
    MEM32(ebx + 8) = edx;
    edx = MEM32(0x2CC284);
    edx = edx + 0x30003;
    ebx = ZX8(HI8(edx));
    ebx = MEM32(ebx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = edx;
    edx = ZX8(LO8(edx));
    ebp = MEM32(edx * 4 + 0x26AFA0);
    edx = MEM32(0x2CC280);
    ebx = ebx + ebp;
    edx = edx + ebx;
    MEM32(0x2CC280) = edx;
    edx = edx & 0xFFFFFF;
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)edx >= 0) goto loc_000F2BF5; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F2BF5: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_push(MEMF(edi + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x50)); /* fsub dword ptr [edi + 0x50] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x54)); /* fsub dword ptr [edi + 0x54] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x44)); /* fadd dword ptr [esi + 0x44] */
    MEMF(esi + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x58)); /* fsub dword ptr [edi + 0x58] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x48)); /* fadd dword ptr [esi + 0x48] */
    MEMF(esi + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(edi + 0x98);
    fp_pop(); /* fstp st(0) */
    if (edi == 0) goto loc_000F2D6A; /* je: equal / zero */

    ebx = esi + 0x10;
    eax = edi;
    edx = MEM32(eax);
    ecx = ebx;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(ecx + 0xC) = eax;
    PUSH32(esp, 0x000F2C5Au); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(edi + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x14)); /* fadd dword ptr [esi + 0x14] */
    MEMF(esi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 8)); /* fsub dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x18)); /* fadd dword ptr [esi + 0x18] */
    MEMF(esi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edi + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x30)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x30] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F2C95; /* jp: parity */

    fp_push(MEMF(edi + 0x2C)); /* fld float */
    goto loc_000F2CC5;

loc_000F2C95: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x000F2C9Fu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    if (MEM32(edi + 0x34) == 0x3F800000) goto loc_000F2CBA; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(MEMF(edi + 0x34)); /* fld float */
    PUSH32(esp, 0x000F2CBAu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000F2CBA: ;
    fp_push(MEMF(edi + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x2C)); /* fsub dword ptr [edi + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x2C)); /* fadd dword ptr [edi + 0x2c] */

loc_000F2CC5: ;
    MEMF(esi + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ebp = edi + 0x44;
    ebx = esi + 0x34;
    ecx = ebp;
    eax = MEM32(ecx);
    edx = ebx;
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    MEM32(edx + 4) = eax;
    ecx = MEM32(ecx + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(edx + 8) = ecx;
    PUSH32(esp, 0x000F2CECu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(ebp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x38)); /* fsub dword ptr [edi + 0x38] */
    ebp = edi + 0x5C;
    edx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = esi + 0x4C;
    fp_push(MEMF(edi + 0x48)); /* fld float */
    eax = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x3C)); /* fsub dword ptr [edi + 0x3c] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x38)); /* fadd dword ptr [esi + 0x38] */
    MEMF(esi + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x40)); /* fsub dword ptr [edi + 0x40] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x3C)); /* fadd dword ptr [esi + 0x3c] */
    MEMF(esi + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(edx);
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    fp_pop(); /* fstp st(0) */
    MEM32(eax + 4) = ecx;
    edx = MEM32(edx + 8);
    MEM32(eax + 8) = edx;
    PUSH32(esp, 0x000F2D3Au); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(ebp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x50)); /* fsub dword ptr [edi + 0x50] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x54)); /* fsub dword ptr [edi + 0x54] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x50)); /* fadd dword ptr [esi + 0x50] */
    MEMF(esi + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x58)); /* fsub dword ptr [edi + 0x58] */
    POP32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x54)); /* fadd dword ptr [esi + 0x54] */
    MEMF(esi + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    POP32(esp, ebp);
    fp_pop(); /* fstp st(0) */
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000F29B0); return; } /* ret */

loc_000F2D6A: ;
    edi = esi;
    ebx = MEM32(edi);
    edx = esi + 0x10;
    MEM32(edx) = ebx;
    ebx = MEM32(edi + 4);
    MEM32(edx + 4) = ebx;
    ebx = MEM32(edi + 8);
    edi = MEM32(edi + 0xC);
    MEM32(edx + 8) = ebx;
    MEM32(edx + 0xC) = edi;
    edx = MEM32(esi + 0x20);
    edi = MEM32(eax);
    MEM32(esi + 0x24) = edx;
    edx = esi + 0x34;
    MEM32(edx) = edi;
    edi = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = edi;
    MEM32(edx + 8) = eax;
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    esi = esi + 0x4C;
    MEM32(esi) = edx;
    MEM32(esi + 4) = eax;
    POP32(esp, edi);
    MEM32(esi + 8) = ecx;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000F29B0); return; } /* ret */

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
/* 0x000F4210  sub_000F4210
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F4210(void)
{
    avpe_verify_enter(0x000F4210);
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
    esp = esp - 0x138;
    fp_push(MEMF(0x251F00)); /* fld float */
    eax = MEM32(ebp + 0xC);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x14)); /* fsub dword ptr [ebp + 0x14] */
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 0x10);
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, esi);
    if ((int32_t)eax <= 0) goto loc_000F4B76; /* jle: less or equal (signed <=) */

    esi = MEM32(ebp + 8);
    eax = MEM32(esi + 0x84);
    if (eax == 0) goto loc_000F4B76; /* je: equal / zero */

    ecx = MEM32(esi + 0x7C);
    fp_push((double)SMEM32(ecx * 4 + 0x2F678C)); /* fild */
    edx = MEM32(eax + 0x64);
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(ecx * 4 + 0x26AD44)); /* fidiv dword ptr [ecx*4 + 0x26ad44] */
    MEM32(esp + 0x54) = edx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F4279; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251EF8)); /* fld float */
    goto loc_000F428E;

loc_000F4279: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F428E; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251F00)); /* fld float */

loc_000F428E: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(ebp + 0xC)); /* fimul dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x25209C)); /* fadd dword ptr [0x25209c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x40);
    eax = eax + 0xB4C00000u;
    fp_pop(); /* fstp st(0) */
    MEM32(ebp + 0xC) = eax;
    if ((int32_t)eax > 0) goto loc_000F42D0; /* jg: greater (signed >) */

    if ((int32_t)ecx < 8) goto loc_000F42D0; /* jl: less (signed <) */

    MEM32(ebp + 0xC) = 1;
    eax = MEM32(ebp + 0xC);

loc_000F42D0: ;
    ecx = MEM32(esi + 0xD0);
    eax = eax + ecx;
    if ((int32_t)eax <= (int32_t)MEM32(esi + 0xD8)) goto loc_000F436F; /* jle: less or equal (signed <=) */

    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((2) & 31u));
    eax = eax + edx;
    MEM32(esi + 0xD8) = eax;
    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F4301u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == 0) goto loc_000F4309; /* je: equal / zero */

    edx = eax;
    goto loc_000F4318;

loc_000F4309: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F4313u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    edx = 0; /* xor self */

loc_000F4318: ;
    ecx = MEM32(esi + 0xD0);
    eax = 0; /* xor self */
    if ((int32_t)ecx <= 0) goto loc_000F4348; /* jle: less or equal (signed <=) */

loc_000F4324: ;
    ecx = MEM32(esi + 0xDC);
    ecx = MEM32(ecx + eax * 4);
    MEM32(edx + eax * 4) = ecx;
    ecx = MEM32(esi + 0xDC);
    MEM32(ecx + eax * 4) = 0;
    ecx = MEM32(esi + 0xD0);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000F4324; /* jl: less (signed <) */

loc_000F4348: ;
    eax = MEM32(esi + 0xDC);
    if (eax == 0) goto loc_000F4365; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_000F4365; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000F4365: ;
    MEM32(esi + 0xDC) = edx;
    edx = MEM32(esp + 0x54);

loc_000F436F: ;
    fp_push(MEMF(esi + 0x9C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x98)); /* fsub dword ptr [esi + 0x98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x18)); /* fmul dword ptr [ebp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x98)); /* fadd dword ptr [esi + 0x98] */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xA0)); /* fsub dword ptr [esi + 0xa0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x18)); /* fmul dword ptr [ebp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xA0)); /* fadd dword ptr [esi + 0xa0] */
    esi = MEM32(esi + 0x84);
    eax = esi;
    ecx = MEM32(eax);
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    esi = esi + 0x24;
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(esi);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(esi + 4);
    MEM32(esp + 0x34) = ecx;
    ecx = MEM32(esi + 8);
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x3C) = ecx;
    if (edx == 0) goto loc_000F4492; /* je: equal / zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x18)); /* fsub dword ptr [ebp + 0x18] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx)); /* fmul dword ptr [edx] */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 4)); /* fmul dword ptr [edx + 4] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 8)); /* fmul dword ptr [edx + 8] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x48)); /* fadd dword ptr [esp + 0x48] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4C)); /* fadd dword ptr [esp + 0x4c] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x24)); /* fmul dword ptr [edx + 0x24] */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x28)); /* fmul dword ptr [edx + 0x28] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x2C)); /* fmul dword ptr [edx + 0x2c] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x48)); /* fadd dword ptr [esp + 0x48] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4C)); /* fadd dword ptr [esp + 0x4c] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F4492: ;
    edx = esp + 0xC;
    esi = 0x206A88;
    ecx = esp + 0x100;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F44A7u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    eax = MEM32(ebp + 0xC);
    if ((int32_t)eax <= 0) goto loc_000F4B76; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x40) = eax;
    goto loc_000F44C0;

loc_000F44C0: ;
    esi = MEM32(ebp + 8);
    eax = MEM32(esi + 0x7C);
    edx = MEM32(0x2F6788);
    ecx = MEM32(eax * 4 + 0x2F678C);
    edx++;
    ecx++;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x278700);
    MEM32(0x2F6788) = edx;
    MEM32(eax * 4 + 0x2F678C) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F44ECu); RECOMP_ICALL_SAFE(0x00115100u, _icall_esp); /* manual call 0x00115100 */
    }

    edx = MEM32(esi + 0x84);
    ecx = eax;
    eax = MEM32(edx + 0x60);
    MEM32(esp + 0x50) = ecx;
    if (eax == 0) goto loc_000F4B6C; /* je: equal / zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F4508u); RECOMP_ABI_CALL(0x000F29B0u, lfn(0x000F29B0u)); /* call 0x000F29B0 */

    edx = MEM32(esi + 0x84);
    fp_push(MEMF(edx + 0x30)); /* fld float */
    ecx = MEM32(0x2CC284);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0x34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 0x34] */
    edx = edx + 0x30;
    MEM32(esp + 0x28) = edx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F4539; /* jp: parity */

    eax = MEM32(edx);
    esi = MEM32(0x2CC280);
    MEM32(esp + 0x24) = eax;
    goto loc_000F45BB;

loc_000F4539: ;
    ecx = ecx + 0x30003;
    eax = ZX8(HI8(ecx));
    eax = MEM32(eax * 4 + 0x26AFA0);
    esi = ZX8(LO8(ecx));
    eax = eax + MEM32(esi * 4 + 0x26AFA0);
    esi = MEM32(0x2CC280);
    esi = esi + eax;
    eax = esi;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x2C) = eax;
    MEM32(0x2CC284) = ecx;
    MEM32(0x2CC280) = esi;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    if ((int32_t)eax >= 0) goto loc_000F4580; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F4580: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = MEM32(edx + 8);
    MEMF(esp + 0x2C) = (float)fp_top(); /* fst */
    if (eax == 0x3F800000) goto loc_000F45AC; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(edx + 8)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F45A2u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

    ecx = MEM32(0x2CC284);
    edx = MEM32(esp + 0x28);

loc_000F45AC: ;
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx)); /* fsub dword ptr [edx] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_000F45BB: ;
    edx = MEM32(esp + 0x54);
    if (edx == 0) goto loc_000F4631; /* je: equal / zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x18)); /* fsub dword ptr [ebp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x30)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0x34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 0x34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F45E6; /* jp: parity */

    fp_push(MEMF(edx + 0x30)); /* fld float */
    goto loc_000F4626;

loc_000F45E6: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F45F0u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    esi = MEM32(esp + 0x54);
    if (MEM32(esi + 0x38) == 0x3F800000) goto loc_000F460F; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(esi + 0x38)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F460Fu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000F460F: ;
    fp_push(MEMF(esi + 0x34)); /* fld float */
    ecx = MEM32(0x2CC284);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x30)); /* fsub dword ptr [esi + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x30)); /* fadd dword ptr [esi + 0x30] */
    esi = MEM32(0x2CC280);

loc_000F4626: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x18)); /* fmul dword ptr [ebp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F4631: ;
    ecx = ecx + 0x30003;
    edx = ZX8(HI8(ecx));
    edx = MEM32(edx * 4 + 0x26AFA0);
    eax = ZX8(LO8(ecx));
    edx = edx + MEM32(eax * 4 + 0x26AFA0);
    esi = esi + edx;
    eax = esi;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x28) = eax;
    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    if ((int32_t)eax >= 0) goto loc_000F4666; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F4666: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ecx = ecx + 0x30003;
    fp_push(MEMF(esp + 0x68)); /* fld float */
    edx = ZX8(HI8(ecx));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x58)); /* fsub dword ptr [esp + 0x58] */
    eax = ZX8(LO8(ecx));
    MEM32(0x2CC284) = ecx;
    ecx = MEM32(edx * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    edx = MEM32(eax * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x58)); /* fadd dword ptr [esp + 0x58] */
    ecx = ecx + edx;
    esi = esi + ecx;
    MEM32(0x2CC280) = esi;
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    esi = esi & 0xFFFFFF;
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x28) = esi;
    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    MEM32(esp + 0x94) = 0;
    if ((int32_t)esi >= 0) goto loc_000F46D0; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F46D0: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    edx = esp + 0x90;
    esi = 0x206A88;
    ecx = esp + 0xC0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206A04)); /* fmul dword ptr [0x206a04] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F46FBu); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    ecx = ZX8(LO8(eax));
    esi = MEM32(ecx * 4 + 0x26AFA0);
    ecx = MEM32(0x2CC280);
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    edx = edx + esi;
    ecx = ecx + edx;
    edx = ecx;
    edx = edx & 0xFFFFFF;
    MEM32(esp + 0x28) = edx;
    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    if ((int32_t)edx >= 0) goto loc_000F473D; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F473D: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    esi = ZX8(LO8(eax));
    edx = edx + MEM32(esi * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    ecx = ecx + edx;
    edx = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    edx = edx & 0xFFFFFF;
    MEM32(esp + 0x28) = edx;
    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    if ((int32_t)edx >= 0) goto loc_000F4780; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F4780: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    edx = edx + MEM32(eax * 4 + 0x26AFA0);
    ecx = ecx + edx;
    MEM32(0x2CC280) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    ecx = ecx & 0xFFFFFF;
    MEM32(esp + 0x28) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    if ((int32_t)ecx >= 0) goto loc_000F47CC; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F47CC: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = MEM32(esp + 0xE0);
    ecx = MEM32(esp + 0xE4);
    edx = MEM32(esp + 0xE8);
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x10) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    ecx = esp + 0x100;
    eax = esp + 0xC;
    MEM32(esp + 0x14) = edx;
    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    MEMF(esp + 0x2C) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F4867u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    ecx = esp + 0x100;
    eax = esp + 0x18;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F4877u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x10)); /* fmul dword ptr [ebx + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x20)); /* fmul dword ptr [ebx + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x30)); /* fadd dword ptr [ebx + 0x30] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x14)); /* fmul dword ptr [ebx + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x24)); /* fmul dword ptr [ebx + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x34)); /* fadd dword ptr [ebx + 0x34] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x18)); /* fmul dword ptr [ebx + 0x18] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x28)); /* fmul dword ptr [ebx + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x38)); /* fadd dword ptr [ebx + 0x38] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x10)); /* fmul dword ptr [ebx + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x20)); /* fmul dword ptr [ebx + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x14)); /* fmul dword ptr [ebx + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x24)); /* fmul dword ptr [ebx + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x18)); /* fmul dword ptr [ebx + 0x18] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x28)); /* fmul dword ptr [ebx + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10)); /* fmul dword ptr [edi + 0x10] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x20)); /* fmul dword ptr [edi + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x30)); /* fadd dword ptr [edi + 0x30] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x14)); /* fmul dword ptr [edi + 0x14] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x24)); /* fmul dword ptr [edi + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x34)); /* fadd dword ptr [edi + 0x34] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x28)); /* fmul dword ptr [edi + 0x28] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x18)); /* fmul dword ptr [edi + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x38)); /* fadd dword ptr [edi + 0x38] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = MEM32(esp + 0x50);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10)); /* fmul dword ptr [edi + 0x10] */
    eax = ecx + 0x64;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    edx = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x20)); /* fmul dword ptr [edi + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x14)); /* fmul dword ptr [edi + 0x14] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x24)); /* fmul dword ptr [edi + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x28)); /* fmul dword ptr [edi + 0x28] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x18)); /* fmul dword ptr [edi + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x84);
    MEM32(edx) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x88);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    MEM32(edx + 4) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x8C);
    fp_push(MEMF(esp + 0x78)); /* fld float */
    MEM32(edx + 8) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEMF(esp + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = ecx + 0x70;
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    edx = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x6C);
    fp_push(MEMF(esp + 0x60)); /* fld float */
    MEM32(edx) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x14)); /* fmul dword ptr [ebp + 0x14] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    esi = MEM32(esp + 0x70);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEM32(edx + 4) = esi;
    fp_push(MEMF(esp + 0x48)); /* fld float */
    esi = MEM32(esp + 0x74);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEM32(edx + 8) = esi;
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    esi = MEM32(ebp + 8);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_push(MEMF(eax)); /* fld float */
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
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi);
    { uint32_t _icall_target = MEM32(eax + 0x8C); PUSH32(esp, 0x000F4B3Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F4B37u); } /* indirect call */
    }

    eax = MEM32(esi + 0x8C);
    ecx = MEM32(esp + 0x50);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x90); PUSH32(esp, 0x000F4B53u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F4B4Du); } /* indirect call */
    }

    edx = MEM32(esi + 0xD0);
    eax = MEM32(esi + 0xDC);
    ecx = MEM32(esp + 0x50);
    MEM32(eax + edx * 4) = ecx;
    MEM32(esi + 0xD0) = MEM32(esi + 0xD0) + 1;

loc_000F4B6C: ;
    MEM32(esp + 0x40) = MEM32(esp + 0x40) - 1;
    if ((((uint32_t)(MEM32(esp + 0x40))) != 0)) goto loc_000F44C0; /* jne: not equal / not zero */

loc_000F4B76: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 24; { avpe_verify_exit(0x000F4210); return; } /* ret 20 */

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
/* 0x000F2DC0  Process__15GParticleSystemFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F2DC0(void)
{
    avpe_verify_enter(0x000F2DC0);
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
    eax = MEM32(ebx + 0xE0);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    if (eax != edi) goto loc_000F4156; /* jne: not equal / not zero */

    eax = MEM32(ebx + 0x74);
    if (eax == edi) goto loc_000F2DF9; /* je: equal / zero */

    edx = MEM32(ebx);
    MEM32(ebx + 0x84) = eax;
    MEM32(ebx + 0x74) = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x88); PUSH32(esp, 0x000F2DF9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F2DF3u); } /* indirect call */
    }

loc_000F2DF9: ;
    if (MEM32(ebx + 0x68) != edi) goto loc_000F2E90; /* jne: not equal / not zero */

    if (MEM32(ebx + 0x134) != edi) goto loc_000F2E2C; /* jne: not equal / not zero */

    if (MEM32(ebx + 0xE4) == edi) goto loc_000F2E90; /* je: equal / zero */

    eax = MEM32(ebx + 0xC);
    if (eax == edi) goto loc_000F2E90; /* je: equal / zero */

    if (eax == 0x27CF58) goto loc_000F2E90; /* je: equal / zero */

    edx = eax + 0x70;
    ecx = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F2E2Au); RECOMP_ICALL_SAFE(0x000DACD0u, _icall_esp); /* manual call 0x000DACD0 */
    }

    goto loc_000F2E90;

loc_000F2E2C: ;
    eax = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x000F2E33u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F2E30u); } /* indirect call */
    }

    edx = MEM32(ebx);
    ecx = ebx;
    edi = eax;
    esi = ebx + 0x148;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000F2E42u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F2E3Fu); } /* indirect call */
    }

    MEM32(esi + 0xC) = edi;
    edi = 0; /* xor self */
    MEM32(esi + 8) = eax;
    MEM32(esi + 0x18) = edi;
    MEM32(esi + 0x10) = edi;
    ecx = MEM32(esi + 0x1C);
    if (ecx == edi) goto loc_000F2E5E; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x000F2E5Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F2E5Bu); } /* indirect call */
    }

loc_000F2E5E: ;
    MEM32(esi + 0x34) = edi;
    eax = MEM32(ebx + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    MEM32(ebx + 0x190) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F2E71u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    ecx = ebx;
    edx = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F2E7Au); RECOMP_ICALL_SAFE(0x000DACD0u, _icall_esp); /* manual call 0x000DACD0 */
    }

    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(ebx + 0x70));
    ecx = ecx & 0x1F;
    MEM16(ebx + 0x178) = LO16(ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F2E8Eu); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

    edi = 0; /* xor self */

loc_000F2E90: ;
    if (MEM32(ebx + 0x8C) != 0xFF7FFFFFu) goto loc_000F2EAA; /* jne: not equal / not zero */

    edx = MEM32(ebx + 0x80);
    MEM32(ebx + 0x8C) = edx;
    goto loc_000F2EBC;

loc_000F2EAA: ;
    fp_push(MEMF(ebx + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x80)); /* fadd dword ptr [ebx + 0x80] */
    MEMF(ebx + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F2EBC: ;
    fp_push(MEMF(0x2F68A0)); /* fld float */
    eax = MEM32(ebx);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x8C)); /* fadd dword ptr [ebx + 0x8c] */
    ecx = ebx;
    MEM32(ebx + 0x80) = edi;
    MEMF(ebx + 0x8C) = (float)fp_top(); /* fst */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x000F2EDFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F2EDCu); } /* indirect call */
    }

    edx = MEM32(ebx);
    ecx = ebx;
    esi = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000F2EE8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F2EE5u); } /* indirect call */
    }

    edx = esi;
    esi = eax;
    ecx = esp + 0x110;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F2EF8u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    if (MEM32(ebx + 0xE4) == edi) goto loc_000F3035; /* je: equal / zero */

    esi = MEM32(ebx + 0xC);
    if (esi == edi) goto loc_000F3035; /* je: equal / zero */

    if (esi == 0x27CF58) goto loc_000F3035; /* je: equal / zero */

    edx = MEM32(ebx + 0xE4);
    eax = esp + 0xD0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esp + 0x5C;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = esi + 0x70;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F2F37u); RECOMP_ICALL_SAFE(0x000DAAD0u, _icall_esp); /* manual call 0x000DAAD0 */
    }

    eax = MEM32(ebx + 0x138);
    if (MEM32(esp + 0x58) == edi) goto loc_000F2FB0; /* je: equal / zero */

    if (eax == edi) goto loc_000F3018; /* je: equal / zero */

    MEM32(esp + 0xD0) = 0x3F800000;
    MEM32(esp + 0xD4) = 0;
    MEM32(esp + 0xD8) = 0;
    MEM32(esp + 0xE0) = 0;
    MEM32(esp + 0xE4) = 0x3F800000;
    MEM32(esp + 0xE8) = 0;
    MEM32(esp + 0xF0) = 0;
    MEM32(esp + 0xF4) = 0;
    MEM32(esp + 0xF8) = 0x3F800000;
    goto loc_000F3018;

loc_000F2FB0: ;
    if (eax == edi) goto loc_000F2FF2; /* je: equal / zero */

    eax = esp + 0xD0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F2FC0u); RECOMP_ICALL_SAFE(0x000D6A10u, _icall_esp); /* GetAttachPoint__7CRenderF6CCRC32RiP7CMatrix */ /* manual call 0x000D6A10 */
    }

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000F2FC7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F2FC4u); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x68) = ecx;
    MEM32(esp + 0x6C) = edx;
    MEM32(esp + 0x70) = eax;
    MEM32(esp + 0x100) = ecx;
    MEM32(esp + 0x104) = edx;
    MEM32(esp + 0x108) = eax;
    goto loc_000F3018;

loc_000F2FF2: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x000F2FF9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F2FF6u); } /* indirect call */
    }

    edx = MEM32(esi);
    ecx = esi;
    MEM32(esp + 0x60) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000F3004u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F3001u); } /* indirect call */
    }

    ecx = MEM32(esp + 0x60);
    edx = ecx;
    esi = eax;
    ecx = esp + 0xD0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F3018u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

loc_000F3018: ;
    eax = esp + 0xD0;
    PUSH32(esp, eax);
    ecx = esp + 0x114;
    PUSH32(esp, ecx);
    edx = esp + 0x118;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F3035u); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

loc_000F3035: ;
    if (MEM32(ebx + 0xEC) != edi) goto loc_000F305D; /* jne: not equal / not zero */

    edi = ebx + 0xF0;
    ecx = 0x10;
    esi = esp + 0x110;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM32(ebx + 0xEC) = 1;
    edi = 0; /* xor self */

loc_000F305D: ;
    eax = MEM32(esp + 0x3C);
    MEM32(esp + 0x84) = eax;
    eax = MEM32(0x2F67E4);
    MEM32(esp + 0x88) = 0;
    MEM32(esp + 0x8C) = 0;
    if (eax == edi) goto loc_000F30A7; /* je: equal / zero */

    fp_push(MEMF(eax + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F30A7: ;
    fp_push(MEMF(ebx + 0x88)); /* fld float */
    eax = MEM32(esp + 0x148);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    ecx = MEM32(esp + 0x140);
    edx = MEM32(esp + 0x144);
    MEM32(esp + 0xA8) = eax;
    MEM32(esp + 0x58) = edi;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x64) = 1;
    MEM32(esp + 0xA0) = ecx;
    MEM32(esp + 0xA4) = edx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F310E; /* jne: not equal / not zero */

    ecx = MEM32(ebx + 0x88);
    eax = MEM32(ebx + 0x70);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esp + 0xA4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F3106u); RECOMP_ICALL_SAFE(0x000E9A70u, _icall_esp); /* manual call 0x000E9A70 */
    }

    if (eax != 0) goto loc_000F310E; /* jne: not equal / not zero */

    MEM32(esp + 0x64) = edi;

loc_000F310E: ;
    fp_push(MEMF(ebx + 0x13C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F314D; /* jne: not equal / not zero */

    eax = MEM32(0x2F67F8);
    if (eax == edi) goto loc_000F314D; /* je: equal / zero */

    edx = esp + 0xA0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F3136u); RECOMP_ICALL_SAFE(0x000EBF30u, _icall_esp); /* ReadFOW__11GFOWManagerFR7CVector */ /* manual call 0x000EBF30 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F31F4; /* jp: parity */

    MEM32(esp + 0x64) = edi;

loc_000F314B: ;
    fp_pop(); /* fstp st(0) */

loc_000F314D: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FB0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fb0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F411B; /* jne: not equal / not zero */

loc_000F3162: ;
    esi = MEM32(ebx + 0xD0);
    fp_push(MEMF(0x251EF8)); /* fld float */
    MEM8(esp + 0x17) = 0;
    MEM32(esp + 0x74) = 0;
    MEM32(esp + 0x78) = 0;
    MEM32(esp + 0x28) = esi;
    if (esi == 0) goto loc_000F3225; /* je: equal / zero */

    eax = MEM32(ebx + 0xB4);
    if (eax == 0) goto loc_000F3225; /* je: equal / zero */

    if ((int32_t)esi <= 0) goto loc_000F31D4; /* jle: less or equal (signed <=) */

    ecx = MEM32(ebx + 0xDC);
    edx = esi;

loc_000F31B0: ;
    eax = MEM32(ecx);
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x64)); /* fadd dword ptr [eax + 0x64] */
    eax = eax + 0x64;
    ecx = ecx + 4;
    edx--;
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    if ((((uint32_t)(edx)) != 0)) goto loc_000F31B0; /* jne: not equal / not zero */

loc_000F31D4: ;
    fp_pop(); /* fstp st(0) */
    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x78)); /* fmul dword ptr [esp + 0x78] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F3227;

loc_000F31F4: ;
    fp_push(MEMF(ebx + 0x13C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F314B; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F314D; /* jp: parity */

    MEM32(esp + 0x64) = edi;
    goto loc_000F314D;

loc_000F3225: ;
    fp_pop(); /* fstp st(0) */

loc_000F3227: ;
    MEM32(esp + 0x18) = 0;
    if ((int32_t)esi <= 0) goto loc_000F3BB0; /* jle: less or equal (signed <=) */

    edi = MEM32(esp + 0x18);
    goto loc_000F3240;

loc_000F3240: ;
    edx = MEM32(ebx + 0xDC);
    esi = MEM32(edx + edi * 4);
    fp_push(MEMF(esi + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FB0)); /* fadd dword ptr [0x251fb0] */
    MEMF(esi + 0x60) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x5C)); /* fmul dword ptr [esi + 0x5c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F35E0; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x58)); /* fsub dword ptr [esi + 0x58] */
    eax = MEM32(esi + 0x7C);
    MEMF(esi + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(eax + 0x98);
    MEM32(esp + 0x24) = ecx;
    MEM32(esi + 0x7C) = ecx;
    if (ecx != 0) goto loc_000F32D2; /* jne: not equal / not zero */

    eax = MEM32(ebx + 0x7C);
    edx = MEM32(0x2F6788);
    ecx = MEM32(eax * 4 + 0x2F678C);
    edx--;
    ecx--;
    MEM32(eax * 4 + 0x2F678C) = ecx;
    MEM32(0x2F6788) = edx;
    edx = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(edx + 0x94); PUSH32(esp, 0x000F32AFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F32A9u); } /* indirect call */
    }

    eax = esi;
    ecx = 0x278700;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F32BBu); RECOMP_ICALL_SAFE(0x00115200u, _icall_esp); /* manual call 0x00115200 */
    }

    eax = MEM32(ebx + 0xDC);
    MEM32(eax + edi * 4) = 0;
    MEM8(esp + 0x17) = 1;
    goto loc_000F3B5D;

loc_000F32D2: ;
    fp_push(MEMF(ecx + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F32F0; /* jp: parity */

    fp_push(MEMF(ecx + 0x88)); /* fld float */
    goto loc_000F337C;

loc_000F32F0: ;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    edi = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    edx = edx + edi;
    eax = eax + edx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x1C) = eax;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    if ((int32_t)eax >= 0) goto loc_000F3338; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F3338: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = MEM32(ecx + 0x90);
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    if (eax == 0x3F800000) goto loc_000F3368; /* je: equal / zero */

    eax = MEM32(esp + 0x24);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(eax + 0x90)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F3364u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

    ecx = MEM32(esp + 0x24);

loc_000F3368: ;
    fp_push(MEMF(ecx + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x88)); /* fsub dword ptr [ecx + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x88)); /* fadd dword ptr [ecx + 0x88] */

loc_000F337C: ;
    MEMF(esi + 0x58) = (float)fp_top(); /* fst */
    eax = esi + 0x10;
    fp_push(MEMF(0x251F00)); /* fld float */
    ecx = eax;
    edi = MEM32(ecx);
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    edx = esi;
    MEM32(edx) = edi;
    edi = MEM32(ecx + 4);
    MEM32(edx + 4) = edi;
    edi = MEM32(ecx + 8);
    ecx = MEM32(ecx + 0xC);
    MEM32(edx + 8) = edi;
    MEM32(edx + 0xC) = ecx;
    edx = MEM32(esi + 0x24);
    MEM32(esi + 0x20) = edx;
    ecx = esi + 0x34;
    edi = MEM32(ecx);
    edx = esi + 0x28;
    MEM32(edx) = edi;
    edi = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(edx + 4) = edi;
    MEM32(edx + 8) = ecx;
    ecx = esi + 0x4C;
    edi = MEM32(ecx);
    edx = esi + 0x40;
    MEM32(edx) = edi;
    edi = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(edx + 4) = edi;
    MEM32(edx + 8) = ecx;
    edx = MEM32(esi + 0x7C);
    MEMF(esi + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(edx + 0x98);
    fp_pop(); /* fstp st(0) */
    if (edi == 0) goto loc_000F35E2; /* je: equal / zero */

    ecx = edi;
    edx = MEM32(ecx);
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    edx = MEM32(ecx + 8);
    MEM32(eax + 8) = edx;
    ecx = MEM32(ecx + 0xC);
    MEM32(eax + 0xC) = ecx;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    ecx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    edx = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    ecx = ecx + edx;
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x1C) = eax;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    if ((int32_t)eax >= 0) goto loc_000F344C; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F344C: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_push(MEMF(edi + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x10)); /* fadd dword ptr [esi + 0x10] */
    MEMF(esi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x14)); /* fadd dword ptr [esi + 0x14] */
    MEMF(esi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 8)); /* fsub dword ptr [edi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x18)); /* fadd dword ptr [esi + 0x18] */
    MEMF(esi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edi + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x30)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x30] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F348F; /* jp: parity */

    fp_push(MEMF(edi + 0x2C)); /* fld float */
    goto loc_000F34BF;

loc_000F348F: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F3499u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    if (MEM32(edi + 0x34) == 0x3F800000) goto loc_000F34B4; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(edi + 0x34)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F34B4u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000F34B4: ;
    fp_push(MEMF(edi + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x2C)); /* fsub dword ptr [edi + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x2C)); /* fadd dword ptr [edi + 0x2c] */

loc_000F34BF: ;
    MEMF(esi + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = edi + 0x44;
    edx = eax;
    ecx = MEM32(edx);
    eax = esi + 0x34;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(eax + 4) = ecx;
    edx = MEM32(edx + 8);
    MEM32(eax + 8) = edx;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    ecx = ZX8(HI8(eax));
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    edx = ZX8(LO8(eax));
    MEM32(0x2CC284) = eax;
    ecx = ecx + MEM32(edx * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x1C) = eax;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    if ((int32_t)eax >= 0) goto loc_000F3520; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F3520: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = edi + 0x5C;
    fp_push(MEMF(edi + 0x44)); /* fld float */
    edx = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x38)); /* fsub dword ptr [edi + 0x38] */
    eax = esi + 0x4C;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x34)); /* fadd dword ptr [esi + 0x34] */
    MEMF(esi + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x3C)); /* fsub dword ptr [edi + 0x3c] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x38)); /* fadd dword ptr [esi + 0x38] */
    MEMF(esi + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x40)); /* fsub dword ptr [edi + 0x40] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x3C)); /* fadd dword ptr [esi + 0x3c] */
    MEMF(esi + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(edx);
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    fp_pop(); /* fstp st(0) */
    MEM32(eax + 4) = ecx;
    edx = MEM32(edx + 8);
    MEM32(eax + 8) = edx;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    ecx = ZX8(HI8(eax));
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    edx = ZX8(LO8(eax));
    MEM32(0x2CC284) = eax;
    ecx = ecx + MEM32(edx * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x1C) = eax;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    if ((int32_t)eax >= 0) goto loc_000F35B0; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F35B0: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_push(MEMF(edi + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x50)); /* fsub dword ptr [edi + 0x50] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x4C)); /* fadd dword ptr [esi + 0x4c] */
    MEMF(esi + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x54)); /* fsub dword ptr [edi + 0x54] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x50)); /* fadd dword ptr [esi + 0x50] */
    MEMF(esi + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x58)); /* fsub dword ptr [edi + 0x58] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x54)); /* fadd dword ptr [esi + 0x54] */
    MEMF(esi + 0x54) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F35E0: ;
    fp_pop(); /* fstp st(0) */

loc_000F35E2: ;
    fp_push(MEMF(esi + 0x60)); /* fld float */
    edi = esi + 0x70;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x5C)); /* fmul dword ptr [esi + 0x5c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    eax = eax & edx;
    MEM32(esp + 0x24) = eax;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(esi + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x28)); /* fsub dword ptr [esi + 0x28] */
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    ecx = ecx & eax;
    MEM32(esp + 0x20) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    eax = MEM32(esi + 0x7C);
    edx = eax + 0x70;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x28)); /* fadd dword ptr [esi + 0x28] */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x2C)); /* fsub dword ptr [esi + 0x2c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x2C)); /* fadd dword ptr [esi + 0x2c] */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x74)); /* fmul dword ptr [esi + 0x74] */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    MEMF(esi + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x30)); /* fsub dword ptr [esi + 0x30] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x30)); /* fadd dword ptr [esi + 0x30] */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x78)); /* fmul dword ptr [esi + 0x78] */
    MEMF(esi + 0x78) = (float)fp_top(); /* fst */
    ecx = MEM32(edx);
    fp_push(MEMF(eax + 0x80)); /* fld float */
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(eax + 0x84);
    eax = MEM32(eax + 0x98);
    MEM32(esp + 0x48) = edx;
    MEM32(esp + 0x5C) = ecx;
    if (eax == 0) goto loc_000F3741; /* je: equal / zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x80)); /* fmul dword ptr [eax + 0x80] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x84)); /* fmul dword ptr [eax + 0x84] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x48)); /* fmul dword ptr [esp + 0x48] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x70)); /* fmul dword ptr [eax + 0x70] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x74)); /* fmul dword ptr [eax + 0x74] */
    MEMF(esp + 0xC8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x78)); /* fmul dword ptr [eax + 0x78] */
    MEMF(esp + 0xCC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x44)); /* fadd dword ptr [esp + 0x44] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xCC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x48)); /* fadd dword ptr [esp + 0x48] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F3741: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    ecx = esi + 0x64;
    edx = ecx;
    eax = MEM32(edx);
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEM32(esp + 0xAC) = eax;
    eax = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEMF(esi + 0x78) = (float)fp_top(); /* fst */
    MEM32(esp + 0xB0) = eax;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM32(esp + 0xB4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x68)); /* fadd dword ptr [esi + 0x68] */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    MEMF(esi + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x6C)); /* fadd dword ptr [esi + 0x6c] */
    MEMF(esi + 0x6C) = (float)fp_top(); /* fst */
    eax = MEM32(ebx + 0xB4);
    if (eax == 0) goto loc_000F37DE; /* je: equal / zero */

    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x28)); /* fsub dword ptr [esp + 0x28] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    MEMF(esi + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x48)); /* fmul dword ptr [esp + 0x48] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esi + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F37DE: ;
    eax = MEM32(esi + 0x7C);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x88)); /* fmul dword ptr [esp + 0x88] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x8C)); /* fmul dword ptr [esp + 0x8c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x68)); /* fadd dword ptr [esi + 0x68] */
    MEMF(esi + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(edx, MEM8(eax + 0x7C));
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_000F3AEE; /* je: equal / zero */

    fp_push(MEMF(esp + 0xB4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x6C)); /* fsub dword ptr [esi + 0x6c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xCC)); /* fmul dword ptr [ebx + 0xcc] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F3AEE; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0xB8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000F3865; /* jnp: not parity */

    fp_push(MEMF(ebx + 0xB8)); /* fld float */
    ecx = ebx + 0xBC;
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x4C) = edx;
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x54) = ecx;
    goto loc_000F38BA;

loc_000F3865: ;
    edx = ecx;
    eax = MEM32(edx);
    MEM32(esp + 0xB8) = eax;
    eax = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0xBC) = eax;
    eax = esp + 0x4C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(ecx);
    MEM32(esp + 0xC4) = edx;
    esp = esp - 0xC;
    edx = esp;
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(edx + 4) = eax;
    eax = MEM32(0x2F687C);
    MEM32(edx + 8) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F38A8u); RECOMP_ICALL_SAFE(0x000DBC50u, _icall_esp); /* GetHeightData__9CRendererF7CVectorR7CVector */ /* manual call 0x000DBC50 */
    }

    ecx = MEM32(eax + 0x1C);
    ecx = ecx + 0xC;
    eax = esp + 0xBC;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F38BAu); RECOMP_ABI_CALL(0x000DB560u, lfn(0x000DB560u)); /* call 0x000DB560 */

loc_000F38BA: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x6C)); /* fsub dword ptr [esi + 0x6c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0xCC)); /* fmul dword ptr [ebx + 0xcc] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F3AEC; /* jne: not equal / not zero */

    MEMF(esi + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = edi;
    fp_push(MEMF(ebx + 0xCC)); /* fld float */
    eax = MEM32(edx);
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    ecx = MEM32(edx + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    edx = MEM32(edx + 8);
    MEM32(esp + 0x30) = eax;
    MEM32(esp + 0x38) = edx;
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x34) = ecx;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x80);
    fp_push(MEMF(0x251F04)); /* fld float */
    ecx = MEM32(esp + 0x80);
    eax = eax >> 0x10;
    eax = ZX8(LO8(eax));
    edx = MEM32(eax * 4 + 0x2C9E80);
    ecx = ecx >> 1;
    ecx = ecx & 0x3F800000;
    ecx = ecx + edx;
    MEM32(esp + 0x60) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x60)); /* fdiv dword ptr [esp + 0x60] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x54)); /* fmul dword ptr [esp + 0x54] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x50)); /* fmul dword ptr [esp + 0x50] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x68);
    MEM32(esp + 0x30) = edx;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x34)); /* fsub dword ptr [esp + 0x34] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x38)); /* fsub dword ptr [esp + 0x38] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x6C);
    ecx = MEM32(esp + 0x70);
    MEM32(esp + 0x34) = eax;
    eax = MEM32(esi + 0x7C);
    fp_push(MEMF(eax + 0x68)); /* fld float */
    eax = MEM32(eax + 0x98);
    MEM32(esp + 0x38) = ecx;
    if (eax == 0) goto loc_000F3A36; /* je: equal / zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x68)); /* fmul dword ptr [eax + 0x68] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */

loc_000F3A36: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x60)); /* fmul dword ptr [esp + 0x60] */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x30);
    fp_push(MEMF(esp + 0x34)); /* fld float */
    MEM32(edi) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x34);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    MEM32(edi + 4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x38);
    MEM32(edi + 8) = ecx;
    eax = MEM32(ebx + 0xC8);
    fp_pop(); /* fstp st(0) */
    if (eax == 0) goto loc_000F3AEE; /* je: equal / zero */

    edx = MEM32(esi + 0x7C);
    eax = MEM32(edx + 0x98);
    if (eax == 0) goto loc_000F3A9E; /* je: equal / zero */

    eax = MEM32(eax + 0x98);
    if (eax == 0) goto loc_000F3A9E; /* je: equal / zero */

    ecx = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F3A9Cu); RECOMP_ABI_CALL(0x000F29B0u, lfn(0x000F29B0u)); /* call 0x000F29B0 */

    goto loc_000F3AEE;

loc_000F3A9E: ;
    eax = MEM32(ebx + 0x7C);
    edi = MEM32(0x2F6788);
    edx = MEM32(eax * 4 + 0x2F678C);
    edi--;
    edx--;
    MEM32(eax * 4 + 0x2F678C) = edx;
    eax = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ecx = ebx;
    MEM32(0x2F6788) = edi;
    { uint32_t _icall_target = MEM32(eax + 0x94); PUSH32(esp, 0x000F3AC8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F3AC2u); } /* indirect call */
    }

    eax = esi;
    ecx = 0x278700;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F3AD4u); RECOMP_ICALL_SAFE(0x00115200u, _icall_esp); /* manual call 0x00115200 */
    }

    ecx = MEM32(ebx + 0xDC);
    edi = MEM32(esp + 0x18);
    MEM32(ecx + edi * 4) = 0;
    MEM8(esp + 0x17) = 1;
    goto loc_000F3B5D;

loc_000F3AEC: ;
    fp_pop(); /* fstp st(0) */

loc_000F3AEE: ;
    eax = MEM32(ebx + 0x8C);
    edx = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(edx + 0x90); PUSH32(esp, 0x000F3B00u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F3AFAu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000F3B59; /* je: equal / zero */

    eax = MEM32(ebx + 0x7C);
    edx = MEM32(0x2F6788);
    ecx = MEM32(eax * 4 + 0x2F678C);
    edx--;
    ecx--;
    MEM32(eax * 4 + 0x2F678C) = ecx;
    MEM32(0x2F6788) = edx;
    edx = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(edx + 0x94); PUSH32(esp, 0x000F3B2Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F3B28u); } /* indirect call */
    }

    esi = MEM32(esi + -4);
    eax = MEM32(esi + 8);
    MEM32(esi + 8) = 0;
    if (MEM32(eax) <= esi) goto loc_000F3B41; /* jbe: below or equal (unsigned <=) */

    MEM32(eax) = esi;

loc_000F3B41: ;
    eax = MEM32(ebx + 0xDC);
    edi = MEM32(esp + 0x18);
    MEM32(eax + edi * 4) = 0;
    MEM8(esp + 0x17) = 1;
    goto loc_000F3B5D;

loc_000F3B59: ;
    edi = MEM32(esp + 0x18);

loc_000F3B5D: ;
    eax = MEM32(ebx + 0xD0);
    edi++;
    MEM32(esp + 0x18) = edi;
    if ((int32_t)edi < (int32_t)eax) goto loc_000F3240; /* jl: less (signed <) */

    if (((MEM8(esp + 0x17) & 0xFFu)) != ((1 & 0xFFu))) goto loc_000F3BB0; /* jne: not equal / not zero */

    eax = MEM32(ebx + 0xD0);
    esi = 0; /* xor self */
    edx = 0; /* xor self */
    if ((int32_t)eax <= 0) goto loc_000F3BA1; /* jle: less or equal (signed <=) */

loc_000F3B85: ;
    eax = MEM32(ebx + 0xDC);
    ecx = MEM32(eax + edx * 4);
    if (ecx == 0) goto loc_000F3B96; /* je: equal / zero */

    MEM32(eax + esi * 4) = ecx;
    esi++;

loc_000F3B96: ;
    eax = MEM32(ebx + 0xD0);
    edx++;
    if ((int32_t)edx < (int32_t)eax) goto loc_000F3B85; /* jl: less (signed <) */

loc_000F3BA1: ;
    MEM32(ebx + 0xD0) = esi;
    if ((int32_t)esi <= 0) goto loc_000F3BB0; /* jle: less or equal (signed <=) */

    MEM8(esp + 0x17) = 0;

loc_000F3BB0: ;
    esi = MEM32(ebx + 0x84);
    if (esi == 0) goto loc_000F3F03; /* je: equal / zero */

    SET_LO8(eax, MEM8(ebx + 0x78));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000F3F03; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x64);
    if (eax == 0) goto loc_000F3F03; /* je: equal / zero */

    fp_push(MEMF(ebx + 0x90)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FB0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fb0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F3F03; /* jp: parity */

    fp_push(MEMF(ebx + 0xA8)); /* fld float */
    ecx = MEM32(esi + 0x64);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(esp + 0x24) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000F3C14; /* jp: parity */

    MEM32(esp + 0x20) = 0;
    edi = MEM32(esp + 0x20);
    goto loc_000F3C58;

loc_000F3C14: ;
    fp_push(MEMF(ebx + 0xAC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(ebx + 0xA8)); /* fdiv dword ptr [ebx + 0xa8] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edi = eax;
    edi = (uint32_t)(((int32_t)(edi)) >> ((0x1F) & 31u));
    edi = ~edi;
    edi = edi & eax;
    MEM32(esp + 0x20) = edi;

loc_000F3C58: ;
    fp_push(MEMF(esi + 0x48)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x4C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x4c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F3C71; /* jp: parity */

    eax = MEM32(esi + 0x48);
    MEM32(esp + 0x2C) = eax;
    goto loc_000F3CEE;

loc_000F3C71: ;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    edx = edx + MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    eax = eax + edx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x1C) = eax;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    if ((int32_t)eax >= 0) goto loc_000F3CB7; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000F3CB7: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = MEM32(esi + 0x50);
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    if (eax == 0x3F800000) goto loc_000F3CDD; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esi + 0x50)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F3CD9u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

    ecx = MEM32(esp + 0x24);

loc_000F3CDD: ;
    fp_push(MEMF(esi + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x48)); /* fsub dword ptr [esi + 0x48] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x48)); /* fadd dword ptr [esi + 0x48] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_000F3CEE: ;
    esi = MEM32(ebx + 0x84);
    fp_push(MEMF(esi + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F3D55; /* jp: parity */

    if (ecx == 0) goto loc_000F3D3C; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F3D3C; /* jp: parity */

    esi = MEM32(esp + 0x24);
    esi = esi + 0x48;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F3D24u); RECOMP_ICALL_SAFE(0x001156A0u, _icall_esp); /* manual call 0x001156A0 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F3D3C: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251FB0)); /* fld float */
    goto loc_000F3E44;

loc_000F3D55: ;
    fp_push(MEMF(esi + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x40)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x40] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F3D67; /* jp: parity */

    fp_push(MEMF(esi + 0x3C)); /* fld float */
    goto loc_000F3D9B;

loc_000F3D67: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F3D71u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x44) == 0x3F800000) goto loc_000F3D8C; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esi + 0x44)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F3D8Cu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000F3D8C: ;
    fp_push(MEMF(esi + 0x40)); /* fld float */
    ecx = MEM32(esp + 0x24);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x3C)); /* fsub dword ptr [esi + 0x3c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x3C)); /* fadd dword ptr [esi + 0x3c] */

loc_000F3D9B: ;
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    if (ecx == 0) goto loc_000F3E44; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x48)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x4C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x4c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F3DD5; /* jp: parity */

    fp_push(MEMF(ecx + 0x48)); /* fld float */
    goto loc_000F3E0D;

loc_000F3DD5: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F3DDFu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    esi = MEM32(esp + 0x24);
    if (MEM32(esi + 0x50) == 0x3F800000) goto loc_000F3DFE; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esi + 0x50)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F3DFEu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000F3DFE: ;
    fp_push(MEMF(esi + 0x4C)); /* fld float */
    ecx = MEM32(esp + 0x24);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x48)); /* fsub dword ptr [esi + 0x48] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x48)); /* fadd dword ptr [esi + 0x48] */

loc_000F3E0D: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    esi = ecx + 0x3C;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F3E40; /* jne: not equal / not zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F3E30u); RECOMP_ICALL_SAFE(0x001156A0u, _icall_esp); /* manual call 0x001156A0 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    goto loc_000F3E44;

loc_000F3E40: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */

loc_000F3E44: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x90)); /* fadd dword ptr [ebx + 0x90] */
    edx = MEM32(ebx + 0xD4);
    MEMF(ebx + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0xB0)); /* fadd dword ptr [ebx + 0xb0] */
    fp_push(MEMF(0x251F4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x90);
    ecx = ecx + 0xB4C00000u;
    MEM32(esp + 0x1C) = ecx;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    edx = edx + ecx;
    MEM32(ebx + 0xD4) = edx;
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ebx + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if (ecx == 0) goto loc_000F3F03; /* je: equal / zero */

    fp_push(MEMF(esp + 0x3C)); /* fld float */
    PUSH32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x88)); /* fdiv dword ptr [esp + 0x88] */
    edi = esp + 0x114;
    MEM32(esp + 0x5C) = 1;
    MEM8(esp + 0x1B) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    eax = eax & edx;
    MEM32(esp + 0x1C) = eax;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    eax = edx;
    eax = (uint32_t)(((int32_t)(eax)) >> ((0x1F) & 31u));
    eax = ~eax;
    eax = eax & edx;
    PUSH32(esp, eax);
    eax = ebx + 0xF0;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F3F03u); RECOMP_ABI_CALL(0x000F4210u, lfn(0x000F4210u)); /* call 0x000F4210 */

loc_000F3F03: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    SET_LO8(edx, MEM8(ebx + 0x78));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FB0)); /* fsub dword ptr [0x251fb0] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FB0)); /* fsub dword ptr [0x251fb0] */
    MEMF(ebx + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000F3F65; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FB0)); /* fsub dword ptr [0x251fb0] */
    MEMF(ebx + 0x90) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F3F53; /* jp: parity */

    MEM32(ebx + 0x90) = 0;

loc_000F3F53: ;
    fp_push(MEMF(ebx + 0xAC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FB0)); /* fadd dword ptr [0x251fb0] */
    MEMF(ebx + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F3F65: ;
    ecx = MEM32(ebx + 0x84);
    if (ecx == 0) goto loc_000F40F3; /* je: equal / zero */

    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000F40F3; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0xA8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F40F3; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0xAC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0xA8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0xa8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F40F3; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0xAC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0xA8)); /* fsub dword ptr [ebx + 0xa8] */
    MEMF(ebx + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(ecx + 0x64);
    esi = ecx;
    MEM32(ebx + 0x84) = ecx;
    MEM32(ebx + 0x90) = 0;
    if (esi == 0) goto loc_000F40EA; /* je: equal / zero */

    fp_push(MEMF(esi + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x58)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x58] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F3FEA; /* jp: parity */

    fp_push(MEMF(esi + 0x54)); /* fld float */
    goto loc_000F401A;

loc_000F3FEA: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F3FF4u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x5C) == 0x3F800000) goto loc_000F400F; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esi + 0x5C)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F400Fu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000F400F: ;
    fp_push(MEMF(esi + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x54)); /* fsub dword ptr [esi + 0x54] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x54)); /* fadd dword ptr [esi + 0x54] */

loc_000F401A: ;
    edx = MEM32(ebx + 0x9C);
    MEMF(ebx + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ebx + 0xA4);
    ecx = MEM32(ebx + 0x84);
    MEM32(ebx + 0x98) = edx;
    MEM32(ebx + 0xA0) = eax;
    esi = MEM32(ecx + 0x64);
    if (esi == 0) goto loc_000F40F3; /* je: equal / zero */

    fp_push(MEMF(esi + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F405B; /* jp: parity */

    fp_push(MEMF(esi + 0xC)); /* fld float */
    goto loc_000F408B;

loc_000F405B: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F4065u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x14) == 0x3F800000) goto loc_000F4080; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esi + 0x14)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F4080u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000F4080: ;
    fp_push(MEMF(esi + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xC)); /* fsub dword ptr [esi + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xC)); /* fadd dword ptr [esi + 0xc] */

loc_000F408B: ;
    edx = MEM32(ebx + 0x84);
    MEMF(ebx + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(edx + 0x64);
    fp_push(MEMF(esi + 0x18)); /* fld float */
    esi = esi + 0x18;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F40B4; /* jp: parity */

    fp_push(MEMF(esi)); /* fld float */
    MEMF(ebx + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F40F3;

loc_000F40B4: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F40BEu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    if (MEM32(esi + 8) == 0x3F800000) goto loc_000F40D9; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_push(MEMF(esi + 8)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F40D9u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000F40D9: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(ebx + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F40F3;

loc_000F40EA: ;
    if ((int32_t)MEM32(ebx + 0xD0) < 1) goto loc_000F40FA; /* jl: less (signed <) */

loc_000F40F3: ;
    if (((MEM8(esp + 0x17) & 0xFFu)) != ((1 & 0xFFu))) goto loc_000F4104; /* jne: not equal / not zero */

loc_000F40FA: ;
    eax = MEM32(ebx + 0x84);
    if (eax == 0) goto loc_000F4156; /* je: equal / zero */

loc_000F4104: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FB0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fb0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F3162; /* je: equal / zero */

    edi = 0; /* xor self */

loc_000F411B: ;
    if (MEM32(ebx + 0x1B8) == edi) goto loc_000F41A7; /* je: equal / zero */

    ecx = MEM32(ebx + 0x1B4);
    eax = ecx;
    eax = eax >> 5;
    eax = eax & 0xFF;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    eax = eax + 0x2FB978;
    eax = MEM32(eax + 0x1C);
    edx = eax;
    edx = edx ^ ecx;
    if (TEST_NZ(((uint32_t)(edx)), ((uint32_t)(0x1FFFE000)))) goto loc_000F4166; /* jne: not equal / not zero */

    MEM32(ebx + 0x1B4) = eax;
    goto loc_000F416F;

loc_000F4156: ;
    eax = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000F415Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F415Au); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F2DC0); return; } /* ret */

loc_000F4166: ;
    ecx = ecx & 0xFFFFFFFDu;
    MEM32(ebx + 0x1B4) = ecx;

loc_000F416F: ;
    if (TEST_NZ(((uint32_t)(MEM8(ebx + 0x1B4)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000F41A7; /* jne: not equal / not zero */

    if (MEM32(esp + 0x58) == edi) goto loc_000F41A7; /* je: equal / zero */

    ecx = MEM32(0x2F6834);
    eax = esp + 0xA0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(ebx + 0x1B8);
    esi = esp + 0x8C;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F419Fu); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    edx = MEM32(eax);
    MEM32(ebx + 0x1B4) = edx;

loc_000F41A7: ;
    edi = ebx + 0xF0;
    ecx = 0x10;
    esi = esp + 0x110;
    rep_movs<uint32_t>(); /* rep movsd */
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F2DC0); return; } /* ret */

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

/* 0x000F0F40  GParticleSystem::Create (generated: tools/classgen.py) */
void sub_000F0F40(void)
{
    avpe_verify_enter(0x000F0F40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1C0, classgen::CallConstructor{0x000F1CF0, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000F0F40, r);
    ret(r, 12);
    avpe_verify_exit(0x000F0F40);
}

/* 0x000F0F90  GParticleSystem::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F0F90(void)
{
    avpe_verify_enter(0x000F0F90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7444, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F0F90);
}

/* 0x000F2040  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000F2040(void)
{
    avpe_verify_enter(0x000F2040);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t result = 0;
    uint32_t vF2048 = m32(a0);
    uint32_t vF204A = m32(a1);
    uint32_t vF204C = m32(vF2048 + 0x7C);
    uint32_t vF204F = m32(vF204A + 0x7C);
    if (vF204C > vF204F) {
        result = 1;
    }
    if (vF204C <= vF204F && vF204C >= vF204F) {
        result = 0;
    }
    if (vF204C <= vF204F && vF204C < vF204F) {
        result = 0xFFFFFFFF;
    }
    ret(result, 0);
    avpe_verify_exit(0x000F2040);
}

/* 0x000F4F60  GParticleSystem::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000F4F60[] = {
    {AVPE_STR(0x0021398C, "pEmitter"), 4, 33, 0x84, AVPE_STR(0x00213980, "EmitterDef*")},
    {AVPE_STR(0x00213970, "pEmitOverride"), 4, 33, 0x74, AVPE_STR(0x00213980, "EmitterDef*")},
    {AVPE_STR(0x00213964, "PreProcess"), 4, 1, 0x80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213954, "BoundingBloat"), 4, 1, 0x88, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213944, "ParentAttach"), 4, 1, 0xE4, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00213938, "AutoAttach"), 4, 1, 0xE8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021392C, "SelfRender"), 4, 1, 0x134, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021391C, "SpawnEjected"), 4, 1, 0x130, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213910, "SelfOrient"), 4, 1, 0x138, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D9D4, "pResource"), 4, 33, 0x140, AVPE_STR(0x0022B0FC, "CRendResource*")},
    {AVPE_STR(0x00213900, "RendPriority"), 4, 1, 0x144, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x002138F8, "SoundID"), 4, 1, 0x1B8, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x002138E8, "AllowFlocking"), 4, 1, 0xB4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002138D4, "AltCollideHeight"), 4, 1, 0xB8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002138C0, "AltCollideNormal.X"), 4, 1, 0xBC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002138AC, "AltCollideNormal.Y"), 4, 1, 0xC0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213898, "AltCollideNormal.Z"), 4, 1, 0xC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213884, "CollidePhaseShift"), 4, 1, 0xC8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213870, "CollideDirection"), 4, 1, 0xCC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A250, "FOWMode"), 4, 1, 0x13C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213860, "BudgetChannel"), 4, 1, 0x7C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213850, "IsMacroBudgeted"), 4, 1, 0x64, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213844, "EjectDeath"), 4, 1, 0xE0, AVPE_STR(0x00216384, "int")},
};
void sub_000F4F60(void)
{
    avpe_verify_enter(0x000F4F60);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000F4F6E, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000F4F60);
    ret(n, 4);
    avpe_verify_exit(0x000F4F60);
}

/* 0x000F5980  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000F5980(void)
{
    avpe_verify_enter(0x000F5980);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vF59A4 = 0;
    uint32_t vF59B2 = 0;
    m32(self) = 0x210EF4;   /* GStaticParticle vtable */
    { GuestFrame pushed(4); gcall_at(0x000F5994, 0x000DA940, 0, {}, regs().set(ECX, self + 0x140).set(EDI, self)); }   /* CRender::~CRender() */
    m32(self) = 0x2115AC;   /* GEffect vtable */
    if (!g_ClassTableBuild()) {
        vF59A4 = m32(self + 0x68);
        if (vF59A4) {
            { GuestFrame pushed(8); gcall_at(0x000F59B2, 0x000DACF0, 0, {}, regs().set(EDX, self).set(ESI, vF59A4).set(EDI, self)); }   /* GEffect::~GEffect() */
        }
        vF59B2 = m32(self + 0x64);
        m32(self + 0x68) = 0;
        m32(self) = 0x250D54;   /* GObject vtable */
        if (vF59B2) {
            m32(0x2F6780)--;
        }
    } else {
        m32(self) = 0x250D54;   /* GObject vtable */
    }
    if (!g_ClassTableBuild() && !vF59B2) {
        result = 0;
    }
    if (!g_ClassTableBuild() && vF59B2) {
        result = vF59B2;
    }
    if (g_ClassTableBuild()) {
        result = g_ClassTableBuild();
    }
    ret(result, 0);
    avpe_verify_exit(0x000F5980);
}

/* 0x0016F1D0  static initialiser: GParticleSystem class id = GObject::AddClassId("GParticleSystem", Create, 0x8808000, ...) */
void sub_0016F1D0(void)
{
    avpe_verify_enter(0x0016F1D0);
    m32(0x002F7444) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213B08, "GParticleSystem"), 0x000F0F40, 0x8808000, 0x002CCA98});
    ret_void(0);
    avpe_verify_exit(0x0016F1D0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
