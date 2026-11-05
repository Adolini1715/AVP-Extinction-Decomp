/* AVPE-INDEX BEGIN
 * FOWManager.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 8, nearest 2, sinit-class 1
 * 11 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000EB2D0  GFOWManager::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000EB320  GFOWManager::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000EBEB0  GFOWManager::~GFOWManager()                              [verified] [in: ecx; pops 4]
 *   0x000EBF30  GFOWManager::ReadFOW(CVector &)                          [lifted]  [in: eax,edx; pops 0]
 *   0x000EBFA0  GFOWManager::PlotFOW(float, CVector &)                   [lifted]  [in: esi; pops 8]
 *   0x000EC310  GFOWManager::PlotFOWEx(float, CVector &, float, int)     [lifted]  [in: eax,ebx; pops 12]
 *   0x000EC5B0  GFOWManager::TintFOW(float, CVector4 &, CVector *, CRend [lifted]  [in: eax,ecx,edx; pops 12; returns eax]
 *   0x000ECA10  GFOWManager::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x000ED4A0  sub_000ED4A0                                             [lifted]  [in: eax,ecx; pops 4]
 *   0x000EDEE0  sub_000EDEE0                                             [verified] [in: esi; pops 0; returns eax]
 *   0x0016ED60  sub_0016ED60                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000EBF30  GFOWManager::ReadFOW(CVector &) (eax: the manager, edx: a
 * point) the fog value of its cell (origin +0x34/+0x38, size +0x40/+0x44,
 * stride +0x3C, values +0x48; cells by the round-to-nearest float trick),
 * -1 outside. */
void sub_000EBF30(void)
{
    avpe_verify_enter(0x000EBF30);
    const uint32_t m = reg(EAX), p = reg(EDX);
    double r;
    uint32_t slot, eax = m;
    {
        GuestPush s{g_ecx, g_esi};
        m32(s.saved - 4) = hand::Fb((float)((double)mf(p) - mf(m + 0x34) - mf(0x00251F4C) + mf(0x00206DAC)));
        const uint32_t x = m32(s.saved - 4) + 0xB4C00000u;
        m32(s.saved - 4) = hand::Fb((float)((double)mf(p + 4) - mf(m + 0x38) - mf(0x00251F4C) + mf(0x00206DAC)));
        const uint32_t z = m32(s.saved - 4) + 0xB4C00000u;
        g_ecx = x;
        g_edx = z;
        if ((int32_t)x >= 0 && (int32_t)z >= 0 && (int32_t)x < (int32_t)m32(m + 0x40) && (int32_t)z < (int32_t)m32(m + 0x44)) {
            eax = m32(m + 0x48);
            r = mf(eax + 4 * (m32(m + 0x3C) * z + x));
        } else {
            r = mf(0x00251F04);
        }
        slot = m32(s.saved - 4);
    }
    g_ecx = slot;
    g_eax = eax;
    ret_st0(r, 0);
    avpe_verify_exit(0x000EBF30);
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
/* 0x000EC310  PlotFOWEx__11GFOWManagerFfR7CVectorfi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000EC310(void)
{
    avpe_verify_enter(0x000EC310);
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

    esp = esp - 0x3C;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = eax;
    eax = MEM32(0x26AE40);
    edi = 0; /* xor self */
    if ((int32_t)eax >= (int32_t)edi) goto loc_000EC355; /* jge: greater or equal (signed >=) */

    MEM32(0x26AE40) = edi;
    MEM32(esp + 0x14) = edi;

loc_000EC330: ;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB4)); /* fmul dword ptr [0x251fb4] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EC33Fu); RECOMP_ICALL_SAFE(0x00151EDCu, _icall_esp); /* manual call 0x00151EDC */
    }

    fp_top() = cos(fp_top()); /* fcos */
    edi++;
    MEM32(esp + 0x14) = edi;
    MEMF(edi * 4 + 0x2CC7E4) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)edi < (int32_t)0x80) goto loc_000EC330; /* jl: less (signed <) */

loc_000EC355: ;
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x4C)); /* fsub dword ptr [esp + 0x4c] */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x4C)); /* fsub dword ptr [esp + 0x4c] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x34)); /* fsub dword ptr [ebx + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ebp = MEM32(esp + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x34)); /* fsub dword ptr [ebx + 0x34] */
    ebp = ebp + 0xB4C00000u;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    edi = MEM32(esp + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x38)); /* fsub dword ptr [ebx + 0x38] */
    edi = edi + 0xB4C00000u;
    MEM32(esp + 0x2C) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    eax = MEM32(esp + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x38)); /* fsub dword ptr [ebx + 0x38] */
    eax = eax + 0xB4C00000u;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    edx = edx + 0xB4C00000u;
    MEM32(esp + 0x34) = edx;
    if ((int32_t)ebp >= 0) goto loc_000EC402; /* jge: greater or equal (signed >=) */

    ebp = 0; /* xor self */

loc_000EC402: ;
    ecx = MEM32(ebx + 0x40);
    if ((int32_t)edi <= (int32_t)ecx) goto loc_000EC40F; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x2C) = ecx;
    edi = ecx;

loc_000EC40F: ;
    if ((int32_t)eax >= 0) goto loc_000EC415; /* jge: greater or equal (signed >=) */

    eax = 0; /* xor self */

loc_000EC415: ;
    ecx = MEM32(ebx + 0x44);
    if ((int32_t)edx <= (int32_t)ecx) goto loc_000EC422; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x34) = ecx;
    edx = ecx;

loc_000EC422: ;
    edi = edi - ebp;
    if ((int32_t)edi < 1) goto loc_000EC598; /* jl: less (signed <) */

    ecx = edx;
    ecx = ecx - eax;
    if ((int32_t)ecx < 1) goto loc_000EC598; /* jl: less (signed <) */

    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x34)); /* fsub dword ptr [ebx + 0x34] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x38)); /* fsub dword ptr [ebx + 0x38] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    ecx = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    ecx = ecx + 0xB4C00000u;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x14);
    esi = esi + 0xB4C00000u;
    MEM32(esp + 0x1C) = esi;
    esi = eax;
    if ((int32_t)eax >= (int32_t)edx) goto loc_000EC598; /* jge: greater or equal (signed >=) */

    edx = eax;
    edx = edx - ecx;
    ecx = ecx - eax;
    ecx = ecx << 7;
    MEM32(esp + 0x10) = edx;
    edx = edx << 7;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0xC) = edx;
    goto loc_000EC4B0;

loc_000EC4B0: ;
    ecx = MEM32(esp + 0x10);
    eax = MEM32(esp + 0xC);
    if ((int32_t)ecx >= 0) goto loc_000EC4C0; /* jge: greater or equal (signed >=) */

    eax = MEM32(esp + 0x14);

loc_000EC4C0: ;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)MEM32(esp + 0x1C)));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)MEM32(esp + 0x1C))); }
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax * 4 + 0x2CC7E8)); /* fmul dword ptr [eax*4 + 0x2cc7e8] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    eax = eax + 0xB4C00000u;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    ecx = ecx + 0xB4C00000u;
    if ((int32_t)eax >= (int32_t)ebp) goto loc_000EC513; /* jge: greater or equal (signed >=) */

    eax = ebp;

loc_000EC513: ;
    edx = MEM32(esp + 0x2C);
    if ((int32_t)ecx <= (int32_t)edx) goto loc_000EC51D; /* jle: less or equal (signed <=) */

    ecx = edx;

loc_000EC51D: ;
    edx = MEM32(ebx + 0x3C);
    edi = MEM32(ebx + 0x48);
    edx = (uint32_t)((int32_t)edx * (int32_t)esi);
    edx = edx + eax;
    edi = edi + edx * 4;
    edx = MEM32(esp + 0x54);
    if (edx != 0) goto loc_000EC541; /* jne: not equal / not zero */

    if ((int32_t)eax >= (int32_t)ecx) goto loc_000EC569; /* jge: greater or equal (signed >=) */

    ecx = ecx - eax;
    eax = MEM32(esp + 0x50);
    rep_stos<uint32_t>(); /* rep stosd */
    goto loc_000EC569;

loc_000EC541: ;
    if (edx != 1) goto loc_000EC569; /* jne: not equal / not zero */

    if ((int32_t)eax >= (int32_t)ecx) goto loc_000EC569; /* jge: greater or equal (signed >=) */

    ecx = ecx - eax;

loc_000EC550: ;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EC563; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x50);
    MEM32(edi) = eax;

loc_000EC563: ;
    edi = edi + 4;
    ecx--;
    if ((((uint32_t)(ecx)) != 0)) goto loc_000EC550; /* jne: not equal / not zero */

loc_000EC569: ;
    edi = MEM32(esp + 0xC);
    ecx = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x10);
    eax = 0x80;
    edi = edi + eax;
    ecx = ecx - eax;
    eax = MEM32(esp + 0x34);
    esi++;
    edx++;
    MEM32(esp + 0xC) = edi;
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x14) = ecx;
    if ((int32_t)esi < (int32_t)eax) goto loc_000EC4B0; /* jl: less (signed <) */

loc_000EC598: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x3C;
    esp += 16; { avpe_verify_exit(0x000EC310); return; } /* ret 12 */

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
/* 0x000EBFA0  PlotFOW__11GFOWManagerFfR7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000EBFA0(void)
{
    avpe_verify_enter(0x000EBFA0);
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

    eax = MEM32(0x26AE40);
    esp = esp - 0x3C;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    if ((int32_t)eax >= (int32_t)edi) goto loc_000EBFE5; /* jge: greater or equal (signed >=) */

    MEM32(0x26AE40) = edi;
    MEM32(esp + 0x14) = edi;
    goto loc_000EBFC0;

loc_000EBFC0: ;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FB4)); /* fmul dword ptr [0x251fb4] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EBFCFu); RECOMP_ICALL_SAFE(0x00151EDCu, _icall_esp); /* manual call 0x00151EDC */
    }

    fp_top() = cos(fp_top()); /* fcos */
    edi++;
    MEM32(esp + 0x14) = edi;
    MEMF(edi * 4 + 0x2CC7E4) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)edi < (int32_t)0x80) goto loc_000EBFC0; /* jl: less (signed <) */

loc_000EBFE5: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    edx = MEM32(esp + 0x50);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FB8)); /* fadd dword ptr [0x251fb8] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x206A1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4C)); /* fadd dword ptr [esp + 0x4c] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 4)); /* fadd dword ptr [edx + 4] */
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x4C)); /* fsub dword ptr [esp + 0x4c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 4)); /* fadd dword ptr [edx + 4] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x38)); /* fsub dword ptr [esi + 0x38] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x38)); /* fsub dword ptr [esi + 0x38] */
    eax = eax + 0xB4C00000u;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x38)); /* fsub dword ptr [esi + 0x38] */
    ecx = ecx + 0xB4C00001u;
    MEM32(esp + 0x44) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    ebp = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x38)); /* fsub dword ptr [esi + 0x38] */
    ebp = ebp + 0xB4C00000u;
    MEM32(esp + 0x38) = ebp;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(esp + 0x14);
    ebx = ebx + 0xB4C00001u;
    MEM32(esp + 0x3C) = ebx;
    if ((int32_t)eax >= 0) goto loc_000EC0BA; /* jge: greater or equal (signed >=) */

    eax = 0; /* xor self */

loc_000EC0BA: ;
    edi = MEM32(esi + 0x44);
    if ((int32_t)ecx <= (int32_t)edi) goto loc_000EC0C7; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x44) = edi;
    ecx = edi;

loc_000EC0C7: ;
    if ((int32_t)ebp >= 0) goto loc_000EC0D3; /* jge: greater or equal (signed >=) */

    MEM32(esp + 0x38) = 0;

loc_000EC0D3: ;
    if ((int32_t)ebx <= (int32_t)edi) goto loc_000EC0DB; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x3C) = edi;

loc_000EC0DB: ;
    edi = ecx;
    edi = edi - eax;
    if ((int32_t)edi < 1) goto loc_000EC306; /* jl: less (signed <) */

    ebx = eax;
    MEM32(esp + 0x14) = ebx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_000EC306; /* jge: greater or equal (signed >=) */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0xC)); /* fdiv dword ptr [esp + 0xc] */
    goto loc_000EC110;

loc_000EC102: ;
    ebx = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x50);

loc_000EC110: ;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x38)); /* fadd dword ptr [esi + 0x38] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 4)); /* fsub dword ptr [edx + 4] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EC12F; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */

loc_000EC12F: ;
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F1C)); /* fmul dword ptr [0x251f1c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    eax = eax + 0xB4C00000u;
    fp_pop(); /* fstp st(0) */
    if ((int32_t)eax <= (int32_t)0x7F) goto loc_000EC15E; /* jle: less or equal (signed <=) */

    eax = 0x7F;

loc_000EC15E: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax * 4 + 0x2CC7E8)); /* fmul dword ptr [eax*4 + 0x2cc7e8] */
    fp_push(MEMF(edx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x34)); /* fsub dword ptr [esi + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    ecx = ecx + 0xB4C00000u;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x34)); /* fsub dword ptr [esi + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ebp = MEM32(esp + 0x20);
    ebp = ebp + 0xB4C00001u;
    MEM32(esp + 0x10) = ebp;
    if ((int32_t)ecx >= 0) goto loc_000EC1B3; /* jge: greater or equal (signed >=) */

    ecx = 0; /* xor self */

loc_000EC1B3: ;
    eax = MEM32(esi + 0x40);
    if ((int32_t)ebp <= (int32_t)eax) goto loc_000EC1C0; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x10) = eax;
    ebp = eax;

loc_000EC1C0: ;
    eax = ebp;
    edi = ebp;
    if ((int32_t)ebx < (int32_t)MEM32(esp + 0x38)) goto loc_000EC277; /* jl: less (signed <) */

    if ((int32_t)ebx >= (int32_t)MEM32(esp + 0x3C)) goto loc_000EC277; /* jge: greater or equal (signed >=) */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EC1EB; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */

loc_000EC1EB: ;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x4C)); /* fdiv dword ptr [esp + 0x4c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F1C)); /* fmul dword ptr [0x251f1c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    eax = eax + 0xB4C00000u;
    if ((int32_t)eax <= (int32_t)0x7F) goto loc_000EC218; /* jle: less or equal (signed <=) */

    eax = 0x7F;

loc_000EC218: ;
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    edx = MEM32(esp + 0x50);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax * 4 + 0x2CC7E8)); /* fmul dword ptr [eax*4 + 0x2cc7e8] */
    fp_push(MEMF(edx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x34)); /* fsub dword ptr [esi + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x28);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    eax = eax + 0xB4C00000u;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x34)); /* fsub dword ptr [esi + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x2C);
    edi = edi + 0xB4C00001u;
    if ((int32_t)eax >= 0) goto loc_000EC26C; /* jge: greater or equal (signed >=) */

    eax = 0; /* xor self */

loc_000EC26C: ;
    edx = MEM32(esi + 0x40);
    if ((int32_t)edi <= (int32_t)edx) goto loc_000EC279; /* jle: less or equal (signed <=) */

    edi = edx;
    goto loc_000EC279;

loc_000EC277: ;
    fp_pop(); /* fstp st(0) */

loc_000EC279: ;
    edx = MEM32(esi + 0x3C);
    edx = (uint32_t)((int32_t)edx * (int32_t)ebx);
    ebx = MEM32(esi + 0x48);
    edx = edx + ecx;
    edx = ebx + edx * 4;
    ebx = ecx;
    if ((int32_t)ecx >= (int32_t)eax) goto loc_000EC2B3; /* jge: greater or equal (signed >=) */

    eax = eax - ecx;
    ebp = eax;
    ebx = ecx + ebp;

loc_000EC294: ;
    fp_push(MEMF(edx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EC2A9; /* jp: parity */

    MEM32(edx) = 0x38D1B717;

loc_000EC2A9: ;
    edx = edx + 4;
    ebp--;
    if ((((uint32_t)(ebp)) != 0)) goto loc_000EC294; /* jne: not equal / not zero */

    ebp = MEM32(esp + 0x10);

loc_000EC2B3: ;
    if ((int32_t)ebx >= (int32_t)edi) goto loc_000EC2CE; /* jge: greater or equal (signed >=) */

    eax = MEM32(esp + 0x34);
    edi = edi - ebx;
    ebp = edi;
    ecx = edi;
    edi = edx;
    edx = edx + ebp * 4;
    ebx = ebx + ebp;
    ebp = MEM32(esp + 0x10);
    rep_stos<uint32_t>(); /* rep stosd */

loc_000EC2CE: ;
    if ((int32_t)ebx >= (int32_t)ebp) goto loc_000EC2EF; /* jge: greater or equal (signed >=) */

    ebp = ebp - ebx;

loc_000EC2D4: ;
    fp_push(MEMF(edx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EC2E9; /* jp: parity */

    MEM32(edx) = 0x38D1B717;

loc_000EC2E9: ;
    edx = edx + 4;
    ebp--;
    if ((((uint32_t)(ebp)) != 0)) goto loc_000EC2D4; /* jne: not equal / not zero */

loc_000EC2EF: ;
    eax = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x44);
    eax++;
    MEM32(esp + 0x14) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000EC102; /* jl: less (signed <) */

    fp_pop(); /* fstp st(0) */

loc_000EC306: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x3C;
    esp += 12; { avpe_verify_exit(0x000EBFA0); return; } /* ret 8 */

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
/* 0x000EC5B0  TintFOW__11GFOWManagerFfR8CVector4P7CVectorP7CRenderPf
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000EC5B0(void)
{
    avpe_verify_enter(0x000EC5B0);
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
    esp = esp - 0x44;
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = edx;
    MEM32(esp + 0x28) = 0;
    MEM32(esp + 0x2C) = 0;
    MEM32(esp + 0x30) = 0;
    MEM32(esp + 0x14) = 0;
    MEM8(esp + 0xF) = 1;
    if (ecx == 0) goto loc_000EC608; /* je: equal / zero */

    edx = ecx + 0x5C;
    edi = MEM32(edx);
    ecx = MEM32(ecx + 0x68);
    MEM32(esp + 0x28) = edi;
    edi = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x2C) = edi;
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x14) = ecx;

loc_000EC608: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    edx = esp + 0x28;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = ebx;
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EC633u); RECOMP_ICALL_SAFE(0x000EBF30u, _icall_esp); /* ReadFOW__11GFOWManagerFR7CVector */ /* manual call 0x000EBF30 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(0x2F68A0);
    eax = MEM32(0x2F689C);
    MEM32(esp + 0x24) = edx;
    MEM32(esp + 0x18) = eax;
    if (esi == 0) goto loc_000EC654; /* je: equal / zero */

    ecx = MEM32(esi);
    MEM32(esp + 0x24) = ecx;

loc_000EC654: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F2C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f2c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EC7A0; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EC7A0; /* jp: parity */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25203C)); /* fmul dword ptr [0x25203c] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x252008)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x252008] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EC6A9; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x252008)); /* fld float */

loc_000EC6A9: ;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    edx = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    esi = 0; /* xor self */
    MEM32(esp + 0x44) = 0;
    MEM32(esp + 0x48) = 0;
    MEM32(esp + 0x34) = 0;
    MEM32(esp + 0x38) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F38)); /* fsub dword ptr [0x251f38] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x20);
    fp_pop(); /* fstp st(0) */
    edi = edi + 0xB4C00000u;
    MEM32(esp + 0x20) = edi;
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(0x25203C) / fp_top()); /* fdivr dword ptr [0x25203c] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = sin(fp_top()); /* fsin */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = cos(fp_top()); /* fcos */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251EF8)); /* fld float */
    if ((int32_t)edi <= 0) goto loc_000EC79E; /* jle: less or equal (signed <=) */

    goto loc_000EC720;

loc_000EC720: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    edx = esp + 0x40;
    eax = ebx;
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EC73Fu); RECOMP_ICALL_SAFE(0x000EBF30u, _icall_esp); /* ReadFOW__11GFOWManagerFR7CVector */ /* manual call 0x000EBF30 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EC765; /* jne: not equal / not zero */

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EC7A0; /* je: equal / zero */

    goto loc_000EC767;

loc_000EC765: ;
    fp_pop(); /* fstp st(0) */

loc_000EC767: ;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    esi++;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x44) = (float)fp_top(); /* fst */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)esi < (int32_t)edi) goto loc_000EC720; /* jl: less (signed <) */

loc_000EC79E: ;
    fp_pop(); /* fstp st(0) */

loc_000EC7A0: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EC7E8; /* jp: parity */

    fp_push(MEMF(ebp + 0xC)); /* fld float */
    ebx = ebx + 0x80;
    eax = MEM32(ebx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    ecx = MEM32(ebx + 4);
    edx = MEM32(ebx + 8);
    MEM32(esp + 0x40) = eax;
    eax = MEM32(ebx + 0xC);
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x48) = edx;
    MEM32(esp + 0x4C) = eax;
    goto loc_000EC831;

loc_000EC7DD: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    goto loc_000EC8BB;

loc_000EC7E8: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EC845; /* jp: parity */

    fp_push(MEMF(ebp + 0xC)); /* fld float */
    ebx = ebx + 0x90;
    ecx = MEM32(ebx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f34] */
    edx = MEM32(ebx + 4);
    eax = MEM32(ebx + 8);
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(ebx + 0xC);
    MEM32(esp + 0x44) = edx;
    MEM32(esp + 0x48) = eax;
    MEM32(esp + 0x4C) = ecx;

loc_000EC831: ;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000EC7DD; /* jne: not equal / not zero */

    fp_push(MEMF(0x251EF8)); /* fld float */
    MEM8(esp + 0xF) = 0;
    goto loc_000EC8BB;

loc_000EC845: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000EC878; /* jne: not equal / not zero */

    ebx = ebx + 0x70;
    edx = MEM32(ebx);
    eax = MEM32(ebx + 4);
    ecx = MEM32(ebx + 8);
    MEM32(esp + 0x40) = edx;
    edx = MEM32(ebx + 0xC);
    MEM32(esp + 0x44) = eax;
    MEM32(esp + 0x48) = ecx;
    MEM32(esp + 0x4C) = edx;
    goto loc_000EC8BB;

loc_000EC878: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x90)); /* fmul dword ptr [ebx + 0x90] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x70)); /* fmul dword ptr [ebx + 0x70] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x94)); /* fmul dword ptr [ebx + 0x94] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x74)); /* fmul dword ptr [ebx + 0x74] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x98)); /* fmul dword ptr [ebx + 0x98] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x78)); /* fmul dword ptr [ebx + 0x78] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */

loc_000EC8BB: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    ecx = MEM32(ebp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000EC90D; /* jnp: not parity */

    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EC8EE; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    goto loc_000EC909;

loc_000EC8EE: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EC909; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */

loc_000EC909: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */

loc_000EC90D: ;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000EC956; /* jnp: not parity */

    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EC935; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    goto loc_000EC950;

loc_000EC935: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EC950; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */

loc_000EC950: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 4)); /* fadd dword ptr [ecx + 4] */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */

loc_000EC956: ;
    fp_push(MEMF(esp + 0x48)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000EC99F; /* jnp: not parity */

    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EC97E; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    goto loc_000EC999;

loc_000EC97E: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EC999; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */

loc_000EC999: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    MEMF(ecx + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_000EC99F: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000EC9FE; /* jnp: not parity */

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0xC)); /* fsub dword ptr [ecx + 0xc] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EC9D0; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esp + 0xF));
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0xC)); /* fadd dword ptr [ecx + 0xc] */
    MEMF(ecx + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 16; { avpe_verify_exit(0x000EC5B0); return; } /* ret 12 */

loc_000EC9D0: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EC9EB; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */

loc_000EC9EB: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0xC)); /* fadd dword ptr [ecx + 0xc] */
    SET_LO8(eax, MEM8(esp + 0xF));
    MEMF(ecx + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 16; { avpe_verify_exit(0x000EC5B0); return; } /* ret 12 */

loc_000EC9FE: ;
    SET_LO8(eax, MEM8(esp + 0xF));
    fp_pop(); /* fstp st(0) */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 16; { avpe_verify_exit(0x000EC5B0); return; } /* ret 12 */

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
/* 0x000ED4A0  sub_000ED4A0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000ED4A0(void)
{
    avpe_verify_enter(0x000ED4A0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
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
    _cf = 0; /* logical op clears CF */
    esp = esp & 0xFFFFFFF0u;
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x64));
    esp = esp - 0x64;
    fp_push(MEMF(ecx)); /* fld float */
    PUSH32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    ebx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(ebx + 0x40)); /* fild */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    fp_push((double)SMEM32(ebx + 0x44)); /* fild */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x24)); /* fdiv dword ptr [esp + 0x24] */
    MEMF(esp + 0x30) = (float)fp_top(); /* fst */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000ED504; /* jp: parity */

    eax = MEM32(esp + 0x30);
    MEM32(esp + 0x1C) = eax;

loc_000ED504: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    MEM32(esp + 0x60) = 0;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x30);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0xB4C00000u)) >> 32) & 1);
    esi = esi + 0xB4C00000u;
    MEM32(esp + 0x54) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xBC)); /* fld float */
    ecx = MEM32(esp + 0x30);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252000)); /* fmul dword ptr [0x252000] */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0xB4C00000u)) >> 32) & 1);
    ecx = ecx + 0xB4C00000u;
    MEM32(esp + 0x24) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252000)); /* fsub dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    _cf = 0; /* logical op clears CF */
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252000)); /* fadd dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    ecx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(ecx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252000)); /* fmul dword ptr [0x252000] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252000)); /* fsub dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    _cf = 0; /* logical op clears CF */
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252000)); /* fadd dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    ecx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(ecx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xB4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252000)); /* fmul dword ptr [0x252000] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252000)); /* fsub dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    _cf = 0; /* logical op clears CF */
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252000)); /* fadd dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    ecx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(ecx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252000)); /* fmul dword ptr [0x252000] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252000)); /* fsub dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    _cf = 0; /* logical op clears CF */
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252000)); /* fadd dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    ecx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(ecx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252000)); /* fmul dword ptr [0x252000] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252000)); /* fsub dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    _cf = 0; /* logical op clears CF */
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252000)); /* fadd dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    ecx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(ecx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xD0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252000)); /* fmul dword ptr [0x252000] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252000)); /* fsub dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    _cf = 0; /* logical op clears CF */
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252000)); /* fadd dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    ecx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(ecx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xD4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252000)); /* fmul dword ptr [0x252000] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252000)); /* fsub dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    _cf = 0; /* logical op clears CF */
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252000)); /* fadd dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    ecx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(ecx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xD8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252000)); /* fmul dword ptr [0x252000] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252000)); /* fsub dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    _cf = 0; /* logical op clears CF */
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252000)); /* fadd dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    ecx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(ecx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xCC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252000)); /* fmul dword ptr [0x252000] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252000)); /* fsub dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    _cf = 0; /* logical op clears CF */
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252000)); /* fadd dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    ecx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(ecx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xC0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252000)); /* fmul dword ptr [0x252000] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252000)); /* fsub dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    _cf = 0; /* logical op clears CF */
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252000)); /* fadd dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    ecx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(ecx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xC4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252000)); /* fmul dword ptr [0x252000] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252000)); /* fsub dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    _cf = 0; /* logical op clears CF */
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252000)); /* fadd dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    ecx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(ecx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xC8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252000)); /* fmul dword ptr [0x252000] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252000)); /* fsub dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    _cf = 0; /* logical op clears CF */
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x252000)); /* fadd dword ptr [0x252000] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    ecx = eax;
    if (((0x1F) & 31u)) _cf = (int)(((uint32_t)((int32_t)(ecx)) >> ((((0x1F) & 31u)) - 1)) & 1);
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    ecx = ~ecx;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    ecx = MEM32(esp + 0x30);
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    if (4) _cf = (int)(((ecx) >> (32 - (4))) & 1);
    ecx = ecx << 4;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x2C);
    eax = MEM32(esp + 0x28);
    edx = MEM32(esp + 0x20);
    _cf = 0; /* logical op clears CF */
    ecx = ecx | edi;
    edi = MEM32(esp + 0x38);
    if (4) _cf = (int)(((ecx) >> (32 - (4))) & 1);
    ecx = ecx << 4;
    _cf = 0; /* logical op clears CF */
    ecx = ecx | eax;
    eax = MEM32(esp + 0x48);
    if (4) _cf = (int)(((ecx) >> (32 - (4))) & 1);
    ecx = ecx << 4;
    _cf = 0; /* logical op clears CF */
    ecx = ecx | edx;
    edx = MEM32(esp + 0x34);
    if (4) _cf = (int)(((edx) >> (32 - (4))) & 1);
    edx = edx << 4;
    _cf = 0; /* logical op clears CF */
    edx = edx | edi;
    edi = MEM32(esp + 0x3C);
    if (4) _cf = (int)(((edx) >> (32 - (4))) & 1);
    edx = edx << 4;
    _cf = 0; /* logical op clears CF */
    edx = edx | edi;
    edi = MEM32(esp + 0x40);
    if (4) _cf = (int)(((edx) >> (32 - (4))) & 1);
    edx = edx << 4;
    _cf = 0; /* logical op clears CF */
    edx = edx | edi;
    edi = MEM32(esp + 0x44);
    if (4) _cf = (int)(((edi) >> (32 - (4))) & 1);
    edi = edi << 4;
    _cf = 0; /* logical op clears CF */
    edi = edi | eax;
    eax = MEM32(esp + 0x4C);
    if (4) _cf = (int)(((edi) >> (32 - (4))) & 1);
    edi = edi << 4;
    _cf = 0; /* logical op clears CF */
    edi = edi | eax;
    eax = MEM32(esp + 0x50);
    if (4) _cf = (int)(((edi) >> (32 - (4))) & 1);
    edi = edi << 4;
    _cf = 0; /* logical op clears CF */
    edi = edi | eax;
    eax = MEM32(0x2F6804);
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x20) = ecx;
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x50) = edi;
    if (eax == 0) goto loc_000EDA43; /* je: equal / zero */

    eax = MEM32(0x2F6800);
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_000EDA43; /* je: equal / zero */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(0x26AE38));
    _cf = (int)(_fa < _fb);
    if (esi != MEM32(0x26AE38)) goto loc_000EDA43; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x24);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(MEM32(0x26AE3C));
    _cf = (int)(_fa < _fb);
    if (eax == MEM32(0x26AE3C)) goto loc_000EDBA0; /* je: equal / zero */

    esi = MEM32(esp + 0x54);

loc_000EDA43: ;
    eax = MEM32(esp + 0x24);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    MEM32(0x26AE38) = esi;
    MEM32(0x26AE3C) = eax;
    if ((int32_t)eax <= (int32_t)esi) goto loc_000EDA58; /* jle: less or equal (signed <=) */

    esi = eax;

loc_000EDA58: ;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(0x100);
    _cf = (int)(_fa < _fb);
    if ((int32_t)esi <= (int32_t)0x100) goto loc_000EDA67; /* jle: less or equal (signed <=) */

    eax = 0x100;
    goto loc_000EDA91;

loc_000EDA67: ;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(0x80);
    _cf = (int)(_fa < _fb);
    if ((int32_t)esi <= (int32_t)0x80) goto loc_000EDA76; /* jle: less or equal (signed <=) */

    eax = 0x100;
    goto loc_000EDA91;

loc_000EDA76: ;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(0x40);
    _cf = (int)(_fa < _fb);
    if ((int32_t)esi <= (int32_t)0x40) goto loc_000EDA82; /* jle: less or equal (signed <=) */

    eax = 0x80;
    goto loc_000EDA91;

loc_000EDA82: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(esi); _fb = (uint32_t)(0x20);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp esi, 0x20 (32-bit) */
    _cf = (int)(_fa < _fb);
    SET_LO8(eax, (CMP_LE(_fas, _fbs)) ? 1 : 0); /* setle */
    eax--;
    _cf = 0; /* logical op clears CF */
    eax = eax & 0x20;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x20)) >> 32) & 1);
    eax = eax + 0x20;

loc_000EDA91: ;
    ecx = MEM32(0x2F6800);
    _cf = 0; /* nothing borrows from zero */
    MEM32(0x26AE30) = eax;
    MEM32(0x26AE34) = eax;
    if (ecx != 0) goto loc_000EDADA; /* jne: not equal / not zero */

    PUSH32(esp, 0x10);
    PUSH32(esp, 0xC);
    PUSH32(esp, 0x2CC2E4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000EDAB3u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_000EDAC6; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000EDAC1u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */

loc_000EDAC6: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    MEM32(eax) = ecx;
    MEM32(eax + 4) = ecx;
    MEM32(0x2F6800) = eax;
    MEM32(eax + 8) = ecx;
    eax = MEM32(0x26AE30);

loc_000EDADA: ;
    edx = MEM32(0x26AE34);
    esi = MEM32(0x2F6800);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 2);
    PUSH32(esp, 0x10);
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000EDAF4u); RECOMP_ICALL_SAFE(0x00138120u, _icall_esp); /* manual call 0x00138120 */
    }

    esi = MEM32(0x2F6800);
    eax = MEM32(esi + 4);
    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_000EDB05; /* jne: not equal / not zero */

    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */
    goto loc_000EDB1A;

loc_000EDB05: ;
    SET_LO8(ecx, MEM8(eax + 0x2C));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000EDB10; /* je: equal / zero */

    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */
    goto loc_000EDB1A;

loc_000EDB10: ;
    MEM8(eax + 0x2C) = 1;
    eax = MEM32(esi + 4);
    edx = MEM32(eax + 4);

loc_000EDB1A: ;
    ecx = MEM32(0x26AE34);
    ecx = (uint32_t)((int32_t)ecx * (int32_t)MEM32(0x26AE30));
    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)ecx <= 0) goto loc_000EDB4D; /* jle: less or equal (signed <=) */

    eax = edi;
    edi = edx;
    esi = MEM32(0x2F6800);
    SET_LO16(edx, LO16(eax));
    if (0x10) _cf = (int)(((edx) >> (32 - (0x10))) & 1);
    edx = edx << 0x10;
    SET_LO16(edx, LO16(eax));
    if (1) _cf = (int)(((ecx) >> ((1) - 1)) & 1);
    ecx = ecx >> 1;
    eax = edx;
    rep_stos<uint32_t>(); /* rep stosd */
    { uint64_t _t = (uint64_t)(ecx) + (uint64_t)(ecx) + (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ecx = (uint32_t)_t; }  /* adc */
    rep_stos<uint16_t>(); /* rep stosw */
    edi = MEM32(esp + 0x50);

loc_000EDB4D: ;
    eax = MEM32(esi + 4);
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_000EDB5F; /* je: equal / zero */

    SET_LO8(ecx, MEM8(eax + 0x2C));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000EDB5F; /* je: equal / zero */

    MEM8(eax + 0x2C) = 0;

loc_000EDB5F: ;
    ecx = MEM32(esp + 0x20);
    edx = MEM32(esp + 0x18);

loc_000EDB67: ;
    fp_push(MEMF(0x252138)); /* fld float */
    eax = MEM32(0x2F689C);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    MEM32(esp + 0x50) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x54);
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0xB4C00000u)) >> 32) & 1);
    eax = eax + 0xB4C00000u;
    MEM32(esp + 0x2C) = eax;
    eax = MEM32(esi + 4);
    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_000EDBA8; /* jne: not equal / not zero */

    goto loc_000EDBBC;

loc_000EDBA0: ;
    esi = MEM32(0x2F6800);
    goto loc_000EDB67;

loc_000EDBA8: ;
    _cf = 0; /* nothing borrows from zero */
    if (((MEM8(eax + 0x2C) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000EDBB2; /* je: equal / zero */

    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    goto loc_000EDBBC;

loc_000EDBB2: ;
    MEM8(eax + 0x2C) = 1;
    eax = MEM32(esi + 4);
    eax = MEM32(eax + 4);

loc_000EDBBC: ;
    _fa = (uint32_t)(MEM32(0x26AE3C)); _fb = (uint32_t)(0);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(0x26AE3C), 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    MEM32(0x2F6804) = eax;
    if (CMP_LE(_fas, _fbs)) goto loc_000EDCB4; /* jle: less or equal (signed <=) */

    esi = MEM32(0x26AE30);
    MEM32(esp + 0x24) = eax;
    eax = MEM32(0x26AE3C);
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(esi)) >> 32) & 1);
    esi = esi + esi;
    MEM32(esp + 0x20) = 0;
    MEM32(esp + 0x4C) = esi;
    MEM32(esp + 0x30) = eax;

loc_000EDBF0: ;
    eax = MEM32(esp + 0x20);
    esi = MEM32(ebx + 0x48);
    if (0x10) _cf = (int)(((eax) >> ((0x10) - 1)) & 1);
    eax = eax >> 0x10;
    eax = (uint32_t)((int32_t)eax * (int32_t)MEM32(ebx + 0x3C));
    eax = esi + eax * 4;
    MEM32(esp + 0x54) = eax;
    eax = MEM32(esp + 0x24);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(0x26AE38);
    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)eax <= 0) goto loc_000EDC83; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x1C) = 0;
    MEM32(esp + 0x28) = eax;

loc_000EDC22: ;
    eax = MEM32(esp + 0x1C);
    esi = MEM32(esp + 0x54);
    if (0x10) _cf = (int)(((eax) >> ((0x10) - 1)) & 1);
    eax = eax >> 0x10;
    fp_push(MEMF(esi + eax * 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EDC48; /* jp: parity */

    eax = MEM32(esp + 0x18);
    fp_pop(); /* fstp st(0) */
    MEM16(eax) = LO16(edi);
    goto loc_000EDC5F;

loc_000EDC48: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x50)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x50] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    _cf = 0; /* nothing borrows from zero */
    eax = MEM32(esp + 0x18);
    if (TEST_NZ(_fa, _fb)) goto loc_000EDC5C; /* jne: not equal / not zero */

    MEM16(eax) = LO16(ecx);
    goto loc_000EDC5F;

loc_000EDC5C: ;
    MEM16(eax) = LO16(edx);

loc_000EDC5F: ;
    eax = MEM32(esp + 0x18);
    esi = MEM32(esp + 0x1C);
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(2)) >> 32) & 1);
    eax = eax + 2;
    MEM32(esp + 0x18) = eax;
    eax = MEM32(esp + 0x2C);
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(eax)) >> 32) & 1);
    esi = esi + eax;
    eax = MEM32(esp + 0x28);
    eax--;
    MEM32(esp + 0x1C) = esi;
    MEM32(esp + 0x28) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_000EDC22; /* jne: not equal / not zero */

loc_000EDC83: ;
    eax = MEM32(esp + 0x2C);
    esi = MEM32(esp + 0x20);
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(eax)) >> 32) & 1);
    esi = esi + eax;
    eax = MEM32(esp + 0x4C);
    MEM32(esp + 0x20) = esi;
    esi = MEM32(esp + 0x24);
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(eax)) >> 32) & 1);
    esi = esi + eax;
    eax = MEM32(esp + 0x30);
    eax--;
    MEM32(esp + 0x24) = esi;
    MEM32(esp + 0x30) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_000EDBF0; /* jne: not equal / not zero */

    esi = MEM32(0x2F6800);

loc_000EDCB4: ;
    esi = MEM32(esi + 4);
    _cf = 0; /* xor clears CF */
    edi = 0; /* xor self */
    _fa = (uint32_t)(esi); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (esi == edi) goto loc_000EDCC8; /* je: equal / zero */

    SET_LO8(eax, MEM8(esi + 0x2C));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000EDCC8; /* je: equal / zero */

    MEM8(esi + 0x2C) = 0;

loc_000EDCC8: ;
    fp_push((double)SMEM32(0x26AE38)); /* fild */
    fp_push((double)SMEM32(0x26AE3C)); /* fild */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EDCD9u); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    fp_push(MEMF(0x26AABC)); /* fld float */
    MEM32(0x26AADC) = edi;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    MEM32(0x2FB7F0) = edi;
    MEM32(0x2FB7F8) = edi;
    MEM16(0x2FA042) = LO16(edi);
    MEM16(0x2FA04A) = LO16(edi);
    MEM32(0x2D3F94) = edi;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    ecx = 0x17;
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    _cf = 0; /* nothing borrows from zero */
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEM16(0x2FA048) = 1;
    MEM8(0x2FA2D9) = 0;
    MEM16(0x2FA2DA) = 0x810;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM8(0x2D3F98) = 1;
    MEM32(0x2D3F90) = 0x801E7FFFu;
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_000EDD68; /* jnp: not parity */

    MEM32(0x2FA328) = 0x3F800000;
    MEM8(0x2D3F98) = 1;

loc_000EDD68: ;
    eax = MEM32(0x2F6800);
    _fa = (uint32_t)(MEM32(0x2FA32C)); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (MEM32(0x2FA32C) == eax) goto loc_000EDD81; /* je: equal / zero */

    MEM32(0x2FA32C) = eax;
    MEM8(0x2D3F98) = 1;

loc_000EDD81: ;
    edx = MEM32(esp + 0x5C);
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    eax = MEM32(esp + 0x64);
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    MEM32(0x2DFF88) = ebx;
    MEM32(0x2DFF8C) = ebx;
    MEM32(0x2DFF7C) = ebx;
    MEM32(0x2DFF80) = ebx;
    MEM32(0x2DFF84) = 0x3F800000;
    MEM32(0x2DFF90) = 0x3F800000;
    MEM32(0x2DFF94) = 0x3F800000;
    MEM32(0x2DFF98) = 0x3F800000;
    MEM32(0x2DFF9C) = 0x3F800000;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2DFF88) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    ecx = MEM32(esp + 0x58);
    MEM32(0x2D3FA0) = ecx;
    MEM32(0x2D3FA4) = edx;
    MEM32(0x2DFF8C) = ebx;
    MEM32(0x2D3FA8) = ebx;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2DFF88) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2DFF8C) = (float)fp_top(); /* fst */
    ecx = edx;
    edx = MEM32(esp + 0x60);
    MEM32(0x2D3FD4) = ecx;
    MEM32(0x2D3FD0) = eax;
    MEM32(0x2D3FD8) = edx;
    edx = MEM32(esp + 0x58);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4000;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2DFF8C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x68);
    MEM32(0x2D4004) = ecx;
    MEM32(0x2D4000) = eax;
    eax = MEM32(esp + 0x68);
    MEM32(0x2D4008) = ebx;
    MEM32(0x2DFF88) = ebx;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4030;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x60);
    MEM32(0x2FB7FC) = ebx;
    MEM32(0x2FB800) = ebx;
    MEM32(0x2D4030) = edx;
    MEM32(0x2D4034) = eax;
    MEM32(0x2D4038) = ecx;
    MEM32(0x2D3F9C) = 4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EDEBBu); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    eax = MEM32(0x2F7D70);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0x2F7570);
    _cf = (int)(_fa < _fb);
    if (eax < 0x2F7570) goto loc_000EDED5; /* jb: below (unsigned <) */

    _cf = (int)((uint32_t)(eax) < (uint32_t)(0x40));
    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = ebx;

loc_000EDED5: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000ED4A0); return; } /* ret 4 */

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

/* 0x000EB2D0  GFOWManager::Create (generated: tools/classgen.py) */
void sub_000EB2D0(void)
{
    avpe_verify_enter(0x000EB2D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xF0, classgen::CallConstructor{0x000EB3B0, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x000EB2D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000EB2D0);
}

/* 0x000EB320  GFOWManager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000EB320(void)
{
    avpe_verify_enter(0x000EB320);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7508}, 0x00014250), 4);
    avpe_verify_exit(0x000EB320);
}

/* 0x000EBEB0  GFOWManager::~GFOWManager(): the same code as its twins in notes/twins.md row S20 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000EBEB0(void)
{
    avpe_verify_enter(0x000EBEB0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000EBEB8, 0x000EBEC0, 0, {}, regs().set(ECX, self).set(EBX, self)); }   /* CRendTexture::ReleaseTexture() */
    ret(self, 4);
    avpe_verify_exit(0x000EBEB0);
}

/* 0x000ECA10  GFOWManager::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000ECA10[] = {
    {AVPE_STR(0x002140C4, "VisibleRGB.Red"), 4, 1, 0x70, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002140B0, "VisibleRGB.Green"), 4, 1, 0x74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002140A0, "VisibleRGB.Blue"), 4, 1, 0x78, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021408C, "UnvisitedRGB.Red"), 4, 1, 0x80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00214078, "UnvisitedRGB.Green"), 4, 1, 0x84, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00214064, "UnvisitedRGB.Blue"), 4, 1, 0x88, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00214054, "VisitedRGB.Red"), 4, 1, 0x90, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00214040, "VisitedRGB.Green"), 4, 1, 0x94, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00214030, "VisitedRGB.Blue"), 4, 1, 0x98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00214024, "EdgeRGB.Red"), 4, 1, 0xA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00214014, "EdgeRGB.Green"), 4, 1, 0xA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00214004, "EdgeRGB.Blue"), 4, 1, 0xA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213FF0, "VisibleMAP.Alpha"), 4, 1, 0xBC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213FE0, "VisibleMAP.Red"), 4, 1, 0xB0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213FCC, "VisibleMAP.Green"), 4, 1, 0xB4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213FBC, "VisibleMAP.Blue"), 4, 1, 0xB8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213FA8, "UnvisitedMAP.Alpha"), 4, 1, 0xCC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213F94, "UnvisitedMAP.Red"), 4, 1, 0xC0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213F80, "UnvisitedMAP.Green"), 4, 1, 0xC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213F6C, "UnvisitedMAP.Blue"), 4, 1, 0xC8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213F58, "VisitedMAP.Alpha"), 4, 1, 0xDC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213F48, "VisitedMAP.Red"), 4, 1, 0xD0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213F34, "VisitedMAP.Green"), 4, 1, 0xD4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213F24, "VisitedMAP.Blue"), 4, 1, 0xD8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213F14, "EdgeMAP.Alpha"), 4, 1, 0xEC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213F08, "EdgeMAP.Red"), 4, 1, 0xE0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213EF8, "EdgeMAP.Green"), 4, 1, 0xE4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213EE8, "EdgeMAP.Blue"), 4, 1, 0xE8, AVPE_STR(0x0021637C, "float")},
};
void sub_000ECA10(void)
{
    avpe_verify_enter(0x000ECA10);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000ECA1E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000ECA10);
    ret(n, 4);
    avpe_verify_exit(0x000ECA10);
}

/* 0x000EDEE0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000EDEE0(void)
{
    avpe_verify_enter(0x000EDEE0);
    uint32_t in_esi = reg(ESI);
    uint32_t vEDF19 = 0;
    double fEDEE0 = (double)mf(in_esi + 0x2C);
    double fEDEE5 = (double)mf(0x251FC4);
    m32(in_esi) = 0x250D54;
    if (fEDEE0 > fEDEE5) {
        m32(in_esi + 0x2C) = 0;
    }
    uint32_t vEDEFB = m32(in_esi + 0x28);
    if (vEDEFB) {
        m32(in_esi + 0x2C) = m32(0x2070C8);
        m32(in_esi + 0x28) = 0;
    }
    m32(in_esi) = 0x213E8C;
    if (!g_ClassTableBuild()) {
        vEDF19 = m32(0x2F67FC);
        if (vEDF19) {
            gcall(m32(m32(vEDF19) + 0x8), 0, {}, regs().set(ECX, vEDF19));
        }
        m32(0x2F67FC) = in_esi;
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x000EDEE0);
}

/* 0x0016ED60  static initialiser: GFOWManager class id = GObject::AddClassId("GFOWManager", Create, 0x480EFFF, ...) */
void sub_0016ED60(void)
{
    avpe_verify_enter(0x0016ED60);
    m32(0x002F7508) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002141A8, "GFOWManager"), 0x000EB2D0, 0x480EFFF, 0x002CC9EC});
    ret_void(0);
    avpe_verify_exit(0x0016ED60);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
