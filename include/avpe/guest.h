/*
 * AvP: Extinction decompilation - bridge between decompiled C++ and the
 * still-translated (lifted) code while the decomp is in progress.
 *
 * Memory: structs keep the Xbox layout exactly. Pointer fields are gptr<T>, a
 * 4-byte guest address. In the final native 32-bit build (AVPE_NATIVE) gptr<T>
 * is a plain T*, so the same source compiles both ways and in-place loaded
 * level data (TBD files, whose objects contain 32-bit pointers) keeps working.
 *
 * Calls, both directions, follow the conventions in avpe/symbols/abi.json
 * (the build used link-time code generation, so many functions take
 * arguments in registers of the compiler's choosing):
 *
 *   lifted -> decompiled   a definition `void sub_XXXXXXXX(void)` inside an
 *                          extern "C" block replaces the lifted body (the
 *                          lifter scans for that exact text). It reads its
 *                          inputs with reg()/arg(), calls the C++ function,
 *                          and returns with ret(value, pops).
 *   decompiled -> lifted   gcall(va, pops, {stack args}, regs...) pushes the
 *                          arguments and a return address, sets the input
 *                          registers, runs the function, restores the
 *                          callee-saved registers it changed, and returns eax.
 *
 * Verification: AVPE_VERIFY=<va>:<n> snapshots guest state before and after
 * the n-th call of a decompiled function; tools/snap_replay.py replays the
 * original from the first snapshot and tools/snap_diff.py compares.
 */
#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <initializer_list>

extern "C" {
#include "recomp_types.h"
void avpe_verify_enter(uint32_t va);
void avpe_verify_exit(uint32_t va);
void avpe_probe_note(uint32_t v);
void avpe_probe_note_va(uint32_t va, uint32_t v);   /* the object a Create at va made */
void avpe_verify_call(uint32_t callee, uint32_t nargs);
void avpe_verify_return(uint32_t callee);
int avpe_verify_stub(uint32_t callee);   /* a probe in stub mode: the call is not made (bridge) */
void avpe_verify_spin(uint32_t at);      /* a spin loop a function never leaves: a probe ends there (bridge) */
extern void (*g_avpe_frame_hook)(void);  /* top of each CShell::MainLoop pass (bridge; set by the PC layer) */
extern void (*g_avpe_create_hook)(uint32_t id, uint32_t parent, uint32_t obj);  /* end of each GObject::Create (0x1E470) from level data (bridge; set by the PC layer) */
/* A PC-layer or bridge hook of a game function calls the decompiled original
 * (avpe_dec_X, verified like any other) when there is one, else the lifted body. */
#define AVPE_DEC_ELSE_GEN(V) do { extern void avpe_dec_##V(void) __attribute__((weak)); \
    extern void sub_##V##_gen(void); if (avpe_dec_##V) avpe_dec_##V(); else sub_##V##_gen(); } while (0)
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef ebp
#undef esp

namespace avpe {

#ifndef AVPE_NATIVE
template <class T> struct gptr {
    uint32_t va = 0;
    gptr() = default;
    explicit gptr(uint32_t a) : va(a) {}
    gptr(std::nullptr_t) {}
    gptr(T *p) : va(from(p).va) {}                      /* so code reads the same as with T * */
    operator T *() const { return get(); }
    T *get() const { return va ? (T *)XBOX_PTR(va) : nullptr; }
    T *operator->() const { return get(); }
    T &operator*() const { return *get(); }
    T &operator[](uint32_t i) const { return get()[i]; }
    bool operator==(const gptr &o) const { return va == o.va; }
    bool operator!=(const gptr &o) const { return va != o.va; }
    gptr operator+(int32_t n) const { return gptr(va + n * (int32_t)sizeof(T)); }
    template <class U> gptr<U> cast() const { return gptr<U>(va); }
    static gptr from(const T *p) { return gptr(p ? (uint32_t)((const uint8_t *)p - (const uint8_t *)XBOX_PTR(0)) : 0); }
};
static_assert(sizeof(gptr<int>) == 4, "guest pointers are 32-bit");
#else
template <class T> using gptr = T *;
#endif

/* Guest memory, for code that has not yet earned a struct. */
inline void *gp(uint32_t va) { return (void *)XBOX_PTR(va); }         /* host pointer to guest memory */
inline uint32_t &m32(uint32_t va) { return *(uint32_t *)XBOX_PTR(va); }
inline uint16_t &m16(uint32_t va) { return *(uint16_t *)XBOX_PTR(va); }
inline uint8_t &m8(uint32_t va) { return *(uint8_t *)XBOX_PTR(va); }
inline float &mf(uint32_t va) { return *(float *)XBOX_PTR(va); }

/* x87 fsin / fcos as the game runs them: under precision control 0x023F
 * (53-bit), so the result is the x87's, rounded to double. libm's sin and cos
 * are not bit-identical to the x87 instructions. */
inline double x87_fsin(double v) {
    long double r = v; uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfsin\n\tfldcw %1" : "+t"(r), "=m"(old) : "m"(cw));
    return (double)r;
}
inline double x87_fcos(double v) {
    long double r = v; uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfcos\n\tfldcw %1" : "+t"(r), "=m"(old) : "m"(cw));
    return (double)r;
}

/* x87 operations whose result the game keeps in extended precision:
 * transcendental instructions ignore precision control, so fpatan's result
 * has 64 mantissa bits; fadd/fsub/fmul/fdiv round to 53 under 0x023F. */
inline long double x87_fpatan(long double y, long double x) {      /* atan2(y, x) */
    long double r;
    __asm__("fpatan" : "=t"(r) : "0"(x), "u"(y) : "st(1)");
    return r;
}
/* fptan: pushes tan(v), then 1.0. Transcendental, so the tan keeps 64
 * mantissa bits; the 1.0 the instruction pushes is popped here. */
inline long double x87_fptan(long double v) {
    long double one, t;
    __asm__("fptan" : "=t"(one), "=u"(t) : "0"(v));
    (void)one;
    return t;
}
inline long double x87_add53(long double a, long double b) {       /* fadd under 0x023F */
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfaddp\n\tfldcw %1" : "+t"(a), "=m"(old) : "m"(cw), "u"(b) : "st(1)");
    return a;
}

/* ---- lifted -> decompiled: inside a sub_XXXXXXXX(void) entry ---------- */
enum Reg { EAX, ECX, EDX, EBX, ESI, EDI, EBP };
inline uint32_t reg(Reg r) {
    switch (r) {
    case EAX: return g_eax; case ECX: return g_ecx; case EDX: return g_edx;
    case EBX: return g_ebx; case ESI: return g_esi; case EDI: return g_edi;
    default: return g_ebp;
    }
}
/* i-th stack argument (0-based) at entry: [esp] is the return address. */
inline uint32_t arg(int i) { return MEM32(g_esp + 4 + 4 * i); }
inline float argf(int i) { uint32_t v = arg(i); float f; std::memcpy(&f, &v, 4); return f; }
/* Return to the lifted caller: eax, pop the return address and `pops`
 * bytes of stack arguments (what the original `ret N` popped). */
inline void ret(uint32_t value, uint32_t pops) { g_eax = value; g_esp += 4 + pops; }
inline void ret_void(uint32_t pops) { g_esp += 4 + pops; }
/* bool/char returns: x86 functions set only al; the rest of eax is whatever
 * the last instruction to write it left, and the original's callers may see it. */
inline void ret_al(uint8_t value, uint32_t pops) { g_eax = (g_eax & ~0xFFu) | value; g_esp += 4 + pops; }

/* The x87 register stack as the lifted code keeps it (doubles; push
 * decrements top). Floating-point results come back in st(0): ret_st0. */
inline void fpush(double v) { g_fp_top = (g_fp_top + 7) & 7; g_fp_stack[g_fp_top] = v; }
inline double fpop() { double v = g_fp_stack[g_fp_top]; g_fp_top = (g_fp_top + 1) & 7; return v; }
inline double st(int i) { return g_fp_stack[(g_fp_top + i) & 7]; }
inline void ret_st0(double value, uint32_t pops) { fpush(value); g_esp += 4 + pops; }

/* A local whose address the code hands to translated functions has to live
 * in guest memory. GuestFrame reserves the original's stack frame (same size,
 * same position), so such locals sit exactly where the original kept them,
 * including any bytes the original never initialised. at(off) is relative to
 * esp after the reservation, as in the disassembly. */
struct GuestFrame {
    uint32_t saved;
    explicit GuestFrame(uint32_t bytes) : saved(g_esp) { g_esp -= bytes; }
    ~GuestFrame() { g_esp = saved; }
    template <class T> T &at(uint32_t off) const { return *(T *)XBOX_PTR(g_esp + off); }
    uint32_t va(uint32_t off) const { return g_esp + off; }
};

/* Register pushes: reserves the slots like GuestFrame and stores the values
 * the original's `push` instructions store, first value at the highest
 * address (GuestPush saves{g_ebx, g_esi, g_edi} for push ebx; push esi;
 * push edi). The bytes matter: an original function that later runs at this
 * depth may read its own frame uninitialised (tools/stack_uninit.py lists
 * them) and then sees what the pushes left, as in the original. */
struct GuestPush : GuestFrame {
    GuestPush(std::initializer_list<uint32_t> values) : GuestFrame(4 * (uint32_t)values.size())
    {
        uint32_t a = saved;
        for (uint32_t v : values) { a -= 4; MEM32(a) = v; }
    }
};

/* A direct call between two decompiled functions: reserves the slot the
 * original `call` pushed its return address into, so the callee's frame (and
 * any stack bytes it reads uninitialised) sits where the original's did. */
struct CallFrame : GuestFrame {
    CallFrame() : GuestFrame(4) { MEM32(g_esp) = 0xDEC0DE04u; }
};

/* String literals: in the transition build a function handed to translated
 * code must pass the guest address of the original's copy; in the native
 * build it is just the literal. */
#ifndef AVPE_NATIVE
#define AVPE_STR(va, text) ((uint32_t)(va))
#else
#define AVPE_STR(va, text) (text)
#endif

/* ---- decompiled -> lifted ---------------------------------------------- */
struct Regs {
    bool has[7] = {};
    uint32_t v[7] = {};
    Regs &set(Reg r, uint32_t x) { has[r] = true; v[r] = x; return *this; }
};
inline Regs regs() { return Regs(); }

/* Call guest function `va`. Arguments are pushed right to left as C does;
 * `pops` is how many bytes the callee removes itself (0 for cdecl, in which
 * case the caller pops them here). Returns eax. */
/* gcall_at(ret, va, ...): the same, pushing `ret`, the return address of the
 * original's call instruction (tools/retaddr.py writes these): the word stays
 * on the dead stack, and code that later copies uninitialised locals copies
 * it, so it must be the original's. */
inline uint32_t gcall_at(uint32_t ret, uint32_t va, uint32_t pops, std::initializer_list<uint32_t> args, const Regs &r = Regs()) {
    uint32_t save_ebx = g_ebx, save_esi = g_esi, save_edi = g_edi, save_ebp = g_ebp;
    const uint32_t *a = args.begin();
    for (size_t i = args.size(); i-- > 0;) PUSH32(g_esp, a[i]);
    PUSH32(g_esp, ret);                               /* return address (or the marker) */
    if (r.has[EAX]) g_eax = r.v[EAX];
    if (r.has[ECX]) g_ecx = r.v[ECX];
    if (r.has[EDX]) g_edx = r.v[EDX];
    if (r.has[EBX]) g_ebx = r.v[EBX];
    if (r.has[ESI]) g_esi = r.v[ESI];
    if (r.has[EDI]) g_edi = r.v[EDI];
    if (r.has[EBP]) g_ebp = r.v[EBP];
    avpe_verify_call(va, (uint32_t)args.size());      /* verification boundary */
    recomp_func_t fn = recomp_lookup(va);
    if (!avpe_verify_stub(va)) fn();                  /* pops ret addr + `pops` (a stub pops them itself) */
    avpe_verify_return(va);
    if (pops == 0) g_esp += 4 * (uint32_t)args.size();
    g_ebx = save_ebx; g_esi = save_esi; g_edi = save_edi;
    /* ebp is NOT restored: a lifted callee publishes its ebp in g_ebp (a frame
     * pointer it never popped, _ftol), and the lifted callers see that value.
     * Matching it keeps stale stack addresses identical (notes/wave1.md). */
    (void)save_ebp;
    return g_eax;
}
inline uint32_t gcall(uint32_t va, uint32_t pops, std::initializer_list<uint32_t> args, const Regs &r = Regs()) {
    return gcall_at(0xDEC0DE00u, va, pops, args, r);  /* return address marker */
}

} // namespace avpe
