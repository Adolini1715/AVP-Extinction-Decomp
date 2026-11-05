/* AVPE-INDEX BEGIN
 * TrailInstance.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 9, inferred 8, filled-xbox 1, sinit-class 1
 * 19 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F1420  GTrailInstance::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000F1470  GTrailInstance::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x000F7CE0  GTrailInstance::~GTrailInstance()                        [verified] [in: ecx; pops 4]
 *   0x000F7CF0  sub_000F7CF0                                             [lifted]  [in: ecx; pops 0]
 *   0x000F7DA0  GTrailInstance::Render()                                 [lifted]  [in: ecx; pops 0]
 *   0x000F88A0  GTrailInstance::Process()                                [lifted]  [in: ecx; pops 0]
 *   0x000F8E30  GTrailInstance::PrepareTrail()                           [lifted]  [in: ecx; pops 0]
 *   0x000F9250  GTrailInstance::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x000F9680  sub_000F9680                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00115460  GTrailInstance::Pause(bool)                              [verified] [in: ecx; pops 4]
 *   0x00115470  sub_00115470                                             [verified] [in: ecx; pops 4]
 *   0x00115480  sub_00115480                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00115520  sub_00115520                                             [lifted]  [in: eax,ecx,edx; pops 0; returns eax]
 *   0x00115570  sub_00115570                                             [lifted]  [in: edi,esi; pops 0]
 *   0x00115620  sub_00115620                                             [lifted]  [in: esi; pops 4]
 *   0x00115670  sub_00115670                                             [lifted]  [pops 4]
 *   0x001156A0  sub_001156A0                                             [lifted]  [in: esi; pops 0]
 *   0x001156F0  sub_001156F0                                             [lifted]  [in: eax,ecx; pops 4; returns eax]
 *   0x0016F2D0  sub_0016F2D0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00115670  (ret 4) a fast float approximation: the exponent halved
 * plus a table entry (0x2C9E80) for the top mantissa byte (a square
 * root). */
void sub_00115670(void)
{
    avpe_verify_enter(0x00115670);
    const uint32_t x = arg(0);
    g_ecx = (x >> 16) & 0xFF;
    g_eax = m32(0x002C9E80 + 4 * g_ecx);
    g_edx = ((x >> 1) & 0x3F800000u) + g_eax;
    m32(g_esp + 4) = g_edx;
    ret_st0(mf(g_esp + 4), 4);
    avpe_verify_exit(0x00115670);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00115620  (esi: a range {from, to, exponent}; ret 4) from + (to -
 * from) * t^exponent (the power skipped for 1); from when equal. */
void sub_00115620(void)
{
    avpe_verify_enter(0x00115620);
    const uint32_t r = reg(ESI);
    const double a = mf(r), b = mf(r + 4);
    g_eax = hand::Sw(g_eax, a, b);
    if (a == b) {
        ret_st0(a, 4);
    } else {
        double t = argf(0);
        if (m32(r + 8) != 0x3F800000u) {
            fpush(t);
            fpush(mf(r + 8));
            gcall_at(0x00115646, 0x0014F7E4, 0, {}, regs().set(ESI, r));
            t = fpop();
        }
        ret_st0(t * (b - a) + a, 4);
    }
    avpe_verify_exit(0x00115620);
}
/* 0x001156A0  (esi: a range) the same with a random t (0x27630). */
void sub_001156A0(void)
{
    avpe_verify_enter(0x001156A0);
    const uint32_t r = reg(ESI);
    const double a = mf(r), b = mf(r + 4);
    double res;
    uint32_t ecx;
    {
        GuestPush f{g_ecx};
        g_eax = hand::Sw(g_eax, a, b);
        if (a == b) {
            res = a;
        } else {
            gcall_at(0x001156BB, 0x00027630, 4, {0x3F800000}, regs().set(ESI, r));
            double t = fpop();
            m32(f.saved - 4) = hand::Fb((float)t);
            if (m32(r + 8) != 0x3F800000u) {
                fpush(mf(f.saved - 4));
                fpush(mf(r + 8));
                gcall_at(0x001156D6, 0x0014F7E4, 0, {}, regs().set(ESI, r));
                t = fpop();
            }
            res = t * (b - a) + a;
        }
        ecx = m32(f.saved - 4);
    }
    g_ecx = ecx;
    ret_st0(res, 0);
    avpe_verify_exit(0x001156A0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000F9680  (eax) constructor: the base part (0xD7C60), counts an
 * active trail (+0x64, 0x2F6780), the render object (+0xD8); outside the
 * editor a default length 5 (+0x74 when not positive) and a random
 * phase (+0xCC). Returns this. */
void sub_000F9680(void)
{
    avpe_verify_enter(0x000F9680);
    const uint32_t self = reg(EAX);
    {
        GuestPush s{g_esi};
        gcall_at(0x000F9688, 0x000D7C60, 0, {}, regs().set(ESI, self));
        m32(self) = 0x002115AC;
        if (!m32(0x0026B410) && m32(self + 0x64))
            m32(0x002F6780) += 1;
        m32(self) = 0x0021100C;
        gcall_at(0x000F96B5, 0x000DA8E0, 0, {}, regs().set(ECX, self + 0xD8).set(ESI, self));
        if (!m32(0x0026B410)) {
            const double a = mf(self + 0x74), z = mf(0x00251EF8);
            g_eax = hand::Sw(g_eax, a, z);
            if (!(a > z) && a == a)
                m32(self + 0x74) = 0x40A00000;
            gcall_at(0x000F96DF, 0x00027630, 4, {0x3F800000}, regs().set(ESI, self));
            m32(self + 0xCC) = hand::Fb((float)(fpop() * mf(0x00251FC8)));
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x000F9680);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
#include <cmath>
using namespace avpe;
extern "C" {
static inline void FreeBlock_b18(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* Effect destructor tail shared by the trail kinds: the render object,
 * then the GEffect part (detach +0x68, active count 0x2F6780). */
static void EffectTail_b18(uint32_t self, uint32_t render)
{
    gcall(0x000DA940, 0, {}, regs().set(ECX, render).set(EBX, 0).set(EDI, self));
    const uint32_t ed = m32(0x0026B410);
    m32(self) = 0x002115AC;
    if (!ed) {
        bool act;
        {
            GuestPush e{g_esi};
            const uint32_t ef = m32(self + 0x68);
            if (ef)
                gcall(0x000DACF0, 0, {}, regs().set(EDX, self).set(ESI, ef).set(EBX, 0).set(EDI, self));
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
/* 0x000F7CF0  (ecx) trail destructor body: outside the editor frees the
 * point arrays (+0x88, +0x144) and drops its kind's count
 * (0x2F67B4[+0x14C]); then the render object (+0xB0) and effect part. */
void sub_000F7CF0(void)
{
    avpe_verify_enter(0x000F7CF0);
    const uint32_t self = reg(ECX);
    {
        GuestPush s{g_ebx, g_edi};
        m32(self) = 0x002111E4;
        if (!m32(0x0026B410)) {
            if (m32(self + 0x88)) FreeBlock_b18(m32(self + 0x88));
            m32(self + 0x88) = 0;
            if (m32(self + 0x144)) FreeBlock_b18(m32(self + 0x144));
            g_eax = m32(self + 0x14C);
            m32(self + 0x144) = 0;
            m32(0x002F67B4 + 4 * g_eax) -= 1;
        }
        EffectTail_b18(self, self + 0xB0);
    }
    ret(g_eax, 0);
    avpe_verify_exit(0x000F7CF0);
}
/* 0x00115570  (esi: an object, edi: out) the unit direction from the
 * object to its target point (+0x10C). */
void handwritten_00115570(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00115570);
    const uint32_t o = reg(ESI), out = reg(EDI);
    const uint32_t E = g_esp;
    {
        GuestFrame f(0x18);
        const uint32_t p = vcall(o, VS_GetPos, 0, {}, regs().set(EAX, m32(o)));
        m32(E - 0x18) = hand::Fb((float)((double)mf(o + 0x10C) - mf(p)));
        m32(E - 0xC) = m32(E - 0x18);
        m32(E - 0x14) = hand::Fb((float)((double)mf(o + 0x110) - mf(p + 4)));
        m32(E - 8) = m32(E - 0x14);
        m32(E - 0x10) = hand::Fb((float)((double)mf(o + 0x114) - mf(p + 8)));
        m32(E - 4) = m32(E - 0x10);
        const double z = mf(E - 0x10), y = mf(E - 0x14), x = mf(E - 0x18);
        const double inv = (double)mf(0x00251F00) / std::sqrt(z * z + y * y + x * x);
        m32(E - 0xC) = hand::Fb((float)(x * inv));
        g_ecx = m32(E - 0xC);
        m32(out) = g_ecx;
        m32(E - 8) = hand::Fb((float)((double)mf(E - 8) * inv));
        g_edx = m32(E - 8);
        m32(out + 4) = g_edx;
        m32(E - 4) = hand::Fb((float)((double)mf(E - 4) * inv));
        g_eax = m32(E - 4);
        m32(out + 8) = g_eax;
    }
    ret(g_eax, 0);
    avpe_verify_exit(0x00115570);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00115520  (eax: out, ecx: a, edx: b) the sum of two 4-float vectors. */
void sub_00115520(void)
{
    avpe_verify_enter(0x00115520);
    const uint32_t out = reg(EAX), a = reg(ECX), b = reg(EDX);
    uint32_t v[4];
    for (int i = 0; i < 4; i++)
        v[i] = hand::Fb((float)((long double)mf(a + 4 * i) + (long double)mf(b + 4 * i)));
    for (int i = 0; i < 4; i++)
        m32(out + 4 * i) = v[i];
    /* the frame: ebp pushed, esp aligned down to 16, 16 bytes of temporaries */
    const uint32_t S = g_esp, tmp = ((S - 4) & ~15u) - 0x10;
    m32(S - 4) = g_ebp;
    for (int i = 0; i < 4; i++)
        m32(tmp + 4 * i) = v[i];
    g_ecx = out;
    g_edx = v[3];
    ret(out, 0);
    avpe_verify_exit(0x00115520);
}
/* 0x001156F0  (eax: out, ecx: v; ret 4: s) the vector scaled by s. */
void sub_001156F0(void)
{
    avpe_verify_enter(0x001156F0);
    const uint32_t out = reg(EAX), a = reg(ECX);
    const long double s = mf(g_esp + 4);
    uint32_t v[4];
    for (int i = 0; i < 4; i++)
        v[i] = hand::Fb((float)(s * (long double)mf(a + 4 * i)));
    for (int i = 0; i < 4; i++)
        m32(out + 4 * i) = v[i];
    /* the frame: ebp pushed, esp aligned down to 16, 16 bytes of temporaries */
    const uint32_t S = g_esp, tmp = ((S - 4) & ~15u) - 0x10;
    m32(S - 4) = g_ebp;
    for (int i = 0; i < 4; i++)
        m32(tmp + 4 * i) = v[i];
    g_ecx = out;
    g_edx = v[3];
    ret(out, 4);
    avpe_verify_exit(0x001156F0);
}
}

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
/* 0x000F8E30  PrepareTrail__14GTrailInstanceFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F8E30(void)
{
    avpe_verify_enter(0x000F8E30);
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
    eax = MEM32(esi + 0x144);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    if (eax == ebx) goto loc_000F8E59; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000F8E59; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000F8E59: ;
    eax = MEM32(esi + 0x14C);
    eax = eax << 2;
    MEM32(esi + 0x144) = ebx;
    MEM32(esi + 0x148) = ebx;
    fp_push((double)SMEM32(eax + 0x2F67B4)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(eax + 0x26AD6C)); /* fidiv dword ptr [eax + 0x26ad6c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F8E8F; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251EF8)); /* fld float */

loc_000F8E8F: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F98)); /* fmul dword ptr [0x251f98] */
    edi = MEM32(esi + 0x8C);
    PUSH32(esp, 0x10);
    eax = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    eax = eax << 6;
    PUSH32(esp, eax);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x124)); /* fmul dword ptr [esi + 0x124] */
    PUSH32(esp, 0x2CC2E4);
    MEMF(esi + 0x128) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F8EBFu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_000F8ED2; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F8ECDu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000F8ED2: ;
    edx = MEM32(esi + 0x11C);
    fp_push(MEMF(0x251EF8)); /* fld float */
    fp_push(MEMF(esi + 0x120)); /* fld float */
    ecx = 0; /* xor self */
    MEM32(esi + 0x144) = eax;
    MEM32(esi + 0x148) = ebx;
    if (edx == ebx) goto loc_000F8EFC; /* je: equal / zero */

    ecx = MEM32(edx + 0x98);

loc_000F8EFC: ;
    fp_push(MEMF(0x251EF8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000F923F; /* jp: parity */

    goto loc_000F8F13;

loc_000F8F11: ;
    ebx = 0; /* xor self */

loc_000F8F13: ;
    if (edx == ebx) goto loc_000F923F; /* je: equal / zero */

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
    if (ecx == 0) goto loc_000F90F1; /* je: equal / zero */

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

loc_000F90F1: ;
    eax = MEM32(esi + 0x148);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    ebx = MEM32(esi + 0x144);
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
    eax = MEM32(esi + 0x148);
    ebx = MEM32(esi + 0x144);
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
    eax = MEM32(esi + 0x148);
    ebx = MEM32(esi + 0x144);
    eax = eax << 6;
    MEMF(eax + ebx + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x148);
    ebx = MEM32(esi + 0x144);
    eax = eax << 6;
    MEMF(eax + ebx + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x148);
    ebx = MEM32(esi + 0x144);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    eax = eax << 6;
    MEMF(eax + ebx + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x148);
    ebx = MEM32(esi + 0x144);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    eax = eax << 6;
    MEMF(eax + ebx + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x148);
    ebx = MEM32(esi + 0x144);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax = eax << 6;
    MEMF(eax + ebx + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x148);
    fp_push(MEMF(0x251F00)); /* fld float */
    ebx = MEM32(esi + 0x144);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x14)); /* fdiv dword ptr [esp + 0x14] */
    eax = eax << 6;
    MEMF(eax + ebx + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x148);
    ebx = MEM32(esi + 0x144);
    eax = eax << 6;
    MEM32(eax + ebx + 0x38) = edx;
    ebx = MEM32(esi + 0x148);
    ebx++;
    eax = ebx;
    MEM32(esi + 0x148) = ebx;
    if ((int32_t)eax >= (int32_t)edi) goto loc_000F923F; /* jge: greater or equal (signed >=) */

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x124)); /* fadd dword ptr [esi + 0x124] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0x88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 0x88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F9230; /* jne: not equal / not zero */

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x88)); /* fsub dword ptr [edx + 0x88] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x88)); /* fsub dword ptr [edx + 0x88] */
    edx = ecx;
    if (ecx == 0) goto loc_000F923F; /* je: equal / zero */

    ecx = MEM32(ecx + 0x98);

loc_000F9230: ;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000F8F11; /* jnp: not parity */

loc_000F923F: ;
    POP32(esp, edi);
    fp_pop(); /* fstp st(0) */
    POP32(esp, esi);
    fp_pop(); /* fstp st(0) */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F8E30); return; } /* ret */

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
/* 0x000F7DA0  Render__14GTrailInstanceFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F7DA0(void)
{
    avpe_verify_enter(0x000F7DA0);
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
    esp = esp - 0xF4;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(0x2F6830);
    ebx = ecx;
    PUSH32(esp, edi);
    MEM32(esp + 0x30) = ebx;
    if (esi == 0) goto loc_000F8890; /* je: equal / zero */

    edi = esp + 0xC4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F7DCFu); RECOMP_ABI_CALL(0x00115570u, lfn(0x00115570u)); /* call 0x00115570 */

    eax = MEM32(0x2F689C);
    MEM32(esp + 0x40) = eax;
    if ((int32_t)MEM32(ebx + 0x94) < 2) goto loc_000F8890; /* jl: less (signed <) */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F7DEAu); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    eax = MEM32(ebx + 0x94);
    ecx = MEM32(ebx + 0x148);
    MEM32(esp + 0x28) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000F7E02; /* jl: less (signed <) */

    MEM32(esp + 0x28) = ecx;

loc_000F7E02: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    eax = MEM32(esp + 0x28);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(ebx + 0x124)); /* fdiv dword ptr [ebx + 0x124] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)eax <= 0) goto loc_000F8872; /* jle: less or equal (signed <=) */

    edx = MEM32(ebx + 0x144);
    eax = MEM32(edx + 0x38);
    eax = MEM32(eax + 0x7C);
    ecx = 0; /* xor self */
    edi = 0xC02;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_000F7E3A; /* je: equal / zero */

    ecx = 1;

loc_000F7E3A: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_000F7E41; /* je: equal / zero */

    ecx = ecx | 2;

loc_000F7E41: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000F7E53; /* je: equal / zero */

    edi = 0xC12;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_000F7E53; /* je: equal / zero */

    edi = 0x1C12;

loc_000F7E53: ;
    eax = 1;
    esi = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F7E5Fu); RECOMP_ICALL_SAFE(0x00130B80u, _icall_esp); /* manual call 0x00130B80 */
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
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000F7EA9; /* jnp: not parity */

    MEM32(0x2FA328) = 0x3F800000;
    MEM8(0x2D3F98) = 1;

loc_000F7EA9: ;
    ecx = MEM32(ebx + 0x144);
    edx = MEM32(ecx + 0x38);
    eax = MEM32(edx + 0x94);
    if (MEM32(0x2FA32C) == eax) goto loc_000F7ECC; /* je: equal / zero */

    MEM32(0x2FA32C) = eax;
    MEM8(0x2D3F98) = 1;

loc_000F7ECC: ;
    eax = MEM32(ebx + 0xA4);
    esi = MEM32(ebx + 0x90);
    MEM32(0x2D3F90) = eax;
    esi = esi - MEM32(esp + 0x28);
    MEM32(esp + 0x50) = esi;
    if ((((int32_t)(((uint32_t)(esi)))) >= 0)) goto loc_000F7EF1; /* jns: not sign (positive) */

    esi = esi + MEM32(ebx + 0x94);
    MEM32(esp + 0x50) = esi;

loc_000F7EF1: ;
    ecx = MEM32(ebx + 0x88);
    esi = (uint32_t)((int32_t)esi * (int32_t)0x1C);
    eax = MEM32(ebx + 0x12C);
    esi = esi + ecx;
    if (eax == 0) goto loc_000F7F11; /* je: equal / zero */

    fp_push(MEMF(esi + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x84)); /* fsub dword ptr [ebx + 0x84] */
    goto loc_000F7F18;

loc_000F7F11: ;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x18)); /* fsub dword ptr [esi + 0x18] */

loc_000F7F18: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x6C)); /* fmul dword ptr [esp + 0x6c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x70);
    edi = edi + 0xB4C00000u;
    if ((int32_t)edi >= 0) goto loc_000F7F3C; /* jge: greater or equal (signed >=) */

    edi = 0; /* xor self */

loc_000F7F3C: ;
    eax = MEM32(ebx + 0x148);
    if ((int32_t)edi < (int32_t)eax) goto loc_000F7F49; /* jl: less (signed <) */

    edi = eax + -1;

loc_000F7F49: ;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    edx = MEM32(ebx + 0x144);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x18)); /* fsub dword ptr [esi + 0x18] */
    edi = edi << 6;
    edi = edi + edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x34)); /* fmul dword ptr [edi + 0x34] */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F7F6Cu); RECOMP_ICALL_SAFE(0x000EEE20u, _icall_esp); /* manual call 0x000EEE20 */
    }

    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    edx = esi + 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    ecx = esp + 0xC4;
    eax = esp + 0x34;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F7F91u); RECOMP_ICALL_SAFE(0x000D6A50u, _icall_esp); /* manual call 0x000D6A50 */
    }

    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x28)); /* fmul dword ptr [edi + 0x28] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x2C)); /* fmul dword ptr [edi + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x74);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    MEM32(esp + 0xA4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEM32(esp + 0x98) = eax;
    eax = MEM32(esp + 0x24);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x7C);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    MEM32(esp + 0xAC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEM32(esp + 0xA0) = ecx;
    eax = esp + 0xF4;
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x80);
    fp_push(MEMF(esi)); /* fld float */
    MEM32(esp + 0xB0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEM32(esp + 0xA4) = edx;
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(esp + 0x58);
    ecx = MEM32(esp + 0x58);
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x90) = ebx;
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x84) = ecx;
    fp_push(MEMF(esi + 4)); /* fld float */
    ecx = edi + 0x10;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x3C)); /* fsub dword ptr [esp + 0x3c] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(esp + 0x5C);
    fp_push(MEMF(esi + 8)); /* fld float */
    edx = MEM32(esp + 0x5C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x40)); /* fsub dword ptr [esp + 0x40] */
    MEM32(esp + 0x94) = ebx;
    MEM32(esp + 0x88) = edx;
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(esp + 0x60);
    MEM32(esp + 0x98) = ebx;
    MEM32(esp + 0x8C) = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F8089u); RECOMP_ICALL_SAFE(0x001156F0u, _icall_esp); /* manual call 0x001156F0 */
    }

    ebx = eax;
    ecx = MEM32(esp + 0x2C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esp + 0xE4;
    ecx = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F809Eu); RECOMP_ICALL_SAFE(0x001156F0u, _icall_esp); /* manual call 0x001156F0 */
    }

    edx = eax;
    ecx = ebx;
    eax = esp + 0xB0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F80AEu); RECOMP_ICALL_SAFE(0x00115520u, _icall_esp); /* manual call 0x00115520 */
    }

    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x20)); /* fmul dword ptr [edi + 0x20] */
    edx = MEM32(eax);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    ecx = MEM32(eax + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x24)); /* fmul dword ptr [edi + 0x24] */
    ebx = MEM32(0x2F67F8);
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEM32(esp + 0x10) = edx;
    edx = MEM32(eax + 8);
    eax = MEM32(eax + 0xC);
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x1C) = eax;
    if (ebx == 0) goto loc_000F81C4; /* je: equal / zero */

    edx = esi;
    eax = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F80F4u); RECOMP_ICALL_SAFE(0x000EBF30u, _icall_esp); /* ReadFOW__11GFOWManagerFR7CVector */ /* manual call 0x000EBF30 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    ecx = MEM32(esp + 0x30);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F813F; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x80)); /* fmul dword ptr [ebx + 0x80] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x84)); /* fmul dword ptr [ebx + 0x84] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x88)); /* fmul dword ptr [ebx + 0x88] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x98)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    goto loc_000F81AB;

loc_000F813F: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x40)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x40] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F8175; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x70)); /* fmul dword ptr [ebx + 0x70] */
    edx = MEM32(esp + 0x28);
    MEM32(esp + 0x70) = edx;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x74)); /* fmul dword ptr [ebx + 0x74] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x78)); /* fmul dword ptr [ebx + 0x78] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F81E0;

loc_000F8175: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x90)); /* fmul dword ptr [ebx + 0x90] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x94)); /* fmul dword ptr [ebx + 0x94] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x98)); /* fmul dword ptr [ebx + 0x98] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x98)); /* fld float */
    ecx = MEM32(esp + 0x30);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */

loc_000F81AB: ;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F81C8; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x28);
    MEM32(esp + 0x1C) = 0;
    MEM32(esp + 0x70) = edx;
    goto loc_000F81E0;

loc_000F81C4: ;
    ecx = MEM32(esp + 0x30);

loc_000F81C8: ;
    edx = MEM32(esp + 0x28);
    MEM32(esp + 0x70) = edx;
    goto loc_000F81E0;

loc_000F81D2: ;
    ebx = MEM32(0x2F67F8);
    ecx = MEM32(esp + 0x30);

loc_000F81E0: ;
    eax = MEM32(esp + 0x50);
    edx = MEM32(ecx + 0x8C);
    eax++;
    MEM32(esp + 0x50) = eax;
    if ((int32_t)eax < (int32_t)edx) goto loc_000F81FB; /* jl: less (signed <) */

    MEM32(esp + 0x50) = 0;

loc_000F81FB: ;
    edx = MEM32(esp + 0x50);
    esi = MEM32(ecx + 0x88);
    edx = (uint32_t)((int32_t)edx * (int32_t)0x1C);
    eax = MEM32(ecx + 0x12C);
    edx = edx + esi;
    if (eax == 0) goto loc_000F821F; /* je: equal / zero */

    fp_push(MEMF(edx + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x84)); /* fsub dword ptr [ecx + 0x84] */
    goto loc_000F8226;

loc_000F821F: ;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x18)); /* fsub dword ptr [edx + 0x18] */

loc_000F8226: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x6C)); /* fmul dword ptr [esp + 0x6c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0xDC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xDC);
    eax = eax + 0xB4C00000u;
    if ((int32_t)eax >= 0) goto loc_000F824F; /* jge: greater or equal (signed >=) */

    eax = 0; /* xor self */

loc_000F824F: ;
    esi = MEM32(ecx + 0x148);
    if ((int32_t)eax < (int32_t)esi) goto loc_000F825C; /* jl: less (signed <) */

    eax = esi + -1;

loc_000F825C: ;
    esi = MEM32(ecx + 0x144);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x18)); /* fsub dword ptr [edx + 0x18] */
    eax = eax << 6;
    eax = eax + esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x34)); /* fmul dword ptr [eax + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    esi = ecx;
    esi = (uint32_t)(((int32_t)(esi)) >> ((0x1F) & 31u));
    ecx = ecx & esi;
    MEM32(esp + 0x28) = ecx;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    fp_push(MEMF(0x251F00)); /* fld float */
    esi = ecx;
    esi = (uint32_t)(((int32_t)(esi)) >> ((0x1F) & 31u));
    esi = ~esi;
    esi = esi & ecx;
    MEM32(esp + 0x24) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0xCC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x10)); /* fmul dword ptr [edx + 0x10] */
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x14)); /* fmul dword ptr [edx + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x74);
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    MEM32(esp + 0x34) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x14)); /* fmul dword ptr [edx + 0x14] */
    fp_push(MEMF(esp + 0xCC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0xC)); /* fmul dword ptr [edx + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x78);
    fp_push(MEMF(esp + 0xC8)); /* fld float */
    MEM32(esp + 0x38) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0xC)); /* fmul dword ptr [edx + 0xc] */
    fp_push(MEMF(esp + 0xC4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x10)); /* fmul dword ptr [edx + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x7C);
    MEM32(esp + 0x3C) = ecx;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x28)); /* fmul dword ptr [eax + 0x28] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x2C)); /* fmul dword ptr [eax + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    MEMF(esp + 0xD0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xD0);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    MEM32(esp + 0x60) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 4)); /* fadd dword ptr [edx + 4] */
    MEMF(esp + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0xD4);
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    MEM32(esp + 0x64) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 8)); /* fadd dword ptr [edx + 8] */
    MEMF(esp + 0xD8) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0xD8);
    fp_push(MEMF(edx)); /* fld float */
    MEM32(esp + 0x68) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x54);
    MEM32(esp + 0x44) = edi;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x38)); /* fsub dword ptr [esp + 0x38] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x58);
    fp_push(MEMF(edx + 8)); /* fld float */
    MEM32(esp + 0x48) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x3C)); /* fsub dword ptr [esp + 0x3c] */
    MEM32(0x2FB7FC) = 0;
    MEM32(0x2DFF7C) = 0;
    MEM32(0x2DFF80) = 0;
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x5C);
    fp_push(MEMF(esp + 0x98)); /* fld float */
    MEM32(esp + 0x4C) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xD0)); /* fadd dword ptr [esp + 0xd0] */
    MEM32(esp + 0x98) = ecx;
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    ecx = MEM32(esp + 0xD8);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x64)); /* fadd dword ptr [esp + 0x64] */
    MEM32(esp + 0x9C) = esi;
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    MEM32(esp + 0xA0) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x68)); /* fadd dword ptr [esp + 0x68] */
    ecx = MEM32(esp + 0x54);
    MEM32(0x2DFF84) = 0;
    MEM32(0x2DFF88) = 0;
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    esi = 0x2DFF70;
    fp_push(MEMF(esp + 0x80)); /* fld float */
    MEM32(esp + 0x80) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x54)); /* fadd dword ptr [esp + 0x54] */
    ecx = MEM32(esp + 0x58);
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x84)); /* fld float */
    MEM32(esp + 0x84) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x48)); /* fadd dword ptr [esp + 0x48] */
    ecx = MEM32(0x2FB7F0);
    MEM32(0x2FB800) = ecx;
    ecx = MEM32(esp + 0x2C);
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2DFF8C) = ecx;
    fp_push(MEMF(esp + 0x88)); /* fld float */
    MEM32(esp + 0x88) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4C)); /* fadd dword ptr [esp + 0x4c] */
    ecx = 0xC;
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0xA4);
    MEM32(0x2D3FA0) = ecx;
    ecx = MEM32(esp + 0xA8);
    MEM32(0x2D3FA4) = ecx;
    ecx = MEM32(esp + 0xAC);
    MEM32(0x2D3FA8) = ecx;
    ecx = MEM32(esp + 0x2C);
    MEM32(0x2DFF8C) = ecx;
    MEM32(0x2DFF88) = 0x3F800000;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x8C);
    MEM32(0x2D3FD0) = ecx;
    ecx = MEM32(esp + 0x90);
    MEM32(0x2D3FD4) = ecx;
    ecx = MEM32(esp + 0x94);
    MEM32(0x2D3FD8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x10)); /* fmul dword ptr [eax + 0x10] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x14)); /* fmul dword ptr [eax + 0x14] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x18)); /* fmul dword ptr [eax + 0x18] */
    MEMF(esp + 0xF8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x1C)); /* fmul dword ptr [eax + 0x1c] */
    MEMF(esp + 0xFC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    MEMF(esp + 0xE4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    MEMF(esp + 0xE8) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0xC)); /* fmul dword ptr [eax + 0xc] */
    MEMF(esp + 0xEC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0xB0) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xB0);
    fp_push(MEMF(esp + 0xE4)); /* fld float */
    MEM32(esp + 0x10) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0xB4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xB4);
    MEM32(esp + 0x14) = ecx;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xE8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xF8)); /* fadd dword ptr [esp + 0xf8] */
    MEMF(esp + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xB8);
    fp_push(MEMF(esp + 0xEC)); /* fld float */
    MEM32(esp + 0x18) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xFC)); /* fadd dword ptr [esp + 0xfc] */
    MEMF(esp + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xBC);
    MEM32(esp + 0x1C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x20)); /* fmul dword ptr [eax + 0x20] */
    ecx = MEM32(esp + 0x64);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM32(esp + 0xA8) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0x24)); /* fmul dword ptr [eax + 0x24] */
    eax = MEM32(esp + 0x60);
    ecx = MEM32(esp + 0x44);
    MEM32(esp + 0xA4) = eax;
    eax = MEM32(esp + 0x68);
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEM32(esp + 0xAC) = eax;
    eax = MEM32(esp + 0x48);
    MEM32(esp + 0x8C) = ecx;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x4C);
    MEM32(esp + 0x90) = eax;
    MEM32(esp + 0x94) = ecx;
    if (ebx == 0) goto loc_000F8795; /* je: equal / zero */

    eax = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F86D1u); RECOMP_ICALL_SAFE(0x000EBF30u, _icall_esp); /* ReadFOW__11GFOWManagerFR7CVector */ /* manual call 0x000EBF30 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F871F; /* jp: parity */

    edx = MEM32(esp + 0x30);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x80)); /* fmul dword ptr [ebx + 0x80] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x84)); /* fmul dword ptr [ebx + 0x84] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x88)); /* fmul dword ptr [ebx + 0x88] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x98)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    goto loc_000F8786;

loc_000F871F: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x40)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x40] */
    fp_push(MEMF(esp + 0xB0)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F8750; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x70)); /* fmul dword ptr [ebx + 0x70] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x74)); /* fmul dword ptr [ebx + 0x74] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x78)); /* fmul dword ptr [ebx + 0x78] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F8795;

loc_000F8750: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x90)); /* fmul dword ptr [ebx + 0x90] */
    eax = MEM32(esp + 0x30);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x94)); /* fmul dword ptr [ebx + 0x94] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x98)); /* fmul dword ptr [ebx + 0x98] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x98)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */

loc_000F8786: ;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F8795; /* jne: not equal / not zero */

    MEM32(esp + 0x1C) = 0;

loc_000F8795: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = MEM32(esp + 0x2C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    edx = MEM32(esp + 0x44);
    eax = MEM32(esp + 0x48);
    MEM32(0x2DFF8C) = ecx;
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2DFF88) = 0x3F800000;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    ecx = 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    esi = 0x2DFF70;
    edi = 0x2D4000;
    MEM32(0x2D3F9C) = 4;
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x4C);
    MEM32(0x2D4000) = edx;
    edx = MEM32(esp + 0x2C);
    MEM32(0x2D4008) = ecx;
    MEM32(0x2D4004) = eax;
    eax = MEM32(esp + 0x60);
    MEM32(0x2DFF8C) = edx;
    edx = MEM32(esp + 0x68);
    MEM32(0x2DFF88) = 0;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4030;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(esp + 0x64);
    MEM32(0x2D4030) = eax;
    MEM32(0x2D4034) = ecx;
    MEM32(0x2D4038) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F8868u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    MEM32(esp + 0x70) = MEM32(esp + 0x70) - 1;
    if ((((uint32_t)(MEM32(esp + 0x70))) != 0)) goto loc_000F81D2; /* jne: not equal / not zero */

loc_000F8872: ;
    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_000F8890; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_000F8890: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F7DA0); return; } /* ret */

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
/* 0x000F88A0  Process__14GTrailInstanceFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F88A0(void)
{
    avpe_verify_enter(0x000F88A0);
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
    esp = esp - 0xA4;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0xA0);
    ebx = 0; /* xor self */
    if (eax == ebx) goto loc_000F88C3; /* je: equal / zero */

    MEM32(edi + 0xA0) = ebx;

loc_000F88C3: ;
    eax = MEM32(edi + 0x78);
    if (eax == ebx) goto loc_000F88DD; /* je: equal / zero */

    MEM32(edi + 0x11C) = eax;
    eax = MEM32(edi);
    ecx = edi;
    MEM32(edi + 0x78) = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x88); PUSH32(esp, 0x000F88DDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F88D7u); } /* indirect call */
    }

loc_000F88DD: ;
    if (MEM32(edi + 0x68) != ebx) goto loc_000F8961; /* jne: not equal / not zero */

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x000F88E9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F88E6u); } /* indirect call */
    }

    ebx = eax;
    eax = MEM32(edi);
    ecx = edi;
    esi = edi + 0xB0;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000F88F8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F88F5u); } /* indirect call */
    }

    MEM32(esi + 0xC) = ebx;
    ebx = 0; /* xor self */
    MEM32(esi + 8) = eax;
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x10) = ebx;
    ecx = MEM32(esi + 0x1C);
    if (ecx == ebx) goto loc_000F8914; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x000F8914u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F8911u); } /* indirect call */
    }

loc_000F8914: ;
    MEM32(esi + 0x34) = ebx;
    eax = MEM32(edi + 0x18);
    MEM32(edi + 0xF8) = eax;
    eax = MEM32(edi + 0xAC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F892Du); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    eax = MEM32(esi + 0x4C);
    if (eax == ebx) goto loc_000F893F; /* je: equal / zero */

loc_000F8934: ;
    if (eax == edi) goto loc_000F894B; /* je: equal / zero */

    eax = MEM32(eax + 0x6C);
    if (eax != ebx) goto loc_000F8934; /* jne: not equal / not zero */

loc_000F893F: ;
    MEM32(edi + 0x68) = esi;
    ecx = MEM32(esi + 0x4C);
    MEM32(edi + 0x6C) = ecx;
    MEM32(esi + 0x4C) = edi;

loc_000F894B: ;
    edx = 0; /* xor self */
    SET_LO8(edx, MEM8(edi + 0x70));
    edx = edx & 0x1F;
    MEM16(edi + 0xE0) = LO16(edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F895Fu); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

    ebx = 0; /* xor self */

loc_000F8961: ;
    eax = MEM32(edi + 0x68);
    esi = edi + 0xB0;
    if (eax != esi) goto loc_000F8975; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F8975u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

loc_000F8975: ;
    if (MEM32(edi + 0x7C) != 0xFF7FFFFFu) goto loc_000F8981; /* jne: not equal / not zero */

    MEM32(edi + 0x7C) = ebx;

loc_000F8981: ;
    fp_push(MEMF(0x2F68A0)); /* fld float */
    eax = MEM32(0x2F689C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x7C)); /* fadd dword ptr [edi + 0x7c] */
    edx = MEM32(edi);
    ecx = edi;
    MEM32(esp + 0x28) = eax;
    MEMF(edi + 0x7C) = (float)fp_top(); /* fst */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x000F89A1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F899Eu); } /* indirect call */
    }

    esi = eax;
    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000F89AAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F89A7u); } /* indirect call */
    }

    edx = esi;
    esi = eax;
    ecx = esp + 0x70;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F89B7u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    _fa = (uint32_t)(MEM32(edi + 0x9C)); _fb = (uint32_t)(ebx);
    MEM32(esp + 0x30) = 0x3F800000;
    MEM32(esp + 0x34) = 0;
    MEM32(esp + 0x38) = 0;
    MEM32(esp + 0x3C) = 0;
    MEM32(esp + 0x40) = 0;
    MEM32(esp + 0x44) = 0x3F800000;
    MEM32(esp + 0x48) = 0;
    MEM32(esp + 0x4C) = 0;
    MEM32(esp + 0x50) = 0;
    MEM32(esp + 0x54) = 0;
    MEM32(esp + 0x58) = 0x3F800000;
    MEM32(esp + 0x5C) = 0;
    MEM32(esp + 0x60) = 0;
    MEM32(esp + 0x64) = 0;
    MEM32(esp + 0x68) = 0;
    MEM32(esp + 0x6C) = 0x3F800000;
    if (CMP_EQ(_fa, _fb)) goto loc_000F8A98; /* je: equal / zero */

    if (MEM32(edi + 0xA8) == ebx) goto loc_000F8A98; /* je: equal / zero */

    esi = MEM32(edi + 0xC);
    if (esi == ebx) goto loc_000F8A98; /* je: equal / zero */

    if (esi == 0x27CF58) goto loc_000F8A98; /* je: equal / zero */

    eax = MEM32(edi + 0x9C);
    ecx = esp + 0x30;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = esp + 0x24;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = esi + 0x70;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F8A6Fu); RECOMP_ICALL_SAFE(0x000DAAD0u, _icall_esp); /* manual call 0x000DAAD0 */
    }

    if (MEM32(esp + 0x20) != ebx) goto loc_000F8A98; /* jne: not equal / not zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x000F8A7Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F8A79u); } /* indirect call */
    }

    edx = MEM32(esi);
    ecx = esi;
    MEM32(esp + 0x2C) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000F8A87u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F8A84u); } /* indirect call */
    }

    ecx = MEM32(esp + 0x2C);
    edx = ecx;
    esi = eax;
    ecx = esp + 0x30;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F8A98u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

loc_000F8A98: ;
    ecx = esp + 0x70;
    eax = esp + 0x14;
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x18) = 0;
    MEM32(esp + 0x1C) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F8ABDu); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    ecx = esp + 0x30;
    eax = esp + 0x14;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F8ACAu); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    fp_push(MEMF(edi + 0x130)); /* fld float */
    eax = MEM32(edi + 0x13C);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    if (eax != ebx) goto loc_000F8B6F; /* jne: not equal / not zero */

    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F8B0F; /* jp: parity */

    fp_push(MEMF(edi + 0x134)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F8B0F; /* jp: parity */

    fp_push(MEMF(edi + 0x138)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000F8E0A; /* jnp: not parity */

loc_000F8B0F: ;
    eax = MEM32(edi + 0x88);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x7C)); /* fsub dword ptr [edi + 0x7c] */
    ecx = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x18);
    esi = MEM32(esp + 0x1C);
    MEM32(edi + 0x130) = ecx;
    MEMF(edi + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM32(edi + 0x94) = ebx;
    MEM32(edi + 0x90) = ebx;
    MEM32(edi + 0x134) = edx;
    MEM32(edi + 0x13C) = 1;
    MEM32(edi + 0x138) = esi;
    ebx = eax;
    MEM32(ebx) = ecx;
    MEM32(ebx + 4) = edx;
    MEM32(ebx + 8) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x7C)); /* fsub dword ptr [edi + 0x7c] */
    MEMF(eax + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F8E0A;

loc_000F8B6F: ;
    eax = MEM32(edi + 0x140);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (CMP_NE(_fa, _fb)) goto loc_000F8C3F; /* jne: not equal / not zero */

    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F8BAA; /* jp: parity */

    fp_push(MEMF(edi + 0x134)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F8BAA; /* jp: parity */

    fp_push(MEMF(edi + 0x138)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000F8E0A; /* jnp: not parity */

loc_000F8BAA: ;
    eax = MEM32(esp + 0x14);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    ecx = MEM32(esp + 0x18);
    esi = MEM32(esp + 0x1C);
    MEM32(edi + 0x130) = eax;
    MEM32(edi + 0x134) = ecx;
    MEM32(edi + 0x138) = esi;
    esi = MEM32(edi + 0x88);
    edx = 1;
    MEM32(edi + 0x140) = edx;
    MEM32(edi + 0x94) = edx;
    MEM32(edi + 0x90) = edx;
    ebx = esi + 0x1C;
    edx = ebx;
    MEM32(edx) = eax;
    eax = MEM32(esp + 0x1C);
    MEM32(edx + 4) = ecx;
    MEM32(edx + 8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x7C)); /* fsub dword ptr [edi + 0x7c] */
    ecx = esi;
    eax = esp + 0x14;
    MEMF(ebx + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F8C0Bu); RECOMP_ICALL_SAFE(0x00027420u, _icall_esp); /* manual call 0x00027420 */
    }

    edx = MEM32(eax);
    esi = esi + 0xC;
    ecx = esi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F8C27u); RECOMP_ICALL_SAFE(0x00027360u, _icall_esp); /* manual call 0x00027360 */
    }

    ecx = MEM32(esi);
    ebx = ebx + 0xC;
    MEM32(ebx) = ecx;
    edx = MEM32(esi + 4);
    MEM32(ebx + 4) = edx;
    eax = MEM32(esi + 8);
    MEM32(ebx + 8) = eax;
    goto loc_000F8E0A;

loc_000F8C3F: ;
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F8C6A; /* jp: parity */

    fp_push(MEMF(edi + 0x134)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F8C6A; /* jp: parity */

    fp_push(MEMF(edi + 0x138)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000F8E0A; /* jnp: not parity */

loc_000F8C6A: ;
    eax = MEM32(edi + 0x12C);
    SET_LO8(ecx, 0); /* xor self */
    if (eax == ebx) goto loc_000F8CA0; /* je: equal / zero */

    edx = MEM32(edi + 0x148);
    eax = MEM32(edi + 0x90);
    edx--;
    if ((int32_t)eax < (int32_t)edx) goto loc_000F8C89; /* jl: less (signed <) */

    SET_LO8(ecx, 1);

loc_000F8C89: ;
    edx = MEM32(edi + 0x8C);
    edx--;
    if ((int32_t)eax >= (int32_t)edx) goto loc_000F8E0A; /* jge: greater or equal (signed >=) */

    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000F8E0A; /* jne: not equal / not zero */

loc_000F8CA0: ;
    eax = MEM32(edi + 0x80);
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    MEM32(esp + 0x20) = eax;
    ecx = ~ecx;
    eax = eax & ecx;
    MEM32(esp + 0x20) = eax;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x24] */
    edx = eax;
    MEM32(edi + 0x80) = edx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000F8D29; /* jp: parity */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(edi + 0x128);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    ecx = MEM32(edi + 0x94);
    MEM32(edi + 0x80) = eax;
    eax = MEM32(edi + 0x90);
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx++;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    eax++;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x7C)); /* fadd dword ptr [edi + 0x7c] */
    MEM32(edi + 0x90) = eax;
    edx = eax;
    eax = MEM32(edi + 0x8C);
    MEMF(edi + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(edi + 0x94) = ecx;
    if ((int32_t)ecx < (int32_t)eax) goto loc_000F8D1F; /* jl: less (signed <) */

    ecx = eax + -1;
    MEM32(edi + 0x94) = ecx;

loc_000F8D1F: ;
    if ((int32_t)edx < (int32_t)eax) goto loc_000F8D29; /* jl: less (signed <) */

    MEM32(edi + 0x90) = ebx;

loc_000F8D29: ;
    edx = MEM32(esp + 0x14);
    eax = MEM32(esp + 0x18);
    ecx = MEM32(esp + 0x1C);
    MEM32(edi + 0x130) = edx;
    MEM32(edi + 0x134) = eax;
    MEM32(edi + 0x138) = ecx;
    ecx = MEM32(edi + 0x90);
    eax = ecx + -1;
    if ((int32_t)eax >= (int32_t)ebx) goto loc_000F8D5B; /* jge: greater or equal (signed >=) */

    eax = MEM32(edi + 0x8C);
    eax--;

loc_000F8D5B: ;
    edx = MEM32(edi + 0x88);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    eax = (uint32_t)((int32_t)eax * (int32_t)0x1C);
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x1C);
    eax = eax + edx;
    ecx = ecx + edx;
    ebx = ecx;
    ecx = MEM32(esp + 0x18);
    esi = eax;
    eax = MEM32(esp + 0x14);
    edx = ebx;
    MEM32(edx) = eax;
    eax = MEM32(esp + 0x1C);
    MEM32(edx + 4) = ecx;
    MEM32(edx + 8) = eax;
    ecx = esi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x7C)); /* fsub dword ptr [edi + 0x7c] */
    eax = esp + 0x14;
    MEMF(ebx + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F8D9Au); RECOMP_ICALL_SAFE(0x00027420u, _icall_esp); /* manual call 0x00027420 */
    }

    edx = MEM32(eax);
    esi = esi + 0xC;
    ecx = esi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F8DB6u); RECOMP_ICALL_SAFE(0x000273D0u, _icall_esp); /* manual call 0x000273D0 */
    }

    MEMF(esp + 0x2C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000F8DD5; /* jnp: not parity */

    ecx = MEM32(esp + 0x2C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F8DD3u); RECOMP_ICALL_SAFE(0x000273A0u, _icall_esp); /* manual call 0x000273A0 */
    }

    goto loc_000F8DF7;

loc_000F8DD5: ;
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251EF8)); /* fmul dword ptr [0x251ef8] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251EF8)); /* fmul dword ptr [0x251ef8] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251EF8)); /* fmul dword ptr [0x251ef8] */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F8DF7: ;
    edx = MEM32(esi);
    ebx = ebx + 0xC;
    MEM32(ebx) = edx;
    eax = MEM32(esi + 4);
    MEM32(ebx + 4) = eax;
    ecx = MEM32(esi + 8);
    MEM32(ebx + 8) = ecx;

loc_000F8E0A: ;
    fp_push(MEMF(edi + 0x7C)); /* fld float */
    SET_LO8(eax, 0); /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    MEMF(edi + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    MEMF(edi + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F88A0); return; } /* ret */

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
/* 0x00115570  sub_00115570
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00115570(void)
{
    avpe_verify_enter(0x00115570);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x18;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0011557Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00115577u); } /* indirect call */
    }

    fp_push(MEMF(esi + 0x10C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp);
    fp_push(MEMF(esi + 0x110)); /* fld float */
    MEM32(esp + 0xC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 4);
    fp_push(MEMF(esi + 0x114)); /* fld float */
    MEM32(esp + 0x10) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 8);
    fp_push(MEMF(esp + 8)); /* fld float */
    MEM32(esp + 0x14) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp)); /* fmul dword ptr [esp] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xC);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEM32(edi) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(edi + 4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    MEM32(edi + 8) = eax;
    fp_pop(); /* fstp st(0) */
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x00115570); return; } /* ret */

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

/* 0x000F1420  GTrailInstance::Create (generated: tools/classgen.py) */
void sub_000F1420(void)
{
    avpe_verify_enter(0x000F1420);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x150, classgen::CallConstructor{0x000F7BA0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000F1420, r);
    ret(r, 12);
    avpe_verify_exit(0x000F1420);
}

/* 0x000F1470  GTrailInstance::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F1470(void)
{
    avpe_verify_enter(0x000F1470);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7464, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F1470);
}

/* 0x000F7CE0  GTrailInstance::~GTrailInstance(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000F7CE0(void)
{
    avpe_verify_enter(0x000F7CE0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000F7CE8, 0x000F7CF0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000F7CE0);
}

/* 0x000F9250  GTrailInstance::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000F9250[] = {
    {AVPE_STR(0x002137F0, "pTrail"), 4, 33, 0x11C, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x002137E0, "pTrailOverride"), 4, 33, 0x78, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00213944, "ParentAttach"), 4, 1, 0x9C, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00213938, "AutoAttach"), 4, 1, 0xA0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D9D4, "pResource"), 4, 33, 0xAC, AVPE_STR(0x0022B0FC, "CRendResource*")},
    {AVPE_STR(0x00213900, "RendPriority"), 4, 1, 0xA4, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00213810, "TrailSpan"), 4, 1, 0x120, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213804, "TrailPeriod"), 4, 1, 0x124, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A250, "FOWMode"), 4, 1, 0x98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002137F8, "Anchored"), 4, 1, 0x12C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213860, "BudgetChannel"), 4, 1, 0x14C, AVPE_STR(0x00216384, "int")},
};
void sub_000F9250(void)
{
    avpe_verify_enter(0x000F9250);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000F925E, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000F9250);
    ret(n, 4);
    avpe_verify_exit(0x000F9250);
}

/* 0x00115460  GTrailInstance::Pause(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00115460(void)
{
    avpe_verify_enter(0x00115460);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    m8(self + 0x74) = (uint8_t)a0;
    ret_al((uint8_t)a0, 4);
    avpe_verify_exit(0x00115460);
}

/* 0x00115470  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00115470(void)
{
    avpe_verify_enter(0x00115470);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    m8(self + 0x78) = (uint8_t)a0;
    ret_al((uint8_t)a0, 4);
    avpe_verify_exit(0x00115470);
}

/* 0x00115480  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00115480(void)
{
    avpe_verify_enter(0x00115480);
    uint32_t in_eax = reg(EAX);
    uint32_t v11549A = 0;
    { GuestFrame pushed(4); gcall_at(0x00115488, 0x000D7C60, 0, {}, regs().set(ESI, in_eax)); }
    m32(in_eax) = 0x2115AC;
    if (!g_ClassTableBuild()) {
        v11549A = m32(in_eax + 0x64);
        if (v11549A) {
            m32(0x2F6780)++;
        }
    }
    m32(in_eax) = 0x210D9C;
    m32(in_eax + 0x84) = 0;
    m32(in_eax + 0x88) = 0;
    m32(in_eax + 0x8C) = 0;
    m32(in_eax + 0x90) = 0;
    m32(in_eax + 0x98) = 0;
    m32(in_eax + 0x9C) = 0;
    m32(in_eax + 0xA0) = 0;
    m32(in_eax + 0xA4) = 0;
    m32(in_eax + 0xAC) = 0;
    m32(in_eax + 0xB0) = 0;
    m32(in_eax + 0xB4) = 0;
    m32(in_eax + 0xB8) = 0;
    m32(in_eax + 0x80) = 0x3F800000;
    m32(in_eax + 0x94) = 0x3F800000;
    m32(in_eax + 0xA8) = 0x3F800000;
    m32(in_eax + 0xBC) = 0x3F800000;
    ret(in_eax, 0);
    avpe_verify_exit(0x00115480);
}

/* 0x0016F2D0  static initialiser: GTrailInstance class id = GObject::AddClassId("GTrailInstance", Create, 0x808000, ...) */
void sub_0016F2D0(void)
{
    avpe_verify_enter(0x0016F2D0);
    m32(0x002F7464) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213A6C, "GTrailInstance"), 0x000F1420, 0x808000, 0x002CCA78});
    ret_void(0);
    avpe_verify_exit(0x0016F2D0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
