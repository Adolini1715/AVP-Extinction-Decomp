/* AVPE-INDEX BEGIN
 * Render.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 8, inferred 6, filled-xbox 6
 * 20 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000D6A10  CRender::GetAttachPoint(CCRC32, int &, CMatrix *)        [verified] [in: eax; pops 0]
 *   0x000D6A50  sub_000D6A50                                             [verified] [in: eax,ecx,edx; pops 0]
 *   0x000D6AA0  sub_000D6AA0                                             [lifted]  [in: eax,ebx,edi; pops 8]
 *   0x000D6B20  sub_000D6B20                                             [lifted]  [in: ebx; pops 4; returns eax]
 *   0x000D6BB0  sub_000D6BB0                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x000D6BF0  sub_000D6BF0                                             [lifted]  [pops 0]
 *   0x000DA940  CRender::~CRender()                                      [lifted]  [in: ecx; pops 0]
 *   0x000DA9E0  sub_000DA9E0                                             [lifted]  [in: esi; pops 0]
 *   0x000DAA20  sub_000DAA20                                             [lifted]  [in: eax; pops 0]
 *   0x000DAA70  CRender::LinkAnimated()                                  [lifted]  [in: eax; pops 0]
 *   0x000DAAB0  sub_000DAAB0                                             [lifted]  [in: eax; pops 4]
 *   0x000DAAD0  sub_000DAAD0                                             [verified] [in: eax; pops 12]
 *   0x000DAAF0  sub_000DAAF0                                             [lifted]  [in: esi; pops 8; returns eax]
 *   0x000DAB70  sub_000DAB70                                             [lifted]  [in: edi; pops 4]
 *   0x000DABF0  CRender::Attach(const char *, ...)                       [lifted]  [in: edi; pops 0; returns eax]
 *   0x000DAC30  CRender::IsCollision(CRender *, const CVector *)         [lifted]  [in: esi; pops 8; returns eax]
 *   0x000DAC90  sub_000DAC90                                             [lifted]  [in: eax,esi; pops 4]
 *   0x000DACD0  sub_000DACD0                                             [lifted]  [in: ecx,edx; pops 0]
 *   0x00124090  CRender::IsCollision(const CVector *, float, const CVect [lifted]  [in: ecx,edi,esi; pops 8; returns eax]
 *   0x00124110  sub_00124110                                             [lifted]  [in: eax,ebx,edi; pops 4; returns eax]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DACD0  (ecx: a render entry, edx: a list owner) puts the entry at
 * the head of the owner's list (+0x4C, next +0x6C; owner kept in +0x68)
 * unless it is already there. */
void sub_000DACD0(void)
{
    avpe_verify_enter(0x000DACD0);
    const uint32_t e = reg(ECX), o = reg(EDX);
    uint32_t a = m32(o + 0x4C);
    while (a && a != e)
        a = m32(a + 0x6C);
    if (!a) {
        m32(e + 0x68) = o;
        a = m32(o + 0x4C);
        m32(e + 0x6C) = a;
        m32(o + 0x4C) = e;
    }
    ret(a, 0);
    avpe_verify_exit(0x000DACD0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D6BB0  CCRC32::GetCRC (edi: a crc) the registered entry with that
 * crc (0x2C9E40: a ZArray of entries; past its end the fallback +0xC is
 * tried until it matches or is 0). */
void sub_000D6BB0(void)
{
    avpe_verify_enter(0x000D6BB0);
    const uint32_t edx = m32(0x002C9E40), last = m32(edx + 4) - 1, crc = reg(EDI);
    uint32_t ecx = 0, eax;
    {
        GuestPush s{g_esi};
        for (;;) {
            const uint32_t p = ((int32_t)ecx <= (int32_t)last && (int32_t)ecx >= 0) ? m32(edx) + 4 * ecx : edx + 0xC;
            eax = m32(p);
            if (!eax || m32(eax) == crc)
                break;
            ecx++;
        }
    }
    g_ecx = ecx;
    g_edx = edx;
    ret(eax, 0);
    avpe_verify_exit(0x000D6BB0);
}
/* 0x000DA9E0  (esi: a render object) re-links it (0xDAA20 when flagged
 * +0x44 bit 0), then onto the static list (head 0x304DF0) if in none. */
void sub_000DA9E0(void)
{
    avpe_verify_enter(0x000DA9E0);
    const uint32_t o = reg(ESI);
    if (m8(o + 0x44) & 1)
        gcall_at(0x000DA9ED, 0x000DAA20, 0, {}, regs().set(EAX, o));
    uint32_t eax = m32(o + 4);
    if (!eax && !m32(o)) {
        eax = m32(0x00304DF4);
        m32(o + 4) = eax;
        if (eax) {
            g_ecx = m32(o + 4);
            m32(g_ecx) = o;
        }
        m32(o) = 0x00304DF0;
        m32(0x00304DF4) = o;
    }
    ret(eax, 0);
    avpe_verify_exit(0x000DA9E0);
}
/* 0x000DAA70  CRender::LinkAnimated (eax: a render object) onto the
 * animated list (head 0x304E60) if in none, flagged (+0x44 bit 0). */
void sub_000DAA70(void)
{
    avpe_verify_enter(0x000DAA70);
    const uint32_t o = reg(EAX);
    uint32_t ecx = m32(o + 4);
    if (!ecx && !m32(o)) {
        ecx = m32(0x00304E64);
        m32(o + 4) = ecx;
        if (ecx) {
            g_edx = m32(o + 4);
            m32(g_edx) = o;
        }
        m32(o) = 0x00304E60;
        m32(0x00304E64) = o;
        m32(o + 0x44) |= 1;
    }
    g_ecx = ecx;
    ret(o, 0);
    avpe_verify_exit(0x000DAA70);
}
/* 0x000DAC90  (eax: a render object, esi: out vector; ret 4) the named
 * point from the model (+0x1C, slot 8), else zero. */
void sub_000DAC90(void)
{
    avpe_verify_enter(0x000DAC90);
    const uint32_t o = reg(EAX), out = reg(ESI), name = arg(0);
    uint32_t eax = o;
    const uint32_t m = m32(o + 0x1C);
    g_ecx = m;
    if (m) {
        eax = vcall(m, 8, 4, {name}, regs().set(EAX, name).set(EDX, m32(m)));
        if (eax) {
            g_ecx = m32(eax);
            m32(out) = g_ecx;
            g_edx = m32(eax + 4);
            m32(out + 4) = g_edx;
            eax = m32(eax + 8);
            m32(out + 8) = eax;
            ret(eax, 4);
            avpe_verify_exit(0x000DAC90);
            return;
        }
    }
    m32(out) = 0;
    m32(out + 4) = 0;
    m32(out + 8) = 0;
    ret(eax, 4);
    avpe_verify_exit(0x000DAC90);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DAA20  (eax: a render object) unlinks it from its list (prev +0,
 * next +4; flag +0x44 bit 0) and tells its model (+0x1C, slot 2). */
void sub_000DAA20(void)
{
    avpe_verify_enter(0x000DAA20);
    const uint32_t o = reg(EAX);
    uint32_t eax = o;
    bool linked = true;
    g_ecx = m32(o);
    if (g_ecx) {
        g_edx = m32(o + 4);
        m32(g_ecx + 4) = g_edx;
    } else {
        g_ecx = m32(o + 4);
        linked = g_ecx != 0;
    }
    if (linked) {
        g_ecx = m32(o + 4);
        if (g_ecx) {
            g_edx = m32(o);
            m32(g_ecx) = g_edx;
        }
        g_ecx = m32(o + 0x44) & ~1u;
        m32(o + 4) = 0;
        m32(o) = 0;
        m32(o + 0x44) = g_ecx;
    }
    g_ecx = m32(o + 0x1C);
    if (g_ecx)
        eax = vcall(g_ecx, 2, 4, {o}, regs().set(EAX, o).set(EDX, m32(g_ecx)));
    ret(eax, 0);
    avpe_verify_exit(0x000DAA20);
}
/* 0x00124110 is left lifted (its stack use is irregular). */
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DAC30  CRender::IsCollision(CRender *, const CVector *) (esi;
 * ret 8): both models' collision data (slot 12) tested
 * (CCollisionData::IsCollision), with the position (+8) overridden by the
 * vector for the test; al 0 without data. */
void sub_000DAC30(void)
{
    avpe_verify_enter(0x000DAC30);
    const uint32_t self = reg(ESI), other = arg(0), pos = arg(1), ebp0 = g_ebp;
    uint32_t eax = g_eax;
    bool done = false;
    {
        GuestPush s{g_ebx, g_ebp, g_edi};
        const uint32_t m = m32(self + 0x1C);
        g_ecx = m;
        if (m) {
            const uint32_t om = m32(other + 0x1C);
            if (om) {
                const uint32_t a = vcall(m, 12, 0, {}, regs().set(EAX, m32(m)).set(EBP, other).set(EDI, om));
                eax = a;
                if (a) {
                    eax = vcall(om, 12, 0, {}, regs().set(EDX, m32(om)).set(EBX, a).set(EBP, other).set(EDI, om));
                    if (eax) {
                        const uint32_t old = m32(self + 8);
                        g_ecx = pos;
                        if (pos)
                            m32(self + 8) = pos;
                        eax = gcall_at(0x000DAC71, 0x00123B90, 12, {a, other, self}, regs().set(EAX, eax).set(EBX, a).set(EBP, other).set(EDI, old));
                        m32(self + 8) = old;
                        done = true;
                    }
                }
            }
        }
    }
    g_ebp = ebp0;
    ret(done ? eax : (eax & ~0xFFu), 8);
    avpe_verify_exit(0x000DAC30);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b15(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x000DAAF0  (esi: a render object; ret 8) switches its model (+0x1C):
 * releases the old instance (+0x20, slot 0) and bone buffer (+0x24),
 * makes a new instance (slot 1 of the model) and the plotting radius
 * (+0x68) from the collision data. */
void sub_000DAAF0(void)
{
    avpe_verify_enter(0x000DAAF0);
    const uint32_t r = reg(ESI), m = arg(0);
    uint32_t eax = m32(r + 0x1C);
    {
        GuestPush s{g_ebx};
        if (m != eax) {
            GuestPush d{g_edi};
            uint32_t c = m32(r + 0x20);
            g_ecx = c;
            if (c) {
                m32(r + 0x20) = 0;
                eax = vcall(c, 0, 4, {1}, regs().set(EAX, m32(c)).set(EBX, m).set(EDI, 0));
            }
            eax = m32(r + 0x24);
            if (eax) {
                m32(r + 0x24) = 0;
                FreeBlock_b15(eax);
                eax = g_eax;
            }
            m32(r + 0x34) = 0;
            m32(r + 0x1C) = m;
            if (m) {
                eax = vcall(m, 1, 4, {r}, regs().set(EDX, m32(m)).set(EBX, m).set(EDI, 0));
                m32(r + 0x20) = eax;
            }
            c = m32(r + 0x1C);
            g_ecx = c;
            m32(r + 0x68) = 0;
            if (c) {
                eax = vcall(c, 12, 0, {}, regs().set(EAX, m32(c)).set(EBX, m).set(EDI, 0));
                if (eax) {
                    gcall_at(0x000DAB5B, 0x00124160, 4, {r}, regs().set(ECX, eax).set(EDX, r + 0x5C).set(EBX, m).set(EDI, 0));
                    m32(r + 0x68) = hand::Fb((float)fpop());
                    eax = g_eax;
                }
            }
        }
    }
    ret(eax, 8);
    avpe_verify_exit(0x000DAAF0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b17(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x000DA940  CRender destructor (ecx): drops the attached effects (+0x4C
 * list: 0xD7360, slot 31), the model instance (+0x20) and bone buffer
 * (+0x24), unlinks it from its render list and tells the model (+0x1C,
 * slot 2). */
void sub_000DA940(void)
{
    avpe_verify_enter(0x000DA940);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_ebx, g_esi};
        eax = m32(self + 0x4C);
        m32(self + 0x4C) = 0;
        if (eax) {
            GuestPush d{g_edi};
            while (eax) {
                const uint32_t n = m32(eax + 0x6C);
                const uint32_t e = gcall_at(0x000DA95B, 0x000D7360, 0, {}, regs().set(EAX, eax).set(EDX, 0).set(EDI, n).set(EBX, 0).set(ESI, self));
                m32(e + 0x68) = 0;
                m32(e + 0x6C) = 0;
                vcall(e, 31, 4, {self}, regs().set(EDX, m32(e)).set(EDI, n).set(EBX, 0).set(ESI, self));
                eax = n;
            }
        }
        uint32_t c = m32(self + 0x20);
        g_ecx = c;
        if (c) {
            m32(self + 0x20) = 0;
            eax = vcall(c, 0, 4, {1}, regs().set(EAX, m32(c)).set(EBX, 0).set(ESI, self));
        }
        eax = m32(self + 0x24);
        if (eax) {
            m32(self + 0x24) = 0;
            FreeBlock_b17(eax);
            eax = g_eax;
        }
        c = m32(self + 4);
        eax = m32(self);
        g_ecx = c;
        if (c || eax) {
            if (eax)
                m32(eax + 4) = c;
            eax = m32(self + 4);
            if (eax) {
                g_ecx = m32(self);
                m32(eax) = g_ecx;
            }
            m32(self + 0x44) &= 0xFFFFFFFEu;
            c = m32(self + 0x1C);
            g_ecx = c;
            m32(self + 4) = 0;
            m32(self) = 0;
            if (c)
                eax = vcall(c, 2, 4, {self}, regs().set(EDX, m32(c)).set(EBX, 0).set(ESI, self));
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x000DA940);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00124110  (eax: this, ebx, edi; ret 4: p) asks the part at +0xC, then
 * each part chained by the 16-bit offset at +4, whether it takes (p, ebx,
 * edi) (slot 2, pops 12): true at the first that does; false at the end
 * of the chain. */
void sub_00124110(void)
{
    avpe_verify_enter(0x00124110);
    const uint32_t p = arg(0);
    const uint32_t sesi = g_esi, sebp = g_ebp;
    const uint32_t ebx = g_ebx, edi = g_edi;
    uint32_t esi = g_eax + 0xC;
    uint32_t eax;
    bool yes;
    {
        GuestPush s{g_ebp, g_esi, g_edi, g_ebx};
        const uint32_t ebp = p;
        eax = vcall(esi, 2, 12, {ebp, ebx, edi}, regs().set(EAX, m32(esi)).set(ESI, esi).set(EBX, ebx).set(EDI, edi).set(EBP, ebp));
        yes = (uint8_t)eax != 0;
        while (!yes) {
            const uint16_t w = m16(esi + 4);
            eax = (eax & ~0xFFFFu) | w;
            if (!w)
                break;
            const uint32_t vt = m32(esi + w);
            esi += w;
            eax = vcall(esi, 2, 12, {ebp, ebx, edi}, regs().set(EAX, eax).set(EDX, vt).set(ESI, esi).set(EBX, ebx).set(EDI, edi).set(EBP, ebp));
            yes = (uint8_t)eax != 0;
        }
    }
    g_esi = sesi;
    g_ebp = sebp;
    g_edi = edi;
    g_ebx = ebx;
    ret(yes ? ((eax & ~0xFFu) | 1) : (eax & ~0xFFu), 4);
    avpe_verify_exit(0x00124110);
}
}

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* strcmp's -1/0/1 as the inline loop leaves in eax. */
static int32_t StrCmp_b20(uint32_t a, uint32_t b)
{
    for (;; a++, b++) {
        const uint8_t x = m8(a), y = m8(b);
        if (x != y)
            return x < y ? -1 : 1;
        if (!x)
            return 0;
    }
}
/* 0x000D6B20  (ebx: a record; ret 4: name) looks the name up in the table
 * at 0x26B3B0 (entries of 12 bytes, name pointer first; names containing
 * '*' take the first entry) and stores the entry's kind (+8) at +6; a
 * record whose size (+4) is at or past the entry's limit (+4) with kind 7
 * stores 9, else kind + 8 for the others (8 + (kind == 7)). */
void sub_000D6B20(void)
{
    avpe_verify_enter(0x000D6B20);
    const uint32_t rec = reg(EBX);
    const uint32_t name = arg(0);
    uint32_t eax, edi;
    {
        GuestPush s{g_ebp, g_edi};
        m8(rec + 6) = 0;
        edi = 0x0026B3B0;
        eax = gcall_at(0x000D6B37, 0x001486C0, 0, {name, 0x2A});
        if (!eax) {
            GuestPush s2{g_esi};
            uint32_t esi = m32(0x0026B3BC);
            edi = 0x0026B3BC;
            while (esi) {
                eax = (uint32_t)StrCmp_b20(name, esi);
                if (eax == 0)
                    break;
                esi = m32(edi + 0xC);
                edi += 0xC;
            }
        }
    }
    const uint8_t kind = m8(edi + 8);
    const uint32_t sz = m16(rec + 4);
    m8(rec + 6) = kind;
    if (!(m32(edi + 4) >= sz))
        m8(rec + 6) = (uint8_t)((kind == 7 ? 1 : 0) + 8);
    ret((eax & ~0xFFu) | kind, 4);
    avpe_verify_exit(0x000D6B20);
}
/* 0x000DAED0  CRenderer::ClearResource (ebx: the resource; ret 4: the
 * renderer) while not already clearing (+0x4C), every entry of the two
 * resource lists (0x304E64, 0x304DF4) that holds it releases its object
 * (+0x20, slot 0 with 1), returns its block (+0x24) and is reset. */
void sub_000DAED0(void)
{
    avpe_verify_enter(0x000DAED0);
    const uint32_t ebx = reg(EBX);
    const uint32_t ebp = arg(0);
    const uint32_t sebp = g_ebp;
    uint32_t eax;
    {
        GuestPush s{g_ebp, g_edi};
        eax = m32(ebp + 0x4C);
        if (eax == 0) {
            GuestPush s2{g_esi};
            m32(ebp + 0x4C) = 1;
            for (int pass = 0; pass < 2; pass++) {
                uint32_t esi = m32(pass ? 0x00304DF4 : 0x00304E64);
                while (esi) {
                    eax = m32(esi + 0x1C);
                    if (eax == ebx && eax != 0) {
                        uint32_t ecx = m32(esi + 0x20);
                        if (ecx) {
                            m32(esi + 0x20) = 0;
                            Regs r = regs().set(EBX, ebx).set(ESI, esi).set(EDI, 0).set(EBP, ebp);
                            r = pass ? r.set(EDX, m32(ecx)) : r.set(EAX, m32(ecx));
                            eax = vcall(ecx, 0, 4, {1}, r);
                        }
                        eax = m32(esi + 0x24);
                        if (eax) {
                            m32(esi + 0x24) = 0;
                            eax = m32(eax - 4);
                            ecx = m32(eax + 8);
                            m32(eax + 8) = 0;
                            if (m32(ecx) > eax)
                                m32(ecx) = eax;
                        }
                        m32(esi + 0x34) = 0;
                        m32(esi + 0x1C) = 0;
                        m32(esi + 0x68) = 0;
                    }
                    esi = m32(esi + 4);
                }
            }
            m32(ebp + 0x4C) = 0;
        }
    }
    g_ebp = sebp;
    ret(eax, 4);
    avpe_verify_exit(0x000DAED0);
}
}

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DAB70  (edi: the render node; ret 4: the frame number) a node with a
 * renderer (+0x1C) or children (+0x4C) that is due this frame (+0x30) and
 * visible (its transform's +0xC above 0, or none) draws: the renderer
 * (slot 13, the node's data +0x34) and every child (slot 32, links +0x6C).
 * When none of them reported anything (and there is a renderer), the
 * renderer's slot 4 finishes the node (a tail call, the node in the
 * argument slot). */
void sub_000DAB70(void)
{
    avpe_verify_enter(0x000DAB70);
    const uint32_t node = reg(EDI), frame = arg(0);
    uint32_t eax = g_eax;
    uint32_t rend = m32(node + 0x1C);
    g_ecx = rend;
    bool tail = false;
    if (rend || (eax = m32(node + 0x4C))) {
        eax = (eax & ~0xFFFFu) | m16(node + 0x30);
        if ((uint16_t)eax == (uint16_t)frame) {
            bool go = true;
            const uint32_t t = m32(node + 0x18);
            eax = t;
            if (t) {
                eax = hand::Sw(eax, mf(t + 0xC), mf(0x00251EF8));
                const uint32_t c = (eax >> 8) & 0x41;
                go = !(c == 0x01 || c == 0x40);              /* jnp: exactly one of C0, C3 */
            }
            if (go) {
                const uint32_t oEbx = g_ebx, oEsi = g_esi;
                uint32_t n = 0;
                {
                    GuestPush s{g_ebx, g_esi};
                    g_ebx = 0;
                    if (rend) {
                        eax = vcall(rend, 0x34 / 4, 4, {m32(node + 0x34)}, regs().set(EAX, m32(node + 0x34)).set(EDX, m32(rend)));
                    } else {
                        n = 1;
                    }
                    for (uint32_t c = m32(node + 0x4C); c; c = m32(c + 0x6C)) {
                        g_esi = c;
                        g_ebx = n;
                        eax = vcall(c, 0x80 / 4, 0, {}, regs().set(EDX, m32(c)));
                        n += eax & 0xFF;
                        eax &= 0xFF;
                    }
                }
                g_ebx = oEbx; g_esi = oEsi;
                if (!n) {
                    rend = m32(node + 0x1C);
                    g_ecx = rend;
                    g_edx = m32(rend);
                    m32(g_esp + 4) = node;
                    g_eax = eax;
                    tail = true;
                }
            }
        }
    }
    if (tail) {
        hand::Tail(m32(g_edx + 0x10));
    } else {
        ret(eax, 4);
    }
    avpe_verify_exit(0x000DAB70);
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
/* 0x000D6AA0  sub_000D6AA0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D6AA0(void)
{
    avpe_verify_enter(0x000D6AA0);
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

    esp = esp - 0xC;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x14);
    PUSH32(esp, esi);
    esi = esp + 8;
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D6AB4u); RECOMP_ICALL_SAFE(0x0005CC60u, _icall_esp); /* manual call 0x0005CC60 */
    }

    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    POP32(esp, esi);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 8)); /* fadd dword ptr [ebp + 8] */
    POP32(esp, ebp);
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = cos(fp_top()); /* fcos */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = cos(fp_top()); /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_top() = -fp_top(); /* fchs */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    MEMF(edi + 4) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 8)); /* fadd dword ptr [ebx + 8] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x000D6AA0); return; } /* ret 8 */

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
/* 0x00124090  IsCollision__7CRenderFPC7CVectorfPC7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00124090(void)
{
    avpe_verify_enter(0x00124090);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(ecx + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0xC);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    ecx = ecx + 0xC;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    MEM32(0x2CD104) = 0;
    MEM32(0x2CD108) = ecx;
    { uint32_t _icall_target = MEM32(eax + 0xC); PUSH32(esp, 0x001240B7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001240B4u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_001240E8; /* jne: not equal / not zero */

    goto loc_001240C0;

loc_001240C0: ;
    ecx = MEM32(0x2CD108);
    SET_LO16(eax, MEM16(ecx + 4));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_00124108; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    edx = ZX16(LO16(eax));
    eax = MEM32(ecx + edx);
    PUSH32(esp, ebx);
    ecx = ecx + edx;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    MEM32(0x2CD108) = ecx;
    { uint32_t _icall_target = MEM32(eax + 0xC); PUSH32(esp, 0x001240E4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001240E1u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_001240C0; /* je: equal / zero */

loc_001240E8: ;
    ecx = MEM32(esi);
    MEM32(0x2CD0EC) = ecx;
    edx = MEM32(esi + 4);
    MEM32(0x2CD0F0) = edx;
    eax = MEM32(esi + 8);
    POP32(esp, ebp);
    MEM32(0x2CD0F4) = eax;
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00124090); return; } /* ret 8 */

loc_00124108: ;
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00124090); return; } /* ret 8 */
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
/* 0x000D6BF0  sub_000D6BF0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D6BF0(void)
{
    avpe_verify_enter(0x000D6BF0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(0x2C9E40);
    PUSH32(esp, edi);
    edx = 1;
    ecx = 0; /* xor self */
    edi = 0x400000;

loc_000D6C07: ;
    eax = MEM32(esi + 4);
    eax--;
    if ((int32_t)ecx > (int32_t)eax) goto loc_000D6C1A; /* jg: greater (signed >) */

    if ((int32_t)ecx < 0) goto loc_000D6C1A; /* jl: less (signed <) */

    eax = MEM32(esi);
    eax = eax + ecx * 4;
    goto loc_000D6C1D;

loc_000D6C1A: ;
    eax = esi + 0xC;

loc_000D6C1D: ;
    eax = MEM32(eax);
    if (eax == 0) goto loc_000D6C3B; /* je: equal / zero */

    _fa = (uint32_t)(MEM32(eax + 0x14)); _fb = (uint32_t)(edi);
    eax = MEM32(eax + 8);
    if (TEST_Z(_fa, _fb)) goto loc_000D6C32; /* je: equal / zero */

    MEM32(eax) = edx;
    edx = edx << 1;
    ecx++;
    goto loc_000D6C07;

loc_000D6C32: ;
    MEM32(eax) = 0;
    ecx++;
    goto loc_000D6C07;

loc_000D6C3B: ;
    eax = 0; /* xor self */

loc_000D6C3D: ;
    ecx = MEM32(esi + 4);
    ecx--;
    MEM32(esp + 0x10) = eax;
    if ((int32_t)eax > (int32_t)ecx) goto loc_000D6C54; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000D6C54; /* jl: less (signed <) */

    edx = MEM32(esi);
    eax = edx + eax * 4;
    goto loc_000D6C57;

loc_000D6C54: ;
    eax = esi + 0xC;

loc_000D6C57: ;
    edi = MEM32(eax);
    if (edi == 0) goto loc_000D6C9E; /* je: equal / zero */

loc_000D6C60: ;
    edx = MEM32(edi + 0xC);
    ebx = 0; /* xor self */
    if (edx == 0) goto loc_000D6C97; /* je: equal / zero */

    ecx = MEM32(edi + 8);
    eax = MEM32(ecx);
    edi = edi;

loc_000D6C70: ;
    ebp = MEM32(edx + 8);
    ebp = MEM32(ebp);
    ebp = ebp | eax;
    MEM32(ecx) = ebp;
    ecx = MEM32(edi + 8);
    esi = eax;
    eax = MEM32(ecx);
    if (eax == esi) goto loc_000D6C86; /* je: equal / zero */

    ebx++;

loc_000D6C86: ;
    edx = MEM32(edx + 0xC);
    if (edx != 0) goto loc_000D6C70; /* jne: not equal / not zero */

    esi = MEM32(0x2C9E40);
    if (ebx != 0) goto loc_000D6C60; /* jne: not equal / not zero */

loc_000D6C97: ;
    eax = MEM32(esp + 0x10);
    eax++;
    goto loc_000D6C3D;

loc_000D6C9E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000D6BF0); return; } /* ret */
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

/* 0x000D6A10  CRender::GetAttachPoint(CCRC32, int &, CMatrix *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D6A10(void)
{
    avpe_verify_enter(0x000D6A10);
    uint32_t in_eax = reg(EAX);
    m32(in_eax) = 0x3F800000;
    m32(in_eax + 0x4) = 0;
    m32(in_eax + 0x8) = 0;
    m32(in_eax + 0xC) = 0;
    m32(in_eax + 0x10) = 0;
    m32(in_eax + 0x14) = 0x3F800000;
    m32(in_eax + 0x18) = 0;
    m32(in_eax + 0x1C) = 0;
    m32(in_eax + 0x20) = 0;
    m32(in_eax + 0x24) = 0;
    m32(in_eax + 0x28) = 0x3F800000;
    m32(in_eax + 0x2C) = 0;
    m32(in_eax + 0x30) = 0;
    m32(in_eax + 0x34) = 0;
    m32(in_eax + 0x38) = 0;
    m32(in_eax + 0x3C) = 0x3F800000;
    ret(in_eax, 0);
    avpe_verify_exit(0x000D6A10);
}

/* 0x000D6A50  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D6A50(void)
{
    avpe_verify_enter(0x000D6A50);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t in_edx = reg(EDX);
    double fD6A65 = (double)mf(self);
    double fD6A67 = (double)mf(in_edx + 0x8);
    double fD6A6A = (double)mf(in_edx);
    double fD6A6C = (double)mf(self + 0x8);
    double fD6A75 = (double)mf(self + 0x4);
    double fD6A78 = (double)mf(in_edx);
    double fD6A7A = (double)mf(in_edx + 0x4);
    double fD6A81 = (double)mf(self);
    mf(in_eax) = (float)(double)(float)(((double)mf(in_edx + 0x4) * (double)mf(self + 0x8)) - ((double)mf(self + 0x4) * (double)mf(in_edx + 0x8)));
    mf(in_eax + 0x4) = (float)(double)(float)((fD6A65 * fD6A67) - (fD6A6A * fD6A6C));
    mf(in_eax + 0x8) = (float)(double)(float)((fD6A75 * fD6A78) - (fD6A7A * fD6A81));
    ret(in_eax, 0);
    avpe_verify_exit(0x000D6A50);
}

/* 0x000DAAB0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DAAB0(void)
{
    avpe_verify_enter(0x000DAAB0);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t rDAAC0 = 0;
    uint32_t vDAAB0 = m32(in_eax + 0x24);
    if (vDAAB0) {
        { GuestFrame pushed(4); rDAAC0 = gcall(m32(m32(vDAAB0) + 0x14), 8, {in_eax, a0}, regs().set(ECX, vDAAB0)); }
    } else {
        result = in_eax;
    }
    if (vDAAB0) {
        result = rDAAC0;
    }
    ret(result, 4);
    avpe_verify_exit(0x000DAAB0);
}

/* 0x000DAAD0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DAAD0(void)
{
    avpe_verify_enter(0x000DAAD0);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t a2 = arg(2);
    uint32_t rDAAE6 = 0;
    { GuestFrame pushed(4); rDAAE6 = gcall(m32(m32(m32(in_eax + 0x1C)) + 0x60), 16, {in_eax, a0, a1, a2}, regs().set(ECX, m32(in_eax + 0x1C))); }
    ret(rDAAE6, 12);
    avpe_verify_exit(0x000DAAD0);
}

/* 0x000DABF0  CRender::Attach(const char *, ...) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DABF0(void)
{
    avpe_verify_enter(0x000DABF0);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t in_esi = reg(ESI);
    uint32_t in_edi = reg(EDI);
    uint32_t result = 0;
    uint32_t rDAC09 = 0;
    uint32_t vDAC0E = 0;
    uint32_t vDAC11 = 0;
    uint32_t vDABF0 = m32(in_edi + 0x20);
    if (vDABF0) {
        m32(sp - 0x4) = in_esi;
        { GuestFrame pushed(4); rDAC09 = gcall_at(0x000DAC0E, 0x0014877E, 0, {0x308920, m32(sp + 0x4), sp + 0x8}); }   /* vsprintf */
        vDAC0E = m32(in_edi + 0x20);
        vDAC11 = m32(vDAC0E);
        { GuestFrame pushed(4); gcall(m32(vDAC11 + 0x4), 4, {0x308920}, regs().set(ECX, vDAC0E)); }
    } else {
        result = 0;
    }
    if (vDABF0) {
        result = rDAC09;
    }
    ret(result, 0);
    avpe_verify_exit(0x000DABF0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
