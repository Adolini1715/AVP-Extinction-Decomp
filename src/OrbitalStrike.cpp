/* AVPE-INDEX BEGIN
 * OrbitalStrike.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, nearest 7, sinit-nearest 2, filled-xbox 1, sinit-class 1
 * 18 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F1BE0  GOrbitalStrike::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000F1C50  GOrbitalStrike::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x001140E0  GOrbitalStrike::~GOrbitalStrike()                        [verified] [in: ecx; pops 4]
 *   0x001140F0  sub_001140F0                                             [lifted]  [in: ecx; pops 0]
 *   0x00114150  GOrbitalStrike::SetStrike(CVector &, CVector &)          [lifted]  [in: eax,edx,esi; pops 0]
 *   0x00114350  GOrbitalStrike::Render()                                 [lifted]  [in: ecx; pops 0]
 *   0x00114DE0  GOrbitalStrike::Process()                                [lifted]  [in: ecx; pops 0]
 *   0x00114FD0  GOrbitalStrike::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x001150A0  sub_001150A0                                             [lifted]  [in: ecx; pops 0]
 *   0x001150D0  sub_001150D0                                             [lifted]  [in: ecx; pops 0]
 *   0x00115100  sub_00115100                                             [lifted]  [pops 4; returns eax]
 *   0x00115200  sub_00115200                                             [lifted]  [in: eax,ecx; pops 0]
 *   0x00115260  sub_00115260                                             [lifted]  [in: ecx; pops 4; returns eax]
 *   0x001152F0  sub_001152F0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x001153E0  sub_001153E0                                             [lifted]  [in: edx; pops 4; returns eax]
 *   0x0016F490  sub_0016F490                                             [verified] [pops 0]
 *   0x0016F4B0  sub_0016F4B0                                             [verified] [pops 0]
 *   0x0016F4C0  sub_0016F4C0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* Pool frees (eax: an element, ecx: the first pool): finds the pool
 * holding it (next pool at `link`), marks its slot free in the bitmap and
 * clears the hint. `mul`/`sh` divide by the element size. */
static void PoolFree_b13(uint32_t span, uint32_t link, uint32_t hint, uint32_t mul, int sh)
{
    const uint32_t e = reg(EAX);
    uint32_t p = reg(ECX);
    {
        GuestPush s{g_esi};
        while (!(e >= p && e < p + span))
            p = m32(p + link);
        const int64_t prod = (int64_t)(int32_t)(e - p) * (int32_t)mul;
        int32_t q = (int32_t)(uint32_t)((uint64_t)prod >> 32) >> sh;
        q += (int32_t)((uint32_t)q >> 31);
        g_ecx = (uint32_t)q & 0x1F;
        g_edx = 1u << g_ecx;
        m32(p + hint) = 0;
        g_eax = (uint32_t)(q >> 5);
        m32(p + 4 * g_eax + span) |= g_edx;
    }
    ret(g_eax, 0);
}
/* 0x00115200  frees a 144-byte orbital strike element. */
void sub_00115200(void)
{
    avpe_verify_enter(0x00115200);
    PoolFree_b13(0x4800, 0x4814, 0x4810, 0x38E38E39, 5);
    avpe_verify_exit(0x00115200);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00115260  (ecx: a pool; ret 4) makes sure n chained 144-byte element
 * pools exist (+0x4814, 0x4820 bytes, all free); returns how many. */
void sub_00115260(void)
{
    avpe_verify_enter(0x00115260);
    const uint32_t p = reg(ECX), n = arg(0) - 1, ebp0 = g_ebp;
    uint32_t r;
    {
        GuestPush s{g_ebp, g_esi, g_edi};
        if ((int32_t)n > 0 && !m32(p + 0x4814)) {
            uint32_t a = gcall_at(0x0011528E, 0x000DC4D0, 12, {0x002CC2E4, 0x4820, 0x10}, regs().set(EDI, n).set(ESI, p).set(EBP, 1));
            if (!a) {
                gcall_at(0x0011529C, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")}, regs().set(EDI, n).set(ESI, p).set(EBP, 1));
                a = 0;
            } else {
                m32(a + 0x4814) = 0;
                m32(a + 0x4810) = 0;
                for (int k = 0; k < 4; k++)
                    m32(a + 0x4800 + 4 * k) = 0xFFFFFFFFu;
                g_ecx = 0xFFFFFFFFu;
                g_edx = a + 0x4800;
            }
            m32(p + 0x4814) = a;
            g_eax = a;
        }
        g_ecx = m32(p + 0x4814);
        if (g_ecx)
            r = gcall_at(0x001152B7, 0x00115260, 4, {n}, regs().set(ECX, g_ecx).set(EDI, n).set(ESI, p).set(EBP, 1)) + 1;
        else
            r = 1;
    }
    g_ebp = ebp0;
    ret(r, 4);
    avpe_verify_exit(0x00115260);
}
} // extern "C"

#include "avpe/light.h"
using namespace avpe;
extern "C" {
/* 0x00115100  CTypedHeap<T, 4>::Alloc() for a 0x90-byte, 16-aligned T (the
 * same template as DecorStub's heap, 0x55F40). */
void sub_00115100(void)
{
    avpe_verify_enter(0x00115100);
    uint32_t r;
    { uint32_t a0 = arg(0); GuestFrame f(0xC); r = TypedHeap<0x90, 4, 0x4820>::Alloc(a0); }
    ret(r, 4);
    avpe_verify_exit(0x00115100);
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
/* 0x00114150  SetStrike__14GOrbitalStrikeFR7CVectorR7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00114150(void)
{
    avpe_verify_enter(0x00114150);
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
    ebx = MEM32(edx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    ecx = esi + 0x74;
    edi = ecx;
    MEM32(edi) = ebx;
    ebx = MEM32(edx + 4);
    MEM32(edi + 4) = ebx;
    edx = MEM32(edx + 8);
    MEM32(edi + 8) = edx;
    edi = MEM32(eax);
    edx = esi + 0x80;
    MEM32(edx) = edi;
    edi = MEM32(eax + 4);
    MEM32(edx + 4) = edi;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    ebx = 0; /* xor self */
    MEM32(esi + 0x90) = ebx;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    ebp = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    edx = edx + ebp;
    eax = eax + edx;
    edx = 0; /* xor self */
    edi = 0x38;
    MEM32(0x2CC280) = eax;
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)edi);
      edx = (uint32_t)(_dividend % (uint32_t)edi); }
    MEM32(esp + 0xC) = edx;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    if ((int32_t)edx >= 0) goto loc_001141D3; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001141D3: ;
    edx = MEM32(ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    eax = esi + 0x40;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEMF(esi + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(ecx + 8);
    MEM32(eax + 4) = edx;
    edx = MEM32(esi);
    MEM32(eax + 8) = ecx;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x001141F9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001141F6u); } /* indirect call */
    }

    ebp = eax;
    eax = MEM32(esi);
    ecx = esi;
    edi = esi + 0xA4;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x00114208u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00114205u); } /* indirect call */
    }

    MEM32(edi + 8) = eax;
    MEM32(edi + 0xC) = ebp;
    MEM32(edi + 0x18) = ebx;
    MEM32(edi + 0x10) = ebx;
    ecx = MEM32(edi + 0x1C);
    if (ecx == ebx) goto loc_00114222; /* je: equal / zero */

    edx = MEM32(ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x00114222u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0011421Fu); } /* indirect call */
    }

loc_00114222: ;
    MEM32(edi + 0x34) = ebx;
    eax = MEM32(esi + 0x18);
    MEM32(esi + 0xEC) = eax;
    if (MEM32(edi + 0x1C) == ebx) goto loc_00114265; /* je: equal / zero */

    ecx = MEM32(edi + 0x20);
    if (ecx == ebx) goto loc_00114243; /* je: equal / zero */

    MEM32(edi + 0x20) = ebx;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(eax); PUSH32(esp, 0x00114243u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00114241u); } /* indirect call */
    }

loc_00114243: ;
    eax = MEM32(edi + 0x24);
    if (eax == ebx) goto loc_0011425C; /* je: equal / zero */

    MEM32(edi + 0x24) = ebx;
    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_0011425C; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0011425C: ;
    MEM32(edi + 0x34) = ebx;
    MEM32(edi + 0x1C) = ebx;
    MEM32(edi + 0x68) = ebx;

loc_00114265: ;
    eax = MEM32(edi + 0x4C);
    if (eax == ebx) goto loc_0011427B; /* je: equal / zero */

loc_00114270: ;
    if (eax == esi) goto loc_00114287; /* je: equal / zero */

    eax = MEM32(eax + 0x6C);
    if (eax != ebx) goto loc_00114270; /* jne: not equal / not zero */

loc_0011427B: ;
    MEM32(esi + 0x68) = edi;
    ecx = MEM32(edi + 0x4C);
    MEM32(esi + 0x6C) = ecx;
    MEM32(edi + 0x4C) = esi;

loc_00114287: ;
    edx = 0; /* xor self */
    SET_LO8(edx, MEM8(esi + 0x70));
    edx = edx & 0x1F;
    MEM16(esi + 0xD4) = LO16(edx);
    if (TEST_Z(((uint32_t)(MEM8(edi + 0x44)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001142A3; /* je: equal / zero */

    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001142A3u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_001142A3: ;
    if (MEM32(edi + 4) != ebx) goto loc_001142CD; /* jne: not equal / not zero */

    if (MEM32(edi) != ebx) goto loc_001142CD; /* jne: not equal / not zero */

    eax = MEM32(0x304DF4);
    MEM32(edi + 4) = eax;
    if (MEM32(0x304DF4) == ebx) goto loc_001142C1; /* je: equal / zero */

    ecx = MEM32(edi + 4);
    MEM32(ecx) = edi;

loc_001142C1: ;
    MEM32(edi) = 0x304DF0;
    MEM32(0x304DF4) = edi;

loc_001142CD: ;
    eax = MEM32(esi + 0x98);
    if (eax == ebx) goto loc_00114340; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x001142DEu); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    MEM32(esi + 0x9C) = eax;
    if (eax == ebx) goto loc_00114340; /* je: equal / zero */

    edx = MEM32(edi + 0x4C);
    ecx = MEM32(eax + 0x84);
    if (edx == ebx) goto loc_00114300; /* je: equal / zero */

loc_001142F5: ;
    if (edx == eax) goto loc_0011430C; /* je: equal / zero */

    edx = MEM32(edx + 0x6C);
    if (edx != ebx) goto loc_001142F5; /* jne: not equal / not zero */

loc_00114300: ;
    MEM32(eax + 0x68) = edi;
    edx = MEM32(edi + 0x4C);
    MEM32(eax + 0x6C) = edx;
    MEM32(edi + 0x4C) = eax;

loc_0011430C: ;
    if (ecx == ebx) goto loc_00114340; /* je: equal / zero */

    eax = 0xBF800000u;
    MEM32(ecx + 0x54) = eax;
    MEM32(ecx + 0x58) = eax;
    eax = 0x42C80000;
    MEM32(ecx + 0x48) = ebx;
    MEM32(ecx + 0x4C) = ebx;
    POP32(esp, edi);
    MEM32(ecx + 0x3C) = eax;
    MEM32(ecx + 0x40) = eax;
    ecx = MEM32(esi + 0x9C);
    eax = MEM32(ecx);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 4;
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + 0x88)); { avpe_verify_exit(0x00114150); return; } /* indirect tail jmp */

loc_00114340: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00114150); return; } /* ret */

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
/* 0x00114350  Render__14GOrbitalStrikeFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00114350(void)
{
    avpe_verify_enter(0x00114350);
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
    esp = esp - 0x1A4;
    fp_push(MEMF(0x2F68A0)); /* fld float */
    PUSH32(esp, ebx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_001143CC; /* jnp: not parity */

    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(LO8(eax));
    esi = MEM32(edx * 4 + 0x26AFA0);
    ecx = ZX8(HI8(eax));
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = MEM32(0x2CC280);
    ecx = ecx + esi;
    eax = eax + ecx;
    edx = 0; /* xor self */
    ecx = 0x38;
    MEM32(0x2CC280) = eax;
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)ecx);
      edx = (uint32_t)(_dividend % (uint32_t)ecx); }
    MEM32(esp + 0x20) = edx;
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    if ((int32_t)edx >= 0) goto loc_001143C0; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001143C0: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    MEMF(ebx + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */

loc_001143CC: ;
    edi = MEM32(0x2F6830);
    if (edi == 0) goto loc_00114DD6; /* je: equal / zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001143DFu); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    fp_push(MEMF(ebx + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FD8)); /* fsub dword ptr [0x251fd8] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0011440A; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FD8)); /* fadd dword ptr [0x251fd8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252008)); /* fmul dword ptr [0x252008] */
    goto loc_00114416;

loc_0011440A: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520DC)); /* fmul dword ptr [0x2520dc] */
    fp_top() = RECOMP_FP_PC(MEMF(0x251FD4) - fp_top()); /* fsubr dword ptr [0x251fd4] */

loc_00114416: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0011442F; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252040)); /* fmul dword ptr [0x252040] */
    goto loc_00114435;

loc_0011442F: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520D8)); /* fmul dword ptr [0x2520d8] */

loc_00114435: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FC8)); /* fadd dword ptr [0x251fc8] */
    edx = MEM32(edi);
    ecx = edi;
    esi = edi + 0x10C;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x25209C)); /* fadd dword ptr [0x25209c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(esp + 0xEC) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00114467u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00114464u); } /* indirect call */
    }

    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(esi + 8)); /* fld float */
    MEM32(esp + 0x30) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0x2C) = eax;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    MEM32(esp + 0x34) = edx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_001144C1; /* jp: parity */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_001144C1; /* jp: parity */

    fp_push(MEMF(0x252028)); /* fld float */
    goto loc_001144C5;

loc_001144C1: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */

loc_001144C5: ;
    fp_push(MEMF(esp + 0x30)); /* fld float */
    eax = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    ecx = 1;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEM32(0x2FB7F0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEM32(0x2FB7F8) = eax;
    MEM16(0x2FA042) = LO16(eax);
    MEM8(0x2FA2D9) = LO8(eax);
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEM32(0x2D3F94) = eax;
    MEM32(0x26AADC) = ecx;
    MEM16(0x2FA048) = LO16(ecx);
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    MEM16(0x2FA04A) = LO16(ecx);
    ecx = 0x17;
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEM16(0x2FA2DA) = 0x1812;
    MEM32(esp + 0x40) = 0;
    MEM32(esp + 0x4C) = 0;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM8(0x2D3F98) = 1;
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    MEM32(esp + 0x34) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520D4)); /* fmul dword ptr [0x2520d4] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520D4)); /* fmul dword ptr [0x2520d4] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520D0)); /* fmul dword ptr [0x2520d0] */
    fp_top() = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] - fp_top()); /* fsubr st(2) */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520D0)); /* fmul dword ptr [0x2520d0] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x26AABC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_001145E9; /* jnp: not parity */

    MEM32(0x2FA328) = 0x3F800000;
    MEM8(0x2D3F98) = 1;

loc_001145E9: ;
    ecx = MEM32(0x2FA32C);
    eax = 0; /* xor self */
    if (ecx == eax) goto loc_00114601; /* je: equal / zero */

    MEM32(0x2FA32C) = eax;
    MEM8(0x2D3F98) = 1;

loc_00114601: ;
    fp_push(MEMF(esp + 0xEC)); /* fld float */
    ecx = MEM32(ebx + 0xA0);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(0x2D3F90) = ecx;
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00114630;

loc_00114624: ;
    eax = MEM32(esp + 0x28);
    goto loc_00114630;

loc_00114630: ;
    edx = MEM32(esp + 0x2C);
    ecx = MEM32(esp + 0x30);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(esp + 0x34);
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x1C) = edx;
    if (eax != 1) goto loc_0011465B; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x38);
    ecx = MEM32(esp + 0x3C);
    edx = MEM32(esp + 0x40);
    goto loc_0011466C;

loc_0011465B: ;
    if (eax != 2) goto loc_00114678; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x44);
    ecx = MEM32(esp + 0x48);
    edx = MEM32(esp + 0x4C);

loc_0011466C: ;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x1C) = edx;

loc_00114678: ;
    eax = 0; /* xor self */
    MEM32(esp + 0x20) = eax;
    edi = edi;

loc_00114680: ;
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    eax++;
    MEM32(0x2DFF7C) = 0;
    MEM32(0x2DFF80) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520CC)); /* fmul dword ptr [0x2520cc] */
    MEM32(0x2DFF84) = 0;
    MEM32(0x2DFF88) = 0x3F000000;
    MEM32(0x2DFF8C) = 0x3F000000;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x20) = eax;
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    eax = MEM32(0x2FB7F0);
    MEM32(0x2FB7FC) = 0;
    MEM32(0x2FB800) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520CC)); /* fmul dword ptr [0x2520cc] */
    ecx = MEM32(esp + 0x24);
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    fp_push(MEMF(ebx + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    fp_push(MEMF(ebx + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    MEMF(esp + 0x188) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x188)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x74)); /* fadd dword ptr [ebx + 0x74] */
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x78)); /* fadd dword ptr [ebx + 0x78] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x7C)); /* fadd dword ptr [ebx + 0x7c] */
    MEM32(0x2DFF9C) = ecx;
    MEM32(0x2DFF90) = 0x3F800000;
    MEM32(0x2DFF94) = 0x3F800000;
    MEMF(esp + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1AC);
    MEM32(0x2DFF98) = 0x3F800000;
    ecx = 0xC;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D3FA0) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D3FA4) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D3FA8) = edx;
    fp_push(MEMF(ebx + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    fp_push(MEMF(ebx + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    fp_push(MEMF(ebx + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    MEMF(esp + 0x104) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x104)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x74)); /* fadd dword ptr [ebx + 0x74] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x78)); /* fadd dword ptr [ebx + 0x78] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x7C)); /* fadd dword ptr [ebx + 0x7c] */
    MEM32(0x2DFF90) = 0;
    MEM32(0x2DFF94) = 0;
    MEM32(0x2DFF98) = 0;
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB0)); /* fadd dword ptr [esp + 0xb0] */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xB4)); /* fadd dword ptr [esp + 0xb4] */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 3) & 7]); /* fadd st(3) */
    MEMF(esp + 0x128) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x128);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEM32(0x2DFF9C) = 0;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D3FD0) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D3FD4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    MEM32(0x2D3FD8) = eax;
    ecx = 0xC;
    fp_push(MEMF(ebx + 0x80)); /* fld float */
    esi = 0x2DFF70;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    edi = 0x2D4000;
    fp_push(MEMF(ebx + 0x84)); /* fld float */
    edx = MEM32(esp + 0x24);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    fp_push(MEMF(ebx + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    MEMF(esp + 0x170) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x170)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x74)); /* fadd dword ptr [ebx + 0x74] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x78)); /* fadd dword ptr [ebx + 0x78] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x7C)); /* fadd dword ptr [ebx + 0x7c] */
    MEM32(0x2DFF90) = 0;
    MEM32(0x2DFF94) = 0;
    MEM32(0x2DFF98) = 0;
    MEMF(esp + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2DFF9C) = 0;
    rep_movs<uint32_t>(); /* rep movsd */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA4)); /* fadd dword ptr [esp + 0xa4] */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA8)); /* fadd dword ptr [esp + 0xa8] */
    fp_push(MEMF(esp + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 3) & 7]); /* fadd st(3) */
    MEMF(esp + 0x140) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(0x2D4000) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x140);
    MEMF(0x2D4004) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D4008) = ecx;
    ecx = 0xC;
    fp_pop(); /* fstp st(0) */
    esi = 0x2DFF70;
    fp_push(MEMF(ebx + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    fp_push(MEMF(ebx + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    fp_push(MEMF(ebx + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    MEMF(esp + 0x1A0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEMF(esp + 0xC8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEMF(esp + 0xCC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x74)); /* fadd dword ptr [ebx + 0x74] */
    fp_push(MEMF(esp + 0xCC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x78)); /* fadd dword ptr [ebx + 0x78] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x7C)); /* fadd dword ptr [ebx + 0x7c] */
    MEM32(0x2DFF90) = 0x3F800000;
    MEM32(0x2DFF94) = 0x3F800000;
    MEM32(0x2DFF98) = 0x3F800000;
    MEMF(esp + 0x158) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2DFF9C) = edx;
    eax = MEM32(esp + 0x158);
    edi = 0x2D4030;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D4030) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D4034) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D4038) = eax;
    MEM32(0x2D3F9C) = 4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00114A40u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    ecx = MEM32(0x2FB7F0);
    MEM32(0x2FB800) = ecx;
    MEM32(0x2FB7FC) = 0;
    fp_push(MEMF(ebx + 0x80)); /* fld float */
    ecx = 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    esi = 0x2DFF70;
    fp_push(MEMF(ebx + 0x84)); /* fld float */
    edi = 0x2D3FA0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(ebx + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    MEMF(esp + 0x110) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x110)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(ebx + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_push(MEMF(ebx + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x7C)); /* fld float */
    MEM32(0x2DFF90) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    MEM32(0x2DFF94) = 0;
    MEM32(0x2DFF98) = 0;
    MEM32(0x2DFF9C) = 0;
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    rep_movs<uint32_t>(); /* rep movsd */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x5C)); /* fadd dword ptr [esp + 0x5c] */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x60)); /* fadd dword ptr [esp + 0x60] */
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 3) & 7]); /* fadd st(3) */
    MEMF(esp + 0x11C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    edx = MEM32(esp + 0x11C);
    MEMF(0x2D3FA0) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D3FA8) = edx;
    MEMF(0x2D3FA4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = 0xC;
    esi = 0x2DFF70;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ebx + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    fp_push(MEMF(ebx + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    fp_push(MEMF(ebx + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    MEMF(esp + 0x134) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x134)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x74)); /* fadd dword ptr [ebx + 0x74] */
    fp_push(MEMF(esp + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x78)); /* fadd dword ptr [ebx + 0x78] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x7C)); /* fadd dword ptr [ebx + 0x7c] */
    MEM32(0x2DFF90) = 0x3F800000;
    MEM32(0x2DFF94) = 0x3F800000;
    MEM32(0x2DFF98) = 0x3F800000;
    MEMF(esp + 0x14C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2DFF9C) = eax;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D3FD0) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D3FD4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x14C);
    MEM32(0x2D3FD8) = ecx;
    edx = eax;
    fp_push(MEMF(ebx + 0x80)); /* fld float */
    ecx = 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    esi = 0x2DFF70;
    fp_push(MEMF(ebx + 0x84)); /* fld float */
    edi = 0x2D4000;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    fp_push(MEMF(ebx + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    MEMF(esp + 0x164) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x164)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x74)); /* fadd dword ptr [ebx + 0x74] */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x78)); /* fadd dword ptr [ebx + 0x78] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x7C)); /* fadd dword ptr [ebx + 0x7c] */
    MEM32(0x2DFF90) = 0x3F800000;
    MEM32(0x2DFF94) = 0x3F800000;
    MEM32(0x2DFF98) = 0x3F800000;
    MEMF(esp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x17C);
    MEM32(0x2DFF9C) = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    MEMF(0x2D4000) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D4004) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2D4008) = eax;
    ecx = 0xC;
    fp_push(MEMF(ebx + 0x80)); /* fld float */
    esi = 0x2DFF70;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    edi = 0x2D4030;
    fp_push(MEMF(ebx + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    fp_push(MEMF(ebx + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B0)); /* fmul dword ptr [0x2520b0] */
    MEMF(esp + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEMF(esp + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEMF(esp + 0xC0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x194)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(ebx + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_push(MEMF(ebx + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEMF(esp + 0xD8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x7C)); /* fld float */
    MEM32(0x2DFF90) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    MEM32(0x2DFF94) = 0;
    MEM32(0x2DFF98) = 0;
    MEM32(0x2DFF9C) = 0;
    MEMF(esp + 0xDC) = (float)fp_top(); fp_pop(); /* fstp */
    rep_movs<uint32_t>(); /* rep movsd */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xBC)); /* fadd dword ptr [esp + 0xbc] */
    fp_push(MEMF(esp + 0xD8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC0)); /* fadd dword ptr [esp + 0xc0] */
    fp_push(MEMF(esp + 0xDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 3) & 7]); /* fadd st(3) */
    MEMF(esp + 0xE8) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    ecx = MEM32(esp + 0xE8);
    MEMF(0x2D4030) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(0x2D4034) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    MEM32(0x2D4038) = ecx;
    MEM32(0x2D3F9C) = 4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00114D95u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    eax = MEM32(esp + 0x20);
    MEM32(esp + 0x20) = eax;
    if ((int32_t)eax < 5) goto loc_00114680; /* jl: less (signed <) */

    eax = MEM32(esp + 0x28);
    eax++;
    MEM32(esp + 0x28) = eax;
    if ((int32_t)eax < 3) goto loc_00114624; /* jl: less (signed <) */

    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_00114DD6; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_00114DD6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00114350); return; } /* ret */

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
/* 0x00114DE0  Process__14GOrbitalStrikeFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00114DE0(void)
{
    avpe_verify_enter(0x00114DE0);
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
    PUSH32(esp, esi);
    esi = ecx;
    fp_push(MEMF(esi + 0x90)); /* fld float */
    PUSH32(esp, edi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00114E45; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0xF0);
    ebx = esi + 0xA4;
    eax = 0; /* xor self */
    MEM32(ebx + 0x4C) = eax;
    if (ecx == eax) goto loc_00114E35; /* je: equal / zero */

    goto loc_00114E20;

loc_00114E18: ;
    eax = 0; /* xor self */

loc_00114E20: ;
    edi = MEM32(ecx + 0x6C);
    MEM32(ecx + 0x68) = eax;
    MEM32(ecx + 0x6C) = eax;
    eax = MEM32(ecx);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x7C); PUSH32(esp, 0x00114E2Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00114E2Cu); } /* indirect call */
    }

    ecx = edi;
    if (edi != 0) goto loc_00114E18; /* jne: not equal / not zero */

loc_00114E35: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x00114E3Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00114E39u); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00114DE0); return; } /* ret */

loc_00114E45: ;
    fp_push(MEMF(0x2F68A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x90)); /* fadd dword ptr [esi + 0x90] */
    MEMF(esi + 0x90) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FF0)); /* fmul dword ptr [0x251ff0] */
    fp_push(MEMF(esi + 0x94)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FF4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ff4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00114FC3; /* jp: parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00114E89; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251F00)); /* fld float */

loc_00114E89: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FF4)); /* fmul dword ptr [0x251ff4] */
    MEM32(esp + 0x10) = 0x3F800000;
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x18) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x94)); /* fsub dword ptr [esi + 0x94] */
    MEM32(esp + 0x1C) = 0;
    MEM32(esp + 0x20) = 0;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x24) = 0x3F800000;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    MEM32(esp + 0x28) = 0;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F50)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f50] */
    MEM32(esp + 0x2C) = 0;
    MEM32(esp + 0x30) = 0;
    MEM32(esp + 0x34) = 0;
    MEM32(esp + 0x38) = 0x3F800000;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x3C) = 0;
    MEM32(esp + 0x40) = 0;
    MEM32(esp + 0x44) = 0;
    MEM32(esp + 0x48) = 0;
    MEM32(esp + 0x4C) = 0x3F800000;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00114FC5; /* jne: not equal / not zero */

    edi = edi;

loc_00114F30: ;
    fp_push(MEMF(0x251FF4)); /* fld float */
    eax = MEM32(esi + 0x9C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x94)); /* fsub dword ptr [esi + 0x94] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x80)); /* fmul dword ptr [esi + 0x80] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x74)); /* fadd dword ptr [esi + 0x74] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x84)); /* fmul dword ptr [esi + 0x84] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x78)); /* fadd dword ptr [esi + 0x78] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x88)); /* fmul dword ptr [esi + 0x88] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x7C)); /* fadd dword ptr [esi + 0x7c] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_00114F89; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    ecx = esp + 0x18;
    PUSH32(esp, ecx);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    edi = esp + 0x24;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00114F89u); RECOMP_ICALL_SAFE(0x000F4210u, _icall_esp); /* manual call 0x000F4210 */
    }

loc_00114F89: ;
    fp_push(MEMF(esi + 0x94)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F50)); /* fadd dword ptr [0x251f50] */
    MEMF(esi + 0x94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F50)); /* fsub dword ptr [0x251f50] */
    MEMF(esp + 0xC) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F50)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f50] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00114F30; /* je: equal / zero */

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00114DE0); return; } /* ret */

loc_00114FC3: ;
    fp_pop(); /* fstp st(0) */

loc_00114FC5: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00114DE0); return; } /* ret */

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
/* 0x001152F0  sub_001152F0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001152F0(void)
{
    avpe_verify_enter(0x001152F0);

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = eax;

loc_001152F5: ;
    eax = MEM32(ebx + 0xE10);
    if (eax != 0) goto loc_00115334; /* jne: not equal / not zero */

    eax = 0; /* xor self */
    esi = ebx + 0xE00;

loc_00115307: ;
    edx = MEM32(esi);
    if (edx == 0) goto loc_00115321; /* je: equal / zero */

    ecx = 0; /* xor self */

loc_00115310: ;
    edi = 1;
    edi = edi << LO8(ecx);
    if (TEST_NZ(((uint32_t)(edx)), ((uint32_t)(edi)))) goto loc_00115342; /* jne: not equal / not zero */

    ecx++;
    if ((int32_t)ecx < (int32_t)0x20) goto loc_00115310; /* jl: less (signed <) */

loc_00115321: ;
    eax++;
    esi = esi + 4;
    if ((int32_t)eax < 4) goto loc_00115307; /* jl: less (signed <) */

    MEM32(ebx + 0xE10) = 1;

loc_00115334: ;
    eax = MEM32(ebx + 0xE14);
    if (eax == 0) goto loc_0011535F; /* je: equal / zero */

    ebx = eax;
    goto loc_001152F5;

loc_00115342: ;
    edi = MEM32(esi);
    eax = eax << 5;
    edx = 1;
    edx = edx << LO8(ecx);
    eax = eax + ecx;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x1C);
    edx = ~edx;
    edi = edi & edx;
    MEM32(esi) = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = eax + ebx;
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x001152F0); return; } /* ret */

loc_0011535F: ;
    eax = MEM32(0x2CC2E0);
    edi = 0x2CC2E4;
    MEM32(0x2CC2E4) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00115373u); RECOMP_ICALL_SAFE(0x000DC480u, _icall_esp); /* LoadGame__8CProfileFi */ /* manual call 0x000DC480 */
    }

    PUSH32(esp, 0x10);
    PUSH32(esp, 0xE18);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00115380u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_001153AD; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0011538Eu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00115393: ;
    MEM32(ebx + 0xE14) = eax;
    POP32(esp, edi);
    MEM32(eax + 0xE00) = 0xFFFFFFFEu;
    eax = MEM32(ebx + 0xE14);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x001152F0); return; } /* ret */

loc_001153AD: ;
    MEM32(eax + 0xE14) = 0;
    MEM32(eax + 0xE10) = 0;
    ecx = ecx | 0xFFFFFFFFu;
    edx = eax + 0xE00;
    MEM32(edx) = ecx;
    MEM32(edx + 4) = ecx;
    MEM32(edx + 8) = ecx;
    MEM32(edx + 0xC) = ecx;
    goto loc_00115393;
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
/* 0x001153E0  sub_001153E0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001153E0(void)
{
    avpe_verify_enter(0x001153E0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    ecx = MEM32(edx + 4);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    eax = 0; /* xor self */
    PUSH32(esp, edi);
    if ((int32_t)ecx >= (int32_t)ebx) goto loc_001153FB; /* jge: greater or equal (signed >=) */

    ecx = MEM32(esp + 0x14);
    MEM32(edx) = ecx;
    MEM32(edx + 4) = ebx;
    MEM32(edx + 8) = ebx;

loc_001153FB: ;
    edi = MEM32(edx);
    if (edi == ebx) goto loc_0011544D; /* je: equal / zero */

loc_00115401: ;
    ecx = MEM32(edx + 8);
    esi = MEM32(edx + 4);
    ebp = 1;
    ebp = ebp << LO8(ecx);
    if (TEST_NZ(((uint32_t)(MEM32(edi + esi * 4 + 0xE00))), ((uint32_t)(ebp)))) goto loc_00115423; /* jne: not equal / not zero */

    eax = esi;
    eax = eax << 5;
    eax = eax + ecx;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x1C);
    eax = eax + edi;

loc_00115423: ;
    ecx++;
    MEM32(edx + 8) = ecx;
    if ((int32_t)ecx <= (int32_t)0x1F) goto loc_00115445; /* jle: less or equal (signed <=) */

    ecx = esi + 1;
    MEM32(edx + 8) = ebx;
    MEM32(edx + 4) = ecx;
    if ((int32_t)ecx < 4) goto loc_00115445; /* jl: less (signed <) */

    MEM32(edx + 4) = ebx;
    edi = MEM32(edi + 0xE14);
    MEM32(edx) = edi;

loc_00115445: ;
    if (eax != ebx) goto loc_0011544F; /* jne: not equal / not zero */

    if (edi != ebx) goto loc_00115401; /* jne: not equal / not zero */

loc_0011544D: ;
    eax = 0; /* xor self */

loc_0011544F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x001153E0); return; } /* ret 4 */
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

/* 0x000F1BE0  GOrbitalStrike::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000F1BE0(void)
{
    avpe_verify_enter(0x000F1BE0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x110, [](uint32_t mem) -> uint32_t {
        uint32_t vF1C17 = 0;
        gcall_at(0x000F1C08, 0x000D7C60, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x2115AC;   /* GEffect vtable */
        if (!g_ClassTableBuild()) {
            vF1C17 = m32(mem + 0x64);
            if (vF1C17) {
                m32(0x2F6780)++;
            }
        }
        m32(mem) = 0x2112FC;   /* GOrbitalStrike vtable */
        gcall_at(0x000F1C35, 0x000DA8E0, 0, {}, regs().set(ECX, mem + 0xA4).set(ESI, mem));
        return mem;
    });
    avpe_probe_note_va(0x000F1BE0, r);
    ret(r, 12);
    avpe_verify_exit(0x000F1BE0);
}

/* 0x000F1C50  GOrbitalStrike::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F1C50(void)
{
    avpe_verify_enter(0x000F1C50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F749C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F1C50);
}

/* 0x001140E0  GOrbitalStrike::~GOrbitalStrike(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_001140E0(void)
{
    avpe_verify_enter(0x001140E0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x001140E8, 0x001140F0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x001140E0);
}

/* 0x001140F0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001140F0(void)
{
    avpe_verify_enter(0x001140F0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v114114 = 0;
    uint32_t v114122 = 0;
    m32(self) = 0x2112FC;   /* GOrbitalStrike vtable */
    { GuestFrame pushed(4); gcall_at(0x00114104, 0x000DA940, 0, {}, regs().set(ECX, self + 0xA4).set(EDI, self)); }   /* CRender::~CRender() */
    m32(self) = 0x2115AC;   /* GEffect vtable */
    if (!g_ClassTableBuild()) {
        v114114 = m32(self + 0x68);
        if (v114114) {
            { GuestFrame pushed(8); gcall_at(0x00114122, 0x000DACF0, 0, {}, regs().set(EDX, self).set(ESI, v114114).set(EDI, self)); }   /* GEffect::~GEffect() */
        }
        v114122 = m32(self + 0x64);
        m32(self + 0x68) = 0;
        m32(self) = 0x250D54;   /* GObject vtable */
        if (v114122) {
            m32(0x2F6780)--;
        }
    } else {
        m32(self) = 0x250D54;   /* GObject vtable */
    }
    if (!g_ClassTableBuild() && !v114122) {
        result = 0;
    }
    if (!g_ClassTableBuild() && v114122) {
        result = v114122;
    }
    if (g_ClassTableBuild()) {
        result = g_ClassTableBuild();
    }
    ret(result, 0);
    avpe_verify_exit(0x001140F0);
}

/* 0x00114FD0  GOrbitalStrike::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00114FD0[] = {
    {AVPE_STR(0x00212B60, "pParticleSystem"), 4, 1, 0x98, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x00213900, "RendPriority"), 4, 1, 0xA0, AVPE_STR(0x00216374, "DWORD")},
};
void sub_00114FD0(void)
{
    avpe_verify_enter(0x00114FD0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00114FDE, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00114FD0);
    ret(n, 4);
    avpe_verify_exit(0x00114FD0);
}

/* 0x001150A0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001150A0(void)
{
    avpe_verify_enter(0x001150A0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t v1150B2 = 0;
    uint32_t v1150B5 = 0;
    uint32_t v1150BF = 0;
    uint32_t v1150A1 = m32(self + 0x4814);
    if (v1150A1) {
        { GuestFrame pushed(4); gcall_at(0x001150B2, 0x001150A0, 0, {}, regs().set(ECX, v1150A1)); }
        v1150B2 = m32(v1150A1 - 0x4);
        v1150B5 = m32(v1150B2 + 0x8);
        m32(v1150B2 + 0x8) = 0;
        v1150BF = m32(v1150B5);
        if (v1150BF > v1150B2) {
            m32(v1150B5) = v1150B2;
        }
    } else {
        result = in_eax;
    }
    if (v1150A1) {
        result = v1150B2;
    }
    ret(result, 0);
    avpe_verify_exit(0x001150A0);
}

/* 0x001150D0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001150D0(void)
{
    avpe_verify_enter(0x001150D0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t v1150E2 = 0;
    uint32_t v1150E5 = 0;
    uint32_t v1150EF = 0;
    uint32_t v1150D1 = m32(self + 0xE14);
    if (v1150D1) {
        { GuestFrame pushed(4); gcall_at(0x001150E2, 0x001150D0, 0, {}, regs().set(ECX, v1150D1)); }
        v1150E2 = m32(v1150D1 - 0x4);
        v1150E5 = m32(v1150E2 + 0x8);
        m32(v1150E2 + 0x8) = 0;
        v1150EF = m32(v1150E5);
        if (v1150EF > v1150E2) {
            m32(v1150E5) = v1150E2;
        }
    } else {
        result = in_eax;
    }
    if (v1150D1) {
        result = v1150E2;
    }
    ret(result, 0);
    avpe_verify_exit(0x001150D0);
}

/* 0x0016F490  static initialiser: GOrbitalStrike class id = GObject::AddClassId("GOrbitalStrike", Create, 0x84808000, ...) */
void sub_0016F490(void)
{
    avpe_verify_enter(0x0016F490);
    m32(0x002F749C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213998, "GOrbitalStrike"), 0x000F1BE0, 0x84808000, 0x002CCA40});
    ret_void(0);
    avpe_verify_exit(0x0016F490);
}

/* 0x0016F4B0  static initialiser: atexit(0x00170800), a static object's destructor */
void sub_0016F4B0(void)
{
    avpe_verify_enter(0x0016F4B0);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170800}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016F4B0);
}

/* 0x0016F4C0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016F4C0(void)
{
    avpe_verify_enter(0x0016F4C0);
    uint32_t r16F4C7 = gcall_at(0x0016F4CC, 0x00115260, 4, {0x10}, regs().set(ECX, 0x278700));
    m32(0x2F74A0) = r16F4C7;
    ret(r16F4C7, 0);
    avpe_verify_exit(0x0016F4C0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
