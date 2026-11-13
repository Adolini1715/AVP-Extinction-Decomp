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

extern "C" __thread uint32_t g_fs_base;     /* the running guest thread's fs: (its KPCR / TIB) */
extern "C" recomp_func_t recomp_lookup_kernel(uint32_t xbox_va);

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


/* 0x00148D12  _getptd(): the calling thread's C runtime data block (0x88 bytes). Found
 * through XAPI's TLS slot (0x285120; the block pointer at +0xC of the thread's XAPI data)
 * when the thread has XAPI data (current thread +0x28), else the static slot 0x310670 (the
 * start-up thread). Made on first use: calloc(1, 0x88) from the process heap, +0x54 the
 * locale data (0x268870), +0x14 rand's state (seed 1), +4 = -1, +0 the thread id; _amsg_exit
 * (0x10) when out of memory. Called at raised IRQL it bug-checks (IRQL_NOT_LESS_OR_EQUAL). */
void sub_00148D12(void)
{
    avpe_verify_enter(0x00148D12);
    if (m8(g_fs_base + 0x24) >= 2) {                        /* KeBugCheck(IRQL_NOT_LESS_OR_EQUAL): never returns */
        const uint32_t va = m32(0x002051E8);
        PUSH32(g_esp, 0xA);
        PUSH32(g_esp, 0x00148D26u);
        avpe_verify_call(va, 1);
        recomp_func_t fn = recomp_lookup_kernel(va);
        if (!avpe_verify_stub(va)) fn();
        avpe_verify_return(va);
    }
    uint32_t p;
    {
        GuestPush saves{g_esi, g_edi};
        const uint32_t thr = m32(g_fs_base + 0x28);
        uint32_t slot = 0x00310670;
        if (m32(thr + 0x28)) {
            g_ecx = m32(g_fs_base + 4);                     /* left in ecx, as the original's load */
            slot = m32(g_ecx + m32(0x00285120) * 4) + 0xC;
        }
        p = m32(slot);
        if (!p) {
            p = gcall_at(0x00148D62, 0x0014AEAB, 0, {1, 0x88});   /* calloc */
            if (p) {
                m32(slot) = p;
                m32(p + 0x54) = 0x00268870;
                m32(p + 0x14) = 1;
                const uint32_t id = gcall_at(0x00148D7F, 0x00142F60, 0, {});   /* GetCurrentThreadId */
                m32(p + 4) = 0xFFFFFFFFu;
                m32(p) = id;
            } else {
                gcall_at(0x00148D8E, 0x0014A317, 0, {0x10});      /* _amsg_exit: never returns */
            }
        }
    }
    ret(p, 0);
    avpe_verify_exit(0x00148D12);
}

/* 0x001475B7  rand(): the Microsoft LCG on the calling thread's state (_getptd()+0x14):
 * state = state * 214013 + 2531011, result (state >> 16) & 0x7FFF. Per thread, seed 1. ecx is
 * left at the new state, as the original. */
void sub_001475B7(void)
{
    avpe_verify_enter(0x001475B7);
    const uint32_t p = gcall_at(0x001475BC, 0x00148D12, 0, {});
    const uint32_t st = m32(p + 0x14) * 0x343FDu + 0x269EC3u;
    m32(p + 0x14) = st;
    g_ecx = st;
    ret((st >> 16) & 0x7FFF, 0);
    avpe_verify_exit(0x001475B7);
}


/* 0x001474DA  __RTDynamicCast(inptr, VfDelta, SrcType, TargetType, isReference) (cdecl):
 * dynamic_cast through the MSVC RTTI. The complete object (0x147142, from the object
 * locator's offset and constructor displacement), the source's offset in it, then the target's
 * base class descriptor by the hierarchy kind: single inheritance 0x147158, multiple 0x1471EA,
 * virtual 0x14733E (every class hierarchy in this game is single-inheritance), and the PMD
 * adjustment 0x1471CB. Null for a null pointer or a failed pointer cast; a failed reference
 * cast throws std::bad_cast ("Bad dynamic_cast!"). The original's SEH frame (_SEH_prolog with
 * scope table 0x2057C8, frame 0x34) is laid out on the guest stack and linked into fs:[0] while
 * it runs, as the original's is; an access violation (__non_rtti_object) is not handled here. */
void sub_001474DA(void)
{
    avpe_verify_enter(0x001474DA);
    const uint32_t inptr = arg(0), vfdelta = arg(1), src = arg(2), tgt = arg(3), isref = arg(4);
    const uint32_t E = g_esp, ebp = E - 4, fs0 = m32(g_fs_base);
    m32(E - 4) = g_ebp;                                     /* _SEH_prolog: saved ebp, try level, scope table, handler, next */
    m32(E - 8) = 0xFFFFFFFFu;
    m32(E - 0xC) = 0x002057C8;
    m32(E - 0x10) = 0x00147F78;
    m32(E - 0x14) = fs0;
    m32(ebp - 0x18) = E - 0x54;
    m32(E - 0x4C) = g_ebx; m32(E - 0x50) = g_esi; m32(E - 0x54) = g_edi;
    m32(g_fs_base) = E - 0x14;
    g_esp = E - 0x54;
    g_ebp = ebp; g_seh_ebp = ebp;                           /* the frame pointer the helpers see (and push), as the lifted _SEH_prolog publishes it */
    uint32_t r = 0;
    if (inptr) {
        m32(ebp - 4) = 0;                                   /* __try */
        const uint32_t complete = gcall_at(0x00147500, 0x00147142, 0, {}, regs().set(ECX, inptr).set(ESI, inptr));
        m32(ebp - 0x24) = complete;
        const uint32_t col = m32(m32(inptr) - 4);
        m32(ebp - 0x28) = col;
        m32(ebp + 8) = inptr - vfdelta;
        const uint32_t off = inptr - vfdelta - complete;
        m32(ebp - 0x2C) = off;
        const uint32_t attr = m32(m32(col + 0x10) + 4);
        uint32_t bcd;
        if (!(attr & 1))
            bcd = gcall_at(0x0014752B, 0x00147158, 0, {tgt}, regs().set(EAX, col).set(ECX, attr).set(ESI, off).set(EDI, complete));
        else if (!(attr & 2))
            bcd = gcall_at(0x0014753D, 0x001471EA, 0, {complete, src, off, tgt}, regs().set(EAX, col).set(ECX, attr).set(ESI, off).set(EDI, complete));
        else
            bcd = gcall_at(0x00147544, 0x0014733E, 0, {complete, src, off, tgt}, regs().set(EAX, col).set(ECX, attr).set(ESI, off).set(EDI, complete));
        m32(ebp - 0x1C) = bcd;
        if (bcd) {
            r = gcall_at(0x00147557, 0x001471CB, 0, {complete}, regs().set(EAX, bcd + 8).set(ESI, off).set(EDI, complete)) + complete;
            m32(ebp - 0x20) = r;
            m32(ebp - 4) = 0xFFFFFFFFu;
        } else {
            m32(ebp - 0x20) = 0;
            if (isref) {                                    /* throw std::bad_cast("Bad dynamic_cast!"): never returns */
                gcall_at(0x0014757A, 0x00148BDD, 4, {0x002057B0}, regs().set(ECX, ebp - 0x38));
                gcall_at(0x001475B6, 0x00148CD9, 8, {ebp - 0x38, 0x0026510C});
            }
            m32(ebp - 4) = 0xFFFFFFFFu;
        }
    }
    m32(g_fs_base) = fs0;                                   /* _SEH_epilog */
    /* as the translated code leaves them: the epilog's leave goes to g_seh_ebp, while g_ebp keeps
     * this function's frame pointer (the lifted callers' "caller's frame" reads see it) */
    g_seh_ebp = m32(E - 4);
    g_ebp = ebp;
    /* the epilog's own return address (0x1474F4) is left on the dead stack twice, where it is
     * pushed by the call and again after leave: code that later reads its frame uninitialised
     * (the path finder's 0x119920) sees it there, as with the original */
    m32(E - 0x58) = 0x001474F4;
    m32(E - 4) = 0x001474F4;
    g_ecx = 0x001474F4;
    g_esp = E;
    ret(r, 0);
    avpe_verify_exit(0x001474DA);
}


/* 0x001476B9  (CRT) 0 when the stream call 0x147681 (locked; 0x1475D9) returned nonzero,
 * else -1. ecx is left at the argument (pop ecx). */
void sub_001476B9(void)
{
    avpe_verify_enter(0x001476B9);
    const uint32_t a = arg(0);
    const uint32_t r = gcall_at(0x001476C2, 0x00147681, 0, {a});
    g_ecx = a;
    ret(r ? 0 : 0xFFFFFFFFu, 0);
    avpe_verify_exit(0x001476B9);
}

/* 0x00148892  (CRT) rename(old, new): MoveFile (0x146C9F); on failure the Win32 error goes
 * through _dosmaperr (0x14ACA6) into errno and the result is -1, else 0. */
void sub_00148892(void)
{
    avpe_verify_enter(0x00148892);
    uint32_t e = gcall_at(0x0014889F, 0x00146C9F, 8, {arg(0), arg(1)}) ? 0 : gcall_at(0x001488A8, 0x0014197C, 0, {});
    uint32_t r = 0;
    if (e) {
        gcall_at(0x001488B6, 0x0014ACA6, 0, {e});
        g_ecx = e;
        r = 0xFFFFFFFFu;
    }
    ret(r, 0);
    avpe_verify_exit(0x00148892);
}


namespace {
/* push ebp; mov ebp, esp; sub esp, n as the translated prologue leaves it (see rt_xapi.cpp) */
struct EbpFrame : GuestFrame {
    uint32_t ebp;
    explicit EbpFrame(uint32_t locals) : GuestFrame(4 + locals), ebp(saved - 4)
    {
        m32(ebp) = g_ebp;
        g_ebp = ebp; g_seh_ebp = ebp;
    }
};

/* sprintf / vsprintf: a string FILE on the stack (_ptr = _base = buf, _cnt = INT_MAX, _flag
 * 0x42 = _IOWRT | _IOSTRG) fed to _output (0x1492F1), then the terminator (through _flsbuf
 * 0x14914A if the count ran out). The number of characters written, as _output returns it. */
uint32_t str_printf(uint32_t ra_output, uint32_t ra_flsbuf, uint32_t buf, uint32_t fmt, uint32_t args)
{
    uint32_t r;
    EbpFrame f(0x20);                                       /* [ebp-0x20] FILE */
    const uint32_t file = f.ebp - 0x20;
    GuestPush saves{g_esi, g_edi};
    m32(file + 4) = 0x7FFFFFFF;
    m32(file + 0xC) = 0x42;
    m32(file + 8) = buf;
    m32(file) = buf;
    r = gcall_at(ra_output, 0x001492F1, 0, {file, fmt, args}, regs().set(ESI, buf));
    if (buf) {
        if ((int32_t)--m32(file + 4) >= 0) m8(m32(file)) = 0;
        else gcall_at(ra_flsbuf, 0x0014914A, 0, {0, file}, regs().set(ESI, buf).set(EDI, r));
    }
    return r;
}
} // namespace

/* 0x001476CB  sprintf(buf, fmt, ...) (cdecl). */
void sub_001476CB(void)
{
    avpe_verify_enter(0x001476CB);
    const uint32_t a0 = g_esp + 4;
    const uint32_t r = str_printf(0x001476FA, 0x0014771B, arg(0), arg(1), a0 + 8);
    ret(r, 0);
    avpe_verify_exit(0x001476CB);
}

/* 0x0014877E  vsprintf(buf, fmt, args) (cdecl). */
void sub_0014877E(void)
{
    avpe_verify_enter(0x0014877E);
    const uint32_t r = str_printf(0x001487AC, 0x001487CD, arg(0), arg(1), arg(2));
    ret(r, 0);
    avpe_verify_exit(0x0014877E);
}


/* 0x00147BC9  strtok(str, delim) (cdecl): the next token of str (or of the per-thread
 * position at _getptd()+0x18 when str is null); delimiters before it are skipped and the one
 * after it is overwritten with 0. Null when only delimiters remain. The delimiter set is a
 * 256-bit map on the stack ([ebp-0x20]) that also marks '\0'; the delim argument slot holds
 * the thread block afterwards, as in the original. */
void sub_00147BC9(void)
{
    avpe_verify_enter(0x00147BC9);
    const uint32_t a0 = g_esp + 4;
    uint32_t str = arg(0), d = arg(1), tok, p;
    {
        EbpFrame f(0x20);
        const uint32_t map = f.ebp - 0x20;
        GuestPush saves{g_ebx, g_esi, g_edi};
        const uint32_t ptd = gcall_at(0x00147BDA, 0x00148D12, 0, {});
        m32(a0 + 4) = ptd;
        for (uint32_t i = 0; i < 0x20; i += 4) m32(map + i) = 0;
        auto has = [&](uint8_t c) { return (m8(map + (c >> 3)) >> (c & 7)) & 1; };
        uint8_t c;
        do { c = m8(d++); m8(map + (c >> 3)) |= (uint8_t)(1u << (c & 7)); } while (c);
        p = str ? str : m32(ptd + 0x18);
        while (has(m8(p)) && m8(p)) p++;                    /* skip delimiters */
        tok = p;
        for (; m8(p); p++)
            if (has(m8(p))) { m8(p) = 0; p++; break; }
        m32(ptd + 0x18) = p;
        g_edx = p;
    }
    ret(tok != p ? tok : 0, 0);
    avpe_verify_exit(0x00147BC9);
}


/* 0x00148828  malloc(n) (cdecl): _nh_malloc(n, the new-handler mode at 0x285320). */
void sub_00148828(void)
{
    avpe_verify_enter(0x00148828);
    const uint32_t n = arg(0), mode = m32(0x00285320);
    const uint32_t r = gcall_at(0x00148837, 0x001487FC, 0, {n, mode});
    g_ecx = mode;
    ret(r, 0);
    avpe_verify_exit(0x00148828);
}

/* 0x0014AEAB  calloc(n, size) (cdecl): n * size bytes (no overflow check, as the original),
 * at least 1, rounded up to 16 when the heap mode at 0x310660 is 3, from the process heap
 * with HEAP_ZERO_MEMORY; requests above 0xFFFFFFE0 fail at once. On failure, while a new
 * handler mode is set (0x285320), _callnewh (0x14AC79) and retry. */
void sub_0014AEAB(void)
{
    avpe_verify_enter(0x0014AEAB);
    uint32_t sz = arg(0) * arg(1);
    if (!sz) sz = 1;
    uint32_t p;
    {
        GuestPush saves{g_esi};
        for (;;) {
            p = 0;
            if (sz <= 0xFFFFFFE0u) {
                if (m32(0x00310660) == 3) sz = (sz + 0xF) & 0xFFFFFFF0u;
                g_esp -= 8; m32(g_esp + 4) = sz; m32(g_esp) = 8;      /* push esi; push 8; call GetProcessHeap */
                const uint32_t heap = gcall_at(0x0014AED8, 0x00143F23, 0, {}, regs().set(ESI, sz));
                g_esp -= 4; m32(g_esp) = heap;                          /* push eax; call HeapAlloc (pops 12) */
                p = gcall_at(0x0014AEDE, 0x00145432, 12, {}, regs().set(ESI, sz));
                if (p) break;
            }
            if (!m32(0x00285320)) break;
            const uint32_t again = gcall_at(0x0014AEF1, 0x0014AC79, 0, {sz}, regs().set(ESI, sz));
            g_ecx = sz;
            if (!again) { p = 0; break; }
        }
    }
    ret(p, 0);
    avpe_verify_exit(0x0014AEAB);
}


/* 0x0014F7E4  _CIpow: st(1) ** st(0) in st(0), with x = st(1), y = st(0); the core is
 * 0x14F808 (eax = y's high word, x and y as doubles on the stack). Written from the binary,
 * with the FPU modelled as the translated code models it (fnsave/frstor around the C special
 * case handler are no-ops there, so they are here):
 *   y NaN: x + y, eax 1 (quiet) or 7 (signalling), via the error path;
 *   x NaN: likewise; a signalling NaN y also gives 7;
 *   x or y infinite (the rest): the C handler 0x15188C(x, y, &result); nonzero -> error 1;
 *   x = +-0: 1 when y = 0; else 0 or, for y < 0, infinity (error 2), negative when x is -0
 *            and y an odd integer (0x14F9CD: cl 0 not an integer, 1 odd, 2 even);
 *   x < 0: |x| ** y, negated for odd integer y; NaN (error 1) for non-integer y;
 *   else 2^(y log2 x) (fyl2x, then 0x14FC54: f2xm1 of the fraction and fscale by the rounded
 *   integer part), checked by 0x14FD3D: a result with a zero or all-ones exponent is rescaled
 *   by 2^+-1536 and reported (4 underflow, 3 overflow) unless still in range.
 * Errors go to 0x14FC00 (_87except: errno, _matherr) unless 0x2852F4 is set; the control word
 * is restored on the way out. */
namespace {
struct Pow {
    uint32_t E, slot, xhi, xlo, yhi, ylo, eax, ecx;
    double x, y;
    void fldx(uint32_t ra, bool &special)                   /* call 0x14FC99 on x */
    {
        m32(slot - 4) = ra;
        if ((xhi & 0x7FF00000u) != 0x7FF00000u) { fpush(x); eax = xhi & 0x7FF00000u; special = false; return; }
        const uint32_t t = slot - 0xE;                      /* x widened to 80 bits on the stack */
        m32(t + 6) = xhi | 0x7FFF0000u;
        m32(t + 4) = (xhi << 11) | (xlo >> 21);
        m32(t) = xlo << 11;
        fpush(recomp_ld80(t));
        eax = xhi; special = true;
    }
    void fcmp_sw()                                          /* fcom...; fnstsw ax (the model's status word) */
    {
        g_fp_cmp = RECOMP_FCMP(st(0), st(1)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp);
    }
    void fnstsw() { eax = (eax & 0xFFFF0000u) | (uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); }
    uint8_t int_kind()                                      /* 0x14F9CD on st(0): consumes it */
    {
        fpush(st(0));
        g_fp_stack[g_fp_top] = recomp_frndint(st(0), g_fp_control_word);
        fcmp_sw(); const bool eq = st(0) == st(1); fpop();  /* fcomp st(1) */
        fnstsw();
        if (!eq) { fpop(); return 0; }
        g_fp_stack[g_fp_top] = RECOMP_FP_PC(st(0) * 0.5);
        fpush(st(0));
        g_fp_stack[g_fp_top] = recomp_frndint(st(0), g_fp_control_word);
        fcmp_sw(); const bool eq2 = st(0) == st(1); fpop(); fpop();   /* fcompp */
        fnstsw();
        return eq2 ? 2 : 1;
    }
    void faddp() { g_fp_stack[(g_fp_top + 1) & 7] = RECOMP_FP_PC(st(1) + st(0)); fpop(); }
    void plain_tail()                                       /* 0x14FCF2 */
    {
        if (m16(slot) != 0x27F) g_fp_control_word = m16(slot);
    }
    void error_tail(uint32_t ra)                            /* 0x14F880 / 0x14FD76: _87except via 0x14FC00 */
    {
        if (m32(0x002852F4) != 0) { plain_tail(); return; }
        ecx = 0x0026A6C0;
        g_esp = slot;
        eax = gcall_at(ra, 0x0014FC00, 0, {}, regs().set(EAX, eax).set(ECX, ecx).set(EDX, 0x1D));
        ecx = g_ecx;
    }
    void power()                                            /* 0x14F855: fyl2x; 0x14FC54 */
    {
        g_fp_stack[(g_fp_top + 1) & 7] = st(1) * log2(st(0)); fpop();
        m32(slot - 4) = 0x0014F85C;
        fpush(st(0));
        g_fp_stack[g_fp_top] = recomp_frndint(st(0), g_fp_control_word);
        g_fp_stack[(g_fp_top + 1) & 7] = RECOMP_FP_PC(st(0) - st(1));
        { const double a = st(0); g_fp_stack[g_fp_top] = st(1); g_fp_stack[(g_fp_top + 1) & 7] = a; }
        g_fp_stack[g_fp_top] = -st(0);
        g_fp_stack[g_fp_top] = exp2(st(0)) - 1.0;
        fpush(1.0); faddp();
        g_fp_stack[g_fp_top] = ldexp(st(0), (int)st(1));
        g_fp_stack[(g_fp_top + 1) & 7] = st(0); fpop();
        if ((uint8_t)ecx == 1) g_fp_stack[g_fp_top] = -st(0);
        if (m32(0x002852F4) != 0) { plain_tail(); return; }
        ecx = 0x0026A6C0;                                   /* 0x14FD3D */
        const double r = st(0);
        std::memcpy((void *)XBOX_PTR(slot - 8), &r, 8);
        const uint32_t e = m32(slot - 4) & 0x7FF00000u;
        if (e == 0 || e == 0x7FF00000u) {
            const bool under = e == 0;
            fpush(under ? 1536.0 : -1536.0);
            { const double a = st(0); g_fp_stack[g_fp_top] = st(1); g_fp_stack[(g_fp_top + 1) & 7] = a; }
            g_fp_stack[g_fp_top] = ldexp(st(0), (int)st(1));
            g_fp_stack[(g_fp_top + 1) & 7] = st(0); fpop();
            const double a = std::fabs(st(0));
            eax = under ? 4 : 3;
            if (under ? !(a >= 2.2250738585072014e-308) : !(a <= 1.7976931348623157e+308))
                g_fp_stack[g_fp_top] = RECOMP_FP_PC(st(0) * (under ? 0.0 : INFINITY));
            error_tail(0x0014FD87);
            return;
        }
        const uint16_t saved = m16(slot);
        if (saved == 0x27F) eax = e | 0x27F;
        else { eax = e | (saved & 0x20); g_fp_control_word = saved; }
    }
};
} // namespace

void sub_0014F7E4(void)
{
    avpe_verify_enter(0x0014F7E4);
    Pow p;
    p.E = g_esp;
    const uint32_t E = p.E;
    p.y = st(0); p.x = st(1);
    g_fp_stack[g_fp_top] = p.x; g_fp_stack[(g_fp_top + 1) & 7] = p.y;              /* fxch */
    std::memcpy((void *)XBOX_PTR(E - 0x14), &p.x, 8);                               /* fstp qword [esp] */
    fpop();
    std::memcpy((void *)XBOX_PTR(E - 0xC), &p.y, 8);                                /* fst qword [esp+8] */
    p.xlo = m32(E - 0x14); p.xhi = m32(E - 0x10); p.ylo = m32(E - 0xC); p.yhi = m32(E - 8);
    p.slot = E - 0x1C;
    const uint32_t slot = p.slot;
    m32(E - 0x18) = 0x0014F7FB;                                                     /* call 0x14F808 */
    p.ecx = p.yhi;
    m32(slot) = p.yhi;                                                              /* push eax; fnstcw */
    m16(slot) = g_fp_control_word;
    if (m16(slot) != 0x27F) {                                                       /* 0x14FC69 */
        m32(slot - 4) = 0x0014F81C;
        g_edx = (m32(slot) & 0x300) | 0x7F;
        m16(slot + 2) = (uint16_t)g_edx;
        g_fp_control_word = (uint16_t)g_edx;
    }
    p.ecx &= 0x7FF00000u;
    p.eax = p.yhi;
    bool special = false;
    enum { NORMAL, L8E5, ERR, DONE } go = NORMAL;
    if (p.ecx == 0x7FF00000u) {                                                     /* y infinite or NaN */
        p.ecx = 0;
        if ((p.yhi & 0xFFFFF) | p.ylo) {                                            /* NaN */
            p.fldx(0x0014F8A8, special);
            if (m8(E - 0xC + 6) & 8) { p.faddp(); p.eax = 1; go = ERR; }
            else { p.ecx = 1; go = L8E5; }
        } else {
            p.fldx(0x0014F8E5, special);
            go = L8E5;
        }
    } else {
        p.fldx(0x0014F837, special);
        if (special) { p.ecx = 0; go = L8E5; }
        else if (!(p.eax & 0x7FF00000u) && !((p.xhi & 0xFFFFF) | p.xlo)) {          /* x = +-0 */
            fpop();
            if (!((p.yhi & 0x7FFFFFFF) | p.ylo)) { p.eax = 0; fpop(); fpush(1.0); p.plain_tail(); go = DONE; }
            else {
                p.eax = (p.yhi & 0x7FFFFFFF) | p.ylo;
                m32(slot - 4) = 0x0014F967;
                const uint8_t cl = p.int_kind();
                p.ecx = (p.ecx & 0xFFFF0000u) | ((uint32_t)(p.xhi >> 31) << 8) | cl;
                const bool neg = (p.xhi >> 31) & cl;
                if (p.yhi & 0x80000000u) {
                    fpush(recomp_ld80(0x0026A76C));
                    if (neg) g_fp_stack[g_fp_top] = -st(0);
                    p.eax = 2; go = ERR;
                } else {
                    fpush(0.0);
                    if (neg) g_fp_stack[g_fp_top] = -st(0);
                    p.plain_tail(); go = DONE;
                }
            }
        } else {
            if (!(p.eax & 0x7FF00000u)) p.eax = (p.xhi & 0xFFFFF) | p.xlo;                 /* a denormal x (0x14F93E) */
            p.ecx = (p.ecx & ~0xFFu) | ((p.xhi >> 24) & 0x80);
            if (p.ecx & 0x80) {                                                     /* x < 0 */
                fpush(st(1));
                m32(slot - 4) = 0x0014F9AF;
                const uint8_t cl = p.int_kind();
                p.ecx = (p.ecx & ~0xFFu) | cl;
                g_fp_stack[g_fp_top] = -st(0);
                if (!cl) { fpop(); fpop(); fpush(recomp_ld80(0x0026A6C4)); p.eax = 1; go = ERR; }
            }
            if (go == NORMAL) { p.power(); go = DONE; }
        }
    }
    if (go == L8E5) {
        p.eax = p.xhi;
        const uint32_t m = p.xhi & 0xFFFFF;
        if ((p.xhi & 0x7FF00000u) == 0x7FF00000u && (m | p.xlo)) {                 /* x NaN */
            p.faddp(); p.eax = (m8(E - 0x14 + 6) & 8) ? 1 : 7; go = ERR;
        } else if (p.ecx) {
            p.faddp(); p.eax = 7; go = ERR;
        } else {                                                                    /* 0x14F907: the C handler */
            const uint32_t buf = slot - 0x74;
            m32(slot - 0x78) = buf;
            const double a = st(0); fpop(); const double b = st(0); fpop();
            std::memcpy((void *)XBOX_PTR(slot - 0x88), &a, 8);
            std::memcpy((void *)XBOX_PTR(slot - 0x80), &b, 8);
            g_esp = slot - 0x88;
            const uint32_t r = gcall_at(0x0014F920, 0x0015188C, 0, {}, regs().set(ECX, buf));
            g_esp = slot;
            double res; std::memcpy(&res, (const void *)XBOX_PTR(buf), 8);
            fpush(res);
            p.ecx = buf;
            if (r == 0) { p.eax = 0; p.plain_tail(); go = DONE; }
            else { p.eax = 1; go = ERR; }
        }
    }
    if (go == ERR) p.error_tail(0x0014F89D);
    g_ecx = p.ecx;
    g_edx = m32(slot);                                                              /* pop edx */
    g_eax = p.eax;
    g_esp = E + 4;                                                                  /* add esp, 0x14; ret */
    avpe_verify_exit(0x0014F7E4);
}


/* 0x00147A23  floor(x) (cdecl, x a double on the stack; result in st(0)): with the control
 * word switched by _ctrlfp (0x14A250) to the rounding at 0x26846C (round down), x rounded by
 * _frnd (0x14A0EF); the old control word restored. A NaN or infinity goes by _sptype
 * (0x14A12A): infinities (1, 2) come back as they are, a quiet NaN (3) through _handle_qnan1
 * (0x149FFC), anything else through _except1 (0x14A04F, invalid) with x + 1.0. An inexact
 * result is reported through _except1 (precision) only when the old control word unmasks the
 * precision exception. The two locals start as ecx (push ecx; push ecx). */
void sub_00147A23(void)
{
    avpe_verify_enter(0x00147A23);
    const uint32_t a0 = g_esp + 4;
    double x; std::memcpy(&x, (const void *)XBOX_PTR(a0), 8);
    const uint16_t xw = m16(a0 + 6);
    uint32_t eax;
    {
        EbpFrame f(8);
        const uint32_t loc = f.ebp - 8;
        m32(loc + 4) = g_ecx; m32(loc) = g_ecx;
        GuestPush saves{g_ebx, g_esi};
        const uint32_t old = gcall_at(0x00147A3B, 0x0014A250, 0, {m32(0x0026846C), 0xFFFF}, regs().set(ESI, 0xFFFF));
        g_ecx = 0xFFFF;
        const Regs rr = regs().set(EBX, old).set(ESI, 0xFFFF);
        auto put = [](uint32_t a, double v) { std::memcpy((void *)XBOX_PTR(a), &v, 8); };
        g_esp -= 8; put(g_esp, x);                          /* push ecx; push ecx; fld x; fstp qword [esp] */
        if ((xw & 0x7FF0) == 0x7FF0) {
            const int32_t k = (int32_t)gcall_at(0x00147A59, 0x0014A12A, 0, {}, rr);
            g_esp += 8;
            if (k > 0 && k <= 2) {
                eax = gcall_at(0x00147A85, 0x0014A250, 0, {old, 0xFFFF}, rr);
                fpush(x);
            } else if (k == 3) {                            /* push ebx; push ecx; push ecx; fstp [esp]; push 0xB */
                g_esp -= 4; m32(g_esp) = old;
                g_esp -= 8; put(g_esp, x);
                g_esp -= 4; m32(g_esp) = 0xB;
                eax = gcall_at(0x00147A79, 0x00149FFC, 0, {}, rr);
                g_esp += 0x10;
            } else {                                        /* push ebx; sub esp, 0x10: x, x + 1.0; push 0xB; push 8 */
                g_esp -= 4; m32(g_esp) = old;
                g_esp -= 0x10; put(g_esp + 8, RECOMP_FP_PC(x + 1.0)); put(g_esp, x);
                g_esp -= 8; m32(g_esp + 4) = 0xB; m32(g_esp) = 8;
                eax = gcall_at(0x00147AEF, 0x0014A04F, 0, {}, rr);
                g_esp += 0x1C;
            }
        } else {
            gcall_at(0x00147AAE, 0x0014A0EF, 0, {}, rr);
            const double r = st(0); fpop();
            put(loc, r);                                    /* fstp [ebp-8] */
            g_esp += 8;
            fpush(x); fpush(r);                             /* fld x; fld r; fucompp; fnstsw ax */
            g_fp_cmp = RECOMP_FCMP(st(0), st(1)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp);
            fpop(); fpop();
            const uint16_t c = g_fp_cc & 0x4400;
            if (c == 0x4000 || c == 0x0400 || (old & 0x20)) {   /* test ah, 0x44: odd parity (equal) or masked */
                eax = gcall_at(0x00147AC9, 0x0014A250, 0, {old, 0xFFFF}, rr);
                fpush(r);
            } else {                                        /* push ebx; sub esp, 0x10: x, r; push 0xB; push 0x10 */
                g_esp -= 4; m32(g_esp) = old;
                g_esp -= 0x10; put(g_esp + 8, r); put(g_esp, x);
                g_esp -= 8; m32(g_esp + 4) = 0xB; m32(g_esp) = 0x10;
                eax = gcall_at(0x00147AEF, 0x0014A04F, 0, {}, rr);
                g_esp += 0x1C;
            }
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x00147A23);
}


/* 0x001488BE  modf(x, ip) (cdecl, x a double on the stack; fraction in st(0), integer part to
 * *ip): rounded toward zero by _frnd (0x14A0EF) under the control word at 0x268480 (set by
 * _ctrlfp 0x14A250 and restored); the fraction x - ip, given x's sign when it is zero. NaN and
 * infinity by _sptype (0x14A12A): infinity gives *ip = x and a zero of x's sign (_copysign
 * 0x14AD19); a quiet NaN goes through _handle_qnan1 (0x149FFC) with *ip = x; anything else
 * through _except1 (0x14A04F) with *ip = x + 1.0. The fraction is kept in x's argument slot. */
void sub_001488BE(void)
{
    avpe_verify_enter(0x001488BE);
    const uint32_t a0 = g_esp + 4, ip = arg(2);
    double x; std::memcpy(&x, (const void *)XBOX_PTR(a0), 8);
    const uint32_t w = m32(a0 + 6);                         /* mov edi, [ebp+0xE] */
    uint32_t eax;
    auto put = [](uint32_t a, double v) { std::memcpy((void *)XBOX_PTR(a), &v, 8); };
    {
        GuestPush fr{g_ebp};                                /* push ebp; mov ebp, esp */
        const uint32_t ebp = g_esp;
        g_ebp = ebp; g_seh_ebp = ebp;
        GuestPush saves{g_ebx, g_esi, g_edi};
        const uint32_t old = gcall_at(0x001488CD, 0x0014A250, 0, {0, 0});
        gcall_at(0x001488E0, 0x0014A250, 0, {m32(0x00268480), 0xFFFF}, regs().set(ESI, 0xFFFF).set(EBX, old));
        const Regs rr = regs().set(EBX, old).set(ESI, 0xFFFF).set(EDI, w);
        g_esp -= 8;                                         /* push ecx; push ecx */
        if ((w & 0x7FF0) == 0x7FF0) {
            put(ip, MEMD(0x002686A0));                      /* *ip = the NaN at 0x2686A0 */
            put(g_esp, x);
            const Regs ri = regs().set(EBX, old).set(ESI, 0xFFFF).set(EDI, ip);
            const int32_t k = (int32_t)gcall_at(0x0014890E, 0x0014A12A, 0, {}, ri);
            g_esp += 8;
            if (k > 0 && k <= 2) {                          /* infinity */
                g_esp -= 0x10;
                put(ip, x);
                put(g_esp + 8, x); put(g_esp, 0.0);
                gcall_at(0x00148954, 0x0014AD19, 0, {}, ri);
                const double z = st(0); fpop();
                put(a0, z);
                g_esp -= 8; m32(g_esp + 4) = 0xFFFF; m32(g_esp) = old;
                eax = gcall_at(0x0014895E, 0x0014A250, 0, {}, ri);
                g_esp += 0x18;
                fpush(z);
            } else if (k == 3) {                            /* quiet NaN */
                g_esp -= 4; m32(g_esp) = old;
                put(ip, x);
                g_esp -= 8; put(g_esp, x);
                g_esp -= 4; m32(g_esp) = 0x1C;
                eax = gcall_at(0x00148933, 0x00149FFC, 0, {}, ri);
                g_esp += 0x10;
            } else {
                g_esp -= 4; m32(g_esp) = old;
                const double q = RECOMP_FP_PC(x + 1.0);
                g_esp -= 0x10;
                put(ip, q); put(g_esp + 8, q); put(g_esp, x);
                g_esp -= 8; m32(g_esp + 4) = 0x1C; m32(g_esp) = 8;
                eax = gcall_at(0x00148985, 0x0014A04F, 0, {}, ri);
                g_esp += 0x1C;
            }
        } else {
            put(g_esp, x);
            gcall_at(0x00148995, 0x0014A0EF, 0, {}, rr);
            const double r = st(0);
            put(ip, r);
            g_esp += 8;
            fpush(x);
            g_fp_stack[g_fp_top] = RECOMP_FP_PC(st(0) - st(1));   /* fsub st(1) */
            const double fr = st(0); fpop(); fpop();
            put(a0, fr);
            fpush(0.0); fpush(fr);                          /* fld 0.0; fld frac; fucompp */
            g_fp_cmp = RECOMP_FCMP(st(0), st(1)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp);
            fpop(); fpop();
            const uint16_t c = g_fp_cc & 0x4400;
            if (c == 0x4000 || c == 0x0400) m16(a0 + 6) |= (uint16_t)(w & 0x8000);
            eax = gcall_at(0x001489CA, 0x0014A250, 0, {old, 0xFFFF}, rr);
            fpush(MEMD(a0));
        }
        g_ebp = ebp;
    }
    ret(eax, 0);
    avpe_verify_exit(0x001488BE);
}


/* 0x00151FB2  _CIfmod: fmod(st(1), st(0)) in st(0), through the C runtime's two-argument
 * dispatcher 0x1513B0 with the "fmod" table at 0x2850C8:
 *   0x1513B0  frame of 0x2D0 bytes; the caller's control word at [ebp-0xA4]; unless 0x268D00
 *             is set, x and y copied into the exception record (arg1 [ebp-0x86], arg2 [-0x7E]);
 *   0x14FA9B  control word 0x133F, both operands classified by fxam (normal 0, zero 4, NaN 8,
 *             infinity 12 through the xlat table 0x26A6E0), jump through the table entry
 *             y-class / 4 + x-class: normal/normal is the fprem loop 0x151FBC, x = 0 gives 0
 *             (0x14FB38), y = 0 or an infinity gives NaN with error 1 (0x14FBDA), NaNs are
 *             passed on (0x14FB71 / 0x14FB73 / 0x14FB9B: error 7 for a quiet NaN, else 1);
 *   0x15147A  unless 0x2852F4 is set: an error code at [ebp-0x90] goes to _87except's handler
 *             0x1519DE with the exception record; the control word is restored.
 * The FPU is modelled as the translated code models it (fprem as one fmod; the 80-bit NaN round
 * trip keeps only a quiet NaN). */
void sub_00151FB2(void)
{
    avpe_verify_enter(0x00151FB2);
    const uint32_t E = g_esp, ebp = E - 4, tbl = 0x002850C8;
    m32(ebp) = g_ebp;                                       /* push ebp; mov ebp, esp; add esp, -0x2D0; push ebx */
    g_ebp = ebp; g_seh_ebp = ebp;
    m32(ebp - 0x2D4) = g_ebx;
    g_esp = ebp - 0x2D4;
    const uint32_t ebx0 = g_ebx;
    m16(ebp - 0xA4) = g_fp_control_word;
    auto putd = [](uint32_t a, double v) { std::memcpy((void *)XBOX_PTR(a), &v, 8); };
    if (m32(0x00268D00) == 0) { putd(ebp - 0x86, st(1)); putd(ebp - 0x7E, st(0)); }
    /* 0x14FA9B (call: returns to 0x1513D0 through the table target) */
    m32(g_esp - 4) = 0x001513D0;
    const uint16_t ncw = m8(tbl + 0xE) == 5 ? (uint16_t)(((m16(ebp - 0xA4) | 0x200) & 0xFEFF & 0xFF00) | 0x3F) : 0x133F;
    m16(ebp - 0xA2) = ncw;
    g_fp_control_word = ncw;
    const uint16_t sw0 = (uint16_t)(((g_fp_top & 7u) << 11) | recomp_fxam(st(0)));
    m32(ebp - 0x94) = tbl;
    m8(ebp - 0x90) = 0;
    const uint16_t sw1 = (uint16_t)(((g_fp_top & 7u) << 11) | recomp_fxam(st(1)));
    m16(ebp - 0xA0) = sw1;
    g_fp_cc = recomp_fxam(st(1));
    auto cls = [](uint8_t hb) -> uint8_t {                  /* shl 1; sar 1; rol 1 */
        int8_t t = (int8_t)(uint8_t)(hb << 1); t >>= 1; uint8_t u = (uint8_t)t; return (uint8_t)((u << 1) | (u >> 7));
    };
    const uint8_t cl = cls((uint8_t)(sw0 >> 8)), ch = cls((uint8_t)(sw1 >> 8));
    const uint8_t ah = m8(0x0026A6E0 + (ch & 0xF)), al = m8(0x0026A6E0 + (cl & 0xF));
    const uint32_t idx = (uint32_t)(int32_t)(int8_t)(uint8_t)(al | (uint8_t)(ah << 2));
    uint32_t ecx = ((g_ecx & 0xFFFF0000u) | ((uint32_t)ch << 8) | cl) & 0x404;
    uint32_t eax = idx;
    const uint32_t target = m32(tbl + idx + 0x10);
    auto nan_pass = [&](void) {                             /* fstp/fld xword [ebp-0x9E]; quiet bit -> 7 else 1 */
        const double v = st(0); fpop();
        recomp_st80(ebp - 0x9E, v);
        fpush(recomp_ld80(ebp - 0x9E));
        m8(ebp - 0x90) = (m8(ebp - 0x97) & 0x40) ? 7 : 1;
    };
    switch (target) {
    case 0x00151FBC: {                                      /* fxch; fprem; fstp st(1) */
        const double a = st(0); g_fp_stack[g_fp_top] = st(1); g_fp_stack[(g_fp_top + 1) & 7] = a;
        g_fp_stack[g_fp_top] = fmod(st(0), st(1));
        eax = (eax & 0xFFFF0000u) | (uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc);
        g_fp_stack[(g_fp_top + 1) & 7] = st(0); fpop();
        break;
    }
    case 0x0014FB38: fpop(); fpop(); fpush(0.0); break;
    case 0x0014FB71: { const double a = st(0); g_fp_stack[g_fp_top] = st(1); g_fp_stack[(g_fp_top + 1) & 7] = a; }
        /* fall through */
    case 0x0014FB73: nan_pass(); g_fp_stack[(g_fp_top + 1) & 7] = RECOMP_FP_PC(st(1) + st(0)); fpop(); break;
    case 0x0014FB9B:
        nan_pass();
        if (m8(ebp - 0x90) == 7) {
            const double a = st(0); g_fp_stack[g_fp_top] = st(1); g_fp_stack[(g_fp_top + 1) & 7] = a;
            nan_pass();
        } else m8(ebp - 0x90) = 1;
        g_fp_stack[(g_fp_top + 1) & 7] = RECOMP_FP_PC(st(1) + st(0)); fpop();
        break;
    default:                                                /* 0x14FBDA: NaN, error 1 */
        fpop(); fpop();
        fpush(recomp_ld80(0x0026A6C4));
        if ((int8_t)m8(ebp - 0x90) <= 0) m8(ebp - 0x90) = 1;
        break;
    }
    m8(ebp - 0x2C8) |= 3;                                   /* 0x1513D0 */
    m32(g_esp - 4) = 0x001513DC;                            /* call 0x15147A */
    if (m32(0x002852F4) == 0) {
        putd(ebp - 0x2D0, st(0));
        const int8_t code = (int8_t)m8(ebp - 0x90);
        int32_t report = 0;
        if (code == 0 || code == -1 || code == -2) {
            const uint16_t ex = m16(ebp - 0x2CA) & 0x7FF0;
            const bool over = code != 0 && ex == 0x7FF0, under = code == -2 && ex == 0;
            if (over || under) {
                fpush(under ? 1536.0 : -1536.0);
                { const double a = st(0); g_fp_stack[g_fp_top] = st(1); g_fp_stack[(g_fp_top + 1) & 7] = a; }
                g_fp_stack[g_fp_top] = ldexp(st(0), (int)st(1));
                g_fp_stack[(g_fp_top + 1) & 7] = st(0); fpop();
                const double a = std::fabs(st(0));
                if (under ? !(a >= 2.2250738585072014e-308) : !(a <= 1.7976931348623157e+308))
                    g_fp_stack[g_fp_top] = RECOMP_FP_PC(st(0) * (under ? 0.0 : INFINITY));
                report = under ? 4 : 3;
            } else {
                eax = (eax & 0xFFFF0000u) | (m16(ebp - 0xA4) & 0x20);       /* 0x1514AD: no precision flag in the model */
            }
        } else {
            report = code;
        }
        if (report) {                                       /* 0x15155F */
            m32(ebp - 0x8E) = (uint32_t)report;
            m32(ebp - 0x2DC) = g_esi; m32(ebp - 0x2E0) = g_edi;   /* push esi; push edi (below the return address) */
            m32(ebp - 0x8A) = tbl + 1;
            const double r = st(0); fpop();
            putd(ebp - 0x76, r);
            g_esp = ebp - 0x2E0;
            eax = gcall_at(0x001515B4, 0x001519DE, 0, {(uint32_t)(int32_t)(int8_t)m8(tbl + 0xE), ebp - 0x8E, ebp - 0xA4},
                           regs().set(EBX, tbl));
            g_esp = ebp - 0x2D4;
            double v; std::memcpy(&v, (const void *)XBOX_PTR(ebp - 0x76), 8);
            fpush(v);
        }
    }
    g_fp_control_word = m16(ebp - 0xA4);                    /* 0x1514D2: fldcw */
    g_ebx = ebx0;
    g_eax = eax; g_ecx = ecx; g_edx = tbl;
    g_esp = E + 4;                                          /* pop ebx; leave; ret */
    avpe_verify_exit(0x00151FB2);
}


/* 0x00147EA0  _chkstk / _alloca_probe: moves esp down by eax bytes (a large frame), touching
 * each page on the way, and returns to the caller with eax = the return address. The return
 * address is copied to the new stack top (push eax; ret), and for 4 KB or more ecx is saved
 * just below the return address and restored. */
void sub_00147EA0(void)
{
    avpe_verify_enter(0x00147EA0);
    const uint32_t E = g_esp, n = g_eax, ra = m32(E);
    if (n == 0) { ret(g_eax, 0); avpe_verify_exit(0x00147EA0); return; }
    if (n >= 0x1000) m32(E - 4) = g_ecx;                    /* push ecx (restored after) */
    const uint32_t top = E + 4 - n;
    m32(top - 4) = ra;                                      /* push eax (the return address); ret */
    g_esp = top - 4;
    ret(ra, 0);
    avpe_verify_exit(0x00147EA0);
}


/* 0x0014B032  _setmbcp(codepage) (cdecl): under the multibyte lock (13), select a code page
 * (-4: the one at 0x285314, and 0x28532C is set) unless it is already the current one
 * (0x310524). The new tables are built by 0x14AF23 into the current info block (0x310404) if
 * nobody references it, else into a fresh 0x220-byte block, which then gets a copy of the code
 * page, LCID, ismbcodepage, the 5 lead-byte ranges, _mbctype (0x101) and _mbcasemap (0x100)
 * and becomes current. 0 on success, -1 on failure (the fresh block is then freed). The
 * original's SEH frame (_SEH_prolog with scope table 0x2059E8, locals 0x14; the __finally at
 * 0x14B14A unlocks) is laid out and linked into fs:[0] as in dynamic_cast above. */
void sub_0014B032(void)
{
    avpe_verify_enter(0x0014B032);
    uint32_t cp = arg(0);
    const uint32_t E = g_esp, ebp = E - 4, fs0 = m32(g_fs_base);
    m32(E - 4) = g_seh_ebp;                                 /* _SEH_prolog (the inherited frame pointer) */
    m32(E - 8) = 0xFFFFFFFFu;
    m32(E - 0xC) = 0x002059E8;
    m32(E - 0x10) = 0x00147F78;
    m32(E - 0x14) = fs0;
    m32(E - 0x2C) = g_ebx; m32(E - 0x30) = g_esi; m32(E - 0x34) = g_edi;
    m32(ebp - 0x18) = E - 0x34;
    m32(g_fs_base) = E - 0x14;
    g_esp = E - 0x34;
    g_ebp = m32(E - 4); g_seh_ebp = ebp;                    /* g_ebp follows at the first call */
    m32(ebp - 0x20) = 0xFFFFFFFFu;
    g_ebp = ebp; g_seh_ebp = ebp;
    gcall_at(0x0014B049, 0x00148AF8, 0, {0xD});             /* _lock(_MB_CP_LOCK) */
    m32(ebp - 4) = 0;                                       /* __try */
    m32(0x0028532C) = 0;
    if (cp == 0xFFFFFFFCu) { m32(0x0028532C) = 1; cp = m32(0x00285314); }
    m32(ebp + 8) = cp;
    uint32_t esi = g_esi;
    if (cp == m32(0x00310524)) {
        m32(ebp - 0x20) = 0;
    } else {
        esi = m32(0x00310404);
        m32(ebp - 0x24) = esi;
        if (!esi || m32(esi)) {
            g_ebp = ebp; g_seh_ebp = ebp;
            esi = gcall_at(0x0014B097, 0x00148828, 0, {0x220}, regs().set(EBX, 0).set(ESI, esi).set(EDI, cp));
            m32(ebp - 0x24) = esi;
        }
        if (esi) {
            g_ebp = ebp; g_seh_ebp = ebp;
            const uint32_t rc = gcall_at(0x0014B0A7, 0x0014AF23, 0, {cp}, regs().set(EBX, 0).set(ESI, esi).set(EDI, cp));
            m32(ebp - 0x20) = rc;
            if (!rc) {
                m32(esi) = 0;
                m32(esi + 4) = m32(0x00310524);
                m32(esi + 8) = m32(0x00310408);
                m32(esi + 0xC) = m32(0x00310400);
                for (uint32_t i = 0; i < 5; i++) m16(esi + 0x10 + 2 * i) = m16(0x00310540 + 2 * i);
                for (uint32_t i = 0; i < 0x101; i++) m8(esi + 0x1C + i) = m8(0x00310420 + i);
                for (uint32_t i = 0; i < 0x100; i++) m8(esi + 0x11D + i) = m8(0x00310560 + i);
                m32(ebp - 0x1C) = 0x100;                    /* the last loop's counter */
                m32(0x00310404) = esi;
            }
        }
        if (m32(ebp - 0x20) == 0xFFFFFFFFu && esi != m32(0x00310404)) {
            g_ebp = ebp; g_seh_ebp = ebp;
            gcall_at(0x0014B132, 0x0014883A, 0, {esi}, regs().set(EBX, 0).set(ESI, esi).set(EDI, cp));
        }
    }
    m32(ebp - 4) = 0xFFFFFFFFu;
    g_ebp = ebp; g_seh_ebp = ebp;
    gcall_at(0x0014B141, 0x0014B14A, 0, {}, regs().set(EBX, 0).set(ESI, esi).set(EDI, cp));   /* __finally: _unlock */
    const uint32_t r = m32(ebp - 0x20);
    m32(g_fs_base) = fs0;                                   /* _SEH_epilog, leaving the frame globals and dead stack as 0x1474DA does */
    g_seh_ebp = m32(E - 4);
    g_ebp = ebp;                                            /* published for the epilog call */
    m32(E - 0x38) = 0x0014B149;
    m32(E - 4) = 0x0014B149;
    g_ecx = 0x0014B149;
    g_esp = E;
    ret(r, 0);
    avpe_verify_exit(0x0014B032);
}

/* 0x001492F1  _output(stream, format, args) (cdecl): the printf engine. A state machine over
 * the format (class table 0x205878, transition table 0x205898; states: normal, %, flag,
 * width, dot, precision, size, type) that writes through write_char 0x149263,
 * write_multi_char 0x149296 and write_string 0x1492BA and returns the character count (-1
 * after a write error). Floating point goes through the conversion pointers at 0x268CD8
 * (_cfltcvt), 0x268CDC (_cropzeros) and 0x268CE4 (_forcdecpt); numbers are built backwards
 * from [ebp-0x51] with the 64-bit divide 0x14B760; wide strings and characters through
 * wctomb 0x14B72C; a precision above 163 for e/f/g borrows a heap buffer.
 *
 * Written register by register: the locals stay in the original's 0x250-byte frame and
 * every call gets the original's eax/ecx/edx/ebx/esi/edi, because the callees push them and
 * the bytes stay on the dead stack. Locals (ebp-): 4 flags, 8 precision, C text, 10 text
 * length (and the radix), 14 characters written, 18 prefix, 1C prefix length, 20 width,
 * 24 text is wide, 28 heap buffer, 2C hex letter offset, 30 no output, 34 state, 38 capital
 * exponent, 3C scratch, 48 the double, 50 wctomb buffer, 250 conversion buffer.
 * Flags: 1 '+', 2 ' ', 4 '-', 8 '0', 0x10 l, 0x20 h, 0x40 signed, 0x80 '#', 0x100 negative,
 * 0x200 force a leading 0 (octal #), 0x800 wide, 0x8000 I64. */
void sub_001492F1(void)
{
    avpe_verify_enter(0x001492F1);
    const uint32_t E = g_esp, ebp = E - 4;
    uint32_t eax = g_eax, ecx = g_ecx, edx = g_edx, ebx = g_ebx, esi = g_esi, edi = g_edi;
    bool z;
#define L(o) m32(ebp - (o))
#define A(o) m32(ebp + (o))
#define BL ((uint8_t)ebx)
#define SETBL(v) (ebx = (ebx & ~0xFFu) | (uint8_t)(v))
#define SETAL(v) (eax = (eax & ~0xFFu) | (uint8_t)(v))
#define SETCL(v) (ecx = (ecx & ~0xFFu) | (uint8_t)(v))
    /* a call with the registers as they stand; eax, ecx, edx come back from the callee */
    auto call = [&](uint32_t ra, uint32_t va, uint32_t pops, std::initializer_list<uint32_t> args) {
        g_ebp = ebp; g_seh_ebp = ebp;                       /* the translated code publishes its frame before every call */
        gcall_at(ra, va, pops, args, regs().set(EAX, eax).set(ECX, ecx).set(EDX, edx).set(EBX, ebx).set(ESI, esi).set(EDI, edi));
        eax = g_eax; ecx = g_ecx; edx = g_edx;
    };
    auto popped = [&](uint32_t n, uint32_t k) { return m32(g_esp - 4 * (n - k)); };   /* argument slot k of n after a cdecl call */

    m32(ebp) = g_ebp;
    g_ebp = ebp; g_seh_ebp = ebp;
    g_esp = E - 0x254;
    eax = A(0xC);
    ecx = 0;
    g_esp -= 4; m32(g_esp) = ebx;
    SETBL(m8(eax));
    L(0x10) = 0; L(0x14) = 0; L(0x28) = 0;
    if (!BL) goto L149A52;
    g_esp -= 4; m32(g_esp) = esi;
    g_esp -= 4; m32(g_esp) = edi;
    edi = eax;
    goto L14931C;
L149319:
    ecx = L(0x34);
L14931C:
    edi++;
    A(0xC) = edi;
    if ((int32_t)L(0x14) < 0) goto L149A50;
    if ((int8_t)BL >= 0x20 && (int8_t)BL <= 0x78) eax = (uint32_t)(int32_t)(int8_t)m8((uint32_t)(int32_t)(int8_t)BL + 0x00205878) & 0xF;
    else eax = 0;
    eax = (uint32_t)((int32_t)(int8_t)m8(ecx + eax * 8 + 0x00205898) >> 4);
    m32(g_esp - 4) = 7;                                     /* push 7; pop ecx */
    ecx = 7;
    L(0x34) = eax;
    if (eax > 7) goto L149A43;
    switch (eax) {
    case 0: goto L1494E3;
    case 1: goto L149365;
    case 2: goto L149382;
    case 3: goto L1493CE;
    case 4: goto L149409;
    case 5: goto L149412;
    case 6: goto L14944A;
    default: goto L14951C;
    }

L149365:                                                    /* '%': a new conversion */
    eax = 0;
    L(8) = 0xFFFFFFFFu;
    L(0x38) = 0; L(0x30) = 0; L(0x20) = 0; L(0x1C) = 0; L(4) = 0; L(0x24) = 0;
    goto L149A43;

L149382:                                                    /* flag */
    eax = (uint32_t)(int32_t)(int8_t)BL;
    eax -= 0x20; if (!eax) { L(4) |= 2; goto L149A43; }
    eax -= 3;    if (!eax) { L(4) |= 0x80; goto L149A43; }
    eax -= 8;    if (!eax) { L(4) |= 1; goto L149A43; }
    eax -= 2;    if (!eax) { L(4) |= 4; goto L149A43; }
    eax -= 3;    if (eax) goto L149A43;
    L(4) |= 8;
    goto L149A43;

L1493CE:                                                    /* width */
    if (BL == '*') {
        A(0x10) += 4;
        eax = A(0x10);
        eax = m32(eax - 4);
        L(0x20) = eax;
        if ((int32_t)eax >= 0) goto L149A43;
        L(4) |= 4;
        L(0x20) = 0u - L(0x20);
        goto L149A43;
    }
    eax = L(0x20);
    ecx = (uint32_t)(int32_t)(int8_t)BL;
    eax = eax * 5;
    eax = ecx + eax * 2 - 0x30;
    L(0x20) = eax;
    goto L149A43;

L149409:                                                    /* '.' */
    L(8) = 0;
    goto L149A43;

L149412:                                                    /* precision */
    if (BL == '*') {
        A(0x10) += 4;
        eax = A(0x10);
        eax = m32(eax - 4);
        L(8) = eax;
        if ((int32_t)eax >= 0) goto L149A43;
        L(8) = 0xFFFFFFFFu;
        goto L149A43;
    }
    eax = L(8);
    ecx = (uint32_t)(int32_t)(int8_t)BL;
    eax = eax * 5;
    eax = ecx + eax * 2 - 0x30;
    L(8) = eax;
    goto L149A43;

L14944A:                                                    /* size */
    if (BL == 'I') {
        SETAL(m8(edi));
        if ((uint8_t)eax == '6' && m8(edi + 1) == '4') { edi += 2; L(4) |= 0x8000; A(0xC) = edi; goto L149A43; }
        if ((uint8_t)eax == '3' && m8(edi + 1) == '2') { edi += 2; L(4) &= ~0x8000u; A(0xC) = edi; goto L149A43; }
        switch ((uint8_t)eax) { case 'd': case 'i': case 'o': case 'u': case 'x': case 'X': goto L149A43; }
        L(0x34) = 0;                                        /* a lone I: an ordinary character */
        goto L1494E3;
    }
    if (BL == 'h') { L(4) |= 0x20; goto L149A43; }
    if (BL == 'l') { L(4) |= 0x10; goto L149A43; }
    if (BL != 'w') goto L149A43;
    L(4) |= 0x800;
    goto L149A43;

L1494E3:                                                    /* an ordinary character (a lead byte takes its trail byte along) */
    ecx = m32(0x00268CF0);
    L(0x24) = 0;
    eax = BL;
    if (m8(ecx + eax * 2 + 1) & 0x80) {
        ecx = A(8);
        esi = ebp - 0x14;
        SETAL(BL);
        call(0x00149504, 0x00149263, 0, {});
        SETBL(m8(edi));
        edi++;
        A(0xC) = edi;
    }
    ecx = A(8);
    esi = ebp - 0x14;
    SETAL(BL);
    call(0x00149517, 0x00149263, 0, {});
    goto L149A43;

L14951C:                                                    /* type */
    eax = (uint32_t)(int32_t)(int8_t)BL;
    if ((int32_t)eax > 0x67) goto L149779;
    if ((int32_t)eax >= 0x65) goto L1495AC;                 /* e f g */
    if ((int32_t)eax > 0x58) goto L14960D;
    if (eax == 0x58) goto L1497F9;                          /* X */
    eax -= 0x43; if (!eax) goto L1495CF;                    /* C */
    eax -= 2;    if (!eax) goto L1495A2;                    /* E */
    eax -= 2;    if (!eax) goto L1495A2;                    /* G */
    eax -= 0xC;  if (eax) goto L149941;
    if (!(m16(ebp - 4) & 0x830)) L(4) |= 0x800;             /* S: wide unless a size said otherwise */
L149562:                                                    /* s */
    ecx = L(8);
    if (ecx == 0xFFFFFFFFu) ecx = 0x7FFFFFFF;
    A(0x10) += 4;
    z = !(m16(ebp - 4) & 0x810);
    eax = A(0x10);
    eax = m32(eax - 4);
    L(0xC) = eax;
    if (z) goto L1497CF;
    if (!eax) L(0xC) = 0x002058FC;                          /* L"(null)" */
    eax = L(0xC);
    L(0x24) = 1;
    goto L1497C1;
L1495A2:
    L(0x38) = 1;
    SETBL(BL + 0x20);
L1495AC:                                                    /* e f g */
    L(4) |= 0x40;
    edi = ebp - 0x250;
    L(0xC) = edi;
    if ((int32_t)L(8) >= 0) goto L1496BC;
    L(8) = 6;
    goto L149703;
L1495CF:
    if (!(m16(ebp - 4) & 0x830)) L(4) |= 0x800;
L1495DB:                                                    /* c */
    A(0x10) += 4;
    z = !(m16(ebp - 4) & 0x810);
    eax = A(0x10);
    if (z) goto L14964C;
    eax = (uint32_t)(int32_t)(int16_t)m16(eax - 4);
    {
        const uint32_t wc = eax;
        eax = ebp - 0x250;
        call(0x001495FB, 0x0014B72C, 0, {ebp - 0x250, wc});
        ecx = popped(2, 1);
    }
    L(0x10) = eax;
    if ((int32_t)eax >= 0) goto L14965C;
    L(0x30) = 1;
    goto L14965C;
L14960D:
    eax -= 0x5A; if (!eax) goto L14966A;                    /* Z */
    eax -= 9;    if (!eax) goto L1495DB;                    /* c */
    eax -= 1;    if (eax) goto L149941;
L14961E:                                                    /* d i */
    L(4) |= 0x40;
L149622:                                                    /* u */
    L(0x10) = 10;
L149629:                                                    /* fetch the integer */
    ebx = L(4);
    esi = 0x8000;
    if (!(esi & ebx)) goto L149869;
    ecx = A(0x10);
    eax = m32(ecx);
    edx = m32(ecx + 4);
    ecx += 8;
    A(0x10) = ecx;
    goto L149891;
L14964C:
    SETAL(m8(eax - 4));
    m8(ebp - 0x250) = (uint8_t)eax;
    L(0x10) = 1;
L14965C:
    eax = ebp - 0x250;
    L(0xC) = eax;
    goto L149941;
L14966A:                                                    /* Z: a counted string (ANSI_STRING / UNICODE_STRING) */
    A(0x10) += 4;
    eax = A(0x10);
    eax = m32(eax - 4);
    if (!eax) goto L1496A5;
    ecx = m32(eax + 4);
    if (!ecx) goto L1496A5;
    z = !(L(4) & 0x800);
    eax = (uint32_t)(int32_t)(int16_t)m16(eax);
    L(0xC) = ecx;
    if (z) goto L14969C;
    edx = (uint32_t)((int32_t)eax >> 31);
    eax -= edx;
    eax = (uint32_t)((int32_t)eax >> 1);
    L(0x24) = 1;
    goto L14993E;
L14969C:
    L(0x24) = 0;
    goto L14993E;
L1496A5:
    eax = 0x002058F4;                                       /* "(null)" */
    L(0xC) = eax;
    edx = eax + 1;
    do { SETCL(m8(eax)); eax++; } while ((uint8_t)ecx);
    goto L149772;
L1496BC:
    if (L(8) != 0) goto L1496CC;
    if (BL != 'g') goto L149703;
    L(8) = 1;
    goto L149703;
L1496CC:
    eax = 0x200;
    if ((int32_t)L(8) > (int32_t)eax) L(8) = eax;
    esi = 0xA3;
    if ((int32_t)L(8) <= (int32_t)esi) goto L149703;
    eax = L(8);
    eax += 0x15D;
    call(0x001496F1, 0x00148828, 0, {eax});
    ecx = popped(1, 0);
    L(0x28) = eax;
    if (!eax) goto L149700;
    L(0xC) = eax;
    edi = eax;
    goto L149703;
L149700:
    L(8) = esi;
L149703:                                                    /* convert the double */
    eax = A(0x10);
    ecx = m32(eax);
    eax += 8;
    A(0x10) = eax;
    eax = m32(eax - 4);
    L(0x44) = eax;
    L(0x48) = ecx;
    eax = ebp - 0x48;
    call(0x0014972C, m32(0x00268CD8), 0, {ebp - 0x48, edi, (uint32_t)(int32_t)(int8_t)BL, L(8), L(0x38)});
    esi = L(4);
    esi &= 0x80;
    if (esi && L(8) == 0) {
        call(0x00149747, m32(0x00268CE4), 0, {edi});       /* '#' with precision 0: keep the point */
        ecx = popped(1, 0);
    }
    if (BL == 'g' && !esi) {
        call(0x00149758, m32(0x00268CDC), 0, {edi});       /* g without '#': drop trailing zeros */
        ecx = popped(1, 0);
    }
    if (m8(edi) == '-') {
        L(4) |= 0x100;
        edi++;
        L(0xC) = edi;
    }
    eax = edi;
    edx = eax + 1;
    do { SETCL(m8(eax)); eax++; } while ((uint8_t)ecx);
L149772:
    eax -= edx;
    goto L14993E;
L149779:
    eax -= 0x69; if (!eax) goto L14961E;                    /* i */
    eax -= 5;    if (!eax) goto L14983F;                    /* n */
    eax -= 1;    if (!eax) goto L149825;                    /* o */
    eax -= 1;    if (!eax) goto L1497F2;                    /* p */
    eax -= 3;    if (!eax) goto L149562;                    /* s */
    eax -= 2;    if (!eax) goto L149622;                    /* u */
    eax -= 3;    if (eax) goto L149941;
    L(0x2C) = 0x27;                                         /* x */
    goto L1497FC;
L1497B8:
    ecx--;
    if (m16(eax) == 0) goto L1497C5;
    eax += 2;
L1497C1:                                                    /* wide string length, at most the precision */
    if (ecx) goto L1497B8;
L1497C5:
    eax -= L(0xC);
    eax = (uint32_t)((int32_t)eax >> 1);
    goto L14993E;
L1497CF:
    if (!eax) L(0xC) = 0x002058F4;
    eax = L(0xC);
    goto L1497E6;
L1497DF:
    ecx--;
    if (m8(eax) == 0) goto L1497EA;
    eax++;
L1497E6:                                                    /* string length, at most the precision */
    if (ecx) goto L1497DF;
L1497EA:
    eax -= L(0xC);
    goto L14993E;
L1497F2:                                                    /* p */
    L(8) = 8;
L1497F9:                                                    /* X: letter offset 7 (ecx from the dispatch) */
    L(0x2C) = ecx;
L1497FC:
    z = !(m8(ebp - 4) & 0x80);
    L(0x10) = 0x10;
    if (z) goto L149629;
    SETAL(m8(ebp - 0x2C));
    SETAL((uint8_t)eax + 0x51);
    m8(ebp - 0x18) = 0x30;
    m8(ebp - 0x17) = (uint8_t)eax;
    L(0x1C) = 2;
    goto L149629;
L149825:                                                    /* o */
    z = !(m8(ebp - 4) & 0x80);
    L(0x10) = 8;
    if (z) goto L149629;
    L(4) |= 0x200;
    goto L149629;
L14983F:                                                    /* n */
    A(0x10) += 4;
    z = !(m8(ebp - 4) & 0x20);
    eax = A(0x10);
    eax = m32(eax - 4);
    if (!z) {
        ecx = (ecx & ~0xFFFFu) | m16(ebp - 0x14);
        m16(eax) = (uint16_t)ecx;
    } else {
        ecx = L(0x14);
        m32(eax) = ecx;
    }
    L(0x30) = 1;
    goto L149A30;
L149869:
    A(0x10) += 4;
    eax = A(0x10);
    if (BL & 0x20) {
        if (BL & 0x40) eax = (uint32_t)(int32_t)(int16_t)m16(eax - 4);
        else eax = m16(eax - 4);
        edx = (uint32_t)((int32_t)eax >> 31);
    } else {
        z = !(BL & 0x40);
        eax = m32(eax - 4);
        if (!z) edx = (uint32_t)((int32_t)eax >> 31);
        else edx = 0;
    }
L149891:
    if ((BL & 0x40) && (int32_t)edx < 0) {                  /* signed and negative */
        const uint32_t borrow = eax != 0;
        eax = 0u - eax;
        edx = 0u - (edx + borrow);
        L(4) |= 0x100;
    }
    z = !(L(4) & esi);
    ebx = eax;
    edi = edx;
    if (z) edi = 0;                                         /* not I64: 32 bits */
    if ((int32_t)L(8) < 0) {
        L(8) = 1;
    } else {
        L(4) &= ~8u;
        eax = 0x200;
        if ((int32_t)L(8) > (int32_t)eax) L(8) = eax;
    }
    eax = ebx;
    eax |= edi;
    if (!eax) L(0x1C) = 0;                                  /* zero: no prefix */
    esi = ebp - 0x51;
L1498E3:
    eax = L(8);
    L(8)--;
    if ((int32_t)eax > 0) goto L1498F3;
    eax = ebx;
    eax |= edi;
    if (!eax) goto L149917;
L1498F3:
    eax = L(0x10);
    edx = (uint32_t)((int32_t)eax >> 31);
    call(0x00149900, 0x0014B760, 16, {ebx, edi, eax, edx});    /* quotient edx:eax, remainder ebx:ecx */
    ecx += 0x30;
    L(0x3C) = 0;                                            /* the remainder's high word (ebx) */
    ebx = eax;
    edi = edx;
    if ((int32_t)ecx > 0x39) ecx += L(0x2C);
    m8(esi) = (uint8_t)ecx;
    esi--;
    goto L1498E3;
L149917:
    eax = ebp - 0x51;
    eax -= esi;
    esi++;
    z = !(L(4) & 0x200);
    L(0x10) = eax;
    L(0xC) = esi;
    if (z) goto L149941;
    ecx = esi;
    if (m8(ecx) == 0x30 && eax) goto L149941;
    L(0xC)--;
    ecx = L(0xC);
    m8(ecx) = 0x30;
    eax++;
L14993E:
    L(0x10) = eax;
L149941:                                                    /* write: padding, prefix, zeros, text, padding */
    if (L(0x30) != 0) goto L149A30;
    ebx = L(4);
    if (BL & 0x40) {
        if (ebx & 0x100) { m8(ebp - 0x18) = 0x2D; L(0x1C) = 1; }
        else if (BL & 1) { m8(ebp - 0x18) = 0x2B; L(0x1C) = 1; }
        else if (BL & 2) { m8(ebp - 0x18) = 0x20; L(0x1C) = 1; }
    }
    esi = L(0x20);
    esi -= L(0x1C);
    esi -= L(0x10);
    if (!(BL & 0xC)) {
        eax = ebp - 0x14;
        call(0x00149995, 0x00149296, 0, {0x20, esi, A(8)});
    }
    edi = A(8);
    eax = ebp - 0x14;
    ecx = ebp - 0x18;
    call(0x001499A9, 0x001492BA, 0, {L(0x1C)});
    ecx = popped(1, 0);
    if ((BL & 8) && !(BL & 4)) {
        eax = ebp - 0x14;
        call(0x001499C0, 0x00149296, 0, {0x30, esi, edi});
    }
    if (L(0x24) != 0 && (int32_t)L(0x10) > 0) {
        eax = L(0x10);
        ebx = L(0xC);
        L(0x3C) = eax;
        do {
            L(0x3C)--;
            eax = m16(ebx);
            {
                const uint32_t wc = eax;
                eax = ebp - 0x50;
                call(0x001499EA, 0x0014B72C, 0, {ebp - 0x50, wc});
            }
            ebx += 2;
            ecx = popped(2, 1);
            if ((int32_t)eax <= 0) break;
            edi = A(8);
            {
                const uint32_t n = eax;
                eax = ebp - 0x14;
                ecx = ebp - 0x50;
                call(0x00149A01, 0x001492BA, 0, {n});
            }
            ecx = popped(1, 0);
        } while (L(0x3C) != 0);
    } else {
        ecx = L(0xC);
        eax = ebp - 0x14;
        call(0x00149A18, 0x001492BA, 0, {L(0x10)});
        ecx = popped(1, 0);
    }
    if (m8(ebp - 4) & 4) {
        eax = ebp - 0x14;
        call(0x00149A2D, 0x00149296, 0, {0x20, esi, A(8)});
    }
L149A30:
    if (L(0x28) != 0) {
        call(0x00149A3E, 0x0014883A, 0, {L(0x28)});
        L(0x28) = 0;
        ecx = popped(1, 0);
    }
L149A43:
    edi = A(0xC);
    SETBL(m8(edi));
    if (BL) goto L149319;
L149A50:
    edi = m32(g_esp); g_esp += 4;
    esi = m32(g_esp); g_esp += 4;
L149A52:
    eax = L(0x14);
    ebx = m32(g_esp);
    g_ebx = ebx; g_esi = esi; g_edi = edi;
    g_ecx = ecx; g_edx = edx;
    g_esp = E;
    ret(eax, 0);
#undef L
#undef A
#undef BL
#undef SETBL
#undef SETAL
#undef SETCL
    avpe_verify_exit(0x001492F1);
}

/* 0x00149263  write_char (al = character, ecx = stream, esi = &count): putc into the stream
 * (_flsbuf 0x14914A when its buffer is used up) and count it; the count becomes -1 on a
 * write error. A string stream without a buffer (_IOSTRG, _base null) only counts. */
void sub_00149263(void)
{
    avpe_verify_enter(0x00149263);
    uint32_t eax = g_eax, ecx = g_ecx;
    const uint32_t esi = g_esi;
    if (!((m8(ecx + 0xC) & 0x40) && m32(ecx + 8) == 0)) {
        if ((int32_t)--m32(ecx + 4) >= 0) {
            g_edx = m32(ecx);
            m8(g_edx) = (uint8_t)eax;
            m32(ecx)++;
            eax = (uint8_t)eax;
        } else {
            eax = (uint32_t)(int32_t)(int8_t)eax;
            const uint32_t stream = ecx;
            eax = gcall_at(0x00149289, 0x0014914A, 0, {eax, ecx}, regs().set(EAX, eax).set(ECX, ecx));
            ecx = m32(g_esp - 4);                           /* pop ecx; pop ecx: the stream slot */
            (void)stream;
        }
        if (eax == 0xFFFFFFFFu) {
            m32(esi) |= eax;
            g_ecx = ecx;
            ret(eax, 0);
            avpe_verify_exit(0x00149263);
            return;
        }
    }
    m32(esi)++;
    g_ecx = ecx;
    ret(eax, 0);
    avpe_verify_exit(0x00149263);
}

/* 0x00149296  write_multi_char(ch, count, stream) (cdecl, eax = &count written): the
 * character count times, stopping on a write error. The count argument is used up in place. */
void sub_00149296(void)
{
    avpe_verify_enter(0x00149296);
    const uint32_t a0 = g_esp + 4;
    uint32_t eax = g_eax, ecx = g_ecx;
    {
        EbpFrame f(0);
        GuestPush saves{g_esi};
        const uint32_t out = eax;
        while ((int32_t)m32(a0 + 4) > 0) {
            ecx = m32(a0 + 8);
            eax = (eax & ~0xFFu) | m8(a0);
            m32(a0 + 4)--;
            eax = gcall_at(0x001492AC, 0x00149263, 0, {}, regs().set(EAX, eax).set(ECX, ecx).set(ESI, out));
            ecx = g_ecx;
            if (m32(out) == 0xFFFFFFFFu) break;
        }
    }
    g_ecx = ecx;
    ret(eax, 0);
    avpe_verify_exit(0x00149296);
}

/* 0x001492BA  write_string(count) (eax = &count written, ecx = text, edi = stream): count
 * characters of text, stopping on a write error; a string stream without a buffer just adds
 * the count. The count argument is used up in place. */
void sub_001492BA(void)
{
    avpe_verify_enter(0x001492BA);
    const uint32_t a0 = g_esp + 4, edi = g_edi;
    uint32_t eax = g_eax, ecx = g_ecx;
    {
        GuestPush saves{g_ebx, g_esi};
        const uint32_t out = eax;
        uint32_t text = ecx;
        if ((m8(edi + 0xC) & 0x40) && m32(edi + 8) == 0) {
            eax = m32(a0);
            m32(out) += eax;
        } else {
            while ((int32_t)m32(a0) > 0) {
                eax = (eax & ~0xFFu) | m8(text);
                m32(a0)--;
                ecx = edi;
                eax = gcall_at(0x001492E1, 0x00149263, 0, {}, regs().set(EAX, eax).set(ECX, ecx).set(EBX, text).set(ESI, out));
                ecx = g_ecx;
                text++;
                if (m32(out) == 0xFFFFFFFFu) break;
            }
        }
    }
    g_ecx = ecx;
    ret(eax, 0);
    avpe_verify_exit(0x001492BA);
}

/* 0x001487D5  _heap_alloc(n) (cdecl): at least 1 byte, rounded up to 16 unless the heap mode
 * (0x310660) is 1, from the process heap: RtlAllocateHeap(GetProcessHeap(), 0, n). */
void sub_001487D5(void)
{
    avpe_verify_enter(0x001487D5);
    uint32_t n = arg(0);
    if (!n) n = 1;
    if (m32(0x00310660) != 1) n = (n + 0xF) & ~0xFu;
    uint32_t r;
    g_esp -= 8; m32(g_esp + 4) = n; m32(g_esp) = 0;         /* pushed before GetProcessHeap is called */
    const uint32_t heap = gcall_at(0x001487F5, 0x00143F23, 0, {}, regs().set(EAX, n));
    g_esp += 8;
    r = gcall_at(0x001487FB, 0x00145432, 12, {heap, 0, n}, regs().set(EAX, heap));
    ret(r, 0);
    avpe_verify_exit(0x001487D5);
}

/* 0x001487FC  _nh_malloc(n, use_new_handler) (cdecl): _heap_alloc, retried while the new
 * handler (_callnewh 0x14AC79) reports it freed something. Requests above 0xFFFFFFE0 fail. */
void sub_001487FC(void)
{
    avpe_verify_enter(0x001487FC);
    const uint32_t n = arg(0), use_handler = arg(1);
    uint32_t r = 0;
    if (n <= 0xFFFFFFE0u) {
        for (;;) {
            r = gcall_at(0x0014880C, 0x001487D5, 0, {n});
            g_ecx = m32(g_esp - 4);
            if (r || !use_handler) break;
            r = gcall_at(0x00148820, 0x0014AC79, 0, {n});
            g_ecx = m32(g_esp - 4);
            if (!r) break;
        }
    }
    ret(r, 0);
    avpe_verify_exit(0x001487FC);
}

/* 0x0014883A  free(p) (cdecl): HeapFree(GetProcessHeap(), 0, p); nothing for a null pointer.
 * In heap mode 3 (0x310660; the small-block heap, which this build never selects) the heap
 * lock 4 is taken and released first. The original's SEH frame (scope table 0x2057E8,
 * locals 0xC) is laid out as in _setmbcp. */
void sub_0014883A(void)
{
    avpe_verify_enter(0x0014883A);
    const uint32_t p = arg(0);
    const uint32_t E = g_esp, ebp = E - 4, fs0 = m32(g_fs_base);
    m32(E - 4) = g_seh_ebp;                                 /* _SEH_prolog (the inherited frame pointer) */
    m32(E - 8) = 0xFFFFFFFFu;
    m32(E - 0xC) = 0x002057E8;
    m32(E - 0x10) = 0x00147F78;
    m32(E - 0x14) = fs0;
    m32(E - 0x24) = g_ebx; m32(E - 0x28) = g_esi; m32(E - 0x2C) = g_edi;
    m32(ebp - 0x18) = E - 0x2C;
    m32(g_fs_base) = E - 0x14;
    g_esp = E - 0x2C;
    g_ebp = m32(E - 4); g_seh_ebp = ebp;                    /* g_ebp follows at the first call */
    uint32_t r = E - 0x14;                                  /* eax as _SEH_prolog leaves it */
    bool done = !p;
    const Regs rs = regs().set(ESI, 0);
    if (!done && m32(0x00310660) == 3) {
        g_ebp = ebp; g_seh_ebp = ebp;
        gcall_at(0x0014885D, 0x00148AF8, 0, {4}, rs);
        g_ecx = m32(g_esp - 4);
        m32(ebp - 4) = 0;
        m32(ebp - 0x1C) = 0;
        m32(ebp - 4) = 0xFFFFFFFFu;
        g_ebp = ebp; g_seh_ebp = ebp;
        gcall_at(0x0014886D, 0x00148889, 0, {}, rs);
        done = m32(ebp - 0x1C) != 0;
        r = g_eax;
    }
    if (!done) {
        g_esp -= 8; m32(g_esp + 4) = p; m32(g_esp) = 0;     /* pushed before GetProcessHeap is called */
        g_ebp = ebp; g_seh_ebp = ebp;
        const uint32_t heap = gcall_at(0x0014887B, 0x00143F23, 0, {}, rs);
        g_esp += 8;
        g_ebp = ebp; g_seh_ebp = ebp;
        r = gcall_at(0x00148881, 0x00143F0C, 12, {heap, 0, p}, regs().set(ESI, 0).set(EAX, heap));
    }
    m32(g_fs_base) = fs0;                                   /* _SEH_epilog */
    g_seh_ebp = m32(E - 4);
    g_ebp = ebp;                                            /* published for the epilog call */
    m32(E - 0x30) = 0x00148886;
    m32(E - 4) = 0x00148886;
    g_ecx = 0x00148886;
    g_esp = E;
    ret(r, 0);
    avpe_verify_exit(0x0014883A);
}

} // extern "C"
