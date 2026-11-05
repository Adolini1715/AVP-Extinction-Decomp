/* AVPE-INDEX BEGIN
 * ParticleDecal.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F17F0  GParticleDecal::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000F1840  GParticleDecal::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x000FB900  GParticleDecal::Render()                                 [lifted]  [in: ecx; pops 0]
 *   0x000FB930  GParticleDecal::Process()                                [lifted]  [in: ecx; pops 0; returns eax]
 *   0x000FBF70  GParticleDecal::PrepareParticle()                        [lifted]  [in: ecx; pops 0]
 *   0x000FC180  GParticleDecal::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4; returns eax]
 *   0x0016F3B0  sub_0016F3B0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000FB900  GParticleDecal::Render (ecx): only while the fade (+0x9C)
 * is above 0 (or NaN), as a particle (0x2F67E0 set around
 * GDynaDecal::Render). */
void sub_000FB900(void)
{
    avpe_verify_enter(0x000FB900);
    const uint32_t self = reg(ECX);
    const double a = mf(self + 0x9C), z = mf(0x00251EF8);
    const uint32_t eax = hand::Sw(g_eax, a, z);
    const uint32_t t = (eax >> 8) & 0x41;
    if (t != 0 && t != 0x41) {
        ret(eax & ~0xFFu, 0);
    } else {
        m32(0x002F67E0) = 1;
        const uint32_t r = gcall_at(0x000FB925, 0x000F9890, 0, {}, regs().set(ECX, self).set(EAX, eax));
        m32(0x002F67E0) = 0;
        ret(r, 0);
    }
    avpe_verify_exit(0x000FB900);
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
/* 0x000FBF70  PrepareParticle__14GParticleDecalFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000FBF70(void)
{
    avpe_verify_enter(0x000FBF70);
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
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    esi = MEM32(edi + 0x16C);
    if (esi == 0) goto loc_000FC177; /* je: equal / zero */

    MEM32(edi + 0x1EC) = esi;
    MEM32(edi + 0x1D0) = 0;
    fp_push(MEMF(esi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000FBFAE; /* jp: parity */

    fp_push(MEMF(esi + 0x88)); /* fld float */
    goto loc_000FBFED;

loc_000FBFAE: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x000FBFB8u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 8) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x90) == 0x3F800000) goto loc_000FBFD9; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_push(MEMF(esi + 0x90)); /* fld float */
    PUSH32(esp, 0x000FBFD9u); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000FBFD9: ;
    fp_push(MEMF(esi + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x88)); /* fsub dword ptr [esi + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x88)); /* fadd dword ptr [esi + 0x88] */

loc_000FBFED: ;
    MEMF(edi + 0x1C8) = (float)fp_top(); /* fst */
    esi = edi + 0x180;
    fp_push(MEMF(0x251F00)); /* fld float */
    ecx = esi;
    edx = MEM32(ecx);
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    eax = edi + 0x170;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    edx = MEM32(ecx + 8);
    ecx = MEM32(ecx + 0xC);
    MEM32(eax + 8) = edx;
    edx = MEM32(edi + 0x194);
    MEM32(eax + 0xC) = ecx;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    MEM32(edi + 0x190) = edx;
    ebp = edi + 0x1BC;
    ecx = ebp;
    edx = MEM32(ecx);
    eax = edi + 0x1B0;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(eax + 4) = edx;
    edx = MEM32(edi + 0x1EC);
    MEM32(eax + 8) = ecx;
    MEMF(edi + 0x1CC) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(edx + 0x98);
    fp_pop(); /* fstp st(0) */
    if (ebx == 0) goto loc_000FC175; /* je: equal / zero */

    eax = ebx;
    edx = MEM32(eax);
    ecx = esi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0xC);
    MEM32(ecx + 0xC) = eax;
    eax = MEM32(edi + 0x204);
    if (eax != 0) goto loc_000FC097; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x000FC095u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    goto loc_000FC09D;

loc_000FC097: ;
    fp_push(MEMF(edi + 0x210)); /* fld float */

loc_000FC09D: ;
    fp_push(MEMF(ebx + 0x10)); /* fld float */
    eax = MEM32(edi + 0x208);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x184)); /* fadd dword ptr [edi + 0x184] */
    MEMF(edi + 0x184) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x188)); /* fadd dword ptr [edi + 0x188] */
    MEMF(edi + 0x188) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0xC)); /* fsub dword ptr [ebx + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18C)); /* fadd dword ptr [edi + 0x18c] */
    MEMF(edi + 0x18C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if (eax != 0) goto loc_000FC100; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x000FC0FAu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FC10A;

loc_000FC100: ;
    ecx = MEM32(edi + 0x214);
    MEM32(esp + 0x10) = ecx;

loc_000FC10A: ;
    edx = MEM32(esp + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    esi = ebx + 0x2C;
    PUSH32(esp, 0x000FC117u); RECOMP_ICALL_SAFE(0x00115620u, _icall_esp); /* manual call 0x00115620 */
    }

    MEMF(edi + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    eax = ebx + 0x50;
    edx = MEM32(eax);
    ecx = ebp;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = MEM32(edi + 0x20C);
    if (eax != 0) goto loc_000FC148; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x000FC146u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    goto loc_000FC14E;

loc_000FC148: ;
    fp_push(MEMF(edi + 0x218)); /* fld float */

loc_000FC14E: ;
    MEM32(ebp) = 0;
    MEM32(edi + 0x1C0) = 0;
    fp_push(MEMF(ebx + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x58)); /* fsub dword ptr [ebx + 0x58] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x1C4)); /* fadd dword ptr [edi + 0x1c4] */
    MEMF(edi + 0x1C4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_000FC175: ;
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_000FC177: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000FBF70); return; } /* ret */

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
/* 0x000FB930  Process__14GParticleDecalFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000FB930(void)
{
    avpe_verify_enter(0x000FB930);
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
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FB943u); RECOMP_ICALL_SAFE(0x000FA0C0u, _icall_esp); /* Process__10GDynaDecalFv */ /* manual call 0x000FA0C0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000FBF4A; /* jne: not equal / not zero */

    eax = MEM32(edi + 0x160);
    if (eax == 0) goto loc_000FBAA2; /* je: equal / zero */

    MEM32(edi + 0x16C) = eax;
    MEM32(edi + 0x160) = 0;
    if (eax == 0) goto loc_000FBA98; /* je: equal / zero */

    edx = MEM32(eax);
    esi = edi + 0x180;
    ecx = esi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(ecx + 0xC) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FB999u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    eax = MEM32(edi + 0x16C);
    fp_push(MEMF(eax + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x184)); /* fadd dword ptr [edi + 0x184] */
    MEMF(edi + 0x184) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x188)); /* fadd dword ptr [edi + 0x188] */
    MEMF(edi + 0x188) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0xC)); /* fsub dword ptr [eax + 0xc] */
    eax = MEM32(edi + 0x204);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18C)); /* fadd dword ptr [edi + 0x18c] */
    MEMF(edi + 0x18C) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_000FB9F8; /* je: equal / zero */

    MEMF(edi + 0x210) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FB9FA;

loc_000FB9F8: ;
    fp_pop(); /* fstp st(0) */

loc_000FB9FA: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FBA04u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    ebx = MEM32(edi + 0x16C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    esi = ebx + 0x2C;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FBA1Bu); RECOMP_ICALL_SAFE(0x00115620u, _icall_esp); /* manual call 0x00115620 */
    }

    MEMF(edi + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi + 0x208);
    if (eax == 0) goto loc_000FBA35; /* je: equal / zero */

    edx = MEM32(esp + 0x1C);
    MEM32(edi + 0x214) = edx;

loc_000FBA35: ;
    ebx = ebx + 0x50;
    ecx = MEM32(ebx);
    esi = edi + 0x1BC;
    eax = esi;
    MEM32(eax) = ecx;
    edx = MEM32(ebx + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ebx + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(eax + 8) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FBA5Au); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    eax = MEM32(edi + 0x16C);
    MEM32(esi) = 0;
    MEM32(edi + 0x1C0) = 0;
    fp_push(MEMF(eax + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x58)); /* fsub dword ptr [eax + 0x58] */
    eax = MEM32(edi + 0x20C);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x1C4)); /* fadd dword ptr [edi + 0x1c4] */
    MEMF(edi + 0x1C4) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_000FBA96; /* je: equal / zero */

    MEMF(edi + 0x218) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FBA98;

loc_000FBA96: ;
    fp_pop(); /* fstp st(0) */

loc_000FBA98: ;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x84); PUSH32(esp, 0x000FBAA2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FBA9Cu); } /* indirect call */
    }

loc_000FBAA2: ;
    eax = MEM32(edi + 0x16C);
    if (eax == 0) goto loc_000FBF43; /* je: equal / zero */

    if (MEM32(edi + 0x200) != 0xFF7FFFFFu) goto loc_000FBAC6; /* jne: not equal / not zero */

    MEM32(edi + 0x200) = 0;

loc_000FBAC6: ;
    fp_push(MEMF(0x2F68A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x200)); /* fadd dword ptr [edi + 0x200] */
    MEMF(edi + 0x200) = (float)fp_top(); /* fst */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FB0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fb0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000FBDEC; /* jne: not equal / not zero */

loc_000FBAF0: ;
    fp_push(MEMF(edi + 0x1D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FB0)); /* fadd dword ptr [0x251fb0] */
    MEMF(edi + 0x1D0) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x1CC)); /* fmul dword ptr [edi + 0x1cc] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000FBD93; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x1C8)); /* fsub dword ptr [edi + 0x1c8] */
    ecx = MEM32(edi + 0x1EC);
    MEMF(edi + 0x1D0) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(ecx + 0x98);
    MEM32(edi + 0x1EC) = esi;
    if (esi == 0) goto loc_000FBF43; /* je: equal / zero */

    fp_push(MEMF(esi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000FBB60; /* jp: parity */

    fp_push(MEMF(esi + 0x88)); /* fld float */
    goto loc_000FBB9F;

loc_000FBB60: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FBB6Au); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    if (MEM32(esi + 0x90) == 0x3F800000) goto loc_000FBB8B; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esi + 0x90)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FBB8Bu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000FBB8B: ;
    fp_push(MEMF(esi + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x88)); /* fsub dword ptr [esi + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x88)); /* fadd dword ptr [esi + 0x88] */

loc_000FBB9F: ;
    MEMF(edi + 0x1C8) = (float)fp_top(); /* fst */
    ebx = edi + 0x180;
    fp_push(MEMF(0x251F00)); /* fld float */
    eax = ebx;
    ecx = MEM32(eax);
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    edx = edi + 0x170;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(edx + 4) = ecx;
    ecx = MEM32(eax + 8);
    eax = MEM32(eax + 0xC);
    MEM32(edx + 8) = ecx;
    ecx = MEM32(edi + 0x194);
    MEM32(edx + 0xC) = eax;
    MEM32(edi + 0x190) = ecx;
    eax = edi + 0x1BC;
    ecx = MEM32(eax);
    edx = edi + 0x1B0;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = ecx;
    ecx = MEM32(edi + 0x1EC);
    MEM32(edx + 8) = eax;
    MEMF(edi + 0x1CC) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(ecx + 0x98);
    fp_pop(); /* fstp st(0) */
    if (esi == 0) goto loc_000FBD4D; /* je: equal / zero */

    edx = esi;
    ecx = MEM32(edx);
    eax = ebx;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(eax + 4) = ecx;
    ecx = MEM32(edx + 8);
    MEM32(eax + 8) = ecx;
    edx = MEM32(edx + 0xC);
    MEM32(eax + 0xC) = edx;
    eax = MEM32(edi + 0x204);
    if (eax != 0) goto loc_000FBC45; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FBC43u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    goto loc_000FBC4B;

loc_000FBC45: ;
    fp_push(MEMF(edi + 0x210)); /* fld float */

loc_000FBC4B: ;
    fp_push(MEMF(esi + 0x10)); /* fld float */
    eax = MEM32(edi + 0x208);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x184)); /* fadd dword ptr [edi + 0x184] */
    MEMF(edi + 0x184) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x188)); /* fadd dword ptr [edi + 0x188] */
    MEMF(edi + 0x188) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xC)); /* fsub dword ptr [esi + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18C)); /* fadd dword ptr [edi + 0x18c] */
    MEMF(edi + 0x18C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if (eax != 0) goto loc_000FBCAA; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FBCA8u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    goto loc_000FBCB0;

loc_000FBCAA: ;
    fp_push(MEMF(edi + 0x214)); /* fld float */

loc_000FBCB0: ;
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    fp_push(MEMF(esi + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x30)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x30] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000FBCC8; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0x2C)); /* fld float */
    goto loc_000FBCEA;

loc_000FBCC8: ;
    if (MEM32(esi + 0x34) == 0x3F800000) goto loc_000FBCDF; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esi + 0x34)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FBCDFu); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000FBCDF: ;
    fp_push(MEMF(esi + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x2C)); /* fsub dword ptr [esi + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x2C)); /* fadd dword ptr [esi + 0x2c] */

loc_000FBCEA: ;
    MEMF(edi + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    eax = esi + 0x50;
    edx = MEM32(eax);
    ebx = edi + 0x1BC;
    ecx = ebx;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = MEM32(edi + 0x20C);
    if (eax != 0) goto loc_000FBD21; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FBD1Fu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    goto loc_000FBD27;

loc_000FBD21: ;
    fp_push(MEMF(edi + 0x218)); /* fld float */

loc_000FBD27: ;
    MEM32(ebx) = 0;
    MEM32(edi + 0x1C0) = 0;
    fp_push(MEMF(esi + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x58)); /* fsub dword ptr [esi + 0x58] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x1C4)); /* fadd dword ptr [edi + 0x1c4] */
    MEMF(edi + 0x1C4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_000FBD4D: ;
    fp_push(MEMF(edi + 0x1D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x1CC)); /* fmul dword ptr [edi + 0x1cc] */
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
    eax = MEM32(esp + 0x18);
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    edx = ~edx;
    edx = edx & eax;
    MEM32(esp + 0x14) = edx;
    goto loc_000FBD95;

loc_000FBD93: ;
    fp_pop(); /* fstp st(0) */

loc_000FBD95: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x1B8)); /* fmul dword ptr [edi + 0x1b8] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x1C4)); /* fmul dword ptr [edi + 0x1c4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x54)); /* fadd dword ptr [edi + 0x54] */
    MEMF(edi + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FB0)); /* fsub dword ptr [0x251fb0] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x200)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FB0)); /* fsub dword ptr [0x251fb0] */
    MEMF(edi + 0x200) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FB0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fb0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000FBAF0; /* je: equal / zero */

loc_000FBDEC: ;
    fp_push(MEMF(edi + 0x1D0)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x1CC)); /* fmul dword ptr [edi + 0x1cc] */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FBE06u); RECOMP_ICALL_SAFE(0x000EEE20u, _icall_esp); /* manual call 0x000EEE20 */
    }

    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    eax = esp + 0x20;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = edi + 0x170;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FBE2Cu); RECOMP_ICALL_SAFE(0x001156F0u, _icall_esp); /* manual call 0x001156F0 */
    }

    ecx = MEM32(eax);
    esi = edi + 0x90;
    edx = esi;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(edx + 4) = ecx;
    ecx = MEM32(eax + 8);
    MEM32(edx + 8) = ecx;
    eax = MEM32(eax + 0xC);
    ecx = MEM32(esp + 0x14);
    MEM32(edx + 0xC) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = edi + 0x180;
    eax = esp + 0x24;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FBE5Eu); RECOMP_ICALL_SAFE(0x001156F0u, _icall_esp); /* manual call 0x001156F0 */
    }

    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xC)); /* fadd dword ptr [esi + 0xc] */
    MEMF(esi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(edi + 0x1EC);
    eax = MEM32(edx + 0x20);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x190)); /* fmul dword ptr [edi + 0x190] */
    ecx = edx;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(edi + 0x78) = eax;
    edx = MEM32(ecx + 0x24);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x194)); /* fmul dword ptr [edi + 0x194] */
    eax = ecx;
    MEM32(edi + 0x7C) = edx;
    ecx = MEM32(eax + 0x98);
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    if (ecx == 0) goto loc_000FBEF3; /* je: equal / zero */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x78)); /* fmul dword ptr [edi + 0x78] */
    MEMF(edi + 0x78) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x7C)); /* fmul dword ptr [edi + 0x7c] */
    MEMF(edi + 0x7C) = (float)fp_top(); /* fst */
    edx = MEM32(ecx + 0x98);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x20)); /* fmul dword ptr [edx + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(edi + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(eax + 0x98);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x24)); /* fmul dword ptr [ecx + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(edi + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_000FBEF3: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x78)); /* fmul dword ptr [edi + 0x78] */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    MEMF(edi + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x7C)); /* fmul dword ptr [edi + 0x7c] */
    MEMF(edi + 0x7C) = (float)fp_top(); /* fst */
    fp_push(MEMF(edi + 0x164)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000FBF25; /* jnp: not parity */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x164)); /* fmul dword ptr [edi + 0x164] */
    MEMF(edi + 0x78) = (float)fp_top(); fp_pop(); /* fstp */

loc_000FBF25: ;
    fp_push(MEMF(edi + 0x168)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000FBF53; /* jnp: not parity */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x168)); /* fmul dword ptr [edi + 0x168] */
    MEMF(edi + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FBF55;

loc_000FBF43: ;
    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000FBF4Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FBF47u); } /* indirect call */
    }

loc_000FBF4A: ;
    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000FB930); return; } /* ret */

loc_000FBF53: ;
    fp_pop(); /* fstp st(0) */

loc_000FBF55: ;
    edx = MEM32(edi + 0x1EC);
    eax = MEM32(edx + 0x94);
    MEM32(edi + 0x88) = eax;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000FB930); return; } /* ret */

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

/* 0x000F17F0  GParticleDecal::Create (generated: tools/classgen.py) */
void sub_000F17F0(void)
{
    avpe_verify_enter(0x000F17F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x220, classgen::CallConstructor{0x000FB780, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000F17F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000F17F0);
}

/* 0x000F1840  GParticleDecal::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F1840(void)
{
    avpe_verify_enter(0x000F1840);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7480, 0x002F746C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F1840);
}

/* 0x000FC180  GParticleDecal::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000FC180[] = {
    {AVPE_STR(0x00213838, "pParticle"), 4, 33, 0x16C, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00213824, "pParticleOverride"), 4, 33, 0x160, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x002136A0, "ColorTween"), 4, 1, 0x210, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213694, "ScaleTween"), 4, 1, 0x214, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213688, "SpinTween"), 4, 1, 0x218, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213678, "LockColorTween"), 4, 1, 0x204, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213668, "LockScaleTween"), 4, 1, 0x208, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213658, "LockSpinTween"), 4, 1, 0x20C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021364C, "ForceWidth"), 4, 1, 0x164, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213640, "ForceHeight"), 4, 1, 0x168, AVPE_STR(0x0021637C, "float")},
};
void sub_000FC180(void)
{
    avpe_verify_enter(0x000FC180);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000FC18E, 0x000FA180, 4, {pp});   /* SpecifyEditable__10GDynaDecalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000FC180);
    ret(n, 4);
    avpe_verify_exit(0x000FC180);
}

/* 0x0016F3B0  static initialiser: GParticleDecal class id = GObject::AddClassId("GParticleDecal", Create, 0x8008000, ...) */
void sub_0016F3B0(void)
{
    avpe_verify_enter(0x0016F3B0);
    m32(0x002F7480) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213A08, "GParticleDecal"), 0x000F17F0, 0x8008000, 0x002CCA5C});
    ret_void(0);
    avpe_verify_exit(0x0016F3B0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
