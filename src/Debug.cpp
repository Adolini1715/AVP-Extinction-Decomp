/* AVPE-INDEX BEGIN
 * Debug.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 9, sinit-nearest 7, inferred 2, sinit-class 1
 * 19 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000D9D50  GDebug::Create(GObject *, HGOBJECT, ClassTypeEntry *, Ed [verified] [in: ecx,edx; pops 12]
 *   0x000D9DA0  GDebug::IsDerivedFromClassId(unsigned int)               [verified] [pops 4]
 *   0x000D9FD0  sub_000D9FD0                                             [lifted]  [pops 0; returns eax]
 *   0x000DA010  sub_000DA010                                             [lifted]  [pops 0; returns eax]
 *   0x000DA080  sub_000DA080                                             [lifted]  [in: ecx; pops 20; returns eax]
 *   0x000DA230  sub_000DA230                                             [lifted]  [in: eax,ebx,ecx; pops 4; returns eax]
 *   0x000DA320  sub_000DA320                                             [lifted]  [in: eax,ecx,edx,esi; pops 0]
 *   0x000DA3B0  sub_000DA3B0                                             [lifted]  [in: ecx; pops 8; returns eax]
 *   0x000DA400  sub_000DA400                                             [lifted]  [in: eax,edx; pops 0; returns eax]
 *   0x000DA430  sub_000DA430                                             [lifted]  [in: esi; pops 0]
 *   0x000DA490  sub_000DA490                                             [lifted]  [pops 0]
 *   0x0016C8E0  sub_0016C8E0                                             [lifted]  [in: eax; pops 0]
 *   0x0016CA60  sub_0016CA60                                             [lifted]  [in: eax; pops 0]
 *   0x0016CBF0  sub_0016CBF0                                             [verified] [pops 0]
 *   0x0016CC10  sub_0016CC10                                             [verified] [pops 0]
 *   0x0016CC20  sub_0016CC20                                             [verified] [pops 0]
 *   0x0016CC40  sub_0016CC40                                             [verified] [pops 0]
 *   0x0016E340  sub_0016E340                                             [lifted]  [pops 0]
 *   0x0016E650  sub_0016E650                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

using namespace avpe;
extern "C" {
/* 0x000DA3B0  (ecx: a rectangle x0 y0 x1 y1; x, y; ret 8) whether the point
 * is inside, edges included. */
void sub_000DA3B0(void)
{
    avpe_verify_enter(0x000DA3B0);
    const uint32_t r = reg(ECX);
    const float x = argf(0), y = argf(1);
    const bool in = x >= mf(r) && x <= mf(r + 8) && y >= mf(r + 4) && y <= mf(r + 0xC);
    ret(in ? 1 : 0, 8);
    avpe_verify_exit(0x000DA3B0);
}
} // extern "C"

#include <cmath>
#include "avpe/hand.h"
namespace {
/* `v` strictly between lo and hi, as the paired fcom / fcomp tests leave
 * eax (the first compare with v still loaded). */
bool DbBetween(uint32_t &eax, double v, double lo, double hi)
{
    eax = hand::Sw(eax, v, lo, 1);
    if (!(v > lo))
        return false;
    eax = hand::Sw(eax, v, hi);
    return v < hi;
}
} // namespace
extern "C" {
/* 0x000DA080  (ecx: a circle centre x y; ret 20: radius, x0, y0, x1, y1)
 * whether the circle touches the rectangle: the rectangle corner nearest
 * the centre lies within the radius, or an edge of the circle's bounding
 * cross falls inside the rectangle's span with the centre inside the
 * other span, or the centre is inside (0xDA3B0). */
void sub_000DA080(void)
{
    avpe_verify_enter(0x000DA080);
    const uint32_t c = reg(ECX);
    const double r = argf(0), x0 = argf(1), y0 = argf(2), x1 = argf(3), y1 = argf(4);
    const double cx = mf(c), cy = mf(c + 4);
    const uint32_t bx0 = arg(1), by0 = arg(2), bx1 = arg(3), by1 = arg(4);
    uint32_t eax;
    bool hit = false;
    {
        GuestFrame f(0x14);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x14 - x; };
        eax = bx1;
        m32(E(0x14)) = eax;
        const double ax = std::fabs(x0 - cx), bx = std::fabs(x1 - cx);
        eax = hand::Sw(eax, bx, ax);
        if (bx > ax) {
            g_edx = bx0;
            m32(E(0x14)) = g_edx;
        }
        const double ay = std::fabs(y0 - cy), by = std::fabs(y1 - cy);
        eax = hand::Sw(eax, by, ay, 1);
        const double ny = by > ay ? y0 : y1;
        mf(E(0x10)) = (float)(cx - mf(E(0x14)));
        const double dy = cy - ny;
        const double d2 = dy * dy + (double)mf(E(0x10)) * mf(E(0x10));
        const double r2 = r * r;
        eax = hand::Sw(eax, r2, d2, 1);
        if (r2 > d2) {
            hit = true;
        } else {
            bool a = DbBetween(eax, cy - r, y0, y1);
            bool b = DbBetween(eax, r + cy, y0, y1);
            eax = (eax & ~0xFFu) | (b ? 1 : 0);
            if (a || b) {
                eax = hand::Sw(eax, cx, x0);
                if (cx > x0) {
                    eax = hand::Sw(eax, cx, x1);
                    hit = cx < x1;
                }
            }
            if (!hit) {
                a = DbBetween(eax, cx - r, x0, x1);
                b = DbBetween(eax, r + cx, x0, x1);
                eax = (eax & ~0xFFu) | (b ? 1 : 0);
                if (a || b) {
                    eax = hand::Sw(eax, cy, y0);
                    if (cy > y0) {
                        eax = hand::Sw(eax, cy, y1);
                        hit = cy < y1;
                    }
                }
            }
            if (!hit) {
                m32(E(0x10)) = bx0;
                m32(E(0x8)) = bx1;
                m32(E(0xC)) = by0;
                m32(E(0x4)) = by1;
                eax = gcall_at(0x000DA21B, 0x000DA3B0, 8, {m32(c), m32(c + 4)}, regs().set(EAX, m32(c + 4)).set(ECX, E(0x10)).set(EDX, by1));
                hit = (uint8_t)eax != 0;
            }
        }
    }
    ret((eax & ~0xFFu) | (hit ? 1 : 0), 20);
    avpe_verify_exit(0x000DA080);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DA400  (edx: a string) its name CRC (table 0x26AFA0, no final
 * inversion) in eax. */
void sub_000DA400(void)
{
    avpe_verify_enter(0x000DA400);
    const hand::Crc c = hand::NameCrc(reg(EDX));
    g_ecx = c.last;
    g_edx = c.end;
    ret(c.crc, 0);
    avpe_verify_exit(0x000DA400);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D9FD0  fills the 2048-entry sine table (0x2CA280); returns
 * 0x1000. */
void sub_000D9FD0(void)
{
    avpe_verify_enter(0x000D9FD0);
    double step;
    const uint32_t lo = m32(0x00251F40), hi = m32(0x00251F44);
    const uint64_t bits = ((uint64_t)hi << 32) | lo;
    std::memcpy(&step, &bits, 8);
    {
        GuestPush s{g_ecx};
        for (uint32_t i = 0; i < 0x800; i++) {
            const float v = (float)x87_fsin((double)(int32_t)i * step);
            m32(0x002CA280 + 4 * i) = hand::Fb(v);
            m32(g_esp) = i + 1;
        }
        g_ecx = m32(g_esp);
    }
    ret(0x1000, 0);
    avpe_verify_exit(0x000D9FD0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DA490  the frame time: ticks since the last mark (0x141090 less
 * 0x2F6890, 64-bit) scaled to seconds (0x2F6888), handed to 0xDA430 for
 * the timer at 0x2CC280. */
void sub_000DA490(void)
{
    avpe_verify_enter(0x000DA490);
    const uint32_t E = g_esp;
    {
        GuestFrame f(8);
        GuestPush s{g_esi};
        gcall_at(0x000DA49E, 0x00141090, 4, {E - 8});
        const uint64_t now = ((uint64_t)m32(E - 4) << 32) | m32(E - 8);
        const uint64_t last = ((uint64_t)m32(0x002F6894) << 32) | m32(0x002F6890);
        const uint64_t d = now - last;
        m32(E - 8) = (uint32_t)d;
        m32(E - 4) = (uint32_t)(d >> 32);
        const uint32_t b = hand::Fb((float)((double)(int64_t)d * mf(0x002F6888)));
        m32(E - 8) = b;
        gcall_at(0x000DA4D9, 0x000DA430, 0, {}, regs().set(EAX, b).set(ESI, 0x002CC280).set(ECX, (uint32_t)d).set(EDX, (uint32_t)(d >> 32)));
    }
    ret_void(0);
    avpe_verify_exit(0x000DA490);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DA430  (eax: a number, esi: out) the name CRC of the number
 * formatted with 0x215D98. */
void sub_000DA430(void)
{
    avpe_verify_enter(0x000DA430);
    const uint32_t v = reg(EAX), out = reg(ESI);
    {
        GuestFrame f(16);
        gcall_at(0x000DA443, 0x001476CB, 0, {f.va(0), 0x00215D98, v});
        const hand::Crc c = hand::NameCrc(f.va(0));
        g_ecx = c.last;
        g_edx = c.end;
        m32(out) = c.crc;
        g_eax = c.crc;
    }
    ret(g_eax, 0);
    avpe_verify_exit(0x000DA430);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
#include <cmath>
using namespace avpe;
extern "C" {
/* 0x000DA010  fills the 256-entry square root table (0x2C9E80): for
 * mantissa top bytes with exponents 1 and 0, the root's mantissa plus the
 * halved exponent base. Returns 0x200. */
void sub_000DA010(void)
{
    avpe_verify_enter(0x000DA010);
    const uint32_t E = g_esp;
    {
        GuestFrame f(0x14);
        m32(E - 0x10) = 0x40000000;
        m32(E - 0xC) = 0x3F800000;
        m32(E - 8) = 0x1F800000;
        m32(E - 4) = 0x20000000;
        GuestPush s{g_esi};
        for (uint32_t i = 0; i < 0x100; i++) {
            const uint32_t h = i >> 7;
            m32(E - 0x14) = m32(E - 0x10 + 4 * h) | (i << 16) | 0x8000;
            m32(E - 0x14) = hand::Fb((float)std::sqrt((double)mf(E - 0x14)));
            g_esi = m32(E - 8 + 4 * h);
            g_edx = (m32(E - 0x14) & 0x7FFFFF) + g_esi;
            m32(0x002C9E80 + 4 * i) = g_edx;
            g_ecx = h;
        }
    }
    ret(0x200, 0);
    avpe_verify_exit(0x000DA010);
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
/* 0x000DA230  sub_000DA230
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DA230(void)
{
    avpe_verify_enter(0x000DA230);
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

    esp = esp - 0x10;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    fp_push(MEMF(edi)); /* fld float */
    esi = ecx;
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000DA2A7; /* jnp: not parity */

    fp_push(MEMF(ebx)); /* fld float */
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000DA2B1; /* jp: parity */

loc_000DA2A7: ;
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x000DA230); return; } /* ret 4 */

loc_000DA2B1: ;
    edx = esp + 0xC;
    eax = ebx;
    ecx = edi;
    PUSH32(esp, 0x000DA2BEu); RECOMP_ABI_CALL(0x000DA320u, lfn(0x000DA320u)); /* call 0x000DA320 */

    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    eax = ebx;
    if (TEST_Z(_fa, _fb)) goto loc_000DA2CD; /* je: equal / zero */

    eax = edi;

loc_000DA2CD: ;
    fp_push(MEMF(eax)); /* fld float */
    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DA2DC; /* jp: parity */

    edi = ebx;

loc_000DA2DC: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000DA2F8; /* jnp: not parity */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000DA302; /* jne: not equal / not zero */

loc_000DA2F8: ;
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x000DA230); return; } /* ret 4 */

loc_000DA302: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0xC);
    edx = MEM32(esp + 0x1C);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = esi;
    PUSH32(esp, 0x000DA318u); RECOMP_ABI_CALL(0x000D69D0u, lfn(0x000D69D0u)); /* call 0x000D69D0 */

    POP32(esp, edi);
    POP32(esp, esi);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x000DA230); return; } /* ret 4 */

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
/* 0x000DA320  sub_000DA320
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DA320(void)
{
    avpe_verify_enter(0x000DA320);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 8;
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    MEMF(esp + 4) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000DA346; /* jp: parity */

    SET_LO8(eax, 1);
    goto loc_000DA348;

loc_000DA346: ;
    SET_LO8(eax, 0); /* xor self */

loc_000DA348: ;
    fp_push(MEMF(0x251F3C)); /* fld float */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DA35C; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 4)); /* fdiv dword ptr [esp + 4] */

loc_000DA35C: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    fp_top() = RECOMP_FP_PC(MEMF(ecx + 4) - fp_top()); /* fsubr dword ptr [ecx + 4] */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DA379; /* je: equal / zero */

    eax = MEM32(ecx);
    fp_pop(); /* fstp st(0) */
    MEM32(edx) = eax;
    fp_pop(); /* fstp st(0) */
    ecx = MEM32(esi + 4);
    MEM32(edx + 4) = ecx;
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000DA320); return; } /* ret */

loc_000DA379: ;
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / g_fp_stack[(g_fp_top + 2) & 7]); /* fdiv st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    MEMF(edx) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(edx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000DA320); return; } /* ret */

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
/* 0x0016C8E0  sub_0016C8E0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0016C8E0(void)
{
    avpe_verify_enter(0x0016C8E0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x248954; /* "Launch_1" */
    SET_LO8(ecx, 0x4C);

loc_0016C8F0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016C8F0; /* jne: not equal / not zero */

    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x22098C)); /* "Launch_2" */
    MEM32(0x305248) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x22098C; /* "Launch_2" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016C94C; /* je: equal / zero */

    goto loc_0016C930;

    edi = edi;

loc_0016C930: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016C930; /* jne: not equal / not zero */

loc_0016C94C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x220998)); /* "Launch_3" */
    MEM32(0x30524C) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x220998; /* "Launch_3" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016C98C; /* je: equal / zero */

    goto loc_0016C970;

    edi = edi;

loc_0016C970: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016C970; /* jne: not equal / not zero */

loc_0016C98C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x2209A4)); /* "Launch_4" */
    MEM32(0x305250) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x2209A4; /* "Launch_4" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016C9CC; /* je: equal / zero */

    goto loc_0016C9B0;

    edi = edi;

loc_0016C9B0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016C9B0; /* jne: not equal / not zero */

loc_0016C9CC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x2209B0)); /* "Launch_5" */
    MEM32(0x305254) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x2209B0; /* "Launch_5" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016CA0C; /* je: equal / zero */

    goto loc_0016C9F0;

    edi = edi;

loc_0016C9F0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016C9F0; /* jne: not equal / not zero */

loc_0016CA0C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x2209BC)); /* "Launch_6" */
    MEM32(0x305258) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x2209BC; /* "Launch_6" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016CA4C; /* je: equal / zero */

    goto loc_0016CA30;

    edi = edi;

loc_0016CA30: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016CA30; /* jne: not equal / not zero */

loc_0016CA4C: ;
    MEM32(0x30525C) = eax;
    esp += 4; { avpe_verify_exit(0x0016C8E0); return; } /* ret */

    g_seh_ebp = ebp; sub_0016CA60(); { avpe_verify_exit(0x0016C8E0); return; } /* fallthrough 0x0016CA60 */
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
/* 0x0016CA60  sub_0016CA60
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0016CA60(void)
{
    avpe_verify_enter(0x0016CA60);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x220914)); /* "Attach_LeftHand1" */
    eax = eax | 0xFFFFFFFFu;
    edx = 0x220914; /* "Attach_LeftHand1" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016CA9C; /* je: equal / zero */

    goto loc_0016CA80;

loc_0016CA80: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016CA80; /* jne: not equal / not zero */

loc_0016CA9C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x220928)); /* "Attach_LeftHand2" */
    MEM32(0x305260) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x220928; /* "Attach_LeftHand2" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016CADC; /* je: equal / zero */

    goto loc_0016CAC0;

    edi = edi;

loc_0016CAC0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016CAC0; /* jne: not equal / not zero */

loc_0016CADC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x22093C)); /* "Attach_LeftHand3" */
    MEM32(0x305264) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x22093C; /* "Attach_LeftHand3" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016CB1C; /* je: equal / zero */

    goto loc_0016CB00;

    edi = edi;

loc_0016CB00: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016CB00; /* jne: not equal / not zero */

loc_0016CB1C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x220950)); /* "Attach_RightHand1" */
    MEM32(0x305268) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x220950; /* "Attach_RightHand1" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016CB5C; /* je: equal / zero */

    goto loc_0016CB40;

    edi = edi;

loc_0016CB40: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016CB40; /* jne: not equal / not zero */

loc_0016CB5C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x220964)); /* "Attach_RightHand2" */
    MEM32(0x30526C) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x220964; /* "Attach_RightHand2" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016CB9C; /* je: equal / zero */

    goto loc_0016CB80;

    edi = edi;

loc_0016CB80: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016CB80; /* jne: not equal / not zero */

loc_0016CB9C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x220978)); /* "Attach_RightHand3" */
    MEM32(0x305270) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x220978; /* "Attach_RightHand3" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016CBDC; /* je: equal / zero */

    goto loc_0016CBC0;

    edi = edi;

loc_0016CBC0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016CBC0; /* jne: not equal / not zero */

loc_0016CBDC: ;
    MEM32(0x305274) = eax;
    esp += 4; { avpe_verify_exit(0x0016CA60); return; } /* ret */

    g_seh_ebp = ebp; sub_0016CBF0(); { avpe_verify_exit(0x0016CA60); return; } /* fallthrough 0x0016CBF0 */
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
/* 0x0016E340  sub_0016E340
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0016E340(void)
{
    avpe_verify_enter(0x0016E340);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    ecx = 0x10000;
    edi = 0x289E40;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = 0xB;
    esi = 0x26B414;
    edi = 0x289E10;
    PUSH32(esp, 0x170650);
    rep_movs<uint32_t>(); /* rep movsd */
    MEM32(0x2F68C0) = eax;
    PUSH32(esp, 0x0016E370u); RECOMP_ABI_CALL(0x001476B9u, lfn(0x001476B9u)); /* call 0x001476B9 */

    esp = esp + 4;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x0016E340); return; } /* ret */

    g_seh_ebp = ebp; sub_0016E380(); { avpe_verify_exit(0x0016E340); return; } /* fallthrough 0x0016E380 */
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

/* 0x000D9D50  GDebug::Create (generated: tools/classgen.py) */
void sub_000D9D50(void)
{
    avpe_verify_enter(0x000D9D50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x10C, classgen::BaseThenVtable{0x000D8450, AVPE_REGS2(EAX, EDI), 0x00216074});
    avpe_probe_note_va(0x000D9D50, r);
    ret(r, 12);
    avpe_verify_exit(0x000D9D50);
}

/* 0x000D9DA0  GDebug::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D9DA0(void)
{
    avpe_verify_enter(0x000D9DA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00304F38, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000D9DA0);
}

/* 0x0016CBF0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016CBF0(void)
{
    avpe_verify_enter(0x0016CBF0);
    mf(0x304F3C) = (float)((double)mf(0x206ADC) * (double)mf(0x251F38));
    ret_void(0);
    avpe_verify_exit(0x0016CBF0);
}

/* 0x0016CC10  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016CC10(void)
{
    avpe_verify_enter(0x0016CC10);
    mf(0x304F40) = (float)((double)mf(0x206AF0) + (double)mf(0x206AF0));
    ret_void(0);
    avpe_verify_exit(0x0016CC10);
}

/* 0x0016CC20  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016CC20(void)
{
    avpe_verify_enter(0x0016CC20);
    mf(0x304F44) = (float)((double)mf(0x206B08) + (double)mf(0x206B0C));
    ret_void(0);
    avpe_verify_exit(0x0016CC20);
}

/* 0x0016CC40  static initialiser: atexit(0x001705F0), a static object's destructor */
void sub_0016CC40(void)
{
    avpe_verify_enter(0x0016CC40);
    ret(gcall(classgen::CRT_atexit, 0, {0x001705F0}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016CC40);
}

/* 0x0016E650  static initialiser: GDebug class id = GObject::AddClassId("GDebug", Create, 0x80808000, ...) */
void sub_0016E650(void)
{
    avpe_verify_enter(0x0016E650);
    m32(0x00304F38) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00216130, "GDebug"), 0x000D9D50, 0x80808000, 0x002C9E44});
    ret_void(0);
    avpe_verify_exit(0x0016E650);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
