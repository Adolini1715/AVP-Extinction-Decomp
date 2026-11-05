/* AVPE-INDEX BEGIN
 * SplatterSystem.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 9, filled-xbox 2, sinit-class 1
 * 12 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F1230  GSplatterSystem::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000F1280  GSplatterSystem::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0010E580  GSplatterSystem::~GSplatterSystem()                      [verified] [in: ecx; pops 0]
 *   0x0010E690  GSplatterSystem::Render()                                [verified] [in: ecx; pops 0]
 *   0x0010EFF0  GSplatterSystem::RenderMeshes()                          [lifted]  [pops 4]
 *   0x0010F4F0  sub_0010F4F0                                             [lifted]  [in: edi,esi; pops 4]
 *   0x0010F7C0  GSplatterSystem::Process()                               [lifted]  [in: ecx; pops 0]
 *   0x001109F0  sub_001109F0                                             [lifted]  [pops 24]
 *   0x00111370  GSplatterSystem::Eject(CRender *)                        [verified] [in: ecx; pops 4]
 *   0x001115D0  GSplatterSystem::PrepareEmitter()                        [verified] [in: ecx; pops 0]
 *   0x00111720  GSplatterSystem::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x0016F270  sub_0016F270                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/Particle.h"
using namespace avpe;

/* GSplatterSystem: the functions it shares with GParticleSystem (Particle.h) */
namespace avpe {
static const particle::SystemLayout GSplatterSystem_Layout = {0x002122D4, 0xB0, 0x1C4, 0xB8, 0x128};
}

extern "C" {

/* 0x0010E580  GSplatterSystem::~GSplatterSystem() body */
void sub_0010E580(void)
{
    avpe_verify_enter(0x0010E580);
    { GuestFrame f(8); particle::DestructSystem(reg(ECX), GSplatterSystem_Layout); }
    ret_void(0);
    avpe_verify_exit(0x0010E580);
}

/* 0x0010E690  GSplatterSystem::Render(): GParticleSystem's, except that
 * with UseMeshes (+0x90) RenderMeshes 0x10EFF0 draws them instead (its eax
 * returned). Returns al = 0. */
void sub_0010E690(void)
{
    avpe_verify_enter(0x0010E690);
    static const particle::RenderLayout L = {0xB0, 0xB8, 0x124};
    uint32_t self = reg(ECX), r;
    {
        particle::AlignedFrame f(0x364, 0xC);
        if (m32(0x002F6830) && m32(self + 0xB0) && m32(self + 0x90))
            r = gcall_at(0x0010E6D1, 0x0010EFF0, 4, {self});               /* RenderMeshes */
        else
            r = particle::RenderParticles(self, L);
    }
    ret(r, 0);
    avpe_verify_exit(0x0010E690);
}

/* 0x00111370  GSplatterSystem::Eject(CRender *) */
void sub_00111370(void)
{
    avpe_verify_enter(0x00111370);
    static const particle::EjectLayout L = {false, 0xBC, 0x118, 0x128, 0x7C};
    uint32_t a0 = arg(0), r;
    { particle::AlignedFrame f(0x94, 0xC); r = particle::Eject(reg(ECX), a0, L); }
    ret(r, 4);
    avpe_verify_exit(0x00111370);
}

/* 0x001115D0  GSplatterSystem::PrepareEmitter(): GParticleSystem's code on
 * this class's layout (emitter +0x7C, timer +0x88, state block +0x94) */
void sub_001115D0(void)
{
    avpe_verify_enter(0x001115D0);
    { GuestFrame f(0xC); particle::PrepareEmitter(reg(ECX), 0x7C, 0x88, reg(ECX) + 0x94); }
    ret_void(0);
    avpe_verify_exit(0x001115D0);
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
/* 0x0010F4F0  sub_0010F4F0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0010F4F0(void)
{
    avpe_verify_enter(0x0010F4F0);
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
    MEM32(edi + 0x7C) = esi;
    fp_push(MEMF(esi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0010F50F; /* jp: parity */

    fp_push(MEMF(esi + 0x88)); /* fld float */
    goto loc_0010F54E;

loc_0010F50F: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x0010F519u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x90) == 0x3F800000) goto loc_0010F53A; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp)); /* fld float */
    fp_push(MEMF(esi + 0x90)); /* fld float */
    PUSH32(esp, 0x0010F53Au); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_0010F53A: ;
    fp_push(MEMF(esi + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x88)); /* fsub dword ptr [esi + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x88)); /* fadd dword ptr [esi + 0x88] */

loc_0010F54E: ;
    MEMF(edi + 0x58) = (float)fp_top(); /* fst */
    PUSH32(esp, ebx);
    fp_push(MEMF(0x251F00)); /* fld float */
    PUSH32(esp, ebp);
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    ebp = 0; /* xor self */
    MEM32(edi + 0x60) = ebp;
    MEM32(edi + 0x80) = ebp;
    eax = esi;
    ecx = edi;
    MEMF(edi + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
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
    ebx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = MEM32(0x2CC280);
    ecx = ecx + ebx;
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010F5CD; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010F5CD: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_push(MEMF(esi + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x30)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x30] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0010F60E; /* jp: parity */

    fp_push(MEMF(esi + 0x2C)); /* fld float */
    goto loc_0010F63E;

loc_0010F60E: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x0010F618u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 8) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x34) == 0x3F800000) goto loc_0010F633; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_push(MEMF(esi + 0x34)); /* fld float */
    PUSH32(esp, 0x0010F633u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_0010F633: ;
    fp_push(MEMF(esi + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x2C)); /* fsub dword ptr [esi + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x2C)); /* fadd dword ptr [esi + 0x2c] */

loc_0010F63E: ;
    MEMF(edi + 0x20) = (float)fp_top(); /* fst */
    ebx = MEM32(esi + 0x98);
    if (ebx == ebp) goto loc_0010F6E7; /* je: equal / zero */

    ebp = edi + 0x10;
    fp_pop(); /* fstp st(0) */
    edx = ebx;
    ecx = MEM32(edx);
    eax = ebp;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(eax + 4) = ecx;
    ecx = MEM32(edx + 8);
    MEM32(eax + 8) = ecx;
    edx = MEM32(edx + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(eax + 0xC) = edx;
    PUSH32(esp, 0x0010F678u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(ebx + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    MEMF(ebp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
    MEMF(edi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(edi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ebx + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x30)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x30] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0010F6B5; /* jp: parity */

    fp_push(MEMF(ebx + 0x2C)); /* fld float */
    goto loc_0010F702;

loc_0010F6B5: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x0010F6BFu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 8) = (float)fp_top(); /* fst */
    if (MEM32(ebx + 0x34) == 0x3F800000) goto loc_0010F6DA; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_push(MEMF(ebx + 0x34)); /* fld float */
    PUSH32(esp, 0x0010F6DAu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_0010F6DA: ;
    fp_push(MEMF(ebx + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x2C)); /* fsub dword ptr [ebx + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x2C)); /* fadd dword ptr [ebx + 0x2c] */
    goto loc_0010F702;

loc_0010F6E7: ;
    ecx = edi;
    edx = MEM32(ecx);
    eax = edi + 0x10;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    edx = MEM32(ecx + 8);
    ecx = MEM32(ecx + 0xC);
    MEM32(eax + 8) = edx;
    MEM32(eax + 0xC) = ecx;

loc_0010F702: ;
    edx = MEM32(esp + 0x10);
    MEMF(edi + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edx + 0x90);
    if (eax == 0) goto loc_0010F7B3; /* je: equal / zero */

    ebp = esi + 0x44;
    ebx = edi + 0x34;
    eax = ebp;
    edx = MEM32(eax);
    ecx = ebx;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(ecx + 8) = eax;
    PUSH32(esp, 0x0010F73Bu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(ebp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x38)); /* fsub dword ptr [esi + 0x38] */
    ebp = esi + 0x5C;
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = edi + 0x40;
    fp_push(MEMF(esi + 0x48)); /* fld float */
    edx = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x3C)); /* fsub dword ptr [esi + 0x3c] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x38)); /* fadd dword ptr [edi + 0x38] */
    MEMF(edi + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x40)); /* fsub dword ptr [esi + 0x40] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x3C)); /* fadd dword ptr [edi + 0x3c] */
    MEMF(edi + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ecx);
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    fp_pop(); /* fstp st(0) */
    MEM32(edx + 4) = eax;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    PUSH32(esp, 0x0010F789u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(ebp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x50)); /* fsub dword ptr [esi + 0x50] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x54)); /* fsub dword ptr [esi + 0x54] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x44)); /* fadd dword ptr [edi + 0x44] */
    MEMF(edi + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x58)); /* fsub dword ptr [esi + 0x58] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x48)); /* fadd dword ptr [edi + 0x48] */
    MEMF(edi + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_0010F7B3: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x0010F4F0); return; } /* ret 4 */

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
/* 0x001109F0  sub_001109F0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001109F0(void)
{
    avpe_verify_enter(0x001109F0);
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
    esp = esp - 0x134;
    fp_push(MEMF(0x251F00)); /* fld float */
    eax = MEM32(ebp + 0xC);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x18)); /* fsub dword ptr [ebp + 0x18] */
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 0x14);
    PUSH32(esp, esi);
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edi);
    if ((int32_t)eax <= 0) goto loc_0011135E; /* jle: less or equal (signed <=) */

    edi = MEM32(ebp + 8);
    eax = MEM32(edi + 0x7C);
    if (eax == 0) goto loc_0011135E; /* je: equal / zero */

    esi = MEM32(eax + 0x64);
    eax = MEM32(edi + 0x1C4);
    eax = eax << 2;
    fp_push((double)SMEM32(eax + 0x2F678C)); /* fild */
    MEM32(esp + 0x8C) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(eax + 0x26AD44)); /* fidiv dword ptr [eax + 0x26ad44] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00110A5E; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251EF8)); /* fld float */
    goto loc_00110A73;

loc_00110A5E: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00110A73; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251F00)); /* fld float */

loc_00110A73: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(ebp + 0xC)); /* fimul dword ptr [ebp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x40);
    eax = eax + 0xB4C00000u;
    fp_pop(); /* fstp st(0) */
    MEM32(ebp + 0xC) = eax;
    if ((int32_t)eax > 0) goto loc_00110AAA; /* jg: greater (signed >) */

    MEM32(ebp + 0xC) = 1;
    eax = MEM32(ebp + 0xC);

loc_00110AAA: ;
    ecx = MEM32(edi + 0xB0);
    eax = eax + ecx;
    if ((int32_t)eax <= (int32_t)MEM32(edi + 0xB4)) goto loc_00110B47; /* jle: less or equal (signed <=) */

    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((2) & 31u));
    eax = eax + edx;
    MEM32(edi + 0xB4) = eax;
    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00110ADBu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == 0) goto loc_00110AE3; /* je: equal / zero */

    edx = eax;
    goto loc_00110AF2;

loc_00110AE3: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00110AEDu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    edx = 0; /* xor self */

loc_00110AF2: ;
    ecx = MEM32(edi + 0xB0);
    eax = 0; /* xor self */
    if ((int32_t)ecx <= 0) goto loc_00110B24; /* jle: less or equal (signed <=) */

    edi = edi;

loc_00110B00: ;
    ecx = MEM32(edi + 0xB8);
    ecx = MEM32(ecx + eax * 4);
    MEM32(edx + eax * 4) = ecx;
    ecx = MEM32(edi + 0xB8);
    MEM32(ecx + eax * 4) = 0;
    ecx = MEM32(edi + 0xB0);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00110B00; /* jl: less (signed <) */

loc_00110B24: ;
    eax = MEM32(edi + 0xB8);
    if (eax == 0) goto loc_00110B41; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_00110B41; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00110B41: ;
    MEM32(edi + 0xB8) = edx;

loc_00110B47: ;
    fp_push(MEMF(edi + 0x98)); /* fld float */
    eax = MEM32(edi + 0x7C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x94)); /* fsub dword ptr [edi + 0x94] */
    edx = eax;
    ecx = MEM32(edx);
    MEM32(esp + 0x14) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x1C)); /* fmul dword ptr [ebp + 0x1c] */
    eax = eax + 0x24;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x94)); /* fadd dword ptr [edi + 0x94] */
    MEM32(esp + 0x18) = ecx;
    ecx = MEM32(eax);
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x1C) = edx;
    fp_push(MEMF(edi + 0xA0)); /* fld float */
    edx = MEM32(eax + 4);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x9C)); /* fsub dword ptr [edi + 0x9c] */
    eax = MEM32(eax + 8);
    MEM32(esp + 0x34) = ecx;
    MEM32(esp + 0x38) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x1C)); /* fmul dword ptr [ebp + 0x1c] */
    MEM32(esp + 0x3C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x9C)); /* fadd dword ptr [edi + 0x9c] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    if (esi == 0) goto loc_00110C67; /* je: equal / zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x1C)); /* fsub dword ptr [ebp + 0x1c] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 8)); /* fmul dword ptr [esi + 8] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x48)); /* fadd dword ptr [esp + 0x48] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4C)); /* fadd dword ptr [esp + 0x4c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x24)); /* fmul dword ptr [esi + 0x24] */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x2C)); /* fmul dword ptr [esi + 0x2c] */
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

loc_00110C67: ;
    edx = esp + 0x14;
    esi = 0x206A88;
    ecx = esp + 0x100;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00110C7Cu); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    eax = MEM32(ebp + 0xC);
    if ((int32_t)eax <= 0) goto loc_0011135E; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x40) = eax;
    goto loc_00110C90;

loc_00110C90: ;
    MEM32(0x2F6788) = MEM32(0x2F6788) + 1;
    eax = MEM32(edi + 0x1C4);
    esi = MEM32(eax * 4 + 0x2F678C);
    esi++;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x278700);
    MEM32(eax * 4 + 0x2F678C) = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00110CB5u); RECOMP_ICALL_SAFE(0x00115100u, _icall_esp); /* manual call 0x00115100 */
    }

    ecx = MEM32(edi + 0x7C);
    esi = MEM32(ecx + 0x60);
    MEM32(esp + 0x60) = eax;
    if (esi == 0) goto loc_00111354; /* je: equal / zero */

    PUSH32(esp, edi);
    edi = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00110CCFu); RECOMP_ABI_CALL(0x0010F4F0u, lfn(0x0010F4F0u)); /* call 0x0010F4F0 */

    edx = MEM32(ebp + 8);
    esi = MEM32(edx + 0x7C);
    fp_push(MEMF(esi + 0x30)); /* fld float */
    ecx = MEM32(0x2CC284);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x34] */
    esi = esi + 0x30;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00110CFC; /* jp: parity */

    eax = MEM32(esi);
    edi = MEM32(0x2CC280);
    MEM32(esp + 0x2C) = eax;
    goto loc_00110D7C;

loc_00110CFC: ;
    ecx = ecx + 0x30003;
    eax = ZX8(LO8(ecx));
    edi = MEM32(eax * 4 + 0x26AFA0);
    edx = ZX8(HI8(ecx));
    edx = MEM32(edx * 4 + 0x26AFA0);
    edx = edx + edi;
    edi = MEM32(0x2CC280);
    edi = edi + edx;
    eax = edi;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x10) = eax;
    MEM32(0x2CC284) = ecx;
    MEM32(0x2CC280) = edi;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)eax >= 0) goto loc_00110D45; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00110D45: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = MEM32(esi + 8);
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    if (eax == 0x3F800000) goto loc_00110D6D; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(MEMF(esi + 8)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00110D67u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

    ecx = MEM32(0x2CC284);

loc_00110D6D: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_00110D7C: ;
    esi = MEM32(esp + 0x8C);
    if (esi == 0) goto loc_00110DF1; /* je: equal / zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x1C)); /* fsub dword ptr [ebp + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x30)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00110DAA; /* jp: parity */

    fp_push(MEMF(esi + 0x30)); /* fld float */
    goto loc_00110DE6;

loc_00110DAA: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00110DB4u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x38) == 0x3F800000) goto loc_00110DCF; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(MEMF(esi + 0x38)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00110DCFu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_00110DCF: ;
    fp_push(MEMF(esi + 0x34)); /* fld float */
    edi = MEM32(0x2CC280);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x30)); /* fsub dword ptr [esi + 0x30] */
    ecx = MEM32(0x2CC284);
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x30)); /* fadd dword ptr [esi + 0x30] */

loc_00110DE6: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x1C)); /* fmul dword ptr [ebp + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00110DF1: ;
    ecx = ecx + 0x30003;
    eax = ZX8(LO8(ecx));
    esi = MEM32(eax * 4 + 0x26AFA0);
    edx = ZX8(HI8(ecx));
    edx = MEM32(edx * 4 + 0x26AFA0);
    edx = edx + esi;
    edi = edi + edx;
    eax = edi;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)eax >= 0) goto loc_00110E28; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00110E28: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ecx = ecx + 0x30003;
    fp_push(MEMF(esp + 0x64)); /* fld float */
    edx = ZX8(HI8(ecx));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x50)); /* fsub dword ptr [esp + 0x50] */
    eax = ZX8(LO8(ecx));
    MEM32(0x2CC284) = ecx;
    ecx = MEM32(edx * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    ecx = ecx + MEM32(eax * 4 + 0x26AFA0);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x50)); /* fadd dword ptr [esp + 0x50] */
    edi = edi + ecx;
    edx = edi;
    edx = edx & 0xFFFFFF;
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x10) = edx;
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x94) = 0;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)edx >= 0) goto loc_00110E8C; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00110E8C: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    edx = esp + 0x90;
    esi = 0x206A88;
    ecx = esp + 0xC0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206A04)); /* fmul dword ptr [0x206a04] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00110EB7u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(LO8(eax));
    esi = MEM32(edx * 4 + 0x26AFA0);
    ecx = ZX8(HI8(eax));
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    ecx = ecx + esi;
    edi = edi + ecx;
    edx = edi;
    edx = edx & 0xFFFFFF;
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)edx >= 0) goto loc_00110EF3; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00110EF3: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = eax + 0x30003;
    edx = ZX8(LO8(eax));
    esi = MEM32(edx * 4 + 0x26AFA0);
    ecx = ZX8(HI8(eax));
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    ecx = ecx + esi;
    edi = edi + ecx;
    edx = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    edx = edx & 0xFFFFFF;
    MEM32(esp + 0x10) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)edx >= 0) goto loc_00110F38; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00110F38: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = eax + 0x30003;
    edx = ZX8(LO8(eax));
    esi = MEM32(edx * 4 + 0x26AFA0);
    ecx = ZX8(HI8(eax));
    MEM32(0x2CC284) = eax;
    eax = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax + esi;
    edi = edi + eax;
    MEM32(0x2CC280) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    edi = edi & 0xFFFFFF;
    MEM32(esp + 0x10) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)edi >= 0) goto loc_00110F86; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00110F86: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ecx = MEM32(esp + 0xE0);
    eax = MEM32(esp + 0xE8);
    edx = MEM32(esp + 0xE4);
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x1C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    ecx = esp + 0x100;
    eax = esp + 0x14;
    MEM32(esp + 0x18) = edx;
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00111021u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    ecx = esp + 0x100;
    eax = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00111031u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    fp_push(MEMF(esp + 0x20)); /* fld float */
    eax = MEM32(ebp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x30)); /* fadd dword ptr [eax + 0x30] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x34)); /* fadd dword ptr [eax + 0x34] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x38)); /* fadd dword ptr [eax + 0x38] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x20)); /* fmul dword ptr [ebx + 0x20] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x10)); /* fmul dword ptr [ebx + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x30)); /* fadd dword ptr [ebx + 0x30] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x24)); /* fmul dword ptr [ebx + 0x24] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x14)); /* fmul dword ptr [ebx + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x34)); /* fadd dword ptr [ebx + 0x34] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x18)); /* fmul dword ptr [ebx + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x28)); /* fmul dword ptr [ebx + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x38)); /* fadd dword ptr [ebx + 0x38] */
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x60);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = edx + 0x64;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x20)); /* fmul dword ptr [ebx + 0x20] */
    eax = ecx;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x10)); /* fmul dword ptr [ebx + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x24)); /* fmul dword ptr [ebx + 0x24] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x14)); /* fmul dword ptr [ebx + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x18)); /* fmul dword ptr [ebx + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x28)); /* fmul dword ptr [ebx + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x18)); /* fmul dword ptr [ebp + 0x18] */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x68);
    MEM32(eax) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x18)); /* fmul dword ptr [ebp + 0x18] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x6C);
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    MEM32(eax + 4) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x18)); /* fmul dword ptr [ebp + 0x18] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x70);
    fp_push(MEMF(esp + 0x80)); /* fld float */
    MEM32(eax + 8) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    eax = edx + 0x70;
    fp_push(MEMF(esp + 0x84)); /* fld float */
    esi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEMF(esp + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 4)); /* fadd dword ptr [ecx + 4] */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xBC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    MEMF(ecx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x18)); /* fmul dword ptr [ebp + 0x18] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x74);
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x18)); /* fmul dword ptr [ebp + 0x18] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x18)); /* fmul dword ptr [ebp + 0x18] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    MEM32(esi) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    edi = MEM32(esp + 0x78);
    fp_push(MEMF(esp + 0x48)); /* fld float */
    MEM32(esi + 4) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    edi = MEM32(esp + 0x7C);
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    MEM32(esi + 8) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA4)); /* fld float */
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
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(ecx);
    eax = edx + 0x28;
    MEM32(eax) = esi;
    esi = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(eax + 4) = esi;
    MEM32(eax + 8) = ecx;
    ecx = MEM32(ebp + 8);
    eax = MEM32(ecx + 0xB0);
    esi = MEM32(ecx + 0xB8);
    MEM32(esi + eax * 4) = edx;
    fp_push(MEMF(ecx + 0x1C0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x1BC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0x1bc] */
    MEMF(ecx + 0x1C0) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00111342; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x1BC)); /* fsub dword ptr [ecx + 0x1bc] */
    MEMF(ecx + 0x1C0) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(edx + 0x80) = 1;
    goto loc_00111344;

loc_00111342: ;
    fp_pop(); /* fstp st(0) */

loc_00111344: ;
    eax = MEM32(ecx + 0xB0);
    edi = MEM32(ebp + 8);
    eax++;
    MEM32(ecx + 0xB0) = eax;

loc_00111354: ;
    MEM32(esp + 0x40) = MEM32(esp + 0x40) - 1;
    if ((((uint32_t)(MEM32(esp + 0x40))) != 0)) goto loc_00110C90; /* jne: not equal / not zero */

loc_0011135E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 28; { avpe_verify_exit(0x001109F0); return; } /* ret 24 */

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
/* 0x0010F7C0  Process__15GSplatterSystemFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0010F7C0(void)
{
    avpe_verify_enter(0x0010F7C0);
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
    esp = esp - 0x144;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    eax = MEM32(ebx + 0x74);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    if (eax == edi) goto loc_0010F7E8; /* je: equal / zero */

    MEM32(ebx + 0x7C) = eax;
    eax = MEM32(ebx);
    MEM32(ebx + 0x74) = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x88); PUSH32(esp, 0x0010F7E8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F7E2u); } /* indirect call */
    }

loc_0010F7E8: ;
    if (MEM32(ebx + 0x68) != edi) goto loc_0010F87F; /* jne: not equal / not zero */

    if (MEM32(ebx + 0x114) != edi) goto loc_0010F81B; /* jne: not equal / not zero */

    if (MEM32(ebx + 0xBC) == edi) goto loc_0010F87F; /* je: equal / zero */

    eax = MEM32(ebx + 0xC);
    if (eax == edi) goto loc_0010F87F; /* je: equal / zero */

    if (eax == 0x27CF58) goto loc_0010F87F; /* je: equal / zero */

    edx = eax + 0x70;
    ecx = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010F819u); RECOMP_ICALL_SAFE(0x000DACD0u, _icall_esp); /* manual call 0x000DACD0 */
    }

    goto loc_0010F87F;

loc_0010F81B: ;
    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0010F822u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F81Fu); } /* indirect call */
    }

    edi = eax;
    eax = MEM32(ebx);
    ecx = ebx;
    esi = ebx + 0x128;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0010F831u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F82Eu); } /* indirect call */
    }

    MEM32(esi + 0xC) = edi;
    edi = 0; /* xor self */
    MEM32(esi + 8) = eax;
    MEM32(esi + 0x18) = edi;
    MEM32(esi + 0x10) = edi;
    ecx = MEM32(esi + 0x1C);
    if (ecx == edi) goto loc_0010F84D; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x0010F84Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F84Au); } /* indirect call */
    }

loc_0010F84D: ;
    MEM32(esi + 0x34) = edi;
    eax = MEM32(ebx + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    MEM32(ebx + 0x170) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010F860u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    ecx = ebx;
    edx = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010F869u); RECOMP_ICALL_SAFE(0x000DACD0u, _icall_esp); /* manual call 0x000DACD0 */
    }

    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(ebx + 0x70));
    eax = eax & 0x1F;
    MEM16(ebx + 0x158) = LO16(eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010F87Du); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

    edi = 0; /* xor self */

loc_0010F87F: ;
    if (MEM32(ebx + 0x84) != 0xFF7FFFFFu) goto loc_0010F891; /* jne: not equal / not zero */

    MEM32(ebx + 0x84) = edi;

loc_0010F891: ;
    fp_push(MEMF(0x2F68A0)); /* fld float */
    edx = MEM32(ebx);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x84)); /* fadd dword ptr [ebx + 0x84] */
    ecx = ebx;
    MEMF(ebx + 0x84) = (float)fp_top(); /* fst */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0010F8AEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F8ABu); } /* indirect call */
    }

    esi = eax;
    eax = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0010F8B7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F8B4u); } /* indirect call */
    }

    edx = esi;
    esi = eax;
    ecx = esp + 0x110;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010F8C7u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    if (MEM32(ebx + 0xBC) == edi) goto loc_0010F9F4; /* je: equal / zero */

    esi = MEM32(ebx + 0xC);
    if (esi == edi) goto loc_0010F9F4; /* je: equal / zero */

    if (esi == 0x27CF58) goto loc_0010F9F4; /* je: equal / zero */

    ecx = MEM32(esi + 0x8C);
    edi = MEM32(ecx);
    edx = esp + 0x70;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    edx = esp + 0x58;
    PUSH32(esp, edx);
    edx = MEM32(ebx + 0xBC);
    eax = esi + 0x70;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edi + 0x60); PUSH32(esp, 0x0010F90Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F907u); } /* indirect call */
    }

    eax = MEM32(esp + 0x54);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    eax = MEM32(ebx + 0x118);
    if (CMP_EQ(_fa, _fb)) goto loc_0010F97C; /* je: equal / zero */

    if (eax == 0) goto loc_0010F9D8; /* je: equal / zero */

    MEM32(esp + 0x70) = 0x3F800000;
    MEM32(esp + 0x74) = 0;
    MEM32(esp + 0x78) = 0;
    MEM32(esp + 0x80) = 0;
    MEM32(esp + 0x84) = 0x3F800000;
    MEM32(esp + 0x88) = 0;
    MEM32(esp + 0x90) = 0;
    MEM32(esp + 0x94) = 0;
    MEM32(esp + 0x98) = 0x3F800000;
    goto loc_0010F9D8;

loc_0010F97C: ;
    if (eax == 0) goto loc_0010F9BB; /* je: equal / zero */

    eax = esp + 0x70;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010F989u); RECOMP_ICALL_SAFE(0x000D6A10u, _icall_esp); /* GetAttachPoint__7CRenderF6CCRC32RiP7CMatrix */ /* manual call 0x000D6A10 */
    }

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0010F990u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F98Du); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x4C) = edx;
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0xA0) = ecx;
    MEM32(esp + 0xA4) = edx;
    MEM32(esp + 0xA8) = eax;
    goto loc_0010F9D8;

loc_0010F9BB: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0010F9C2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F9BFu); } /* indirect call */
    }

    edi = eax;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0010F9CBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F9C8u); } /* indirect call */
    }

    edx = edi;
    esi = eax;
    ecx = esp + 0x70;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010F9D8u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

loc_0010F9D8: ;
    ecx = esp + 0x70;
    PUSH32(esp, ecx);
    edx = esp + 0x114;
    PUSH32(esp, edx);
    eax = esp + 0x118;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010F9F2u); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

    edi = 0; /* xor self */

loc_0010F9F4: ;
    if (MEM32(ebx + 0xC8) != edi) goto loc_0010FA1C; /* jne: not equal / not zero */

    edi = ebx + 0xD0;
    ecx = 0x10;
    esi = esp + 0x110;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM32(ebx + 0xC8) = 1;
    edi = 0; /* xor self */

loc_0010FA1C: ;
    fp_push(MEMF(ebx + 0x80)); /* fld float */
    eax = MEM32(esp + 0x144);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    ecx = MEM32(esp + 0x38);
    edx = MEM32(esp + 0x140);
    MEM32(esp + 0xC8) = eax;
    MEM32(esp + 0x64) = ecx;
    ecx = MEM32(esp + 0x148);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x54) = edi;
    MEM32(esp + 0x58) = 1;
    MEM32(esp + 0xC4) = edx;
    MEM32(esp + 0xCC) = ecx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0010FA8B; /* jne: not equal / not zero */

    edx = MEM32(ebx + 0x80);
    eax = MEM32(ebx + 0x70);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    ecx = esp + 0xC8;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010FA83u); RECOMP_ICALL_SAFE(0x000E9A70u, _icall_esp); /* manual call 0x000E9A70 */
    }

    if (eax != 0) goto loc_0010FA8B; /* jne: not equal / not zero */

    MEM32(esp + 0x58) = edi;

loc_0010FA8B: ;
    fp_push(MEMF(ebx + 0x11C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010FACA; /* jne: not equal / not zero */

    eax = MEM32(0x2F67F8);
    if (eax == edi) goto loc_0010FACA; /* je: equal / zero */

    edx = esp + 0xC4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010FAB3u); RECOMP_ICALL_SAFE(0x000EBF30u, _icall_esp); /* ReadFOW__11GFOWManagerFR7CVector */ /* manual call 0x000EBF30 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0010FB67; /* jp: parity */

    MEM32(esp + 0x58) = edi;

loc_0010FAC8: ;
    fp_pop(); /* fstp st(0) */

loc_0010FACA: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FB0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fb0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00110932; /* jne: not equal / not zero */

loc_0010FAE0: ;
    eax = MEM32(ebx + 0xB0);
    MEM8(esp + 0xF) = 0;
    MEM32(esp + 0x30) = 0;
    if ((int32_t)eax <= 0) goto loc_0011042B; /* jle: less or equal (signed <=) */

    goto loc_0010FB00;

loc_0010FB00: ;
    eax = MEM32(ebx + 0xB8);
    ecx = MEM32(esp + 0x30);
    edi = MEM32(eax + ecx * 4);
    fp_push(MEMF(edi + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FB0)); /* fadd dword ptr [0x251fb0] */
    MEMF(edi + 0x60) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x5C)); /* fmul dword ptr [edi + 0x5c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0010FD3B; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x58)); /* fsub dword ptr [edi + 0x58] */
    edx = MEM32(edi + 0x7C);
    MEMF(edi + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(edx + 0x98);
    MEM32(edi + 0x7C) = esi;
    if (esi == 0) goto loc_00110391; /* je: equal / zero */

    fp_push(MEMF(esi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0010FB98; /* jp: parity */

    fp_push(MEMF(esi + 0x88)); /* fld float */
    goto loc_0010FC1C;

loc_0010FB67: ;
    fp_push(MEMF(ebx + 0x11C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010FAC8; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0010FACA; /* jp: parity */

    MEM32(esp + 0x58) = edi;
    goto loc_0010FACA;

loc_0010FB98: ;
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
    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010FBE0; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010FBE0: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = MEM32(esi + 0x90);
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    if (eax == 0x3F800000) goto loc_0010FC08; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(MEMF(esi + 0x90)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010FC08u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_0010FC08: ;
    fp_push(MEMF(esi + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x88)); /* fsub dword ptr [esi + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x88)); /* fadd dword ptr [esi + 0x88] */

loc_0010FC1C: ;
    MEMF(edi + 0x58) = (float)fp_top(); /* fst */
    eax = edi + 0x10;
    fp_push(MEMF(0x251F00)); /* fld float */
    edx = eax;
    esi = MEM32(edx);
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    ecx = edi;
    MEM32(ecx) = esi;
    esi = MEM32(edx + 4);
    MEM32(ecx + 4) = esi;
    esi = MEM32(edx + 8);
    edx = MEM32(edx + 0xC);
    MEM32(ecx + 8) = esi;
    MEM32(ecx + 0xC) = edx;
    ecx = MEM32(edi + 0x24);
    edx = MEM32(edi + 0x7C);
    MEM32(edi + 0x20) = ecx;
    MEMF(edi + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(edx + 0x98);
    fp_pop(); /* fstp st(0) */
    if (esi == 0) goto loc_0010FD3D; /* je: equal / zero */

    ecx = esi;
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
    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010FCC0; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010FCC0: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_push(MEMF(esi + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x10)); /* fadd dword ptr [edi + 0x10] */
    MEMF(edi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x14)); /* fadd dword ptr [edi + 0x14] */
    MEMF(edi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18)); /* fadd dword ptr [edi + 0x18] */
    MEMF(edi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x30)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x30] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0010FD06; /* jp: parity */

    fp_push(MEMF(esi + 0x2C)); /* fld float */
    MEMF(edi + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0010FD3D;

loc_0010FD06: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010FD10u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x34) == 0x3F800000) goto loc_0010FD2B; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(MEMF(esi + 0x34)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010FD2Bu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_0010FD2B: ;
    fp_push(MEMF(esi + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x2C)); /* fsub dword ptr [esi + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x2C)); /* fadd dword ptr [esi + 0x2c] */
    MEMF(edi + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0010FD3D;

loc_0010FD3B: ;
    fp_pop(); /* fstp st(0) */

loc_0010FD3D: ;
    fp_push(MEMF(edi + 0x34)); /* fld float */
    edx = MEM32(edi + 0x3C);
    fp_push(MEMF(edi + 0x38)); /* fld float */
    MEM32(esp + 0x10C) = edx;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    MEMF(esp + 0xF8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    fp_push(MEMF(esp + 0x10C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    fp_push(MEMF(esp + 0xF8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x40)); /* fadd dword ptr [edi + 0x40] */
    MEMF(edi + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x44)); /* fadd dword ptr [edi + 0x44] */
    MEMF(edi + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x48)); /* fadd dword ptr [edi + 0x48] */
    MEMF(edi + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x5C)); /* fmul dword ptr [edi + 0x5c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    eax = eax & ecx;
    MEM32(esp + 0x1C) = eax;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x1C);
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    edx = ~edx;
    edx = edx & eax;
    eax = MEM32(edi + 0x7C);
    fp_push(MEMF(eax + 0x80)); /* fld float */
    eax = MEM32(eax + 0x98);
    MEM32(esp + 0x2C) = edx;
    if (eax == 0) goto loc_0010FDF3; /* je: equal / zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x2C)); /* fsub dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x80)); /* fmul dword ptr [eax + 0x80] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */

loc_0010FDF3: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    esi = edi + 0x64;
    ecx = esi;
    edx = MEM32(ecx);
    fp_top() = RECOMP_FP_PC(MEMF(edi + 0x78) - fp_top()); /* fsubr dword ptr [edi + 0x78] */
    eax = edi + 0x28;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEMF(edi + 0x78) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x70)); /* fld float */
    MEM32(eax + 4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    MEM32(eax + 8) = ecx;
    eax = MEM32(edi + 0x80);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x68)); /* fadd dword ptr [edi + 0x68] */
    MEMF(edi + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x6C)); /* fadd dword ptr [edi + 0x6c] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    MEM32(edi + 0x6C) = edx;
    if (eax == 0) goto loc_001103D5; /* je: equal / zero */

    fp_push(MEMF(edi + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001103D5; /* jne: not equal / not zero */

    eax = esi;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0xEC) = ecx;
    MEM32(esp + 0xF0) = edx;
    ecx = esp + 0x3C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEM32(esp + 0xF8) = eax;
    esp = esp - 0xC;
    edx = esi;
    ecx = MEM32(edx);
    eax = esp;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = edx;
    eax = MEM32(0x2F687C);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010FEB2u); RECOMP_ICALL_SAFE(0x000DBC50u, _icall_esp); /* GetHeightData__9CRendererF7CVectorR7CVector */ /* manual call 0x000DBC50 */
    }

    ecx = MEM32(eax + 0x1C);
    ecx = ecx + 0xC;
    eax = esp + 0xF0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010FEC4u); RECOMP_ABI_CALL(0x000DB560u, lfn(0x000DB560u)); /* call 0x000DB560 */

    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ebx + 0x90);
    if (eax == 0) goto loc_0010FEE0; /* je: equal / zero */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = MEM32(edi + 0x7C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x28)); /* fadd dword ptr [eax + 0x28] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_0010FEE0: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_001103D5; /* jp: parity */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010FEF8u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    ecx = 5;
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)ecx));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)ecx)); }
    if (edx > 4) goto loc_001100C4; /* ja: above (unsigned >) */

    { uint32_t _jt = MEM32(edx * 4 + 0x1109D4); /* switch: 5 entries, 5 targets */
    if (_jt == 0x0010FF10u) goto loc_0010FF10;
    if (_jt == 0x0010FF1Eu) goto loc_0010FF1E;
    if (_jt == 0x0010FF30u) goto loc_0010FF30;
    if (_jt == 0x0010FF3Eu) goto loc_0010FF3E;
    if (_jt == 0x0010FF50u) goto loc_0010FF50;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); { avpe_verify_exit(0x0010F7C0); return; } }

loc_0010FF10: ;
    eax = MEM32(ebx + 0x194);
    edx = MEM32(ebx + 0x1A8);
    goto loc_0010FF5C;

loc_0010FF1E: ;
    ecx = MEM32(ebx + 0x1AC);
    eax = MEM32(ebx + 0x198);
    MEM32(esp + 0x1C) = ecx;
    goto loc_0010FF60;

loc_0010FF30: ;
    eax = MEM32(ebx + 0x19C);
    edx = MEM32(ebx + 0x1B0);
    goto loc_0010FF5C;

loc_0010FF3E: ;
    ecx = MEM32(ebx + 0x1B4);
    eax = MEM32(ebx + 0x1A0);
    MEM32(esp + 0x1C) = ecx;
    goto loc_0010FF60;

loc_0010FF50: ;
    eax = MEM32(ebx + 0x1A4);
    edx = MEM32(ebx + 0x1B8);

loc_0010FF5C: ;
    MEM32(esp + 0x1C) = edx;

loc_0010FF60: ;
    if (eax == 0) goto loc_001100C4; /* je: equal / zero */

    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    MEM32(esp + 0x20) = 0;
    MEM32(ecx) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010FF7Fu); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    MEM32(esp + 0x14) = eax;
    eax = MEM32(esp + 0x1C);
    if (eax == 0) goto loc_0010FFA2; /* je: equal / zero */

    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = 0;
    eax = MEM32(esp + 0x20);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010FF9Eu); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    MEM32(esp + 0x18) = eax;

loc_0010FFA2: ;
    eax = MEM32(esp + 0x14);
    if (eax != 0) goto loc_0010FFB6; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x18);
    if (eax == 0) goto loc_001100C4; /* je: equal / zero */

loc_0010FFB6: ;
    fp_push(MEMF(esi)); /* fld float */
    eax = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x28)); /* fsub dword ptr [edi + 0x28] */
    fp_push(MEMF(edi + 0x68)); /* fld float */
    MEM32(esp + 0xD4) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x2C)); /* fsub dword ptr [edi + 0x2c] */
    MEM32(esp + 0xD8) = 0;
    fp_top() = -fp_top(); /* fchs */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 0xDC) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_001100AC; /* je: equal / zero */

    ecx = eax;
    edx = MEM32(ecx);
    eax = esp + 0xD4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 0x64); PUSH32(esp, 0x0010FFFEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010FFFBu); } /* indirect call */
    }

    eax = MEM32(esp + 0x14);
    ecx = 0x3F800000;
    MEM32(eax + 0x164) = ecx;
    MEM32(eax + 0x168) = ecx;
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x28)); /* fsub dword ptr [edi + 0x28] */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x2C)); /* fsub dword ptr [edi + 0x2c] */
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x30)); /* fsub dword ptr [edi + 0x30] */
    MEMF(esp + 0xE8) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xE8)); /* fmul dword ptr [esp + 0xe8] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x5C);
    eax = MEM32(esp + 0x5C);
    fp_pop(); /* fstp st(0) */
    edx = edx >> 0x10;
    fp_pop(); /* fstp st(0) */
    eax = eax >> 1;
    edx = ZX8(LO8(edx));
    eax = eax & ecx;
    eax = eax + MEM32(edx * 4 + 0x2C9E80);
    MEM32(esp + 0x60) = eax;
    fp_push(MEMF(esp + 0x60)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001100AC; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0xE8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x60)); /* fdiv dword ptr [esp + 0x60] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00110092; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */

loc_00110092: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    ecx = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(ecx + 0x168) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_001100AC: ;
    eax = MEM32(esp + 0x18);
    if (eax == 0) goto loc_001100C4; /* je: equal / zero */

    ecx = eax;
    edx = MEM32(ecx);
    eax = esp + 0xD4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 0x64); PUSH32(esp, 0x001100C4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001100C1u); } /* indirect call */
    }

loc_001100C4: ;
    ecx = MEM32(esp + 0x10);
    MEM32(edi + 0x6C) = ecx;
    esi = edi + 0x70;
    edx = esi;
    eax = MEM32(edx);
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x28) = edx;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    MEM32(esp + 0x20) = eax;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(esp + 0x24) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    MEM32(esp + 0x7C) = 0;
    MEM32(esp + 0x8C) = 0;
    MEM32(esp + 0x9C) = 0;
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEM32(esp + 0xA0) = 0;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM32(esp + 0xA4) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEM32(esp + 0xA8) = 0;
    MEM32(esp + 0xAC) = 0x3F800000;
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x68);
    fp_push(MEMF(0x251F00)); /* fld float */
    ecx = MEM32(esp + 0x68);
    eax = eax >> 0x10;
    eax = ZX8(LO8(eax));
    edx = MEM32(eax * 4 + 0x2C9E80);
    ecx = ecx >> 1;
    ecx = ecx & 0x3F800000;
    ecx = ecx + edx;
    MEM32(esp + 0x6C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x6C)); /* fdiv dword ptr [esp + 0x6c] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x4C);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x50) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0xC0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x50);
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xB8);
    MEM32(esp + 0x80) = edx;
    edx = MEM32(esp + 0xC0);
    MEM32(esp + 0x90) = eax;
    eax = MEM32(esp + 0x3C);
    MEM32(esp + 0x74) = ecx;
    ecx = MEM32(esp + 0x40);
    MEM32(esp + 0x94) = edx;
    edx = MEM32(esp + 0x44);
    MEM32(esp + 0x78) = eax;
    MEM32(esp + 0x88) = ecx;
    ecx = esp + 0x70;
    eax = esp + 0x20;
    MEM32(esp + 0x98) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00110278u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    fp_push(MEMF(esp + 0x28)); /* fld float */
    eax = MEM32(esp + 0xB8);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */
    ecx = MEM32(esp + 0x4C);
    edx = MEM32(esp + 0x3C);
    MEM32(esp + 0x80) = eax;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x50);
    MEM32(esp + 0x74) = ecx;
    ecx = MEM32(esp + 0x40);
    MEM32(esp + 0x90) = edx;
    edx = MEM32(esp + 0xC0);
    MEM32(esp + 0x78) = eax;
    MEM32(esp + 0x94) = ecx;
    ecx = esp + 0x70;
    eax = esp + 0x20;
    MEM32(esp + 0x88) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001102D5u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    eax = MEM32(edi + 0x7C);
    fp_push(MEMF(eax + 0x68)); /* fld float */
    eax = MEM32(eax + 0x98);
    if (eax == 0) goto loc_001102FA; /* je: equal / zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x2C)); /* fsub dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x68)); /* fmul dword ptr [eax + 0x68] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */

loc_001102FA: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM32(esi) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM32(esi + 4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x28);
    MEM32(esi + 8) = edx;
    eax = MEM32(ebx + 0x90);
    fp_pop(); /* fstp st(0) */
    if (eax == 0) goto loc_0011035C; /* je: equal / zero */

    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x34)); /* fmul dword ptr [edi + 0x34] */
    MEMF(edi + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x38)); /* fmul dword ptr [edi + 0x38] */
    MEMF(edi + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x3C)); /* fmul dword ptr [edi + 0x3c] */
    MEMF(edi + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0011035E;

loc_0011035C: ;
    fp_pop(); /* fstp st(0) */

loc_0011035E: ;
    eax = MEM32(ebx + 0x90);
    if (eax == 0) goto loc_00110391; /* je: equal / zero */

    eax = MEM32(ebx + 0xC4);
    if (eax == 0) goto loc_001103D5; /* je: equal / zero */

    edx = MEM32(edi + 0x7C);
    eax = MEM32(edx + 0x98);
    if (eax == 0) goto loc_00110391; /* je: equal / zero */

    esi = MEM32(eax + 0x98);
    if (esi == 0) goto loc_00110391; /* je: equal / zero */

    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011038Fu); RECOMP_ABI_CALL(0x0010F4F0u, lfn(0x0010F4F0u)); /* call 0x0010F4F0 */

    goto loc_001103D5;

loc_00110391: ;
    eax = MEM32(ebx + 0x1C4);
    ecx = MEM32(eax * 4 + 0x2F678C);
    edx = MEM32(0x2F6788);
    edx--;
    ecx--;
    MEM32(eax * 4 + 0x2F678C) = ecx;
    ecx = 0x278700;
    eax = edi;
    MEM32(0x2F6788) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001103BFu); RECOMP_ICALL_SAFE(0x00115200u, _icall_esp); /* manual call 0x00115200 */
    }

    eax = MEM32(ebx + 0xB8);
    ecx = MEM32(esp + 0x30);
    MEM32(eax + ecx * 4) = 0;
    MEM8(esp + 0xF) = 1;

loc_001103D5: ;
    eax = MEM32(esp + 0x30);
    ecx = MEM32(ebx + 0xB0);
    eax++;
    MEM32(esp + 0x30) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0010FB00; /* jl: less (signed <) */

    if (((MEM8(esp + 0xF) & 0xFFu)) != ((1 & 0xFFu))) goto loc_0011042B; /* jne: not equal / not zero */

    eax = ecx;
    esi = 0; /* xor self */
    edx = 0; /* xor self */
    if ((int32_t)eax <= 0) goto loc_0011041C; /* jle: less or equal (signed <=) */

loc_00110400: ;
    eax = MEM32(ebx + 0xB8);
    ecx = MEM32(eax + edx * 4);
    if (ecx == 0) goto loc_00110411; /* je: equal / zero */

    MEM32(eax + esi * 4) = ecx;
    esi++;

loc_00110411: ;
    eax = MEM32(ebx + 0xB0);
    edx++;
    if ((int32_t)edx < (int32_t)eax) goto loc_00110400; /* jl: less (signed <) */

loc_0011041C: ;
    MEM32(ebx + 0xB0) = esi;
    if ((int32_t)esi <= 0) goto loc_0011042B; /* jle: less or equal (signed <=) */

    MEM8(esp + 0xF) = 0;

loc_0011042B: ;
    esi = MEM32(ebx + 0x7C);
    if (esi == 0) goto loc_00110729; /* je: equal / zero */

    SET_LO8(eax, MEM8(ebx + 0x78));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00110729; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x58);
    if (eax == 0) goto loc_00110729; /* je: equal / zero */

    fp_push(MEMF(ebx + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FB0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fb0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00110729; /* jp: parity */

    fp_push(MEMF(ebx + 0xA4)); /* fld float */
    ecx = MEM32(esi + 0x64);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(esp + 0x10) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0011048C; /* jp: parity */

    MEM32(esp + 0x2C) = 0;
    edi = MEM32(esp + 0x2C);
    goto loc_001104D0;

loc_0011048C: ;
    fp_push(MEMF(ebx + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(ebx + 0xA4)); /* fdiv dword ptr [ebx + 0xa4] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    eax = eax & edx;
    MEM32(esp + 0x14) = eax;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    edi = eax;
    edi = (uint32_t)(((int32_t)(edi)) >> ((0x1F) & 31u));
    edi = ~edi;
    edi = edi & eax;
    MEM32(esp + 0x2C) = edi;

loc_001104D0: ;
    fp_push(MEMF(esi + 0x48)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x4C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x4c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_001104E6; /* jp: parity */

    eax = MEM32(esi + 0x48);
    MEM32(esp + 0x34) = eax;
    goto loc_00110563;

loc_001104E6: ;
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
    MEM32(esp + 0x18) = eax;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0011052C; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0011052C: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = MEM32(esi + 0x50);
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    if (eax == 0x3F800000) goto loc_00110552; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esi + 0x50)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011054Eu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

    ecx = MEM32(esp + 0x10);

loc_00110552: ;
    fp_push(MEMF(esi + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x48)); /* fsub dword ptr [esi + 0x48] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x48)); /* fadd dword ptr [esi + 0x48] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_00110563: ;
    esi = MEM32(ebx + 0x7C);
    fp_push(MEMF(esi + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0011058F; /* jp: parity */

    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251FB0)); /* fld float */
    goto loc_0011067A;

loc_0011058F: ;
    fp_push(MEMF(esi + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x40)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x40] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_001105A1; /* jp: parity */

    fp_push(MEMF(esi + 0x3C)); /* fld float */
    goto loc_001105D5;

loc_001105A1: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001105ABu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x44) == 0x3F800000) goto loc_001105C6; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esi + 0x44)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001105C6u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_001105C6: ;
    fp_push(MEMF(esi + 0x40)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x3C)); /* fsub dword ptr [esi + 0x3c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x3C)); /* fadd dword ptr [esi + 0x3c] */

loc_001105D5: ;
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    if (ecx == 0) goto loc_0011067A; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x2C)); /* fsub dword ptr [esp + 0x2c] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x48)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x4C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x4c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0011060B; /* jp: parity */

    fp_push(MEMF(ecx + 0x48)); /* fld float */
    goto loc_00110643;

loc_0011060B: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00110615u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x30) = (float)fp_top(); /* fst */
    esi = MEM32(esp + 0x10);
    if (MEM32(esi + 0x50) == 0x3F800000) goto loc_00110634; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_push(MEMF(esi + 0x50)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00110634u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_00110634: ;
    fp_push(MEMF(esi + 0x4C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x48)); /* fsub dword ptr [esi + 0x48] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x48)); /* fadd dword ptr [esi + 0x48] */

loc_00110643: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    esi = ecx + 0x3C;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x34)); /* fadd dword ptr [esp + 0x34] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00110676; /* jne: not equal / not zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00110666u); RECOMP_ICALL_SAFE(0x001156A0u, _icall_esp); /* manual call 0x001156A0 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    goto loc_0011067A;

loc_00110676: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */

loc_0011067A: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x88)); /* fadd dword ptr [ebx + 0x88] */
    MEMF(ebx + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0xAC)); /* fadd dword ptr [ebx + 0xac] */
    fp_push(MEMF(0x251F4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0xD0) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xD0);
    edx = edx + 0xB4C00000u;
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ebx + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if (edx == 0) goto loc_00110729; /* je: equal / zero */

    fp_push(MEMF(esp + 0x38)); /* fld float */
    PUSH32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x68)); /* fdiv dword ptr [esp + 0x68] */
    MEM32(esp + 0x58) = 1;
    MEM8(esp + 0x13) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    eax = eax & ecx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    eax = ecx;
    eax = (uint32_t)(((int32_t)(eax)) >> ((0x1F) & 31u));
    eax = ~eax;
    eax = eax & ecx;
    PUSH32(esp, eax);
    eax = esp + 0x118;
    PUSH32(esp, eax);
    ecx = ebx + 0xD0;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00110729u); RECOMP_ABI_CALL(0x001109F0u, lfn(0x001109F0u)); /* call 0x001109F0 */

loc_00110729: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    SET_LO8(edx, MEM8(ebx + 0x78));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FB0)); /* fsub dword ptr [0x251fb0] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FB0)); /* fsub dword ptr [0x251fb0] */
    MEMF(ebx + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0011078B; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FB0)); /* fsub dword ptr [0x251fb0] */
    MEMF(ebx + 0x88) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00110779; /* jp: parity */

    MEM32(ebx + 0x88) = 0;

loc_00110779: ;
    fp_push(MEMF(ebx + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FB0)); /* fadd dword ptr [0x251fb0] */
    MEMF(ebx + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */

loc_0011078B: ;
    ecx = MEM32(ebx + 0x7C);
    if (ecx == 0) goto loc_0011090D; /* je: equal / zero */

    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0011090D; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0xA4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011090D; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0xA8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0xA4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0xa4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0011090D; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0xA4)); /* fsub dword ptr [ebx + 0xa4] */
    MEMF(ebx + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ecx + 0x64);
    esi = edx;
    MEM32(ebx + 0x7C) = edx;
    MEM32(ebx + 0x88) = 0;
    if (esi == 0) goto loc_00110904; /* je: equal / zero */

    fp_push(MEMF(esi + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x58)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x58] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0011080A; /* jp: parity */

    fp_push(MEMF(esi + 0x54)); /* fld float */
    goto loc_0011083A;

loc_0011080A: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00110814u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x5C) == 0x3F800000) goto loc_0011082F; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(MEMF(esi + 0x5C)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011082Fu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_0011082F: ;
    fp_push(MEMF(esi + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x54)); /* fsub dword ptr [esi + 0x54] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x54)); /* fadd dword ptr [esi + 0x54] */

loc_0011083A: ;
    eax = MEM32(ebx + 0x98);
    MEMF(ebx + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(ebx + 0xA0);
    edx = MEM32(ebx + 0x7C);
    MEM32(ebx + 0x94) = eax;
    MEM32(ebx + 0x9C) = ecx;
    esi = MEM32(edx + 0x64);
    if (esi == 0) goto loc_0011090D; /* je: equal / zero */

    fp_push(MEMF(esi + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00110878; /* jp: parity */

    fp_push(MEMF(esi + 0xC)); /* fld float */
    goto loc_001108A8;

loc_00110878: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00110882u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x14) == 0x3F800000) goto loc_0011089D; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(MEMF(esi + 0x14)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0011089Du); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_0011089D: ;
    fp_push(MEMF(esi + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xC)); /* fsub dword ptr [esi + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xC)); /* fadd dword ptr [esi + 0xc] */

loc_001108A8: ;
    eax = MEM32(ebx + 0x7C);
    MEMF(ebx + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(eax + 0x64);
    fp_push(MEMF(esi + 0x18)); /* fld float */
    esi = esi + 0x18;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_001108CE; /* jp: parity */

    fp_push(MEMF(esi)); /* fld float */
    MEMF(ebx + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0011090D;

loc_001108CE: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001108D8u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    if (MEM32(esi + 8) == 0x3F800000) goto loc_001108F3; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_push(MEMF(esi + 8)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001108F3u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_001108F3: ;
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(ebx + 0xA0) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0011090D;

loc_00110904: ;
    if ((int32_t)MEM32(ebx + 0xB0) < 1) goto loc_00110914; /* jl: less (signed <) */

loc_0011090D: ;
    if (((MEM8(esp + 0xF) & 0xFFu)) != ((1 & 0xFFu))) goto loc_0011091B; /* jne: not equal / not zero */

loc_00110914: ;
    eax = MEM32(ebx + 0x7C);
    if (eax == 0) goto loc_00110969; /* je: equal / zero */

loc_0011091B: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FB0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fb0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0010FAE0; /* je: equal / zero */

    edi = 0; /* xor self */

loc_00110932: ;
    if (MEM32(ebx + 0x1CC) == edi) goto loc_001109B7; /* je: equal / zero */

    ecx = MEM32(ebx + 0x1C8);
    eax = ecx;
    eax = eax >> 5;
    eax = eax & 0xFF;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    eax = eax + 0x2FB978;
    eax = MEM32(eax + 0x1C);
    edx = eax;
    edx = edx ^ ecx;
    if (TEST_NZ(((uint32_t)(edx)), ((uint32_t)(0x1FFFE000)))) goto loc_00110979; /* jne: not equal / not zero */

    MEM32(ebx + 0x1C8) = eax;
    goto loc_00110982;

loc_00110969: ;
    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x00110970u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0011096Du); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x0010F7C0); return; } /* ret */

loc_00110979: ;
    ecx = ecx & 0xFFFFFFFDu;
    MEM32(ebx + 0x1C8) = ecx;

loc_00110982: ;
    if (TEST_NZ(((uint32_t)(MEM8(ebx + 0x1C8)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_001109B7; /* jne: not equal / not zero */

    if (MEM32(esp + 0x54) == edi) goto loc_001109B7; /* je: equal / zero */

    ecx = MEM32(0x2F6834);
    eax = esp + 0xC4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(ebx + 0x1CC);
    esi = esp + 0x6C;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001109AFu); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    edx = MEM32(eax);
    MEM32(ebx + 0x1C8) = edx;

loc_001109B7: ;
    edi = ebx + 0xD0;
    ecx = 0x10;
    esi = esp + 0x110;
    rep_movs<uint32_t>(); /* rep movsd */
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x0010F7C0); return; } /* ret */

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
/* 0x0010EFF0  RenderMeshes__15GSplatterSystemFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0010EFF0(void)
{
    avpe_verify_enter(0x0010EFF0);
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
    esp = esp - 0x394;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010F00Bu); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010F010u); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    ecx = MEM32(0x2F6830);
    eax = MEM32(ecx);
    MEM32(esp + 0x30) = 0;
    MEM32(esp + 0x34) = 0;
    MEM32(esp + 0x38) = 0x3F800000;
    esi = ecx + 0x10C;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0010F039u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F036u); } /* indirect call */
    }

    edx = eax;
    ecx = esp + 0x30;
    eax = esp + 0x160;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010F04Bu); RECOMP_ICALL_SAFE(0x000EA4B0u, _icall_esp); /* LookAway__7CMatrixFRC7CVectorRC7CVectorRC7CVector */ /* manual call 0x000EA4B0 */
    }

    ecx = esp + 0x84;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = esp + 0x70;
    PUSH32(esp, edx);
    esi = 0; /* xor self */
    PUSH32(esp, esi);
    eax = esp + 0x16C;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010F068u); RECOMP_ICALL_SAFE(0x000EA120u, _icall_esp); /* GetEuler__7CMatrixFUiR7CVectorR7CVector */ /* manual call 0x000EA120 */
    }

    edx = MEM32(0x2F689C);
    ecx = 0; /* xor self */
    MEM32(esp + 0x60) = ecx;
    MEM32(esp + 0x64) = ecx;
    ecx = esp + 0x114;
    MEM32(esp + 0x9C) = ecx;
    ecx = MEM32(esp + 0xAC);
    MEM32(esp + 0x68) = edx;
    eax = esp + 0x78;
    edx = esp + 0x10;
    MEM32(esp + 0x98) = eax;
    MEM32(esp + 0xA8) = edx;
    MEM32(esp + 0xA0) = esi;
    if (ecx == esi) goto loc_0010F0C0; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    edx = esp + 0x94;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x0010F0C0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F0BDu); } /* indirect call */
    }

loc_0010F0C0: ;
    eax = MEM32(ebp + 8);
    edx = MEM32(eax + 0x18);
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(eax + 0x70));
    MEM32(esp + 0xD8) = edx;
    edx = 0; /* xor self */
    SET_LO8(edx, MEM8(eax + 0x124));
    MEM32(esp + 0xC4) = esi;
    ecx = ecx & 0x1F;
    MEM16(esp + 0xC0) = LO16(ecx);
    SET_LO16(ecx, MEM16(eax + 0x126));
    edx = edx & 0xFF;
    edx = edx + 0x8000;
    MEM16(esp + 0xD2) = LO16(ecx);
    ecx = MEM32(eax + 0xB0);
    MEM16(esp + 0xD0) = LO16(edx);
    edx = 0; /* xor self */
    MEM32(esp + 0x3C) = edx;
    if ((int32_t)ecx <= (int32_t)esi) goto loc_0010F4BA; /* jle: less or equal (signed <=) */

loc_0010F123: ;
    ecx = MEM32(eax + 0xB8);
    edi = MEM32(ecx + edx * 4);
    ebx = MEM32(edi + 0x7C);
    ecx = MEM32(ebx + 0x94);
    MEM32(esp + 0x5C) = ecx;
    if (ecx == 0) goto loc_0010F4A7; /* je: equal / zero */

    fp_push(MEMF(edi + 0x60)); /* fld float */
    esi = MEM32(0x2F67F8);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x5C)); /* fmul dword ptr [edi + 0x5c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x2C);
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    eax = eax & edx;
    MEM32(esp + 0x2C) = eax;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x2C);
    fp_push(MEMF(0x251F00)); /* fld float */
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    ecx = ecx & eax;
    MEM32(esp + 0x28) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x28)); /* fsub dword ptr [esp + 0x28] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x40);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x44);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x48);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0xC)); /* fmul dword ptr [edi + 0xc] */
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x18) = ecx;
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x4C);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM32(esp + 0x1C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10)); /* fmul dword ptr [edi + 0x10] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x14)); /* fmul dword ptr [edi + 0x14] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x18)); /* fmul dword ptr [edi + 0x18] */
    MEMF(esp + 0x108) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x1C)); /* fmul dword ptr [edi + 0x1c] */
    MEMF(esp + 0x10C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x40)); /* fadd dword ptr [esp + 0x40] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x108)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10C)); /* fadd dword ptr [esp + 0x10c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    if (esi == 0) goto loc_0010F2ED; /* je: equal / zero */

    edx = edi + 0x64;
    eax = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010F266u); RECOMP_ICALL_SAFE(0x000EBF30u, _icall_esp); /* ReadFOW__11GFOWManagerFR7CVector */ /* manual call 0x000EBF30 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0010F29D; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x80)); /* fmul dword ptr [esi + 0x80] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x84)); /* fmul dword ptr [esi + 0x84] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x88)); /* fmul dword ptr [esi + 0x88] */
    goto loc_0010F2E9;

loc_0010F29D: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x68)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x68] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010F2C7; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x70)); /* fmul dword ptr [esi + 0x70] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x74)); /* fmul dword ptr [esi + 0x74] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x78)); /* fmul dword ptr [esi + 0x78] */
    goto loc_0010F2E9;

loc_0010F2C7: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x90)); /* fmul dword ptr [esi + 0x90] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x94)); /* fmul dword ptr [esi + 0x94] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x98)); /* fmul dword ptr [esi + 0x98] */

loc_0010F2E9: ;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_0010F2ED: ;
    eax = edi + 0x40;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x6C) = ecx;
    MEM32(esp + 0x70) = edx;
    edx = esp + 0x6C;
    esi = 0x206A88;
    ecx = esp + 0x120;
    MEM32(esp + 0x74) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010F319u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    ebx = MEM32(ebx + 0x6C);
    esi = 0; /* xor self */
    if (ebx == esi) goto loc_0010F3AB; /* je: equal / zero */

    SET_LO8(eax, MEM8(esp + ebx + 0x60));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0010F38B; /* jne: not equal / not zero */

    MEM8(esp + ebx + 0x60) = 1;
    MEM32(esp + 0x30) = esi;
    MEM32(esp + 0x34) = esi;
    MEM32(esp + 0x38) = esi;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0010F34F; /* je: equal / zero */

    ecx = MEM32(esp + 0x84);
    MEM32(esp + 0x30) = ecx;

loc_0010F34F: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0010F35F; /* je: equal / zero */

    edx = MEM32(esp + 0x88);
    MEM32(esp + 0x34) = edx;

loc_0010F35F: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_0010F36F; /* je: equal / zero */

    eax = MEM32(esp + 0x8C);
    MEM32(esp + 0x38) = eax;

loc_0010F36F: ;
    ecx = ebx;
    ecx = ecx << 6;
    ecx = esp + ecx + 0x1A0;
    edx = esp + 0x30;
    esi = 0x206A88;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010F389u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    esi = 0; /* xor self */

loc_0010F38B: ;
    ebx = ebx << 6;
    edx = esp + ebx + 0x1A0;
    PUSH32(esp, edx);
    eax = esp + 0x124;
    PUSH32(esp, eax);
    ecx = esp + 0x128;
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010F3ABu); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

loc_0010F3AB: ;
    edx = esp + 0x114;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = esp + 0x7C;
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    ecx = esp + 0x12C;
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010F3C6u); RECOMP_ICALL_SAFE(0x000EA120u, _icall_esp); /* GetEuler__7CMatrixFUiR7CVectorR7CVector */ /* manual call 0x000EA120 */
    }

    edi = edi + 0x64;
    edx = MEM32(edi);
    MEM32(esp + 0x78) = edx;
    eax = MEM32(edi + 4);
    MEM32(esp + 0x7C) = eax;
    ecx = MEM32(edi + 8);
    edi = MEM32(esp + 0x5C);
    _fa = (uint32_t)(edi); _fb = (uint32_t)(MEM32(esp + 0xAC));
    MEM32(esp + 0x80) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_0010F48C; /* je: equal / zero */

    ecx = MEM32(esp + 0xB0);
    if (ecx == esi) goto loc_0010F409; /* je: equal / zero */

    MEM32(esp + 0xB0) = esi;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x0010F409u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F407u); } /* indirect call */
    }

loc_0010F409: ;
    eax = MEM32(esp + 0xB4);
    if (eax == esi) goto loc_0010F42A; /* je: equal / zero */

    MEM32(esp + 0xB4) = esi;
    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = esi;
    if (MEM32(ecx) <= eax) goto loc_0010F42A; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0010F42A: ;
    ecx = esp + 0x90;
    MEM32(esp + 0xC4) = esi;
    MEM32(esp + 0xAC) = edi;
    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = edi;
    { uint32_t _icall_target = MEM32(eax + 4); PUSH32(esp, 0x0010F447u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F444u); } /* indirect call */
    }

    MEM32(esp + 0xB0) = eax;
    eax = MEM32(esp + 0xAC);
    MEM32(esp + 0xF8) = 0;
    if (eax == esi) goto loc_0010F48C; /* je: equal / zero */

    ecx = eax;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x30); PUSH32(esp, 0x0010F46Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F468u); } /* indirect call */
    }

    if (eax == esi) goto loc_0010F48C; /* je: equal / zero */

    ecx = esp + 0x90;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = esp + 0xF0;
    ecx = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010F485u); RECOMP_ICALL_SAFE(0x00124160u, _icall_esp); /* GetPlottingRadius__14CCollisionDataFP7CVectorP7CRender */ /* manual call 0x00124160 */
    }

    MEMF(esp + 0xF8) = (float)fp_top(); fp_pop(); /* fstp */

loc_0010F48C: ;
    ecx = MEM32(esp + 0xAC);
    edx = MEM32(ecx);
    eax = esp + 0x90;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x0010F4A0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010F49Du); } /* indirect call */
    }

    edx = MEM32(esp + 0x3C);
    eax = MEM32(ebp + 8);

loc_0010F4A7: ;
    ecx = MEM32(eax + 0xB0);
    edx++;
    MEM32(esp + 0x3C) = edx;
    if ((int32_t)edx < (int32_t)ecx) goto loc_0010F123; /* jl: less (signed <) */

loc_0010F4BA: ;
    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_0010F4D8; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_0010F4D8: ;
    ecx = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010F4E4u); RECOMP_ICALL_SAFE(0x000DA940u, _icall_esp); /* __dt__7CRenderFv */ /* manual call 0x000DA940 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x0010EFF0); return; } /* ret 4 */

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

/* 0x000F1230  GSplatterSystem::Create (generated: tools/classgen.py) */
void sub_000F1230(void)
{
    avpe_verify_enter(0x000F1230);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1D0, classgen::CallConstructor{0x0010E350, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000F1230, r);
    ret(r, 12);
    avpe_verify_exit(0x000F1230);
}

/* 0x000F1280  GSplatterSystem::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F1280(void)
{
    avpe_verify_enter(0x000F1280);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7458, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F1280);
}

/* 0x00111720  GSplatterSystem::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00111720[] = {
    {AVPE_STR(0x0021398C, "pEmitter"), 4, 33, 0x7C, AVPE_STR(0x00213980, "EmitterDef*")},
    {AVPE_STR(0x00213970, "pEmitOverride"), 4, 33, 0x74, AVPE_STR(0x00213980, "EmitterDef*")},
    {AVPE_STR(0x00213954, "BoundingBloat"), 4, 1, 0x80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213944, "ParentAttach"), 4, 1, 0xBC, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x002126D0, "UseMeshes"), 4, 1, 0x90, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213884, "CollidePhaseShift"), 4, 1, 0xC4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213938, "AutoAttach"), 4, 1, 0xC0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021392C, "SelfRender"), 4, 1, 0x114, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021391C, "SpawnEjected"), 4, 1, 0x110, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213910, "SelfOrient"), 4, 1, 0x118, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D9D4, "pResource"), 4, 33, 0x120, AVPE_STR(0x0022B0FC, "CRendResource*")},
    {AVPE_STR(0x00213900, "RendPriority"), 4, 1, 0x124, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x002138F8, "SoundID"), 4, 1, 0x1CC, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x0024A250, "FOWMode"), 4, 1, 0x11C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002126C8, "pDecal1"), 4, 33, 0x194, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x002126C0, "pDecal2"), 4, 33, 0x198, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x002126B8, "pDecal3"), 4, 33, 0x19C, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x002126B0, "pDecal4"), 4, 33, 0x1A0, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x002126A8, "pDecal5"), 4, 33, 0x1A4, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x0021269C, "pEffect1"), 4, 33, 0x1A8, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x00212690, "pEffect2"), 4, 33, 0x1AC, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x00212684, "pEffect3"), 4, 33, 0x1B0, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x00212678, "pEffect4"), 4, 33, 0x1B4, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x0021266C, "pEffect5"), 4, 33, 0x1B8, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x0021265C, "DecalFrequency"), 4, 1, 0x1BC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212650, "DecalAccum"), 4, 1, 0x1C0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213860, "BudgetChannel"), 4, 1, 0x1C4, AVPE_STR(0x00216384, "int")},
};
void sub_00111720(void)
{
    avpe_verify_enter(0x00111720);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0011172E, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00111720);
    ret(n, 4);
    avpe_verify_exit(0x00111720);
}

/* 0x0016F270  static initialiser: GSplatterSystem class id = GObject::AddClassId("GSplatterSystem", Create, 0x8808000, ...) */
void sub_0016F270(void)
{
    avpe_verify_enter(0x0016F270);
    m32(0x002F7458) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213AA4, "GSplatterSystem"), 0x000F1230, 0x8808000, 0x002CCA84});
    ret_void(0);
    avpe_verify_exit(0x0016F270);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
