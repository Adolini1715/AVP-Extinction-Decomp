/* rt_crt.cpp: the C runtime functions the game calls, written for the PC port.
 *
 * Part of replacing the Microsoft XAPI and C runtime layer (avpe/tools/boundary.py
 * lists the 59 runtime entry points game code calls). These are clean
 * implementations from the documented behaviour of each function (the C standard,
 * Win32), not translations of the library's machine code; each is checked against
 * the original like any decompiled function. Where the standard leaves a choice
 * (the sign values a comparison returns, what an empty search string finds), the
 * entry returns what the original returns, because callers and checks see eax.
 *
 * Calling conventions: C runtime functions are cdecl (the caller pops: ret(v, 0));
 * Win32 functions are stdcall (ret(v, 4 * args)).
 */
#include "avpe/guest.h"
#include <cstdint>
#include <cstring>
#include <cmath>

using namespace avpe;

namespace {
inline const uint8_t *s8(uint32_t va) { return (const uint8_t *)gp(va); }
inline uint32_t sign3(int v) { return v < 0 ? 0xFFFFFFFFu : v > 0 ? 1u : 0u; }
} // namespace

extern "C" {

/* 0x00147B00  strstr(haystack, needle): the first occurrence, haystack itself for
 * an empty needle, 0 when absent. */
void sub_00147B00(void)
{
    avpe_verify_enter(0x00147B00);
    uint32_t h = arg(0), n = arg(1);
    uint32_t r = 0;
    size_t nl = std::strlen((const char *)s8(n));
    if (nl == 0) r = h;
    else {
        for (uint32_t p = h; m8(p); p++)
            if (std::memcmp(s8(p), s8(n), nl) == 0) { r = p; break; }
    }
    ret(r, 0);
    avpe_verify_exit(0x00147B00);
}

/* 0x001486C0  strchr(s, c): the first c (the terminator counts when c is 0), else 0. */
void sub_001486C0(void)
{
    avpe_verify_enter(0x001486C0);
    uint32_t s = arg(0);
    uint8_t c = (uint8_t)arg(1);
    uint32_t r = 0;
    for (uint32_t p = s;; p++) {
        if (m8(p) == c) { r = p; break; }
        if (!m8(p)) break;
    }
    ret(r, 0);
    avpe_verify_exit(0x001486C0);
}

/* 0x00147B90  strncmp(a, b, n): unsigned bytes, up to n or the first terminator;
 * -1, 0 or 1. */
void sub_00147B90(void)
{
    avpe_verify_enter(0x00147B90);
    uint32_t a = arg(0), b = arg(1), n = arg(2);
    int r = 0;
    for (uint32_t i = 0; i < n; i++) {
        uint8_t x = m8(a + i), y = m8(b + i);
        if (x != y) { r = x < y ? -1 : 1; break; }
        if (!x) break;
    }
    ret(sign3(r), 0);
    avpe_verify_exit(0x00147B90);
}

/* 0x0014867A  wcscmp(a, b): 16-bit characters; -1, 0 or 1. */
void sub_0014867A(void)
{
    avpe_verify_enter(0x0014867A);
    uint32_t a = arg(0), b = arg(1);
    int r = 0;
    for (uint32_t i = 0;; i += 2) {
        int x = *(const uint16_t *)gp(a + i), y = *(const uint16_t *)gp(b + i);
        if (x != y) { r = x - y; break; }
        if (!y) break;
    }
    ret(sign3(r), 0);
    avpe_verify_exit(0x0014867A);
}

/* 0x0014ED85  _strupr(s) in the C locale: a-z to A-Z in place; returns s. */
void sub_0014ED85(void)
{
    avpe_verify_enter(0x0014ED85);
    uint32_t s = arg(0);
    for (uint32_t p = s; m8(p); p++)
        if (m8(p) >= 'a' && m8(p) <= 'z') m8(p) -= 0x20;
    ret(s, 0);
    avpe_verify_exit(0x0014ED85);
}

/* 0x00141298  CompareFileTime(a, b): 64-bit unsigned compare; -1, 0 or 1 (stdcall). */
void sub_00141298(void)
{
    avpe_verify_enter(0x00141298);
    uint32_t a = arg(0), b = arg(1);
    uint64_t x = (uint64_t)m32(a + 4) << 32 | m32(a), y = (uint64_t)m32(b + 4) << 32 | m32(b);
    ret(x < y ? 0xFFFFFFFFu : x > y ? 1u : 0u, 8);
    avpe_verify_exit(0x00141298);
}

/* 0x001410A1  QueryPerformanceFrequency(&freq): the Xbox CPU clock, 733,333,333 Hz;
 * returns TRUE (stdcall). */
void sub_001410A1(void)
{
    avpe_verify_enter(0x001410A1);
    uint32_t p = arg(0);
    m32(p) = 733333333u;
    m32(p + 4) = 0;
    ret(1, 4);
    avpe_verify_exit(0x001410A1);
}

/* 0x00142DC3  SetUnhandledExceptionFilter(filter): stores the new filter, returns
 * the previous one (stdcall). The slot is the runtime's global at 0x30BEB8. */
void sub_00142DC3(void)
{
    avpe_verify_enter(0x00142DC3);
    uint32_t f = arg(0);
    uint32_t old = m32(0x0030BEB8);
    m32(0x0030BEB8) = f;
    ret(old, 4);
    avpe_verify_exit(0x00142DC3);
}


/* Single-precision helpers for the SSE transforms below: guest floats by value. */
static inline float ldf(uint32_t va) { float f; std::memcpy(&f, gp(va), 4); return f; }
static inline void stf(uint32_t va, float f) { std::memcpy(gp(va), &f, 4); }

/* 0x0014E746  4x4 matrix product out = a * b (row vectors; stdcall out, a, b; returns out).
 * Row i: ((a.x*b0 + a.y*b1) + a.z*b2) + a.w*b3 in single precision, in that order (the
 * results must be bit-identical); every row is computed before any is stored, so out may
 * be a or b. */
void sub_0014E746(void)
{
    avpe_verify_enter(0x0014E746);
    uint32_t out = arg(0), a = arg(1), b = arg(2);
    float r[16];
    for (int i = 0; i < 4; i++) {
        float x = ldf(a + 16 * i), y = ldf(a + 16 * i + 4), z = ldf(a + 16 * i + 8), w = ldf(a + 16 * i + 12);
        for (int k = 0; k < 4; k++) {
            float t = x * ldf(b + 4 * k);
            t = t + y * ldf(b + 16 + 4 * k);
            t = t + z * ldf(b + 32 + 4 * k);
            t = t + w * ldf(b + 48 + 4 * k);
            r[4 * i + k] = t;
        }
    }
    for (int i = 0; i < 16; i++) stf(out + 4 * i, r[i]);
    ret(out, 12);
    avpe_verify_exit(0x0014E746);
}

/* 0x0014E705  vec3 by a 4x4 matrix with translation: out (4 floats) =
 * ((x*m0 + m3) + y*m1) + z*m2, single precision in that order (stdcall out, v, m;
 * returns out). */
void sub_0014E705(void)
{
    avpe_verify_enter(0x0014E705);
    uint32_t out = arg(0), v = arg(1), m = arg(2);
    float x = ldf(v), y = ldf(v + 4), z = ldf(v + 8), r[4];
    for (int k = 0; k < 4; k++) {
        float t = x * ldf(m + 4 * k);
        t = t + ldf(m + 48 + 4 * k);
        t = t + y * ldf(m + 16 + 4 * k);
        t = t + z * ldf(m + 32 + 4 * k);
        r[k] = t;
    }
    for (int k = 0; k < 4; k++) stf(out + 4 * k, r[k]);
    ret(out, 12);
    avpe_verify_exit(0x0014E705);
}

/* 0x00147EE1  _stricmp(a, b): A-Z folded to a-z, unsigned bytes; -1, 0 or 1. The
 * original takes a locale-aware path when a locale has been set (0x285304); the game
 * never calls setlocale, so the C locale is the only one it runs in. */
void sub_00147EE1(void)
{
    avpe_verify_enter(0x00147EE1);
    uint32_t a = arg(0), b = arg(1);
    int r = 0;
    for (uint32_t i = 0;; i++) {
        uint8_t x = m8(a + i), y = m8(b + i);
        if (x >= 'A' && x <= 'Z') x += 0x20;
        if (y >= 'A' && y <= 'Z') y += 0x20;
        if (x != y) { r = x < y ? -1 : 1; break; }
        if (!x) break;
    }
    ret(sign3(r), 0);
    avpe_verify_exit(0x00147EE1);
}


/* 0x0014EFA4  _ftol (64-bit): st(0) to an integer, truncated toward zero, in edx:eax;
 * pops st(0). As the original: fistp rounds as the control word says, then one step
 * back toward zero when the rounding went past the value (judged from the float
 * difference and the sign of (float)v, as the code does). A value out of the int64
 * range, and NaN, give the integer indefinite 0x8000000000000000.
 * Also as the original: its frame (push ebp; and esp, -16) and the dead-stack stores,
 * ecx, and ebp published in g_ebp/g_seh_ebp: the lifted callers read that frame
 * pointer, which it never pops (guest.h gcall_at; notes/wave1.md). */
void sub_0014EFA4(void)
{
    avpe_verify_enter(0x0014EFA4);
    const uint32_t E = g_esp;
    const uint32_t fr = E - 4;                       /* push ebp; mov ebp, esp */
    m32(fr) = g_ebp;
    g_ebp = fr; g_seh_ebp = fr;
    const uint32_t A = (fr - 0x20) & ~0xFu;          /* sub esp, 0x20; and esp, -16 */
    const double v = st(0);
    float fv = (float)v; uint32_t sv; std::memcpy(&sv, &fv, 4);
    m32(A + 0x18) = sv;                              /* fst dword [esp+18] */
    int64_t n = recomp_fist(v, g_fp_control_word, 64);
    m32(A + 0x10) = (uint32_t)n; m32(A + 0x14) = (uint32_t)((uint64_t)n >> 32);
    uint32_t lo = (uint32_t)n, hi = (uint32_t)((uint64_t)n >> 32);
    if (lo == 0 && (hi & 0x7FFFFFFFu) == 0) {        /* 0 or the indefinite: pop both */
        float fn = (float)(double)n; uint32_t b; std::memcpy(&b, &fn, 4);
        m32(A + 0x18) = b; m32(A + 0x18) = sv;
    } else {
        float d = (float)(v - (double)n); uint32_t c; std::memcpy(&c, &d, 4);
        m32(A) = c;                                  /* fstp dword [esp] */
        if (sv & 0x80000000u) c ^= 0x80000000u;
        const uint32_t carry = c > 0x80000000u;      /* add ecx, 7FFFFFFF sets CF */
        c += 0x7FFFFFFFu;
        g_ecx = c;
        uint64_t r = (uint64_t)n;
        r = (sv & 0x80000000u) ? r + carry : r - carry;   /* adc / sbb into edx:eax */
        lo = (uint32_t)r; hi = (uint32_t)(r >> 32);
    }
    fpop();
    g_edx = hi;
    ret(lo, 0);
    avpe_verify_exit(0x0014EFA4);
}


/* 0x001477A0  qsort(base, num, width, compare) (cdecl; compare is cdecl int(const void *, const void *)).
 * The unstable order equal elements end in is part of the game's behaviour, so this is
 * the same algorithm, compare for compare: ranges of up to 8 elements by selection
 * (largest to the end, ties keeping the earlier one), larger ones partitioned around the
 * median of first, middle and last, runs equal to the pivot skipped, the larger side
 * deferred on a stack and the smaller one sorted first. Each compare passes the original
 * call site's return address (they stay on the dead stack). */
namespace {
struct QS { uint32_t cmp; };
inline int qs_cmp(const QS &q, uint32_t ret, uint32_t a, uint32_t b) { return (int32_t)gcall_at(ret, q.cmp, 0, {a, b}); }
inline void qs_swap(uint32_t a, uint32_t b, uint32_t w)
{
    if (a == b) return;
    for (uint32_t i = 0; i < w; i++) { uint8_t t = m8(a + i); m8(a + i) = m8(b + i); m8(b + i) = t; }
}
void qs_short(const QS &q, uint32_t lo, uint32_t hi, uint32_t w)
{
    while (hi > lo) {
        uint32_t mx = lo;
        for (uint32_t p = lo + w; p <= hi; p += w)
            if (qs_cmp(q, 0x00147756u, p, mx) > 0) mx = p;
        qs_swap(mx, hi, w);
        hi -= w;
    }
}
} // namespace

void sub_001477A0(void)
{
    avpe_verify_enter(0x001477A0);
    uint32_t base = arg(0), num = arg(1), w = arg(2);
    QS q{arg(3)};
    uint32_t result = num;                       /* the early exits (num < 2, width 0) leave num in eax */
    if (num >= 2 && w) {
        uint32_t lostk[30], histk[30];
        int sp = 0;
        uint32_t lo = base, hi = base + w * (num - 1);
        for (;;) {
            uint32_t size = (hi - lo) / w + 1;
            if (size <= 8) {
                qs_short(q, lo, hi, w);
            } else {
                uint32_t mid = lo + (size / 2) * w;
                if (qs_cmp(q, 0x00147841u, lo, mid) > 0) qs_swap(lo, mid, w);
                if (qs_cmp(q, 0x00147873u, lo, hi) > 0) qs_swap(lo, hi, w);
                if (qs_cmp(q, 0x001478A5u, mid, hi) > 0) qs_swap(mid, hi, w);
                uint32_t loguy = lo, higuy = hi;
                for (;;) {
                    if (mid > loguy)
                        do loguy += w; while (loguy < mid && qs_cmp(q, 0x001478E3u, loguy, mid) <= 0);
                    if (mid <= loguy)
                        do loguy += w; while (loguy <= hi && qs_cmp(q, 0x00147903u, loguy, mid) <= 0);
                    do higuy -= w; while (higuy > mid && qs_cmp(q, 0x0014791Fu, higuy, mid) > 0);
                    if (higuy < loguy) break;
                    qs_swap(loguy, higuy, w);
                    if (mid == higuy) mid = loguy;
                }
                higuy += w;
                if (mid < higuy)
                    do higuy -= w; while (higuy > mid && qs_cmp(q, 0x00147981u, higuy, mid) == 0);
                if (mid >= higuy)
                    do higuy -= w; while (higuy > lo && qs_cmp(q, 0x001479A3u, higuy, mid) == 0);
                if (higuy - lo >= hi - loguy) {
                    if (lo < higuy) { lostk[sp] = lo; histk[sp] = higuy; sp++; }
                    if (loguy < hi) { lo = loguy; continue; }
                } else {
                    if (loguy < hi) { lostk[sp] = loguy; histk[sp] = hi; sp++; }
                    if (lo < higuy) { hi = higuy; continue; }
                }
            }
            if (--sp < 0) { result = 0xFFFFFFFFu; break; }   /* the stack counter, -1, is what eax holds on the way out */
            lo = lostk[sp]; hi = histk[sp];
        }
    }
    ret(result, 0);
    avpe_verify_exit(0x001477A0);
}

} // extern "C"
