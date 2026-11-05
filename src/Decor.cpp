/* AVPE-INDEX BEGIN
 * Decor.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 19, filled-xbox 6, sinit-class 6, filled 5, class 5, sinit-nearest 5, nearest 3
 * 49 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0004F8E0  GDecorDropShip::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x0004F940  GDecorDropShip::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x0004F990  GDecorDropShip::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x0004FB20  GDecorDropShip::AnimTriggered(int)                       [lifted]  [in: ecx; pops 4]
 *   0x0004FBA0  GDecorDropShip::Occupied(HGOBJECT, unsigned int *)       [lifted]  [in: ecx; pops 8]
 *   0x0004FBD0  GDecorDropShip::SetOccupant(HGOBJECT)                    [lifted]  [in: ecx; pops 4]
 *   0x0004FC60  GDecorDropShip::NotifyOccupied(HGOBJECT)                 [lifted]  [in: ecx; pops 4]
 *   0x0004FD10  GDecorDropShip::Process()                                [lifted]  [in: ecx; pops 0]
 *   0x0004FDC0  GDropShipLandingSpot::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x0004FE10  GDropShipLandingSpot::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x0004FE60  sub_0004FE60                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0004FEF0  GDropShipLandingSpot::~GDropShipLandingSpot()            [verified] [in: ecx; pops 4]
 *   0x0004FF00  sub_0004FF00                                             [lifted]  [in: eax; pops 0]
 *   0x00050090  GDropShipLandingSpot::SpecifyEditable(EditableInfo * &)  [verified] [in: eax; pops 4]
 *   0x00050100  GDropShipLandingSpot::Process()                          [lifted]  [in: ecx; pops 0]
 *   0x000501D0  sub_000501D0                                             [verified] [in: eax,ecx; pops 4]
 *   0x00050230  sub_00050230                                             [verified] [in: eax,ecx; pops 4]
 *   0x00054E10  GDecorManager::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00054E60  GDecorManager::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00054E80  sub_00054E80                                             [lifted]  [in: ecx,esi; pops 0; returns eax]
 *   0x00054F10  GDecorManager::~GDecorManager()                          [verified] [in: ecx; pops 4]
 *   0x00054F20  sub_00054F20                                             [lifted]  [in: ebx; pops 0]
 *   0x00055040  GDecorManager::Process()                                 [lifted]  [in: ecx; pops 0]
 *   0x000553B0  sub_000553B0                                             [lifted]  [in: eax,ecx; pops 0; returns eax]
 *   0x00055540  GDecor::Create(GObject *, HGOBJECT, ClassTypeEntry *, Ed [verified] [in: ecx,edx; pops 12]
 *   0x00055590  GDecor::IsDerivedFromClassId(unsigned int)               [verified] [pops 4]
 *   0x000555E0  GDecor::PostConstruction()                               [lifted]  [in: ecx; pops 0]
 *   0x00055690  GDecor::Process()                                        [lifted]  [in: ecx; pops 0]
 *   0x00055720  GDecor::SpecifyEditable(EditableInfo * &)                [verified] [in: eax; pops 4; returns eax]
 *   0x000F1750  GDecorDecal::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000F17B0  GDecorDecal::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000FB710  GDecorDecal::~GDecorDecal()                              [verified] [in: ecx; pops 4]
 *   0x000FB730  GDecorDecal::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x000FB780  sub_000FB780                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x0010AAF0  GScreenDecor::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x0010AB40  GScreenDecor::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x0010AB70  sub_0010AB70                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0010AC40  GScreenDecor::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x00161350  sub_00161350                                             [verified] [in: eax; pops 0]
 *   0x00161390  sub_00161390                                             [verified] [in: eax; pops 0]
 *   0x001613D0  sub_001613D0                                             [verified] [in: eax; pops 0]
 *   0x00161410  sub_00161410                                             [verified] [in: eax; pops 0]
 *   0x001615D0  sub_001615D0                                             [verified] [pops 0]
 *   0x001615F0  sub_001615F0                                             [verified] [pops 0]
 *   0x00161610  sub_00161610                                             [verified] [pops 0]
 *   0x00161820  sub_00161820                                             [verified] [pops 0]
 *   0x00161840  sub_00161840                                             [verified] [pops 0]
 *   0x0016F390  sub_0016F390                                             [verified] [pops 0]
 *   0x0016F5E0  sub_0016F5E0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0004FB20  GDecorDropShip::AnimTriggered(int) (ecx; ret 4): GUnit's,
 * then while landing (+0x1C4 negative) trigger 29 plays the take-off (anim
 * 1) and sets the departure time (+0xD7C = now + +0xD74), trigger 30
 * hides it (0xDAA20) with now + +0xD78. */
void sub_0004FB20(void)
{
    avpe_verify_enter(0x0004FB20);
    const uint32_t self = reg(ECX), t = arg(0);
    uint32_t eax;
    {
        GuestPush s{g_esi, g_edi};
        gcall_at(0x0004FB2E, 0x0003A9C0, 4, {t}, regs().set(ECX, self).set(EDI, t));
        eax = m32(self + 0x1C4);
        if ((int32_t)eax < 0) {
            if (t == 0x1D) {
                eax = gcall_at(0x0004FB51, 0x000D99F0, 20, {1, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EDI, t));
                m8(self + 0x26F) = 1;
                m32(self + 0xD7C) = hand::Fb((float)((double)mf(0x002F689C) + mf(self + 0xD74)));
            } else if (t == 0x1E) {
                eax = gcall_at(0x0004FB7C, 0x000DAA20, 0, {}, regs().set(EAX, self + 0x70).set(ESI, self).set(EDI, t));
                m32(self + 0xD7C) = hand::Fb((float)((double)mf(0x002F689C) + mf(self + 0xD78)));
            }
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x0004FB20);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0004FE60  (eax) constructor: the object part (0x2FD90), the vtable,
 * the minimap marker (+0x310); outside the editor registers in the decor
 * list (0x306610) and takes the marker colour and style from the event
 * manager (0x2F6990 +0x564, +0x438). Returns this. */
void sub_0004FE60(void)
{
    avpe_verify_enter(0x0004FE60);
    const uint32_t self = reg(EAX);
    {
        GuestPush s{g_esi, g_edi};
        gcall_at(0x0004FE69, 0x0002FD90, 0, {}, regs().set(ESI, self));
        const uint32_t mk = self + 0x310;
        m32(self) = 0x00246E6C;
        gcall_at(0x0004FE7C, 0x00115750, 0, {}, regs().set(EAX, mk).set(EDI, mk).set(ESI, self));
        if (!m32(0x0026B410)) {
            gcall_at(0x0004FE93, 0x00026F40, 8, {0x00306610, m32(self + 0x18)}, regs().set(ESI, self).set(EDI, mk));
            uint32_t eax = m32(0x002F6990);
            if (eax) {
                g_ecx = m32(eax + 0x564);
                m32(self + 0x3E0) = g_ecx;
                eax = m32(eax + 0x438);
            } else {
                m32(self + 0x3E0) = 0;
                eax = 0;
            }
            g_edx = m32(self + 0x3E0);
            m32(self + 0x400) = eax;
            m32(self + 0x3C0) = g_edx;
            m32(self + 0x31C) = self + 0x40;
            m32(mk + 0x14) = 0;
            m32(self + 0xC4) = 0x3F800000;
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x0004FE60);
}
/* 0x00054E80  (esi) constructor: the task base, the vtable, the empty
 * build queue (+0x2840..+0x2854, the list at +0x2860 by 0x560C0); outside
 * the editor becomes the decor manager (0x2F6A88). Returns esi. */
void sub_00054E80(void)
{
    avpe_verify_enter(0x00054E80);
    const uint32_t self = reg(ESI);
    {
        GuestPush s{g_edi};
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
        m32(self) = 0x00245724;
        m32(self + 0x2854) = 0;
        m32(self + 0x2850) = 0;
        for (int k = 0; k < 4; k++)
            m32(self + 0x2840 + 4 * k) = 0xFFFFFFFFu;
        gcall_at(0x00054EDE, 0x000560C0, 4, {self + 0x2860}, regs().set(EAX, self + 0x2860).set(ECX, 0xFFFFFFFFu).set(EDX, self + 0x2840).set(EDI, 0));
        if (!m32(0x0026B410)) {
            m32(0x002F6A88) = self;
            m32(self + 0x366C) = 0;
            m32(self + 0x3670) = 0;
            m32(self + 0x3674) = 0;
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x00054E80);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0004FD10  GDecorDropShip::Process (ecx): GUnit's (al 1 when done);
 * at its departure time (+0xD7C) a landed ship (+0x26F) takes off (anim
 * 30) and a waiting one lands (render on, anim 29); the time is reset to
 * -1. al 0. */
void sub_0004FD10(void)
{
    avpe_verify_enter(0x0004FD10);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_edi};
        eax = gcall_at(0x0004FD18, 0x000392D0, 0, {}, regs().set(ECX, self).set(EDI, self));
        if (eax & 0xFF) {
            eax = (eax & ~0xFFu) | 1;
        } else {
            eax = m32(self + 0xD70);
            if (eax) {
                const double t = mf(self + 0xD7C), z = mf(0x00251EF8), now = mf(0x002F689C);
                eax = hand::Sw(eax, t, z);
                if (t > z) {
                    eax = hand::Sw(eax, t, now);
                    if (t < now) {
                        eax = (eax & ~0xFFu) | m8(self + 0x26F);
                        GuestPush e{g_esi};
                        if (m8(self + 0x26F)) {
                            eax = gcall(0x000D99F0, 20, {0x1E, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EDI, self));
                            m8(self + 0x26F) = 0;
                        } else {
                            gcall_at(0x0004FD93, 0x000DA9E0, 0, {}, regs().set(ESI, self + 0x70).set(EDI, self));
                            m8(self + 0x65) = 0;
                            eax = gcall(0x000D99F0, 20, {0x1D, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EDI, self));
                        }
                        m32(self + 0xD7C) = 0xBF800000u;
                    }
                }
            }
            eax &= ~0xFFu;
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x0004FD10);
}
/* 0x000555E0  GDecor::PostConstruction (ecx): registers with the owner
 * (+0x29C slot 18), clears the team colour, sets its position outside
 * the editor; a decor without a placement (+0x320) asks the decor manager
 * (0x2F6A88, made on demand from 0x3065B0) whether it belongs (0x553B0)
 * and destroys itself if so (slot 2, a tail jump); else full colour
 * (+0x310..+0x31C = 1). */
void sub_000555E0(void)
{
    avpe_verify_enter(0x000555E0);
    const uint32_t self = reg(ECX);
    bool tail = false;
    {
        GuestPush s{g_ebx, g_esi, g_edi};
        const uint32_t o = m32(self + 0x29C);
        g_ecx = o;
        if (o)
            vcall(o, 18, 4, {self}, regs().set(EAX, m32(o)).set(ESI, self));
        const uint32_t ed = m32(0x0026B410);
        m32(self + 0x2FC) = 0xFFFF;
        if (!ed)
            vcall(self, VS_SetPos, 4, {self + 0x40}, regs().set(EAX, self + 0x40).set(EDX, m32(self)).set(ESI, self));
        if (!m32(self + 0x320)) {
            uint32_t mgr = m32(0x002F6A88);
            g_ecx = mgr;
            if (!mgr) {
                const uint32_t c = gcall_at(0x00055634, 0x000D6BB0, 0, {}, regs().set(EDI, m32(0x003065B0)).set(EBX, 0).set(ESI, self));
                if (c) {
                    gcall(m32(c + 0x10), 12, {0, 0, 0}, regs().set(EDX, c).set(ECX, 0).set(EBX, 0).set(ESI, self));
                    mgr = m32(0x002F6A88);
                    g_ecx = mgr;
                }
            }
            if (mgr && (gcall_at(0x00055653, 0x000553B0, 0, {}, regs().set(EAX, self).set(ECX, mgr).set(ESI, self)) & 0xFF))
                tail = true;
        }
        if (!tail) {
            g_eax = 0x3F800000;
            for (int k = 0; k < 4; k++)
                m32(self + 0x310 + 4 * k) = 0x3F800000;
        }
    }
    if (tail) {
        g_edx = m32(self);
        g_ecx = self;
        hand::Tail(m32(g_edx + 8));
    } else {
        ret(0x3F800000, 0);
    }
    avpe_verify_exit(0x000555E0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00055690  GDecor::Process (ecx) tints the render part (+0x70) by the
 * fog of war when there is a manager (0x2F67F8); a part with no animated
 * links or none set up is (re)linked, one tinted out with nothing
 * visible is unlinked. Always returns false and re-points +0x88 at the
 * tint (+0x310). */
void sub_00055690(void)
{
    avpe_verify_enter(0x00055690);
    const uint32_t self = reg(ECX);
    const uint32_t E0 = g_esp;
    uint32_t eax = g_eax;
    {
        GuestPush s{g_ecx, g_edi};
        const uint32_t fow = m32(0x002F67F8);
        if (fow) {
            GuestPush s2{g_esi};
            const uint32_t esi = self + 0x70;
            const Regs R = regs().set(ESI, esi).set(EDI, self);
            const uint32_t t = gcall_at(0x000556BD, 0x000EC5B0, 12, {fow, m32(self + 0x304), self + 0x310}, Regs(R).set(EAX, self + 0x40).set(ECX, esi).set(EDX, 0));
            const uint8_t flag = m8(esi + 0x44);
            eax = (t & ~0xFFu) | flag;
            bool unlink = false, relink = false;
            if ((uint8_t)t) {
                if (flag & 1) {
                    unlink = true;
                } else {
                    eax = m32(esi + 4) | m32(esi);
                    m32(E0 - 4) = eax;
                    unlink = eax == 0;
                }
            } else if (!(flag & 1)) {
                const uint32_t c = m32(esi + 4) | m32(esi);
                m32(E0 - 4) = c;
                relink = c != 0;
            }
            if (unlink) {
                eax = gcall_at(0x000556D8, 0x000DA9E0, 0, {}, R);
            } else if (relink) {
                gcall_at(0x00055700, 0x000DAA20, 0, {}, Regs(R).set(EAX, esi));
                eax = gcall_at(0x00055707, 0x000DAA70, 0, {}, Regs(R).set(EAX, esi));
            }
        }
        m32(self + 0x88) = self + 0x310;
    }
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x00055690);
}
/* 0x00056440 (edi) GDecor-derived constructor tail: the base part, then
 * (outside the editor) the "RendWorldEllipse" render object bound to the
 * part at +0xE30, which animates 0x1D. eax: the object. */
void sub_00056440(void)
{
    avpe_verify_enter(0x00056440);
    const uint32_t self = reg(EDI);
    const uint32_t sebp = g_ebp;
    {
        GuestPush a{g_ebp};
        g_ebp = g_esp;
        GuestPush b{g_ecx, g_ebx};
        const uint32_t loc = g_ebp - 4;
        const uint32_t ebx = self + 0xE30;
        gcall_at(0x0005644C, 0x00098920, 0, {}, regs().set(EAX, self).set(EDI, self).set(EBX, g_ebx));
        m32(self) = 0x00244F54;
        gcall_at(0x0005645F, 0x000DA8E0, 0, {}, regs().set(ECX, ebx).set(EBX, ebx).set(EDI, self));
        if (!m32(0x0026B410)) {
            GuestPush c{g_esi};
            gcall_at(0x00056479, 0x00026E70, 8, {loc, 0}, regs().set(ESI, 0x00245538).set(EBX, ebx).set(EDI, self));
            const uint32_t edx = m32(m32(loc));
            gcall_at(0x00056488, 0x000DAAF0, 8, {edx, 0}, regs().set(ESI, ebx).set(EBX, ebx).set(EDI, self));
            m32(self + 0xE48) = 0x0026B760;
            m32(ebx + 8) = self + 0xD80;
            m32(ebx + 0xC) = self + 0xD8C;
            m32(ebx + 0x18) = 0;
            m32(ebx + 0x10) = self + 0x40;
            gcall_at(0x000564C7, 0x000D99F0, 20, {0x1D, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EBX, ebx).set(EDI, self));
        }
    }
    g_ebp = sebp;
    ret(self, 0);
    avpe_verify_exit(0x00056440);
}
}

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00050100  GDropShipLandingSpot::Process (ecx: this). The minimap marker
 * (+0x310) takes the style at +0x400 while the global flag 0x2F6ACC is on and
 * has none (+0x324), and loses it when the flag is off. With a fog-of-war
 * manager (0x2F67F8) the spot is tinted for the (1, 100, ...) colour at
 * +0x3F0 (the vector on the stack is only partly written, as in the
 * original: it sits over the saved ecx and the return address). The
 * antenna light (+0x404) has an object (+0x408) created while the spot is
 * active and destroyed (slot 2) when it is not. Then GAvPObject::Process. */
void sub_00050100(void)
{
    avpe_verify_enter(0x00050100);
    const uint32_t self = reg(ECX), oldEsi = g_esi, oldEdi = g_edi;
    uint32_t eax;
    {
        GuestPush s{g_ecx, g_esi, g_edi};
        const uint32_t S = g_esp + 12;
        g_esi = self;
        uint32_t cur = m32(self + 0x324);
        if (m8(0x002F6ACC)) {
            if (cur == 0) {
                g_edi = self + 0x310;
                gcall_at(0x00050129, 0x00115820, 0, {}, regs().set(EAX, m32(self + 0x400)).set(EDI, self + 0x310));
            }
        } else if (cur) {
            m32(self + 0x324) = 0;
        }
        const uint32_t fow = m32(0x002F67F8);
        if (fow) {
            const uint32_t edi = self + 0x3F0;
            g_edi = edi;
            m32(S - 4) = 0x42C80000;
            gcall_at(0x00050166, 0x000EC5B0, 12, {fow, 0x3F800000, edi}, regs().set(EAX, self + 0x40).set(ECX, 0).set(EDX, S - 4).set(EDI, edi));
            m32(self + 0x88) = edi;
        }
        const uint32_t light = m32(self + 0x404);
        bool done = false;
        if (light) {
            const uint8_t act = m8(self + 0x270);
            if (act) {
                if (m32(self + 0x408) == 0) {
                    const uint32_t o = gcall_at(0x00050191, 0x0001E470, 8, {light, self});
                    m32(self + 0x408) = o;
                    eax = gcall(0x00031800, 0, {}, regs().set(ECX, self));
                    done = true;
                }
            } else {
                const uint32_t obj = m32(self + 0x408);
                if (obj) {
                    vcall(obj, 2, 0, {}, regs().set(EAX, m32(obj)));
                    m32(self + 0x408) = 0;
                }
            }
        }
        if (!done)
            eax = gcall(0x00031800, 0, {}, regs().set(ECX, self));
    }
    g_ecx = self; g_esi = oldEsi; g_edi = oldEdi;
    ret(eax, 0);
    avpe_verify_exit(0x00050100);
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
/* 0x000FB780  sub_000FB780
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000FB780(void)
{
    avpe_verify_enter(0x000FB780);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = edi;
    PUSH32(esp, 0x000FB788u); RECOMP_ICALL_SAFE(0x000F9680u, _icall_esp); /* manual call 0x000F9680 */
    }

    eax = MEM32(0x26B410);
    MEM32(edi) = 0x2120A4;
    if (eax != 0) goto loc_000FB8EE; /* jne: not equal / not zero */

    eax = MEM32(edi + 0x16C);
    MEM32(edi + 0x200) = 0xFF7FFFFFu;
    if (eax == 0) goto loc_000FB8E7; /* je: equal / zero */

    edx = MEM32(eax);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = edi + 0x180;
    ecx = esi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(ecx + 0xC) = eax;
    PUSH32(esp, 0x000FB7DDu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    eax = MEM32(edi + 0x16C);
    fp_push(MEMF(eax + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x184)); /* fadd dword ptr [edi + 0x184] */
    MEMF(edi + 0x184) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x188)); /* fadd dword ptr [edi + 0x188] */
    MEMF(edi + 0x188) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0xC)); /* fsub dword ptr [eax + 0xc] */
    eax = MEM32(edi + 0x204);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x18C)); /* fadd dword ptr [edi + 0x18c] */
    MEMF(edi + 0x18C) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_000FB83C; /* je: equal / zero */

    MEMF(edi + 0x210) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FB83E;

loc_000FB83C: ;
    fp_pop(); /* fstp st(0) */

loc_000FB83E: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x000FB848u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 8);
    ebx = MEM32(edi + 0x16C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    esi = ebx + 0x2C;
    PUSH32(esp, 0x000FB85Fu); RECOMP_ICALL_SAFE(0x00115620u, _icall_esp); /* manual call 0x00115620 */
    }

    MEMF(edi + 0x194) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi + 0x208);
    if (eax == 0) goto loc_000FB879; /* je: equal / zero */

    edx = MEM32(esp + 8);
    MEM32(edi + 0x214) = edx;

loc_000FB879: ;
    ebx = ebx + 0x50;
    ecx = MEM32(ebx);
    esi = edi + 0x1BC;
    eax = esi;
    MEM32(eax) = ecx;
    edx = MEM32(ebx + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ebx + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    MEM32(eax + 8) = ecx;
    PUSH32(esp, 0x000FB89Eu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    eax = MEM32(edi + 0x16C);
    MEM32(esi) = 0;
    MEM32(edi + 0x1C0) = 0;
    fp_push(MEMF(eax + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x58)); /* fsub dword ptr [eax + 0x58] */
    eax = MEM32(edi + 0x20C);
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    POP32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x1C4)); /* fadd dword ptr [edi + 0x1c4] */
    MEMF(edi + 0x1C4) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_000FB8E5; /* je: equal / zero */

    ecx = edi;
    MEMF(edi + 0x218) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000FB8E1u); RECOMP_ABI_CALL(0x000FBF70u, lfn(0x000FBF70u)); /* PrepareParticle__14GParticleDecalFv */

    eax = edi;
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000FB780); return; } /* ret */

loc_000FB8E5: ;
    fp_pop(); /* fstp st(0) */

loc_000FB8E7: ;
    ecx = edi;
    PUSH32(esp, 0x000FB8EEu); RECOMP_ABI_CALL(0x000FBF70u, lfn(0x000FBF70u)); /* PrepareParticle__14GParticleDecalFv */

loc_000FB8EE: ;
    eax = edi;
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000FB780); return; } /* ret */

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
/* 0x000553B0  sub_000553B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000553B0(void)
{
    avpe_verify_enter(0x000553B0);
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
    esp = esp - 0x54;
    PUSH32(esp, ebx);
    ebx = ecx;
    ecx = MEM32(ebx + 0x366C);
    PUSH32(esp, esi);
    ecx++;
    esi = eax;
    MEM32(ebx + 0x366C) = ecx;
    eax = MEM32(esi + 0x8C);
    PUSH32(esp, edi);
    if (eax == 0) goto loc_00055529; /* je: equal / zero */

    eax = MEM32(esi + 8);
    if (eax != 0) goto loc_00055431; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0xD8)); /* fld float */
    ecx = esi + 0x70;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(esp + 0xC) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00055473; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x308);
    if (eax == 0) goto loc_00055431; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x68)); /* fld float */
    eax = ecx + 0x5C;
    edx = MEM32(eax);
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f34] */
    MEM32(esp + 0x14) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x1C) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x18) = edx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0005543A; /* jne: not equal / not zero */

loc_00055431: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000553B0); return; } /* ret */

loc_0005543A: ;
    eax = MEM32(esi + 0x78);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    edx = MEM32(esp + 0x10);
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edx);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    PUSH32(esp, 0xE);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(0x2F687C);
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00055473u); RECOMP_ABI_CALL(0x000DBFE0u, lfn(0x000DBFE0u)); /* SetPassibilityIndex__8GfsWorldFifRC7CVector */

loc_00055473: ;
    eax = ebx + 0x40;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0005547Cu); RECOMP_ICALL_SAFE(0x00055F40u, _icall_esp); /* manual call 0x00055F40 */
    }

    ecx = MEM32(ebx + 0x3670);
    edi = eax;
    ecx++;
    MEM32(ebx + 0x3670) = ecx;
    eax = MEM32(esi + 0x78);
    edx = MEM32(eax);
    ecx = edi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    ecx = MEM32(esi + 0x7C);
    eax = MEM32(ecx);
    ebx = edi + 0xC;
    edx = ebx;
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    MEM32(edx + 4) = eax;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    edx = MEM32(esi + 0x304);
    ecx = MEM32(esp + 0xC);
    eax = 0x3F800000;
    MEM32(edi + 0x48) = edx;
    MEM32(edi + 0x20) = eax;
    MEM32(edi + 0x24) = eax;
    MEM32(edi + 0x28) = eax;
    MEM32(edi + 0x2C) = eax;
    MEM32(edi + 0x44) = 0;
    eax = MEM32(esi + 0xF0);
    MEM32(edi + 0x30) = eax;
    ecx = MEM32(ecx + 0x1C);
    if (ecx == 0) goto loc_000554F4; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x28); PUSH32(esp, 0x000554F2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000554EFu); } /* indirect call */
    }

    goto loc_000554FA;

loc_000554F4: ;
    fp_push(MEMF(0x251EF8)); /* fld float */

loc_000554FA: ;
    eax = MEM32(esp + 0xC);
    MEMF(edi + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    esi = edi + 0x34;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    MEM32(esp + 0x14) = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0005550Fu); RECOMP_ICALL_SAFE(0x000DAC90u, _icall_esp); /* manual call 0x000DAC90 */
    }

    edx = ebx;
    esi = edi;
    ecx = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005551Cu); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    eax = MEM32(esp + 0x10);
    ecx = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00055529u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

loc_00055529: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000553B0); return; } /* ret */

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
/* 0x00055040  Process__13GDecorManagerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00055040(void)
{
    avpe_verify_enter(0x00055040);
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
    esp = esp - 0x34;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    PUSH32(esp, edi);
    eax = ebx + 0x40;
    esi = 0xFFFFFFFEu;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    edx = esp + 0x28;
    MEM32(esp + 0x20) = ebx;
    MEM32(esp + 0x28) = 0;
    MEM32(esp + 0x2C) = esi;
    MEM32(esp + 0x30) = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00055074u); RECOMP_ICALL_SAFE(0x00056040u, _icall_esp); /* Find__24CTypedHeap<9DecorStub,4>FR12TypedHeapPos */ /* manual call 0x00056040 */
    }

    edi = eax;
    if (edi == 0) goto loc_000551DE; /* je: equal / zero */

    edi = edi;

loc_00055080: ;
    eax = MEM32(edi + 0x44);
    if (eax != 0) goto loc_000551C2; /* jne: not equal / not zero */

    eax = MEM32(edi + 0x40);
    PUSH32(esp, 0x2F7EF0);
    ecx = edi + 0x34;
    PUSH32(esp, ecx);
    edx = esp + 0x38;
    PUSH32(esp, edx);
    MEM32(esp + 0x24) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000550A5u); RECOMP_ABI_CALL(0x0014E705u, lfn(0x0014E705u)); /* call 0x0014E705 */

    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_push(MEMF(0x2F7E70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000551C2; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_push(MEMF(0x2F7E84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000551C2; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_push(MEMF(0x2F7E98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000551C2; /* jne: not equal / not zero */

    eax = ebx + 0x2860;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00055113u); RECOMP_ICALL_SAFE(0x00056190u, _icall_esp); /* Alloc__27CTypedHeap<11DecorRender,1>Fv */ /* manual call 0x00056190 */
    }

    edx = MEM32(ebx + 0x3674);
    esi = eax;
    edx++;
    MEM32(ebx + 0x3674) = edx;
    eax = edi + 0xC;
    ebx = edi + 0x20;
    MEM32(esi + 0x6C) = edi;
    MEM32(esi + 8) = edi;
    MEM32(esi + 0xC) = eax;
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x10) = 0;
    ecx = MEM32(edi + 0x30);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00055146u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    edx = MEM32(esi + 0x44);
    eax = MEM32(0x2F67F8);
    edx = edx | 8;
    MEM32(esi + 0x44) = edx;
    if (eax == 0) goto loc_00055173; /* je: equal / zero */

    edx = MEM32(edi + 0x48);
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    edx = esp + 0x2C;
    ecx = esi;
    eax = edi;
    MEM32(esp + 0x2C) = 0x42C80000;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00055173u); RECOMP_ABI_CALL(0x000EC5B0u, lfn(0x000EC5B0u)); /* TintFOW__11GFOWManagerFfR8CVector4P7CVectorP7CRenderPf */

loc_00055173: ;
    fp_push(MEMF(edi + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000551BE; /* jne: not equal / not zero */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x44)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00055190; /* je: equal / zero */

    eax = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00055190u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_00055190: ;
    eax = MEM32(esi + 4);
    if (eax != 0) goto loc_000551BE; /* jne: not equal / not zero */

    if (MEM32(esi) != 0) goto loc_000551BE; /* jne: not equal / not zero */

    eax = MEM32(0x304DF4);
    MEM32(esi + 4) = eax;
    eax = MEM32(0x304DF4);
    if (eax == 0) goto loc_000551B2; /* je: equal / zero */

    ecx = MEM32(esi + 4);
    MEM32(ecx) = esi;

loc_000551B2: ;
    MEM32(esi) = 0x304DF0;
    MEM32(0x304DF4) = esi;

loc_000551BE: ;
    ebx = MEM32(esp + 0x1C);

loc_000551C2: ;
    eax = ebx + 0x40;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    edx = esp + 0x28;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000551CFu); RECOMP_ICALL_SAFE(0x00056040u, _icall_esp); /* Find__24CTypedHeap<9DecorStub,4>FR12TypedHeapPos */ /* manual call 0x00056040 */
    }

    edi = eax;
    if (edi != 0) goto loc_00055080; /* jne: not equal / not zero */

    esi = 0xFFFFFFFEu;

loc_000551DE: ;
    eax = ebx + 0x2860;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    edx = esp + 0x28;
    MEM32(esp + 0x28) = 0;
    MEM32(esp + 0x2C) = esi;
    MEM32(esp + 0x30) = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000551FEu); RECOMP_ICALL_SAFE(0x000562C0u, _icall_esp); /* Find__27CTypedHeap<11DecorRender,1>FR12TypedHeapPos */ /* manual call 0x000562C0 */
    }

    esi = eax;
    if (esi == 0) goto loc_000553A7; /* je: equal / zero */

loc_00055208: ;
    edi = MEM32(esi + 0x6C);
    eax = MEM32(edi + 0x44);
    if (eax == 0) goto loc_0005538A; /* je: equal / zero */

    fp_push(MEMF(edi + 0x40)); /* fld float */
    PUSH32(esp, 0x2F7EF0);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FEC)); /* fmul dword ptr [0x251fec] */
    edx = edi + 0x34;
    PUSH32(esp, edx);
    eax = esp + 0x38;
    PUSH32(esp, eax);
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00055236u); RECOMP_ABI_CALL(0x0014E705u, lfn(0x0014E705u)); /* call 0x0014E705 */

    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_push(MEMF(0x2F7E70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00055291; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_push(MEMF(0x2F7E84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00055291; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_push(MEMF(0x2F7E98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0005532C; /* je: equal / zero */

loc_00055291: ;
    edx = 0; /* xor self */
    MEM32(edi + 0x44) = edx;
    if (MEM32(esi + 0x1C) == edx) goto loc_000552CF; /* je: equal / zero */

    ecx = MEM32(esi + 0x20);
    if (ecx == edx) goto loc_000552AD; /* je: equal / zero */

    MEM32(esi + 0x20) = edx;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x000552ABu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000552A9u); } /* indirect call */
    }

    edx = 0; /* xor self */

loc_000552AD: ;
    eax = MEM32(esi + 0x24);
    if (eax == edx) goto loc_000552C6; /* je: equal / zero */

    MEM32(esi + 0x24) = edx;
    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edx;
    if (MEM32(ecx) <= eax) goto loc_000552C6; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000552C6: ;
    MEM32(esi + 0x34) = edx;
    MEM32(esi + 0x1C) = edx;
    MEM32(esi + 0x68) = edx;

loc_000552CF: ;
    if (TEST_NZ(((uint32_t)(MEM8(esi + 0x44)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00055317; /* jne: not equal / not zero */

    eax = MEM32(esi);
    ecx = MEM32(esi + 4);
    edi = eax;
    edi = edi | ecx;
    MEM32(esp + 0x20) = edi;
    if ((((uint32_t)(edi)) == 0)) goto loc_00055317; /* je: equal / zero */

    if (eax != edx) goto loc_000552EE; /* jne: not equal / not zero */

    if (ecx == edx) goto loc_0005530A; /* je: equal / zero */

    goto loc_000552F1;

loc_000552EE: ;
    MEM32(eax + 4) = ecx;

loc_000552F1: ;
    eax = MEM32(esi + 4);
    if (eax == edx) goto loc_000552FC; /* je: equal / zero */

    ecx = MEM32(esi);
    MEM32(eax) = ecx;

loc_000552FC: ;
    eax = MEM32(esi + 0x44);
    eax = eax & 0xFFFFFFFEu;
    MEM32(esi + 4) = edx;
    MEM32(esi) = edx;
    MEM32(esi + 0x44) = eax;

loc_0005530A: ;
    ecx = MEM32(esi + 0x1C);
    if (ecx == edx) goto loc_00055317; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x00055317u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00055314u); } /* indirect call */
    }

loc_00055317: ;
    eax = esi;
    ecx = ebx + 0x2860;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00055324u); RECOMP_ICALL_SAFE(0x00056260u, _icall_esp); /* manual call 0x00056260 */
    }

    MEM32(ebx + 0x3674) = MEM32(ebx + 0x3674) - 1;
    goto loc_0005538D;

loc_0005532C: ;
    eax = MEM32(0x2F67F8);
    if (eax == 0) goto loc_0005538D; /* je: equal / zero */

    edx = MEM32(edi + 0x48);
    ecx = edi + 0x20;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    edx = 0; /* xor self */
    ecx = esi;
    eax = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00055349u); RECOMP_ABI_CALL(0x000EC5B0u, lfn(0x000EC5B0u)); /* TintFOW__11GFOWManagerFfR8CVector4P7CVectorP7CRenderPf */

    fp_push(MEMF(edi + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    SET_LO8(eax, MEM8(esi + 0x44));
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00055372; /* jne: not equal / not zero */

    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0005536B; /* jne: not equal / not zero */

    eax = MEM32(esi + 4);
    eax = eax | MEM32(esi);
    MEM32(esp + 0x20) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_0005538D; /* jne: not equal / not zero */

loc_0005536B: ;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00055370u); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

    goto loc_0005538D;

loc_00055372: ;
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0005538D; /* jne: not equal / not zero */

    ecx = MEM32(esi + 4);
    ecx = ecx | MEM32(esi);
    MEM32(esp + 0x20) = ecx;
    if ((((uint32_t)(ecx)) == 0)) goto loc_0005538D; /* je: equal / zero */

    eax = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00055388u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

    goto loc_0005538D;

loc_0005538A: ;
    MEM32(edi + 0x44) = esi;

loc_0005538D: ;
    eax = ebx + 0x2860;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    edx = esp + 0x28;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0005539Du); RECOMP_ICALL_SAFE(0x000562C0u, _icall_esp); /* Find__27CTypedHeap<11DecorRender,1>FR12TypedHeapPos */ /* manual call 0x000562C0 */
    }

    esi = eax;
    if (esi != 0) goto loc_00055208; /* jne: not equal / not zero */

loc_000553A7: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00055040); return; } /* ret */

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
/* 0x0004FBA0  Occupied__14GDecorDropShipF8HGOBJECTPUi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004FBA0(void)
{
    avpe_verify_enter(0x0004FBA0);

    SET_LO8(eax, MEM8(ecx + 0x26F));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004FBB9; /* je: equal / zero */

    eax = MEM32(ecx + 0x25C);
    if (eax != 0) goto loc_0004FBB9; /* jne: not equal / not zero */

    eax = 0; /* xor self */
    esp += 12; { avpe_verify_exit(0x0004FBA0); return; } /* ret 8 */

loc_0004FBB9: ;
    eax = 1;
    esp += 12; { avpe_verify_exit(0x0004FBA0); return; } /* ret 8 */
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
/* 0x0004FBD0  SetOccupant__14GDecorDropShipF8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004FBD0(void)
{
    avpe_verify_enter(0x0004FBD0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(esp + 4);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, edi);
    eax = eax >> 0x10;
    ebx = MEM32(eax * 4 + 0x289E40);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    edi = ecx;
    PUSH32(esp, 0x0004FBEDu); RECOMP_ICALL_SAFE(0x0003C020u, _icall_esp); /* SetOccupant__5GUnitF8HGOBJECT */ /* manual call 0x0003C020 */
    }

    eax = MEM32(edi + 0x1CC);
    if (eax == 0) goto loc_0004FC3F; /* je: equal / zero */

    _fa = (uint32_t)(MEM16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x1D) & 0xFFFFu;
    PUSH32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_0004FC24; /* jbe: below or equal (unsigned <=) */

    esi = MEM32(eax + 0x78);
    if (esi == 0) goto loc_0004FC24; /* je: equal / zero */

    SET_LO16(eax, MEM16(esi));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_0004FC24; /* je: equal / zero */

    if (((MEM16(esi + 2) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_0004FC24; /* je: equal / zero */

    ecx = ZX16(LO16(eax));
    ecx--;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0004FC1Eu); RECOMP_ICALL_SAFE(0x00014290u, _icall_esp); /* GetActionAnim__11GAnimatableFiPiP10CAnimTable */ /* manual call 0x00014290 */
    }

    esi = MEM32(esi + eax * 4 + 4);
    goto loc_0004FC26;

loc_0004FC24: ;
    esi = 0; /* xor self */

loc_0004FC26: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, esi);
    eax = 0x1D;
    ecx = ebx;
    PUSH32(esp, 0x0004FC3Au); RECOMP_ABI_CALL(0x000D98F0u, lfn(0x000D98F0u)); /* call 0x000D98F0 */

    POP32(esp, esi);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004FC4A; /* je: equal / zero */

loc_0004FC3F: ;
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x138); PUSH32(esp, 0x0004FC4Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004FC44u); } /* indirect call */
    }

loc_0004FC4A: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x0004FBD0); return; } /* ret 4 */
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
/* 0x0004FC60  NotifyOccupied__14GDecorDropShipF8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004FC60(void)
{
    avpe_verify_enter(0x0004FC60);

    eax = MEM32(esp + 4);
    PUSH32(esp, esi);
    eax = eax >> 0x10;
    esi = MEM32(eax * 4 + 0x289E40);
    edx = MEM32(esi);
    PUSH32(esp, edi);
    edi = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x304EDC);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x0004FC7Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004FC7Bu); } /* indirect call */
    }

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x501502F9);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x14); PUSH32(esp, 0x0004FC8Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004FC87u); } /* indirect call */
    }

    ecx = MEM32(esi + 0x70);
    eax = esi + 0x70;
    if (ecx != 0) goto loc_0004FC9D; /* jne: not equal / not zero */

    ecx = MEM32(eax + 4);
    if (ecx == 0) goto loc_0004FCC4; /* je: equal / zero */

    goto loc_0004FCA3;

loc_0004FC9D: ;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;

loc_0004FCA3: ;
    ecx = MEM32(eax + 4);
    if (ecx == 0) goto loc_0004FCAE; /* je: equal / zero */

    edx = MEM32(eax);
    MEM32(ecx) = edx;

loc_0004FCAE: ;
    ecx = MEM32(eax + 0x44);
    ecx = ecx & 0xFFFFFFFEu;
    MEM32(eax + 4) = 0;
    MEM32(eax) = 0;
    MEM32(eax + 0x44) = ecx;

loc_0004FCC4: ;
    ecx = MEM32(eax + 0x1C);
    if (ecx == 0) goto loc_0004FCD1; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x0004FCD1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004FCCEu); } /* indirect call */
    }

loc_0004FCD1: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x20); PUSH32(esp, 0x0004FCD8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004FCD5u); } /* indirect call */
    }

    ecx = MEM32(0x206E80);
    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x0004FCE6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004FCE3u); } /* indirect call */
    }

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x0004FCEDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004FCEAu); } /* indirect call */
    }

    ecx = MEM32(0x206E80);
    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x0004FCFBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004FCF8u); } /* indirect call */
    }

    SET_LO8(eax, 1);
    MEM8(edi + 0x270) = LO8(eax);
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0004FC60); return; } /* ret 4 */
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
/* 0x0004FF00  sub_0004FF00
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004FF00(void)
{
    avpe_verify_enter(0x0004FF00);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 8;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(0x26B410);
    ebp = 0; /* xor self */
    PUSH32(esp, edi);
    MEM32(esi) = 0x246E6C;
    if (eax != ebp) goto loc_0004FFD2; /* jne: not equal / not zero */

    ecx = MEM32(0x306614);
    eax = 0; /* xor self */
    if ((int32_t)ecx <= (int32_t)ebp) goto loc_0004FFD2; /* jle: less or equal (signed <=) */

    edx = ecx + -1;
    PUSH32(esp, ebx);
    ebx = MEM32(0x306610);
    MEM32(esp + 0x10) = edx;
    edx = MEM32(esi + 0x18);
    MEM32(esp + 0x14) = edx;
    edi = ebx;

loc_0004FF44: ;
    if ((int32_t)eax > (int32_t)MEM32(esp + 0x10)) goto loc_0004FF50; /* jg: greater (signed >) */

    edx = edi;
    if ((int32_t)eax >= (int32_t)ebp) goto loc_0004FF55; /* jge: greater or equal (signed >=) */

loc_0004FF50: ;
    edx = 0x30661C;

loc_0004FF55: ;
    ebp = MEM32(esp + 0x14);
    ebp = ebp >> 0x10;
    if (((MEM16(edx + 2) & 0xFFFFu)) == (((uint32_t)(LO16(ebp)) & 0xFFFFu))) goto loc_0004FF6E; /* je: equal / zero */

    eax++;
    edi = edi + 4;
    ebp = 0; /* xor self */
    if ((int32_t)eax < (int32_t)ecx) goto loc_0004FF44; /* jl: less (signed <) */

    goto loc_0004FFD1;

loc_0004FF6E: ;
    edx = MEM32(esp + 0x10);
    ebp = 0; /* xor self */
    if ((int32_t)eax > (int32_t)edx) goto loc_0004FFA8; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebp) goto loc_0004FFA8; /* jl: less (signed <) */

    ecx = edx;
    MEM32(0x306614) = ecx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_0004FFA8; /* jge: greater or equal (signed >=) */

    goto loc_0004FF90;

loc_0004FF90: ;
    ecx = MEM32(ebx + eax * 4 + 4);
    MEM32(ebx + eax * 4) = ecx;
    ecx = MEM32(0x306614);
    ebx = MEM32(0x306610);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0004FF90; /* jl: less (signed <) */

loc_0004FFA8: ;
    if (ecx != ebp) goto loc_0004FFD1; /* jne: not equal / not zero */

    if (ebx == ebp) goto loc_0004FFBF; /* je: equal / zero */

    eax = MEM32(ebx + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebp;
    if (MEM32(ecx) <= eax) goto loc_0004FFBF; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0004FFBF: ;
    MEM32(0x306610) = ebp;
    MEM32(0x306618) = ebp;
    MEM32(0x306614) = ebp;

loc_0004FFD1: ;
    POP32(esp, ebx);

loc_0004FFD2: ;
    ecx = MEM32(esi + 0x3D4);
    eax = esi + 0x310;
    if (ecx == ebp) goto loc_0004FFEE; /* je: equal / zero */

    edx = MEM32(eax + 0xC0);
    MEM32(ecx + 0xC0) = edx;

loc_0004FFEE: ;
    ecx = MEM32(eax + 0xC0);
    if (ecx == ebp) goto loc_00050004; /* je: equal / zero */

    edx = MEM32(eax + 0xC4);
    MEM32(ecx + 0xC4) = edx;

loc_00050004: ;
    if (MEM32(0x2F677C) != eax) goto loc_00050018; /* jne: not equal / not zero */

    ecx = MEM32(eax + 0xC4);
    MEM32(0x2F677C) = ecx;

loc_00050018: ;
    MEM32(eax + 0xC0) = ebp;
    MEM32(eax + 0xC4) = ebp;
    MEM32(eax + 0xC) = ebp;
    MEM32(eax + 0x10) = ebp;
    MEM32(eax + 0x14) = ebp;
    ecx = MEM32(esi + 0x110);
    MEM32(esi) = 0x242DD4;
    if (ecx == ebp) goto loc_0005007A; /* je: equal / zero */

    eax = MEM32(esi + 0x10C);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x88); PUSH32(esp, 0x0005004Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00050046u); } /* indirect call */
    }

    eax = MEM32(esi);
    ecx = esi;
    MEM32(esi + 0x10C) = ebp;
    MEM32(esi + 0x110) = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x0005005Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005005Cu); } /* indirect call */
    }

    edx = MEM32(esi);
    ecx = esi;
    edi = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00050068u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00050065u); } /* indirect call */
    }

    MEM32(esi + 0x78) = eax;
    MEM32(esi + 0x7C) = edi;
    MEM32(esi + 0x88) = ebp;
    MEM32(esi + 0x80) = ebp;

loc_0005007A: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005007Fu); RECOMP_ICALL_SAFE(0x000D85F0u, _icall_esp); /* manual call 0x000D85F0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x0004FF00); return; } /* ret */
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
/* 0x00054F20  sub_00054F20
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00054F20(void)
{
    avpe_verify_enter(0x00054F20);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(0x26B410);
    esp = esp - 0xC;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    MEM32(ebx) = 0x245724;
    if (eax != edi) goto loc_00054FFF; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    eax = 0xFFFFFFFEu;
    ebp = ebx + 0x2860;
    PUSH32(esp, ebp);
    edx = esp + 0x10;
    MEM32(esp + 0x10) = edi;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x18) = eax;
    PUSH32(esp, 0x00054F5Cu); RECOMP_ICALL_SAFE(0x000562C0u, _icall_esp); /* Find__27CTypedHeap<11DecorRender,1>FR12TypedHeapPos */ /* manual call 0x000562C0 */
    }

    esi = eax;
    if (esi == edi) goto loc_00054FE6; /* je: equal / zero */

loc_00054F66: ;
    eax = MEM32(esi);
    if (eax != edi) goto loc_00054F73; /* jne: not equal / not zero */

    if (MEM32(esi + 4) == edi) goto loc_00054F92; /* je: equal / zero */

    goto loc_00054F79;

loc_00054F73: ;
    ecx = MEM32(esi + 4);
    MEM32(eax + 4) = ecx;

loc_00054F79: ;
    eax = MEM32(esi + 4);
    if (eax == edi) goto loc_00054F84; /* je: equal / zero */

    edx = MEM32(esi);
    MEM32(eax) = edx;

loc_00054F84: ;
    eax = MEM32(esi + 0x44);
    eax = eax & 0xFFFFFFFEu;
    MEM32(esi + 4) = edi;
    MEM32(esi) = edi;
    MEM32(esi + 0x44) = eax;

loc_00054F92: ;
    ecx = MEM32(esi + 0x1C);
    if (ecx == edi) goto loc_00054F9F; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x00054F9Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00054F9Cu); } /* indirect call */
    }

loc_00054F9F: ;
    if (MEM32(esi + 0x1C) == edi) goto loc_00054FD6; /* je: equal / zero */

    ecx = MEM32(esi + 0x20);
    if (ecx == edi) goto loc_00054FB4; /* je: equal / zero */

    MEM32(esi + 0x20) = edi;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x00054FB4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00054FB2u); } /* indirect call */
    }

loc_00054FB4: ;
    eax = MEM32(esi + 0x24);
    if (eax == edi) goto loc_00054FCD; /* je: equal / zero */

    MEM32(esi + 0x24) = edi;
    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_00054FCD; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00054FCD: ;
    MEM32(esi + 0x34) = edi;
    MEM32(esi + 0x1C) = edi;
    MEM32(esi + 0x68) = edi;

loc_00054FD6: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    edx = esp + 0x10;
    PUSH32(esp, 0x00054FE0u); RECOMP_ICALL_SAFE(0x000562C0u, _icall_esp); /* Find__27CTypedHeap<11DecorRender,1>FR12TypedHeapPos */ /* manual call 0x000562C0 */
    }

    esi = eax;
    if (esi != edi) goto loc_00054F66; /* jne: not equal / not zero */

loc_00054FE6: ;
    MEM32(ebx + 0x366C) = edi;
    MEM32(ebx + 0x3670) = edi;
    MEM32(ebx + 0x3674) = edi;
    MEM32(0x2F6A88) = edi;
    POP32(esp, ebp);

loc_00054FFF: ;
    ecx = ebx + 0x2860;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005500Au); RECOMP_ICALL_SAFE(0x00055F00u, _icall_esp); /* manual call 0x00055F00 */
    }

    esi = MEM32(ebx + 0x2854);
    if (esi == edi) goto loc_0005502A; /* je: equal / zero */

    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005501Bu); RECOMP_ICALL_SAFE(0x00055EE0u, _icall_esp); /* manual call 0x00055EE0 */
    }

    eax = MEM32(esi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_0005502A; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0005502A: ;
    POP32(esp, edi);
    MEM32(ebx) = 0x250D54;
    POP32(esp, esi);
    esp = esp + 0xC;
    esp += 4; { avpe_verify_exit(0x00054F20); return; } /* ret */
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

/* 0x0004F8E0  GDecorDropShip::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0004F8E0(void)
{
    avpe_verify_enter(0x0004F8E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD80, [](uint32_t mem) -> uint32_t {
        gcall_at(0x0004F908, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x2468F4;   /* GDecorDropShip vtable */
        if (!g_ClassTableBuild()) {
            m8(mem + 0x65) = 0;
        }
        return mem;
    });
    avpe_probe_note_va(0x0004F8E0, r);
    ret(r, 12);
    avpe_verify_exit(0x0004F8E0);
}

/* 0x0004F940  GDecorDropShip::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0004F940(void)
{
    avpe_verify_enter(0x0004F940);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306608, 0x003066A0, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0004F940);
}

/* 0x0004F990  GDecorDropShip::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0004F990[] = {
    {AVPE_STR(0x00246FC4, "bLoop"), 4, 1, 0xD70, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00246FB8, "LandTimer"), 4, 1, 0xD74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00246FAC, "SpaceTimer"), 4, 1, 0xD78, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00246FA0, "DelayTimer"), 4, 0, 0xD7C, AVPE_STR(0x0021637C, "float")},
};
void sub_0004F990(void)
{
    avpe_verify_enter(0x0004F990);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0004F99E, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0004F990);
    ret(n, 4);
    avpe_verify_exit(0x0004F990);
}

/* 0x0004FDC0  GDropShipLandingSpot::Create (generated: tools/classgen.py) */
void sub_0004FDC0(void)
{
    avpe_verify_enter(0x0004FDC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x410, classgen::CallConstructor{0x0004FE60, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0004FDC0, r);
    ret(r, 12);
    avpe_verify_exit(0x0004FDC0);
}

/* 0x0004FE10  GDropShipLandingSpot::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0004FE10(void)
{
    avpe_verify_enter(0x0004FE10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030660C, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0004FE10);
}

/* 0x0004FEF0  GDropShipLandingSpot::~GDropShipLandingSpot(): the same code as its twins in notes/twins.md row S5 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0004FEF0(void)
{
    avpe_verify_enter(0x0004FEF0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0004FEFA, 0x0004FF00, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0004FEF0);
}

/* 0x00050090  GDropShipLandingSpot::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00050090[] = {
    {AVPE_STR(0x00246F78, "pAntennaLightFX"), 4, 1, 0x404, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_00050090(void)
{
    avpe_verify_enter(0x00050090);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0005009D, 0x0002FE60, 4, {pp});   /* SpecifyEditable__10GAvPObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00050090);
    ret(n, 4);
    avpe_verify_exit(0x00050090);
}

/* 0x000501D0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000501D0(void)
{
    avpe_verify_enter(0x000501D0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    m32(in_eax + 0xC) = self;
    m32(in_eax) = 0x16;
    m8(in_eax + 0x8) = 0xA;
    m32(in_eax + 0x4) = 0;
    m32(in_eax + 0x10) = a0;
    m32(in_eax + 0x14) = m32(0x206A88);
    m32(in_eax + 0x18) = m32(0x206A8C);
    m32(in_eax + 0x1C) = m32(0x206A90);
    m32(in_eax + 0x20) = m32(0x206A88);
    m32(in_eax + 0x24) = m32(0x206A8C);
    m32(in_eax + 0x28) = m32(0x206A90);
    ret(in_eax, 4);
    avpe_verify_exit(0x000501D0);
}

/* 0x00050230  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00050230(void)
{
    avpe_verify_enter(0x00050230);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    m32(in_eax) = 0x31;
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
    avpe_verify_exit(0x00050230);
}

/* 0x00054E10  GDecorManager::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00054E10(void)
{
    avpe_verify_enter(0x00054E10);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x3680, [](uint32_t mem) -> uint32_t {
        uint32_t r54E33 = gcall_at(0x00054E38, 0x00054E80, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        return r54E33;
    });
    avpe_probe_note_va(0x00054E10, r);
    ret(r, 12);
    avpe_verify_exit(0x00054E10);
}

/* 0x00054E60  GDecorManager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00054E60(void)
{
    avpe_verify_enter(0x00054E60);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065B0}, 0x00014250), 4);
    avpe_verify_exit(0x00054E60);
}

/* 0x00054F10  GDecorManager::~GDecorManager(): the same code as its twins in notes/twins.md row S20 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00054F10(void)
{
    avpe_verify_enter(0x00054F10);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00054F18, 0x00054F20, 0, {}, regs().set(ECX, self).set(EBX, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00054F10);
}

/* 0x00055540  GDecor::Create (generated: tools/classgen.py) */
void sub_00055540(void)
{
    avpe_verify_enter(0x00055540);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x330, classgen::BaseThenVtable{0x0002FD90, AVPE_REGS2(EAX, ESI), 0x00245614});
    avpe_probe_note_va(0x00055540, r);
    ret(r, 12);
    avpe_verify_exit(0x00055540);
}

/* 0x00055590  GDecor::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00055590(void)
{
    avpe_verify_enter(0x00055590);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065B4, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00055590);
}

/* 0x00055720  GDecor::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00055720[] = {
    {AVPE_STR(0x0024A250, "FOWMode"), 4, 1, 0x304, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002459B4, "DisableManage"), 4, 1, 0x320, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002459A4, "ManageCollision"), 4, 1, 0x308, AVPE_STR(0x00216384, "int")},
};
void sub_00055720(void)
{
    avpe_verify_enter(0x00055720);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0005572E, 0x0002FE60, 4, {pp});   /* SpecifyEditable__10GAvPObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00055720);
    ret(n, 4);
    avpe_verify_exit(0x00055720);
}

/* 0x000F1750  GDecorDecal::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000F1750(void)
{
    avpe_verify_enter(0x000F1750);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x160, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000F1778, 0x000F9680, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x211384;   /* GDecorDecal vtable */
        if (!g_ClassTableBuild()) {
            m32(mem + 0xC4) = 0;
        }
        return mem;
    });
    avpe_probe_note_va(0x000F1750, r);
    ret(r, 12);
    avpe_verify_exit(0x000F1750);
}

/* 0x000F17B0  GDecorDecal::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F17B0(void)
{
    avpe_verify_enter(0x000F17B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F747C, 0x002F746C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F17B0);
}

/* 0x000FB710  GDecorDecal::~GDecorDecal(): the same code as its twins in notes/twins.md row S9 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000FB710(void)
{
    avpe_verify_enter(0x000FB710);
    uint32_t self = reg(ECX);
    m32(self) = 0x211384;   /* GDecorDecal vtable */
    { GuestFrame pushed(4); gcall_at(0x000FB71E, 0x000F96F0, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GDynaDecal::~GDynaDecal() */
    ret(self, 4);
    avpe_verify_exit(0x000FB710);
}

/* 0x000FB730  GDecorDecal::Process() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000FB730(void)
{
    avpe_verify_enter(0x000FB730);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t rFB733 = 0;
    uint32_t vFB740 = 0;
    uint32_t vFB74E = 0;
    uint32_t rFB760 = 0;
    uint32_t rFB76C = 0;
    { GuestFrame pushed(4); rFB733 = gcall_at(0x000FB738, 0x000FA0C0, 0, {}, regs().set(ECX, self).set(EDI, self)); }   /* GDynaDecal::Process() */
    if ((uint8_t)rFB733 == 0) {
        vFB740 = m32(self + 0x68);
        if (vFB740 == self + 0xD8) {
            vFB74E = m8(0x2F6885);
            if (vFB74E) {
                { GuestFrame pushed(8); rFB760 = gcall(0x000DAAF0, 8, {m32(self + 0xD0), 0}, regs().set(ECX, self).set(ESI, self + 0xD8).set(EDI, self)); }
            } else {
                { GuestFrame pushed(8); rFB76C = gcall(0x000DAAF0, 8, {0, 0}, regs().set(ECX, self).set(ESI, self + 0xD8).set(EDI, self)); }
            }
        }
    } else {
        result = (((uint32_t)rFB733 & 0xFFFFFF00) | 1);
    }
    if ((uint8_t)rFB733 == 0 && vFB740 == self + 0xD8 && !vFB74E) {
        result = ((uint32_t)rFB76C & 0xFFFFFF00);
    }
    if ((uint8_t)rFB733 == 0 && vFB740 == self + 0xD8 && vFB74E) {
        result = ((uint32_t)rFB760 & 0xFFFFFF00);
    }
    if ((uint8_t)rFB733 == 0 && vFB740 != self + 0xD8) {
        result = ((uint32_t)vFB740 & 0xFFFFFF00);
    }
    ret(result, 0);
    avpe_verify_exit(0x000FB730);
}

/* 0x0010AAF0  GScreenDecor::Create (generated: tools/classgen.py) */
void sub_0010AAF0(void)
{
    avpe_verify_enter(0x0010AAF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x110, classgen::CallConstructor{0x0010AB70, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0010AAF0, r);
    ret(r, 12);
    avpe_verify_exit(0x0010AAF0);
}

/* 0x0010AB40  GScreenDecor::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0010AB40(void)
{
    avpe_verify_enter(0x0010AB40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74C4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0010AB40);
}

/* 0x0010AB70  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0010AB70(void)
{
    avpe_verify_enter(0x0010AB70);
    uint32_t in_eax = reg(EAX);
    uint32_t v10AB8F = 0;
    uint32_t v10AB97 = 0;
    uint32_t v10AB9F = 0;
    uint32_t v10ABC6 = 0;
    uint32_t v10ABFF = 0;
    uint32_t v10AC0C = 0;
    uint32_t v10AC11 = 0;
    uint32_t v10AC1D = 0;
    { GuestFrame pushed(12); gcall_at(0x0010AB7A, 0x000D8450, 0, {}, regs().set(EDI, in_eax)); }   /* GPhysical::GPhysical() */
    m32(in_eax) = 0x211094;
    if (!g_ClassTableBuild()) {
        v10AB8F = m8(in_eax + 0x66);
        m8(in_eax + 0x65) = 0;
        if (v10AB8F != 0) {
            v10AB97 = m8(in_eax + 0x64);
            m8(in_eax + 0x66) = 0;
            if (v10AB97 != 0) {
                v10AB9F = m32(in_eax + 0xEC);
                if (v10AB9F) {
                    { GuestFrame pushed(12); gcall(m32(m32(v10AB9F) + 0x4), 0, {}, regs().set(ECX, v10AB9F)); }
                }
                m8(in_eax + 0x64) = 0;
            }
        }
        m32(in_eax + 0x78) = in_eax + 0x40;
        m32(in_eax + 0x7C) = in_eax + 0x4C;
        m32(in_eax + 0x88) = 0;
        m32(in_eax + 0x80) = 0;
        v10ABC6 = m32(in_eax + 0x8C);
        if (v10ABC6) {
            { GuestFrame pushed(12); gcall(m32(m32(v10ABC6) + 0x48), 8, {in_eax + 0x70, 0}, regs().set(ECX, v10ABC6)); }
        }
        m32(in_eax + 0xA4) = 0;
        m32(in_eax + 0xB8) = m32(in_eax + 0x18);
        { GuestFrame pushed(12); gcall_at(0x0010ABED, 0x000DAAF0, 8, {m32(in_eax + 0xF0), 0}, regs().set(ESI, in_eax + 0x70)); }
        m16(in_eax + 0xA0) = (uint16_t)((uint32_t)(((uint32_t)0 & 0xFFFFFF00) | (uint8_t)m8(in_eax + 0x10C)) & 0x1F);
        v10ABFF = m8(in_eax + 0xB4);
        if ((uint8_t)((uint32_t)v10ABFF & 1) != 0) {
            { GuestFrame pushed(12); gcall_at(0x0010AC0C, 0x000DAA20, 0, {}, regs().set(EAX, in_eax + 0x70)); }
        }
        v10AC0C = m32(in_eax + 0x74);
        if (!v10AC0C) {
            v10AC11 = m32(in_eax + 0x70);
            if (!v10AC11) {
                m32(in_eax + 0x74) = m32(0x304DF4);
                v10AC1D = m32(0x304DF4);
                if (v10AC1D) {
                    m32(m32(in_eax + 0x74)) = in_eax + 0x70;
                }
                m32(in_eax + 0x70) = 0x304DF0;
                m32(0x304DF4) = in_eax + 0x70;
            }
        }
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x0010AB70);
}

/* 0x0010AC40  GScreenDecor::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0010AC40[] = {
    {AVPE_STR(0x0023F4C0, "Viewport"), 4, 1, 0x10C, AVPE_STR(0x00216384, "int")},
};
void sub_0010AC40(void)
{
    avpe_verify_enter(0x0010AC40);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0010AC4D, 0x000D86B0, 4, {pp});   /* SpecifyEditable__9GPhysicalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0010AC40);
    ret(n, 4);
    avpe_verify_exit(0x0010AC40);
}

/* 0x00161350  static initialiser: CRC("AlienVariant") */
void sub_00161350(void)
{
    avpe_verify_enter(0x00161350);
    m32(0x00306620) = classgen::CRC(AVPE_STR(0x0024FC10, "AlienVariant"));
    ret_void(0);
    avpe_verify_exit(0x00161350);
}

/* 0x00161390  static initialiser: CRC("Alien") */
void sub_00161390(void)
{
    avpe_verify_enter(0x00161390);
    m32(0x00306624) = classgen::CRC(AVPE_STR(0x0024FBFC, "Alien"));
    ret_void(0);
    avpe_verify_exit(0x00161390);
}

/* 0x001613D0  static initialiser: CRC("Alien_Varients_BrownTint") */
void sub_001613D0(void)
{
    avpe_verify_enter(0x001613D0);
    m32(0x00306628) = classgen::CRC(AVPE_STR(0x0024FBE0, "Alien_Varients_BrownTint"));
    ret_void(0);
    avpe_verify_exit(0x001613D0);
}

/* 0x00161410  static initialiser: CRC("Alien_LifeCycle_BrownTint") */
void sub_00161410(void)
{
    avpe_verify_enter(0x00161410);
    m32(0x0030662C) = classgen::CRC(AVPE_STR(0x0024FB98, "Alien_LifeCycle_BrownTint"));
    ret_void(0);
    avpe_verify_exit(0x00161410);
}

/* 0x001615D0  static initialiser: GDecorDropShip class id = GObject::AddClassId("GDecorDropShip", Create, 0x8A008000, ...) */
void sub_001615D0(void)
{
    avpe_verify_enter(0x001615D0);
    m32(0x00306608) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024F944, "GDecorDropShip"), 0x0004F8E0, 0x8A008000, 0x002887C0});
    ret_void(0);
    avpe_verify_exit(0x001615D0);
}

/* 0x001615F0  static initialiser: GDropShipLandingSpot class id = GObject::AddClassId("GDropShipLandingSpot", Create, 0x8A008000, ...) */
void sub_001615F0(void)
{
    avpe_verify_enter(0x001615F0);
    m32(0x0030660C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00246F88, "GDropShipLandingSpot"), 0x0004FDC0, 0x8A008000, 0x002887BC});
    ret_void(0);
    avpe_verify_exit(0x001615F0);
}

/* 0x00161610  static initialiser: atexit(0x00170370), a static object's destructor */
void sub_00161610(void)
{
    avpe_verify_enter(0x00161610);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170370}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x00161610);
}

/* 0x00161820  static initialiser: GDecorManager class id = GObject::AddClassId("GDecorManager", Create, 0x4808000, ...) */
void sub_00161820(void)
{
    avpe_verify_enter(0x00161820);
    m32(0x003065B0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002459CC, "GDecorManager"), 0x00054E10, 0x4808000, 0x0028880C});
    ret_void(0);
    avpe_verify_exit(0x00161820);
}

/* 0x00161840  static initialiser: GDecor class id = GObject::AddClassId("GDecor", Create, 0x86008000, ...) */
void sub_00161840(void)
{
    avpe_verify_enter(0x00161840);
    m32(0x003065B4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002459C4, "GDecor"), 0x00055540, 0x86008000, 0x00288808});
    ret_void(0);
    avpe_verify_exit(0x00161840);
}

/* 0x0016F390  static initialiser: GDecorDecal class id = GObject::AddClassId("GDecorDecal", Create, 0x8A008000, ...) */
void sub_0016F390(void)
{
    avpe_verify_enter(0x0016F390);
    m32(0x002F747C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213A18, "GDecorDecal"), 0x000F1750, 0x8A008000, 0x002CCA60});
    ret_void(0);
    avpe_verify_exit(0x0016F390);
}

/* 0x0016F5E0  static initialiser: GScreenDecor class id = GObject::AddClassId("GScreenDecor", Create, 0x86008000, ...) */
void sub_0016F5E0(void)
{
    avpe_verify_enter(0x0016F5E0);
    m32(0x002F74C4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00212A74, "GScreenDecor"), 0x0010AAF0, 0x86008000, 0x002CCA1C});
    ret_void(0);
    avpe_verify_exit(0x0016F5E0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
