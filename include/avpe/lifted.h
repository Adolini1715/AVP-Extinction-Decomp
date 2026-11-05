/*
 * Support for mechanically translated functions (tools/transpile.py): the
 * lifter's statement macros (MEM32, PUSH32, CMP_*, RECOMP_ICALL_SAFE, the
 * x87 helpers) come from recomp_types.h through guest.h; the translated
 * bodies call other translated functions directly, by the lifter's names.
 */
#pragma once
#include "avpe/guest.h"
extern "C" {
#include "recomp_funcs.h"
}

namespace avpe {
/* rep movs / rep stos exactly as the lifter expands them (direction flag,
 * the fast memcpy path for ordinary non-overlapping guest memory). */
template <class T> inline void rep_movs()
{
    constexpr uint32_t W = sizeof(T);
    uint64_t n = (uint64_t)g_ecx * W;
    if (!g_df && g_esi < 0xFD000000u && g_edi < 0xFD000000u && (uint64_t)g_esi + n <= 0xFD000000u && (uint64_t)g_edi + n <= 0xFD000000u) {
        uint8_t *d = (uint8_t *)XBOX_PTR(g_edi), *s = (uint8_t *)XBOX_PTR(g_esi);
        if ((uint64_t)g_edi + n <= g_esi || (uint64_t)g_esi + n <= g_edi) memcpy(d, s, (size_t)n);
        else for (uint32_t i = 0; i < g_ecx; i++) *(volatile T *)XBOX_PTR(g_edi + i * W) = *(volatile T *)XBOX_PTR(g_esi + i * W);
        g_esi += g_ecx * W; g_edi += g_ecx * W;
    } else {
        int32_t st = RECOMP_DF_STEP(W);
        for (uint32_t i = 0; i < g_ecx; i++) *(volatile T *)XBOX_PTR(g_edi + i * st) = *(volatile T *)XBOX_PTR(g_esi + i * st);
        g_esi += g_ecx * st; g_edi += g_ecx * st;
    }
    g_ecx = 0;
}
template <class T> inline void rep_stos()
{
    constexpr uint32_t W = sizeof(T);
    int32_t st = RECOMP_DF_STEP(W);
    for (uint32_t i = 0; i < g_ecx; i++) *(volatile T *)XBOX_PTR(g_edi + i * st) = (T)g_eax;
    g_edi += g_ecx * st;
    g_ecx = 0;
}
} // namespace avpe

/* Every call a translated body makes reports to the verifier as gcall does
 * (avpe_verify_call / avpe_verify_return): inside a capture, a call to an
 * extern (file, clock, sound: AVPE_VERIFY_EXTERN) is recorded, so the oracle
 * replays its result instead of running code it cannot (outside a capture both
 * hooks return at once). RECOMP_ICALL_SAFE and its variants expand to this. */
#undef RECOMP_ABI_CALL
#define RECOMP_ABI_CALL(va, fn) do { \
    uint32_t _cv = (uint32_t)(va); \
    avpe_verify_call(_cv, 0); \
    if (!avpe_verify_stub(_cv)) (fn)(); \
    avpe_verify_return(_cv); \
} while (0)

/* The function at a guest address, wherever it lives now (the bridge's
 * manual functions, the decompiled C++, the lifted code or the kernel
 * thunks): translated code calls through this so a callee being decompiled
 * later does not break it. */
inline recomp_func_t lfn(uint32_t va)
{
    recomp_func_t f = recomp_lookup_manual(va);
    if (!f) f = recomp_lookup(va);
    if (!f) f = recomp_lookup_kernel(va);
    return f;
}
