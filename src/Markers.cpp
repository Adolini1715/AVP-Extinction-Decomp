/* AVPE-INDEX BEGIN
 * Markers.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: filled 60, sinit-class 16, class-substr 15, filled-xbox 7, nearest 3, sinit-nearest 1
 * 102 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0009F4D0  GAction::Init()                                          [lifted]  [in: ecx; pops 0]
 *   0x000AB590  GSpecialMarkerSuperAction::Create(GObject *, HGOBJECT, C [verified] [in: ecx,edx; pops 12]
 *   0x000AB5F0  GSpecialMarkerSuperAction::~GSpecialMarkerSuperAction()  [verified] [in: ecx; pops 4]
 *   0x000AB610  GSpecialMarkerSuperAction::IsDerivedFromClassId(unsigned [verified] [pops 4]
 *   0x000AB650  GSpecialMarkerSuperAction::Init()                        [lifted]  [in: ecx; pops 0]
 *   0x000AB6E0  GSpecialMarkerSuperAction::Process()                     [lifted]  [in: ecx; pops 0]
 *   0x000AB800  GSpecialMarkerSuperAction::TrackSpecialSkull()           [lifted]  [in: eax,esi; pops 0]
 *   0x000AB8B0  GSpecialMarkerSuperAction::XMarkTarget()                 [lifted]  [in: edi; pops 0]
 *   0x000AB9D0  GSpecialMarkerSuperAction::FailSafeSearch()              [lifted]  [in: eax; pops 0; returns eax]
 *   0x000ABA40  GSpecialMarkerSuperAction::FindNewTarget()               [lifted]  [in: ecx; pops 4]
 *   0x000ABB70  GLockDoorAction::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000ABBC0  GLockDoorAction::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000ABC00  GLockDoorAction::Init()                                  [lifted]  [in: ecx; pops 0]
 *   0x000ABCA0  GLockDoorAction::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x000ABE30  GLockDoorAction::DoAction()                              [lifted]  [in: ecx; pops 0]
 *   0x000ABEA0  GChangePlayerAction::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x000ABEF0  GChangePlayerAction::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x000ABF30  GChangePlayerAction::SpecifyEditable(EditableInfo * &)   [verified] [in: eax; pops 4]
 *   0x000AC2A0  GChangePlayerAction::Init()                              [lifted]  [in: ecx; pops 0]
 *   0x000AC2E0  GChangePlayerAction::DoAction()                          [lifted]  [in: ecx; pops 0]
 *   0x000AC470  GRewardAction::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x000AC4C0  GRewardAction::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x000AC500  GRewardAction::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x000AC5D0  GRewardAction::DoAction()                                [lifted]  [in: ecx; pops 0]
 *   0x000AC650  GMoveAction::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000AC6A0  GMoveAction::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000AC6E0  GMoveAction::Init()                                      [lifted]  [in: ecx; pops 0]
 *   0x000AC720  GMoveAction::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x000ACA90  GMoveAction::DoAction()                                  [lifted]  [in: ecx; pops 0]
 *   0x000ACD30  GDropShipAction::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000ACD80  GDropShipAction::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000ACDC0  GDropShipAction::Init()                                  [lifted]  [in: ecx; pops 0]
 *   0x000ACE00  GDropShipAction::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x000ACF90  GDropShipAction::DoAction()                              [lifted]  [in: ecx; pops 0]
 *   0x000AD060  GWaypointAction::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000AD0B0  GWaypointAction::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000AD0F0  GWaypointAction::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x000AD1C0  GWaypointAction::DoAction()                              [lifted]  [in: eax,ecx; pops 0]
 *   0x000AD290  GSpecialSkullTracker::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x000AD2E0  GSpecialSkullTracker::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x000AD310  sub_000AD310                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000AD3E0  GSpecialSkullTracker::~GSpecialSkullTracker()            [verified] [in: ecx; pops 4]
 *   0x000AD3F0  sub_000AD3F0                                             [lifted]  [in: eax; pops 0]
 *   0x000AD450  GSpecialSkullTracker::Process()                          [lifted]  [in: ecx; pops 0]
 *   0x000AD4F0  GSpecialSkullTracker::FindSpecialSkull()                 [lifted]  [pops 4]
 *   0x000AD600  sub_000AD600                                             [lifted]  [in: eax; pops 4; returns eax]
 *   0x000AD650  GCreaturesCreatedGoalAction::Create(GObject *, HGOBJECT, [verified] [in: ecx,edx; pops 12]
 *   0x000AD6A0  GCreaturesCreatedGoalAction::IsDerivedFromClassId(unsign [verified] [pops 4]
 *   0x000AD6F0  sub_000AD6F0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000AD770  GCreaturesCreatedGoalAction::SpecifyEditable(EditableInf [verified] [in: eax; pops 4]
 *   0x000AD960  GCreaturesCreatedGoalAction::RegisterUnit(GUnit *)       [lifted]  [in: ecx; pops 4]
 *   0x000AD9B0  GCreaturesCreatedGoalAction::Process()                   [lifted]  [in: ecx; pops 0]
 *   0x000ADA40  GTogglePlayerAIAction::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000ADA90  GTogglePlayerAIAction::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000ADAD0  GTogglePlayerAIAction::Init()                            [lifted]  [in: ecx; pops 0]
 *   0x000ADB10  GTogglePlayerAIAction::SpecifyEditable(EditableInfo * &) [verified] [in: eax; pops 4]
 *   0x000ADBE0  GTogglePlayerAIAction::DoAction()                        [lifted]  [in: ecx; pops 0]
 *   0x000ADC00  GSpecialM3LoseTrigger::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000ADC50  GSpecialM3LoseTrigger::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000ADC90  GSpecialM3LoseTrigger::Process()                         [lifted]  [in: ecx; pops 0]
 *   0x000ADDD0  GTurnOnCloakingAction::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000ADE20  GTurnOnCloakingAction::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000ADE60  sub_000ADE60                                             [lifted]  [in: eax; pops 4]
 *   0x000ADED0  GTurnOnCloakingAction::DoAction()                        [lifted]  [in: ecx; pops 0]
 *   0x000ADFC0  GInvulnerableAction::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x000AE010  GInvulnerableAction::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x000AE050  GInvulnerableAction::SpecifyEditable(EditableInfo * &)   [verified] [in: eax; pops 4]
 *   0x000AE120  GInvulnerableAction::DoAction()                          [lifted]  [in: ecx; pops 0]
 *   0x000AE190  GSpecialM2LoseTrigger::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000AE1E0  GSpecialM2LoseTrigger::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000AE220  GSpecialM2LoseTrigger::Process()                         [lifted]  [in: ecx; pops 0]
 *   0x000B32C0  GXMarkerSearchAction::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x000B3310  GXMarkerSearchAction::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x000B3350  sub_000B3350                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x000B33B0  GXMarkerSearchAction::SpecifyEditable(EditableInfo * &)  [verified] [in: eax; pops 4]
 *   0x000B3840  GXMarkerSearchAction::Init()                             [lifted]  [in: ecx; pops 0]
 *   0x000B38A0  GXMarkerSearchAction::Process()                          [lifted]  [in: ecx; pops 0]
 *   0x000B3B00  GXMarkerSearchAction::DoAction()                         [lifted]  [in: ecx; pops 0]
 *   0x000B3B90  sub_000B3B90                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000B3BE0  GDisableForceAttackObject::~GDisableForceAttackObject()  [verified] [in: ecx; pops 4]
 *   0x000B3C10  GDisableForceAttackObject::Create(GObject *, HGOBJECT, C [verified] [in: ecx,edx; pops 12]
 *   0x000B3C60  GDisableForceAttackObject::IsDerivedFromClassId(unsigned [verified] [pops 4]
 *   0x000B3C80  sub_000B3C80                                             [lifted]  [pops 0]
 *   0x000B3CB0  sub_000B3CB0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000B3D00  sub_000B3D00                                             [lifted]  [in: esi; pops 0]
 *   0x00169020  sub_00169020                                             [verified] [pops 0]
 *   0x00169040  sub_00169040                                             [verified] [pops 0]
 *   0x00169060  sub_00169060                                             [verified] [pops 0]
 *   0x00169080  sub_00169080                                             [verified] [pops 0]
 *   0x001690A0  sub_001690A0                                             [verified] [pops 0]
 *   0x001690C0  sub_001690C0                                             [verified] [pops 0]
 *   0x001690E0  sub_001690E0                                             [verified] [pops 0]
 *   0x00169100  sub_00169100                                             [verified] [pops 0]
 *   0x00169120  sub_00169120                                             [verified] [pops 0]
 *   0x00169140  sub_00169140                                             [verified] [pops 0]
 *   0x00169160  sub_00169160                                             [verified] [pops 0]
 *   0x00169180  sub_00169180                                             [verified] [pops 0]
 *   0x001691A0  sub_001691A0                                             [verified] [pops 0]
 *   0x001691C0  sub_001691C0                                             [verified] [pops 0]
 *   0x001691E0  sub_001691E0                                             [verified] [in: eax; pops 0]
 *   0x0016AB20  sub_0016AB20                                             [verified] [pops 0]
 *   0x0016AB40  sub_0016AB40                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000AD960  GCreaturesCreatedGoalAction::RegisterUnit(GUnit *) (ecx;
 * ret 4): while the window is open (+0x290 + 0.01 before the clock), a
 * unit of the player (+0x28C) and class (+0x27C) counts (+0x280). */
void sub_000AD960(void)
{
    avpe_verify_enter(0x000AD960);
    const uint32_t self = reg(ECX), u = arg(0);
    uint32_t eax;
    {
        GuestPush s{g_esi};
        const double t = (double)mf(self + 0x290) + mf(0x00251FC8), now = mf(0x002F689C);
        eax = hand::Sw(g_eax, t, now);
        if (t < now) {
            g_ecx = u;
            eax = m16(u + 0x18);
            if (eax == m32(self + 0x28C)) {
                eax = vcall(u, VS_IsDerivedFromClassId, 4, {m32(self + 0x27C)}, regs().set(EAX, m32(self + 0x27C)).set(EDX, m32(u)));
                if (eax & 0xFF)
                    m32(self + 0x280) += 1;
            }
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x000AD960);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000B3350  (edi) constructor of the second marker action (vtable
 * 0x224CDC): as 0xAA010. Returns edi. */
void sub_000B3350(void)
{
    avpe_verify_enter(0x000B3350);
    const uint32_t self = reg(EDI);
    {
        GuestPush s{g_esi};
        gcall_at(0x000B3358, 0x0009F6A0, 0, {}, regs().set(EAX, self));
        m32(self) = 0x00224CDC;
        gcall_at(0x000B3369, 0x00115750, 0, {}, regs().set(EAX, self + 0x270));
        if (!m32(0x0026B410)) {
            uint32_t c = m32(self + 8);
            m32(self + 0x1A8) = 0;
            for (; c; c = m32(c + 0x10)) {
                const uint32_t r = gcall_at(0x000B3397, 0x001474DA, 0, {c, 0, 0x0027E09C, 0x0027ECB8, 0}, regs().set(ESI, c));
                m32(self + 0x340) = r;
                if (r) break;
            }
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x000B3350);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* SpecifyEditable(EditableInfo *&) (eax passes through; ret 4): the base
 * class's fields, then one more: the name CRC, offset, size 4, type byte
 * and type name (0xD6B20); returns the field count. */
static void EditField_b14(uint32_t base, uint32_t name, uint32_t off, uint8_t type, uint32_t tstr)
{
    const uint32_t pp = arg(0);
    uint32_t r;
    {
        GuestPush s{g_ebx, g_esi, g_edi};
        const uint32_t n = gcall(base, 4, {pp}, regs().set(ESI, pp));
        const hand::Crc c = hand::NameCrc(name);
        const uint32_t e = m32(pp);
        m32(e) = c.crc;
        m32(e + 8) = off;
        m16(e + 4) = 4;
        m8(e + 7) = type;
        gcall(0x000D6B20, 4, {tstr}, regs().set(EBX, e).set(EAX, e).set(ECX, e).set(EDX, e).set(ESI, pp).set(EDI, n));
        m32(pp) += 0xC;
        r = n + 1;
    }
    ret(r, 4);
}
/* 0x000ADE60  SpecifyEditable: GTrigger's plus Radius (+0x24C, a
 * float). */
void sub_000ADE60(void)
{
    avpe_verify_enter(0x000ADE60);
    EditField_b14(0x0009F930, 0x0022D2C8, 0x24C, 1, 0x0021637C);
    avpe_verify_exit(0x000ADE60);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000AD9B0  GCreaturesCreatedGoalAction::Process (ecx): when the count
 * (+0x280) changed (+0x284): at the goal (+0x288) completes (GGoalAction
 * Process, done +0x1B1, primary +0x24C -> 0x30601E; al 0); else updates the
 * remaining text (+0x294 from the format +0x274). Then GGoalAction's
 * Process (a tail jump). */
void sub_000AD9B0(void)
{
    avpe_verify_enter(0x000AD9B0);
    const uint32_t self = reg(ECX);
    bool done = false;
    uint32_t eax = (g_eax & ~0xFFu) | m8(self + 0x1B1);
    {
        GuestPush s{g_esi};
        if (!m8(self + 0x1B1)) {
            const uint32_t c = m32(self + 0x280);
            g_ecx = c;
            if (m32(self + 0x284) != c) {
                eax = m32(self + 0x288);
                m32(self + 0x284) = c;
                if (!((int32_t)c < (int32_t)eax)) {
                    m8(self + 0x294) = 0;
                    m8(self + 0x170) = 1;
                    m32(self + 0x1AC) = 0;
                    gcall_at(0x000AD9FA, 0x000A6BF0, 0, {}, regs().set(ECX, self).set(ESI, self));
                    eax = m32(self + 0x24C);
                    m8(self + 0x1B1) = 1;
                    if (eax)
                        m8(0x0030601E) = 1;
                    eax &= ~0xFFu;
                    done = true;
                } else {
                    g_edx = m32(self + 0x274);
                    if (g_edx)
                        eax = gcall_at(0x000ADA30, 0x001476CB, 0, {self + 0x294, g_edx, eax - c}, regs().set(ESI, self));
                }
            }
        }
    }
    if (done) {
        ret(eax, 0);
    } else {
        g_eax = eax;
        g_ecx = self;
        hand::Tail(0x000A6BF0);
    }
    avpe_verify_exit(0x000AD9B0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000ABC00  GLockDoorAction::Init (ecx): the trigger setup (0xA0210,
 * 0x9F8A0, 0x9F810), then the door handle (+0x258) of the world's door
 * (0x2F6AE4 +0xF4 list) with the action's id (+0x254 against +0x1C). */
void handwritten_000ABC00(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000ABC00);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_esi, g_edi};
        m32(self + 0x1A0) = 0;
        gcall_at(0x000ABC15, 0x000A0210, 0, {}, regs().set(EAX, self).set(ESI, self));
        gcall_at(0x000ABC1B, 0x0009F8A0, 4, {self}, regs().set(ESI, self));
        gcall_at(0x000ABC21, 0x0009F810, 4, {self}, regs().set(ESI, self));
        const uint32_t w = m32(0x002F6AE4);
        g_ecx = w;
        const uint32_t n = m32(w + 0xF8);
        eax = 0;
        if ((int32_t)n > 0) {
            GuestPush b{g_ebx};
            const uint32_t id = m32(self + 0x254);
            auto at = [&](uint32_t i) {
                g_edx = m32(w + 0xF8) - 1;
                return ((int32_t)i <= (int32_t)g_edx && (int32_t)i >= 0) ? m32(w + 0xF4) + 4 * i : w + 0x100;
            };
            for (; (int32_t)eax < (int32_t)n; eax++) {
                g_edx = m32(at(eax));
                if (m32(g_edx + 0x1C) == id) {
                    g_edx = m32(m32(at(eax)) + 0x18);
                    m32(self + 0x258) = g_edx;
                }
            }
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x000ABC00);
}
/* 0x000AD450  GSpecialSkullTracker::Process (ecx): finds the skull
 * (+0x110, 0xAD4F0) and, while it is a valid skull (dynamic cast, 0xAD600)
 * follows it (slot 22 with its position) with the marker shown (+0x1F0
 * +0x9C = 255); else forgets it and hides the marker. al 0. */
void sub_000AD450(void)
{
    avpe_verify_enter(0x000AD450);
    const uint32_t self = reg(ECX);
    uint32_t slot, eax;
    {
        GuestPush s{g_ecx, g_ebx, g_esi, g_edi};
        if (!m32(self + 0x110))
            gcall_at(0x000AD468, 0x000AD4F0, 4, {self}, regs().set(ESI, self).set(EBX, 0));
        eax = m32(self + 0x110);
        bool ok = false;
        if (eax) {
            m32(s.saved - 4) = eax;
            const uint32_t o = m32(0x00289E40 + 4 * (eax >> 16));
            const uint32_t sk = gcall_at(0x000AD492, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x00282C6C, 0}, regs().set(ESI, self).set(EBX, 0));
            if (sk) {
                eax = gcall_at(0x000AD4A1, 0x000AD600, 4, {self}, regs().set(EAX, sk).set(ESI, self).set(EBX, 0).set(EDI, sk));
                if (eax & 0xFF) {
                    const uint32_t p = vcall(sk, VS_GetPos, 0, {}, regs().set(EDX, m32(sk)).set(ESI, self).set(EBX, m32(self)).set(EDI, sk));
                    vcall(self, VS_SetPos, 4, {p}, regs().set(EAX, p).set(ESI, self).set(EBX, m32(self)).set(EDI, sk));
                    eax = m32(self + 0x1F0);
                    m32(eax + 0x9C) = 0x437F0000;
                    ok = true;
                }
            }
        }
        if (!ok) {
            m32(self + 0x110) = 0;
            m32(self + 0x134) = 0;
            g_ecx = m32(self + 0x1F0);
            m32(g_ecx + 0x9C) = 0;
        }
        slot = m32(s.saved - 4);
    }
    g_ecx = slot;
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x000AD450);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000AD310  (eax: the object; eax: it) GSpecialSkullTracker's constructor:
 * GPhysical, the vtable 0x227D7C, the marker at +0x120 (0x115750) and, unless
 * loading a save (0x26B410): the owning player's fields from the game
 * (0x2F6990: +0x54C, +0x420), the position pointer (+0x12C = +0x40), the
 * first ancestor (+8, parent links +0x10) that casts to the class at
 * 0x27ECB8 (+0x1F0), and the tracker list head 0x2F6938 (+0x10C the
 * previous head). */
void sub_000AD310(void)
{
    avpe_verify_enter(0x000AD310);
    const uint32_t self = reg(EAX), oEbx = g_ebx, oEdi = g_edi, oEsi = g_esi;
    {
        GuestPush s{g_ebx, g_edi};
        g_edi = self;
        gcall_at(0x000AD319, 0x000D8450, 0, {}, regs().set(EDI, self));
        m32(self) = 0x00227D7C;
        const uint32_t mk = gcall_at(0x000AD32A, 0x00115750, 0, {}, regs().set(EAX, self + 0x120));
        g_ebx = 0;
        g_ecx = m32(0x0026B410);
        if (g_ecx == 0) {
            const uint32_t game = m32(0x002F6990);
            m32(self + 0x110) = 0;
            m32(self + 0x1FC) = 0;
            uint32_t ecx;
            if (game) {
                g_edx = m32(game + 0x54C);
                m32(self + 0x1F8) = g_edx;
                ecx = m32(game + 0x420);
            } else {
                m32(self + 0x1F8) = 0;
                ecx = 0;
            }
            m32(self + 0x1F4) = ecx;
            g_ecx = m32(self + 0x1F8);
            g_edx = self + 0x40;
            m32(self + 0x1D0) = g_ecx;
            m32(self + 0x12C) = g_edx;
            {
                GuestPush s2{g_esi};
                m32(mk + 0x14) = 0;
                for (uint32_t o = m32(self + 8); o; o = m32(o + 0x10)) {
                    g_esi = o;
                    const uint32_t r = gcall_at(0x000AD3A4, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x0027ECB8, 0}, regs().set(EBX, 0));
                    m32(self + 0x1F0) = r;
                    if (r) break;
                }
                const uint32_t prev = m32(0x002F6938);
                m32(0x002F6938) = self;
                if (prev)
                    m32(self + 0x10C) = prev;
            }
        }
    }
    g_ebx = oEbx; g_edi = oEdi; g_esi = oEsi;
    ret(self, 0);
    avpe_verify_exit(0x000AD310);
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
/* 0x000B3B00  DoAction__20GXMarkerSearchActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000B3B00(void)
{
    avpe_verify_enter(0x000B3B00);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, esi);
    esi = ecx;
    fp_push(MEMF(esi + 0x25C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000B3B8D; /* jp: parity */

    eax = MEM32(esi + 0x354);
    if (eax == 0) goto loc_000B3B8D; /* je: equal / zero */

    fp_push(MEMF(0x2F689C)); /* fld float */
    edx = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x24C)); /* fadd dword ptr [esi + 0x24c] */
    edx = ~edx;
    MEM32(0x289E04) = 0;
    MEMF(esi + 0x25C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x27CF60);
    MEM32(0x289E08) = ecx;
    MEM32(0x289E00) = 5;
    MEM16(0x289DF8) = 1;
    if (edx == 0) goto loc_000B3B72; /* je: equal / zero */

    MEM32(0x289E00) = 7;
    MEM32(0x289DFC) = eax;

loc_000B3B72: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B3B77u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax == 0) goto loc_000B3B8D; /* je: equal / zero */

loc_000B3B7B: ;
    eax = MEM32(eax + 0x18);
    MEM32(esi + 0x260) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B3B89u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax != 0) goto loc_000B3B7B; /* jne: not equal / not zero */

loc_000B3B8D: ;
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000B3B00); return; } /* ret */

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
/* 0x000AC2E0  DoAction__19GChangePlayerActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AC2E0(void)
{
    avpe_verify_enter(0x000AC2E0);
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

    esp = esp - 0x10;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x274);
    ebx = 0; /* xor self */
    if (eax == ebx) goto loc_000AC355; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    MEM32(esp + 0x14) = eax;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AC314u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == ebx) goto loc_000AC456; /* je: equal / zero */

    edx = MEM32(esi);
    eax = 0; /* xor self */
    MEM32(esi + 0xDC) = ebx;
    SET_LO16(eax, MEM16(edi + 0x264));
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x24); PUSH32(esp, 0x000AC338u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AC335u); } /* indirect call */
    }

    eax = MEM32(esi + 0x18);
    ecx = MEM32(esi + 0xEC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000AC347u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AC344u); } /* indirect call */
    }

    MEM8(edi + 0x1B1) = 1;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000AC2E0); return; } /* ret */

loc_000AC355: ;
    eax = MEM32(0x27CF60);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = MEM32(edi + 0x26C);
    MEM32(0x289E08) = eax;
    MEM32(0x289E04) = ebx;
    MEM32(0x289E00) = ebx;
    PUSH32(esp, 0x000AC377u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax == ebx) goto loc_000AC455; /* je: equal / zero */

loc_000AC380: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AC392u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == ebx) goto loc_000AC448; /* je: equal / zero */

    ecx = ZX16(MEM16(esi + 0x18));
    if (ecx != MEM32(edi + 0x268)) goto loc_000AC448; /* jne: not equal / not zero */

    if (ebp == ebx) goto loc_000AC3C3; /* je: equal / zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x000AC3BBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AC3B8u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000AC448; /* je: equal / zero */

loc_000AC3C3: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000AC3CAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AC3C7u); } /* indirect call */
    }

    fp_push(MEMF(edi + 0x24C)); /* fld float */
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x14) = ecx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x18) = edx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000AC448; /* jp: parity */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x258)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x258] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000AC448; /* jp: parity */

    fp_push(MEMF(edi + 0x250)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000AC448; /* jp: parity */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x25C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x25c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000AC448; /* jp: parity */

    edx = MEM32(esi);
    eax = 0; /* xor self */
    MEM32(esi + 0xDC) = ebx;
    SET_LO16(eax, MEM16(edi + 0x264));
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x24); PUSH32(esp, 0x000AC439u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AC436u); } /* indirect call */
    }

    eax = MEM32(esi + 0x18);
    ecx = MEM32(esi + 0xEC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000AC448u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AC445u); } /* indirect call */
    }

loc_000AC448: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AC44Du); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax != ebx) goto loc_000AC380; /* jne: not equal / not zero */

loc_000AC455: ;
    POP32(esp, ebp);

loc_000AC456: ;
    MEM8(edi + 0x1B1) = 1;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000AC2E0); return; } /* ret */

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
/* 0x000B38A0  Process__20GXMarkerSearchActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000B38A0(void)
{
    avpe_verify_enter(0x000B38A0);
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
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(eax, MEM8(esi + 0x179));
    PUSH32(esp, edi);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B38C2; /* jne: not equal / not zero */

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x000B38BBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B38B5u); } /* indirect call */
    }

    MEM8(esi + 0x179) = 1;

loc_000B38C2: ;
    ecx = esi;
    PUSH32(esp, 0x000B38C9u); RECOMP_ABI_CALL(0x000A5B80u, lfn(0x000A5B80u)); /* Process__7GActionFv */

    SET_LO8(eax, MEM8(esi + 0x15C));
    SET_LO8(ebx, 0); /* xor self */
    MEM8(esp + 0x13) = LO8(ebx);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000B39DD; /* je: equal / zero */

    SET_LO8(eax, MEM8(esi + 0x1B0));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000B39DD; /* je: equal / zero */

    fp_push(MEMF(esi + 0x25C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000B3943; /* jnp: not parity */

    fp_push(MEMF(esi + 0x24C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000B3943; /* jnp: not parity */

    fp_push(MEMF(esi + 0x25C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000B3943; /* jp: parity */

    eax = 0; /* xor self */
    MEM32(esi + 0x284) = eax;
    POP32(esp, edi);
    MEM32(esi + 0x264) = eax;
    MEM8(esi + 0x1B1) = 1;
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 4; { avpe_verify_exit(0x000B38A0); return; } /* ret */

loc_000B3943: ;
    ecx = MEM32(esi + 0x260);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x28) = ecx;
    PUSH32(esp, 0x000B396Du); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = eax;
    esp = esp + 0x14;
    if (edi == 0) goto loc_000B39B4; /* je: equal / zero */

    SET_LO8(eax, MEM8(edi + 0x26A));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B3A0C; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(edi + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B3A0C; /* jne: not equal / not zero */

    eax = MEM32(edi);
    ebx = MEM32(esi);
    ecx = edi;
    ebp = esi + 0x358;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000B399Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B399Au); } /* indirect call */
    }

    edx = eax;
    ecx = ebp;
    eax = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B39AAu); RECOMP_ICALL_SAFE(0x0002AC70u, _icall_esp); /* manual call 0x0002AC70 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(ebx + 0x58); PUSH32(esp, 0x000B39B0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B39ADu); } /* indirect call */
    }

    SET_LO8(ebx, MEM8(esp + 0x13));

loc_000B39B4: ;
    fp_push(MEMF(esi + 0x25C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000B39C9; /* jnp: not parity */

    SET_LO8(ebx, 1);

loc_000B39C9: ;
    if (edi == 0) goto loc_000B39DD; /* je: equal / zero */

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xB4); PUSH32(esp, 0x000B39D7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B39D1u); } /* indirect call */
    }

    if (eax == 0) goto loc_000B39DD; /* je: equal / zero */

    SET_LO8(ebx, 0); /* xor self */

loc_000B39DD: ;
    ebp = 0; /* xor self */
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000B3A59; /* je: equal / zero */

    ecx = MEM32(0x2F6990);
    eax = MEM32(esi + 0x268);
    if (ecx == 0) goto loc_000B3A27; /* je: equal / zero */

    if ((int32_t)eax >= (int32_t)0x4B) goto loc_000B3A27; /* jge: greater or equal (signed >=) */

    if ((int32_t)eax < 0) goto loc_000B3A27; /* jl: less (signed <) */

    edx = MEM32(ecx + eax * 4 + 0x45C);
    ebp = MEM32(ecx + eax * 4 + 0x330);
    goto loc_000B3A2B;

loc_000B3A0C: ;
    POP32(esp, edi);
    MEM8(esi + 0x1B1) = 1;
    MEM32(esi + 0x264) = 0;
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 4; { avpe_verify_exit(0x000B38A0); return; } /* ret */

loc_000B3A27: ;
    edx = 0; /* xor self */
    ebp = 0; /* xor self */

loc_000B3A2B: ;
    eax = MEM32(esi + 0x34C);
    if (eax == 0) goto loc_000B3A47; /* je: equal / zero */

    eax = MEM32(esi + 0x340);
    MEM32(eax + 0x9C) = 0x437F0000;
    goto loc_000B3A6D;

loc_000B3A47: ;
    ecx = MEM32(esi + 0x340);
    MEM32(ecx + 0x9C) = 0;
    goto loc_000B3A6D;

loc_000B3A59: ;
    edx = MEM32(esi + 0x340);
    MEM32(edx + 0x9C) = 0;
    edx = MEM32(esp + 0x14);

loc_000B3A6D: ;
    if (MEM32(esi + 0x284) == ebp) goto loc_000B3AE7; /* je: equal / zero */

    edi = esi + 0x270;
    eax = ebp;
    MEM32(esi + 0x320) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B3A88u); RECOMP_ICALL_SAFE(0x00115820u, _icall_esp); /* SetStyle__13MiniMapMarkerFP11ParticleDef */ /* manual call 0x00115820 */
    }

    if (ebp == 0) goto loc_000B3AE7; /* je: equal / zero */

    fp_push(MEMF(esi + 0x250)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000B3AE7; /* jne: not equal / not zero */

    eax = MEM32(0x2F67F8);
    if (eax == 0) goto loc_000B3AE7; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000B3AAFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B3AACu); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    ebx = MEM32(0x2F67F8);
    MEM32(esp + 0x18) = ecx;
    ecx = MEM32(esi + 0x258);
    MEM32(esp + 0x1C) = edx;
    edx = MEM32(esi + 0x254);
    PUSH32(esp, ecx);
    MEM32(esp + 0x24) = eax;
    eax = MEM32(esi + 0x250);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = esp + 0x24;
    PUSH32(esp, 0x000B3AE7u); RECOMP_ABI_CALL(0x000EC310u, lfn(0x000EC310u)); /* PlotFOWEx__11GFOWManagerFfR7CVectorfi */

loc_000B3AE7: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 4; { avpe_verify_exit(0x000B38A0); return; } /* ret */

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
/* 0x000AB650  Init__25GSpecialMarkerSuperActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AB650(void)
{
    avpe_verify_enter(0x000AB650);

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    eax = esi;
    PUSH32(esp, 0x000AB65Bu); RECOMP_ICALL_SAFE(0x000A0210u, _icall_esp); /* manual call 0x000A0210 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000AB661u); RECOMP_ICALL_SAFE(0x0009F8A0u, _icall_esp); /* manual call 0x0009F8A0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000AB667u); RECOMP_ICALL_SAFE(0x0009F810u, _icall_esp); /* manual call 0x0009F810 */
    }

    PUSH32(esp, esi);
    MEM32(esi + 0x24C) = 0;
    PUSH32(esp, 0x000AB677u); RECOMP_ABI_CALL(0x000ABA40u, lfn(0x000ABA40u)); /* call 0x000ABA40 */

    eax = MEM32(0x2F6990);
    if (eax == 0) goto loc_000AB68E; /* je: equal / zero */

    ecx = MEM32(eax + 0x54C);
    eax = MEM32(eax + 0x420);
    goto loc_000AB692;

loc_000AB68E: ;
    ecx = 0; /* xor self */
    eax = 0; /* xor self */

loc_000AB692: ;
    MEM32(esi + 0x310) = ecx;
    ecx = esi + 0x40;
    edi = esi + 0x260;
    MEM32(esi + 0x26C) = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AB6ACu); RECOMP_ICALL_SAFE(0x00115820u, _icall_esp); /* SetStyle__13MiniMapMarkerFP11ParticleDef */ /* manual call 0x00115820 */
    }

    edi = MEM32(esi + 8);
    if (edi == 0) goto loc_000AB6DB; /* je: equal / zero */

loc_000AB6B3: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x27ECB8);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000AB6C7u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    MEM32(esi + 0x330) = eax;
    if (eax != 0) goto loc_000AB6DB; /* jne: not equal / not zero */

    edi = MEM32(edi + 0x10);
    if (edi != 0) goto loc_000AB6B3; /* jne: not equal / not zero */

loc_000AB6DB: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000AB650); return; } /* ret */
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
/* 0x000AB6E0  Process__25GSpecialMarkerSuperActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AB6E0(void)
{
    avpe_verify_enter(0x000AB6E0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(eax, MEM8(esi + 0x179));
    PUSH32(esp, edi);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000AB6FE; /* jne: not equal / not zero */

    eax = MEM32(esi);
    MEM8(esi + 0x179) = 1;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x000AB6FEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB6F8u); } /* indirect call */
    }

loc_000AB6FE: ;
    edi = esi;
    PUSH32(esp, 0x000AB705u); RECOMP_ABI_CALL(0x000AB8B0u, lfn(0x000AB8B0u)); /* call 0x000AB8B0 */

    fp_push(MEMF(0x2F689C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x1AC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esi + 0x1ac] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000AB720; /* jp: parity */

    POP32(esp, edi);
    fp_pop(); /* fstp st(0) */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000AB6E0); return; } /* ret */

loc_000AB720: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x1A8)); /* fadd dword ptr [esi + 0x1a8] */
    SET_LO8(eax, MEM8(esi + 0x254));
    MEMF(esi + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000AB73C; /* je: equal / zero */

    PUSH32(esp, esi);
    PUSH32(esp, 0x000AB73Cu); RECOMP_ABI_CALL(0x000ABA40u, lfn(0x000ABA40u)); /* call 0x000ABA40 */

loc_000AB73C: ;
    ecx = MEM32(esi + 0x250);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x1C) = ecx;
    PUSH32(esp, 0x000AB766u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_000AB7D0; /* je: equal / zero */

    SET_LO8(ecx, MEM8(eax + 0x26D));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000AB791; /* je: equal / zero */

    edx = MEM32(eax + 0x8BC);
    if (MEM32(edx) != 0) goto loc_000AB78D; /* jne: not equal / not zero */

    PUSH32(esp, 0x000AB787u); RECOMP_ABI_CALL(0x000AB800u, lfn(0x000AB800u)); /* call 0x000AB800 */

    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000AB6E0); return; } /* ret */

loc_000AB78D: ;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000AB79B; /* jne: not equal / not zero */

loc_000AB791: ;
    SET_LO8(ecx, MEM8(eax + 0x26A));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000AB7D0; /* je: equal / zero */

loc_000AB79B: ;
    if (((MEM16(eax + 0x24C) & 0xFFFFu)) == ((1 & 0xFFFFu))) goto loc_000AB7BB; /* je: equal / zero */

    PUSH32(esp, esi);
    MEM32(eax + 0x278) = 0;
    PUSH32(esp, 0x000AB7B5u); RECOMP_ABI_CALL(0x000ABA40u, lfn(0x000ABA40u)); /* call 0x000ABA40 */

    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000AB6E0); return; } /* ret */

loc_000AB7BB: ;
    ecx = MEM32(eax + 0x8BC);
    if (MEM32(ecx) == 0) goto loc_000AB7D0; /* je: equal / zero */

    SET_LO8(ecx, MEM8(eax + 0x271));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000AB7ED; /* jne: not equal / not zero */

loc_000AB7D0: ;
    edx = MEM32(0x2F6AE4);
    eax = MEM32(edx + 0x78);
    eax = MEM32(eax + 0x498);
    if (MEM32(esi + 0x24C) == eax) goto loc_000AB7F3; /* je: equal / zero */

    MEM32(esi + 0x24C) = eax;

loc_000AB7ED: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000AB7F3u); RECOMP_ABI_CALL(0x000ABA40u, lfn(0x000ABA40u)); /* call 0x000ABA40 */

loc_000AB7F3: ;
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000AB6E0); return; } /* ret */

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
/* 0x000AB800  TrackSpecialSkull__25GSpecialMarkerSuperActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AB800(void)
{
    avpe_verify_enter(0x000AB800);

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23562C; /* "GSkull" */
    SET_LO8(ecx, 0x47);

loc_000AB810: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000AB810; /* jne: not equal / not zero */

    edx = MEM32(0x27CF60);
    ecx = eax;
    ecx = ~ecx;
    MEM32(0x289E08) = edx;
    MEM32(0x289E04) = 0;
    MEM32(0x289E00) = 4;
    if (ecx == 0) goto loc_000AB863; /* je: equal / zero */

    MEM32(0x289E00) = 6;
    MEM32(0x289DFC) = eax;

loc_000AB863: ;
    MEM32(esi + 0x250) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AB872u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax == 0) goto loc_000AB890; /* je: equal / zero */

loc_000AB876: ;
    if (((MEM16(eax + 0x18) & 0xFFFFu)) != ((1 & 0xFFFFu))) goto loc_000AB887; /* jne: not equal / not zero */

    ecx = MEM32(eax + 0x320);
    if (ecx != 0) goto loc_000AB89B; /* jne: not equal / not zero */

loc_000AB887: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AB88Cu); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax != 0) goto loc_000AB876; /* jne: not equal / not zero */

loc_000AB890: ;
    MEM32(esi + 0x250) = 0;
    esp += 4; { avpe_verify_exit(0x000AB800); return; } /* ret */

loc_000AB89B: ;
    edx = MEM32(eax + 0x18);
    MEM32(esi + 0x250) = edx;
    esp += 4; { avpe_verify_exit(0x000AB800); return; } /* ret */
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
/* 0x000AB8B0  XMarkTarget__25GSpecialMarkerSuperActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AB8B0(void)
{
    avpe_verify_enter(0x000AB8B0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    ecx = MEM32(edi + 0x250);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    if (ecx == ebx) goto loc_000AB9BE; /* je: equal / zero */

    fp_push(MEMF(0x306020)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000AB9BE; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, 0x27E72C);
    eax = ecx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    MEM32(esp + 0x1C) = ecx;
    PUSH32(esp, 0x000AB8FCu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi != ebx) goto loc_000AB923; /* jne: not equal / not zero */

    eax = edi;
    PUSH32(esp, 0x000AB90Cu); RECOMP_ABI_CALL(0x000AB9D0u, lfn(0x000AB9D0u)); /* call 0x000AB9D0 */

    esi = eax;
    if (esi != ebx) goto loc_000AB923; /* jne: not equal / not zero */

    POP32(esp, esi);
    MEM32(edi + 0x250) = ebx;
    MEM8(edi + 0x254) = 1;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000AB8B0); return; } /* ret */

loc_000AB923: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000AB935u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    ecx = eax;
    esp = esp + 0x14;
    if (ecx == ebx) goto loc_000AB99B; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x44C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000AB97C; /* jnp: not parity */

    fp_push(MEMF(ecx + 0x41C)); /* fld float */
    ecx = MEM32(edi + 0x330);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F88)); /* fmul dword ptr [0x251f88] */
    MEMF(ecx + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esi);
    ebx = MEM32(edi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000AB972u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB96Fu); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(ebx + 0x58); PUSH32(esp, 0x000AB978u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB975u); } /* indirect call */
    }

    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000AB8B0); return; } /* ret */

loc_000AB97C: ;
    edx = MEM32(edi + 0x330);
    MEM32(edx + 0x9C) = ebx;
    edx = MEM32(esi);
    ebx = MEM32(edi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000AB991u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB98Eu); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(ebx + 0x58); PUSH32(esp, 0x000AB997u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB994u); } /* indirect call */
    }

    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000AB8B0); return; } /* ret */

loc_000AB99B: ;
    eax = MEM32(edi + 0x330);
    MEM32(eax + 0x9C) = 0x437F0000;
    edx = MEM32(esi);
    ebx = MEM32(edi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000AB9B4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB9B1u); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(ebx + 0x58); PUSH32(esp, 0x000AB9BAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB9B7u); } /* indirect call */
    }

    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000AB8B0); return; } /* ret */

loc_000AB9BE: ;
    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x304EDC);
    ecx = edi;
    { uint32_t _icall_target = MEM32(eax + 0x58); PUSH32(esp, 0x000AB9CAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB9C7u); } /* indirect call */
    }

    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000AB8B0); return; } /* ret */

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
/* 0x000ABA40  FindNewTarget__25GSpecialMarkerSuperActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000ABA40(void)
{
    avpe_verify_enter(0x000ABA40);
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

    PUSH32(esp, ecx);
    eax = MEM32(0x27CF60);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    MEM32(0x289E08) = eax;
    MEM32(0x289E04) = 0;
    MEM32(0x289E00) = 0;
    PUSH32(esp, 0x000ABA66u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    ebp = eax;
    ebp = ebp & 7;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000ABA70u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax == 0) goto loc_000ABB22; /* je: equal / zero */

    goto loc_000ABA80;

loc_000ABA80: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000ABA94u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == 0) goto loc_000ABB15; /* je: equal / zero */

    edx = MEM32(esi);
    eax = esp + 8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x000ABAACu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000ABAA6u); } /* indirect call */
    }

    if (eax == 0) goto loc_000ABB15; /* je: equal / zero */

    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000ABB15; /* jnp: not parity */

    SET_LO8(eax, MEM8(esi + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000ABB15; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esi + 0x26A));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000ABB15; /* jne: not equal / not zero */

    if (((MEM16(esi + 0x18) & 0xFFFFu)) == ((1 & 0xFFFFu))) goto loc_000ABB15; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0x2821C4);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000ABAF0u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax != 0) goto loc_000ABB10; /* jne: not equal / not zero */

    PUSH32(esp, eax);
    PUSH32(esp, 0x2827B4);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000ABB09u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_000ABB15; /* je: equal / zero */

loc_000ABB10: ;
    if (ebp == 0) goto loc_000ABB33; /* je: equal / zero */

    ebp--;

loc_000ABB15: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000ABB1Au); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax != 0) goto loc_000ABA80; /* jne: not equal / not zero */

loc_000ABB22: ;
    ecx = MEM32(esp + 0x10);
    POP32(esp, esi);
    MEM8(ecx + 0x254) = 1;
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000ABA40); return; } /* ret 4 */

loc_000ABB33: ;
    eax = MEM32(esi + 0x18);
    ecx = MEM32(esp + 0x10);
    MEM32(ecx + 0x250) = eax;
    MEM32(esi + 0x8AC) = 1;
    MEM32(esi + 0x278) = 1;
    POP32(esp, esi);
    MEM8(ecx + 0x254) = 0;
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000ABA40); return; } /* ret 4 */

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
/* 0x000AC5D0  DoAction__13GRewardActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AC5D0(void)
{
    avpe_verify_enter(0x000AC5D0);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x250);
    if (eax != 0) goto loc_000AC5E7; /* jne: not equal / not zero */

    MEM32(esi + 0x250) = 1;

loc_000AC5E7: ;
    SET_LO16(eax, MEM16(esi + 0x250));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_000AC644; /* jae: above or equal (unsigned >=) */

    ecx = MEM32(0x2F6AE4);
    eax = ZX16(LO16(eax));
    eax = MEM32(ecx + eax * 4 + 0x74);
    if (eax == 0) goto loc_000AC644; /* je: equal / zero */

    _fa = (uint32_t)(MEM16(eax + 0x18)) & 0xFFFFu; _fb = (uint32_t)(1) & 0xFFFFu;
    fp_push(MEMF(esi + 0x24C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x190)); /* fadd dword ptr [eax + 0x190] */
    MEMF(eax + 0x190) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_NE(_fa, _fb)) goto loc_000AC63D; /* jne: not equal / not zero */

    ecx = MEM32(0x2F690C);
    if (ecx == 0) goto loc_000AC63D; /* je: equal / zero */

    eax = MEM32(0x2F68E8);
    eax = ZX8(MEM8(eax + 0x2A4));
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x000AC63Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AC637u); } /* indirect call */
    }

loc_000AC63D: ;
    MEM8(esi + 0x1B1) = 1;

loc_000AC644: ;
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000AC5D0); return; } /* ret */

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
/* 0x000ACA90  DoAction__11GMoveActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000ACA90(void)
{
    avpe_verify_enter(0x000ACA90);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    fp_push(MEMF(0x2F689C)); /* fld float */
    esp = esp - 0x8C;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    ebp = ecx;
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000ACD20; /* jnp: not parity */

    ecx = MEM32(ebp + 0x24C);
    edi = MEM32(0x2CC2F8);
    eax = esp + 0x2C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0xDC6E0);
    ebx = 0; /* xor self */
    PUSH32(esp, ecx);
    edx = ebp + 0x40;
    PUSH32(esp, edx);
    eax = esp + 0x28;
    PUSH32(esp, eax);
    MEM32(esp + 0x2C) = ebx;
    MEM32(esp + 0x34) = ebx;
    MEM32(esp + 0x30) = ebx;
    MEM32(esp + 0x38) = ebx;
    MEM16(esp + 0x40) = LO16(ebx);
    MEM32(esp + 0x44) = 4;
    MEM32(esp + 0x48) = ebx;
    MEM32(esp + 0x4C) = ebx;
    PUSH32(esp, 0x000ACAFFu); RECOMP_ICALL_SAFE(0x000DD2B0u, _icall_esp); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */ /* manual call 0x000DD2B0 */
    }

    eax = ebp + 0x250;
    edx = eax;
    esi = MEM32(edx);
    MEM32(esp + 0x4C) = esi;
    esi = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    SET_LO8(ecx, 5);
    MEM8(esp + 0x44) = LO8(ecx);
    MEM32(esp + 0x54) = edx;
    edx = MEM32(eax + 4);
    MEM8(esp + 0x74) = LO8(ecx);
    ecx = MEM32(eax);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x84) = eax;
    _fa = (uint32_t)(MEM32(ebp + 0x264)); _fb = (uint32_t)(ebx);
    MEM32(esp + 0x3C) = 0x60039;
    MEM32(esp + 0x40) = ebx;
    MEM32(esp + 0x50) = esi;
    MEM32(esp + 0x48) = ebx;
    MEM32(esp + 0x58) = ebx;
    MEM32(esp + 0x5C) = ebx;
    MEM32(esp + 0x64) = ebx;
    MEM8(esp + 0x60) = LO8(ebx);
    MEM8(esp + 0x68) = LO8(ebx);
    MEM32(esp + 0x6C) = 0x6007C;
    MEM32(esp + 0x70) = ebx;
    MEM32(esp + 0x7C) = ecx;
    MEM32(esp + 0x80) = edx;
    MEM32(esp + 0x78) = ebx;
    MEM32(esp + 0x88) = ebx;
    MEM32(esp + 0x8C) = ebx;
    MEM32(esp + 0x94) = ebx;
    MEM8(esp + 0x90) = LO8(ebx);
    MEM8(esp + 0x98) = LO8(ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_000ACBA8; /* je: equal / zero */

    edi = esp + 0x3C;
    MEM32(esp + 0x10) = edi;
    goto loc_000ACBB2;

loc_000ACBA8: ;
    ecx = esp + 0x6C;
    MEM32(esp + 0x10) = ecx;
    edi = ecx;

loc_000ACBB2: ;
    eax = MEM32(ebp + 0x26C);
    if (eax == ebx) goto loc_000ACC16; /* je: equal / zero */

    PUSH32(esp, ebx);
    edx = eax;
    PUSH32(esp, 0x2821DC);
    edx = edx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000ACBDEu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == ebx) goto loc_000ACD02; /* je: equal / zero */

    if (((MEM8(eax + 0x26D) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000ACD02; /* jne: not equal / not zero */

    if (((MEM8(eax + 0x26A) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000ACD02; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0x26C);
    esi = eax;
    MEM32(edi + 4) = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000ACC11u); RECOMP_ICALL_SAFE(0x000191E0u, _icall_esp); /* manual call 0x000191E0 */
    }

    goto loc_000ACD02;

loc_000ACC16: ;
    eax = MEM32(esp + 0x1C);
    edi = 0; /* xor self */
    if ((int32_t)eax <= (int32_t)ebx) goto loc_000ACD02; /* jle: less or equal (signed <=) */

    edx = MEM32(esp + 0x18);
    MEM32(esp + 0x14) = edx;

loc_000ACC30: ;
    eax = MEM32(esp + 0x1C);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_000ACC41; /* jg: greater (signed >) */

    eax = MEM32(esp + 0x14);
    if ((int32_t)edi >= (int32_t)ebx) goto loc_000ACC45; /* jge: greater or equal (signed >=) */

loc_000ACC41: ;
    eax = esp + 0x24;

loc_000ACC45: ;
    eax = MEM32(eax);
    PUSH32(esp, ebx);
    ecx = eax;
    PUSH32(esp, 0x2821DC);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x34) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000ACC69u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == ebx) goto loc_000ACCEA; /* je: equal / zero */

    edx = ZX16(MEM16(esi + 0x18));
    if (edx != MEM32(ebp + 0x25C)) goto loc_000ACCEA; /* jne: not equal / not zero */

    if (((MEM8(esi + 0x26D) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000ACCEA; /* jne: not equal / not zero */

    if (((MEM8(esi + 0x26A) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000ACCEA; /* jne: not equal / not zero */

    if (MEM32(esi + 0xA90) == ebx) goto loc_000ACCEA; /* je: equal / zero */

    eax = MEM32(esp + 0x1C);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_000ACCA7; /* jg: greater (signed >) */

    eax = MEM32(esp + 0x14);
    if ((int32_t)edi >= (int32_t)ebx) goto loc_000ACCAB; /* jge: greater or equal (signed >=) */

loc_000ACCA7: ;
    eax = esp + 0x24;

loc_000ACCAB: ;
    ecx = MEM32(eax);
    eax = MEM32(esp + 0x10);
    MEM32(eax + 4) = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x000ACCBCu); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    if (MEM32(ebp + 0x260) == ebx) goto loc_000ACCEA; /* je: equal / zero */

    eax = MEM32(esi + 0x18);
    MEM32(esi + 0xA90) = ebx;
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_000ACCE1; /* jae: above or equal (unsigned >=) */

    edx = ZX16(LO16(eax));
    eax = MEM32(0x2F6AE4);
    edx = MEM32(eax + edx * 4 + 0x74);
    goto loc_000ACCE3;

loc_000ACCE1: ;
    edx = 0; /* xor self */

loc_000ACCE3: ;
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000ACCEAu); RECOMP_ICALL_SAFE(0x0005ED30u, _icall_esp); /* manual call 0x0005ED30 */
    }

loc_000ACCEA: ;
    ecx = MEM32(esp + 0x14);
    eax = MEM32(esp + 0x1C);
    edi++;
    ecx = ecx + 4;
    MEM32(esp + 0x14) = ecx;
    if ((int32_t)edi < (int32_t)eax) goto loc_000ACC30; /* jl: less (signed <) */

loc_000ACD02: ;
    eax = MEM32(esp + 0x18);
    MEM8(ebp + 0x1B1) = 1;
    if (eax == ebx) goto loc_000ACD20; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000ACD20; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000ACD20: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x8C;
    esp += 4; { avpe_verify_exit(0x000ACA90); return; } /* ret */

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
/* 0x000ACF90  DoAction__15GDropShipActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000ACF90(void)
{
    avpe_verify_enter(0x000ACF90);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x250);
    PUSH32(esp, 0);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000ACFC0u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    PUSH32(esp, 0);
    PUSH32(esp, 0x2843C0);
    PUSH32(esp, 0x2821F4);
    esi = eax;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000ACFD6u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x28;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    ebp = eax;
    eax = MEM32(edi + 0x254);
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    if (eax == 0) goto loc_000ACFF4; /* je: equal / zero */

    PUSH32(esp, 0x1D);
    goto loc_000ACFF6;

loc_000ACFF4: ;
    PUSH32(esp, 0x1E);

loc_000ACFF6: ;
    eax = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000ACFFDu); RECOMP_ICALL_SAFE(0x000D99F0u, _icall_esp); /* ApplyAnim__11GAnimatableFiPifbbb */ /* manual call 0x000D99F0 */
    }

    if (ebp == 0) goto loc_000AD04A; /* je: equal / zero */

    MEM32(ebp + 0xD7C) = 0xBF800000u;
    eax = MEM32(edi + 0x254);
    if (eax == 0) goto loc_000AD023; /* je: equal / zero */

    esi = ebp + 0x70;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AD01Du); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

    MEM8(ebp + 0x65) = 0;
    goto loc_000AD02A;

loc_000AD023: ;
    MEM8(ebp + 0x26F) = 0;

loc_000AD02A: ;
    eax = MEM32(edi + 0x258);
    if (eax == 0) goto loc_000AD04A; /* je: equal / zero */

    eax = 1;
    MEM32(ebp + 0xD70) = eax;
    MEM8(edi + 0x1B1) = LO8(eax);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000ACF90); return; } /* ret */

loc_000AD04A: ;
    MEM8(edi + 0x1B1) = 1;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000ACF90); return; } /* ret */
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
/* 0x000AD1C0  DoAction__15GWaypointActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AD1C0(void)
{
    avpe_verify_enter(0x000AD1C0);

    PUSH32(esp, esi);
    esi = ecx;
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    MEM32(esi + 0x254) = 0;
    edx = 0x249FAC; /* "GWaypointManager" */
    SET_LO8(ecx, 0x47);

loc_000AD1E0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000AD1E0; /* jne: not equal / not zero */

    edx = MEM32(0x27CF60);
    ecx = eax;
    ecx = ~ecx;
    MEM32(0x289E08) = edx;
    MEM32(0x289E04) = 0;
    MEM32(0x289E00) = 4;
    if (ecx == 0) goto loc_000AD233; /* je: equal / zero */

    MEM32(0x289E00) = 6;
    MEM32(0x289DFC) = eax;

loc_000AD233: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AD238u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    MEM32(esi + 0x254) = eax;
    if (eax == 0) goto loc_000AD265; /* je: equal / zero */

loc_000AD242: ;
    edx = MEM32(esi + 0x254);
    eax = MEM32(edx + 0x114);
    if (eax == MEM32(esi + 0x250)) goto loc_000AD265; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AD25Bu); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    MEM32(esi + 0x254) = eax;
    if (eax != 0) goto loc_000AD242; /* jne: not equal / not zero */

loc_000AD265: ;
    eax = MEM32(esi + 0x254);
    if (eax == 0) goto loc_000AD27B; /* je: equal / zero */

    ecx = MEM32(esi + 0x24C);
    MEM32(eax + 0x1AC) = ecx;

loc_000AD27B: ;
    MEM8(esi + 0x1B1) = 1;
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000AD1C0); return; } /* ret */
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
/* 0x000AD4F0  FindSpecialSkull__20GSpecialSkullTrackerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AD4F0(void)
{
    avpe_verify_enter(0x000AD4F0);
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

    fp_push(MEMF(0x2F689C)); /* fld float */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x1FC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ebp + 0x1fc] */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000AD5F4; /* jnp: not parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    ecx = 0; /* xor self */
    edx = 0x23562C; /* "GSkull" */
    eax = 0xFFFFFFFFu;
    MEMF(ebp + 0x1FC) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(ecx, 0x47);
    goto loc_000AD530;

loc_000AD530: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000AD530; /* jne: not equal / not zero */

    edx = MEM32(0x27CF60);
    ecx = eax;
    ecx = ~ecx;
    MEM32(0x289E08) = edx;
    MEM32(0x289E04) = 0;
    MEM32(0x289E00) = 5;
    MEM16(0x289DF8) = 1;
    if (ecx == 0) goto loc_000AD58C; /* je: equal / zero */

    MEM32(0x289E00) = 7;
    MEM32(0x289DFC) = eax;

loc_000AD58C: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AD591u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax == 0) goto loc_000AD5F6; /* je: equal / zero */

    esi = MEM32(0x2F6938);
    goto loc_000AD5A0;

loc_000AD5A0: ;
    ecx = MEM32(eax + 0x324);
    if (ecx == 0) goto loc_000AD5E5; /* je: equal / zero */

    edx = MEM32(eax + 0x18);
    ecx = esi;
    if (ecx == 0) goto loc_000AD5C5; /* je: equal / zero */

loc_000AD5B3: ;
    if (MEM32(ecx + 0x110) == edx) goto loc_000AD5E5; /* je: equal / zero */

    ecx = MEM32(ecx + 0x10C);
    if (ecx != 0) goto loc_000AD5B3; /* jne: not equal / not zero */

loc_000AD5C5: ;
    eax = MEM32(eax + 0x18);
    MEM32(ebp + 0x110) = eax;
    eax = MEM32(ebp + 0x1F4);
    edi = ebp + 0x120;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AD5DFu); RECOMP_ICALL_SAFE(0x00115820u, _icall_esp); /* SetStyle__13MiniMapMarkerFP11ParticleDef */ /* manual call 0x00115820 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000AD4F0); return; } /* ret 4 */

loc_000AD5E5: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AD5EAu); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax != 0) goto loc_000AD5A0; /* jne: not equal / not zero */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000AD4F0); return; } /* ret 4 */

loc_000AD5F4: ;
    fp_pop(); /* fstp st(0) */

loc_000AD5F6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000AD4F0); return; } /* ret 4 */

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
/* 0x000ADBE0  DoAction__21GTogglePlayerAIActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000ADBE0(void)
{
    avpe_verify_enter(0x000ADBE0);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    eax = MEM32(ecx + 0x24C);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    MEM8(0x2F6B14) = LO8(eax);
    MEM8(ecx + 0x1B1) = 1;
    esp += 4; { avpe_verify_exit(0x000ADBE0); return; } /* ret */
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
/* 0x000ADED0  DoAction__21GTurnOnCloakingActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000ADED0(void)
{
    avpe_verify_enter(0x000ADED0);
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
    eax = MEM32(0x27CF60);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ecx;
    fp_push(MEMF(ebp + 0x24C)); /* fld float */
    ebx = 0; /* xor self */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    PUSH32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEM32(esp + 0x1C) = ebx;
    MEM32(0x289E08) = eax;
    MEM32(0x289E04) = ebx;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x289E00) = ebx;
    fp_pop(); /* fstp st(0) */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000ADF09u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    esi = eax;
    if (esi == ebx) goto loc_000ADF95; /* je: equal / zero */

    PUSH32(esp, edi);

loc_000ADF14: ;
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x235740; /* "GPredator" */
    SET_LO8(ecx, 0x47);

loc_000ADF20: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000ADF20; /* jne: not equal / not zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x000ADF44u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000ADF41u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000ADF89; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000ADF4Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000ADF4Cu); } /* indirect call */
    }

    edx = MEM32(ebp);
    ecx = ebp;
    edi = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000ADF59u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000ADF56u); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000ADF89; /* jp: parity */

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 1);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x274); PUSH32(esp, 0x000ADF89u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000ADF83u); } /* indirect call */
    }

loc_000ADF89: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000ADF8Eu); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    esi = eax;
    if (esi != ebx) goto loc_000ADF14; /* jne: not equal / not zero */

    POP32(esp, edi);

loc_000ADF95: ;
    eax = 0; /* xor self */
    MEM8(ebp + 0x1B1) = 1;
    if (eax == ebx) goto loc_000ADFB1; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000ADFB1; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000ADFB1: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 4; { avpe_verify_exit(0x000ADED0); return; } /* ret */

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
/* 0x000AE120  DoAction__19GInvulnerableActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AE120(void)
{
    avpe_verify_enter(0x000AE120);

    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x250);
    if (eax == 0) goto loc_000AE177; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    MEM32(esp + 0xC) = eax;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AE150u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_000AE177; /* je: equal / zero */

    ecx = 1;
    MEM32(eax + 0xA88) = ecx;
    MEM32(eax + 0xA84) = ecx;
    MEM32(eax + 0xA94) = ecx;
    MEM8(esi + 0x1B1) = LO8(ecx);
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000AE120); return; } /* ret */

loc_000AE177: ;
    MEM8(esi + 0x1B1) = 1;
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000AE120); return; } /* ret */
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
/* 0x000ABC00  Init__15GLockDoorActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000ABC00(void)
{
    avpe_verify_enter(0x000ABC00);

    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    eax = esi;
    MEM32(esi + 0x1A0) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000ABC15u); RECOMP_ICALL_SAFE(0x000A0210u, _icall_esp); /* manual call 0x000A0210 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000ABC1Bu); RECOMP_ICALL_SAFE(0x0009F8A0u, _icall_esp); /* manual call 0x0009F8A0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000ABC21u); RECOMP_ICALL_SAFE(0x0009F810u, _icall_esp); /* manual call 0x0009F810 */
    }

    ecx = MEM32(0x2F6AE4);
    edi = MEM32(ecx + 0xF8);
    eax = 0; /* xor self */
    if ((int32_t)edi <= 0) goto loc_000ABC98; /* jle: less or equal (signed <=) */

    PUSH32(esp, ebx);
    ebx = MEM32(esi + 0x254);

loc_000ABC40: ;
    edx = MEM32(ecx + 0xF8);
    edx--;
    if ((int32_t)eax > (int32_t)edx) goto loc_000ABC5A; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000ABC5A; /* jl: less (signed <) */

    edx = MEM32(ecx + 0xF4);
    edx = edx + eax * 4;
    goto loc_000ABC60;

loc_000ABC5A: ;
    edx = ecx + 0x100;

loc_000ABC60: ;
    edx = MEM32(edx);
    if (MEM32(edx + 0x1C) != ebx) goto loc_000ABC92; /* jne: not equal / not zero */

    edx = MEM32(ecx + 0xF8);
    edx--;
    if ((int32_t)eax > (int32_t)edx) goto loc_000ABC81; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000ABC81; /* jl: less (signed <) */

    edx = MEM32(ecx + 0xF4);
    edx = edx + eax * 4;
    goto loc_000ABC87;

loc_000ABC81: ;
    edx = ecx + 0x100;

loc_000ABC87: ;
    edx = MEM32(edx);
    edx = MEM32(edx + 0x18);
    MEM32(esi + 0x258) = edx;

loc_000ABC92: ;
    eax++;
    if ((int32_t)eax < (int32_t)edi) goto loc_000ABC40; /* jl: less (signed <) */

    POP32(esp, ebx);

loc_000ABC98: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000ABC00); return; } /* ret */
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
/* 0x000B3C80  sub_000B3C80
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000B3C80(void)
{
    avpe_verify_enter(0x000B3C80);

    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(0x305524);
    esi = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B3C8Fu); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_000B3CA0; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000B3C9Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B3C9Au); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000B3C80); return; } /* ret */

loc_000B3CA0: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000B3C80); return; } /* ret */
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
/* 0x000AD3F0  sub_000AD3F0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AD3F0(void)
{
    avpe_verify_enter(0x000AD3F0);

    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(0x26B410);
    MEM32(esi) = 0x227D7C;
    if (eax != 0) goto loc_000AD41A; /* jne: not equal / not zero */

    eax = MEM32(0x2F6938);
    if (eax == 0) goto loc_000AD41A; /* je: equal / zero */

    if (eax != esi) goto loc_000AD42C; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x10C);
    MEM32(0x2F6938) = eax;

loc_000AD41A: ;
    eax = esi + 0x120;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AD425u); RECOMP_ICALL_SAFE(0x001157C0u, _icall_esp); /* __dt__13MiniMapMarkerFv */ /* manual call 0x001157C0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AD42Au); RECOMP_ICALL_SAFE(0x000D85F0u, _icall_esp); /* manual call 0x000D85F0 */
    }

    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000AD3F0); return; } /* ret */

loc_000AD42C: ;
    if (eax == 0) goto loc_000AD41A; /* je: equal / zero */

loc_000AD430: ;
    if (MEM32(eax + 0x10C) != esi) goto loc_000AD430; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x10C);
    MEM32(eax + 0x10C) = ecx;
    goto loc_000AD430;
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

/* 0x0009F4D0  GAction::Init() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0009F4D0(void)
{
    avpe_verify_enter(0x0009F4D0);
    uint32_t self = reg(ECX);
    uint32_t r9F4EB = 0;
    m32(self + 0x1A0) = 0;
    { GuestFrame pushed(4); gcall_at(0x0009F4E4, 0x000A0210, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x0009F4EA, 0x0009F8A0, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); r9F4EB = gcall_at(0x0009F4F0, 0x0009F810, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    ret(r9F4EB, 0);
    avpe_verify_exit(0x0009F4D0);
}

/* 0x000AB590  GSpecialMarkerSuperAction::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000AB590(void)
{
    avpe_verify_enter(0x000AB590);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x340, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000AB5B8, 0x0009F6A0, 0, {}, regs().set(EAX, mem).set(ESI, mem));   /* GTrigger::GTrigger() */
        m32(mem) = 0x2284C4;   /* GSpecialMarkerSuperAction vtable */
        gcall_at(0x000AB5C9, 0x00115750, 0, {}, regs().set(EAX, mem + 0x260).set(ESI, mem));
        return mem;
    });
    avpe_probe_note_va(0x000AB590, r);
    ret(r, 12);
    avpe_verify_exit(0x000AB590);
}

/* 0x000AB5F0  GSpecialMarkerSuperAction::~GSpecialMarkerSuperAction(): the same code as its twins in notes/twins.md row S24 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000AB5F0(void)
{
    avpe_verify_enter(0x000AB5F0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000AB5FE, 0x001157C0, 0, {}, regs().set(EAX, self + 0x260).set(ECX, self).set(ESI, self)); }   /* MiniMapMarker::~MiniMapMarker() */
    { GuestFrame pushed(4); gcall_at(0x000AB605, 0x0009F760, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }   /* GTrigger::~GTrigger() */
    ret(self, 4);
    avpe_verify_exit(0x000AB5F0);
}

/* 0x000AB610  GSpecialMarkerSuperAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AB610(void)
{
    avpe_verify_enter(0x000AB610);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059B0, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000AB610);
}

/* 0x000AB9D0  GSpecialMarkerSuperAction::FailSafeSearch() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000AB9D0(void)
{
    avpe_verify_enter(0x000AB9D0);
    uint32_t in_eax = reg(EAX);
    uint32_t rAB9FE = 0;
    uint32_t rABA35 = 0;
    { GuestFrame pushed(8); gcall_at(0x000AB9D9, 0x000AB800, 0, {}, regs().set(ESI, in_eax)); }   /* GSpecialMarkerSuperAction::TrackSpecialSkull() */
    { GuestFrame pushed(8); rAB9FE = gcall(0x001474DA, 0, {m32(((uint32_t)((uint32_t)m32(in_eax + 0x250) >> 0x10) * 4) + 0x289E40), 0, 0x27E09C, 0x27E72C, 0}); }
    if (!rAB9FE) {
        { GuestFrame pushed(8); gcall_at(0x000ABA10, 0x000ABA40, 4, {in_eax}); }   /* GSpecialMarkerSuperAction::FindNewTarget() */
    }
    { GuestFrame pushed(8); rABA35 = gcall(0x001474DA, 0, {m32(((uint32_t)((uint32_t)m32(in_eax + 0x250) >> 0x10) * 4) + 0x289E40), 0, 0x27E09C, 0x27E72C, 0}); }
    ret(rABA35, 0);
    avpe_verify_exit(0x000AB9D0);
}

/* 0x000ABB70  GLockDoorAction::Create (generated: tools/classgen.py) */
void sub_000ABB70(void)
{
    avpe_verify_enter(0x000ABB70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00226C34});
    avpe_probe_note_va(0x000ABB70, r);
    ret(r, 12);
    avpe_verify_exit(0x000ABB70);
}

/* 0x000ABBC0  GLockDoorAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000ABBC0(void)
{
    avpe_verify_enter(0x000ABBC0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059B4, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000ABBC0);
}

/* 0x000ABCA0  GLockDoorAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000ABCA0[] = {
    {AVPE_STR(0x002293C8, "bLock"), 4, 1, 0x24C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002293C0, "bOpen"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002293B8, "hDoor"), 4, 1, 0x258, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002293B0, "Door"), 4, 33, 0x254, AVPE_STR(0x00216360, "CCRC32")},
};
void sub_000ABCA0(void)
{
    avpe_verify_enter(0x000ABCA0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000ABCAE, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000ABCA0);
    ret(n, 4);
    avpe_verify_exit(0x000ABCA0);
}

/* 0x000ABE30  GLockDoorAction::DoAction() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000ABE30(void)
{
    avpe_verify_enter(0x000ABE30);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t rABE5A = 0;
    uint32_t rABE83 = 0;
    { GuestFrame pushed(12); rABE5A = gcall_at(0x000ABE5F, 0x001474DA, 0, {m32(((uint32_t)((uint32_t)m32(self + 0x258) >> 0x10) * 4) + 0x289E40), 0, 0x27E09C, 0x282370, 0}, regs().set(ESI, self)); }
    if (rABE5A) {
        { GuestFrame pushed(16); gcall_at(0x000ABE7B, 0x000986E0, 4, {m32(self + 0x250)}, regs().set(EBX, m32(self + 0x24C)).set(ESI, self).set(EDI, rABE5A)); }   /* GDoor::Lock(int, int) */
        { GuestFrame pushed(16); rABE83 = gcall_at(0x000ABE88, 0x00098680, 0, {}, regs().set(EAX, m32(self + 0x250)).set(ECX, rABE5A).set(ESI, self)); }   /* GDoor::OpenDoor(int) */
    }
    m8(self + 0x1B1) = 1;
    if (!rABE5A) {
        result = 0;
    } else {
        result = rABE83;
    }
    ret(result, 0);
    avpe_verify_exit(0x000ABE30);
}

/* 0x000ABEA0  GChangePlayerAction::Create (generated: tools/classgen.py) */
void sub_000ABEA0(void)
{
    avpe_verify_enter(0x000ABEA0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x278, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x002286EC});
    avpe_probe_note_va(0x000ABEA0, r);
    ret(r, 12);
    avpe_verify_exit(0x000ABEA0);
}

/* 0x000ABEF0  GChangePlayerAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000ABEF0(void)
{
    avpe_verify_enter(0x000ABEF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059B8, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000ABEF0);
}

/* 0x000ABF30  GChangePlayerAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000ABF30[] = {
    {AVPE_STR(0x00229390, "TopLeft.X"), 4, 1, 0x24C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229384, "TopLeft.Y"), 4, 1, 0x250, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229374, "BottomRight.X"), 4, 1, 0x258, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229364, "BottomRight.Y"), 4, 1, 0x25C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022934C, "ChangeToPlayerNumber"), 4, 1, 0x264, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229334, "ChangeFromPlayerNumber"), 4, 1, 0x268, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229EBC, "ClassType"), 4, 1, 0x26C, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00229E94, "pTargetObj"), 4, 1, 0x270, AVPE_STR(0x002298AC, "CPresetFillData *")},
    {AVPE_STR(0x00229E70, "hTarget"), 4, 1, 0x274, AVPE_STR(0x00216384, "int")},
};
void sub_000ABF30(void)
{
    avpe_verify_enter(0x000ABF30);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000ABF3E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000ABF30);
    ret(n, 4);
    avpe_verify_exit(0x000ABF30);
}

/* 0x000AC2A0  GChangePlayerAction::Init() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000AC2A0(void)
{
    avpe_verify_enter(0x000AC2A0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vAC2CA = 0;
    m32(self + 0x1A0) = 0;
    { GuestFrame pushed(4); gcall_at(0x000AC2B4, 0x000A0210, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000AC2BA, 0x0009F8A0, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000AC2C0, 0x0009F810, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    uint32_t vAC2C0 = m32(self + 0x270);
    if (vAC2C0) {
        vAC2CA = m32(vAC2C0 + 0x14);
        m32(self + 0x274) = vAC2CA;
    } else {
        result = 0;
    }
    if (vAC2C0) {
        result = vAC2CA;
    }
    ret(result, 0);
    avpe_verify_exit(0x000AC2A0);
}

/* 0x000AC470  GRewardAction::Create (generated: tools/classgen.py) */
void sub_000AC470(void)
{
    avpe_verify_enter(0x000AC470);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x254, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00226E64});
    avpe_probe_note_va(0x000AC470, r);
    ret(r, 12);
    avpe_verify_exit(0x000AC470);
}

/* 0x000AC4C0  GRewardAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AC4C0(void)
{
    avpe_verify_enter(0x000AC4C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059BC, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000AC4C0);
}

/* 0x000AC500  GRewardAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000AC500[] = {
    {AVPE_STR(0x0022931C, "Reward"), 4, 1, 0x24C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229DA0, "PlayerNumber"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
};
void sub_000AC500(void)
{
    avpe_verify_enter(0x000AC500);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000AC50E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000AC500);
    ret(n, 4);
    avpe_verify_exit(0x000AC500);
}

/* 0x000AC650  GMoveAction::Create (generated: tools/classgen.py) */
void sub_000AC650(void)
{
    avpe_verify_enter(0x000AC650);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00228F04});
    avpe_probe_note_va(0x000AC650, r);
    ret(r, 12);
    avpe_verify_exit(0x000AC650);
}

/* 0x000AC6A0  GMoveAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AC6A0(void)
{
    avpe_verify_enter(0x000AC6A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059C0, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000AC6A0);
}

/* 0x000AC6E0  GMoveAction::Init() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000AC6E0(void)
{
    avpe_verify_enter(0x000AC6E0);
    uint32_t self = reg(ECX);
    uint32_t rAC70E = 0;
    uint32_t vAC6E3 = m32(self + 0x268);
    if (vAC6E3) {
        m32(self + 0x26C) = m32(vAC6E3 + 0x14);
    }
    m32(self + 0x1A0) = 0;
    { GuestFrame pushed(4); gcall_at(0x000AC707, 0x000A0210, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000AC70D, 0x0009F8A0, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); rAC70E = gcall_at(0x000AC713, 0x0009F810, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    ret(rAC70E, 0);
    avpe_verify_exit(0x000AC6E0);
}

/* 0x000AC720  GMoveAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000AC720[] = {
    {AVPE_STR(0x00229304, "bJustMove"), 4, 1, 0x264, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229D2C, "PlayerId"), 4, 1, 0x25C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002292F8, "AIControlOn"), 4, 1, 0x260, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229EF0, "radius"), 4, 1, 0x24C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00247044, "TargetPos.X"), 4, 1, 0x250, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00247038, "TargetPos.Y"), 4, 1, 0x254, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024702C, "TargetPos.Z"), 4, 1, 0x258, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229E94, "pTargetObj"), 4, 1, 0x268, AVPE_STR(0x002298AC, "CPresetFillData *")},
    {AVPE_STR(0x00229E70, "hTarget"), 4, 1, 0x26C, AVPE_STR(0x00216384, "int")},
};
void sub_000AC720(void)
{
    avpe_verify_enter(0x000AC720);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000AC72E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000AC720);
    ret(n, 4);
    avpe_verify_exit(0x000AC720);
}

/* 0x000ACD30  GDropShipAction::Create (generated: tools/classgen.py) */
void sub_000ACD30(void)
{
    avpe_verify_enter(0x000ACD30);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x25C, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00227234});
    avpe_probe_note_va(0x000ACD30, r);
    ret(r, 12);
    avpe_verify_exit(0x000ACD30);
}

/* 0x000ACD80  GDropShipAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000ACD80(void)
{
    avpe_verify_enter(0x000ACD80);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059C4, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000ACD80);
}

/* 0x000ACDC0  GDropShipAction::Init() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000ACDC0(void)
{
    avpe_verify_enter(0x000ACDC0);
    uint32_t self = reg(ECX);
    uint32_t rACDEE = 0;
    uint32_t vACDC3 = m32(self + 0x24C);
    if (vACDC3) {
        m32(self + 0x250) = m32(vACDC3 + 0x14);
    }
    m32(self + 0x1A0) = 0;
    { GuestFrame pushed(4); gcall_at(0x000ACDE7, 0x000A0210, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000ACDED, 0x0009F8A0, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); rACDEE = gcall_at(0x000ACDF3, 0x0009F810, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    ret(rACDEE, 0);
    avpe_verify_exit(0x000ACDC0);
}

/* 0x000ACE00  GDropShipAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000ACE00[] = {
    {AVPE_STR(0x002292E0, "bLand"), 4, 1, 0x254, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00246FC4, "bLoop"), 4, 1, 0x258, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229E94, "pTargetObj"), 4, 1, 0x24C, AVPE_STR(0x002298AC, "CPresetFillData *")},
    {AVPE_STR(0x00229E70, "hTarget"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
};
void sub_000ACE00(void)
{
    avpe_verify_enter(0x000ACE00);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000ACE0E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000ACE00);
    ret(n, 4);
    avpe_verify_exit(0x000ACE00);
}

/* 0x000AD060  GWaypointAction::Create (generated: tools/classgen.py) */
void sub_000AD060(void)
{
    avpe_verify_enter(0x000AD060);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x258, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x0022913C});
    avpe_probe_note_va(0x000AD060, r);
    ret(r, 12);
    avpe_verify_exit(0x000AD060);
}

/* 0x000AD0B0  GWaypointAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AD0B0(void)
{
    avpe_verify_enter(0x000AD0B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059C8, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000AD0B0);
}

/* 0x000AD0F0  GWaypointAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000AD0F0[] = {
    {AVPE_STR(0x0024A8F0, "WaypointManagerId"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002292CC, "bOn"), 4, 1, 0x24C, AVPE_STR(0x00216384, "int")},
};
void sub_000AD0F0(void)
{
    avpe_verify_enter(0x000AD0F0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000AD0FE, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000AD0F0);
    ret(n, 4);
    avpe_verify_exit(0x000AD0F0);
}

/* 0x000AD290  GSpecialSkullTracker::Create (generated: tools/classgen.py) */
void sub_000AD290(void)
{
    avpe_verify_enter(0x000AD290);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x200, classgen::CallConstructor{0x000AD310, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000AD290, r);
    ret(r, 12);
    avpe_verify_exit(0x000AD290);
}

/* 0x000AD2E0  GSpecialSkullTracker::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AD2E0(void)
{
    avpe_verify_enter(0x000AD2E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059CC, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000AD2E0);
}

/* 0x000AD3E0  GSpecialSkullTracker::~GSpecialSkullTracker(): the same code as its twins in notes/twins.md row S5 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000AD3E0(void)
{
    avpe_verify_enter(0x000AD3E0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000AD3EA, 0x000AD3F0, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000AD3E0);
}

/* 0x000AD600  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000AD600(void)
{
    avpe_verify_enter(0x000AD600);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t rAD62A = 0;
    uint32_t vAD601 = m32(in_eax + 0x248);
    if (vAD601) {
        { GuestFrame pushed(4); rAD62A = gcall_at(0x000AD62F, 0x001474DA, 0, {m32(((uint32_t)((uint32_t)vAD601 >> 0x10) * 4) + 0x289E40), 0, 0x27E09C, 0x282C84, 0}); }
    } else {
        result = (((uint32_t)0 & 0xFFFFFF00) | 1);
    }
    if (vAD601 && rAD62A == 0) {
        result = 0;
    }
    if (vAD601 && rAD62A != 0) {
        result = 1;
    }
    ret(result, 4);
    avpe_verify_exit(0x000AD600);
}

/* 0x000AD650  GCreaturesCreatedGoalAction::Create (generated: tools/classgen.py) */
void sub_000AD650(void)
{
    avpe_verify_enter(0x000AD650);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x394, classgen::CallConstructor{0x000AD6F0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000AD650, r);
    ret(r, 12);
    avpe_verify_exit(0x000AD650);
}

/* 0x000AD6A0  GCreaturesCreatedGoalAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AD6A0(void)
{
    avpe_verify_enter(0x000AD6A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059D0, 0x00305974, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000AD6A0);
}

/* 0x000AD6F0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000AD6F0(void)
{
    avpe_verify_enter(0x000AD6F0);
    uint32_t in_eax = reg(EAX);
    uint32_t vAD712 = 0;
    uint32_t vAD740 = 0;
    uint32_t vAD746 = 0;
    { GuestFrame pushed(4); gcall_at(0x000AD6F8, 0x000A6780, 0, {}, regs().set(ESI, in_eax)); }
    m32(in_eax) = 0x226FDC;
    if (!g_ClassTableBuild()) {
        m32(in_eax + 0x290) = m32(0x2F689C);
        vAD712 = m32(in_eax + 0x274);
        m32(in_eax + 0x278) = in_eax + 0x294;
        if (vAD712) {
            { GuestFrame pushed(8); gcall_at(0x000AD73D, 0x001476CB, 0, {in_eax + 0x294, vAD712, ((uint32_t)m32(in_eax + 0x288) - m32(in_eax + 0x280))}); }   /* sprintf */
        }
        vAD740 = m32(in_eax + 0x288);
        vAD746 = m32(in_eax + 0x280);
        if ((int32_t)((uint32_t)vAD740 - vAD746) <= (int32_t)0) {
            m8(in_eax + 0x294) = 0;
        }
        m32(in_eax + 0x284) = 0xFFFFFFFF;
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x000AD6F0);
}

/* 0x000AD770  GCreaturesCreatedGoalAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000AD770[] = {
    {AVPE_STR(0x0022928C, "TargetCount"), 4, 1, 0x288, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229E1C, "Count"), 4, 1, 0x280, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229280, "LastCount"), 4, 1, 0x284, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229D2C, "PlayerId"), 4, 1, 0x28C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229EBC, "ClassType"), 4, 1, 0x27C, AVPE_STR(0x00216384, "int")},
};
void sub_000AD770(void)
{
    avpe_verify_enter(0x000AD770);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000AD77E, 0x000A6820, 4, {pp});   /* SpecifyEditable__11GGoalActionFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000AD770);
    ret(n, 4);
    avpe_verify_exit(0x000AD770);
}

/* 0x000ADA40  GTogglePlayerAIAction::Create (generated: tools/classgen.py) */
void sub_000ADA40(void)
{
    avpe_verify_enter(0x000ADA40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x254, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00228C14});
    avpe_probe_note_va(0x000ADA40, r);
    ret(r, 12);
    avpe_verify_exit(0x000ADA40);
}

/* 0x000ADA90  GTogglePlayerAIAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000ADA90(void)
{
    avpe_verify_enter(0x000ADA90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059D4, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000ADA90);
}

/* 0x000ADAD0  GTogglePlayerAIAction::Init() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000ADAD0(void)
{
    avpe_verify_enter(0x000ADAD0);
    uint32_t self = reg(ECX);
    uint32_t rADAFC = 0;
    uint32_t vADAD3 = m32(self + 0x250);
    if (vADAD3) {
        m8(0x2F6B14) = 1;
    }
    m32(self + 0x1A0) = 0;
    { GuestFrame pushed(4); gcall_at(0x000ADAF5, 0x000A0210, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000ADAFB, 0x0009F8A0, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); rADAFC = gcall_at(0x000ADB01, 0x0009F810, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    ret(rADAFC, 0);
    avpe_verify_exit(0x000ADAD0);
}

/* 0x000ADB10  GTogglePlayerAIAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000ADB10[] = {
    {AVPE_STR(0x00229260, "bTurnOn"), 4, 1, 0x24C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229254, "bStartOff"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
};
void sub_000ADB10(void)
{
    avpe_verify_enter(0x000ADB10);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000ADB1E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000ADB10);
    ret(n, 4);
    avpe_verify_exit(0x000ADB10);
}

/* 0x000ADC00  GSpecialM3LoseTrigger::Create (generated: tools/classgen.py) */
void sub_000ADC00(void)
{
    avpe_verify_enter(0x000ADC00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x24C, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00227A3C});
    avpe_probe_note_va(0x000ADC00, r);
    ret(r, 12);
    avpe_verify_exit(0x000ADC00);
}

/* 0x000ADC50  GSpecialM3LoseTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000ADC50(void)
{
    avpe_verify_enter(0x000ADC50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059D8, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000ADC50);
}

/* 0x000ADDD0  GTurnOnCloakingAction::Create (generated: tools/classgen.py) */
void sub_000ADDD0(void)
{
    avpe_verify_enter(0x000ADDD0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x250, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x002269FC});
    avpe_probe_note_va(0x000ADDD0, r);
    ret(r, 12);
    avpe_verify_exit(0x000ADDD0);
}

/* 0x000ADE20  GTurnOnCloakingAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000ADE20(void)
{
    avpe_verify_enter(0x000ADE20);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059DC, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000ADE20);
}

/* 0x000ADFC0  GInvulnerableAction::Create (generated: tools/classgen.py) */
void sub_000ADFC0(void)
{
    avpe_verify_enter(0x000ADFC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x254, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00228924});
    avpe_probe_note_va(0x000ADFC0, r);
    ret(r, 12);
    avpe_verify_exit(0x000ADFC0);
}

/* 0x000AE010  GInvulnerableAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AE010(void)
{
    avpe_verify_enter(0x000AE010);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059E0, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000AE010);
}

/* 0x000AE050  GInvulnerableAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000AE050[] = {
    {AVPE_STR(0x00229E94, "pTargetObj"), 4, 1, 0x24C, AVPE_STR(0x002298AC, "CPresetFillData *")},
    {AVPE_STR(0x00229E70, "hTarget"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
};
void sub_000AE050(void)
{
    avpe_verify_enter(0x000AE050);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000AE05E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000AE050);
    ret(n, 4);
    avpe_verify_exit(0x000AE050);
}

/* 0x000AE190  GSpecialM2LoseTrigger::Create (generated: tools/classgen.py) */
void sub_000AE190(void)
{
    avpe_verify_enter(0x000AE190);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x24C, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00227804});
    avpe_probe_note_va(0x000AE190, r);
    ret(r, 12);
    avpe_verify_exit(0x000AE190);
}

/* 0x000AE1E0  GSpecialM2LoseTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AE1E0(void)
{
    avpe_verify_enter(0x000AE1E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059E4, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000AE1E0);
}

/* 0x000B32C0  GXMarkerSearchAction::Create (generated: tools/classgen.py) */
void sub_000B32C0(void)
{
    avpe_verify_enter(0x000B32C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x370, classgen::CallConstructor{0x000B3350, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000B32C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000B32C0);
}

/* 0x000B3310  GXMarkerSearchAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B3310(void)
{
    avpe_verify_enter(0x000B3310);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305708, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000B3310);
}

/* 0x000B33B0  GXMarkerSearchAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000B33B0[] = {
    {AVPE_STR(0x0022D230, "Timer"), 4, 1, 0x24C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00241EE8, "PlotRadius"), 4, 1, 0x250, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002294E4, "PlotValue"), 4, 1, 0x254, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002294D4, "PlotOperation"), 4, 1, 0x258, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002298CC, "bStartActive"), 4, 1, 0x264, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002294C4, "bShowOnGround"), 4, 1, 0x34C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002294B8, "MarkStyle"), 4, 1, 0x268, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002294AC, "StopTime"), 4, 0, 0x25C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229EBC, "ClassType"), 4, 1, 0x354, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229E68, "hOwner"), 4, 1, 0x260, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024C628, "Offset.X"), 4, 1, 0x358, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C61C, "Offset.Y"), 4, 1, 0x35C, AVPE_STR(0x0021637C, "float")},
};
void sub_000B33B0(void)
{
    avpe_verify_enter(0x000B33B0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000B33BE, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000B33B0);
    ret(n, 4);
    avpe_verify_exit(0x000B33B0);
}

/* 0x000B3840  GXMarkerSearchAction::Init() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000B3840(void)
{
    avpe_verify_enter(0x000B3840);
    uint32_t self = reg(ECX);
    m32(self + 0x1A0) = 0;
    { GuestFrame pushed(4); gcall_at(0x000B3854, 0x000A0210, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000B385A, 0x0009F8A0, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000B3860, 0x0009F810, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    uint32_t vB3860 = m32(self + 0x264);
    if (vB3860) {
        mf(self + 0x25C) = (float)((double)mf(0x2F689C) + (double)mf(self + 0x24C));
    }
    m32(self + 0x27C) = self + 0x40;
    m32(m32(self + 0x340) + 0x9C) = 0;
    ret(self + 0x40, 0);
    avpe_verify_exit(0x000B3840);
}

/* 0x000B3B90  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000B3B90(void)
{
    avpe_verify_enter(0x000B3B90);
    uint32_t self = reg(ECX);
    uint32_t vB3BC9 = 0;
    double fB3B90 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (fB3B90 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t vB3BAB = m32(self + 0x28);
    if (vB3BAB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x224FCC;   /* GDisableForceAttackObject vtable */
    if (!g_ClassTableBuild()) {
        vB3BC9 = m32(0x2F68E8);
        if (vB3BC9) {
            m8(vB3BC9 + 0x2AC) = 1;
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x000B3B90);
}

/* 0x000B3BE0  GDisableForceAttackObject::~GDisableForceAttackObject() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000B3BE0(void)
{
    avpe_verify_enter(0x000B3BE0);
    uint32_t self = reg(ECX);
    uint32_t vB3BF2 = 0;
    m32(self) = 0x224FCC;   /* GDisableForceAttackObject vtable */
    if (!g_ClassTableBuild()) {
        vB3BF2 = m32(0x2F68E8);
        if (vB3BF2) {
            m8(vB3BF2 + 0x2AC) = 0;
        }
    }
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x000B3BE0);
}

/* 0x000B3C10  GDisableForceAttackObject::Create (generated: tools/classgen.py) */
void sub_000B3C10(void)
{
    avpe_verify_enter(0x000B3C10);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x34, classgen::CallConstructor{0x000B3B90, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000B3C10, r);
    ret(r, 12);
    avpe_verify_exit(0x000B3C10);
}

/* 0x000B3C60  GDisableForceAttackObject::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B3C60(void)
{
    avpe_verify_enter(0x000B3C60);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030570C}, 0x00014250), 4);
    avpe_verify_exit(0x000B3C60);
}

/* 0x000B3C80  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_000B3C80(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000B3C80);
    uint32_t result = 0;
    uint32_t rB3C8A = 0;
    uint32_t rB3C9A = 0;
    { GuestFrame pushed(8); rB3C8A = gcall_at(0x000B3C8F, 0x000D6BB0, 0, {}, regs().set(EDI, m32(0x305524))); }
    if (rB3C8A) {
        { GuestFrame pushed(8); rB3C9A = gcall(m32(rB3C8A + 0x10), 12, {0, 0, 0}, regs().set(ECX, 0)); }
    } else {
        result = 0;
    }
    if (rB3C8A) {
        result = rB3C9A;
    }
    ret(result, 0);
    avpe_verify_exit(0x000B3C80);
}

/* 0x000B3CB0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000B3CB0(void)
{
    avpe_verify_enter(0x000B3CB0);
    uint32_t self = reg(ECX);
    double fB3CB0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (fB3CB0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t vB3CCB = m32(self + 0x28);
    if (vB3CCB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x224224;   /* UnitAIStaticsKiller vtable */
    m32(0x2F6924) = self;
    m32(self + 0x2C) = m32(0x206B78);
    ret(self, 0);
    avpe_verify_exit(0x000B3CB0);
}

/* 0x000B3D00  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000B3D00(void)
{
    avpe_verify_enter(0x000B3D00);
    uint32_t in_esi = reg(ESI);
    uint32_t result = 0;
    uint32_t vB3D17 = 0;
    uint32_t vB3D1A = 0;
    uint32_t vB3D20 = 0;
    uint32_t vB3D41 = 0;
    uint32_t vB3D44 = 0;
    uint32_t vB3D4A = 0;
    m32(in_esi) = 0x224224;
    uint32_t vB3D06 = m32(0x305504);
    m32(0x2F6924) = 0;
    if (vB3D06) {
        vB3D17 = m32(vB3D06 - 0x4);
        vB3D1A = m32(vB3D17 + 0x8);
        m32(vB3D17 + 0x8) = 0;
        vB3D20 = m32(vB3D1A);
        if (vB3D20 > vB3D17) {
            m32(vB3D1A) = vB3D17;
        }
    }
    uint32_t vB3D26 = m32(0x305514);
    m32(0x305504) = 0;
    m32(0x30550C) = 0;
    m32(0x305508) = 0;
    if (vB3D26) {
        vB3D41 = m32(vB3D26 - 0x4);
        vB3D44 = m32(vB3D41 + 0x8);
        m32(vB3D41 + 0x8) = 0;
        vB3D4A = m32(vB3D44);
        if (vB3D4A > vB3D41) {
            m32(vB3D44) = vB3D41;
        }
    }
    m32(0x305514) = 0;
    m32(0x30551C) = 0;
    m32(0x305518) = 0;
    m32(in_esi) = 0x250D54;
    if (!vB3D26) {
        result = 0;
    } else {
        result = vB3D41;
    }
    ret(result, 0);
    avpe_verify_exit(0x000B3D00);
}

/* 0x00169020  static initialiser: GSpecialMarkerSuperAction class id = GObject::AddClassId("GSpecialMarkerSuperAction", Create, 0x9A008000, ...) */
void sub_00169020(void)
{
    avpe_verify_enter(0x00169020);
    m32(0x003059B0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002293E0, "GSpecialMarkerSuperAction"), 0x000AB590, 0x9A008000, 0x00288D00});
    ret_void(0);
    avpe_verify_exit(0x00169020);
}

/* 0x00169040  static initialiser: GLockDoorAction class id = GObject::AddClassId("GLockDoorAction", Create, 0x9A008000, ...) */
void sub_00169040(void)
{
    avpe_verify_enter(0x00169040);
    m32(0x003059B4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002293D0, "GLockDoorAction"), 0x000ABB70, 0x9A008000, 0x00288CFC});
    ret_void(0);
    avpe_verify_exit(0x00169040);
}

/* 0x00169060  static initialiser: GChangePlayerAction class id = GObject::AddClassId("GChangePlayerAction", Create, 0x9A008000, ...) */
void sub_00169060(void)
{
    avpe_verify_enter(0x00169060);
    m32(0x003059B8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022939C, "GChangePlayerAction"), 0x000ABEA0, 0x9A008000, 0x00288CF8});
    ret_void(0);
    avpe_verify_exit(0x00169060);
}

/* 0x00169080  static initialiser: GRewardAction class id = GObject::AddClassId("GRewardAction", Create, 0x9A008000, ...) */
void sub_00169080(void)
{
    avpe_verify_enter(0x00169080);
    m32(0x003059BC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229324, "GRewardAction"), 0x000AC470, 0x9A008000, 0x00288CF4});
    ret_void(0);
    avpe_verify_exit(0x00169080);
}

/* 0x001690A0  static initialiser: GMoveAction class id = GObject::AddClassId("GMoveAction", Create, 0x9A008000, ...) */
void sub_001690A0(void)
{
    avpe_verify_enter(0x001690A0);
    m32(0x003059C0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229310, "GMoveAction"), 0x000AC650, 0x9A008000, 0x00288CF0});
    ret_void(0);
    avpe_verify_exit(0x001690A0);
}

/* 0x001690C0  static initialiser: GDropShipAction class id = GObject::AddClassId("GDropShipAction", Create, 0x9A008000, ...) */
void sub_001690C0(void)
{
    avpe_verify_enter(0x001690C0);
    m32(0x003059C4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002292E8, "GDropShipAction"), 0x000ACD30, 0x9A008000, 0x00288CEC});
    ret_void(0);
    avpe_verify_exit(0x001690C0);
}

/* 0x001690E0  static initialiser: GWaypointAction class id = GObject::AddClassId("GWaypointAction", Create, 0x9A008000, ...) */
void sub_001690E0(void)
{
    avpe_verify_enter(0x001690E0);
    m32(0x003059C8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002292D0, "GWaypointAction"), 0x000AD060, 0x9A008000, 0x00288CE8});
    ret_void(0);
    avpe_verify_exit(0x001690E0);
}

/* 0x00169100  static initialiser: GSpecialSkullTracker class id = GObject::AddClassId("GSpecialSkullTracker", Create, 0x88008000, ...) */
void sub_00169100(void)
{
    avpe_verify_enter(0x00169100);
    m32(0x003059CC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002292B4, "GSpecialSkullTracker"), 0x000AD290, 0x88008000, 0x00288CE4});
    ret_void(0);
    avpe_verify_exit(0x00169100);
}

/* 0x00169120  static initialiser: GCreaturesCreatedGoalAction class id = GObject::AddClassId("GCreaturesCreatedGoalAction", Create, 0x9A008000, ...) */
void sub_00169120(void)
{
    avpe_verify_enter(0x00169120);
    m32(0x003059D0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229298, "GCreaturesCreatedGoalAction"), 0x000AD650, 0x9A008000, 0x00288CE0});
    ret_void(0);
    avpe_verify_exit(0x00169120);
}

/* 0x00169140  static initialiser: GTogglePlayerAIAction class id = GObject::AddClassId("GTogglePlayerAIAction", Create, 0x9A008000, ...) */
void sub_00169140(void)
{
    avpe_verify_enter(0x00169140);
    m32(0x003059D4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229268, "GTogglePlayerAIAction"), 0x000ADA40, 0x9A008000, 0x00288CDC});
    ret_void(0);
    avpe_verify_exit(0x00169140);
}

/* 0x00169160  static initialiser: GSpecialM3LoseTrigger class id = GObject::AddClassId("GSpecialM3LoseTrigger", Create, 0x9A008000, ...) */
void sub_00169160(void)
{
    avpe_verify_enter(0x00169160);
    m32(0x003059D8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022923C, "GSpecialM3LoseTrigger"), 0x000ADC00, 0x9A008000, 0x00288CD8});
    ret_void(0);
    avpe_verify_exit(0x00169160);
}

/* 0x00169180  static initialiser: GTurnOnCloakingAction class id = GObject::AddClassId("GTurnOnCloakingAction", Create, 0x9A008000, ...) */
void sub_00169180(void)
{
    avpe_verify_enter(0x00169180);
    m32(0x003059DC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229224, "GTurnOnCloakingAction"), 0x000ADDD0, 0x9A008000, 0x00288CD4});
    ret_void(0);
    avpe_verify_exit(0x00169180);
}

/* 0x001691A0  static initialiser: GInvulnerableAction class id = GObject::AddClassId("GInvulnerableAction", Create, 0x9A008000, ...) */
void sub_001691A0(void)
{
    avpe_verify_enter(0x001691A0);
    m32(0x003059E0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229210, "GInvulnerableAction"), 0x000ADFC0, 0x9A008000, 0x00288CD0});
    ret_void(0);
    avpe_verify_exit(0x001691A0);
}

/* 0x001691C0  static initialiser: GSpecialM2LoseTrigger class id = GObject::AddClassId("GSpecialM2LoseTrigger", Create, 0x9A008000, ...) */
void sub_001691C0(void)
{
    avpe_verify_enter(0x001691C0);
    m32(0x003059E4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002291F8, "GSpecialM2LoseTrigger"), 0x000AE190, 0x9A008000, 0x00288CCC});
    ret_void(0);
    avpe_verify_exit(0x001691C0);
}

/* 0x001691E0  static initialiser: CRC("CommandAttackState") */
void sub_001691E0(void)
{
    avpe_verify_enter(0x001691E0);
    m32(0x003057AC) = classgen::CRC(AVPE_STR(0x00251C38, "CommandAttackState"));
    ret_void(0);
    avpe_verify_exit(0x001691E0);
}

/* 0x0016AB20  static initialiser: GXMarkerSearchAction class id = GObject::AddClassId("GXMarkerSearchAction", Create, 0x9A008000, ...) */
void sub_0016AB20(void)
{
    avpe_verify_enter(0x0016AB20);
    m32(0x00305708) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00225EBC, "GXMarkerSearchAction"), 0x000B32C0, 0x9A008000, 0x00288DCC});
    ret_void(0);
    avpe_verify_exit(0x0016AB20);
}

/* 0x0016AB40  static initialiser: GDisableForceAttackObject class id = GObject::AddClassId("GDisableForceAttackObject", Create, 0x10008000, ...) */
void sub_0016AB40(void)
{
    avpe_verify_enter(0x0016AB40);
    m32(0x0030570C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00225EA0, "GDisableForceAttackObject"), 0x000B3C10, 0x10008000, 0x00288DC8});
    ret_void(0);
    avpe_verify_exit(0x0016AB40);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
