/* Small helpers shared by hand-written functions (the src files).
 *
 * Tail(va): a tail jump. The caller has set the registers and left the
 * stack as the jump finds it; the callee's ret returns to our caller.
 * Fb(f): a float's bits (a float pushed as an argument).
 * Sw(eax, a, b): eax after `fld a; fcomp b; fnstsw ax` from an empty x87
 * stack: C0 a < b, C3 equal, C0 C2 C3 unordered; the high half kept;
 * `live` values still loaded set the stack top field.
 * NameCrc(str): the name CRC the compiler inlines for a constant class
 * name (table 0x26AFA0, start ~0, no final inversion), with what the loop
 * leaves behind: the last table entry it loaded (the value register, its
 * low byte then replaced by the terminating 0) and the pointer at the
 * terminating 0. */
#pragma once
#include "avpe/guest.h"
#include <cstring>

namespace avpe {
namespace hand {

inline void Tail(uint32_t va)
{
    avpe_verify_call(va, 0);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

inline uint32_t Fb(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }

inline uint32_t Sw(uint32_t eax, double a, double b, int live = 0)
{
    const uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}

struct Crc { uint32_t crc, last, end; };
inline Crc NameCrc(uint32_t str)
{
    uint32_t crc = 0xFFFFFFFFu, last = 0, p = str;
    for (uint8_t c = m8(p); c; c = m8(++p)) {
        last = m32(0x0026AFA0 + 4 * ((c ^ crc) & 0xFF));
        crc = (crc >> 8) ^ last;
    }
    return {crc, last & ~0xFFu, p};
}

} // namespace hand
} // namespace avpe
