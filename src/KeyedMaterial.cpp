/* AVPE-INDEX BEGIN
 * KeyedMaterial.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, nearest 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F1980  GKeyedMaterial::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000F19D0  GKeyedMaterial::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00105030  GKeyedMaterial::Process()                                [lifted]  [in: ecx; pops 0]
 *   0x001055E0  GKeyedMaterial::PrepareParticle(int)                     [lifted]  [in: ecx; pops 4]
 *   0x001057A0  GKeyedMaterial::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x00105990  sub_00105990                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0016F410  sub_0016F410                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
using namespace avpe;
namespace {
/* Each of n components: (1 - r) * a[k] + r * b[k]. */
void KmLerp(uint32_t out, uint32_t a, uint32_t b, int n, double r)
{
    const double t = (double)mf(0x00251F00) - r;
    for (int k = 0; k < n; k++)
        mf(out + 4 * k) = (float)(t * mf(a + 4 * k) + r * mf(b + 4 * k));
}
} // namespace
extern "C" {
/* 0x001055E0  GKeyedMaterial::PrepareParticle(int) (ecx; ret 4): particle
 * slot i (+0xC0 + 0x90 i) takes its key (+0xA8 + 4 i): a lifetime +0x58
 * between the key's +0x88 and +0x8C (a random fraction raised to +0x90)
 * and its inverse +0x5C; the current colour, size and spin move to the
 * previous ones (+0x10 to +0, +0x4C to +0x40, +0x34 to +0x28) and, with a
 * range block (key +0x98), new ones are picked at random between its
 * pairs. */
void sub_001055E0(void)
{
    avpe_verify_enter(0x001055E0);
    const uint32_t self = reg(ECX), i = arg(0), A0 = g_esp + 4;
    uint32_t eax;
    {
        GuestPush s{g_esi};
        const uint32_t k = m32(self + 4 * i + 0xA8);
        eax = i * 0x90;
        GuestPush s2{g_edi};
        const uint32_t p = self + 0xC0 + i * 0x90;
        if (k) {
            const Regs R = regs().set(ESI, k).set(EDI, p);
            m32(p + 0x7C) = k;
            m32(p + 0x60) = 0;
            double v;
            if (mf(k + 0x88) == mf(k + 0x8C)) {
                v = mf(k + 0x88);
            } else {
                gcall(0x00027630, 4, {0x3F800000}, R);
                double r = fpop();
                mf(A0) = (float)r;
                if (m32(k + 0x90) != 0x3F800000) {
                    fpush(mf(A0));
                    fpush(mf(k + 0x90));
                    gcall_at(0x00105652, 0x0014F7E4, 0, {}, R);
                    r = fpop();
                }
                v = ((double)mf(k + 0x8C) - mf(k + 0x88)) * r + mf(k + 0x88);
            }
            mf(p + 0x58) = (float)v;
            GuestPush s3{g_ebx};
            const double inv = (double)mf(0x00251F00) / v;
            for (uint32_t j = 0; j < 0x10; j += 4)
                m32(p + j) = m32(p + 0x10 + j);
            GuestPush s4{g_ebp};
            for (uint32_t j = 0; j < 0xC; j += 4)
                m32(p + 0x40 + j) = m32(p + 0x4C + j);
            eax = m32(p + 0x3C);
            for (uint32_t j = 0; j < 0xC; j += 4)
                m32(p + 0x28 + j) = m32(p + 0x34 + j);
            g_ecx = m32(p + 0x7C);
            g_edx = m32(p + 0x38);
            mf(p + 0x5C) = (float)inv;
            const uint32_t rb = m32(g_ecx + 0x98);
            if (rb) {
                const Regs Rr = regs().set(EBX, p + 0x10).set(EBP, p + 0x4C).set(ESI, rb).set(EDI, p);
                const uint32_t keepEbp = g_ebp;
                gcall(0x00027630, 4, {0x3F800000}, Rr);
                KmLerp(p + 0x10, rb + 0x10, rb, 4, fpop());
                gcall(0x00027630, 4, {0x3F800000}, Rr);
                KmLerp(p + 0x4C, rb + 0x5C, rb + 0x50, 3, fpop());
                eax = gcall(0x00027630, 4, {0x3F800000}, Rr);
                KmLerp(p + 0x34, rb + 0x44, rb + 0x38, 3, fpop());
                g_ebp = keepEbp;
            }
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x001055E0);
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
/* 0x00105990  sub_00105990
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00105990(void)
{
    avpe_verify_enter(0x00105990);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, esi);
    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00105998u); RECOMP_ICALL_SAFE(0x000D7C60u, _icall_esp); /* manual call 0x000D7C60 */
    }

    eax = MEM32(0x26B410);
    MEM32(esi) = 0x2115AC;
    if (eax != 0) goto loc_001059B4; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x64);
    if (eax == 0) goto loc_001059B4; /* je: equal / zero */

    MEM32(0x2F6780) = MEM32(0x2F6780) + 1;

loc_001059B4: ;
    ecx = esi + 0x98;
    MEM32(esi) = 0x211B9C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001059C5u); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    eax = MEM32(0x26B410);
    if (eax != 0) goto loc_00105A4D; /* jne: not equal / not zero */

    esp = esp - 0xC;
    eax = esi + 0x40;
    edx = MEM32(eax);
    ecx = esp;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(ecx + 4) = edx;
    MEM32(ecx + 8) = eax;
    ecx = MEM32(0x2F6880);
    PUSH32(esp, ecx);
    MEM32(esi + 0x90) = 0;
    PUSH32(esp, 0x001059FCu); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    MEMF(esi + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x80);
    if (eax == 0) goto loc_00105A24; /* je: equal / zero */

    fp_push(MEMF(esi + 0x74)); /* fld float */
    MEMF(esi + 0x7C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x78)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x78] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00105A1F; /* jp: parity */

    edx = MEM32(esi + 0x78);
    MEM32(esi + 0x7C) = edx;

loc_00105A1F: ;
    fp_push(MEMF(esi + 0x7C)); /* fld float */
    goto loc_00105A3A;

loc_00105A24: ;
    fp_push(MEMF(esi + 0x78)); /* fld float */
    fp_push(MEMF(esi + 0x74)); /* fld float */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] * fp_top()); fp_pop(); /* fmulp st(2) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */

loc_00105A3A: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEM32(esi + 0x88) = 0;
    MEMF(esi + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00105A4D: ;
    eax = esi;
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x00105990); return; } /* ret */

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
/* 0x00105030  Process__14GKeyedMaterialFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00105030(void)
{
    avpe_verify_enter(0x00105030);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x18;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ecx;
    _fa = (uint32_t)(MEM32(ebp + 0x300)); _fb = (uint32_t)(0xFF7FFFFFu);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM8(esp + 0x13) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_00105054; /* jne: not equal / not zero */

    MEM32(ebp + 0x300) = 0;

loc_00105054: ;
    fp_push(MEMF(0x2F68A0)); /* fld float */
    eax = MEM32(ebp + 0x74);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x300)); /* fadd dword ptr [ebp + 0x300] */
    MEMF(ebp + 0x300) = (float)fp_top(); /* fst */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)eax <= 0) goto loc_00105241; /* jle: less or equal (signed <=) */

    ecx = MEM32(ebp + 0x74);
    eax = ebp + 0x13C;
    edi = edi;

loc_00105080: ;
    if (MEM32(eax) == 0) goto loc_0010508A; /* je: equal / zero */

    MEM8(esp + 0x13) = 0;

loc_0010508A: ;
    eax = eax + 0x90;
    ecx--;
    if ((((uint32_t)(ecx)) != 0)) goto loc_00105080; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esp + 0x13));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00105241; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FB0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fb0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00105241; /* jne: not equal / not zero */

loc_001050B3: ;
    eax = MEM32(ebp + 0x74);
    edx = 0; /* xor self */
    MEM8(esp + 0x13) = 1;
    MEM32(esp + 0x20) = edx;
    if ((int32_t)eax <= 0) goto loc_00105204; /* jle: less or equal (signed <=) */

    edi = ebp + 0xA8;
    esi = ebp + 0x13C;

loc_001050D5: ;
    ecx = MEM32(esi);
    if (ecx == 0) goto loc_001051EB; /* je: equal / zero */

    fp_push(MEMF(esi + -28)); /* fld float */
    MEM8(esp + 0x13) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FB0)); /* fadd dword ptr [0x251fb0] */
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    MEMF(esi + -28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + -32)); /* fmul dword ptr [esi - 0x20] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0010514F; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + -36)); /* fsub dword ptr [esi - 0x24] */
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    MEMF(esi + -28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ecx + 0x98);
    MEM32(esi) = eax;
    if (eax == 0) goto loc_001051EB; /* je: equal / zero */

    ecx = MEM32(esp + 0x18);
    ebx = MEM32(edi);
    MEM32(esp + 0x24) = ecx;
    MEM32(edi) = eax;
    eax = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0x84); PUSH32(esp, 0x00105142u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010513Cu); } /* indirect call */
    }

    ecx = MEM32(esp + 0x24);
    edx = MEM32(esp + 0x20);
    MEM32(edi) = ebx;
    MEM32(esi + -28) = ecx;

loc_0010514F: ;
    eax = MEM32(esi);
    if (eax == 0) goto loc_001051EB; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(eax + 0x6C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_001051EB; /* je: equal / zero */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    ebx = ecx;
    ebx = (uint32_t)(((int32_t)(ebx)) >> ((0x1F) & 31u));
    ecx = ecx & ebx;
    MEM32(esp + 0x18) = ecx;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(eax + 0x70)); /* fld float */
    fp_push(MEMF(eax + 0x74)); /* fld float */
    eax = MEM32(eax + 0x98);
    ebx = ecx;
    ebx = (uint32_t)(((int32_t)(ebx)) >> ((0x1F) & 31u));
    ebx = ~ebx;
    ebx = ebx & ecx;
    MEM32(esp + 0x14) = ebx;
    if (eax == 0) goto loc_001051D1; /* je: equal / zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    g_fp_stack[(g_fp_top + 3) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 3) & 7] * fp_top()); fp_pop(); /* fmulp st(3) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x70)); /* fmul dword ptr [eax + 0x70] */
    g_fp_stack[(g_fp_top + 3) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 3) & 7] + fp_top()); fp_pop(); /* faddp st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x74)); /* fmul dword ptr [eax + 0x74] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */

loc_001051D1: ;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + -12)); /* fadd dword ptr [esi - 0xc] */
    MEMF(esi + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB0)); /* fmul dword ptr [0x251fb0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + -8)); /* fadd dword ptr [esi - 8] */
    MEMF(esi + -8) = (float)fp_top(); fp_pop(); /* fstp */

loc_001051EB: ;
    eax = MEM32(ebp + 0x74);
    edx++;
    edi = edi + 4;
    esi = esi + 0x90;
    MEM32(esp + 0x20) = edx;
    if ((int32_t)edx < (int32_t)eax) goto loc_001050D5; /* jl: less (signed <) */

loc_00105204: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    SET_LO8(eax, MEM8(esp + 0x13));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FB0)); /* fsub dword ptr [0x251fb0] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x300)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FB0)); /* fsub dword ptr [0x251fb0] */
    MEMF(ebp + 0x300) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00105241; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FB0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fb0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001050B3; /* je: equal / zero */

loc_00105241: ;
    eax = MEM32(ebp + 0xC);
    MEM32(esp + 0x1C) = eax;
    if (eax == 0x27CF58) goto loc_00105262; /* je: equal / zero */

    edi = 0; /* xor self */
    if (eax == edi) goto loc_00105262; /* je: equal / zero */

    if (((MEM8(esp + 0x13) & 0xFFu)) != ((1 & 0xFFu))) goto loc_00105274; /* jne: not equal / not zero */

    MEM32(eax + 0x98) = edi;

loc_00105262: ;
    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x0010526Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00105267u); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x00105030); return; } /* ret */

loc_00105274: ;
    ecx = MEM32(ebp + 0x74);
    ebx = 0; /* xor self */
    MEM32(esp + 0x20) = ebx;
    if ((int32_t)ecx <= (int32_t)edi) goto loc_001055B4; /* jle: less or equal (signed <=) */

    esi = ebp + 0x98;
    eax = ebp + 0x328;
    ecx = ebp + 0x11C;
    goto loc_001052A0;

loc_001052A0: ;
    edx = MEM32(ecx + 0x20);
    if (edx == 0) goto loc_00105546; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(edx + 0x6C)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00105546; /* je: equal / zero */

    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    ebx = edx;
    ebx = (uint32_t)(((int32_t)(ebx)) >> ((0x1F) & 31u));
    edx = edx & ebx;
    MEM32(esp + 0x18) = edx;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_push(MEMF(0x251F00)); /* fld float */
    ebx = edx;
    ebx = (uint32_t)(((int32_t)(ebx)) >> ((0x1F) & 31u));
    ebx = ~ebx;
    ebx = ebx & edx;
    MEM32(esp + 0x14) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -76)); /* fmul dword ptr [ecx - 0x4c] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -92)); /* fmul dword ptr [ecx - 0x5c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -72)); /* fmul dword ptr [ecx - 0x48] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -88)); /* fmul dword ptr [ecx - 0x58] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -68)); /* fmul dword ptr [ecx - 0x44] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -84)); /* fmul dword ptr [ecx - 0x54] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -64)); /* fmul dword ptr [ecx - 0x40] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -80)); /* fmul dword ptr [ecx - 0x50] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(eax + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -16)); /* fmul dword ptr [ecx - 0x10] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -28)); /* fmul dword ptr [ecx - 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(eax + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -12)); /* fmul dword ptr [ecx - 0xc] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -24)); /* fmul dword ptr [ecx - 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(eax + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -8)); /* fmul dword ptr [ecx - 8] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -20)); /* fmul dword ptr [ecx - 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(eax + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -40)); /* fmul dword ptr [ecx - 0x28] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -52)); /* fmul dword ptr [ecx - 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(eax + -24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -36)); /* fmul dword ptr [ecx - 0x24] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -48)); /* fmul dword ptr [ecx - 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(eax + -20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -32)); /* fmul dword ptr [ecx - 0x20] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + -44)); /* fmul dword ptr [ecx - 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(eax + -16) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esi + -32);
    fp_push(MEMF(eax)); /* fld float */
    MEM32(eax + -36) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    edx = MEM32(esi + -16);
    MEM32(eax + -32) = edx;
    edx = MEM32(ecx + 0x20);
    edx = MEM32(edx + 0x94);
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 4)); /* fld float */
    MEM32(eax + 0x1C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(eax + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -12)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FAC)); /* fmul dword ptr [0x251fac] */
    MEMF(eax + -12) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FAC)); /* fmul dword ptr [0x251fac] */
    MEMF(eax + -8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FAC)); /* fmul dword ptr [0x251fac] */
    MEMF(eax + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(eax + -24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(eax + -20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + -16)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(eax + -16) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ecx + 0x20);
    if (TEST_Z(((uint32_t)(MEM8(edx + 0x6C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0010545E; /* je: equal / zero */

    edx = MEM32(ecx + 0x14);
    MEM32(eax + 0x30) = edx;
    edx = MEM32(ecx + 0x18);
    MEM32(eax + 0x34) = edx;
    goto loc_001054A0;

loc_0010545E: ;
    edx = MEM32(edx + 0x70);
    MEM32(eax + 0x30) = edx;
    edx = MEM32(ecx + 0x20);
    edx = MEM32(edx + 0x74);
    MEM32(eax + 0x34) = edx;
    edx = MEM32(ecx + 0x20);
    edx = MEM32(edx + 0x98);
    if (edx == 0) goto loc_001054A0; /* je: equal / zero */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x70)); /* fmul dword ptr [edx + 0x70] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x30)); /* fmul dword ptr [eax + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(eax + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x74)); /* fmul dword ptr [edx + 0x74] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x34)); /* fmul dword ptr [eax + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(eax + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_001054A0: ;
    MEM32(eax + -28) = 0;
    edx = MEM32(ecx + 0x20);
    if (TEST_Z(((uint32_t)(MEM8(edx + 0x7C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_001054B7; /* je: equal / zero */

    MEM32(eax + -28) = 0x10;

loc_001054B7: ;
    edx = MEM32(ecx + 0x20);
    if (TEST_Z(((uint32_t)(MEM8(edx + 0x7C)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_001054C4; /* je: equal / zero */

    MEM32(eax + -28) = MEM32(eax + -28) | 2;

loc_001054C4: ;
    edx = MEM32(ecx + 0x20);
    if (TEST_Z(((uint32_t)(MEM8(edx + 0x7C)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_001054D1; /* je: equal / zero */

    MEM32(eax + -28) = MEM32(eax + -28) | 4;

loc_001054D1: ;
    edx = MEM32(ecx + 0x20);
    if (TEST_Z(((uint32_t)(MEM8(edx + 0x7C)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_001054DE; /* je: equal / zero */

    MEM32(eax + -28) = MEM32(eax + -28) | 1;

loc_001054DE: ;
    edx = MEM32(ecx + 0x20);
    if (TEST_Z(((uint32_t)(MEM8(edx + 0x7C)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001054EE; /* je: equal / zero */

    MEM32(eax + -28) = MEM32(eax + -28) | 0x400;

loc_001054EE: ;
    ebx = MEM32(ecx + 0x20);
    edx = 0x20;
    if (TEST_Z(((uint32_t)(MEM8(ebx + 0x7C)) & 0xFFu), ((uint32_t)(LO8(edx)) & 0xFFu))) goto loc_001054FE; /* je: equal / zero */

    MEM32(eax + -28) = MEM32(eax + -28) | edx;

loc_001054FE: ;
    if (TEST_Z(((uint32_t)(MEM8(esi)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0010550A; /* je: equal / zero */

    MEM32(eax + -28) = MEM32(eax + -28) | 0x100000;

loc_0010550A: ;
    if (TEST_Z(((uint32_t)(MEM8(esi)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00105516; /* je: equal / zero */

    MEM32(eax + -28) = MEM32(eax + -28) | 0x200000;

loc_00105516: ;
    if (TEST_Z(((uint32_t)(MEM8(esi)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_00105522; /* je: equal / zero */

    MEM32(eax + -28) = MEM32(eax + -28) | 0x400000;

loc_00105522: ;
    if (TEST_Z(((uint32_t)(MEM8(esi)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_0010552E; /* je: equal / zero */

    MEM32(eax + -28) = MEM32(eax + -28) | 0x800000;

loc_0010552E: ;
    if (TEST_Z(((uint32_t)(MEM8(esi)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_0010553A; /* je: equal / zero */

    MEM32(eax + -28) = MEM32(eax + -28) | 0x1000000;

loc_0010553A: ;
    ebx = MEM32(esp + 0x20);
    ebx++;
    MEM32(esp + 0x20) = ebx;
    eax = eax + 0x5C;

loc_00105546: ;
    edx = MEM32(ebp + 0x74);
    edi++;
    esi = esi + 4;
    ecx = ecx + 0x90;
    if ((int32_t)edi < (int32_t)edx) goto loc_001052A0; /* jl: less (signed <) */

    if (ebx == 0) goto loc_001055B0; /* je: equal / zero */

    ebx = (uint32_t)((int32_t)ebx * (int32_t)0x5C);
    ecx = MEM32(ebx + ebp + 0x2B0);
    eax = ebx + ebp + 0x2B0;
    ecx = ecx | 0x20000000;
    MEM32(eax) = ecx;
    eax = MEM32(ebp + 0x474);
    if ((int32_t)eax <= 0) goto loc_0010559C; /* jle: less or equal (signed <=) */

    eax = MEM32(esp + 0x1C);
    POP32(esp, edi);
    ebp = ebp + 0x304;
    POP32(esp, esi);
    MEM32(eax + 0x98) = ebp;
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x00105030); return; } /* ret */

loc_0010559C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebp + 0x474) = 0xFFFFFFFFu;
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x00105030); return; } /* ret */

loc_001055B0: ;
    eax = MEM32(esp + 0x1C);

loc_001055B4: ;
    edx = MEM32(ebp + 0x474);
    ecx = 0; /* xor self */
    if ((int32_t)edx <= (int32_t)ecx) goto loc_001055D0; /* jle: less or equal (signed <=) */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax + 0x98) = ecx;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x00105030); return; } /* ret */

loc_001055D0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebp + 0x474) = ecx;
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x00105030); return; } /* ret */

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

/* 0x000F1980  GKeyedMaterial::Create (generated: tools/classgen.py) */
void sub_000F1980(void)
{
    avpe_verify_enter(0x000F1980);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x480, classgen::CallConstructor{0x00104EA0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000F1980, r);
    ret(r, 12);
    avpe_verify_exit(0x000F1980);
}

/* 0x000F19D0  GKeyedMaterial::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F19D0(void)
{
    avpe_verify_enter(0x000F19D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F748C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F19D0);
}

/* 0x001057A0  GKeyedMaterial::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_001057A0[] = {
    {AVPE_STR(0x00212CC8, "OvrCount"), 4, 1, 0x74, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00212CBC, "OvrNames"), 16, 1, 0x78, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00212CB0, "OvrFlags"), 16, 1, 0x98, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00212CA4, "OvrEffects"), 16, 1, 0x88, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00212C9C, "OvrDefs"), 16, 33, 0xA8, AVPE_STR(0x00239FB0, "ParticleDef*")},
};
void sub_001057A0(void)
{
    avpe_verify_enter(0x001057A0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x001057AE, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_001057A0);
    ret(n, 4);
    avpe_verify_exit(0x001057A0);
}

/* 0x0016F410  static initialiser: GKeyedMaterial class id = GObject::AddClassId("GKeyedMaterial", Create, 0x4008000, ...) */
void sub_0016F410(void)
{
    avpe_verify_enter(0x0016F410);
    m32(0x002F748C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002139D8, "GKeyedMaterial"), 0x000F1980, 0x4008000, 0x002CCA50});
    ret_void(0);
    avpe_verify_exit(0x0016F410);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
