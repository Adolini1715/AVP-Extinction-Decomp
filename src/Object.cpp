/* AVPE-INDEX BEGIN
 * Object.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 19, filled-xbox 17, nearest 8
 * 44 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00011450  GObject::Wakeup()                                        [verified] [in: ecx; pops 0]
 *   0x00011460  GObject::Asleep()                                        [verified] [in: ecx; pops 0]
 *   0x00011480  sub_00011480                                             [verified] [pops 4]
 *   0x00013FF0  GObject::Sleep(float)                                    [verified] [in: ecx; pops 4]
 *   0x00014000  sub_00014000                                             [lifted]  [pops 0; returns eax]
 *   0x00014030  sub_00014030                                             [verified] [in: eax,edx; pops 0]
 *   0x00014070  sub_00014070                                             [verified] [in: eax,ecx; pops 4; returns eax]
 *   0x000140B0  sub_000140B0                                             [lifted]  [in: ecx,edx; pops 0; returns eax]
 *   0x000140E0  sub_000140E0                                             [lifted]  [pops 4]
 *   0x00014110  sub_00014110                                             [verified] [in: eax; pops 4]
 *   0x00014150  sub_00014150                                             [verified] [in: eax,ecx; pops 4]
 *   0x00014190  sub_00014190                                             [lifted]  [in: ecx; pops 4]
 *   0x000141B0  sub_000141B0                                             [verified] [in: eax,ecx; pops 0]
 *   0x000141E0  sub_000141E0                                             [verified] [in: eax,ecx; pops 0; returns eax]
 *   0x000141F0  sub_000141F0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00014200  sub_00014200                                             [verified] [in: eax,ecx; pops 4]
 *   0x00014240  GObject::IsDerivedFromClassId(unsigned int)              [lifted]  [in: eax; pops 0]
 *   0x00014250  sub_00014250                                             [lifted]  [in: eax; pops 4]
 *   0x0001E470  GObject::Create(unsigned int, EditableFillData *)        [lifted]  [pops 8; returns eax]
 *   0x00092F90  GObject::Search(GObject *, bool, unsigned int, unsigned  [lifted]  [in: edx,esi; pops 0; returns eax]
 *   0x00092FC0  sub_00092FC0                                             [lifted]  [in: ebx,esi; pops 0]
 *   0x000D6CB0  GObject::operator new(unsigned int, GObject *, HGOBJECT, [lifted]  [in: eax,ecx; pops 16; returns eax]
 *   0x000D6DC0  sub_000D6DC0                                             [lifted]  [in: edi; pops 8; returns eax]
 *   0x000D6DF0  GObject::DestroyObjects()                                [lifted]  [pops 0]
 *   0x000D6E60  GObject::Destroy()                                       [lifted]  [in: ecx; pops 0]
 *   0x000D6F50  GObject::AddHandle(unsigned short, HGOBJECT)             [lifted]  [in: edi,edx,esi; pops 4]
 *   0x000D6FE0  sub_000D6FE0                                             [lifted]  [in: eax,edx; pops 0; returns eax]
 *   0x000D7020  sub_000D7020                                             [lifted]  [in: ecx; pops 0]
 *   0x000D7180  GObject::AddClassId(const char *, GObject * (*)(GObject  [lifted]  [pops 16; returns eax]
 *   0x000D7240  GObject::ChangePlayer(unsigned short)                    [lifted]  [in: ecx; pops 4]
 *   0x000D7340  GObject::IsChild(GObject *)                              [lifted]  [in: ecx; pops 4]
 *   0x000D7360  sub_000D7360                                             [lifted]  [in: eax,edx; pops 0; returns eax]
 *   0x000D7410  GObject::GetDataItem(void *, int, const char *, Editable [lifted]  [in: eax,ecx,edx; pops 4; returns eax]
 *   0x000D7470  sub_000D7470                                             [lifted]  [in: eax,ebx; pops 8]
 *   0x000D7510  GObject::SetOneEditable(EditableFillData *, unsigned sho [lifted]  [in: eax,ecx; pops 4]
 *   0x000D76E0  GObject::SetEditableInfo(EditableFillData *, ClassTypeEn [lifted]  [in: ecx; pops 16]
 *   0x000D78D0  GObject::SpecifyEditable(EditableInfo * &)               [verified] [in: eax; pops 4; returns eax]
 *   0x000D79A0  sub_000D79A0                                             [verified] [in: eax,ecx,edx; pops 4]
 *   0x000D7A20  sub_000D7A20                                             [lifted]  [pops 0; returns eax]
 *   0x000D7AF0  sub_000D7AF0                                             [lifted]  [in: ecx; pops 0; returns eax]
 *   0x000E01E0  GObject::Load(CLoadSaveBuffer &)                         [lifted]  [pops 8]
 *   0x000E0350  GObject::HandleSaveCheck(bool)                           [lifted]  [in: ecx; pops 4]
 *   0x000E03B0  sub_000E03B0                                             [lifted]  [in: ebx; pops 0]
 *   0x000E05B0  sub_000E05B0                                             [lifted]  [in: ecx; pops 4]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/GObject.h"
using namespace avpe;

/* ---- written by hand (replaces the generated entry) -------------------- */
extern "C" {

/* 0x00013FF0  GObject::Sleep(float t) (ecx: this): process next at game
 * time t (SleepyTime). The value goes through eax, so eax returns t's bits
 * (the generated twin of notes/twins.md row S36 dropped it). */
void sub_00013FF0(void)
{
    avpe_verify_enter(0x00013FF0);
    GObject *self = (GObject *)XBOX_PTR(reg(ECX));
    uint32_t t = arg(0);
    std::memcpy(&self->SleepyTime, &t, 4);
    ret(t, 4);
    avpe_verify_exit(0x00013FF0);
}

/* 0x00014110  GPlayerManager::IncResources(float amount) (eax: this; ret 4):
 * Resources (+0x190) += amount; for player 1 the resource display
 * (0x2F690C, vtable +0xF0) is refreshed with the in-game menu's byte
 * +0x2A4 (a tail jump in the original, reusing the argument slot). */
void sub_00014110(void)
{
    avpe_verify_enter(0x00014110);
    uint32_t self = reg(EAX);
    mf(self + 0x190) = (float)((double)argf(0) + mf(self + 0x190));
    uint32_t menu = m32(0x002F690C);
    if (m16(self + 0x18) == 1 && menu) {
        uint32_t b = m8(m32(0x002F68E8) + 0x2A4);
        m32(g_esp + 4) = b;
        ret(vcall(menu, 0xF0 / 4, 4, {b}, regs().set(EAX, m32(menu)).set(EDX, b)), 4);
    } else {
        ret_void(4);
    }
    avpe_verify_exit(0x00014110);
}

} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00014190  a random float in [0, max) (ret 4): rand() / 32768 * max;
 * ecx ends as the rand value (its push slot is the temporary). */
void sub_00014190(void)
{
    avpe_verify_enter(0x00014190);
    const float mx = argf(0);
    double v;
    uint32_t r;
    {
        GuestPush s{g_ecx};
        r = gcall_at(0x00014196, 0x001475B7, 0, {});
        m32(g_esp) = r;
        v = (double)(int32_t)r * mf(0x00251F64) * mx;
    }
    g_ecx = r;
    ret_st0(v, 4);
    avpe_verify_exit(0x00014190);
}
/* 0x000140B0  (ecx, edx: two vectors) whether they are equal. */
void sub_000140B0(void)
{
    avpe_verify_enter(0x000140B0);
    const uint32_t a = reg(ECX), b = reg(EDX);
    uint32_t eax = g_eax;
    bool eq = true;
    for (int k = 0; k < 3 && eq; k++) {
        eax = hand::Sw(eax, mf(b + 4 * k), mf(a + 4 * k));
        eq = mf(b + 4 * k) == mf(a + 4 * k);
    }
    ret((eax & ~0xFFu) | (eq ? 1 : 0), 0);
    avpe_verify_exit(0x000140B0);
}
/* 0x000140E0  (ret 4) an angle wrapped into [0, 2 pi). */
void sub_000140E0(void)
{
    avpe_verify_enter(0x000140E0);
    fpush(argf(0));
    fpush(mf(0x002070CC));
    gcall_at(0x000140EF, 0x00151FB2, 0, {});
    double a = fpop();
    const uint32_t eax = hand::Sw(g_eax, a, mf(0x00251EF8), 1);
    if (a < mf(0x00251EF8))
        a += mf(0x002070CC);
    g_eax = eax;
    ret_st0(a, 4);
    avpe_verify_exit(0x000140E0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D7240  GObject::ChangePlayer(unsigned short) (ecx; ret 4): sets
 * the player (+0x18) and passes it to each child (list +8, next +0x10,
 * vtable slot 9). */
void sub_000D7240(void)
{
    avpe_verify_enter(0x000D7240);
    const uint32_t self = reg(ECX), p = arg(0);
    {
        GuestPush s{g_esi, g_edi};
        m16(self + 0x18) = (uint16_t)p;
        for (uint32_t c = m32(self + 8); c; c = m32(c + 0x10))
            vcall(c, 9, 4, {p}, regs().set(EAX, m32(c)).set(EDI, p).set(ESI, c));
    }
    ret_void(4);
    avpe_verify_exit(0x000D7240);
}
/* 0x00014250  (ret 4) whether the class id is GObject's (an inline name
 * CRC). */
void sub_00014250(void)
{
    avpe_verify_enter(0x00014250);
    const hand::Crc c = hand::NameCrc(0x00250D44);
    const uint32_t id = arg(0);
    g_ecx = id;
    g_edx = c.crc == id ? 1 : 0;
    ret((c.crc & ~0xFFu) | g_edx, 4);
    avpe_verify_exit(0x00014250);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00092FC0  (esi: an upgrade id, bl: a player) marks the tech tree
 * entry researched: byte 6 = 1, byte 5 = 0 (an unmatched search writes at
 * address 5, as the original does). */
void sub_00092FC0(void)
{
    avpe_verify_enter(0x00092FC0);
    uint32_t eax = m32(0x002F6950), ecx = g_ecx;
    bool found = false;
    if (eax) {
        ecx = m32(eax + 0x38);
        eax += 0x38;
        while (ecx) {
            if (ecx == g_esi && m8(eax + 7) == (g_ebx & 0xFF)) { found = true; break; }
            ecx = m32(eax + 8);
            eax += 8;
        }
    }
    if (!found)
        eax = 0;
    m8(eax + 6) = 1;
    m8(eax + 5) = 0;
    g_ecx = ecx;
    g_edx = 0;
    ret(eax, 0);
    avpe_verify_exit(0x00092FC0);
}
/* 0x000D6FE0  (eax: out handle, edx: a type) the next free handle of the
 * type: from the cursor (0x289E10[type]) up to the end (0x26B418[type]),
 * wrapping to the start (0x26B414[type]); the index in the high word. */
void sub_000D6FE0(void)
{
    avpe_verify_enter(0x000D6FE0);
    const uint32_t out = reg(EAX), t = reg(EDX);
    {
        GuestPush s{g_ecx, g_esi, g_edi};
        uint32_t ecx = m32(0x00289E10 + 4 * t);
        const uint32_t end = m32(0x0026B418 + 4 * t);
        for (;;) {
            if (!((int32_t)ecx < (int32_t)end))
                ecx = m32(0x0026B414 + 4 * t);
            if (!m32(0x00289E40 + 4 * ecx))
                break;
            ecx++;
        }
        m16(s.saved - 2) = (uint16_t)ecx;
        m16(s.saved - 4) = (uint16_t)t;
        m32(out) = m32(s.saved - 4);
        g_ecx = m32(s.saved - 4);
    }
    ret(out, 0);
    avpe_verify_exit(0x000D6FE0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0001E470  GObject::Create(unsigned int, EditableFillData *) (ret 8):
 * the class registered under the id's name CRC (+4) makes the object
 * (its slot 4 with the fill data, +0xC); the object takes the id's flags
 * (+8 -> +0x1C). With no class the store goes to address 0x1C, as in the
 * original. */
void sub_0001E470(void)
{
    avpe_verify_enter(0x0001E470);
    const uint32_t id = arg(0), fill = arg(1);
    uint32_t eax;
    {
        GuestPush s{g_ebx, g_esi, g_edi};
        const uint32_t esi = m32(id + 0xC), edi = m32(id + 4);
        eax = gcall_at(0x0001E482, 0x000D6BB0, 0, {}, regs().set(EDI, edi).set(ESI, esi).set(EBX, id));
        if (eax)
            eax = gcall(m32(eax + 0x10), 12, {0, esi, 0},
                        regs().set(ECX, fill).set(EDX, eax).set(EBX, id).set(ESI, esi).set(EDI, edi));
        g_ecx = m32(id + 8);
        m32(eax + 0x1C) = g_ecx;
    }
    if (g_avpe_create_hook)
        g_avpe_create_hook(id, fill, eax);                  /* PC layer: its settings page is built from the menus' own records (not the original's) */
    ret(eax, 8);
    avpe_verify_exit(0x0001E470);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D7410  GObject::GetDataItem (eax: the item list, ecx: the size,
 * edx: the name; ret 4) copies the item with that name CRC and size to
 * the buffer; al whether found. Items: {crc, word size, 8-byte header}. */
void sub_000D7410(void)
{
    avpe_verify_enter(0x000D7410);
    uint32_t p = reg(EAX);
    const uint32_t size = reg(ECX), name = reg(EDX), out = arg(0);
    uint32_t eax = p;
    bool ok = false;
    {
        GuestPush s{g_esi, g_edi};
        if (p) {
            eax = gcall_at(0x000D741F, 0x000DA400, 0, {}, regs().set(EAX, p).set(EDX, name).set(ESI, p).set(EDI, size));
            for (g_ecx = m32(p); g_ecx; g_ecx = m32(p)) {
                if (g_ecx == eax) {
                    g_edx = m16(p + 4);
                    if (g_edx == size) {
                        for (uint32_t k = 0; k < size; k++)
                            m8(out + k) = m8(p + 8 + k);
                        g_ecx = 0;
                        eax = size;
                        ok = true;
                    }
                    break;
                }
                g_ecx = m16(p + 4);
                p += g_ecx + 8;
            }
        }
    }
    ret((eax & ~0xFFu) | (ok ? 1 : 0), 4);
    avpe_verify_exit(0x000D7410);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D6DF0  GObject::DestroyObjects: destroys every root object
 * (0x27CF60, next +0x10; slot 2) in two passes (mode 0x2F68C0
 * 0x60000000 then 0x20000000), clears the handle table (0x289E40) and
 * resets the handle cursors (0x289E10 from 0x26B414). */
void sub_000D6DF0(void)
{
    avpe_verify_enter(0x000D6DF0);
    {
        GuestPush s{g_esi, g_edi};
        m32(0x002F68C0) = 0x60000000;
        for (uint32_t c = m32(0x0027CF60); c; ) {
            const uint32_t n = m32(c + 0x10);
            vcall(c, VS_Destroy, 0, {}, regs().set(EAX, m32(c)).set(ESI, n));
            c = n;
        }
        m32(0x002F68C0) = 0x20000000;
        for (uint32_t c = m32(0x0027CF60); c; ) {
            const uint32_t n = m32(c + 0x10);
            vcall(c, VS_Destroy, 0, {}, regs().set(EDX, m32(c)).set(ESI, n));
            c = n;
        }
        for (uint32_t k = 0; k < 0x10000; k++)
            m32(0x00289E40 + 4 * k) = 0;
        for (uint32_t k = 0; k < 0xB; k++)
            m32(0x00289E10 + 4 * k) = m32(0x0026B414 + 4 * k);
        m32(0x002F68C0) = 0;
    }
    g_ecx = 0;
    ret(0, 0);
    avpe_verify_exit(0x000D6DF0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D7470  (eax: a class name, ebx: an item name; ret 8) like
 * GetDataItem, searching the class and its bases (+0xC) for the item's
 * default data (+0x18): copies arg 1 bytes to arg 0; al whether found. */
void sub_000D7470(void)
{
    avpe_verify_enter(0x000D7470);
    const uint32_t cname = reg(EAX), iname = reg(EBX), out = arg(0), size = arg(1), ebp0 = g_ebp;
    uint32_t eax;
    bool ok = false;
    {
        GuestPush s{g_ebp, g_esi, g_edi};
        uint32_t cls = gcall_at(0x000D747A, 0x000D6BB0, 0, {}, regs().set(EDI, cname));
        eax = cls;
        for (; cls && !ok; cls = m32(cls + 0xC)) {
            uint32_t p = m32(cls + 0x18);
            if (!p) continue;
            uint32_t crc = 0xFFFFFFFFu;
            g_edx = m8(iname);
            for (uint32_t q = iname; m8(q); q++) {
                eax = m32(0x0026AFA0 + 4 * ((m8(q) ^ crc) & 0xFF));
                crc = (crc >> 8) ^ eax;
                g_edx = m8(q + 1);
            }
            g_ecx = crc;
            for (g_edx = m32(p); g_edx; g_edx = m32(p)) {
                if (g_edx == crc) {
                    eax = m16(p + 4);
                    g_ecx = size;
                    if (eax == size) {
                        for (uint32_t k = 0; k < size; k++)
                            m8(out + k) = m8(p + 8 + k);
                        g_edx = size;
                        g_ecx = 0;
                        ok = true;
                    }
                    break;
                }
                g_edx = m16(p + 4);
                p += g_edx + 8;
            }
            if (ok) break;
        }
    }
    g_ebp = ebp0;
    ret((eax & ~0xFFu) | (ok ? 1 : 0), 8);
    avpe_verify_exit(0x000D7470);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D7360  (eax: an object, edx: the new parent or 0 for the root
 * 0x27CF58) moves it under the parent: unlinks it from its siblings
 * (+0x10 next, +0x14 prev; parent's first child +8) and inserts it among
 * the new siblings ordered by priority (+0x20, one less with the flag
 * 0x10000000 in its class data +0x24 +0x14). Returns the object. */
void sub_000D7360(void)
{
    avpe_verify_enter(0x000D7360);
    const uint32_t o = reg(EAX);
    uint32_t ecx = m32(o + 0xC), edx = reg(EDX);
    {
        GuestPush s{g_esi};
        if (ecx && m32(ecx + 8) == o)
            m32(ecx + 8) = m32(o + 0x10);
        ecx = m32(o + 0x14);
        if (ecx)
            m32(ecx + 0x10) = m32(o + 0x10);
        ecx = m32(o + 0x10);
        if (ecx)
            m32(ecx + 0x14) = m32(o + 0x14);
        m32(o + 0x10) = 0;
        m32(o + 0x14) = 0;
        m32(o + 0xC) = edx;
        if (!edx)
            m32(o + 0xC) = 0x0027CF58;
        edx = m32(o + 0xC);
        ecx = m32(edx + 8);
        if (!ecx) {
            m32(edx + 8) = o;
        } else {
            edx = m32(o + 0x24);
            uint32_t pri = m32(o + 0x20);
            if (m32(edx + 0x14) & 0x10000000u)
                pri--;
            bool tail = false;
            if (m32(ecx + 0x20) > pri) {
                for (;;) {
                    edx = m32(ecx + 0x10);
                    if (!edx) { tail = true; break; }
                    ecx = edx;
                    if (!(m32(ecx + 0x20) > pri)) break;
                }
            }
            if (tail) {
                m32(ecx + 0x10) = o;
                m32(o + 0x14) = ecx;
            } else {
                m32(o + 0x10) = ecx;
                edx = m32(ecx + 0x14);
                m32(o + 0x14) = edx;
                m32(ecx + 0x14) = o;
                ecx = m32(o + 0x14);
                if (ecx) {
                    m32(ecx + 0x10) = o;
                } else {
                    ecx = m32(o + 0xC);
                    m32(ecx + 8) = o;
                }
            }
        }
    }
    g_ecx = ecx;
    g_edx = edx;
    ret(o, 0);
    avpe_verify_exit(0x000D7360);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D7A20  GObject search, next match (eax; 0 at the end). The search
 * state is global: the cursor 0x289E08, the object to stop at 0x289E04, the
 * filter flags 0x289E00 (1 player 0x289DF8, 2 class-type CRC through +0x24,
 * 8 class CRC +0x1C, both against 0x289DFC; 4 walks the whole subtree:
 * first child +8, next sibling +0x10, else up through parents +0xC to the
 * first with a sibling, stopping at the stop object), else only siblings. */
void sub_000D7A20(void)
{
    avpe_verify_enter(0x000D7A20);
    const uint32_t flags = m8(0x00289E00), player = m16(0x00289DF8), stop = m32(0x00289E04);
    uint32_t edx = m32(0x00289E08), ecx = g_ecx, eax;
    {
        GuestPush s{g_ebx, g_ebp, g_edi};
        for (;;) {
            eax = edx;
            if (!eax) { m32(0x00289E08) = 0; eax = 0; break; }
            if (flags & 4) {
                if (stop == eax) { m32(0x00289E08) = 0; eax = 0; break; }
                edx = m32(eax + 8);
                m32(0x00289E08) = edx;
                if (!edx) {
                    edx = m32(eax + 0x10);
                    m32(0x00289E08) = edx;
                    if (!edx) {
                        ecx = m32(eax + 0xC);
                        edx = ecx;
                        m32(0x00289E08) = edx;
                        if (ecx) {
                            for (;;) {
                                if (ecx == stop) break;
                                edx = m32(ecx + 0x10);
                                if (edx) break;
                                ecx = m32(ecx + 0xC);
                                edx = ecx;
                                if (!ecx) break;
                            }
                            m32(0x00289E08) = edx;
                        }
                    }
                }
            } else {
                edx = m32(eax + 0x10);
                m32(0x00289E08) = edx;
            }
            if (flags & 8) {
                ecx = m32(eax + 0x1C);
                if (ecx != m32(0x00289DFC)) continue;
            }
            if ((flags & 1) && m16(eax + 0x18) != player)
                continue;
            if (flags & 2) {
                const uint32_t t = m32(eax + 0x24);
                ecx = t ? m32(t) : 0;
                if (ecx != m32(0x00289DFC)) continue;
            }
            break;
        }
    }
    g_ecx = ecx; g_edx = edx;
    ret(eax, 0);
    avpe_verify_exit(0x000D7A20);
}
} // extern "C"
extern "C" {
/* 0x000D7180  GObject::AddClassId(name, create, parent, &id) (ret 16; eax:
 * the id): the class registry (0x309F0C, a ZArray of 0x24-byte entries,
 * set up and its atexit cleanup 0x170660 registered on first use) gets a
 * new entry: the name CRC (the id), the name, the id slot (zeroed), the
 * create function and the parent; the rest zero. */
void sub_000D7180(void)
{
    avpe_verify_enter(0x000D7180);
    const uint32_t name = arg(0), create = arg(1), parent = arg(2), idp = arg(3);
    const uint32_t oEbx = g_ebx, oEbp = g_ebp, oEsi = g_esi, oEdi = g_edi;
    uint32_t eax;
    {
        GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
        g_ebp = idp;
        g_edi = 0;
        eax = 1;
        if (!(m8(0x00309F1C) & 1)) {
            m32(0x00309F1C) = m32(0x00309F1C) | 1;
            m32(0x00309F0C) = 0; m32(0x00309F14) = 0; m32(0x00309F10) = 0; m32(0x00309F18) = 0;
            gcall_at(0x000D71C9, 0x001476B9, 0, {0x00170660}, regs().set(EAX, 1));
        }
        m32(0x002C9E40) = 0x00309F0C;
        uint32_t p = gcall_at(0x000D71E4, 0x000DC4D0, 12, {0x002CC2E4, 0x24, 0x10});
        if (!p) { gcall_at(0x000D71F2, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")}); p = 0; }
        g_ebx = 0x00309F0C;
        const uint32_t slot = gcall_at(0x000D7202, 0x000C2930, 4, {p}, regs().set(EBX, 0x00309F0C).set(EAX, p));
        g_ebx = name;
        const uint32_t e = m32(slot);
        g_esi = e;
        const uint32_t crc = gcall_at(0x000D720F, 0x000DA400, 0, {}, regs().set(EAX, slot).set(EDX, name).set(EBX, name).set(ESI, e));
        m32(e) = crc;
        m32(e + 4) = name;
        m32(e + 8) = idp;
        m32(idp) = 0;
        m32(e + 0xC) = 0; m32(e + 0x18) = 0; m32(e + 0x1C) = 0;
        m32(e + 0x10) = create;
        eax = m32(e);
        m32(e + 0x14) = parent;
        g_ecx = parent;
    }
    g_ebx = oEbx; g_ebp = oEbp; g_esi = oEsi; g_edi = oEdi;
    ret(eax, 16);
    avpe_verify_exit(0x000D7180);
}
} // extern "C"

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* 0x000D6E60  GObject::Destroy (ecx: this). Objects whose class flags
 * (+0x24 -> +0x14) match the protect mask 0x2F68C0 are kept. The search
 * cursor is reset. While the tree walk in progress (0x2F68C4) is not yet
 * disturbed (0x2F68D0 == 0), destroying the walked object itself only
 * defers (state 1, resume at its next sibling); destroying one of its
 * ancestors marks state 2 (the ancestor 0x2F68CC, resume 0x2F68C8). Then:
 * the alive byte (+5) is kept in +4 and +5 marked 0xDE, the children
 * (+8, siblings +0x10) are destroyed (slot 2), the destructor runs (slot 0,
 * not deleting), the object leaves its parent (+0xC) and sibling list
 * (+0x10 next, +0x14 previous), its handle slot (0x289E40 + 4 * +0x1A) is
 * cleared and its heap block freed. */
void sub_000D6E60(void)
{
    avpe_verify_enter(0x000D6E60);
    const uint32_t self = reg(ECX), oEbx = g_ebx, oEsi = g_esi;
    uint32_t eax = m32(0x002F68C0);
    {
        GuestPush s{g_ebx, g_esi};
        g_ebx = 0;
        g_esi = self;
        bool done = false;
        if (eax) {
            g_ecx = m32(self + 0x24);
            if (m32(g_ecx + 0x14) & eax) done = true;
        }
        if (!done) {
            const bool calm = m32(0x002F68D0) == 0;
            m32(0x00289E08) = 0;
            if (calm) {
                eax = m32(0x002F68C4);
                if (self == eax) {
                    g_edx = m32(self + 0x10);
                    m32(0x002F68D0) = 1;
                    m32(0x002F68C8) = g_edx;
                    done = true;
                } else {
                    for (; eax; eax = m32(eax + 0xC)) {
                        if (eax == self) {
                            g_ecx = m32(eax + 0x10);
                            m32(0x002F68D0) = 2;
                            m32(0x002F68C8) = g_ecx;
                            m32(0x002F68CC) = eax;
                            break;
                        }
                    }
                }
            }
        }
        if (!done) {
            g_edx = (g_edx & ~0xFFu) | m8(self + 5);
            m8(self + 4) = m8(self + 5);
            m8(self + 5) = 0xDE;
            uint32_t c = m32(self + 8);
            g_ecx = c;
            if (c) {
                const uint32_t oEdi = g_edi;
                GuestPush se{g_edi};
                while (c) {
                    const uint32_t nx = m32(c + 0x10);
                    g_edi = nx;
                    eax = vcall(c, 2, 0, {}, regs().set(EAX, m32(c)).set(EDI, nx));
                    c = nx;
                }
                g_ecx = 0;
                g_edi = oEdi;
            }
            vcall(self, 0, 4, {0}, regs().set(EDX, m32(self)));
            eax = m32(self + 0xC);
            if (eax && m32(eax + 8) == self) {
                g_ecx = m32(self + 0x10);
                m32(eax + 8) = g_ecx;
            }
            eax = m32(self + 0x14);
            if (eax) { g_edx = m32(self + 0x10); m32(eax + 0x10) = g_edx; }
            eax = m32(self + 0x10);
            if (eax) { g_ecx = m32(self + 0x14); m32(eax + 0x14) = g_ecx; }
            g_edx = m16(self + 0x1A);
            m32(self + 0x10) = 0; m32(self + 0x14) = 0; m32(self + 0xC) = 0;
            m32(0x00289E40 + 4 * g_edx) = 0;
            const uint32_t h = m32(self - 4);
            eax = m32(h + 8);
            m32(h + 8) = 0;
            if (m32(eax) > h) m32(eax) = h;
        }
    }
    g_ebx = oEbx; g_esi = oEsi;
    ret(eax, 0);
    avpe_verify_exit(0x000D6E60);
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
/* 0x000D6CB0  __nw__7GObjectFUiP7GObject8HGOBJECTP14ClassTypeEntryP16EditableFillDataP15CLoadSaveBuffer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D6CB0(void)
{
    avpe_verify_enter(0x000D6CB0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x10);
    edi = ecx;
    PUSH32(esp, edi);
    PUSH32(esp, 0x2CC2E4);
    ebx = eax;
    PUSH32(esp, 0x000D6CC9u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    esi = eax;
    if (esi != 0) goto loc_000D6CE8; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000D6CD9u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    PUSH32(esp, 0x21633C); /* "Failed GObject Creation" */
    PUSH32(esp, 0x000D6CE3u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 8;
    goto loc_000D6CFC;

loc_000D6CE8: ;
    ecx = edi;
    edx = ecx;
    ecx = ecx >> 2;
    eax = 0; /* xor self */
    edi = esi;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = edx;
    ecx = ecx & 3;
    if (!g_df) { memset((void*)XBOX_PTR(edi), (uint8_t)eax, ecx); edi += ecx; }
    else { uint32_t _i; for (_i = 0; _i < ecx; _i++) MEM8(edi - _i) = LO8(eax); edi -= ecx; }
    ecx = 0; /* rep stosb */

loc_000D6CFC: ;
    MEM32(esi + 0x24) = ebp;
    eax = MEM32(ebp + 0x14);
    eax = eax & 0xFFFF;
    MEM32(esi + 0x20) = eax;
    edx = ebx;
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D6D13u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    eax = MEM32(ebp + 0x14);
    if ((((uint32_t)((uint32_t)(((uint32_t)(eax))) - (uint32_t)(((uint32_t)(0)))) >> 31) == 0)) goto loc_000D6D54; /* jns: not sign (positive) */

    edi = esp + 0x14;
    if (((MEM16(esp + 0x16) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_000D6D32; /* je: equal / zero */

    edx = MEM32(esp + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D6D30u); RECOMP_ICALL_SAFE(0x000D6F50u, _icall_esp); /* AddHandle__7GObjectFUs8HGOBJECT */ /* manual call 0x000D6F50 */
    }

    goto loc_000D6D6A;

loc_000D6D32: ;
    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = 0;
    if (ebx == 0) goto loc_000D6D49; /* je: equal / zero */

    edx = MEM32(ebx + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D6D47u); RECOMP_ICALL_SAFE(0x000D6F50u, _icall_esp); /* AddHandle__7GObjectFUs8HGOBJECT */ /* manual call 0x000D6F50 */
    }

    goto loc_000D6D6A;

loc_000D6D49: ;
    edx = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D6D52u); RECOMP_ICALL_SAFE(0x000D6F50u, _icall_esp); /* AddHandle__7GObjectFUs8HGOBJECT */ /* manual call 0x000D6F50 */
    }

    goto loc_000D6D6A;

loc_000D6D54: ;
    if (ebx == 0) goto loc_000D6D61; /* je: equal / zero */

    ebx = MEM32(ebx + 0x18);
    MEM16(esi + 0x18) = LO16(ebx);
    goto loc_000D6D6A;

loc_000D6D61: ;
    SET_LO16(ecx, MEM16(esp + 0x14));
    MEM16(esi + 0x18) = LO16(ecx);

loc_000D6D6A: ;
    eax = MEM32(esp + 0x20);
    if (eax == 0) goto loc_000D6D82; /* je: equal / zero */

    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000D6D79u); RECOMP_ABI_CALL(0x000E01E0u, lfn(0x000E01E0u)); /* Load__7GObjectFR15CLoadSaveBuffer */

    eax = esi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x000D6CB0); return; } /* ret 16 */

loc_000D6D82: ;
    edx = MEM32(ebp + 0xC);
    eax = MEM32(ebp + 0x18);
    PUSH32(esp, 1);
    PUSH32(esp, 0x11);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0x000D6D95u); RECOMP_ABI_CALL(0x000D76E0u, lfn(0x000D76E0u)); /* SetEditableInfo__7GObjectFP16EditableFillDataP14ClassTypeEntryUsb */

    eax = MEM32(esp + 0x1C);
    if (eax == 0) goto loc_000D6DB2; /* je: equal / zero */

    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x2F68D4));
    PUSH32(esp, ecx);
    PUSH32(esp, 0x11);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0x000D6DB2u); RECOMP_ABI_CALL(0x000D76E0u, lfn(0x000D76E0u)); /* SetEditableInfo__7GObjectFP16EditableFillDataP14ClassTypeEntryUsb */

loc_000D6DB2: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x000D6CB0); return; } /* ret 16 */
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
/* 0x000D76E0  SetEditableInfo__7GObjectFP16EditableFillDataP14ClassTypeEntryUsb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D76E0(void)
{
    avpe_verify_enter(0x000D76E0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(esp + 8);
    esp = esp - 8;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    ebx = ecx;
    if (eax == 0) goto loc_000D7705; /* je: equal / zero */

    ecx = MEM32(esp + 0x1C);
    edx = MEM32(eax + 0xC);
    eax = MEM32(eax + 0x18);
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    ecx = ebx;
    PUSH32(esp, 0x000D7705u); RECOMP_ABI_CALL(0x000D76E0u, lfn(0x000D76E0u)); /* SetEditableInfo__7GObjectFP16EditableFillDataP14ClassTypeEntryUsb */

loc_000D7705: ;
    edi = MEM32(esp + 0x14);
    if (edi == 0) goto loc_000D78C4; /* je: equal / zero */

    ecx = MEM32(ebx + 0x24);
    eax = MEM32(ecx + 0x1C);
    if (eax == 0) goto loc_000D78C4; /* je: equal / zero */

    SET_LO8(edx, MEM8(0x2F68D4));
    ecx = MEM32(edi);
    SET_LO8(eax, MEM8(esp + 0x20));
    MEM8(esp + 0x18) = LO8(edx);
    MEM8(0x2F68D4) = LO8(eax);
    if (ecx == 0) goto loc_000D78BA; /* je: equal / zero */

    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    goto loc_000D7744;

loc_000D7740: ;
    edi = MEM32(esp + 0x1C);

loc_000D7744: ;
    SET_LO8(edx, MEM8(edi + 7));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((1 & 0xFFu))) goto loc_000D776F; /* jne: not equal / not zero */

    if (TEST_Z(((uint32_t)(MEM8(esp + 0x24)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_000D78A2; /* je: equal / zero */

    esi = MEM32(edi + 8);
    MEM32(esp + 0x10) = esi;
    if (ecx != 0xFFFFFFFFu) goto loc_000D7773; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000D776Au); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    goto loc_000D78A2;

loc_000D776F: ;
    esi = MEM32(esp + 0x10);

loc_000D7773: ;
    eax = MEM32(ebx + 0x24);
    ebp = MEM32(eax + 0x1C);
    eax = MEM32(ebp);
    if (eax == 0) goto loc_000D78A2; /* je: equal / zero */

loc_000D7784: ;
    if (eax != ecx) goto loc_000D7791; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esp + 0x24));
    if (TEST_NZ(((uint32_t)(MEM8(ebp + 7)) & 0xFFu), ((uint32_t)(LO8(eax)) & 0xFFu))) goto loc_000D77A0; /* jne: not equal / not zero */

loc_000D7791: ;
    eax = MEM32(ebp + 0xC);
    ebp = ebp + 0xC;
    if (eax != 0) goto loc_000D7784; /* jne: not equal / not zero */

    goto loc_000D78A2;

loc_000D77A0: ;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((1 & 0xFFu))) goto loc_000D77D4; /* jne: not equal / not zero */

    ecx = ZX8(MEM8(edi + 6));
    edx = MEM32(ebp + 8);
    eax = edx + ecx * 4;
    ecx = MEM32(eax + ebx);
    if (ecx == 0) goto loc_000D77BB; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000D77BBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D77B8u); } /* indirect call */
    }

loc_000D77BB: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000D77C2u); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    ecx = ZX8(MEM8(edi + 6));
    edx = MEM32(ebp + 8);
    ecx = edx + ecx * 4;
    MEM32(ecx + ebx) = eax;
    goto loc_000D78A2;

loc_000D77D4: ;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((8 & 0xFFu))) goto loc_000D7834; /* jne: not equal / not zero */

    eax = ZX16(MEM16(edi + 4));
    eax = eax >> 2;
    esi = 0; /* xor self */
    MEM32(esp + 0x14) = eax;
    if ((int32_t)eax <= 0) goto loc_000D78A2; /* jle: less or equal (signed <=) */

    edi = edi + 8;
    MEM32(esp + 0x28) = edi;

loc_000D77F5: ;
    edi = MEM32(edi);
    if (edi == 0) goto loc_000D7822; /* je: equal / zero */

    ecx = MEM32(0x2CC350);
    eax = MEM32(ecx);
    eax = eax & edi;
    edx = eax + eax * 2;
    eax = MEM32(ecx + 4);
    eax = eax + edx * 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D7813u); RECOMP_ICALL_SAFE(0x000DE730u, _icall_esp); /* manual call 0x000DE730 */
    }

    ecx = MEM32(ebp + 8);
    eax = MEM32(eax);
    edx = ecx + esi * 4;
    MEM32(edx + ebx) = eax;
    eax = MEM32(esp + 0x14);

loc_000D7822: ;
    edi = MEM32(esp + 0x28);
    esi++;
    edi = edi + 4;
    MEM32(esp + 0x28) = edi;
    if ((int32_t)esi < (int32_t)eax) goto loc_000D77F5; /* jl: less (signed <) */

    goto loc_000D789E;

loc_000D7834: ;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0x10 & 0xFFu))) goto loc_000D787B; /* jne: not equal / not zero */

    eax = ZX16(MEM16(edi + 4));
    eax = eax >> 2;
    esi = 0; /* xor self */
    MEM32(esp + 0x14) = eax;
    if ((int32_t)eax <= 0) goto loc_000D78A2; /* jle: less or equal (signed <=) */

    edi = edi + 8;
    MEM32(esp + 0x28) = edi;

loc_000D7851: ;
    eax = MEM32(esp + 0x28);
    edi = MEM32(eax);
    PUSH32(esp, 0x000D785Cu); RECOMP_ABI_CALL(0x000D7BB0u, lfn(0x000D7BB0u)); /* call 0x000D7BB0 */

    ecx = MEM32(ebp + 8);
    edx = ecx + esi * 4;
    ecx = MEM32(esp + 0x28);
    MEM32(edx + ebx) = eax;
    eax = MEM32(esp + 0x14);
    esi++;
    ecx = ecx + 4;
    MEM32(esp + 0x28) = ecx;
    if ((int32_t)esi < (int32_t)eax) goto loc_000D7851; /* jl: less (signed <) */

    goto loc_000D789E;

loc_000D787B: ;
    ecx = ZX16(MEM16(edi + 4));
    eax = MEM32(ebp + 8);
    esi = edi + 8;
    edi = ZX8(MEM8(edi + 6));
    edi = (uint32_t)((int32_t)edi * (int32_t)ecx);
    edi = edi + eax;
    eax = ecx;
    ecx = ecx >> 2;
    edi = edi + ebx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */

loc_000D789E: ;
    edi = MEM32(esp + 0x1C);

loc_000D78A2: ;
    ecx = ZX16(MEM16(edi + 4));
    eax = edi + ecx + 8;
    ecx = MEM32(eax);
    MEM32(esp + 0x1C) = eax;
    if (ecx != 0) goto loc_000D7740; /* jne: not equal / not zero */

    POP32(esp, esi);
    POP32(esp, ebp);

loc_000D78BA: ;
    SET_LO8(edx, MEM8(esp + 0x18));
    MEM8(0x2F68D4) = LO8(edx);

loc_000D78C4: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 20; { avpe_verify_exit(0x000D76E0); return; } /* ret 16 */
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
/* 0x000D7340  IsChild__7GObjectFP7GObject
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D7340(void)
{
    avpe_verify_enter(0x000D7340);

    eax = MEM32(esp + 4);
    if (eax == 0) goto loc_000D735B; /* je: equal / zero */

    ecx = MEM32(ecx + 8);
    if (ecx == 0) goto loc_000D735B; /* je: equal / zero */

loc_000D7350: ;
    if (ecx == eax) goto loc_000D735D; /* je: equal / zero */

    ecx = MEM32(ecx + 0x10);
    if (ecx != 0) goto loc_000D7350; /* jne: not equal / not zero */

loc_000D735B: ;
    eax = 0; /* xor self */

loc_000D735D: ;
    esp += 8; { avpe_verify_exit(0x000D7340); return; } /* ret 4 */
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
/* 0x000D7510  SetOneEditable__7GObjectFP16EditableFillDataUs
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D7510(void)
{
    avpe_verify_enter(0x000D7510);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    SET_LO16(ebx, MEM16(esp + 0xC));
    PUSH32(esp, esi);
    esi = eax;
    SET_LO8(edx, MEM8(esi + 7));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _cf = (int)(_fa < _fb);
    PUSH32(esp, edi);
    edi = ecx;
    MEM32(esp + 0xC) = 0;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((1 & 0xFFu))) goto loc_000D755B; /* jne: not equal / not zero */

    eax = ZX16(LO16(ebx));
    ecx = eax;
    if (4) _cf = (int)(((ecx) >> ((4) - 1)) & 1);
    ecx = ecx >> 4;
    ecx = ~ecx;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & eax;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_000D7659; /* jne: not equal / not zero */

    _fa = (uint32_t)(MEM32(esi)); _fb = (uint32_t)(0xFFFFFFFFu);
    _cf = (int)(_fa < _fb);
    eax = MEM32(esi + 8);
    MEM32(esp + 0xC) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_000D755B; /* jne: not equal / not zero */

    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D7554u); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000D7510); return; } /* ret 4 */

loc_000D755B: ;
    eax = MEM32(edi + 0x24);
    eax = MEM32(eax + 0x1C);
    ecx = MEM32(eax);
    _cf = 0; /* nothing borrows from zero */
    if (ecx == 0) goto loc_000D7659; /* je: equal / zero */

    PUSH32(esp, ebp);
    ebp = MEM32(esi);
    edi = edi;

loc_000D7570: ;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(ebp);
    _cf = (int)(_fa < _fb);
    if (ecx != ebp) goto loc_000D758A; /* jne: not equal / not zero */

    SET_LO8(ecx, MEM8(eax + 7));
    _cf = 0; /* logical op clears CF */
    SET_LO8(ecx, LO8(ecx) & LO8(ebx));
    _cf = (int)((LO8(ecx)) != 0);
    SET_LO8(ecx, (uint32_t)(-(int32_t)LO8(ecx)));
    ebx = ZX16(LO16(ebx));
    ecx = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    ecx++;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(ebx)), ((uint32_t)(ecx)))) goto loc_000D759C; /* je: equal / zero */

    SET_LO16(ebx, MEM16(esp + 0x18));

loc_000D758A: ;
    ecx = MEM32(eax + 0xC);
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0xC)) >> 32) & 1);
    eax = eax + 0xC;
    _cf = 0; /* nothing borrows from zero */
    if (ecx != 0) goto loc_000D7570; /* jne: not equal / not zero */

    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000D7510); return; } /* ret 4 */

loc_000D759C: ;
    ecx = ZX16(MEM16(esi + 4));
    ebx = ZX8(MEM8(esi + 6));
    ebp = MEM32(eax + 8);
    ebx = (uint32_t)((int32_t)ebx * (int32_t)ecx);
    _cf = (int)((((uint64_t)(ebx) + (uint64_t)(ebp)) >> 32) & 1);
    ebx = ebx + ebp;
    _cf = (int)((((uint64_t)(ebx) + (uint64_t)(edi)) >> 32) & 1);
    ebx = ebx + edi;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((1 & 0xFFu))) goto loc_000D75D3; /* jne: not equal / not zero */

    ecx = MEM32(ebx);
    _cf = 0; /* nothing borrows from zero */
    if (ecx == 0) goto loc_000D75BE; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000D75BEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D75BBu); } /* indirect call */
    }

loc_000D75BE: ;
    eax = MEM32(esp + 0x10);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D75C9u); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebx) = eax;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000D7510); return; } /* ret 4 */

loc_000D75D3: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0x10) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0x10 & 0xFFu))) goto loc_000D75EA; /* jne: not equal / not zero */

    edi = MEM32(esi + 8);
    PUSH32(esp, 0x000D75E0u); RECOMP_ABI_CALL(0x000D7BB0u, lfn(0x000D7BB0u)); /* call 0x000D7BB0 */

    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebx) = eax;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000D7510); return; } /* ret 4 */

loc_000D75EA: ;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((8 & 0xFFu))) goto loc_000D7660; /* jne: not equal / not zero */

    fp_push(MEMF(0x251EF8)); /* fld float */
    if (2) _cf = (int)(((ecx) >> ((2) - 1)) & 1);
    ecx = ecx >> 2;
    MEM32(esp + 0x18) = ecx;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    ebp = esi + 8;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251EF8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000D7656; /* jp: parity */

    esi = MEM32(0x2CC350);
    edi = edi;

loc_000D7620: ;
    edi = MEM32(ebp);
    _cf = 0; /* nothing borrows from zero */
    if (edi == 0) goto loc_000D763F; /* je: equal / zero */

    ecx = MEM32(esi);
    edx = MEM32(esi + 4);
    eax = edi;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    ecx = eax + eax * 2;
    eax = edx + ecx * 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D763Bu); RECOMP_ICALL_SAFE(0x000DE730u, _icall_esp); /* manual call 0x000DE730 */
    }

    eax = MEM32(eax);
    MEM32(ebx) = eax;

loc_000D763F: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    _cf = (int)((((uint64_t)(ebp) + (uint64_t)(4)) >> 32) & 1);
    ebp = ebp + 4;
    _cf = (int)((((uint64_t)(ebx) + (uint64_t)(4)) >> 32) & 1);
    ebx = ebx + 4;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000D7620; /* jnp: not parity */

loc_000D7656: ;
    fp_pop(); /* fstp st(0) */
    POP32(esp, ebp);

loc_000D7659: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000D7510); return; } /* ret 4 */

loc_000D7660: ;
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(8)) >> 32) & 1);
    esi = esi + 8;
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((4 & 0xFFu))) goto loc_000D76BE; /* jne: not equal / not zero */

    fp_push(MEMF(0x251EF8)); /* fld float */
    if (2) _cf = (int)(((ecx) >> ((2) - 1)) & 1);
    ecx = ecx >> 2;
    MEM32(esp + 0x18) = ecx;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251EF8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000D7656; /* jp: parity */

    edi = edi;

loc_000D7690: ;
    ecx = MEM32(esi);
    _cf = 0; /* nothing borrows from zero */
    if (ecx == 0) goto loc_000D769D; /* je: equal / zero */

    PUSH32(esp, 0x000D769Bu); RECOMP_ABI_CALL(0x000D7AF0u, lfn(0x000D7AF0u)); /* call 0x000D7AF0 */

    MEM32(ebx) = eax;

loc_000D769D: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(4)) >> 32) & 1);
    esi = esi + 4;
    _cf = (int)((((uint64_t)(ebx) + (uint64_t)(4)) >> 32) & 1);
    ebx = ebx + 4;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000D7690; /* jnp: not parity */

    POP32(esp, ebp);
    fp_pop(); /* fstp st(0) */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000D7510); return; } /* ret 4 */

loc_000D76BE: ;
    edx = ecx;
    if (2) _cf = (int)(((ecx) >> ((2) - 1)) & 1);
    ecx = ecx >> 2;
    edi = ebx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = edx;
    POP32(esp, ebp);
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000D7510); return; } /* ret 4 */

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
/* 0x000D7AF0  sub_000D7AF0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D7AF0(void)
{
    avpe_verify_enter(0x000D7AF0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(0x27CF60);
    MEM32(0x289E08) = eax;
    MEM32(0x289E04) = 0;
    MEM32(0x289E00) = 0xC;
    MEM32(0x289DFC) = ecx;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000D7A20u); { avpe_verify_exit(0x000D7AF0); return; } /* manual tail jmp 0x000D7A20 */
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
/* 0x000E01E0  Load__7GObjectFR15CLoadSaveBuffer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E01E0(void)
{
    avpe_verify_enter(0x000E01E0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x10;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x1C);
    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x000E01F0u); RECOMP_ABI_CALL(0x000DFE00u, lfn(0x000DFE00u)); /* call 0x000DFE00 */

    if (eax != 0) goto loc_000E0341; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ebx = 0x2FFDB8;
    PUSH32(esp, 0x000E020Au); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    edi = MEM32(esp + 0x14);
    edi = edi;

loc_000E0210: ;
    eax = MEM32(ebp + 4);
    ecx = esp + 0x10;
    if (ecx == eax) goto loc_000E0234; /* je: equal / zero */

    edx = eax;
    ecx = MEM32(edx);
    edi = MEM32(edx + 4);
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(edx + 8);
    edx = MEM32(edx + 0xC);
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x1C) = edx;

loc_000E0234: ;
    eax = eax + 0x10;
    MEM32(ebp + 4) = eax;
    if (MEM32(esp + 0x10) == 0xBADF00DEu) goto loc_000E0251; /* je: equal / zero */

    PUSH32(esp, 0x2157D0); /* "Bad object header in loadgame" */
    PUSH32(esp, 0x000E024Eu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;

loc_000E0251: ;
    if (edi == 0) goto loc_000E029D; /* je: equal / zero */

    esi = MEM32(0x2C9E40);
    eax = MEM32(esi + 4);
    ecx = 0; /* xor self */
    ebx = eax + -1;

loc_000E0263: ;
    if ((int32_t)ecx > (int32_t)ebx) goto loc_000E0272; /* jg: greater (signed >) */

    if ((int32_t)ecx < 0) goto loc_000E0272; /* jl: less (signed <) */

    eax = MEM32(esi);
    eax = eax + ecx * 4;
    goto loc_000E0275;

loc_000E0272: ;
    eax = esi + 0xC;

loc_000E0275: ;
    edx = MEM32(eax);
    if (edx == 0) goto loc_000E0282; /* je: equal / zero */

    if (MEM32(edx) == edi) goto loc_000E0282; /* je: equal / zero */

    ecx++;
    goto loc_000E0263;

loc_000E0282: ;
    ecx = MEM32(esp + 0x1C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x30);
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x000E0291u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000E028Eu); } /* indirect call */
    }

    edx = MEM32(esp + 0x18);
    MEM32(eax + 0x1C) = edx;
    goto loc_000E0210;

loc_000E029D: ;
    eax = MEM32(ebp + 0x48);
    if (eax != 0) goto loc_000E033E; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x24);
    ecx = MEM32(eax + 0x24);
    ebx = MEM32(ecx + 0x1C);
    if (ebx == 0) goto loc_000E033E; /* je: equal / zero */

loc_000E02C0: ;
    if (MEM32(ebx) == 0) goto loc_000E033E; /* je: equal / zero */

    SET_LO8(eax, MEM8(ebx + 6));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) < ((6 & 0xFFu))) goto loc_000E02F9; /* jb: below (unsigned <) */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) <= ((7 & 0xFFu))) goto loc_000E02D4; /* jbe: below or equal (unsigned <=) */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((9 & 0xFFu))) goto loc_000E02F9; /* jne: not equal / not zero */

loc_000E02D4: ;
    eax = MEM32(ebp + 4);
    ecx = ZX16(MEM16(eax + 4));
    ecx = ecx + 8;
    edx = eax + ecx;
    MEM32(ebp + 4) = edx;
    edx = MEM32(ebp + 0xC);
    edx = edx + ecx;
    ecx = MEM32(esp + 0x24);
    PUSH32(esp, 0);
    MEM32(ebp + 0xC) = edx;
    PUSH32(esp, 0x000E02F7u); RECOMP_ABI_CALL(0x000D7510u, lfn(0x000D7510u)); /* call 0x000D7510 */

    goto loc_000E0339;

loc_000E02F9: ;
    ecx = ZX16(MEM16(ebx + 4));
    edi = MEM32(ebx + 8);
    eax = MEM32(esp + 0x24);
    esi = MEM32(ebp + 4);
    edi = edi + eax;
    eax = ecx;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    eax = ZX16(MEM16(ebx + 4));
    if (eax == 0) goto loc_000E0329; /* je: equal / zero */

    if ((int32_t)eax >= 4) goto loc_000E0329; /* jge: greater or equal (signed >=) */

    eax = 4;

loc_000E0329: ;
    edx = MEM32(ebp + 4);
    ecx = MEM32(ebp + 0xC);
    edx = edx + eax;
    ecx = ecx + eax;
    MEM32(ebp + 4) = edx;
    MEM32(ebp + 0xC) = ecx;

loc_000E0339: ;
    ebx = ebx + 0xC;
    if ((((uint32_t)(ebx)) != 0)) goto loc_000E02C0; /* jne: not equal / not zero */

loc_000E033E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000E0341: ;
    POP32(esp, ebp);
    esp = esp + 0x10;
    esp += 12; { avpe_verify_exit(0x000E01E0); return; } /* ret 8 */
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
/* 0x000E0350  HandleSaveCheck__7GObjectFb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E0350(void)
{
    avpe_verify_enter(0x000E0350);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x24);
    if (TEST_NZ(((uint32_t)(MEM32(eax + 0x14))), ((uint32_t)(0x4000000)))) goto loc_000E03A0; /* jne: not equal / not zero */

    _fa = (uint32_t)(MEM16(esi + 0x1A)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0xC);
    if (CMP_EQ(_fa, _fb)) goto loc_000E0388; /* je: equal / zero */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000E0384; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x19)) & 0xFFu), ((uint32_t)(0x80) & 0xFFu))) goto loc_000E0388; /* je: equal / zero */

    PUSH32(esp, 0x2157BC); /* "bad handle validate" */
    PUSH32(esp, 0x000E037Fu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;
    goto loc_000E0388;

loc_000E0384: ;
    MEM8(esi + 0x19) = MEM8(esi + 0x19) | 0x80;

loc_000E0388: ;
    esi = MEM32(esi + 8);
    if (esi == 0) goto loc_000E039F; /* je: equal / zero */

loc_000E0390: ;
    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0x000E0398u); RECOMP_ABI_CALL(0x000E0350u, lfn(0x000E0350u)); /* call 0x000E0350 */

    esi = MEM32(esi + 0x10);
    if (esi != 0) goto loc_000E0390; /* jne: not equal / not zero */

loc_000E039F: ;
    POP32(esp, ebx);

loc_000E03A0: ;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000E0350); return; } /* ret 4 */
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
/* 0x000E03B0  sub_000E03B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E03B0(void)
{
    avpe_verify_enter(0x000E03B0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x18));
    esp = esp - 0x18;
    eax = MEM32(0x2F689C);
    MEM32(esp) = eax;
    eax = MEM32(ebx + 4);
    ecx = esp;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    MEM32(0x2F683C) = 0;
    if (ecx == eax) goto loc_000E03D7; /* je: equal / zero */

    edx = MEM32(esp);
    MEM32(eax) = edx;

loc_000E03D7: ;
    ecx = MEM32(ebx + 4);
    PUSH32(esp, ebp);
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(4)) >> 32) & 1);
    ecx = ecx + 4;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(ebx + 4) = ecx;
    edi = MEM32(0x27CF60);
    _cf = 0; /* nothing borrows from zero */
    if (edi == 0) goto loc_000E0437; /* je: equal / zero */

loc_000E03F0: ;
    eax = MEM32(edi + 0x24);
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_000E0430; /* je: equal / zero */

    eax = MEM32(eax + 0x14);
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x8000000)))) goto loc_000E0430; /* je: equal / zero */

    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(eax)), ((uint32_t)(0x4000000)))) goto loc_000E0430; /* jne: not equal / not zero */

    _cf = 0; /* nothing borrows from zero */
    if (((MEM16(edi + 0x1A) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_000E0413; /* je: equal / zero */

    _cf = 0; /* logical op clears CF */
    MEM8(edi + 0x19) = MEM8(edi + 0x19) | 0x80;

loc_000E0413: ;
    esi = MEM32(edi + 8);
    _cf = 0; /* nothing borrows from zero */
    if (esi == 0) goto loc_000E0430; /* je: equal / zero */

loc_000E0420: ;
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0x000E0429u); RECOMP_ABI_CALL(0x000E0350u, lfn(0x000E0350u)); /* call 0x000E0350 */

    esi = MEM32(esi + 0x10);
    _cf = 0; /* nothing borrows from zero */
    if (esi != 0) goto loc_000E0420; /* jne: not equal / not zero */

loc_000E0430: ;
    edi = MEM32(edi + 0x10);
    _cf = 0; /* nothing borrows from zero */
    if (edi != 0) goto loc_000E03F0; /* jne: not equal / not zero */

loc_000E0437: ;
    _cf = 0; /* xor clears CF */
    edi = 0; /* xor self */

loc_000E0440: ;
    _cf = 0; /* xor clears CF */
    esi = 0; /* xor self */
    edx = 1;
    ebp = 0x20;

loc_000E0450: ;
    ecx = MEM32(edi * 4 + 0x289E40);
    _cf = 0; /* nothing borrows from zero */
    if (ecx == 0) goto loc_000E0470; /* je: equal / zero */

    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    SET_LO16(eax, MEM16(ecx + 0x18));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint8_t)((uint8_t)(((uint32_t)(HI8(eax)) & 0xFFu)) - (uint8_t)(((uint32_t)(0) & 0xFFu))) >> 7) == 0)) goto loc_000E0470; /* jns: not sign (positive) */

    _cf = 0; /* logical op clears CF */
    eax = eax & 0x7FFF;
    MEM16(ecx + 0x18) = LO16(eax);
    _cf = 0; /* logical op clears CF */
    esi = esi | edx;

loc_000E0470: ;
    edi++;
    if (1) _cf = (int)(((edx) >> (32 - (1))) & 1);
    edx = edx << 1;
    ebp--;
    if ((((uint32_t)(ebp)) != 0)) goto loc_000E0450; /* jne: not equal / not zero */

    eax = MEM32(ebx + 4);
    ecx = esp + 0x10;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (ecx == eax) goto loc_000E0483; /* je: equal / zero */

    MEM32(eax) = esi;

loc_000E0483: ;
    edx = MEM32(ebx + 4);
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(4)) >> 32) & 1);
    edx = edx + 4;
    _fa = (uint32_t)(edi); _fb = (uint32_t)(0x10000);
    _cf = (int)(_fa < _fb);
    MEM32(ebx + 4) = edx;
    eax = edx;
    if ((int32_t)edi < (int32_t)0x10000) goto loc_000E0440; /* jl: less (signed <) */

    edx = esp + 0xC;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (edx == eax) goto loc_000E04A4; /* je: equal / zero */

    ecx = MEM32(esp + 0xC);
    MEM32(eax) = ecx;

loc_000E04A4: ;
    _cf = (int)((((uint64_t)(MEM32(ebx + 4)) + (uint64_t)(4)) >> 32) & 1);
    MEM32(ebx + 4) = MEM32(ebx + 4) + 4;
    edi = MEM32(0x27CF60);
    _cf = 0; /* xor clears CF */
    ebp = 0; /* xor self */
    _fa = (uint32_t)(edi); _fb = (uint32_t)(ebp);
    _cf = (int)(_fa < _fb);
    if (edi == ebp) goto loc_000E0517; /* je: equal / zero */

loc_000E04B4: ;
    eax = MEM32(edi + 0x24);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebp);
    _cf = (int)(_fa < _fb);
    if (eax == ebp) goto loc_000E0510; /* je: equal / zero */

    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(MEM32(eax + 0x14))), ((uint32_t)(0x8000000)))) goto loc_000E0510; /* je: equal / zero */

    PUSH32(esp, ebx);
    ecx = edi;
    MEM32(0x2FFDBC) = ebp;
    PUSH32(esp, 0x000E04D2u); RECOMP_ABI_CALL(0x000E05B0u, lfn(0x000E05B0u)); /* call 0x000E05B0 */

    PUSH32(esp, ebp);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000E04D9u); RECOMP_ABI_CALL(0x000DFE00u, lfn(0x000DFE00u)); /* call 0x000DFE00 */

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_000E05A1; /* jne: not equal / not zero */

    _cf = 0; /* xor clears CF */
    esi = 0; /* xor self */

loc_000E04E3: ;
    edx = MEM32(0x2FFDBC);
    edx--;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)esi > (int32_t)edx) goto loc_000E04FC; /* jg: greater (signed >) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(ebp);
    _cf = (int)(_fa < _fb);
    if ((int32_t)esi < (int32_t)ebp) goto loc_000E04FC; /* jl: less (signed <) */

    eax = MEM32(0x2FFDB8);
    eax = eax + esi * 4;
    goto loc_000E0501;

loc_000E04FC: ;
    eax = 0x2FFDC4;

loc_000E0501: ;
    ecx = MEM32(eax);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(ebp);
    _cf = (int)(_fa < _fb);
    if (ecx == ebp) goto loc_000E0510; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    { uint32_t _icall_target = MEM32(edx + 0x34); PUSH32(esp, 0x000E050Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000E050Au); } /* indirect call */
    }

    esi++;
    goto loc_000E04E3;

loc_000E0510: ;
    edi = MEM32(edi + 0x10);
    _fa = (uint32_t)(edi); _fb = (uint32_t)(ebp);
    _cf = (int)(_fa < _fb);
    if (edi != ebp) goto loc_000E04B4; /* jne: not equal / not zero */

loc_000E0517: ;
    eax = MEM32(ebx + 4);
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    edi = esp + 0x14;
    _fa = (uint32_t)(edi); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x14) = ecx;
    edx = ecx;
    esi = 0x7FEA419D;
    if (edi == eax) goto loc_000E053A; /* je: equal / zero */

    MEM32(eax) = esi;
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = edx;
    MEM32(eax + 0xC) = ecx;

loc_000E053A: ;
    esi = MEM32(ebx + 4);
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0x10)) >> 32) & 1);
    esi = esi + 0x10;
    eax = esi;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    MEM32(ebx + 4) = esi;
    edx = eax;
    MEM32(edx) = ecx;
    MEM32(edx + 4) = ecx;
    ecx = MEM32(ebx + 4);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if (eax == ecx) goto loc_000E055F; /* je: equal / zero */

    edx = MEM32(eax);
    MEM32(ecx) = edx;
    eax = MEM32(eax + 4);
    MEM32(ecx + 4) = eax;

loc_000E055F: ;
    _cf = (int)((((uint64_t)(MEM32(ebx + 4)) + (uint64_t)(8)) >> 32) & 1);
    MEM32(ebx + 4) = MEM32(ebx + 4) + 8;
    eax = MEM32(0x2FFDB8);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebp);
    _cf = (int)(_fa < _fb);
    if (eax == ebp) goto loc_000E057B; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebp;
    _fa = (uint32_t)(MEM32(ecx)); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (MEM32(ecx) <= eax) goto loc_000E057B; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000E057B: ;
    PUSH32(esp, ebp);
    PUSH32(esp, ebx);
    MEM32(0x2FFDB8) = ebp;
    MEM32(0x2FFDC0) = ebp;
    MEM32(0x2FFDBC) = ebp;
    PUSH32(esp, 0x000E0594u); RECOMP_ABI_CALL(0x000DFE00u, lfn(0x000DFE00u)); /* call 0x000DFE00 */

    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    POP32(esp, edi);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    POP32(esp, esi);
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    POP32(esp, ebp);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x18)) >> 32) & 1);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x000E03B0); return; } /* ret */

loc_000E05A1: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x18)) >> 32) & 1);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x000E03B0); return; } /* ret */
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
/* 0x000E05B0  sub_000E05B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E05B0(void)
{
    avpe_verify_enter(0x000E05B0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x20;
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x24);
    _fa = (uint32_t)(MEM32(eax + 0x14)); _fb = (uint32_t)(0x4000000);
    MEM32(esp + 4) = edi;
    if (TEST_NZ(_fa, _fb)) goto loc_000E085C; /* jne: not equal / not zero */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x30);
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x000E05D9u); RECOMP_ABI_CALL(0x000DFE00u, lfn(0x000DFE00u)); /* call 0x000DFE00 */

    if (eax != 0) goto loc_000E0859; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    ebx = 0x2FFDB8;
    PUSH32(esp, 0x000E05ECu); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    eax = MEM32(edi + 0xC);
    ecx = 0; /* xor self */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0x27CF58);
    eax = MEM32(edi + 0x24);
    SET_LO8(ecx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    ecx--;
    ecx = ecx & 0xC50B40BFu;
    ecx = ecx + 0xBADF00DEu;
    MEM32(esp + 0x20) = ecx;
    if (eax == 0) goto loc_000E0615; /* je: equal / zero */

    esi = MEM32(eax);
    goto loc_000E0617;

loc_000E0615: ;
    esi = 0; /* xor self */

loc_000E0617: ;
    eax = MEM32(edi + 0x1C);
    edx = MEM32(edi + 0x18);
    if (eax != 0) goto loc_000E062F; /* jne: not equal / not zero */

    eax = MEM32(0x27F084);
    MEM32(edi + 0x1C) = eax;
    eax++;
    MEM32(0x27F084) = eax;

loc_000E062F: ;
    eax = MEM32(ebp + 4);
    ecx = MEM32(edi + 0x1C);
    ebx = esp + 0x20;
    if (ebx == eax) goto loc_000E064C; /* je: equal / zero */

    ebx = MEM32(esp + 0x20);
    MEM32(eax) = ebx;
    MEM32(eax + 4) = esi;
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = edx;

loc_000E064C: ;
    MEM32(ebp + 4) = MEM32(ebp + 4) + 0x10;
    esi = MEM32(edi + 8);
    if (esi == 0) goto loc_000E0666; /* je: equal / zero */

loc_000E0657: ;
    PUSH32(esp, ebp);
    ecx = esi;
    PUSH32(esp, 0x000E065Fu); RECOMP_ABI_CALL(0x000E05B0u, lfn(0x000E05B0u)); /* call 0x000E05B0 */

    esi = MEM32(esi + 0x10);
    if (esi != 0) goto loc_000E0657; /* jne: not equal / not zero */

loc_000E0666: ;
    eax = MEM32(ebp + 4);
    ecx = 0; /* xor self */
    ebx = esp + 0x20;
    MEM32(esp + 0x20) = ecx;
    edx = ecx;
    esi = 0xBADF00DEu;
    if (ebx == eax) goto loc_000E0689; /* je: equal / zero */

    MEM32(eax) = esi;
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = edx;
    MEM32(eax + 0xC) = ecx;

loc_000E0689: ;
    MEM32(ebp + 4) = MEM32(ebp + 4) + 0x10;
    edx = MEM32(edi + 0x24);
    esi = MEM32(edx + 0x1C);
    MEM32(esp + 0x34) = esi;
    if (esi == 0) goto loc_000E0859; /* je: equal / zero */

loc_000E06A0: ;
    eax = MEM32(esi);
    if (eax == 0) goto loc_000E0859; /* je: equal / zero */

    ebx = MEM32(ebp + 4);
    MEM32(ebx) = eax;
    MEM8(ebx + 6) = 0;
    SET_LO16(eax, MEM16(esi + 4));
    MEM16(ebx + 4) = LO16(eax);
    MEM8(ebx + 7) = 0;
    ecx = MEM32(esi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2157B4); /* "%08X" */
    PUSH32(esp, 0x308740);
    PUSH32(esp, 0x000E06D1u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* call 0x001476CB */

    eax = ZX8(MEM8(esi + 6));
    esp = esp + 0xC;
    eax--;
    if (eax > 8) goto loc_000E083F; /* ja: above (unsigned >) */

    { uint32_t _jt = MEM32(eax * 4 + 0xE0864); /* switch: 9 entries, 4 targets */
    if (_jt == 0x000E06E9u) goto loc_000E06E9;
    if (_jt == 0x000E0726u) goto loc_000E0726;
    if (_jt == 0x000E07C7u) goto loc_000E07C7;
    if (_jt == 0x000E0804u) goto loc_000E0804;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); { avpe_verify_exit(0x000E05B0); return; } }

loc_000E06E9: ;
    eax = MEM32(ebp + 4);
    if (ebx == eax) goto loc_000E06FC; /* je: equal / zero */

    edx = ebx;
    ecx = MEM32(edx);
    MEM32(eax) = ecx;
    edx = MEM32(edx + 4);
    MEM32(eax + 4) = edx;

loc_000E06FC: ;
    MEM32(ebp + 4) = MEM32(ebp + 4) + 8;
    esi = MEM32(esi + 8);
    eax = MEM32(esi + edi);
    esi = esi + edi;
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    esi = 0x309F08;
    edi = ebp;
    PUSH32(esp, 0x000E0716u); RECOMP_ABI_CALL(0x000DFE90u, lfn(0x000DFE90u)); /* call 0x000DFE90 */

    edi = MEM32(esp + 0x10);
    esi = MEM32(esp + 0x34);
    MEM8(ebx + 7) = LO8(eax);
    goto loc_000E084C;

loc_000E0726: ;
    eax = MEM32(ebp + 4);
    if (ebx == eax) goto loc_000E0739; /* je: equal / zero */

    ecx = ebx;
    edx = MEM32(ecx);
    MEM32(eax) = edx;
    ecx = MEM32(ecx + 4);
    MEM32(eax + 4) = ecx;

loc_000E0739: ;
    MEM32(ebp + 4) = MEM32(ebp + 4) + 8;
    eax = ZX16(MEM16(esi + 4));
    ecx = MEM32(esi + 8);
    eax = eax >> 2;
    ecx = ecx + edi;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x18) = 0;
    if (eax == 0) goto loc_000E084C; /* je: equal / zero */

    MEM32(esp + 0x1C) = eax;
    goto loc_000E0767;

loc_000E0763: ;
    ecx = MEM32(esp + 0x14);

loc_000E0767: ;
    edx = MEM32(ecx);
    PUSH32(esp, edx);
    PUSH32(esp, edi);
    esi = 0x309F08;
    edi = ebp;
    PUSH32(esp, 0x000E0777u); RECOMP_ABI_CALL(0x000DFE90u, lfn(0x000DFE90u)); /* call 0x000DFE90 */

    ecx = MEM32(esp + 0x18);
    MEM8(ebx + 7) = LO8(eax);
    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) != ((0 & 0xFFFFu))) goto loc_000E078E; /* jne: not equal / not zero */

    SET_LO16(eax, ZX8(LO8(eax)));
    MEM16(esp + 0x18) = LO16(eax);
    goto loc_000E07A4;

loc_000E078E: ;
    SET_LO16(edx, ZX8(LO8(eax)));
    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) == (((uint32_t)(LO16(edx)) & 0xFFFFu))) goto loc_000E07A4; /* je: equal / zero */

    PUSH32(esp, 0x21578C); /* "Can't mix GOBJECT ptrs with TBD ptrs" */
    PUSH32(esp, 0x000E07A1u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;

loc_000E07A4: ;
    ecx = MEM32(esp + 0x14);
    eax = MEM32(esp + 0x1C);
    edi = MEM32(esp + 0x10);
    ecx = ecx + 4;
    eax--;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x1C) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_000E0763; /* jne: not equal / not zero */

    esi = MEM32(esp + 0x34);
    goto loc_000E084C;

loc_000E07C7: ;
    eax = MEM32(ebp + 4);
    if (ebx == eax) goto loc_000E07DA; /* je: equal / zero */

    ecx = ebx;
    edx = MEM32(ecx);
    MEM32(eax) = edx;
    ecx = MEM32(ecx + 4);
    MEM32(eax + 4) = ecx;

loc_000E07DA: ;
    MEM32(ebp + 4) = MEM32(ebp + 4) + 8;
    MEM8(ebx + 7) = 0x10;
    edx = MEM32(esi + 8);
    eax = MEM32(edi + edx);
    ecx = 0; /* xor self */
    if (eax == 0) goto loc_000E07F1; /* je: equal / zero */

    ecx = MEM32(eax + 4);

loc_000E07F1: ;
    eax = MEM32(ebp + 4);
    edx = esp + 0x34;
    if (edx == eax) goto loc_000E07FE; /* je: equal / zero */

    MEM32(eax) = ecx;

loc_000E07FE: ;
    MEM32(ebp + 4) = MEM32(ebp + 4) + 4;
    goto loc_000E084C;

loc_000E0804: ;
    ebx = ZX16(MEM16(ebx + 4));
    if ((int32_t)ebx >= 4) goto loc_000E0812; /* jge: greater or equal (signed >=) */

    ebx = 4;

loc_000E0812: ;
    eax = MEM32(esi + 8);
    edx = MEM32(ebp + 4);
    eax = eax + edi;
    if (eax == edx) goto loc_000E083A; /* je: equal / zero */

    ecx = ebx;
    esi = eax;
    eax = ecx;
    ecx = ecx >> 2;
    edi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    edi = MEM32(esp + 0x10);
    esi = MEM32(esp + 0x34);

loc_000E083A: ;
    MEM32(ebp + 4) = MEM32(ebp + 4) + ebx;
    goto loc_000E084C;

loc_000E083F: ;
    PUSH32(esp, 0x215778); /* "Undefined save type" */
    PUSH32(esp, 0x000E0849u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;

loc_000E084C: ;
    esi = esi + 0xC;
    MEM32(esp + 0x34) = esi;
    if ((((uint32_t)(esi)) != 0)) goto loc_000E06A0; /* jne: not equal / not zero */

loc_000E0859: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_000E085C: ;
    POP32(esp, edi);
    esp = esp + 0x20;
    esp += 8; { avpe_verify_exit(0x000E05B0); return; } /* ret 4 */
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
/* 0x000D7020  sub_000D7020
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D7020(void)
{
    avpe_verify_enter(0x000D7020);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = 0x180C;
    PUSH32(esp, 0x000D702Au); RECOMP_ABI_CALL(0x00147EA0u, lfn(0x00147EA0u)); /* call 0x00147EA0 */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = 0; /* xor self */
    PUSH32(esp, esi);
    eax = 0; /* xor self */
    PUSH32(esp, edi);
    MEM32(0x26B410) = 1;
    MEM32(esp + 0x10) = eax;

loc_000D7040: ;
    esi = MEM32(0x2C9E40);
    ecx = MEM32(esi + 4);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_000D7059; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebp) goto loc_000D7059; /* jl: less (signed <) */

    edx = MEM32(esi);
    eax = edx + eax * 4;
    goto loc_000D705C;

loc_000D7059: ;
    eax = esi + 0xC;

loc_000D705C: ;
    eax = MEM32(eax);
    MEM32(esp + 0x18) = eax;
    if (eax == ebp) goto loc_000D715C; /* je: equal / zero */

    ecx = esp + 0x1C;
    MEM32(esp + 0x14) = ecx;
    ecx = MEM32(esi + 4);
    edi = MEM32(eax);
    eax = 0; /* xor self */
    ebx = ecx + -1;

loc_000D7080: ;
    if ((int32_t)eax > (int32_t)ebx) goto loc_000D708F; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebp) goto loc_000D708F; /* jl: less (signed <) */

    edx = MEM32(esi);
    ecx = edx + eax * 4;
    goto loc_000D7092;

loc_000D708F: ;
    ecx = esi + 0xC;

loc_000D7092: ;
    edx = MEM32(ecx);
    if (edx == ebp) goto loc_000D70AF; /* je: equal / zero */

    if (MEM32(edx) == edi) goto loc_000D709F; /* je: equal / zero */

    eax++;
    goto loc_000D7080;

loc_000D709F: ;
    if (edx == ebp) goto loc_000D70AF; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x000D70ABu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D70A8u); } /* indirect call */
    }

    esi = eax;
    goto loc_000D70B1;

loc_000D70AF: ;
    esi = 0; /* xor self */

loc_000D70B1: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x44); PUSH32(esp, 0x000D70B8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D70B5u); } /* indirect call */
    }

    edi = MEM32(0x2C9E40);
    ecx = MEM32(edi + 4);
    edx = 0; /* xor self */
    ebx = ecx + -1;

loc_000D70C6: ;
    if ((int32_t)edx > (int32_t)ebx) goto loc_000D70D5; /* jg: greater (signed >) */

    if ((int32_t)edx < (int32_t)ebp) goto loc_000D70D5; /* jl: less (signed <) */

    ecx = MEM32(edi);
    ecx = ecx + edx * 4;
    goto loc_000D70D8;

loc_000D70D5: ;
    ecx = edi + 0xC;

loc_000D70D8: ;
    ecx = MEM32(ecx);
    if (ecx == ebp) goto loc_000D70E5; /* je: equal / zero */

    if (MEM32(ecx) == eax) goto loc_000D70E5; /* je: equal / zero */

    edx++;
    goto loc_000D70C6;

loc_000D70E5: ;
    ebx = MEM32(esp + 0x18);
    MEM32(ebx + 0xC) = ecx;
    edx = MEM32(esi);
    eax = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x40); PUSH32(esp, 0x000D70F8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D70F5u); } /* indirect call */
    }

    ecx = MEM32(esp + 0x14);
    MEM32(ecx + 8) = ebp;
    edx = MEM32(esp + 0x14);
    edi = eax;
    MEM32(edx) = ebp;
    eax = MEM32(esi);
    ecx = esi;
    edi++;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000D710Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D710Cu); } /* indirect call */
    }

    esi = edi + edi * 2;
    PUSH32(esp, 0x10);
    esi = esi << 2;
    PUSH32(esp, esi);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x000D7122u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebp) goto loc_000D7135; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000D7130u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000D7135: ;
    ecx = esi;
    edx = ecx;
    ecx = ecx >> 2;
    MEM32(ebx + 0x1C) = eax;
    edi = eax;
    eax = MEM32(esp + 0x10);
    esi = esp + 0x1C;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = edx;
    ecx = ecx & 3;
    eax++;
    rep_movs<uint8_t>(); /* rep movsb */
    MEM32(esp + 0x10) = eax;
    goto loc_000D7040;

loc_000D715C: ;
    MEM32(0x26B410) = ebp;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x180C;
    g_seh_ebp = ebp; sub_000D6BF0(); { avpe_verify_exit(0x000D7020); return; } /* tail jmp 0x000D6BF0 */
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

/* 0x00011450  GObject::Wakeup() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00011450(void)
{
    avpe_verify_enter(0x00011450);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    m32(self + 0x2C) = 0;
    m8(self + 0x5) = 0x11;
    ret(in_eax, 0);
    avpe_verify_exit(0x00011450);
}

/* 0x00011460  GObject::Asleep() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00011460(void)
{
    avpe_verify_enter(0x00011460);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    double f11460 = (double)mf(self + 0x2C);
    if (!(f11460 <= (double)mf(0x2070D8))) {
        result = 0;
    } else {
        result = 1;
    }
    ret(result, 0);
    avpe_verify_exit(0x00011460);
}

/* 0x00011480  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00011480(void)
{
    avpe_verify_enter(0x00011480);
    ret(0, 4);
    avpe_verify_exit(0x00011480);
}

/* 0x00014000  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00014000(void)
{
    avpe_verify_enter(0x00014000);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t r14008 = gcall_at(0x0001400D, 0x000DC4D0, 12, {0x2CC2E4, in_eax, 0x10});
    if (!r14008) {
        gcall_at(0x0001401B, 0x0011A640, 0, {0x215BB0});   /* vbail(const char *, ...) */
        result = 0;
    } else {
        result = r14008;
    }
    ret(result, 0);
    avpe_verify_exit(0x00014000);
}

/* 0x00014030  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00014030(void)
{
    avpe_verify_enter(0x00014030);
    uint32_t in_eax = reg(EAX);
    uint32_t in_edx = reg(EDX);
    m32(in_eax) = 0x36;
    m8(in_eax + 0x8) = 5;
    m32(in_eax + 0x4) = 0;
    m32(in_eax + 0x10) = m32(in_edx);
    m32(in_eax + 0x14) = m32(in_edx + 0x4);
    m32(in_eax + 0x18) = m32(in_edx + 0x8);
    m32(in_eax + 0xC) = 0;
    m32(in_eax + 0x1C) = 0;
    m32(in_eax + 0x20) = 0;
    m32(in_eax + 0x28) = 0;
    m8(in_eax + 0x24) = 0;
    m8(in_eax + 0x2C) = 0;
    ret(in_eax, 0);
    avpe_verify_exit(0x00014030);
}

/* 0x00014070  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00014070(void)
{
    avpe_verify_enter(0x00014070);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    m32(in_eax) = 0x60039;
    m8(in_eax + 0x8) = 5;
    m32(in_eax + 0x4) = 0;
    m32(in_eax + 0x10) = m32(self);
    m32(in_eax + 0x14) = m32(self + 0x4);
    m32(in_eax + 0x18) = m32(self + 0x8);
    m32(in_eax + 0xC) = a0;
    m32(in_eax + 0x1C) = 0;
    m32(in_eax + 0x20) = 0;
    m32(in_eax + 0x28) = 0;
    m8(in_eax + 0x24) = 0;
    m8(in_eax + 0x2C) = 0;
    ret(in_eax, 4);
    avpe_verify_exit(0x00014070);
}

/* 0x00014150  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00014150(void)
{
    avpe_verify_enter(0x00014150);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    m32(in_eax) = 0x60032;
    m8(in_eax + 0x8) = 5;
    m32(in_eax + 0x4) = 0;
    m32(in_eax + 0x10) = m32(self);
    m32(in_eax + 0x14) = m32(self + 0x4);
    m32(in_eax + 0x18) = m32(self + 0x8);
    m32(in_eax + 0xC) = a0;
    m32(in_eax + 0x1C) = 0;
    m32(in_eax + 0x20) = 0;
    m32(in_eax + 0x28) = 0;
    m8(in_eax + 0x24) = 0;
    m8(in_eax + 0x2C) = 0;
    ret(in_eax, 4);
    avpe_verify_exit(0x00014150);
}

/* 0x000141B0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000141B0(void)
{
    avpe_verify_enter(0x000141B0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (in_eax != 0) {
        m32(in_eax) = m32(self + 0xCC);
        m32(in_eax + 0x4) = m32(self + 0xD0);
        m32(in_eax + 0x8) = m32(self + 0xD4);
    }
    g_eax = in_eax;
    ret_st0((double)mf(self + 0xD8), 0);
    avpe_verify_exit(0x000141B0);
}

/* 0x000141E0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000141E0(void)
{
    avpe_verify_enter(0x000141E0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    m32(in_eax) = m32(self + 0x18);
    ret(in_eax, 0);
    avpe_verify_exit(0x000141E0);
}

/* 0x000141F0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000141F0(void)
{
    avpe_verify_enter(0x000141F0);
    uint32_t in_eax = reg(EAX);
    ret((((uint32_t)in_eax & 0xFFFF0000) | (uint16_t)m16(in_eax)), 0);
    avpe_verify_exit(0x000141F0);
}

/* 0x00014200  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00014200(void)
{
    avpe_verify_enter(0x00014200);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    m32(in_eax) = 0x6007C;
    m8(in_eax + 0x8) = 5;
    m32(in_eax + 0x4) = 0;
    m32(in_eax + 0x10) = m32(self);
    m32(in_eax + 0x14) = m32(self + 0x4);
    m32(in_eax + 0x18) = m32(self + 0x8);
    m32(in_eax + 0xC) = a0;
    m32(in_eax + 0x1C) = 0;
    m32(in_eax + 0x20) = 0;
    m32(in_eax + 0x28) = 0;
    m8(in_eax + 0x24) = 0;
    m8(in_eax + 0x2C) = 0;
    ret(in_eax, 4);
    avpe_verify_exit(0x00014200);
}

/* 0x00014240  GObject::IsDerivedFromClassId(unsigned int) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00014240(void)
{
    avpe_verify_enter(0x00014240);
    uint32_t a0 = arg(0);
    uint32_t r14240 = gcall(0x00014250, 4, {a0});
    ret(r14240, 4);
    avpe_verify_exit(0x00014240);
}

/* 0x000D6DC0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D6DC0(void)
{
    avpe_verify_enter(0x000D6DC0);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t result = 0;
    uint32_t rD6DD9 = 0;
    uint32_t rD6DC0 = gcall_at(0x000D6DC5, 0x000D6BB0, 0, {});
    if (rD6DC0) {
        rD6DD9 = gcall_at(0x000D6DDC, m32(rD6DC0 + 0x10), 12, {a0, a1, 0}, regs().set(ECX, 0).set(EDX, rD6DC0).set(EAX, rD6DC0));   /* the original's return address: the callee can see it */
    } else {
        result = 0;
    }
    if (rD6DC0) {
        result = rD6DD9;
    }
    ret(result, 8);
    avpe_verify_exit(0x000D6DC0);
}

/* 0x000D6F50  GObject::AddHandle(unsigned short, HGOBJECT) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D6F50(void)
{
    avpe_verify_enter(0x000D6F50);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t in_edx = reg(EDX);
    uint32_t in_esi = reg(ESI);
    uint32_t in_edi = reg(EDI);
    uint32_t vD6F64 = 0;
    uint32_t vD6F73 = 0;
    uint32_t rD6F91 = 0;
    uint32_t vD6FAB = 0;
    uint32_t vD6FB6 = 0;
    if (g_ClassTableBuild()) {
        m32(in_edi) = 0;
    } else {
        vD6F64 = m32(sp + 0x4);
        if (vD6F64) {
            m32(in_esi + 0x18) = vD6F64;
            vD6F73 = m32(((uint32_t)m16(in_esi + 0x1A) * 4) + 0x289E40);
            if (vD6F73 == 1) {
                m32(((uint32_t)m16(in_esi + 0x1A) * 4) + 0x289E40) = 0;
            }
        } else {
            rD6F91 = gcall_at(0x000D6F96, 0x000D6FE0, 0, {}, regs().set(EAX, sp + 0x4).set(EDX, (uint16_t)in_edx));
            m32(in_esi + 0x18) = m32(rD6F91);
            m32(((uint32_t)((uint16_t)in_edx) * 4) + 0x289E10) = m16(in_esi + 0x1A) + 0x1;
        }
        vD6FAB = m32(((uint32_t)m16(in_esi + 0x1A) * 4) + 0x289E40);
        if (vD6FAB) {
            vD6FB6 = m32(0x2F6840);
            if (vD6FB6) {
                m32(vD6FB6 + 0x48) = 1;
            }
        }
        m32(((uint32_t)m16(in_esi + 0x1A) * 4) + 0x289E40) = in_esi;
        m32(in_edi) = m32(in_esi + 0x18);
    }
    ret(in_edi, 4);
    avpe_verify_exit(0x000D6F50);
}

/* 0x000D78D0  GObject::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000D78D0[] = {
    {AVPE_STR(0x002162FC, "Sleeping"), 4, 1, 0x28, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002162F0, "SleepyTime"), 4, 1, 0x2C, AVPE_STR(0x0021637C, "float")},
};
void sub_000D78D0(void)
{
    avpe_verify_enter(0x000D78D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = 0;
    n += classgen::SpecifyEditable(pp, ed_000D78D0);
    ret(n, 4);
    avpe_verify_exit(0x000D78D0);
}

/* 0x000D79A0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D79A0(void)
{
    avpe_verify_enter(0x000D79A0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t in_edx = reg(EDX);
    uint32_t a0 = arg(0);
    if (in_eax != 0) {
        m32(0x289E08) = in_eax;
        m32(0x289E04) = m32(in_eax + 0xC);
    } else {
        m32(0x289E08) = m32(0x27CF60);
        m32(0x289E04) = 0;
    }
    m32(0x289E00) = 0;
    if ((uint8_t)a0 != 0) {
        m32(0x289E00) = 4;
    }
    if (~(uint32_t)self != 0) {
        m32(0x289E00) |= 1;
        m16(0x289DF8) = (uint16_t)self;
    }
    if (~(uint32_t)in_edx != 0) {
        m32(0x289E00) |= 2;
        m32(0x289DFC) = in_edx;
    }
    ret(~(uint32_t)self, 4);
    avpe_verify_exit(0x000D79A0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
