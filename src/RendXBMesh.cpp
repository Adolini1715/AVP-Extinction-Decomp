/* AVPE-INDEX BEGIN
 * RendXBMesh.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 11, vtable-inferred 2, filled-xbox 1
 * 14 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0013E800  sub_0013E800                                             [verified] [in: ecx; pops 4]
 *   0x0013E810  sub_0013E810                                             [lifted]  [in: esi; pops 0]
 *   0x0013E860  sub_0013E860                                             [lifted]  [in: ecx; pops 4]
 *   0x0013E980  sub_0013E980                                             [lifted]  [pops 16; returns eax]
 *   0x0013EBB0  ZArray<CProfileDef *, 8>::Get(int)                       [lifted]  [in: esi; pops 0]
 *   0x0013ECC0  sub_0013ECC0                                             [lifted]  [in: eax,ecx,edx; pops 0; returns eax]
 *   0x0013ED70  sub_0013ED70                                             [lifted]  [in: edi,esi; pops 4; returns eax]
 *   0x0013EDD0  sub_0013EDD0                                             [lifted]  [in: edx; pops 0; returns eax]
 *   0x0013EE10  sub_0013EE10                                             [lifted]  [in: ecx,esi; pops 0]
 *   0x0013EE80  sub_0013EE80                                             [lifted]  [in: eax,ecx,esi; pops 4; returns eax]
 *   0x0013F000  sub_0013F000                                             [lifted]  [pops 16]
 *   0x0013F0E0  sub_0013F0E0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0013F1A0  sub_0013F1A0                                             [lifted]  [in: edx,esi; pops 0; returns eax]
 *   0x0013F230  sub_0013F230                                             [lifted]  [in: esi; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0013E810  (esi) destructor body: releases each of the (+0x48, a
 * signed word) 20-byte buffers (+0x4C, 0x128D80) and the resource from
 * the renderer (0x2F6880, ClearResource). */
void sub_0013E810(void)
{
    avpe_verify_enter(0x0013E810);
    const uint32_t self = reg(ESI), ebp0 = g_ebp;
    uint32_t eax = g_eax;
    {
        GuestPush s{g_ebx, g_edi};
        m32(self) = 0x00207274;
        if ((int16_t)m16(self + 0x48) > 0) {
            {
                GuestPush b{g_ebp};
                uint32_t i = 0, off = 0;
                do {
                    gcall_at(0x0013E82D, 0x00128D80, 0, {}, regs().set(EBX, m32(self + 0x4C) + off).set(EBP, off).set(EDI, i).set(ESI, self));
                    eax = (uint32_t)(int32_t)(int16_t)m16(self + 0x48);
                    i++;
                    off += 0x14;
                } while ((int32_t)i < (int32_t)eax);
            }
            g_ebp = ebp0;
        }
        eax = m32(0x002F6880);
        m32(self) = 0x0021487C;
        if (eax)
            eax = gcall_at(0x0013E851, 0x000DAED0, 4, {eax}, regs().set(EBX, self).set(ESI, self));
        m32(self) = 0x002157F4;
    }
    ret(eax, 0);
    avpe_verify_exit(0x0013E810);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0013ECC0  (eax: a length, ecx: a buffer, edx: a file) reads from the
 * file: from memory (+0x294 set: data +0x3FC, position +0x400, size
 * +0x404, clamped) or by the system read (0x143071 on +0x29C); returns
 * the bytes read, -1 on failure. */
void handwritten_0013ECC0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0013ECC0);
    const uint32_t len = reg(EAX), dst = reg(ECX), f = reg(EDX);
    uint32_t r, slot;
    {
        GuestPush s{g_ecx, g_ebx, g_esi, g_edi};
        if (m32(f + 0x294)) {
            const uint32_t pos = m32(f + 0x400), size = m32(f + 0x404);
            const uint32_t n = pos + len > size ? size - pos : len;
            for (uint32_t k = 0; k < n; k++)
                m8(dst + k) = m8(m32(f + 0x3FC) + pos + k);
            m32(f + 0x400) = pos + len > size ? m32(f + 0x404) : m32(f + 0x400) + n;
            g_ecx = m32(f + 0x400);
            r = n;
        } else {
            m32(s.saved - 4) = 0;
            r = gcall_at(0x0013ED50, 0x00143071, 20, {m32(f + 0x29C), dst, len, s.saved - 4, 0}, regs().set(EDI, dst));
            r = r ? m32(s.saved - 4) : 0xFFFFFFFFu;
            g_edx = m32(f + 0x29C);
        }
        slot = m32(s.saved - 4);
    }
    g_ecx = slot;
    ret(r, 0);
    avpe_verify_exit(0x0013ECC0);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0013EDD0  (edx: the record; eax: it) resets a mesh draw record: all
 * zero except +0x40 = 1 and +0x34 = -1. */
void sub_0013EDD0(void)
{
    avpe_verify_enter(0x0013EDD0);
    const uint32_t r = reg(EDX);
    {
        GuestPush s{g_ebx, g_edi};
        m32(r) = 0; m32(r + 4) = 0; m32(r + 8) = 0; m32(r + 0xC) = 0;
        m32(r + 0x44) = 0;
        m8(r + 0x48) = 0;
        m32(r + 0x40) = 1;
        for (int i = 0; i < 8; i++) m32(r + 0x10 + 4 * i) = 0;
        m32(r + 0x30) = 0; m32(r + 0x38) = 0; m32(r + 0x3C) = 0;
        m32(r + 0x34) = 0xFFFFFFFFu;
    }
    g_ecx = 0;
    ret(r, 0);
    avpe_verify_exit(0x0013EDD0);
}
} // extern "C"
extern "C" {
/* 0x0013EE10  (esi: the record) releases a mesh draw record: its two
 * interfaces (+0, +4: Release, slot 1, then cleared), its three heap
 * buffers (+8, +0x38, +0x3C: freed, the fields left as they are) and the
 * handle at +0x34 (0x142CF2). */
void handwritten_0013EE10(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0013EE10);
    const uint32_t r = reg(ESI), oEdi = g_edi;
    uint32_t eax;
    {
        GuestPush s{g_edi};
        g_edi = 0;
        for (uint32_t off : {0u, 4u}) {
            eax = m32(r + off);
            if (eax) {
                const uint32_t vt = m32(eax);
                gcall(m32(vt + 4), 4, {eax}, off ? regs().set(EDX, vt).set(EAX, eax) : regs().set(ECX, vt).set(EAX, eax));
                m32(r + off) = 0;
            }
        }
        for (uint32_t off : {8u, 0x38u, 0x3Cu}) {
            eax = m32(r + off);
            if (eax) {
                const uint32_t h = m32(eax - 4), heap = m32(h + 8);
                m32(h + 8) = 0;
                if (m32(heap) > h) m32(heap) = h;
                g_ecx = heap;
            }
        }
        eax = gcall_at(0x0013EE7C, 0x00142CF2, 4, {m32(r + 0x34)}, regs().set(EAX, m32(r + 0x34)));
    }
    g_edi = oEdi;
    ret(eax, 0);
    avpe_verify_exit(0x0013EE10);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0013F1A0  (esi: the stream; edx: the chunk; eax: an HRESULT) fills one
 * 8 KB chunk of the stream's buffer (+8 + chunk * 0x2000) from its media
 * object (+0): XMediaObject::Process (slot 4) with an XMEDIAPACKET on the
 * stack, repeated after a Discontinuity (slot 6) while the object returns
 * short reads, until 0x2000 bytes have arrived or a call fails. */
void handwritten_0013F1A0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0013F1A0);
    const uint32_t st = reg(ESI), chunk = reg(EDX);
    const uint32_t oEbx = g_ebx, oEdi = g_edi;
    uint32_t eax;
    {
        GuestFrame f(0x1C);
        const uint32_t S = g_esp + 0x1C;
        GuestPush s{g_ebx, g_edi};
        for (int i = 0; i < 6; i++) m32(S - 0x18 + 4 * i) = 0;
        g_edi = S; g_ecx = 0;
        uint32_t total = 0;
        g_ebx = 0;
        const uint32_t done = S - 0x1C;
        m32(done) = 0;
        m32(S - 0x18) = (chunk << 13) + m32(st + 8);
        m32(S - 0x14) = 0x2000;
        m32(S - 0x10) = done;
        for (;;) {
            uint32_t xmo = m32(st);
            eax = gcall(m32(m32(xmo) + 0x10), 12, {xmo, 0, S - 0x18}, regs().set(ECX, m32(xmo)).set(EDX, S - 0x18).set(EAX, xmo).set(EBX, total));
            if ((int32_t)eax < 0) break;
            eax = m32(done);
            g_ecx = m32(S - 0x14);
            total += eax;
            g_ebx = total;
            if (eax < g_ecx) {
                g_ecx = m32(S - 0x18) + eax;
                g_edi = m32(S - 0x14) - eax;
                xmo = m32(st);
                m32(S - 0x18) = g_ecx;
                m32(S - 0x14) = g_edi;
                eax = gcall(m32(m32(xmo) + 0x18), 4, {xmo}, regs().set(ECX, m32(xmo)).set(EAX, xmo).set(EBX, total));
                if ((int32_t)eax < 0) break;
            }
            if (total >= 0x2000) { eax = 0; break; }
        }
    }
    g_ebx = oEbx; g_edi = oEdi;
    ret(eax, 0);
    avpe_verify_exit(0x0013F1A0);
}
} // extern "C"
extern "C" {
/* 0x0013F0E0  (eax: the stream; eax: 1 while it plays, 0 when done, or a
 * failed HRESULT) services a streamed sound: the DirectSound stream (+4)
 * status (slot 3); a stream that has stopped is done, one that is starving
 * is flushed (slot 5, then 0x1A06C7). After a DirectSound work pass
 * (0x1A06E4), each of the 8 packet slots (status +0x10 + 4 * n) that is no
 * longer pending (0x8000000A) is refilled from the media object (0x13F1A0)
 * and submitted (slot 4, an XMEDIAPACKET on the stack), until all are
 * pending; then the result is whether the stream still runs (+0x44). */
void handwritten_0013F0E0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0013F0E0);
    const uint32_t st = reg(EAX), oEsi = g_esi, oEbx = g_ebx, oEdi = g_edi;
    uint32_t eax;
    {
        GuestFrame f(0x1C);
        const uint32_t S = g_esp + 0x1C;
        GuestPush s{g_esi};
        g_esi = st;
        uint32_t ds = m32(st + 4);
        gcall(m32(m32(ds) + 0xC), 8, {ds, S - 0x1C}, regs().set(ECX, m32(ds)).set(EDX, S - 0x1C).set(EAX, ds));
        eax = m32(S - 0x1C);
        bool run = true;
        if (eax & 0x20000) {
            if (!(eax & 0x40000)) {
                eax = 0; run = false;
            } else {
                ds = m32(st + 4);
                gcall(m32(m32(ds) + 0x14), 4, {ds}, regs().set(ECX, m32(ds)).set(EAX, ds));
                gcall_at(0x0013F11A, 0x001A06C7, 8, {m32(st + 4), 0}, regs().set(EDX, m32(st + 4)));
            }
        }
        if (run) {
            gcall(0x001A06E4, 0, {});
            GuestPush s2{g_ebx, g_edi};
            for (;;) {
                uint32_t n = 0;
                g_ebx = 0;
                while (n < 8 && m32(st + 0x10 + 4 * n) == 0x8000000Au) n++;
                g_ebx = n;
                if (n == 8) {
                    g_ecx = m32(st + 0x44);
                    eax = g_ecx != 0;
                    break;
                }
                eax = gcall_at(0x0013F156, 0x0013F1A0, 0, {}, regs().set(EDX, n).set(ESI, st).set(EBX, n).set(EAX, st + 0x10 + 4 * n));
                if ((int32_t)eax < 0) break;
                const uint32_t buf = m32(st + 8);
                for (int i = 0; i < 6; i++) m32(S - 0x18 + 4 * i) = 0;
                g_edi = S;
                m32(S - 0xC) = st + 4 * n + 0x10;
                m32(S - 0x18) = (n << 13) + buf;
                m32(S - 0x14) = 0x2000;
                ds = m32(st + 4);
                eax = gcall(m32(m32(ds) + 0x10), 12, {ds, S - 0x18, 0}, regs().set(EDX, m32(ds)).set(ECX, S - 0x18).set(EAX, ds));
                if ((int32_t)eax < 0) break;
                gcall(0x001A06E4, 0, {});
            }
        }
    }
    g_esi = oEsi; g_ebx = oEbx; g_edi = oEdi;
    ret(eax, 0);
    avpe_verify_exit(0x0013F0E0);
}
} // extern "C"
extern "C" {
/* 0x0013F000  (ret 16: the stream, the offset, the length, &pointer; eax:
 * the length, 0 when the data is behind a non-rewindable stream) the
 * pointer to `length` bytes at `offset` of a stream read through a 128 KB
 * window (+0x38 the buffer, +0x4C its file offset; 0x13F230 moves it on):
 * an offset behind the window rewinds the source (slot 5 on +0) if it can
 * (+0x40); past the window the window moves; a read straddling the window
 * end is stitched together in the static buffer 0x308888. */
void sub_0013F000(void)
{
    avpe_verify_enter(0x0013F000);
    const uint32_t s = arg(0), off = arg(1), len = arg(2), pp = arg(3);
    const uint32_t oEbx = g_ebx, oEbp = g_ebp, oEsi = g_esi, oEdi = g_edi;
    uint32_t eax;
    {
        GuestPush p{g_ebx, g_ebp, g_esi};
        g_ebx = off; g_ebp = s;
        bool fail = false;
        if (off < m32(s + 0x4C)) {
            if (!m32(s + 0x40)) {
                fail = true;
            } else {
                const uint32_t src = m32(s);
                gcall(m32(m32(src) + 0x14), 4, {src}, regs().set(ECX, m32(src)).set(EAX, src));
                g_esi = s;
                gcall(0x0013F230, 0, {}, regs().set(ESI, s));
            }
        }
        if (fail) {
            eax = 0;
        } else {
            uint32_t base = m32(s + 0x4C);
            g_edx = base + 0x20000;
            if (off >= base + 0x20000) {
                g_esi = s;
                gcall(0x0013F230, 0, {}, regs().set(ESI, s));
                g_edx = m32(s + 0x4C);
                g_ecx = pp;
                m32(pp) = m32(s + 0x38) - g_edx + off;
            } else {
                const uint32_t rel = off - base;
                g_ebx = rel;
                const uint32_t src = m32(s + 0x38) + rel;
                g_esi = src;
                g_edx = len; g_ecx = pp;
                m32(pp) = src;
                if (rel + len > 0x20000) {
                    GuestPush pe{g_edi};
                    const uint32_t n = 0x20000 - rel;
                    for (uint32_t i = 0; i < n; i++) m8(0x00308888 + i) = m8(src + i);
                    g_esi = s;
                    gcall(0x0013F230, 0, {}, regs().set(ESI, s).set(EDI, 0x00308888 + n).set(EBX, rel).set(ECX, 0).set(EAX, n));
                    const uint32_t rem = len + rel - 0x20000;
                    const uint32_t nb = m32(s + 0x38);
                    m32(pp) = nb;
                    for (uint32_t i = 0; i < rem; i++) m8(0x00328888 - rel + i) = m8(nb + i);
                    g_ecx = 0; g_edx = rem;
                    m32(pp) = 0x00308888;
                }
            }
            eax = len;
        }
    }
    g_ebx = oEbx; g_ebp = oEbp; g_esi = oEsi; g_edi = oEdi;
    ret(eax, 16);
    avpe_verify_exit(0x0013F000);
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
/* 0x0013EBB0  Get__24ZArray<P11CProfileDef,8>Fi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0013EBB0(void)
{
    avpe_verify_enter(0x0013EBB0);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

    PUSH32(esp, ecx);
    eax = MEM32(esi + 0x294);
    PUSH32(esp, ebx);
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    PUSH32(esp, edi);
    if (eax == ebx) goto loc_0013EC7D; /* je: equal / zero */

    eax = MEM32(esi + 0x3E4);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0xFFFFFFFFu);
    _cf = (int)(_fa < _fb);
    MEM32(esi + 0x294) = ebx;
    if (eax == 0xFFFFFFFFu) goto loc_0013EBE1; /* je: equal / zero */

    ecx = esi + 0x3E8;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0013EBE1u); RECOMP_ABI_CALL(0x0014694Fu, lfn(0x0014694Fu)); /* call 0x0014694F */

loc_0013EBE1: ;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0013EC7D; /* je: equal / zero */

    ecx = MEM32(esi + 0x404);
    edx = MEM32(esi + 0x29C);
    PUSH32(esp, ebx);
    edi = esi + 0x404;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x18)) >> 32) & 1);
    ecx = ecx + 0x18;
    PUSH32(esp, edx);
    MEM32(esp + 0x18) = ebx;
    MEM32(edi) = ecx;
    PUSH32(esp, 0x0013EC12u); RECOMP_ABI_CALL(0x001432B8u, lfn(0x001432B8u)); /* call 0x001432B8 */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(0xFFFFFFFFu);
    _cf = (int)(_fa < _fb);
    if (eax != 0xFFFFFFFFu) goto loc_0013EC2E; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x29C);
    MEM32(edi) = ebx;

loc_0013EC1F: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0013EC25u); RECOMP_ABI_CALL(0x00142CF2u, lfn(0x00142CF2u)); /* call 0x00142CF2 */

    POP32(esp, edi);
    eax = 1;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0013EBB0); return; } /* ret */

loc_0013EC2E: ;
    edx = MEM32(esi + 0x29C);
    PUSH32(esp, ebx);
    ecx = esp + 0xC;
    PUSH32(esp, ecx);
    PUSH32(esp, 4);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0013EC43u); RECOMP_ABI_CALL(0x0014315Eu, lfn(0x0014315Eu)); /* call 0x0014315E */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    _cf = 0; /* nothing borrows from zero */
    eax = MEM32(esi + 0x29C);
    MEM32(edi) = ebx;
    if (CMP_EQ(_fa, _fb)) goto loc_0013EC1F; /* je: equal / zero */

    PUSH32(esp, ebx);
    ecx = esp + 0xC;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x14);
    edx = esi + 0x3E8;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0013EC64u); RECOMP_ABI_CALL(0x0014315Eu, lfn(0x0014315Eu)); /* call 0x0014315E */

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_0013EC7D; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x29C);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0013EC74u); RECOMP_ABI_CALL(0x00142CF2u, lfn(0x00142CF2u)); /* call 0x00142CF2 */

    POP32(esp, edi);
    eax = 1;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0013EBB0); return; } /* ret */

loc_0013EC7D: ;
    eax = MEM32(esi + 0x3FC);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (eax == ebx) goto loc_0013EC96; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    _fa = (uint32_t)(MEM32(ecx)); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (MEM32(ecx) <= eax) goto loc_0013EC96; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0013EC96: ;
    edx = MEM32(esi + 0x29C);
    PUSH32(esp, edx);
    MEM32(esi + 0x3FC) = ebx;
    MEM32(esi + 0x404) = ebx;
    MEM32(esi + 0x400) = ebx;
    PUSH32(esp, 0x0013ECB4u); RECOMP_ABI_CALL(0x00142CF2u, lfn(0x00142CF2u)); /* call 0x00142CF2 */

    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    POP32(esp, edi);
    eax++;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0013EBB0); return; } /* ret */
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
/* 0x0013EE80  sub_0013EE80
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0013EE80(void)
{
    avpe_verify_enter(0x0013EE80);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    esp = esp - 0x30;
    PUSH32(esp, 0);
    PUSH32(esp, 0x28000000);
    PUSH32(esp, 3);
    PUSH32(esp, 0);
    PUSH32(esp, 1);
    PUSH32(esp, 0x80000000u);
    PUSH32(esp, ecx);
    MEM32(esi + 0x40) = eax;
    PUSH32(esp, 0x0013EE9Eu); RECOMP_ABI_CALL(0x0014351Au, lfn(0x0014351Au)); /* call 0x0014351A */

    MEM32(esi + 0x34) = eax;
    if (eax != 0xFFFFFFFFu) goto loc_0013EECF; /* jne: not equal / not zero */

    PUSH32(esp, 0x0013EEABu); RECOMP_ABI_CALL(0x0014197Cu, lfn(0x0014197Cu)); /* call 0x0014197C */

    if ((int32_t)eax > 0) goto loc_0013EEBA; /* jg: greater (signed >) */

    PUSH32(esp, 0x0013EEB4u); RECOMP_ABI_CALL(0x0014197Cu, lfn(0x0014197Cu)); /* call 0x0014197C */

    esp = esp + 0x30;
    esp += 8; { avpe_verify_exit(0x0013EE80); return; } /* ret 4 */

loc_0013EEBA: ;
    PUSH32(esp, 0x0013EEBFu); RECOMP_ABI_CALL(0x0014197Cu, lfn(0x0014197Cu)); /* call 0x0014197C */

    eax = eax & 0xFFFF;
    eax = eax | 0x80070000u;
    esp = esp + 0x30;
    esp += 8; { avpe_verify_exit(0x0013EE80); return; } /* ret 4 */

loc_0013EECF: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0013EED8u); RECOMP_ABI_CALL(0x001434DFu, lfn(0x001434DFu)); /* call 0x001434DF */

    PUSH32(esp, 0x10);
    edi = 0x20000;
    PUSH32(esp, edi);
    PUSH32(esp, 0x2CC2E4);
    MEM32(esi + 0x30) = eax;
    PUSH32(esp, 0x0013EEEDu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_0013EF00; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013EEFBu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_0013EF00: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, edi);
    PUSH32(esp, 0x2CC2E4);
    MEM32(esi + 0x38) = eax;
    PUSH32(esp, 0x0013EF10u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_0013EF23; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013EF1Eu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_0013EF23: ;
    ecx = MEM32(esi + 0x34);
    PUSH32(esp, 0);
    edx = esp + 8;
    PUSH32(esp, edx);
    MEM32(esi + 0x3C) = eax;
    eax = MEM32(esi + 0x38);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0013EF3Bu); RECOMP_ABI_CALL(0x00143071u, lfn(0x00143071u)); /* call 0x00143071 */

    if (eax == 0) goto loc_0013EFEE; /* je: equal / zero */

    if (MEM32(esp + 4) != edi) goto loc_0013EFEE; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x3C);
    ecx = MEM32(esi + 0x34);
    PUSH32(esp, 0);
    edx = esp + 8;
    PUSH32(esp, edx);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0013EF62u); RECOMP_ABI_CALL(0x00143071u, lfn(0x00143071u)); /* call 0x00143071 */

    if (eax == 0) goto loc_0013EFEE; /* je: equal / zero */

    if (MEM32(esp + 4) != edi) goto loc_0013EFEE; /* jne: not equal / not zero */

    PUSH32(esp, esi);
    edx = esp + 0xC;
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, 0x13F000);
    MEM32(esi + 0x4C) = 0;
    PUSH32(esp, 0x0013EF8Au); RECOMP_ABI_CALL(0x001BD0A6u, lfn(0x001BD0A6u)); /* call 0x001BD0A6 */

    if ((int32_t)eax < 0) goto loc_0013EFF3; /* jl: less (signed <) */

    eax = 0; /* xor self */
    ecx = 6;
    edi = esp + 0x1C;
    rep_stos<uint32_t>(); /* rep stosd */
    edi = esi + 4;
    PUSH32(esp, edi);
    ecx = esp + 0x20;
    eax = esp + 0xC;
    PUSH32(esp, ecx);
    MEM32(esp + 0x28) = 8;
    MEM32(esp + 0x2C) = eax;
    PUSH32(esp, 0x0013EFB9u); RECOMP_ABI_CALL(0x001A199Au, lfn(0x001A199Au)); /* call 0x001A199A */

    if ((int32_t)eax < 0) goto loc_0013EFF3; /* jl: less (signed <) */

    edx = MEM32(esp + 0x38);
    eax = MEM32(edi);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0013EFCAu); RECOMP_ABI_CALL(0x001A06C2u, lfn(0x001A06C2u)); /* call 0x001A06C2 */

    eax = 0x10000;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013EFD4u); RECOMP_ICALL_SAFE(0x00014000u, _icall_esp); /* manual call 0x00014000 */
    }

    ecx = 0; /* xor self */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    MEM32(esi + 8) = eax;
    POP32(esp, edi);
    ecx--;
    ecx = ecx & 0x8007000Eu;
    eax = ecx;
    esp = esp + 0x30;
    esp += 8; { avpe_verify_exit(0x0013EE80); return; } /* ret 4 */

loc_0013EFEE: ;
    eax = 0x8000FFFFu;

loc_0013EFF3: ;
    POP32(esp, edi);
    esp = esp + 0x30;
    esp += 8; { avpe_verify_exit(0x0013EE80); return; } /* ret 4 */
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
/* 0x0013E980  sub_0013E980
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0013E980(void)
{
    avpe_verify_enter(0x0013E980);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x14;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x1C);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x30);
    esi = edi;
    ebp = 0; /* xor self */
    ecx = 0; /* xor self */
    eax = 0; /* xor self */
    esi = esi & 1;
    if ((((uint32_t)(esi)) == 0)) goto loc_0013E9A1; /* je: equal / zero */

    ecx = 0x80000000u;

loc_0013E9A1: ;
    edi = edi & 2;
    if ((((uint32_t)(edi)) == 0)) goto loc_0013E9AC; /* je: equal / zero */

    ecx = ecx | 0x40000000;

loc_0013E9AC: ;
    if (esi == ebp) goto loc_0013E9BD; /* je: equal / zero */

    if (edi != ebp) goto loc_0013E9C1; /* jne: not equal / not zero */

    if (esi == ebp) goto loc_0013E9BD; /* je: equal / zero */

    eax = 3;

loc_0013E9BD: ;
    if (edi == ebp) goto loc_0013E9C6; /* je: equal / zero */

loc_0013E9C1: ;
    eax = 4;

loc_0013E9C6: ;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x80);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x38);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0013E9DAu); RECOMP_ABI_CALL(0x0014351Au, lfn(0x0014351Au)); /* call 0x0014351A */

    MEM32(ebx + 0x29C) = eax;
    if (eax == 0xFFFFFFFFu) goto loc_0013EA7C; /* je: equal / zero */

    ecx = MEM32(esp + 0x30);
    MEM32(ebx + 0x294) = ebp;
    if (TEST_Z(((uint32_t)(HI8(ecx)) & 0xFFu), ((uint32_t)(0x3C) & 0xFFu))) goto loc_0013EB9A; /* je: equal / zero */

    MEM32(ebx + 0x400) = ebp;
    MEM32(ebx + 0x404) = ebp;
    MEM32(ebx + 0x3FC) = ebp;
    if (edi == ebp) goto loc_0013EA8B; /* je: equal / zero */

    PUSH32(esp, ebp);
    PUSH32(esp, 0x0013EA18u); RECOMP_ABI_CALL(0x001468EDu, lfn(0x001468EDu)); /* call 0x001468ED */

    MEM32(ebx + 0x3E4) = eax;
    if (eax == 0xFFFFFFFFu) goto loc_0013EA75; /* je: equal / zero */

    eax = MEM32(ebx + 0x29C);
    PUSH32(esp, ebp);
    ecx = esp + 0x34;
    PUSH32(esp, ecx);
    PUSH32(esp, 4);
    edx = esp + 0x34;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEM32(ebx + 0x294) = 1;
    MEM32(esp + 0x3C) = ebp;
    MEM32(esp + 0x44) = ebp;
    PUSH32(esp, 0x0013EA4Eu); RECOMP_ABI_CALL(0x0014315Eu, lfn(0x0014315Eu)); /* call 0x0014315E */

    if (eax == 0) goto loc_0013EA75; /* je: equal / zero */

    eax = MEM32(ebx + 0x29C);
    PUSH32(esp, ebp);
    ecx = esp + 0x34;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x14);
    edx = ebx + 0x3E8;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0013EA6Du); RECOMP_ABI_CALL(0x0014315Eu, lfn(0x0014315Eu)); /* call 0x0014315E */

    if (eax != 0) goto loc_0013EB9A; /* jne: not equal / not zero */

loc_0013EA75: ;
    esi = ebx;
    PUSH32(esp, 0x0013EA7Cu); RECOMP_ABI_CALL(0x0013EBB0u, lfn(0x0013EBB0u)); /* Get__24ZArray<P11CProfileDef,8>Fi */

loc_0013EA7C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 1;
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 20; { avpe_verify_exit(0x0013E980); return; } /* ret 16 */

loc_0013EA8B: ;
    if (esi == ebp) goto loc_0013EB9A; /* je: equal / zero */

    PUSH32(esp, ebp);
    ecx = esp + 0x34;
    PUSH32(esp, ecx);
    PUSH32(esp, 4);
    edx = esp + 0x34;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEM32(esp + 0x44) = ebp;
    MEM32(esp + 0x3C) = ebp;
    PUSH32(esp, 0x0013EAAEu); RECOMP_ABI_CALL(0x00143071u, lfn(0x00143071u)); /* call 0x00143071 */

    if (eax == 0) goto loc_0013EA75; /* je: equal / zero */

    eax = MEM32(ebx + 0x29C);
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0013EABFu); RECOMP_ABI_CALL(0x001434DFu, lfn(0x001434DFu)); /* call 0x001434DF */

    edi = eax;
    if (MEM32(esp + 0x28) != edi) goto loc_0013EA75; /* jne: not equal / not zero */

    if ((int32_t)edi < (int32_t)0x18) goto loc_0013EA75; /* jl: less (signed <) */

    PUSH32(esp, ebp);
    PUSH32(esp, 0x0013EAD2u); RECOMP_ABI_CALL(0x001468EDu, lfn(0x001468EDu)); /* call 0x001468ED */

    MEM32(ebx + 0x3E4) = eax;
    if (eax == 0xFFFFFFFFu) goto loc_0013EA75; /* je: equal / zero */

    edx = MEM32(ebx + 0x29C);
    PUSH32(esp, ebp);
    ecx = esp + 0x34;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x14);
    esi = ebx + 0x3E8;
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    MEM32(ebx + 0x294) = 1;
    PUSH32(esp, 0x0013EB02u); RECOMP_ABI_CALL(0x00143071u, lfn(0x00143071u)); /* call 0x00143071 */

    if (eax == 0) goto loc_0013EA75; /* je: equal / zero */

    eax = edi + -24;
    MEM32(ebx + 0x404) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013EB18u); RECOMP_ICALL_SAFE(0x00014000u, _icall_esp); /* manual call 0x00014000 */
    }

    edx = MEM32(ebx + 0x404);
    PUSH32(esp, ebp);
    ecx = esp + 0x34;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEM32(ebx + 0x3FC) = eax;
    eax = MEM32(ebx + 0x29C);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0013EB38u); RECOMP_ABI_CALL(0x00143071u, lfn(0x00143071u)); /* call 0x00143071 */

    if (eax == 0) goto loc_0013EA75; /* je: equal / zero */

    ecx = MEM32(ebx + 0x404);
    edx = MEM32(ebx + 0x3FC);
    eax = MEM32(ebx + 0x3E4);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0013EB5Au); RECOMP_ABI_CALL(0x00146901u, lfn(0x00146901u)); /* call 0x00146901 */

    edx = MEM32(ebx + 0x3E4);
    ecx = esp + 0x10;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0013EB6Bu); RECOMP_ABI_CALL(0x0014694Fu, lfn(0x0014694Fu)); /* call 0x0014694F */

    ecx = 5;
    edi = esp + 0x10;
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax); /* xor result */
    MEM32(ebx + 0x3E4) = 0xFFFFFFFFu;
    _flags = ((_fa == 0)) ? 1 : 0; /* ZF in: a zero count keeps it */
    { int32_t _st = RECOMP_DF_STEP(4);
    while (ecx != 0) {
        _flags = (MEM32(esi) == MEM32(edi));
        esi += _st; edi += _st; ecx--;
        if (!_flags) break;
    } } /* repe cmpsd */
    if ((_flags != 0)) goto loc_0013EB9A; /* je: equal / zero */

    esi = ebx;
    PUSH32(esp, 0x0013EB8Bu); RECOMP_ABI_CALL(0x0013EBB0u, lfn(0x0013EBB0u)); /* Get__24ZArray<P11CProfileDef,8>Fi */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 2;
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 20; { avpe_verify_exit(0x0013E980); return; } /* ret 16 */

loc_0013EB9A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 20; { avpe_verify_exit(0x0013E980); return; } /* ret 16 */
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
/* 0x0013E860  sub_0013E860
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0013E860(void)
{
    avpe_verify_enter(0x0013E860);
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
    esp = esp - 0x20;
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edx = ebp + -4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    edi = ecx;
    ecx = MEM32(ebx + 0x20);
    eax = MEM32(ecx);
    edx = ebp + -8;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0013E87Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013E87Bu); } /* indirect call */
    }

    esi = eax;
    if (esi == 0) goto loc_0013E977; /* je: equal / zero */

    edx = MEM32(ebp + -8);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013E890u); RECOMP_ICALL_SAFE(0x000E9450u, _icall_esp); /* PushMatrix__FR7CMatrix */ /* manual call 0x000E9450 */
    }

    esi = esi | 1;
    eax = MEM32(ebx + 0x40);
    MEM32(ebp + -16) = eax;
    if ((((uint32_t)(esi)) == 0)) goto loc_0013E959; /* je: equal / zero */

    esi = MEM32(ebp + -4);
    if (TEST_Z(((uint32_t)(MEM8(esi + 0x44)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_0013E8AA; /* je: equal / zero */

    esi = ebx;

loc_0013E8AA: ;
    ecx = ebp + 8;
    eax = edi + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    eax = MEM32(0x2F7E10);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013E8BCu); RECOMP_ICALL_SAFE(0x000E9990u, _icall_esp); /* TransformPoint__FiRC7CVectorRf */ /* manual call 0x000E9990 */
    }

    edx = MEM32(eax);
    MEM32(ebp + -32) = edx;
    edx = MEM32(eax + 8);
    MEM32(ebp + -24) = edx;
    fp_push(MEMF(ebp + -24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(ebp + 8)); /* fdiv dword ptr [ebp + 8] */
    edx = MEM32(esi + 0x28);
    ecx = MEM32(eax + 4);
    eax = MEM32(ebp + -4);
    MEM32(ebp + -20) = edx;
    edx = (uint32_t)(int32_t)SMEM16(edi + 0x48);
    MEM32(ebp + -28) = ecx;
    ecx = MEM32(eax + 0x18);
    SET_LO8(ebx, 0); /* xor self */
    esi = 0; /* xor self */
    MEM32(ebp + -12) = ecx;
    MEMF(ebp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)edx <= 0) goto loc_0013E959; /* jle: less or equal (signed <=) */

loc_0013E8F1: ;
    ecx = MEM32(edi + 0x4C);
    eax = esi + esi * 4;
    ecx = ecx + eax * 4;
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((1 & 0xFFu))) goto loc_0013E90C; /* jne: not equal / not zero */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013E959; /* je: equal / zero */

loc_0013E90C: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0013E929; /* jp: parity */

    edx--;
    if (esi != edx) goto loc_0013E950; /* jne: not equal / not zero */

    edx = MEM32(ecx + 4);
    MEM32(ebp + 8) = edx;
    esi = esi | 0xFFFFFFFFu;
    goto loc_0013E950;

loc_0013E929: ;
    edx = MEM32(ebp + -4);
    eax = MEM32(ecx + 4);
    fp_push(MEMF(edx + 0x38)); /* fld float */
    edx = MEM32(ebp + -16);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEM32(ebp + 8) = eax;
    eax = MEM32(ebp + -12);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, eax);
    eax = MEM32(ebp + -20);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = edi + 0x10;
    SET_LO8(ebx, 1);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0013E950u); RECOMP_ICALL_SAFE(0x00128E30u, _icall_esp); /* manual call 0x00128E30 */
    }

loc_0013E950: ;
    edx = (uint32_t)(int32_t)SMEM16(edi + 0x48);
    esi++;
    if ((int32_t)esi < (int32_t)edx) goto loc_0013E8F1; /* jl: less (signed <) */

loc_0013E959: ;
    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_0013E977; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_0013E977: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x0013E860); return; } /* ret 4 */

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
/* 0x0013ECC0  sub_0013ECC0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0013ECC0(void)
{
    avpe_verify_enter(0x0013ECC0);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    ecx = MEM32(edx + 0x294);
    if (ecx == 0) goto loc_0013ED33; /* je: equal / zero */

    ebx = MEM32(edx + 0x400);
    ecx = MEM32(edx + 0x404);
    esi = ebx + eax;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(ecx);
    esi = MEM32(edx + 0x3FC);
    if (CMP_BE(_fa, _fb)) goto loc_0013ED0E; /* jbe: below or equal (unsigned <=) */

    ecx = ecx - ebx;
    eax = ecx;
    esi = esi + ebx;
    ebx = ecx;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = ebx;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    ecx = MEM32(edx + 0x404);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(edx + 0x400) = ecx;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0013ECC0); return; } /* ret */

loc_0013ED0E: ;
    esi = esi + ebx;
    ecx = eax;
    ebx = ecx;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = ebx;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    ecx = MEM32(edx + 0x400);
    POP32(esp, edi);
    ecx = ecx + eax;
    POP32(esp, esi);
    MEM32(edx + 0x400) = ecx;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0013ECC0); return; } /* ret */

loc_0013ED33: ;
    edx = MEM32(edx + 0x29C);
    PUSH32(esp, 0);
    ecx = esp + 0x10;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    MEM32(esp + 0x20) = 0;
    PUSH32(esp, 0x0013ED50u); RECOMP_ABI_CALL(0x00143071u, lfn(0x00143071u)); /* call 0x00143071 */

    if (eax != 0) goto loc_0013ED5C; /* jne: not equal / not zero */

    POP32(esp, edi);
    POP32(esp, esi);
    eax = eax | 0xFFFFFFFFu;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0013ECC0); return; } /* ret */

loc_0013ED5C: ;
    eax = MEM32(esp + 0xC);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0013ECC0); return; } /* ret */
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
/* 0x0013EE10  sub_0013EE10
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0013EE10(void)
{
    avpe_verify_enter(0x0013EE10);

    eax = MEM32(esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    if (eax == edi) goto loc_0013EE21; /* je: equal / zero */

    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(ecx + 4); PUSH32(esp, 0x0013EE1Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013EE1Cu); } /* indirect call */
    }

    MEM32(esi) = edi;

loc_0013EE21: ;
    eax = MEM32(esi + 4);
    if (eax == edi) goto loc_0013EE31; /* je: equal / zero */

    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 4); PUSH32(esp, 0x0013EE2Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013EE2Bu); } /* indirect call */
    }

    MEM32(esi + 4) = edi;

loc_0013EE31: ;
    eax = MEM32(esi + 8);
    if (eax == edi) goto loc_0013EE47; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_0013EE47; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0013EE47: ;
    eax = MEM32(esi + 0x38);
    if (eax == edi) goto loc_0013EE5D; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_0013EE5D; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0013EE5D: ;
    eax = MEM32(esi + 0x3C);
    if (eax == edi) goto loc_0013EE73; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_0013EE73; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0013EE73: ;
    eax = MEM32(esi + 0x34);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0013EE7Cu); RECOMP_ABI_CALL(0x00142CF2u, lfn(0x00142CF2u)); /* call 0x00142CF2 */

    POP32(esp, edi);
    esp += 4; { avpe_verify_exit(0x0013EE10); return; } /* ret */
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
/* 0x0013F0E0  sub_0013F0E0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0013F0E0(void)
{
    avpe_verify_enter(0x0013F0E0);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    esp = esp - 0x1C;
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi + 4);
    ecx = MEM32(eax);
    edx = esp + 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(ecx + 0xC); PUSH32(esp, 0x0013F0F4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013F0F1u); } /* indirect call */
    }

    eax = MEM32(esp + 4);
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x20000)))) goto loc_0013F11A; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x40000)))) goto loc_0013F148; /* je: equal / zero */

    eax = MEM32(esi + 4);
    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(ecx + 0x14); PUSH32(esp, 0x0013F10Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013F10Cu); } /* indirect call */
    }

    edx = MEM32(esi + 4);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0013F11Au); RECOMP_ABI_CALL(0x001A06C7u, lfn(0x001A06C7u)); /* call 0x001A06C7 */

loc_0013F11A: ;
    PUSH32(esp, 0x0013F11Fu); RECOMP_ABI_CALL(0x001A06E4u, lfn(0x001A06E4u)); /* call 0x001A06E4 */

    PUSH32(esp, ebx);
    PUSH32(esp, edi);

loc_0013F121: ;
    ebx = 0; /* xor self */
    eax = esi + 0x10;

loc_0013F126: ;
    if (MEM32(eax) != 0x8000000Au) goto loc_0013F14F; /* jne: not equal / not zero */

    ebx++;
    eax = eax + 4;
    if (ebx < 8) goto loc_0013F126; /* jb: below (unsigned <) */

    ecx = MEM32(esi + 0x44);
    eax = 0; /* xor self */
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(0);
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */

loc_0013F141: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, esi);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x0013F0E0); return; } /* ret */

loc_0013F148: ;
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x0013F0E0); return; } /* ret */

loc_0013F14F: ;
    edx = ebx;
    PUSH32(esp, 0x0013F156u); RECOMP_ABI_CALL(0x0013F1A0u, lfn(0x0013F1A0u)); /* call 0x0013F1A0 */

    if ((int32_t)eax < 0) goto loc_0013F141; /* jl: less (signed <) */

    edx = MEM32(esi + 8);
    eax = 0; /* xor self */
    ecx = 6;
    edi = esp + 0x10;
    rep_stos<uint32_t>(); /* rep stosd */
    eax = ebx;
    eax = eax << 0xD;
    eax = eax + edx;
    ecx = esi + ebx * 4 + 0x10;
    MEM32(esp + 0x1C) = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(esi + 4);
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    MEM32(esp + 0x1C) = 0x2000;
    edx = MEM32(eax);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x0013F195u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013F192u); } /* indirect call */
    }

    if ((int32_t)eax < 0) goto loc_0013F141; /* jl: less (signed <) */

    PUSH32(esp, 0x0013F19Eu); RECOMP_ABI_CALL(0x001A06E4u, lfn(0x001A06E4u)); /* call 0x001A06E4 */

    goto loc_0013F121;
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
/* 0x0013F1A0  sub_0013F1A0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0013F1A0(void)
{
    avpe_verify_enter(0x0013F1A0);

    esp = esp - 0x1C;
    PUSH32(esp, ebx);
    eax = 0; /* xor self */
    PUSH32(esp, edi);
    ecx = 6;
    edi = esp + 0xC;
    rep_stos<uint32_t>(); /* rep stosd */
    eax = MEM32(esi + 8);
    ebx = 0; /* xor self */
    edx = edx << 0xD;
    edx = edx + eax;
    eax = esp + 8;
    MEM32(esp + 8) = ebx;
    MEM32(esp + 0xC) = edx;
    MEM32(esp + 0x10) = 0x2000;
    MEM32(esp + 0x14) = eax;

loc_0013F1D4: ;
    eax = MEM32(esi);
    ecx = MEM32(eax);
    edx = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(ecx + 0x10); PUSH32(esp, 0x0013F1E3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013F1E0u); } /* indirect call */
    }

    if ((int32_t)eax < 0) goto loc_0013F21F; /* jl: less (signed <) */

    eax = MEM32(esp + 8);
    ecx = MEM32(esp + 0x10);
    ebx = ebx + eax;
    if (eax >= ecx) goto loc_0013F215; /* jae: above or equal (unsigned >=) */

    ecx = MEM32(esp + 0xC);
    edi = MEM32(esp + 0x10);
    ecx = ecx + eax;
    edi = edi - eax;
    eax = MEM32(esi);
    MEM32(esp + 0xC) = ecx;
    MEM32(esp + 0x10) = edi;
    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(ecx + 0x18); PUSH32(esp, 0x0013F211u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013F20Eu); } /* indirect call */
    }

    if ((int32_t)eax < 0) goto loc_0013F21F; /* jl: less (signed <) */

loc_0013F215: ;
    if (ebx < 0x2000) goto loc_0013F1D4; /* jb: below (unsigned <) */

    eax = 0; /* xor self */

loc_0013F21F: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x0013F1A0); return; } /* ret */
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

/* 0x0013E800  the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0013E800(void)
{
    avpe_verify_enter(0x0013E800);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0013E808, 0x0013E810, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0013E800);
}

/* 0x0013ED70  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0013ED70(void)
{
    avpe_verify_enter(0x0013ED70);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t in_ebx = reg(EBX);
    uint32_t in_esi = reg(ESI);
    uint32_t in_edi = reg(EDI);
    uint32_t result = 0;
    uint32_t v13ED7F = 0;
    uint32_t r13EDAB = 0;
    uint32_t v13ED70 = m32(in_esi + 0x294);
    m32(sp - 0x4) = in_ebx;
    uint32_t v13ED79 = m32(sp + 0x4);
    if (v13ED70) {
        v13ED7F = m32(in_esi + 0x3E4);
        { GuestFrame pushed(4); gcall_at(0x0013ED8D, 0x00146901, 12, {v13ED7F, v13ED79, in_edi}); }
        m32(in_esi + 0x404) += in_edi;
    }
    uint32_t v13ED93 = m32(in_esi + 0x29C);
    m32(sp + 0x4) = 0;
    { GuestFrame pushed(4); r13EDAB = gcall_at(0x0013EDB0, 0x0014315E, 20, {v13ED93, v13ED79, in_edi, sp + 0x4, 0}); }
    if (!r13EDAB) {
        result = ((uint32_t)0 | 0xFFFFFFFF);
    } else {
        result = m32(sp + 0x4);
    }
    ret(result, 4);
    avpe_verify_exit(0x0013ED70);
}

/* 0x0013F230  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0013F230(void)
{
    avpe_verify_enter(0x0013F230);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t in_ecx = reg(ECX);
    uint32_t in_esi = reg(ESI);
    uint32_t v13F265 = 0;
    uint32_t r13F288 = 0;
    m32(sp - 0x4) = in_ecx;
    uint32_t v13F234 = m32(in_esi + 0x3C);
    m32(in_esi + 0x3C) = m32(in_esi + 0x38);
    uint32_t v13F23A = m32(in_esi + 0x4C);
    m32(in_esi + 0x38) = v13F234;
    m32(in_esi + 0x4C) = v13F23A + 0x20000;
    uint32_t v13F24A = m32(in_esi + 0x30);
    if (v13F23A + 0x20000 >= v13F24A) {
        m32(in_esi + 0x4C) = 0;
    }
    uint32_t v13F258 = m32(in_esi + 0x4C);
    if (v13F258 + 0x20000 >= v13F24A) {
        v13F265 = m32(in_esi + 0x34);
        { GuestFrame pushed(4); gcall_at(0x0013F274, 0x001432B8, 16, {v13F265, 0, 0, 0}); }
    }
    uint32_t v13F274 = m32(in_esi + 0x3C);
    uint32_t v13F277 = m32(in_esi + 0x34);
    { GuestFrame pushed(4); r13F288 = gcall_at(0x0013F28D, 0x00143071, 20, {v13F277, v13F274, 0x20000, sp - 0x4, 0}); }
    ret(r13F288, 0);
    avpe_verify_exit(0x0013F230);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
