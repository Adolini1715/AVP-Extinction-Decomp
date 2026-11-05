/* AVPE-INDEX BEGIN
 * EnviroSwarm.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, filled-xbox 2, nearest 1, sinit-class 1
 * 11 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000FFE20  GEnviroSwarm::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000FFE70  GEnviroSwarm::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000FFEA0  sub_000FFEA0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00100540  GEnviroSwarm::~GEnviroSwarm()                            [verified] [in: ecx; pops 4]
 *   0x00100550  GEnviroSwarm::RandomInEllipse(CVector &)                 [lifted]  [in: ecx,edx; pops 0]
 *   0x00100730  sub_00100730                                             [lifted]  [in: ecx; pops 0]
 *   0x001007C0  GEnviroSwarm::Process()                                  [lifted]  [in: ecx; pops 0]
 *   0x00100FC0  GEnviroSwarm::Render()                                   [lifted]  [in: ecx; pops 0]
 *   0x001014D0  GEnviroSwarm::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x001025C0  sub_001025C0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0016F560  sub_0016F560                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b16(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x00100730  (ecx) destructor body: outside the editor frees the
 * particle array (+0x13C), destroys the render object (+0x184), detaches
 * the effect (+0x68, GEffect destructor helper) and drops the active
 * count (0x2F6780) for an active swarm (+0x64). */
void sub_00100730(void)
{
    avpe_verify_enter(0x00100730);
    const uint32_t self = reg(ECX);
    {
        GuestPush s{g_ebx, g_edi};
        m32(self) = 0x00211F8C;
        if (!m32(0x0026B410)) {
            if (m32(self + 0x13C))
                FreeBlock_b16(m32(self + 0x13C));
            m32(self + 0x13C) = 0;
            m32(self + 0x138) = 0;
        }
        gcall_at(0x00100775, 0x000DA940, 0, {}, regs().set(ECX, self + 0x184).set(EBX, 0).set(EDI, self));
        const uint32_t ed = m32(0x0026B410);
        m32(self) = 0x002115AC;
        if (!ed) {
            bool act;
            {
                GuestPush e{g_esi};
                const uint32_t ef = m32(self + 0x68);
                if (ef)
                    gcall_at(0x00100792, 0x000DACF0, 0, {}, regs().set(EDX, self).set(ESI, ef).set(EBX, 0).set(EDI, self));
                act = m32(self + 0x64) != 0;
                m32(self + 0x68) = 0;
            }
            m32(self) = 0x00250D54;
            if (act) {
                g_eax = m32(0x002F6780) - 1;
                m32(0x002F6780) = g_eax;
            }
        } else {
            m32(self) = 0x00250D54;
        }
    }
    ret(g_eax, 0);
    avpe_verify_exit(0x00100730);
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
/* 0x001025C0  sub_001025C0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001025C0(void)
{
    avpe_verify_enter(0x001025C0);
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
    PUSH32(esp, 0x001025CAu); RECOMP_ICALL_SAFE(0x000D7C60u, _icall_esp); /* manual call 0x000D7C60 */
    }

    eax = MEM32(0x26B410);
    ebx = 0; /* xor self */
    MEM32(esi) = 0x2115AC;
    if (eax != ebx) goto loc_001025E6; /* jne: not equal / not zero */

    if (MEM32(esi + 0x64) == ebx) goto loc_001025E6; /* je: equal / zero */

    MEM32(0x2F6780) = MEM32(0x2F6780) + 1;

loc_001025E6: ;
    ecx = esi + 0xB4;
    MEM32(esi) = 0x212134;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001025F7u); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    if (MEM32(0x26B410) != ebx) goto loc_00102741; /* jne: not equal / not zero */

    MEM32(esi + 0x8C) = ebx;
    MEM32(esi + 0x90) = ebx;
    MEM32(esi + 0x94) = ebx;
    MEM32(esi + 0x98) = ebx;
    MEM32(esi + 0x80) = ebx;
    MEM32(esi + 0xAC) = 1;
    MEM8(esi + 0x78) = LO8(ebx);
    MEM32(esi + 0x27C) = ebx;
    MEM32(esi + 0x7C) = 0xFF7FFFFFu;
    MEM32(esi + 0x74) = ebx;
    MEM32(esi + 0x178) = ebx;
    MEM32(esi + 0x17C) = ebx;
    MEM32(esi + 0x174) = ebx;
    MEM32(esi + 0x170) = ebx;
    eax = 0x3F800000;
    MEM32(esi + 0x130) = eax;
    MEM32(esi + 0x144) = eax;
    MEM32(esi + 0x158) = eax;
    MEM32(esi + 0x16C) = eax;
    MEM32(esi + 0x134) = ebx;
    MEM32(esi + 0x138) = ebx;
    MEM32(esi + 0x13C) = ebx;
    MEM32(esi + 0x140) = ebx;
    MEM32(esi + 0x148) = ebx;
    MEM32(esi + 0x14C) = ebx;
    MEM32(esi + 0x150) = ebx;
    MEM32(esi + 0x154) = ebx;
    MEM32(esi + 0x15C) = ebx;
    MEM32(esi + 0x160) = ebx;
    MEM32(esi + 0x164) = ebx;
    MEM32(esi + 0x168) = ebx;
    fp_push(MEMF(esi + 0x124)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010273A; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x128)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010273A; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x124)); /* fld float */
    PUSH32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esi + 0x128)); /* fdiv dword ptr [esi + 0x128] */
    PUSH32(esp, 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x10);
    edi = edi + 0xB4C00001u;
    eax = edi;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x70);
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0010271Au); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_0010272D; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00102728u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_0010272D: ;
    MEM32(esi + 0x90) = edi;
    MEM32(esi + 0x8C) = eax;
    POP32(esp, edi);

loc_0010273A: ;
    ecx = esi;
    PUSH32(esp, 0x00102741u); RECOMP_ABI_CALL(0x00103620u, lfn(0x00103620u)); /* PrepareTrail__11GTrailGlyphFv */

loc_00102741: ;
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x001025C0); return; } /* ret */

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
/* 0x00100550  RandomInEllipse__12GEnviroSwarmFR7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00100550(void)
{
    avpe_verify_enter(0x00100550);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    eax = MEM32(edx + 0x90);
    if (eax == 0) goto loc_00100573; /* je: equal / zero */

    edx = edx + 0x154;
    eax = MEM32(edx);
    MEM32(ecx) = eax;
    eax = MEM32(edx + 4);
    MEM32(ecx + 4) = eax;
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00100550); return; } /* ret */

loc_00100573: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    goto loc_00100580;

    edi = edi;

loc_00100580: ;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    esi = ZX8(HI8(eax));
    esi = MEM32(esi * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    edi = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    esi = esi + edi;
    eax = eax + esi;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    if ((int32_t)eax >= 0) goto loc_001005C8; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001005C8: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252038)); /* fmul dword ptr [0x252038] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252030)); /* fsub dword ptr [0x252030] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    esi = ZX8(HI8(eax));
    esi = MEM32(esi * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    edi = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    esi = esi + edi;
    eax = eax + esi;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010062A; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010062A: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252038)); /* fmul dword ptr [0x252038] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252030)); /* fsub dword ptr [0x252030] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    esi = ZX8(HI8(eax));
    esi = MEM32(esi * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    edi = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    esi = esi + edi;
    eax = eax + esi;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010068D; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010068D: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252038)); /* fmul dword ptr [0x252038] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252030)); /* fsub dword ptr [0x252030] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    MEMF(ecx + 8) = (float)fp_top(); /* fst */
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
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00100580; /* jp: parity */

    fp_push(MEMF(edx + 0xC4)); /* fld float */
    POP32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x94)); /* fadd dword ptr [edx + 0x94] */
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0xC8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x98)); /* fadd dword ptr [edx + 0x98] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 4)); /* fmul dword ptr [ecx + 4] */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0xCC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x9C)); /* fadd dword ptr [edx + 0x9c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 8)); /* fmul dword ptr [ecx + 8] */
    MEMF(ecx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x154)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x158)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 4)); /* fadd dword ptr [ecx + 4] */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x15C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    MEMF(ecx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00100550); return; } /* ret */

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
/* 0x00100FC0  Render__12GEnviroSwarmFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00100FC0(void)
{
    avpe_verify_enter(0x00100FC0);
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
    esp = esp - 0xC4;
    eax = MEM32(0x2F6830);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = ecx;
    if (eax == 0) goto loc_001014BC; /* je: equal / zero */

    eax = MEM32(ebx + 0x138);
    if (eax == 0) goto loc_001014BC; /* je: equal / zero */

    eax = MEM32(ebx + 0x1F0);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(ebx + 0x70);
    ecx = ebx + 0x40;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00100FFEu); RECOMP_ICALL_SAFE(0x000E9A70u, _icall_esp); /* manual call 0x000E9A70 */
    }

    if (eax == 0) goto loc_001014BC; /* je: equal / zero */

    fp_push(MEMF(ebx + 0x17C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_001014BC; /* jnp: not parity */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00101022u); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    ecx = MEM32(0x2F6830);
    edx = MEM32(ecx);
    MEM32(esp + 0x20) = 0;
    MEM32(esp + 0x24) = 0;
    MEM32(esp + 0x28) = 0x3F800000;
    esi = ecx + 0x10C;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0010104Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00101048u); } /* indirect call */
    }

    edx = eax;
    ecx = esp + 0x20;
    eax = esp + 0x90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010105Du); RECOMP_ABI_CALL(0x000EA4B0u, lfn(0x000EA4B0u)); /* LookAway__7CMatrixFRC7CVectorRC7CVectorRC7CVector */

    eax = esp + 0x20;
    PUSH32(esp, eax);
    ecx = esp + 0x34;
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    edx = esp + 0x9C;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00101076u); RECOMP_ABI_CALL(0x000EA120u, lfn(0x000EA120u)); /* GetEuler__7CMatrixFUiR7CVectorR7CVector */

    ecx = MEM32(esp + 0x24);
    edx = MEM32(esp + 0x28);
    eax = MEM32(esp + 0x20);
    MEM32(esp + 0x34) = ecx;
    MEM32(esp + 0x38) = edx;
    edx = esp + 0x30;
    esi = 0x206A88;
    ecx = esp + 0x90;
    MEM32(esp + 0x30) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001010A3u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    eax = MEM32(ebx + 0x168);
    edi = 0x812;
    if (eax == 0) goto loc_001010B7; /* je: equal / zero */

    edi = 0x1812;

loc_001010B7: ;
    eax = 1;
    esi = eax;
    ecx = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001010C5u); RECOMP_ICALL_SAFE(0x00130B80u, _icall_esp); /* manual call 0x00130B80 */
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
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0010110F; /* jnp: not parity */

    MEM32(0x2FA328) = 0x3F800000;
    MEM8(0x2D3F98) = 1;

loc_0010110F: ;
    eax = MEM32(ebx + 0x74);
    if (MEM32(0x2FA32C) == eax) goto loc_00101126; /* je: equal / zero */

    MEM32(0x2FA32C) = eax;
    MEM8(0x2D3F98) = 1;

loc_00101126: ;
    eax = MEM32(ebx + 0x180);
    MEM32(0x2D3F90) = eax;
    eax = MEM32(ebx + 0x138);
    edi = 0; /* xor self */
    if ((int32_t)eax <= (int32_t)edi) goto loc_0010149E; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x2C) = edi;
    goto loc_00101150;

    edi = edi;

loc_00101150: ;
    eax = MEM32(esp + 0x2C);
    esi = MEM32(ebx + 0x13C);
    fp_push(MEMF(esi + eax + 0x30)); /* fld float */
    esi = esi + eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F30)); /* fmul dword ptr [0x251f30] */
    MEM32(esp + 0x44) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206A2C)); /* fadd dword ptr [0x206a2c] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x6C);
    ecx = ecx & 0x7FF;
    fp_push(MEMF(ecx * 4 + 0x2CA280)); /* fld float */
    fp_push(MEMF(ebx + 0x110)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x100)); /* fsub dword ptr [ebx + 0x100] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x100)); /* fadd dword ptr [ebx + 0x100] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x114)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x104)); /* fsub dword ptr [ebx + 0x104] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x104)); /* fadd dword ptr [ebx + 0x104] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x118)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x108)); /* fsub dword ptr [ebx + 0x108] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x108)); /* fadd dword ptr [ebx + 0x108] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x11C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x10C)); /* fsub dword ptr [ebx + 0x10c] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x10C)); /* fadd dword ptr [ebx + 0x10c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x17C)); /* fmul dword ptr [ebx + 0x17c] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F30)); /* fmul dword ptr [0x251f30] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206A2C)); /* fadd dword ptr [0x206a2c] */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x1C)); /* fld float */
    edx = MEM32(esp + 0x64);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F30)); /* fmul dword ptr [0x251f30] */
    edx = edx & 0x7FF;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206A2C)); /* fadd dword ptr [0x206a2c] */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0xE0)); /* fld float */
    eax = MEM32(esp + 0x68);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0xE4)); /* fsub dword ptr [ebx + 0xe4] */
    eax = eax & 0x7FF;
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx * 4 + 0x2CA280)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x54)); /* fmul dword ptr [esp + 0x54] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0xE4)); /* fadd dword ptr [ebx + 0xe4] */
    fp_push(MEMF(eax * 4 + 0x2CA280)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x54)); /* fmul dword ptr [esp + 0x54] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0xE4)); /* fadd dword ptr [ebx + 0xe4] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x40) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = esp + 0x90;
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = esp + 0x3C;
    MEM32(esp + 0x50) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001012A2u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    ecx = esp + 0x90;
    eax = esp + 0x48;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001012B2u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    ecx = MEM32(0x2FB7F0);
    eax = 0; /* xor self */
    MEM32(0x2FB7FC) = eax;
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2FB800) = ecx;
    fp_push(MEMF(esp + 0x74)); /* fld float */
    MEM32(0x2DFF7C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(0x2DFF80) = eax;
    MEM32(0x2DFF84) = eax;
    MEM32(0x2D3F9C) = eax;
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x84);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    edx = esp + 0x14;
    MEMF(esp + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x88);
    fp_push(MEMF(esp + 0x44)); /* fld float */
    MEM32(esp + 0x18) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEM32(0x2DFF88) = 0;
    MEM32(0x2DFF8C) = 0;
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x8C);
    MEM32(esp + 0x1C) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00101380u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x58);
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    edx = esp + 0x14;
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x5C);
    fp_push(MEMF(esp + 0x50)); /* fld float */
    MEM32(esp + 0x18) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEM32(0x2DFF88) = 0x3F800000;
    MEM32(0x2DFF8C) = 0;
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x60);
    MEM32(esp + 0x1C) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001013D5u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x3C)); /* fsub dword ptr [esp + 0x3c] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x30);
    fp_push(MEMF(esi + 4)); /* fld float */
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x40)); /* fsub dword ptr [esp + 0x40] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x34);
    fp_push(MEMF(esi + 8)); /* fld float */
    MEM32(esp + 0x18) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x44)); /* fsub dword ptr [esp + 0x44] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x38);
    MEM32(esp + 0x1C) = ecx;
    edx = esp + 0x14;
    MEM32(0x2DFF88) = 0x3F800000;
    MEM32(0x2DFF8C) = 0x3F800000;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010142Au); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x48)); /* fsub dword ptr [esp + 0x48] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(esi + 4)); /* fld float */
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x4C)); /* fsub dword ptr [esp + 0x4c] */
    edx = esp + 0x14;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    fp_push(MEMF(esi + 8)); /* fld float */
    MEM32(esp + 0x18) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x50)); /* fsub dword ptr [esp + 0x50] */
    MEM32(0x2DFF88) = 0;
    MEM32(0x2DFF8C) = 0x3F800000;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0x1C) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010147Fu); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00101484u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    ecx = MEM32(esp + 0x2C);
    eax = MEM32(ebx + 0x138);
    edi++;
    ecx = ecx + 0x40;
    MEM32(esp + 0x2C) = ecx;
    if ((int32_t)edi < (int32_t)eax) goto loc_00101150; /* jl: less (signed <) */

loc_0010149E: ;
    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_001014BC; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_001014BC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00100FC0); return; } /* ret */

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
/* 0x000FFEA0  sub_000FFEA0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000FFEA0(void)
{
    avpe_verify_enter(0x000FFEA0);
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

    esp = esp - 8;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FFEAEu); RECOMP_ICALL_SAFE(0x000D7C60u, _icall_esp); /* manual call 0x000D7C60 */
    }

    eax = MEM32(0x26B410);
    ebp = 0; /* xor self */
    MEM32(esi) = 0x2115AC;
    if (eax != ebp) goto loc_000FFECA; /* jne: not equal / not zero */

    if (MEM32(esi + 0x64) == ebp) goto loc_000FFECA; /* je: equal / zero */

    MEM32(0x2F6780) = MEM32(0x2F6780) + 1;

loc_000FFECA: ;
    ecx = esi + 0x184;
    MEM32(esi) = 0x211F8C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FFEDBu); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    if (MEM32(0x26B410) != ebp) goto loc_00100533; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x128);
    MEM32(esi + 0x138) = eax;
    PUSH32(esp, 0x10);
    eax = eax << 6;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x000FFF03u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebp) goto loc_000FFF16; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000FFF11u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000FFF16: ;
    fp_push(MEMF(esi + 0x134)); /* fld float */
    MEM32(esi + 0x13C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x130)); /* fadd dword ptr [esi + 0x130] */
    ebx = esi + 0x40;
    edi = esi + 0x154;
    eax = ebx;
    edx = MEM32(eax);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    ecx = edi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEMF(esi + 0x150) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x12C)); /* fld float */
    eax = MEM32(eax + 8);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(ecx + 4) = edx;
    MEM32(ecx + 8) = eax;
    MEM32(esi + 0x140) = ebp;
    MEM32(esi + 0x164) = 0x3F400000;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000FFF7E; /* jp: parity */

    MEM32(esi + 0x12C) = 0x42C80000;

loc_000FFF7E: ;
    fp_push(MEMF(esi + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x94)); /* fadd dword ptr [esi + 0x94] */
    MEMF(esi + 0x1F0) = (float)fp_top(); /* fst */
    fp_push(MEMF(esi + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x98)); /* fadd dword ptr [esi + 0x98] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000FFFB5; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x10);
    MEM32(esi + 0x1F0) = ecx;

loc_000FFFB5: ;
    fp_push(MEMF(esi + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x9C)); /* fadd dword ptr [esi + 0x9c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x1F0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esi + 0x1f0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000FFFD6; /* jne: not equal / not zero */

    MEMF(esi + 0x1F0) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FFFD8;

loc_000FFFD6: ;
    fp_pop(); /* fstp st(0) */

loc_000FFFD8: ;
    fp_push(MEMF(esi + 0x12C)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x42C80000);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x1F0)); /* fadd dword ptr [esi + 0x1f0] */
    MEMF(esi + 0x1F0) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000FFFF4u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x42C80000);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00100002u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x42C80000);
    PUSH32(esp, 0x00100010u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    eax = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x10);
    MEM32(esi + 0xC0) = eax;
    MEM32(esi + 0xBC) = edx;
    eax = 0x3F800000;
    MEMF(esi + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esi + 0xC4) = ebp;
    MEM32(esi + 0xC8) = ebp;
    MEM32(esi + 0xCC) = ebp;
    MEM32(esi + 0x170) = eax;
    MEM32(esi + 0x174) = eax;
    MEM32(esi + 0x178) = eax;
    MEM32(esi + 0x17C) = eax;
    if (MEM32(esi + 0x80) == ebp) goto loc_001000B9; /* je: equal / zero */

    ecx = MEM32(esi + 0xC);
    if (ecx == ebp) goto loc_001000B9; /* je: equal / zero */

    if (ecx == 0x27CF58) goto loc_001000B9; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00100075u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00100072u); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = edi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x84)); /* fadd dword ptr [esi + 0x84] */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(edi);
    edx = MEM32(edi + 4);
    eax = MEM32(edi + 8);
    MEM32(ebx) = ecx;
    MEM32(ebx + 4) = edx;
    MEM32(ebx + 8) = eax;

loc_001000B9: ;
    eax = MEM32(esi + 0x138);
    ebx = 0; /* xor self */
    if ((int32_t)eax <= (int32_t)ebp) goto loc_00100533; /* jle: less or equal (signed <=) */

loc_001000D0: ;
    eax = MEM32(0x2CC284);
    edi = MEM32(esi + 0x13C);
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
    edi = edi + ebp;
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010011E; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010011E: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(edi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_00100175; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00100175: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(edi + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_001001CC; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001001CC: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(edi + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_00100223; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00100223: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(edi + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010027A; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010027A: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(edi + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_001002D1; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001002D1: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(edi + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_00100328; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00100328: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(edi + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010037F; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010037F: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(edi + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_001003D6; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001003D6: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(edi + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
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
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010042D; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010042D: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ecx = edi;
    edx = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(edi + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x252030)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x24)); /* fsub dword ptr [edi + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xE8)); /* fmul dword ptr [esi + 0xe8] */
    fp_push(MEMF(esi + 0xF4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x24)); /* fmul dword ptr [edi + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    MEMF(edi + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x252030)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x28)); /* fsub dword ptr [edi + 0x28] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xEC)); /* fmul dword ptr [esi + 0xec] */
    fp_push(MEMF(esi + 0xF8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x28)); /* fmul dword ptr [edi + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    MEMF(edi + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x252030)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x2C)); /* fsub dword ptr [edi + 0x2c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xF0)); /* fmul dword ptr [esi + 0xf0] */
    fp_push(MEMF(esi + 0xFC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x2C)); /* fmul dword ptr [edi + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    MEMF(edi + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x252030)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x38)); /* fsub dword ptr [edi + 0x38] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xD0)); /* fmul dword ptr [esi + 0xd0] */
    fp_push(MEMF(esi + 0xD4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x38)); /* fmul dword ptr [edi + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    MEMF(edi + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x252030)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x3C)); /* fsub dword ptr [edi + 0x3c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xD8)); /* fmul dword ptr [esi + 0xd8] */
    fp_push(MEMF(esi + 0xDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x3C)); /* fmul dword ptr [edi + 0x3c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    MEMF(edi + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x252030)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x34)); /* fsub dword ptr [edi + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x120)); /* fmul dword ptr [esi + 0x120] */
    fp_push(MEMF(esi + 0x124)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x34)); /* fmul dword ptr [edi + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    MEMF(edi + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00100517u); RECOMP_ABI_CALL(0x00100550u, lfn(0x00100550u)); /* RandomInEllipse__12GEnviroSwarmFR7CVector */

    ecx = edi + 0xC;
    edx = esi;
    PUSH32(esp, 0x00100521u); RECOMP_ABI_CALL(0x00100550u, lfn(0x00100550u)); /* RandomInEllipse__12GEnviroSwarmFR7CVector */

    eax = MEM32(esi + 0x138);
    ebx++;
    ebp = ebp + 0x40;
    if ((int32_t)ebx < (int32_t)eax) goto loc_001000D0; /* jl: less (signed <) */

loc_00100533: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000FFEA0); return; } /* ret */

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
/* 0x001007C0  Process__12GEnviroSwarmFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001007C0(void)
{
    avpe_verify_enter(0x001007C0);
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

    esp = esp - 0x60;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x68);
    ebx = 0; /* xor self */
    if (eax != ebx) goto loc_0010087E; /* jne: not equal / not zero */

    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x001007DBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001007D8u); } /* indirect call */
    }

    edx = MEM32(edi);
    ecx = edi;
    ebp = eax;
    esi = edi + 0x184;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x001007EAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001007E7u); } /* indirect call */
    }

    MEM32(esi + 8) = eax;
    MEM32(esi + 0xC) = ebp;
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x10) = ebx;
    ecx = MEM32(esi + 0x1C);
    if (ecx == ebx) goto loc_00100804; /* je: equal / zero */

    eax = MEM32(ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x00100804u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00100801u); } /* indirect call */
    }

loc_00100804: ;
    MEM32(esi + 0x34) = ebx;
    ecx = MEM32(edi + 0x78);
    eax = MEM32(edi + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    MEM32(edi + 0x1CC) = eax;
    PUSH32(esp, 0x0010081Au); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    eax = MEM32(esi + 0x4C);
    if (eax == ebx) goto loc_0010082C; /* je: equal / zero */

loc_00100821: ;
    if (eax == edi) goto loc_00100838; /* je: equal / zero */

    eax = MEM32(eax + 0x6C);
    if (eax != ebx) goto loc_00100821; /* jne: not equal / not zero */

loc_0010082C: ;
    MEM32(edi + 0x68) = esi;
    edx = MEM32(esi + 0x4C);
    MEM32(edi + 0x6C) = edx;
    MEM32(esi + 0x4C) = edi;

loc_00100838: ;
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(edi + 0x70));
    eax = eax & 0x1F;
    MEM16(edi + 0x1B4) = LO16(eax);
    if (TEST_Z(((uint32_t)(MEM8(esi + 0x44)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00100854; /* je: equal / zero */

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00100854u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_00100854: ;
    if (MEM32(esi + 4) != ebx) goto loc_0010087E; /* jne: not equal / not zero */

    if (MEM32(esi) != ebx) goto loc_0010087E; /* jne: not equal / not zero */

    ecx = MEM32(0x304DF4);
    MEM32(esi + 4) = ecx;
    if (MEM32(0x304DF4) == ebx) goto loc_00100872; /* je: equal / zero */

    edx = ecx;
    MEM32(edx) = esi;

loc_00100872: ;
    MEM32(esi) = 0x304DF0;
    MEM32(0x304DF4) = esi;

loc_0010087E: ;
    eax = MEM32(edi + 0x68);
    esi = edi + 0x184;
    if (eax != esi) goto loc_001008A1; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(0x2F6885));
    PUSH32(esp, ebx);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0010089B; /* je: equal / zero */

    eax = MEM32(edi + 0x78);
    PUSH32(esp, eax);
    goto loc_0010089C;

loc_0010089B: ;
    PUSH32(esp, ebx);

loc_0010089C: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001008A1u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

loc_001008A1: ;
    fp_push(MEMF(edi + 0x7C)); /* fld float */
    ecx = MEM32(0x2F68A0);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(esp + 0x10) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001008D6; /* jne: not equal / not zero */

    fp_push(MEMF(edi + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    MEMF(edi + 0x7C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_00100ADF; /* jnp: not parity */

loc_001008D6: ;
    if (MEM32(edi + 0x80) == ebx) goto loc_00100947; /* je: equal / zero */

    ecx = MEM32(edi + 0xC);
    if (ecx == ebx) goto loc_00100ADF; /* je: equal / zero */

    if (ecx == 0x27CF58) goto loc_00100ADF; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x001008FAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001008F7u); } /* indirect call */
    }

    esi = MEM32(eax);
    ecx = edi + 0x154;
    edx = ecx;
    MEM32(edx) = esi;
    esi = MEM32(eax + 4);
    MEM32(edx + 4) = esi;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    fp_push(MEMF(edi + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    edx = edi + 0x40;
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 4)); /* fadd dword ptr [ecx + 4] */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    MEMF(ecx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ecx);
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(edx + 4) = eax;
    MEM32(edx + 8) = ecx;

loc_00100947: ;
    ecx = MEM32(0x2F67F8);
    if (ecx == ebx) goto loc_0010096D; /* je: equal / zero */

    edx = edi + 0x170;
    PUSH32(esp, edx);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, ecx);
    eax = edi + 0x154;
    edx = 0; /* xor self */
    ecx = 0; /* xor self */
    PUSH32(esp, 0x0010096Du); RECOMP_ABI_CALL(0x000EC5B0u, lfn(0x000EC5B0u)); /* TintFOW__11GFOWManagerFfR8CVector4P7CVectorP7CRenderPf */

loc_0010096D: ;
    eax = MEM32(edi + 0x1F0);
    ebp = edi + 0x40;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(edi + 0x70);
    ecx = ebp;
    PUSH32(esp, 0x00100981u); RECOMP_ICALL_SAFE(0x000E9A70u, _icall_esp); /* manual call 0x000E9A70 */
    }

    if (eax == 0) goto loc_00100FAA; /* je: equal / zero */

    fp_push(MEMF(edi + 0x140)); /* fld float */
    ebx = MEM32(0x2F6880);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x251F90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom qword ptr [0x251f90] */
    MEMF(edi + 0x140) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00100AF0; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2520F0)); /* fadd dword ptr [0x2520f0] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x43480000);
    esi = edi + 0x144;
    MEMF(edi + 0x140) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x001009CCu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252030)); /* fsub dword ptr [0x252030] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x43480000);
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x001009DEu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252030)); /* fsub dword ptr [0x252030] */
    MEM32(edi + 0x14C) = 0;
    MEMF(edi + 0x148) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00100A09; /* jp: parity */

    MEM32(esi) = 0x38D1B717;

loc_00100A09: ;
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00100A10u); RECOMP_ICALL_SAFE(0x00027360u, _icall_esp); /* manual call 0x00027360 */
    }

    fp_push(MEMF(edi + 0x12C)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    esp = esp - 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    ecx = esi;
    edx = esp;
    PUSH32(esp, ebx);
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 8)); /* fmul dword ptr [esi + 8] */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ecx);
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(edx + 4) = eax;
    MEM32(edx + 8) = ecx;
    PUSH32(esp, 0x00100A60u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    MEMF(edi + 0x14C) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x42C80000);
    PUSH32(esp, 0x00100A70u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_push(MEMF(0x252030)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x42C80000);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x130)); /* fmul dword ptr [edi + 0x130] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x134)); /* fmul dword ptr [edi + 0x134] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    MEMF(edi + 0x150) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00100A9Eu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC8)); /* fmul dword ptr [0x251fc8] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x42C80000);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    MEMF(edi + 0x164) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00100ABAu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2520EC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2520ec] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00100AF2; /* jne: not equal / not zero */

    eax = MEM32(esi);
    ecx = MEM32(esi + 4);
    edx = edi + 0x154;
    MEM32(edx) = eax;
    eax = MEM32(esi + 8);
    MEM32(edx + 4) = ecx;
    MEM32(edx + 8) = eax;
    goto loc_00100AF2;

loc_00100ADF: ;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x00100AE6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00100AE3u); } /* indirect call */
    }

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x60;
    esp += 4; { avpe_verify_exit(0x001007C0); return; } /* ret */

loc_00100AF0: ;
    fp_pop(); /* fstp st(0) */

loc_00100AF2: ;
    fp_push(MEMF(edi + 0x144)); /* fld float */
    esi = edi + 0x154;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00100B1E; /* jp: parity */

    fp_push(MEMF(edi + 0x148)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x158)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x158] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00100BC7; /* jnp: not parity */

loc_00100B1E: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x164)); /* fmul dword ptr [edi + 0x164] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x144)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x148)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x158)); /* fsub dword ptr [edi + 0x158] */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00100B95; /* jp: parity */

    edx = MEM32(edi + 0x144);
    eax = MEM32(edi + 0x148);
    ecx = esi;
    MEM32(ecx) = edx;
    edx = MEM32(edi + 0x14C);
    MEM32(ecx + 4) = eax;
    MEM32(ecx + 8) = edx;
    MEM32(edi + 0x140) = 0x3F800000;
    goto loc_00100BC7;

loc_00100B95: ;
    eax = MEM32(esp + 0x20);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00100B9Fu); RECOMP_ICALL_SAFE(0x00115670u, _icall_esp); /* manual call 0x00115670 */
    }

    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x158)); /* fadd dword ptr [edi + 0x158] */
    MEMF(edi + 0x158) = (float)fp_top(); fp_pop(); /* fstp */

loc_00100BC7: ;
    fp_push(MEMF(edi + 0x160)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x130)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x130] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00100BE6; /* jp: parity */

    ecx = MEM32(edi + 0x130);
    MEM32(edi + 0x160) = ecx;

loc_00100BE6: ;
    fp_push(MEMF(edi + 0x160)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x134)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x134] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00100C05; /* jne: not equal / not zero */

    edx = MEM32(edi + 0x134);
    MEM32(edi + 0x160) = edx;

loc_00100C05: ;
    fp_push(MEMF(edi + 0x150)); /* fld float */
    ecx = MEM32(esi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x160)); /* fsub dword ptr [edi + 0x160] */
    edx = MEM32(esi + 4);
    esp = esp - 0xC;
    eax = esp;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F48)); /* fmul dword ptr [0x251f48] */
    MEM32(eax) = ecx;
    ecx = MEM32(esi + 8);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x160)); /* fadd dword ptr [edi + 0x160] */
    MEM32(eax + 4) = edx;
    PUSH32(esp, ebx);
    MEM32(eax + 8) = ecx;
    MEMF(esp + 0x30) = (float)fp_top(); /* fst */
    MEMF(edi + 0x160) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00100C42u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    ebp = 0; /* xor self */
    MEMF(edi + 0x15C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0xAC)); /* fmul dword ptr [edi + 0xac] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xB8)); /* fadd dword ptr [edi + 0xb8] */
    MEMF(edi + 0xB8) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0xB0)); /* fmul dword ptr [edi + 0xb0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xBC)); /* fadd dword ptr [edi + 0xbc] */
    MEMF(edi + 0xBC) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0xB4)); /* fmul dword ptr [edi + 0xb4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xC0)); /* fadd dword ptr [edi + 0xc0] */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    MEMF(edi + 0xC0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F30)); /* fmul dword ptr [0x251f30] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206A2C)); /* fadd dword ptr [0x206a2c] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    edx = edx & 0x7FF;
    fp_push(MEMF(edx * 4 + 0x2CA280)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0xA0)); /* fmul dword ptr [edi + 0xa0] */
    MEMF(edi + 0xC4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F30)); /* fmul dword ptr [0x251f30] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206A2C)); /* fadd dword ptr [0x206a2c] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    eax = eax & 0x7FF;
    fp_push(MEMF(eax * 4 + 0x2CA280)); /* fld float */
    eax = MEM32(edi + 0x138);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0xA4)); /* fmul dword ptr [edi + 0xa4] */
    MEMF(edi + 0xC8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F30)); /* fmul dword ptr [0x251f30] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206A2C)); /* fadd dword ptr [0x206a2c] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    ecx = ecx & 0x7FF;
    fp_push(MEMF(ecx * 4 + 0x2CA280)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0xA8)); /* fmul dword ptr [edi + 0xa8] */
    MEM32(esp + 0x20) = ebp;
    MEMF(edi + 0xCC) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)eax <= (int32_t)ebp) goto loc_00100FAA; /* jle: less or equal (signed <=) */

loc_00100D32: ;
    esi = MEM32(edi + 0x13C);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + ebp + 0x24)); /* fmul dword ptr [esi + ebp + 0x24] */
    esi = esi + ebp;
    ebx = esi + 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x18)); /* fadd dword ptr [esi + 0x18] */
    MEMF(esi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x1C)); /* fadd dword ptr [esi + 0x1c] */
    MEMF(esi + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x2C)); /* fmul dword ptr [esi + 0x2c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x20)); /* fadd dword ptr [esi + 0x20] */
    MEMF(esi + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x34)); /* fmul dword ptr [esi + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x30)); /* fadd dword ptr [esi + 0x30] */
    MEMF(esi + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x40);
    fp_push(MEMF(ebx + 4)); /* fld float */
    MEM32(esp + 0x28) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x44);
    fp_push(MEMF(ebx + 8)); /* fld float */
    MEM32(esp + 0x2C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x48);
    fp_push(MEMF(esp + 0x48)); /* fld float */
    MEM32(esp + 0x30) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x48)); /* fmul dword ptr [esp + 0x48] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x38)); /* fmul dword ptr [esi + 0x38] */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00100F23; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    edx = esi;
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x4C);
    MEM32(edx) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x50);
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    MEM32(edx + 4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    ecx = ebx;
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x54);
    MEM32(edx + 8) = eax;
    edx = edi;
    PUSH32(esp, 0x00100E39u); RECOMP_ABI_CALL(0x00100550u, lfn(0x00100550u)); /* RandomInEllipse__12GEnviroSwarmFR7CVector */

    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x34);
    fp_push(MEMF(ebx + 4)); /* fld float */
    MEM32(esp + 0x28) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x38);
    fp_push(MEMF(ebx + 8)); /* fld float */
    MEM32(esp + 0x2C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x3C);
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    MEM32(esp + 0x30) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esi + 0x3C)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00100F8E; /* jne: not equal / not zero */

    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(0x251F00)); /* fld float */
    edx = MEM32(esp + 0x18);
    ecx = ecx >> 0x10;
    ecx = ZX8(LO8(ecx));
    eax = MEM32(ecx * 4 + 0x2C9E80);
    edx = edx >> 1;
    edx = edx & 0x3F800000;
    edx = edx + eax;
    MEM32(esp + 0x1C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x3C)); /* fmul dword ptr [esi + 0x3c] */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x58);
    MEM32(ebx) = eax;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x5C);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    MEM32(ebx + 4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x60);
    MEM32(ebx + 8) = edx;
    goto loc_00100F90;

loc_00100F23: ;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    fp_push(MEMF(0x251F00)); /* fld float */
    ecx = MEM32(esp + 0x14);
    eax = eax >> 0x10;
    eax = ZX8(LO8(eax));
    edx = MEM32(eax * 4 + 0x2C9E80);
    ecx = ecx >> 1;
    ecx = ecx & 0x3F800000;
    ecx = ecx + edx;
    MEM32(esp + 0x24) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x24)); /* fdiv dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00100F90;

loc_00100F8E: ;
    fp_pop(); /* fstp st(0) */

loc_00100F90: ;
    eax = MEM32(esp + 0x20);
    ecx = MEM32(edi + 0x138);
    eax++;
    ebp = ebp + 0x40;
    MEM32(esp + 0x20) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00100D32; /* jl: less (signed <) */

loc_00100FAA: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x60;
    esp += 4; { avpe_verify_exit(0x001007C0); return; } /* ret */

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

/* 0x000FFE20  GEnviroSwarm::Create (generated: tools/classgen.py) */
void sub_000FFE20(void)
{
    avpe_verify_enter(0x000FFE20);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x200, classgen::CallConstructor{0x000FFEA0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000FFE20, r);
    ret(r, 12);
    avpe_verify_exit(0x000FFE20);
}

/* 0x000FFE70  GEnviroSwarm::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000FFE70(void)
{
    avpe_verify_enter(0x000FFE70);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74B4, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000FFE70);
}

/* 0x00100540  GEnviroSwarm::~GEnviroSwarm(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00100540(void)
{
    avpe_verify_enter(0x00100540);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00100548, 0x00100730, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00100540);
}

/* 0x001014D0  GEnviroSwarm::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_001014D0[] = {
    {AVPE_STR(0x0023A01C, "pTexture"), 4, 33, 0x74, AVPE_STR(0x00239F98, "void*")},
    {AVPE_STR(0x0022D9D4, "pResource"), 4, 33, 0x78, AVPE_STR(0x0022B0FC, "CRendResource*")},
    {AVPE_STR(0x00213070, "Ellipse.X"), 4, 1, 0x94, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213064, "Ellipse.Y"), 4, 1, 0x98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213058, "Ellipse.Z"), 4, 1, 0x9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213048, "TrackSpeedMin"), 4, 1, 0xD0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213038, "TrackSpeedMax"), 4, 1, 0xD4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213028, "TrackDistMin"), 4, 1, 0xD8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213018, "TrackDistMax"), 4, 1, 0xDC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213010, "Scale"), 4, 1, 0xE0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213004, "ScaleMin"), 4, 1, 0xE4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212FF4, "OSCSpeedMin.X"), 4, 1, 0xE8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212FE4, "OSCSpeedMin.Y"), 4, 1, 0xEC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212FD4, "OSCSpeedMin.Z"), 4, 1, 0xF0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212FC4, "OSCSpeedMax.X"), 4, 1, 0xF4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212FB4, "OSCSpeedMax.Y"), 4, 1, 0xF8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212FA4, "OSCSpeedMax.Z"), 4, 1, 0xFC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212F94, "BobbleScale.X"), 4, 1, 0xA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212F84, "BobbleScale.Y"), 4, 1, 0xA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212F74, "BobbleScale.Z"), 4, 1, 0xA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212F64, "BobbleSpeed.X"), 4, 1, 0xAC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212F54, "BobbleSpeed.Y"), 4, 1, 0xB0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212F44, "BobbleSpeed.Z"), 4, 1, 0xB4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212F34, "ColorSpeedMin"), 4, 1, 0x120, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212F24, "ColorSpeedMax"), 4, 1, 0x124, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212F14, "ColorLow.Red"), 4, 1, 0x100, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212F04, "ColorLow.Green"), 4, 1, 0x104, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212EF4, "ColorLow.Blue"), 4, 1, 0x108, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212EE4, "ColorLow.Alpha"), 4, 1, 0x10C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212ED4, "ColorHigh.Red"), 4, 1, 0x110, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212EC4, "ColorHigh.Green"), 4, 1, 0x114, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212EB4, "ColorHigh.Blue"), 4, 1, 0x118, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212EA4, "ColorHigh.Alpha"), 4, 1, 0x11C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212E94, "WanderRadius"), 4, 1, 0x12C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212E84, "WanderHeightMin"), 4, 1, 0x130, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212E74, "WanderHeightMax"), 4, 1, 0x134, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215820, "Timeout"), 4, 1, 0x7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212E6C, "Compact"), 4, 1, 0x90, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00212E64, "Follow"), 4, 1, 0x80, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00212E58, "FollowOfs.X"), 4, 1, 0x84, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212E4C, "FollowOfs.Y"), 4, 1, 0x88, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212E40, "FollowOfs.Z"), 4, 1, 0x8C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212E34, "Additive"), 4, 1, 0x168, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00212E28, "ObjectCount"), 4, 1, 0x128, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213900, "RendPriority"), 4, 1, 0x180, AVPE_STR(0x00216374, "DWORD")},
};
void sub_001014D0(void)
{
    avpe_verify_enter(0x001014D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x001014DE, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_001014D0);
    ret(n, 4);
    avpe_verify_exit(0x001014D0);
}

/* 0x0016F560  static initialiser: GEnviroSwarm class id = GObject::AddClassId("GEnviroSwarm", Create, 0x86008000, ...) */
void sub_0016F560(void)
{
    avpe_verify_enter(0x0016F560);
    m32(0x002F74B4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021307C, "GEnviroSwarm"), 0x000FFE20, 0x86008000, 0x002CCA2C});
    ret_void(0);
    avpe_verify_exit(0x0016F560);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
