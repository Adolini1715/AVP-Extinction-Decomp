/* AVPE-INDEX BEGIN
 * sound.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 22, filled-xbox 14, filled 9, sinit-class 6, sinit-nearest 4, sinit-filled 1
 * 56 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000C0CA0  GInterfaceSounds::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000C0CF0  GInterfaceSounds::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000C0D10  sub_000C0D10                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000C0D60  GInterfaceSounds::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4]
 *   0x000C0E90  GInterfaceSounds::Play(int)                              [lifted]  [in: ebx,ecx,edi; pops 0]
 *   0x000E1050  CSoundDefinition::~CSoundDefinition()                    [lifted]  [in: ecx; pops 4]
 *   0x000E1060  sub_000E1060                                             [lifted]  [in: ecx; pops 0]
 *   0x000E10C0  sub_000E10C0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000E1130  sub_000E1130                                             [lifted]  [in: eax,ecx; pops 8]
 *   0x000E1200  sub_000E1200                                             [lifted]  [in: esi; pops 0]
 *   0x000E1230  sub_000E1230                                             [lifted]  [in: eax,esi; pops 4]
 *   0x000E13F0  GSoundSystem::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000E1440  GSoundSystem::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000E1460  sub_000E1460                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000E14F0  GSoundSystem::~GSoundSystem()                            [verified] [in: ecx; pops 4]
 *   0x000E1520  GSoundSystem::Process()                                  [lifted]  [pops 0]
 *   0x000E1550  sub_000E1550                                             [lifted]  [pops 4]
 *   0x000E15A0  GSoundSystem::Stop(SoundStatus &)                        [lifted]  [in: edx; pops 4]
 *   0x000E1620  sub_000E1620                                             [lifted]  [in: ecx,esi; pops 8; returns eax]
 *   0x000E1670  GSoundSystem::Play(unsigned int, HGOBJECT)               [lifted]  [in: ecx,esi; pops 8]
 *   0x000E16C0  sub_000E16C0                                             [lifted]  [pops 20]
 *   0x000E17D0  GSoundSystem::Status(SoundStatus &)                      [verified] [in: edx; pops 4; returns eax]
 *   0x000E1810  GSoundSystem::Volume(int, float)                         [lifted]  [pops 12; returns eax]
 *   0x000E18E0  GSoundSystem::Volume(SoundStatus &, float)               [lifted]  [in: edi; pops 8]
 *   0x000E1960  GSoundSystem::Update(SoundStatus &, const CVector *, uns [lifted]  [in: eax,edi; pops 8; returns eax]
 *   0x000E1A50  sub_000E1A50                                             [lifted]  [pops 8]
 *   0x000E1AC0  GEnvironmentalSoundVolume::Create(GObject *, HGOBJECT, C [verified] [in: ecx,edi,edx; pops 12]
 *   0x000E1B10  GEnvironmentalSoundVolume::IsDerivedFromClassId(unsigned [verified] [pops 4]
 *   0x000E1B30  sub_000E1B30                                             [lifted]  [in: edi; pops 4; returns eax]
 *   0x000E1C70  GEnvironmentalSoundVolume::SpecifyEditable(EditableInfo  [verified] [in: eax; pops 4]
 *   0x000E20A0  GEnvironmentalSystem::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x000E20F0  GEnvironmentalSystem::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x000E2110  sub_000E2110                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x000E2180  GEnvironmentalSystem::~GEnvironmentalSystem()            [lifted]  [in: ecx; pops 4]
 *   0x000E21D0  GEnvironmentalSystem::SpecifyEditable(EditableInfo * &)  [verified] [in: eax; pops 4]
 *   0x000E2240  GEnvironmentalSystem::Process()                          [lifted]  [in: ecx; pops 0]
 *   0x000E23C0  GEnvironmentalSystem::IsIndoors(CVector)                 [lifted]  [in: eax,ecx; pops 12]
 *   0x000E2480  GEnvironmentalIndoorVolume::Create(GObject *, HGOBJECT,  [verified] [in: ecx,edi,edx; pops 12]
 *   0x000E24D0  sub_000E24D0                                             [lifted]  [in: ecx; pops 4]
 *   0x000E2520  GEnvironmentalIndoorVolume::GetParentClassId()           [verified] [pops 0]
 *   0x000E2530  GEnvironmentalIndoorVolume::IsDerivedFromClassId(unsigne [verified] [pops 4]
 *   0x000E2560  GSoundPoint::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000E25C0  GSoundPoint::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000E25F0  GSoundPoint::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x000E2720  GSoundPoint::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x0016C500  sub_0016C500                                             [verified] [pops 0]
 *   0x0016E8A0  sub_0016E8A0                                             [verified] [pops 0]
 *   0x0016E8C0  sub_0016E8C0                                             [verified] [pops 0]
 *   0x0016E8E0  sub_0016E8E0                                             [verified] [pops 0]
 *   0x0016E900  sub_0016E900                                             [verified] [pops 0]
 *   0x0016E960  sub_0016E960                                             [verified] [pops 0]
 *   0x0016E980  sub_0016E980                                             [verified] [pops 0]
 *   0x0016E9A0  sub_0016E9A0                                             [verified] [pops 0]
 *   0x0016E9C0  sub_0016E9C0                                             [verified] [pops 0]
 *   0x0016E9E0  sub_0016E9E0                                             [verified] [pops 0]
 *   0x0016EA00  sub_0016EA00                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E1050  CSoundDefinition::~CSoundDefinition (ecx; ret 4): the body
 * (0xE1060), then eax = ecx as the body leaves it. */
void sub_000E1050(void)
{
    avpe_verify_enter(0x000E1050);
    gcall_at(0x000E1055, 0x000E1060, 0, {}, regs().set(ECX, reg(ECX)));
    ret(g_ecx, 4);
    avpe_verify_exit(0x000E1050);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E1520  GSoundSystem::Process: updates each of the 16 channels
 * (0x2FB978, 0x38 bytes each; 0xE10C0) and the stream (0x2F64F0); al 0. */
void sub_000E1520(void)
{
    avpe_verify_enter(0x000E1520);
    uint32_t eax;
    {
        GuestPush s{g_esi};
        for (uint32_t p = 0x002FB978; p < 0x002FBCF8; p += 0x38)
            gcall_at(0x000E152D, 0x000E10C0, 0, {}, regs().set(EAX, p).set(ESI, p));
        eax = m32(0x002F64F0);
    }
    if (eax)
        eax = gcall_at(0x000E1548, 0x001A1629, 4, {eax});
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x000E1520);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E2720  GSoundPoint::Process (ecx): when the countdown (+0x70)
 * runs out, updates the sound (GSoundSystem::Update) and waits 2 or 6
 * frames by whether it played (+0x68 bit 1). al 0. */
void sub_000E2720(void)
{
    avpe_verify_enter(0x000E2720);
    const uint32_t self = reg(ECX);
    uint32_t eax = g_eax;
    {
        GuestPush s{g_esi};
        const uint32_t n = m32(self + 0x70) - 1;
        m32(self + 0x70) = n;
        if ((int32_t)n < 0) {
            GuestPush e{g_edi};
            const uint32_t c = m32(0x002F6834);
            gcall_at(0x000E273F, 0x000E1960, 8, {c, m32(self + 0x64)}, regs().set(EAX, self + 0x40).set(EDI, self + 0x68).set(ECX, c));
            const uint8_t d = (uint8_t)~m8(self + 0x68);
            g_edx = (g_edx & ~0xFFu) | d;
            eax = (((uint32_t)d & 2) | 1) << 1;
            m32(self + 0x70) = eax;
        }
    }
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x000E2720);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E1550  (ret 4) stops every streaming channel (flag bit 1 of
 * +0x10 of the 16 channels at 0x2FB978): closes the stream (0x133AB0),
 * releases the sample's use count (+9) and clears the slot. */
void handwritten_000E1550(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000E1550);
    const uint32_t ebp0 = g_ebp;
    {
        GuestPush s{g_ebp, g_esi, g_edi};
        uint32_t p = 0x002FB984;
        for (uint32_t n = 16; n; n--, p += 0x38) {
            if (m8(p + 0x10) & 2) {
                g_ecx = m32(p - 8);
                gcall_at(0x000E1572, 0x00133AB0, 4, {p - 0xC}, regs().set(ECX, g_ecx).set(EAX, p - 0xC).set(ESI, p).set(EDI, 0).set(EBP, n));
                g_edx = m32(p + 0x10) & ~2u;
                m32(p + 0x10) = g_edx;
                g_eax = m32(p);
                m8(g_eax + 9) -= 1;
                m32(p) = 0;
                m32(p - 8) = 0;
                m32(p + 0x28) = 0;
            }
        }
    }
    g_ebp = ebp0;
    ret(g_eax, 4);
    avpe_verify_exit(0x000E1550);
}
static uint32_t FindSound_b12(uint32_t id)
{
    if (!id) return 0;
    uint32_t e = m32(0x002CC370 + 4 * (id & 0xFF));
    while (e && m32(e + 4) != id)
        e = m32(e + 0x18);
    return e;
}
/* 0x000E1620  (ecx: a sound id, esi: out status; ret 8) plays it on an
 * object (0xE16C0 with no position); status 8 when the id is unknown. */
void sub_000E1620(void)
{
    avpe_verify_enter(0x000E1620);
    const uint32_t id = reg(ECX), out = reg(ESI), a0 = arg(0), a1 = arg(1);
    const uint32_t e = FindSound_b12(id);
    if (!e) {
        m32(out) = 8;
        g_eax = id ? 0 : g_eax;
    } else {
        gcall_at(0x000E166B, 0x000E16C0, 20, {a0, out, e, 0, a1}, regs().set(ECX, g_esp - 8).set(EDX, a0).set(EAX, e));
    }
    ret(out, 8);
    avpe_verify_exit(0x000E1620);
}
/* 0x000E1670  GSoundSystem::Play(unsigned int, HGOBJECT) (ecx: the id, esi:
 * out status; ret 8): 0xE16C0 at the object; status 8 when unknown. */
void handwritten_000E1670(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000E1670);
    const uint32_t id = reg(ECX), out = reg(ESI), a0 = arg(0), a1 = arg(1);
    const uint32_t e = FindSound_b12(id);
    if (!e) {
        m32(out) = 8;
    } else {
        gcall_at(0x000E16B4, 0x000E16C0, 20, {a0, out, e, a1, 0}, regs().set(ECX, a1).set(EDX, a0).set(EAX, e));
    }
    ret(out, 8);
    avpe_verify_exit(0x000E1670);
}
/* 0x000E2180  GEnvironmentalSystem destructor body (ecx; ret 4): outside
 * the editor stops both ambient sounds (+0x5C, +0x60) and clears the
 * system (0x2F6838); frees the volume tree (+0x34). Returns this. */
void sub_000E2180(void)
{
    avpe_verify_enter(0x000E2180);
    const uint32_t self = reg(ECX);
    {
        GuestPush s{g_esi, g_edi};
        m32(self) = 0x0021559C;
        if (!m32(0x0026B410)) {
            const uint32_t a = m32(0x002F6834);
            gcall(0x000E15A0, 4, {a}, regs().set(EDX, self + 0x5C).set(EAX, a).set(EDI, self));
            const uint32_t b = m32(0x002F6834);
            gcall(0x000E15A0, 4, {b}, regs().set(EDX, self + 0x60).set(ECX, b).set(EDI, self));
            m32(0x002F6838) = 0;
        }
        gcall_at(0x000E21C2, 0x00134190, 0, {}, regs().set(ESI, self + 0x34).set(EDI, self));
        m32(self) = 0x00250D54;
    }
    ret(self, 4);
    avpe_verify_exit(0x000E2180);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E1060  (ecx: a sound) destructor body: unlinks it from its hash
 * bucket (0x2CC370[id & 0xFF], next +0x18). */
void sub_000E1060(void)
{
    avpe_verify_enter(0x000E1060);
    const uint32_t self = reg(ECX);
    uint32_t edx = m32(self + 4) & 0xFF;
    m32(self) = 0x00215540;
    uint32_t eax = m32(0x002CC370 + 4 * edx);
    if (eax == self) {
        eax = m32(self + 0x18);
        m32(0x002CC370 + 4 * edx) = eax;
    } else {
        edx = m32(eax + 0x18);
        while (edx) {
            edx = m32(eax + 0x18);
            if (edx == self) {
                edx = m32(self + 0x18);
                m32(eax + 0x18) = edx;
                break;
            }
            eax = edx;
            edx = m32(eax + 0x18);
        }
    }
    m32(self) = 0x002157F4;
    g_edx = edx;
    ret(eax, 0);
    avpe_verify_exit(0x000E1060);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E10C0  (eax: a channel) per-frame update: a fading channel
 * (+0x1C bit 1, fade +0x34) stops when the fade runs out (0xE1200);
 * otherwise a finished stream (0x133670 false) releases the sample. al
 * whether still playing. */
void sub_000E10C0(void)
{
    avpe_verify_enter(0x000E10C0);
    const uint32_t c = reg(EAX);
    uint32_t eax = g_eax;
    uint8_t al = 0;
    {
        GuestPush s{g_esi};
        if (m8(c + 0x1C) & 2) {
            const double z = mf(0x00251EF8), f = mf(c + 0x34);
            eax = hand::Sw(eax, f, z);
            bool check = true;
            if (f != z) {
                const double v = f - mf(0x002F68A4);
                m32(c + 0x34) = hand::Fb((float)v);
                eax = hand::Sw(eax, v, z);
                if (!(v > z) && v == v) {
                    eax = gcall_at(0x000E10F7, 0x000E1200, 0, {}, regs().set(ESI, c).set(EAX, eax));
                    check = false;
                }
            }
            if (check) {
                eax = gcall_at(0x000E1104, 0x00133670, 4, {m32(c + 4)}, regs().set(ESI, c).set(EAX, m32(c + 4)));
                if (eax & 0xFF) {
                    al = 1;
                } else {
                    g_edx = m32(c + 0x1C) & ~2u;
                    m32(c + 0x1C) = g_edx;
                    m8(m32(c + 0xC) + 9) -= 1;
                    eax = 0;
                    m32(c + 0xC) = 0;
                    m32(c + 4) = 0;
                }
            }
        }
    }
    ret((eax & ~0xFFu) | al, 0);
    avpe_verify_exit(0x000E10C0);
}
/* 0x000E1A50  (ret 8) pauses (arg 1 set) or resumes the 16 channels:
 * each is flagged for update (bit 2); pausing marks a pausable one (bit
 * 4) or stops a stream that cannot pause; resuming clears bit 4. */
void sub_000E1A50(void)
{
    avpe_verify_enter(0x000E1A50);
    const uint8_t pause = (uint8_t)arg(1);
    {
        GuestPush s{g_ebx, g_esi, g_edi};
        uint32_t p = 0x002FB984;
        for (uint32_t n = 16; n; n--, p += 0x38) {
            uint32_t eax = m32(p + 0x10) | 4;
            g_ecx = (g_ecx & ~0xFFu) | pause;
            m32(p + 0x10) = eax;
            if (!pause) {
                m32(p + 0x10) = eax & ~0x10u;
                eax &= ~0x10u;
            } else if (eax & 2) {
                g_ecx = m32(p);
                const uint8_t cl = m8(g_ecx + 8);
                g_ecx = (g_ecx & ~0xFFu) | cl;
                if (cl & 1) {
                    eax |= 0x10;
                    m32(p + 0x10) = eax;
                } else if (!(cl & 0x20)) {
                    gcall_at(0x000E1A95, 0x00133AB0, 4, {p - 0xC}, regs().set(ECX, m32(p - 8)).set(EDX, p - 0xC).set(EAX, eax).set(ESI, p).set(EDI, n).set(EBX, 0));
                    g_edx = m32(p + 0x10) & ~2u;
                    m32(p + 0x10) = g_edx;
                    eax = m32(p);
                    m8(eax + 9) -= 1;
                    m32(p) = 0;
                    m32(p - 8) = 0;
                    m32(p + 0x28) = 0;
                }
            }
            g_eax = eax;
        }
    }
    ret(g_eax, 8);
    avpe_verify_exit(0x000E1A50);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E1460  (esi) GSoundSystem constructor: the task base, the vtable;
 * outside the editor becomes the sound system (0x2F6834), opens the DSP
 * (0x133620), clears the 16 channels (0x2FB978) and numbers them (bits
 * 5.. of +0x1C) with volume 1. Returns esi. */
void sub_000E1460(void)
{
    avpe_verify_enter(0x000E1460);
    const uint32_t self = reg(ESI);
    {
        GuestPush s{g_ebx};
        const double a = mf(self + 0x2C), b = mf(0x00251FC4);
        m32(self) = 0x00250D54;
        g_eax = hand::Sw(g_eax, a, b);
        if (a > b)
            m32(self + 0x2C) = 0;
        if (m32(self + 0x28)) {
            g_eax = m32(0x002070C8);
            m32(self + 0x2C) = g_eax;
            m32(self + 0x28) = 0;
        }
        m32(self) = 0x002154F4;
        if (!m32(0x0026B410)) {
            GuestPush d{g_edi};
            m32(0x002F6834) = self;
            gcall_at(0x000E14A6, 0x00133620, 0, {}, regs().set(EBX, 0).set(ESI, self));
            for (uint32_t k = 0; k < 0xE0; k++)
                m32(0x002FB978 + 4 * k) = 0;
            uint32_t p = 0x002FB994;
            for (uint32_t c = 0; c < 16; c++, p += 0x38) {
                m32(p) = ((((c & 0xFF) | 0x100) << 5)) | (m32(p) & 0xE000201Fu);
                m32(p - 4) = 0x3F800000;
            }
            g_ecx = 16;
            g_edx = 0x3F800000;
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x000E1460);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E23C0  GEnvironmentalSystem::IsIndoors(CVector) (ecx: this; ret 12;
 * al): the volume tree at +0x34 is searched for the position (0x134320,
 * which fills the 16-byte iterator on the stack: list, generation, ...);
 * true when one of the volumes it yields is a GEnvironmentalIndoorVolume
 * (class CRC at +0x1C), false when the iterator runs out or goes stale. */
void sub_000E23C0(void)
{
    avpe_verify_enter(0x000E23C0);
    const uint32_t S = g_esp, self = reg(ECX);
    const uint32_t oEbp = g_ebp, oEsi = g_esi, oEdi = g_edi;
    const uint32_t x = arg(0), y = arg(1), z = arg(2);
    uint32_t eax;
    {
        GuestFrame f(0x10);
        GuestPush s{g_ebp, g_esi, g_edi};
        const uint32_t it = S - 0x10;
        m32(it) = 0xFFFFFFFFu;
        m32(it + 8) = 0xFFFFFFFFu;
        m32(it + 4) = 0;
        m32(it + 0xC) = 0;
        g_edi = it;
        gcall_at(0x000E2406, 0x00134320, 12, {x, y, z}, regs().set(EAX, self + 0x34).set(EDI, it).set(EDX, x));
        const uint32_t list = m32(it + 0xC);
        uint32_t idx = m32(it + 8);
        g_ebp = list;
        bool found = false;
        for (;;) {
            eax = m32(it + 4);
            if (!eax) break;
            g_ecx = m32(it);
            if (m32(eax + 4) != g_ecx) break;
            if ((int32_t)idx >= (int32_t)m32(list + 4)) break;
            g_edx = m32(list);
            eax = m32(g_edx + 4 * idx);
            idx++;
            if (!eax) break;
            const uint32_t crc = m32(eax + 0x1C);
            g_esi = crc;
            const hand::Crc c = hand::NameCrc(0x00215614);
            eax = c.crc; g_ecx = c.last; g_edx = c.end;
            if (crc == c.crc) { found = true; break; }
        }
        g_edi = idx;
        eax = found ? ((eax & ~0xFFu) | 1) : (eax & ~0xFFu);
    }
    g_ebp = oEbp; g_esi = oEsi; g_edi = oEdi;
    ret(eax, 12);
    avpe_verify_exit(0x000E23C0);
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
/* 0x000E18E0  Volume__12GSoundSystemFR11SoundStatusf
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E18E0(void)
{
    avpe_verify_enter(0x000E18E0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    eax = MEM32(edi);
    PUSH32(esp, esi);
    esi = MEM32(edi);
    esi = esi >> 5;
    esi = esi & 0xFF;
    esi = (uint32_t)((int32_t)esi * (int32_t)0x38);
    esi = esi + 0x2FB978;
    ecx = MEM32(esi + 0x1C);
    edx = ecx;
    edx = edx ^ eax;
    if (TEST_NZ(((uint32_t)(edx)), ((uint32_t)(0x1FFFE000)))) goto loc_000E193D; /* jne: not equal / not zero */

    MEM32(edi) = ecx;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000E1933; /* je: equal / zero */

    eax = MEM32(esp + 0xC);
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    PUSH32(esp, 0x000E1919u); RECOMP_ABI_CALL(0x000E1230u, lfn(0x000E1230u)); /* call 0x000E1230 */

    fp_push(MEMF(esi + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A48)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a48] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000E194C; /* jp: parity */

    PUSH32(esp, 0x000E192Eu); RECOMP_ABI_CALL(0x000E1200u, lfn(0x000E1200u)); /* call 0x000E1200 */

    ecx = MEM32(esi + 0x1C);
    MEM32(edi) = ecx;

loc_000E1933: ;
    fp_push(MEMF(0x251EF8)); /* fld float */
    POP32(esp, esi);
    esp += 12; { avpe_verify_exit(0x000E18E0); return; } /* ret 8 */

loc_000E193D: ;
    fp_push(MEMF(0x251EF8)); /* fld float */
    eax = eax & 0xFFFFFFFDu;
    MEM32(edi) = eax;
    POP32(esp, esi);
    esp += 12; { avpe_verify_exit(0x000E18E0); return; } /* ret 8 */

loc_000E194C: ;
    fp_push(MEMF(esi + 0x14)); /* fld float */
    POP32(esp, esi);
    esp += 12; { avpe_verify_exit(0x000E18E0); return; } /* ret 8 */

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
/* 0x000E1130  sub_000E1130
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E1130(void)
{
    avpe_verify_enter(0x000E1130);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esp + 8);
    MEM32(esi + 0xC) = eax;
    eax = MEM32(esp + 0xC);
    PUSH32(esp, 0x3F800000);
    MEM32(esi) = ecx;
    MEM32(esi + 0x34) = 0;
    PUSH32(esp, 0x000E1151u); RECOMP_ABI_CALL(0x000E1230u, lfn(0x000E1230u)); /* call 0x000E1230 */

    fp_push(MEMF(esi + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A48)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a48] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000E11F8; /* jnp: not parity */

    ecx = MEM32(esi + 0xC);
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x1C);
    edi = edi & 0xFFFFFFFAu;
    MEM32(esi + 0x1C) = edi;
    eax = edi;
    if (TEST_Z(((uint32_t)(MEM8(ecx + 8)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_000E1180; /* je: equal / zero */

    eax = eax | 1;
    MEM32(esi + 0x1C) = eax;

loc_000E1180: ;
    MEM32(esi + 0x18) = 0x3F800000;
    if (TEST_Z(((uint32_t)(MEM8(ecx + 8)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_000E11A0; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3E99999A);
    PUSH32(esp, 0x000E1197u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251EFC)); /* fadd dword ptr [0x251efc] */
    MEMF(esi + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_000E11A0: ;
    eax = MEM32(esi + 0xC);
    SET_LO8(ecx, MEM8(eax + 0xB));
    SET_LO8(edx, MEM8(eax + 0xA));
    SET_LO8(ecx, LO8(ecx) + 1);
    MEM8(eax + 0xB) = LO8(ecx);
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) < (((uint32_t)(LO8(edx)) & 0xFFu))) goto loc_000E11B6; /* jb: below (unsigned <) */

    MEM8(eax + 0xB) = 0;

loc_000E11B6: ;
    edx = ZX8(MEM8(eax + 0xB));
    eax = MEM32(eax + edx * 4 + 0x1C);
    PUSH32(esp, eax);
    edi = esi;
    MEM32(esi + 4) = eax;
    PUSH32(esp, 0x000E11C9u); RECOMP_ABI_CALL(0x00133800u, lfn(0x00133800u)); /* call 0x00133800 */

    MEM32(esi + 4) = eax;
    POP32(esp, edi);
    if (eax == 0) goto loc_000E11F8; /* je: equal / zero */

    eax = MEM32(esi + 0xC);
    MEM8(eax + 9) = MEM8(eax + 9) + 1;
    eax = MEM32(esi + 0x1C);
    eax = eax | 2;
    ecx = eax;
    ecx = ecx & 0xFFFFE000u;
    ecx = ecx + 0x2000;
    ecx = ecx ^ eax;
    ecx = ecx & 0x1FFFE000;
    ecx = ecx ^ eax;
    MEM32(esi + 0x1C) = ecx;

loc_000E11F8: ;
    POP32(esp, esi);
    esp += 12; { avpe_verify_exit(0x000E1130); return; } /* ret 8 */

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
/* 0x000E1810  Volume__12GSoundSystemFif
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E1810(void)
{
    avpe_verify_enter(0x000E1810);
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

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F04)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f04] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000E18CF; /* jnp: not parity */

    ecx = MEM32(esp + 8);
    fp_push(MEMF(ecx * 4 + 0x2FBD08)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000E18C5; /* jnp: not parity */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    MEMF(ecx * 4 + 0x2FBD08) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0x2FB994;
    ebp = 0x10;
    ebx = 0; /* xor self */

loc_000E1860: ;
    esi = edi + -28;
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000E186Au); RECOMP_ICALL_SAFE(0x000E10C0u, _icall_esp); /* manual call 0x000E10C0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000E18AD; /* je: equal / zero */

    eax = MEM32(edi + 0x14);
    PUSH32(esp, eax);
    eax = 0; /* xor self */
    PUSH32(esp, 0x000E1879u); RECOMP_ABI_CALL(0x000E1230u, lfn(0x000E1230u)); /* call 0x000E1230 */

    fp_push(MEMF(edi + -8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A48)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a48] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000E18AD; /* jp: parity */

    if (TEST_Z(((uint32_t)(MEM8(edi)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000E18AD; /* je: equal / zero */

    ecx = MEM32(edi + -24);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000E1897u); RECOMP_ABI_CALL(0x00133AB0u, lfn(0x00133AB0u)); /* call 0x00133AB0 */

    edx = MEM32(edi);
    eax = MEM32(edi + -16);
    edx = edx & 0xFFFFFFFDu;
    MEM32(edi) = edx;
    MEM8(eax + 9) = MEM8(eax + 9) - 1;
    MEM32(edi + -16) = ebx;
    MEM32(edi + -24) = ebx;
    MEM32(edi + 0x18) = ebx;

loc_000E18AD: ;
    edi = edi + 0x38;
    ebp--;
    if ((((uint32_t)(ebp)) != 0)) goto loc_000E1860; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(ecx * 4 + 0x2FBD08)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 16; { avpe_verify_exit(0x000E1810); return; } /* ret 12 */

loc_000E18C5: ;
    fp_push(MEMF(ecx * 4 + 0x2FBD08)); /* fld float */
    esp += 16; { avpe_verify_exit(0x000E1810); return; } /* ret 12 */

loc_000E18CF: ;
    edx = MEM32(esp + 8);
    fp_push(MEMF(edx * 4 + 0x2FBD08)); /* fld float */
    esp += 16; { avpe_verify_exit(0x000E1810); return; } /* ret 12 */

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
/* 0x000E1960  Update__12GSoundSystemFR11SoundStatusPC7CVectorUi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E1960(void)
{
    avpe_verify_enter(0x000E1960);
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

    edx = MEM32(edi);
    ecx = edx;
    ecx = ecx >> 5;
    ecx = ecx & 0xFF;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x38);
    PUSH32(esp, ebp);
    ecx = ecx + 0x2FB978;
    PUSH32(esp, esi);
    esi = MEM32(ecx + 0x1C);
    ebp = esi;
    ebp = ebp ^ edx;
    if (TEST_NZ(((uint32_t)(ebp)), ((uint32_t)(0x1FFFE000)))) goto loc_000E198D; /* jne: not equal / not zero */

    MEM32(edi) = esi;
    esi = ecx;
    goto loc_000E1994;

loc_000E198D: ;
    edx = edx & 0xFFFFFFFDu;
    MEM32(edi) = edx;
    esi = 0; /* xor self */

loc_000E1994: ;
    if (TEST_Z(((uint32_t)(MEM8(edi)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000E1A22; /* je: equal / zero */

    ecx = MEM32(esi + 0xC);
    if (TEST_NZ(((uint32_t)(MEM8(ecx + 8)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_000E19C6; /* jne: not equal / not zero */

    SET_LO8(ecx, MEM8(0x2F6885));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000E19C6; /* je: equal / zero */

    PUSH32(esp, 0x000E19B5u); RECOMP_ABI_CALL(0x000E1200u, lfn(0x000E1200u)); /* call 0x000E1200 */

    edx = MEM32(esi + 0x1C);
    eax = edx;
    eax = eax >> 1;
    POP32(esp, esi);
    MEM32(edi) = edx;
    eax = eax & 1;
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x000E1960); return; } /* ret 8 */

loc_000E19C6: ;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x000E19D0u); RECOMP_ABI_CALL(0x000E1230u, lfn(0x000E1230u)); /* call 0x000E1230 */

    fp_push(MEMF(esi + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A48)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a48] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000E1A39; /* jp: parity */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x1C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000E1A13; /* je: equal / zero */

    ecx = MEM32(esi + 4);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000E19EFu); RECOMP_ABI_CALL(0x00133AB0u, lfn(0x00133AB0u)); /* call 0x00133AB0 */

    edx = MEM32(esi + 0x1C);
    eax = MEM32(esi + 0xC);
    edx = edx & 0xFFFFFFFDu;
    MEM32(esi + 0x1C) = edx;
    MEM8(eax + 9) = MEM8(eax + 9) - 1;
    MEM32(esi + 0xC) = 0;
    MEM32(esi + 4) = 0;
    MEM32(esi + 0x34) = 0;

loc_000E1A13: ;
    eax = MEM32(esi + 0x1C);
    MEM32(edi) = eax;
    eax = eax >> 1;
    POP32(esp, esi);
    eax = eax & 1;
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x000E1960); return; } /* ret 8 */

loc_000E1A22: ;
    ecx = MEM32(esp + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x18);
    esi = esp + 0x14;
    PUSH32(esp, 0x000E1A35u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    edx = MEM32(eax);
    MEM32(edi) = edx;

loc_000E1A39: ;
    eax = MEM32(edi);
    eax = eax >> 1;
    POP32(esp, esi);
    eax = eax & 1;
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x000E1960); return; } /* ret 8 */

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
/* 0x000E16C0  sub_000E16C0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E16C0(void)
{
    avpe_verify_enter(0x000E16C0);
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

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0xC);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x14);
    SET_LO8(eax, MEM8(ebp + 8));
    SET_LO8(ecx, LO8(eax));
    SET_LO8(edx, 2);
    SET_LO8(ecx, LO8(ecx) & LO8(edx));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu) == 0)) goto loc_000E16DB; /* je: equal / zero */

    if (((MEM8(ebp + 9) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000E16F4; /* jne: not equal / not zero */

loc_000E16DB: ;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000E16E6; /* je: equal / zero */

    SET_LO8(ecx, MEM8(ebp + 9));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000E16F4; /* jne: not equal / not zero */

loc_000E16E6: ;
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_000E1701; /* jne: not equal / not zero */

    SET_LO8(ecx, MEM8(0x2F6885));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000E1701; /* je: equal / zero */

loc_000E16F4: ;
    POP32(esp, ebp);
    MEM32(ebx) = 0;
    eax = ebx;
    POP32(esp, ebx);
    esp += 24; { avpe_verify_exit(0x000E16C0); return; } /* ret 20 */

loc_000E1701: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_000E1728; /* je: equal / zero */

    SET_LO8(eax, MEM8(ebp + 9));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000E1728; /* je: equal / zero */

    esi = 0x2FB978;

loc_000E1713: ;
    if (MEM32(esi + 0xC) != ebp) goto loc_000E171D; /* jne: not equal / not zero */

    if (TEST_NZ(((uint32_t)(MEM8(esi + 0x1C)) & 0xFFu), ((uint32_t)(LO8(edx)) & 0xFFu))) goto loc_000E1777; /* jne: not equal / not zero */

loc_000E171D: ;
    esi = esi + 0x38;
    if (esi < 0x2FBCF8) goto loc_000E1713; /* jb: below (unsigned <) */

loc_000E1728: ;
    fp_push(MEMF(0x252144)); /* fld float */
    edi = 0; /* xor self */
    esi = 0x2FB978;

loc_000E1735: ;
    if (TEST_Z(((uint32_t)(MEM8(esi + 0x1C)) & 0xFFu), ((uint32_t)(LO8(edx)) & 0xFFu))) goto loc_000E17AA; /* je: equal / zero */

    ecx = MEM32(esi + 0xC);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000E175B; /* jne: not equal / not zero */

    fp_push(MEMF(ecx + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000E175B; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    edi = esi;
    fp_push(MEMF(ecx + 0xC)); /* fld float */

loc_000E175B: ;
    esi = esi + 0x38;
    if (esi < 0x2FBCF8) goto loc_000E1735; /* jb: below (unsigned <) */

    fp_pop(); /* fstp st(0) */
    if (edi != 0) goto loc_000E177E; /* jne: not equal / not zero */

    MEM32(ebx) = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = ebx;
    POP32(esp, ebx);
    esp += 24; { avpe_verify_exit(0x000E16C0); return; } /* ret 20 */

loc_000E1777: ;
    PUSH32(esp, 0x000E177Cu); RECOMP_ABI_CALL(0x000E1200u, lfn(0x000E1200u)); /* call 0x000E1200 */

    goto loc_000E17AC;

loc_000E177E: ;
    esi = edi;
    if (TEST_Z(((uint32_t)(MEM8(edi + 0x1C)) & 0xFFu), ((uint32_t)(LO8(edx)) & 0xFFu))) goto loc_000E17AC; /* je: equal / zero */

    ecx = MEM32(edi + 4);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000E178Eu); RECOMP_ABI_CALL(0x00133AB0u, lfn(0x00133AB0u)); /* call 0x00133AB0 */

    edx = MEM32(edi + 0x1C);
    eax = MEM32(edi + 0xC);
    edx = edx & 0xFFFFFFFDu;
    MEM32(edi + 0x1C) = edx;
    MEM8(eax + 9) = MEM8(eax + 9) - 1;
    eax = 0; /* xor self */
    MEM32(edi + 0xC) = eax;
    MEM32(edi + 4) = eax;
    MEM32(edi + 0x34) = eax;
    goto loc_000E17AC;

loc_000E17AA: ;
    fp_pop(); /* fstp st(0) */

loc_000E17AC: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(esp + 0x20);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = ebp;
    ecx = esi;
    PUSH32(esp, 0x000E17BFu); RECOMP_ABI_CALL(0x000E1130u, lfn(0x000E1130u)); /* call 0x000E1130 */

    edx = MEM32(esi + 0x1C);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(ebx) = edx;
    eax = ebx;
    POP32(esp, ebx);
    esp += 24; { avpe_verify_exit(0x000E16C0); return; } /* ret 20 */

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
/* 0x000E1B30  sub_000E1B30
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E1B30(void)
{
    avpe_verify_enter(0x000E1B30);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    fp_push(MEMF(ebp + 0x2C)); /* fld float */
    PUSH32(esp, esi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FC4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fc4] */
    PUSH32(esp, edi);
    MEM32(ebp) = 0x250D54;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000E1B55; /* jne: not equal / not zero */

    MEM32(ebp + 0x2C) = 0;

loc_000E1B55: ;
    eax = MEM32(ebp + 0x28);
    if (eax == 0) goto loc_000E1B6B; /* je: equal / zero */

    eax = MEM32(0x2070C8);
    MEM32(ebp + 0x2C) = eax;
    MEM32(ebp + 0x28) = 0;

loc_000E1B6B: ;
    eax = MEM32(0x26B410);
    MEM32(ebp) = 0x215424;
    if (eax != 0) goto loc_000E1C66; /* jne: not equal / not zero */

    eax = MEM32(0x2F6838);
    if (eax != 0) goto loc_000E1BD8; /* jne: not equal / not zero */

    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    ecx = 0x2156B4; /* "GEnvironmentalSystem" */
    SET_LO8(eax, 0x47);
    goto loc_000E1BA0;

loc_000E1BA0: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    edx = MEM32(eax * 4 + 0x26AFA0);
    SET_LO8(eax, MEM8(ecx + 1));
    edi = edi >> 8;
    edi = edi ^ edx;
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000E1BA0; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000E1BC0u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_000E1BD8; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = 0;
    edx = eax;
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000E1BD8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000E1BD5u); } /* indirect call */
    }

loc_000E1BD8: ;
    eax = MEM32(ebp + 0x68);
    esi = MEM32(ebp + 0x6C);
    ecx = MEM32(ebp + 0x74);
    edx = MEM32(ebp + 0x50);
    eax = eax << 1;
    eax = eax | esi;
    esi = MEM32(ebp + 0x70);
    eax = eax << 1;
    eax = eax | ecx;
    ecx = MEM32(ebp + 0x4C);
    MEM32(ebp + 0x34) = ecx;
    ecx = MEM32(ebp + 0x54);
    eax = eax << 1;
    MEM32(ebp + 0x40) = ecx;
    ecx = MEM32(ebp + 0x24);
    MEM32(ebp + 0x38) = edx;
    edx = MEM32(ebp + 0x58);
    eax = eax | esi;
    MEM32(ebp + 0x3C) = 0xC2C80000u;
    MEM32(ebp + 0x44) = edx;
    MEM32(ebp + 0x48) = 0x42C80000;
    if (ecx == 0) goto loc_000E1C21; /* je: equal / zero */

    ecx = MEM32(ecx);
    goto loc_000E1C23;

loc_000E1C21: ;
    ecx = 0; /* xor self */

loc_000E1C23: ;
    esi = MEM32(ebp + 0x40);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    esp = esp - 0xC;
    edx = esp;
    MEM32(edx) = esi;
    esi = MEM32(ebp + 0x44);
    MEM32(edx + 4) = esi;
    esi = MEM32(ebp + 0x48);
    MEM32(edx + 8) = esi;
    esi = MEM32(ebp + 0x34);
    esp = esp - 0xC;
    edx = esp;
    MEM32(edx) = esi;
    esi = MEM32(ebp + 0x38);
    MEM32(edx + 4) = esi;
    esi = MEM32(ebp + 0x3C);
    MEM32(edx + 8) = esi;
    edx = MEM32(ebp + 0x64);
    esi = MEM32(0x2F6838);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    esi = esi + 0x34;
    PUSH32(esp, 0x000E1C63u); RECOMP_ICALL_SAFE(0x001342B0u, _icall_esp); /* manual call 0x001342B0 */
    }

    MEM32(ebp + 0x78) = eax;

loc_000E1C66: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000E1B30); return; } /* ret 4 */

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
/* 0x000E2240  Process__20GEnvironmentalSystemFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E2240(void)
{
    avpe_verify_enter(0x000E2240);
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

    esp = esp - 0x14;
    fp_push(MEMF(0x2F689C)); /* fld float */
    PUSH32(esp, ebx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x54)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0x54] */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(esp + 0x10) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000E2267; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 4; { avpe_verify_exit(0x000E2240); return; } /* ret */

loc_000E2267: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    eax = eax | 0xFFFFFFFFu;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(0x2F6830);
    MEMF(ecx + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    edx = 0; /* xor self */
    eax = eax + 0x10C;
    esi = MEM32(eax);
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x20) = edx;
    esp = esp - 0xC;
    edx = esp;
    MEM32(edx) = esi;
    esi = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = esi;
    MEM32(edx + 8) = eax;
    eax = ecx + 0x34;
    edi = esp + 0x20;
    PUSH32(esp, 0x000E22B0u); RECOMP_ABI_CALL(0x00134320u, lfn(0x00134320u)); /* call 0x00134320 */

    ebx = MEM32(esp + 0x20);
    edi = MEM32(esp + 0x1C);
    goto loc_000E22C0;

loc_000E22C0: ;
    eax = MEM32(esp + 0x18);
    if (eax == 0) goto loc_000E23A9; /* je: equal / zero */

    ecx = MEM32(esp + 0x14);
    if (MEM32(eax + 4) != ecx) goto loc_000E23A9; /* jne: not equal / not zero */

    if ((int32_t)edi >= (int32_t)MEM32(ebx + 4)) goto loc_000E23A9; /* jge: greater or equal (signed >=) */

    edx = MEM32(ebx);
    eax = MEM32(edx + edi * 4);
    edi++;
    if (eax == 0) goto loc_000E23A9; /* je: equal / zero */

    esi = MEM32(eax + 0x1C);
    ebp = MEM32(eax + 0x24);
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x2156CC; /* "GEnvironmentalSoundVolume" */
    SET_LO8(ecx, 0x47);
    goto loc_000E2310;

    goto loc_000E2310;

loc_000E2310: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000E2310; /* jne: not equal / not zero */

    if (esi != eax) goto loc_000E22C0; /* jne: not equal / not zero */

    if (ebp == 0) goto loc_000E23A9; /* je: equal / zero */

    edi = MEM32(esp + 0x10);
    ebx = MEM32(0x2F6834);
    edi = edi + 0x5C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    edx = edi;
    PUSH32(esp, 0x000E2349u); RECOMP_ICALL_SAFE(0x000E17D0u, _icall_esp); /* Status__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E17D0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000E2358; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x10);
    MEM32(edx + 0x58) = 0;

loc_000E2358: ;
    esi = MEM32(ebp + 0x5C);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 2);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000E2368u); RECOMP_ABI_CALL(0x000E1810u, lfn(0x000E1810u)); /* Volume__12GSoundSystemFif */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMD(0x252178)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp qword ptr [0x252178] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000E2378; /* jp: parity */

    esi = MEM32(ebp + 0x60);

loc_000E2378: ;
    ebx = MEM32(esp + 0x10);
    if (esi == MEM32(ebx + 0x58)) goto loc_000E23A9; /* je: equal / zero */

    eax = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    edx = edi;
    PUSH32(esp, 0x000E238Eu); RECOMP_ICALL_SAFE(0x000E15A0u, _icall_esp); /* Stop__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E15A0 */
    }

    ecx = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    MEM32(ebx + 0x58) = esi;
    ecx = esi;
    esi = esp + 0x18;
    PUSH32(esp, 0x000E23A5u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    edx = MEM32(eax);
    MEM32(edi) = edx;

loc_000E23A9: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 4; { avpe_verify_exit(0x000E2240); return; } /* ret */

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
/* 0x000E1230  sub_000E1230
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E1230(void)
{
    avpe_verify_enter(0x000E1230);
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
    esp = esp - 0x18;
    ecx = MEM32(ebp + 8);
    fp_push(MEMF(ebp + 8)); /* fld float */
    PUSH32(esp, ebx);
    MEM32(esi + 0x30) = ecx;
    ecx = MEM32(esi + 0xC);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    MEM32(esi + 0x10) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x14)); /* fmul dword ptr [ecx + 0x14] */
    edx = ZX8(MEM8(ecx + 8));
    edx = edx >> 6;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx * 4 + 0x2FBD08)); /* fmul dword ptr [edx*4 + 0x2fbd08] */
    MEM32(esi + 0x20) = edi;
    MEMF(esi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax != edi) goto loc_000E128E; /* jne: not equal / not zero */

    eax = MEM32(esi);
    ecx = eax;
    ecx = ecx >> 0x10;
    ecx = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0xC) = eax;
    if (ecx == edi) goto loc_000E13BD; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000E1286u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000E1283u); } /* indirect call */
    }

    if (eax == edi) goto loc_000E13BD; /* je: equal / zero */

loc_000E128E: ;
    ecx = eax;
    ebx = MEM32(ecx);
    edi = esi + 0x24;
    edx = edi;
    MEM32(edx) = ebx;
    ebx = MEM32(ecx + 4);
    PUSH32(esp, 0x2F7EF0);
    MEM32(edx + 4) = ebx;
    ecx = MEM32(ecx + 8);
    PUSH32(esp, eax);
    PUSH32(esp, 0x308910);
    MEM32(edx + 8) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000E12B5u); RECOMP_ABI_CALL(0x0014E705u, lfn(0x0014E705u)); /* call 0x0014E705 */

    fp_push(MEMF(0x30891C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = MEM32(0x308914);
    edx = MEM32(0x308910);
    ecx = MEM32(0x308918);
    MEM32(esp + 0x14) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x10) = edx;
    edx = MEM32(0x30891C);
    MEM32(esp + 0x1C) = edx;
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000E13AD; /* jnp: not parity */

    fp_push(MEMF(0x308918)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000E13AD; /* jnp: not parity */

    eax = MEM32(esi + 0xC);
    fp_push(MEMF(eax + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(0x30891C)); /* fdiv dword ptr [0x30891c] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(edi) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    MEM32(edi + 4) = eax;
    fp_pop(); /* fstp st(0) */
    MEM32(edi + 8) = ecx;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = edx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    MEM32(esi + 0x10) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000E1357; /* jne: not equal / not zero */

    MEM32(esi + 0x10) = 0x3F800000;
    goto loc_000E136F;

loc_000E1357: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F04)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f04] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000E136F; /* jp: parity */

    MEM32(esi + 0x10) = 0xBF800000u;

loc_000E136F: ;
    fp_push(MEMF(esi + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    fp_push(MEMF(esi + 0x10)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000E1388; /* jp: parity */

    fp_top() = -fp_top(); /* fchs */

loc_000E1388: ;
    MEMF(esi + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x14)); /* fmul dword ptr [esi + 0x14] */
    MEMF(esi + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000E13BD;

loc_000E13AD: ;
    eax = 0; /* xor self */
    MEM32(edi) = eax;
    MEM32(edi + 4) = eax;
    MEM32(edi + 8) = eax;
    MEM32(esi + 0x10) = eax;
    MEM32(esi + 0x14) = eax;

loc_000E13BD: ;
    edx = MEM32(esi + 0xC);
    SET_LO8(eax, MEM8(edx + 8));
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_000E13D3; /* je: equal / zero */

    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000E13D3; /* jne: not equal / not zero */

    eax = MEM32(0x206A4C);
    MEM32(esi + 0x34) = eax;

loc_000E13D3: ;
    eax = MEM32(esi + 0x1C);
    eax = eax | 4;
    POP32(esp, edi);
    MEM32(esi + 0x1C) = eax;
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000E1230); return; } /* ret 4 */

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
/* 0x000C0E90  Play__16GInterfaceSoundsFi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000C0E90(void)
{
    avpe_verify_enter(0x000C0E90);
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

    esp = esp - 8;
    if ((int32_t)edi >= 6) goto loc_000C0F30; /* jge: greater or equal (signed >=) */

    eax = MEM32(ebx + edi * 4 + 0x34);
    if (eax == 0) goto loc_000C0F30; /* je: equal / zero */

    fp_push(MEMF(ebx + edi * 4 + 0x64)); /* fld float */
    eax = MEM32(0x2F689C);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(esp) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000C0EE0; /* jnp: not parity */

    PUSH32(esp, 0x000C0EC7u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 4) = eax;
    fp_push((double)SMEM32(esp + 4)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + edi * 4 + 0x64)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + edi*4 + 0x64] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000C0F30; /* je: equal / zero */

loc_000C0EE0: ;
    fp_push(MEMF(ebx + edi * 4 + 0x94)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000C0F30; /* je: equal / zero */

    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    esi = MEM32(0x2F6834);
    ebp = ebx + edi * 4 + 0x7C;
    PUSH32(esp, esi);
    edx = ebp;
    PUSH32(esp, 0x000C0F06u); RECOMP_ICALL_SAFE(0x000E17D0u, _icall_esp); /* Status__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E17D0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000C0F2E; /* jne: not equal / not zero */

    ecx = MEM32(ebx + edi * 4 + 0x34);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    esi = esp + 0x14;
    PUSH32(esp, 0x000C0F1Au); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + edi * 4 + 0x4C)); /* fadd dword ptr [ebx + edi*4 + 0x4c] */
    ecx = MEM32(eax);
    MEM32(ebp) = ecx;
    MEMF(ebx + edi * 4 + 0x94) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C0F2E: ;
    POP32(esp, esi);
    POP32(esp, ebp);

loc_000C0F30: ;
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000C0E90); return; } /* ret */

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
/* 0x000E1550  sub_000E1550
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E1550(void)
{
    avpe_verify_enter(0x000E1550);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */

    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = 0x2FB984;
    ebp = 0x10;
    edi = 0; /* xor self */

loc_000E1560: ;
    if (TEST_Z(((uint32_t)(MEM8(esi + 0x10)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000E1588; /* je: equal / zero */

    ecx = MEM32(esi + -8);
    eax = esi + -12;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000E1572u); RECOMP_ABI_CALL(0x00133AB0u, lfn(0x00133AB0u)); /* call 0x00133AB0 */

    edx = MEM32(esi + 0x10);
    eax = MEM32(esi);
    edx = edx & 0xFFFFFFFDu;
    MEM32(esi + 0x10) = edx;
    MEM8(eax + 9) = MEM8(eax + 9) - 1;
    MEM32(esi) = edi;
    MEM32(esi + -8) = edi;
    MEM32(esi + 0x28) = edi;

loc_000E1588: ;
    esi = esi + 0x38;
    ebp--;
    if ((((uint32_t)(ebp)) != 0)) goto loc_000E1560; /* jne: not equal / not zero */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000E1550); return; } /* ret 4 */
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
/* 0x000E1670  Play__12GSoundSystemFUi8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E1670(void)
{
    avpe_verify_enter(0x000E1670);

    if (ecx == 0) goto loc_000E1692; /* je: equal / zero */

    eax = ecx;
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x2CC370);
    if (eax == 0) goto loc_000E1692; /* je: equal / zero */

loc_000E1686: ;
    if (MEM32(eax + 4) == ecx) goto loc_000E169D; /* je: equal / zero */

    eax = MEM32(eax + 0x18);
    if (eax != 0) goto loc_000E1686; /* jne: not equal / not zero */

loc_000E1692: ;
    MEM32(esi) = 8;
    eax = esi;
    esp += 12; { avpe_verify_exit(0x000E1670); return; } /* ret 8 */

loc_000E169D: ;
    if (eax == 0) goto loc_000E1692; /* je: equal / zero */

    ecx = MEM32(esp + 8);
    edx = MEM32(esp + 4);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000E16B4u); RECOMP_ABI_CALL(0x000E16C0u, lfn(0x000E16C0u)); /* call 0x000E16C0 */

    eax = esi;
    esp += 12; { avpe_verify_exit(0x000E1670); return; } /* ret 8 */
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

/* 0x000C0CA0  GInterfaceSounds::Create (generated: tools/classgen.py) */
void sub_000C0CA0(void)
{
    avpe_verify_enter(0x000C0CA0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xAC, classgen::CallConstructor{0x000C0D10, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000C0CA0, r);
    ret(r, 12);
    avpe_verify_exit(0x000C0CA0);
}

/* 0x000C0CF0  GInterfaceSounds::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C0CF0(void)
{
    avpe_verify_enter(0x000C0CF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305338}, 0x00014250), 4);
    avpe_verify_exit(0x000C0CF0);
}

/* 0x000C0D10  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000C0D10(void)
{
    avpe_verify_enter(0x000C0D10);
    uint32_t self = reg(ECX);
    double fC0D10 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (fC0D10 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t vC0D2B = m32(self + 0x28);
    if (vC0D2B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x222B24;   /* GInterfaceSounds vtable */
    if (!g_ClassTableBuild()) {
        m32(0x2F6918) = self;
    }
    ret(self, 0);
    avpe_verify_exit(0x000C0D10);
}

/* 0x000C0D60  GInterfaceSounds::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000C0D60[] = {
    {AVPE_STR(0x00223774, "InterfaceSound"), 24, 1, 0x34, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00223760, "InterfaceRandomizer"), 24, 1, 0x64, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00223750, "InterfaceTimer"), 24, 1, 0x4C, AVPE_STR(0x0021637C, "float")},
};
void sub_000C0D60(void)
{
    avpe_verify_enter(0x000C0D60);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000C0D6E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000C0D60);
    ret(n, 4);
    avpe_verify_exit(0x000C0D60);
}

/* 0x000E1200  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E1200(void)
{
    avpe_verify_enter(0x000E1200);
    uint32_t in_eax = reg(EAX);
    uint32_t in_esi = reg(ESI);
    uint32_t result = 0;
    uint32_t vE1200 = m8(in_esi + 0x1C);
    if ((uint8_t)((uint32_t)vE1200 & 2) != 0) {
        gcall_at(0x000E120F, 0x00133AB0, 4, {in_esi}, regs().set(ECX, m32(in_esi + 0x4)));
        m32(in_esi + 0x1C) = ((uint32_t)m32(in_esi + 0x1C) & 0xFFFFFFFD);
        m8(m32(in_esi + 0xC) + 0x9)--;
        m32(in_esi + 0xC) = 0;
        m32(in_esi + 0x4) = 0;
        m32(in_esi + 0x34) = 0;
        result = 0;
    } else {
        result = in_eax;
    }
    ret(result, 0);
    avpe_verify_exit(0x000E1200);
}

/* 0x000E13F0  GSoundSystem::Create (generated: tools/classgen.py) */
void sub_000E13F0(void)
{
    avpe_verify_enter(0x000E13F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x38, classgen::CallConstructor{0x000E1460, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000E13F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000E13F0);
}

/* 0x000E1440  GSoundSystem::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E1440(void)
{
    avpe_verify_enter(0x000E1440);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FB970}, 0x00014250), 4);
    avpe_verify_exit(0x000E1440);
}

/* 0x000E14F0  GSoundSystem::~GSoundSystem() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E14F0(void)
{
    avpe_verify_enter(0x000E14F0);
    uint32_t self = reg(ECX);
    m32(self) = 0x2154F4;   /* GSoundSystem vtable */
    { GuestFrame pushed(4); gcall_at(0x000E14FF, 0x000E1550, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    m32(self) = 0x250D54;   /* GObject vtable */
    m32(0x2F6834) = 0;
    ret(self, 4);
    avpe_verify_exit(0x000E14F0);
}

/* 0x000E15A0  GSoundSystem::Stop(SoundStatus &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E15A0(void)
{
    avpe_verify_enter(0x000E15A0);
    uint32_t in_edx = reg(EDX);
    uint32_t result = 0;
    uint32_t vE15EF = 0;
    uint32_t vE15A0 = m32(in_edx);
    uint32_t vE15B4 = m32(((uint32_t)((uint32_t)((uint32_t)vE15A0 >> 5) & 0xFF) * 0x38) + 0x2FB994);
    if (((uint32_t)((uint32_t)vE15B4 ^ vE15A0) & 0x1FFFE000) == 0) {
        m32(in_edx) = vE15B4;
    } else {
        m32(in_edx) = ((uint32_t)vE15A0 & 0xFFFFFFFD);
    }
    uint32_t vE15CD = m32(in_edx);
    if ((uint8_t)((uint32_t)((uint8_t)((uint32_t)vE15CD >> 1)) & 1) != 0) {
        vE15EF = m8(((uint32_t)((uint32_t)((uint32_t)vE15CD >> 5) & 0xFF) * 0x38) + 0x2FB994);
        if ((uint8_t)((uint32_t)vE15EF & 2) != 0) {
            { GuestFrame pushed(4); gcall_at(0x000E15FE, 0x00133AB0, 4, {((uint32_t)((uint32_t)((uint32_t)vE15CD >> 5) & 0xFF) * 0x38) + 0x2FB978}, regs().set(ECX, m32(((uint32_t)((uint32_t)((uint32_t)vE15CD >> 5) & 0xFF) * 0x38) + 0x2FB97C))); }
            m32(((uint32_t)((uint32_t)((uint32_t)vE15CD >> 5) & 0xFF) * 0x38) + 0x2FB994) = ((uint32_t)m32(((uint32_t)((uint32_t)((uint32_t)vE15CD >> 5) & 0xFF) * 0x38) + 0x2FB994) & 0xFFFFFFFD);
            m8(m32(((uint32_t)((uint32_t)((uint32_t)vE15CD >> 5) & 0xFF) * 0x38) + 0x2FB984) + 0x9)--;
            m32(((uint32_t)((uint32_t)((uint32_t)vE15CD >> 5) & 0xFF) * 0x38) + 0x2FB984) = 0;
            m32(((uint32_t)((uint32_t)((uint32_t)vE15CD >> 5) & 0xFF) * 0x38) + 0x2FB97C) = 0;
            m32(((uint32_t)((uint32_t)((uint32_t)vE15CD >> 5) & 0xFF) * 0x38) + 0x2FB9AC) = 0;
        }
    } else {
        result = ((uint32_t)((uint32_t)vE15CD >> 1) & 0xFFFFFF00);
    }
    if ((uint8_t)((uint32_t)((uint8_t)((uint32_t)vE15CD >> 1)) & 1) != 0 && (uint8_t)((uint32_t)vE15EF & 2) != 0) {
        result = 1;
    }
    if ((uint8_t)((uint32_t)((uint8_t)((uint32_t)vE15CD >> 1)) & 1) != 0 && (uint8_t)((uint32_t)vE15EF & 2) == 0) {
        result = (((uint32_t)((uint32_t)vE15CD >> 1) & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x000E15A0);
}

/* 0x000E17D0  GSoundSystem::Status(SoundStatus &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E17D0(void)
{
    avpe_verify_enter(0x000E17D0);
    uint32_t in_edx = reg(EDX);
    uint32_t result = 0;
    uint32_t vE17D0 = m32(in_edx);
    uint32_t vE17E4 = m32(((uint32_t)((uint32_t)((uint32_t)vE17D0 >> 5) & 0xFF) * 0x38) + 0x2FB994);
    if (((uint32_t)((uint32_t)vE17E4 ^ vE17D0) & 0x1FFFE000) == 0) {
        m32(in_edx) = vE17E4;
    } else {
        m32(in_edx) = ((uint32_t)vE17D0 & 0xFFFFFFFD);
    }
    if (((uint32_t)((uint32_t)vE17E4 ^ vE17D0) & 0x1FFFE000) == 0) {
        result = ((uint32_t)((uint32_t)vE17E4 >> 1) & 1);
    } else {
        result = ((uint32_t)((uint32_t)((uint32_t)vE17D0 & 0xFFFFFFFD) >> 1) & 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x000E17D0);
}

/* 0x000E1AC0  GEnvironmentalSoundVolume::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000E1AC0(void)
{
    avpe_verify_enter(0x000E1AC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x7C, [](uint32_t mem) -> uint32_t {
        uint32_t rE1AE2 = gcall_at(0x000E1AE7, 0x000E1B30, 4, {mem}, regs().set(EAX, mem));
        return rE1AE2;
    });
    avpe_probe_note_va(0x000E1AC0, r);
    ret(r, 12);
    avpe_verify_exit(0x000E1AC0);
}

/* 0x000E1B10  GEnvironmentalSoundVolume::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E1B10(void)
{
    avpe_verify_enter(0x000E1B10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FBCF8}, 0x00014250), 4);
    avpe_verify_exit(0x000E1B10);
}

/* 0x000E1C70  GEnvironmentalSoundVolume::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000E1C70[] = {
    {AVPE_STR(0x002156AC, "MinX"), 4, 1, 0x4C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002156A4, "MinY"), 4, 1, 0x50, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021569C, "MaxX"), 4, 1, 0x54, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215694, "MaxY"), 4, 1, 0x58, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00215688, "SoundType"), 4, 1, 0x5C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021567C, "AmbientType"), 4, 1, 0x60, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00215670, "Priority"), 4, 1, 0x64, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00215664, "LimitLeft"), 4, 1, 0x68, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00215658, "LimitRight"), 4, 1, 0x6C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021564C, "LimitTop"), 4, 1, 0x70, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00215640, "LimitBottom"), 4, 1, 0x74, AVPE_STR(0x00216384, "int")},
};
void sub_000E1C70(void)
{
    avpe_verify_enter(0x000E1C70);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000E1C7E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000E1C70);
    ret(n, 4);
    avpe_verify_exit(0x000E1C70);
}

/* 0x000E20A0  GEnvironmentalSystem::Create (generated: tools/classgen.py) */
void sub_000E20A0(void)
{
    avpe_verify_enter(0x000E20A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x64, classgen::CallConstructor{0x000E2110, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000E20A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000E20A0);
}

/* 0x000E20F0  GEnvironmentalSystem::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E20F0(void)
{
    avpe_verify_enter(0x000E20F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FBCFC}, 0x00014250), 4);
    avpe_verify_exit(0x000E20F0);
}

/* 0x000E2110  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E2110(void)
{
    avpe_verify_enter(0x000E2110);
    uint32_t in_edi = reg(EDI);
    double fE2110 = (double)mf(in_edi + 0x2C);
    m32(in_edi) = 0x250D54;
    if (fE2110 > (double)mf(0x251FC4)) {
        m32(in_edi + 0x2C) = 0;
    }
    uint32_t vE212D = m32(in_edi + 0x28);
    if (vE212D) {
        m32(in_edi + 0x2C) = m32(0x2070C8);
        m32(in_edi + 0x28) = 0;
    }
    m32(in_edi) = 0x21559C;
    { GuestFrame pushed(4); gcall_at(0x000E2152, 0x001340D0, 0, {}, regs().set(ESI, in_edi + 0x34)); }
    if (!g_ClassTableBuild()) {
        m32(0x2F6838) = in_edi;
        mf(in_edi + 0x54) = (float)((double)mf(0x2F689C) + (double)mf(0x252008));
    }
    ret(in_edi, 0);
    avpe_verify_exit(0x000E2110);
}

/* 0x000E21D0  GEnvironmentalSystem::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000E21D0[] = {
    {AVPE_STR(0x00215630, "FadeTimeLength"), 4, 1, 0x50, AVPE_STR(0x0021637C, "float")},
};
void sub_000E21D0(void)
{
    avpe_verify_enter(0x000E21D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000E21DD, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000E21D0);
    ret(n, 4);
    avpe_verify_exit(0x000E21D0);
}

/* 0x000E2480  GEnvironmentalIndoorVolume::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000E2480(void)
{
    avpe_verify_enter(0x000E2480);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x7C, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000E24A9, 0x000E1B30, 4, {mem}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x21554C;   /* GEnvironmentalIndoorVolume vtable */
        return mem;
    });
    avpe_probe_note_va(0x000E2480, r);
    ret(r, 12);
    avpe_verify_exit(0x000E2480);
}

/* 0x000E24D0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E24D0(void)
{
    avpe_verify_enter(0x000E24D0);
    uint32_t self = reg(ECX);
    uint32_t vE24E5 = 0;
    uint32_t vE24EF = 0;
    m32(self) = 0x215424;   /* GEnvironmentalSoundVolume vtable */
    if (!g_ClassTableBuild()) {
        vE24E5 = m32(0x2F6838);
        if (vE24E5) {
            vE24EF = m32(self + 0x78);
            if (vE24EF) {
                m32(vE24EF + 0x28) = 0;
                m32(vE24EF + 0x24) = 0;
                { GuestFrame pushed(8); gcall_at(0x000E2504, 0x001349F0, 0, {}, regs().set(EAX, vE24EF).set(ECX, m32(vE24E5 + 0x3C)).set(ESI, self)); }
                m32(vE24E5 + 0x40)--;
            }
        }
    }
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x000E24D0);
}

/* 0x000E2520  GEnvironmentalIndoorVolume::GetParentClassId (generated: tools/classgen.py) */
void sub_000E2520(void)
{
    avpe_verify_enter(0x000E2520);
    ret(m32(0x002FBCF8), 0);
    avpe_verify_exit(0x000E2520);
}

/* 0x000E2530  GEnvironmentalIndoorVolume::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E2530(void)
{
    avpe_verify_enter(0x000E2530);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FBD00, 0x002FBCF8}, 0x00014250), 4);
    avpe_verify_exit(0x000E2530);
}

/* 0x000E2560  GSoundPoint::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000E2560(void)
{
    avpe_verify_enter(0x000E2560);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000E2588, 0x000D7C60, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x215474;   /* GSoundPoint vtable */
        if (!g_ClassTableBuild()) {
            m32(mem + 0x70) = 2;
        }
        return mem;
    });
    avpe_probe_note_va(0x000E2560, r);
    ret(r, 12);
    avpe_verify_exit(0x000E2560);
}

/* 0x000E25C0  GSoundPoint::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E25C0(void)
{
    avpe_verify_enter(0x000E25C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FBD04, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000E25C0);
}

/* 0x000E25F0  GSoundPoint::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000E25F0[] = {
    {AVPE_STR(0x002155FC, "SoundEffect"), 4, 1, 0x64, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002155F4, "NoLoop"), 4, 1, 0x6C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002155E8, "DelayPlay"), 4, 1, 0x70, AVPE_STR(0x00216384, "int")},
};
void sub_000E25F0(void)
{
    avpe_verify_enter(0x000E25F0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000E25FE, 0x000D7CF0, 4, {pp});   /* SpecifyEditable__7GPosRotFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000E25F0);
    ret(n, 4);
    avpe_verify_exit(0x000E25F0);
}

/* 0x0016C500  static initialiser: GInterfaceSounds class id = GObject::AddClassId("GInterfaceSounds", Create, 0x8000, ...) */
void sub_0016C500(void)
{
    avpe_verify_enter(0x0016C500);
    m32(0x00305338) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223784, "GInterfaceSounds"), 0x000C0CA0, 0x8000, 0x00288E9C});
    ret_void(0);
    avpe_verify_exit(0x0016C500);
}

/* 0x0016E8A0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016E8A0(void)
{
    avpe_verify_enter(0x0016E8A0);
    uint32_t r16E8B0 = 0;
    { GuestFrame pushed(4); gcall_at(0x0016E8AB, 0x000E0CC0, 0, {}, regs().set(ESI, 0x2FBD18)); }
    { GuestFrame pushed(4); r16E8B0 = gcall_at(0x0016E8B5, 0x001476B9, 0, {0x170770}); }
    ret(r16E8B0, 0);
    avpe_verify_exit(0x0016E8A0);
}

/* 0x0016E8C0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016E8C0(void)
{
    avpe_verify_enter(0x0016E8C0);
    uint32_t r16E8C7 = gcall_at(0x0016E8CC, 0x000E0DD0, 4, {6}, regs().set(ECX, 0x2FBD18));
    m32(0x2FDD60) = r16E8C7;
    ret(r16E8C7, 0);
    avpe_verify_exit(0x0016E8C0);
}

/* 0x0016E8E0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016E8E0(void)
{
    avpe_verify_enter(0x0016E8E0);
    uint32_t r16E8F0 = 0;
    { GuestFrame pushed(4); gcall_at(0x0016E8EB, 0x000E0E50, 0, {}, regs().set(ESI, 0x2FDD68)); }
    { GuestFrame pushed(4); r16E8F0 = gcall_at(0x0016E8F5, 0x001476B9, 0, {0x1707A0}); }
    ret(r16E8F0, 0);
    avpe_verify_exit(0x0016E8E0);
}

/* 0x0016E900  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016E900(void)
{
    avpe_verify_enter(0x0016E900);
    uint32_t r16E907 = gcall_at(0x0016E90C, 0x000E0F70, 4, {6}, regs().set(ECX, 0x2FDD68));
    m32(0x2FFDB0) = r16E907;
    ret(r16E907, 0);
    avpe_verify_exit(0x0016E900);
}

/* 0x0016E960  static initialiser: GSoundSystem class id = GObject::AddClassId("GSoundSystem", Create, 0x40800002, ...) */
void sub_0016E960(void)
{
    avpe_verify_enter(0x0016E960);
    m32(0x002FB970) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002156E8, "GSoundSystem"), 0x000E13F0, 0x40800002, 0x002CC368});
    ret_void(0);
    avpe_verify_exit(0x0016E960);
}

/* 0x0016E980  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016E980(void)
{
    avpe_verify_enter(0x0016E980);
    m32(0x2FBD08) = m32(0x206A44);
    m32(0x2FBD0C) = m32(0x206A44);
    m32(0x2FBD10) = m32(0x206A44);
    ret_void(0);
    avpe_verify_exit(0x0016E980);
}

/* 0x0016E9A0  static initialiser: GEnvironmentalSoundVolume class id = GObject::AddClassId("GEnvironmentalSoundVolume", Create, 0x80000000, ...) */
void sub_0016E9A0(void)
{
    avpe_verify_enter(0x0016E9A0);
    m32(0x002FBCF8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002156CC, "GEnvironmentalSoundVolume"), 0x000E1AC0, 0x80000000, 0x002CC364});
    ret_void(0);
    avpe_verify_exit(0x0016E9A0);
}

/* 0x0016E9C0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016E9C0(void)
{
    avpe_verify_enter(0x0016E9C0);
    uint32_t r16E9D1 = gcall_at(0x0016E9D6, 0x000D7180, 16, {0x2156B4, 0xE20A0, 0, 0x2CC360});   /* GObject::AddClassId(const char *, GObject * (*)(GObject *, HGOBJECT, ClassTypeEntry *, EditableFillData *, CLoadSaveBuffer *) *, unsigned int, unsigned int *) */
    m32(0x2FBCFC) = r16E9D1;
    ret(r16E9D1, 0);
    avpe_verify_exit(0x0016E9C0);
}

/* 0x0016E9E0  static initialiser: GEnvironmentalIndoorVolume class id = GObject::AddClassId("GEnvironmentalIndoorVolume", Create, 0x80000000, ...) */
void sub_0016E9E0(void)
{
    avpe_verify_enter(0x0016E9E0);
    m32(0x002FBD00) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215614, "GEnvironmentalIndoorVolume"), 0x000E2480, 0x80000000, 0x002CC35C});
    ret_void(0);
    avpe_verify_exit(0x0016E9E0);
}

/* 0x0016EA00  static initialiser: GSoundPoint class id = GObject::AddClassId("GSoundPoint", Create, 0x80000000, ...) */
void sub_0016EA00(void)
{
    avpe_verify_enter(0x0016EA00);
    m32(0x002FBD04) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215608, "GSoundPoint"), 0x000E2560, 0x80000000, 0x002CC358});
    ret_void(0);
    avpe_verify_exit(0x0016EA00);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
