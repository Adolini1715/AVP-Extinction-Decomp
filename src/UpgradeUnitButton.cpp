/* AVPE-INDEX BEGIN
 * UpgradeUnitButton.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 1, nearest 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000BFA20  GUpgradeUnitButton::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x000BFA70  sub_000BFA70                                             [verified] [in: esi; pops 0; returns eax]
 *   0x000BFAC0  GUpgradeUnitButton::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x000BFB00  GUpgradeUnitButton::SpecifyEditable(EditableInfo * &)    [verified] [in: eax; pops 4]
 *   0x000BFBD0  GUpgradeUnitButton::Activate(bool)                       [verified] [in: ecx; pops 4]
 *   0x000BFCC0  sub_000BFCC0                                             [verified] [in: esi; pops 0]
 *   0x0016C440  sub_0016C440                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;


/* GUpgradeUnitButton: one upgrade in the tech tree (GMenuItem). +0x260 its
 * cost, +0x264 bought, +0x26C the class it upgrades (from its page). */
extern "C" {

/* 0x000BFA70  GUpgradeUnitButton::GUpgradeUnitButton() (esi: this, returns
 * it). */
void sub_000BFA70(void)
{
    avpe_verify_enter(0x000BFA70);
    uint32_t self = reg(ESI);
    {
        GuestFrame saves(4);                    /* push ecx: a local */
        const uint32_t local = g_esp;
        gcall_at(0x000BFA78, 0x000E27E0, 0, {}, regs().set(EAX, self));   /* GMenuItem::GMenuItem */
        uint32_t id18 = m32(self + 0x18);
        m32(local) = id18;
        m32(self) = 0x00248964;
        m32(self) = 0x0022283C;
        if (m16(local + 2)) {
            m32(self + 0xB8) = id18;
            m32(self + 0x10C) |= 8;
        } else {
            m32(self + 0x10C) &= ~8u;
            m32(self + 0xB8) = 0;
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x000BFA70);
}

/* 0x000BFBD0  GUpgradeUnitButton::Activate(bool): the player (this +0x18)
 * pays the cost (GPlayerManager::Spend; if it cannot, the "cannot afford" message 0x24F848); then
 * an upgrade request (message 0x71: the requester 0x2F6AF0's handle, kind 2,
 * the player, and where from 0x601E0) goes to that object (vtable slots 14
 * and 15: accepts, receives). Returns true either way. */
void sub_000BFBD0(void)
{
    avpe_verify_enter(0x000BFBD0);
    uint32_t self = reg(ECX);
    {
        GuestFrame frame(0x2C);
        GuestPush saves{g_ebx, g_esi, g_edi};                   /* push ebx, esi, edi */
        const uint32_t L = g_esp;
        uint16_t who = (uint16_t)m32(self + 0x18);
        uint32_t pm = who < 0x20 ? m32(m32(0x002F6AE4) + 0x74 + 4 * who) : 0;
        float fcost = (float)(int32_t)m32(self + 0x260);
        uint32_t bits;
        std::memcpy(&bits, &fcost, 4);
        if (!(uint8_t)gcall_at(0x000BFC03, 0x0005E930, 4, {bits}, regs().set(ECX, pm))) {   /* GPlayerManager::Spend: pays if it can */
            gcall_at(0x000BFC17, 0x001368C0, 4, {0}, regs().set(ESI, 0x0024F848).set(EBX, L + 0xC));   /* FindFillData */
            gcall_at(0x000BFC2A, 0x000C01E0, 8, {m32(0x002F6914), m32(m32(L + 0xC))});
        } else {
            gcall_at(0x000BFC43, 0x000601E0, 4, {L + 0x10}, regs().set(ECX, pm).set(EBX, g_ebx & ~0xFFu).set(EDI, self));
            const uint32_t msg = L + 0x1C;
            uint32_t h = m32(m32(0x002F6AF0) + 0x18);
            m32(msg + 4) = 0;
            m32(msg) = 0x71;
            m8(msg + 8) = 2;
            m8(msg + 0xC) = 0;
            m32(msg + 0x10) = m16(self + 0x18);
            m32(L + 0xC) = h;
            m32(msg + 0x14) = m32(L + 0x10);
            m32(msg + 0x18) = m32(L + 0x14);
            m32(msg + 4) = h;
            m8(msg + 0xD) = m8(L + 0x18);
            uint32_t obj = m32(0x00289E40 + 4 * (h >> 16)), vt = m32(obj);
            if ((uint8_t)gcall(m32(vt + 0x38), 4, {msg}, regs().set(ECX, obj).set(EAX, vt))) {
                vt = m32(obj);
                gcall(m32(vt + 0x3C), 4, {msg}, regs().set(ECX, obj).set(EAX, msg).set(EDX, vt));
            }
        }
    }
    ret_al(1, 4);
    avpe_verify_exit(0x000BFBD0);
}

/* 0x000BFCC0  GUpgradeUnitButton::Upgrade() (esi: this): marked bought;
 * every unit of its class (object iterator 0xD7A20, by class name CRC; the
 * player filter is always set, the "any player" test comparing a word
 * against -1 can never pass) gets the upgrade (this's vtable slot 60); the
 * button hides and loses joypad focus and its page moves on (0xBF430). */
void sub_000BFCC0(void)
{
    avpe_verify_enter(0x000BFCC0);
    uint32_t self = reg(ESI);
    uint32_t who = m16(self + 0x18);
    m8(self + 0x264) = 1;
    m32(0x00289E08) = m32(0x0027CF60);
    m32(0x00289E04) = 0;
    m32(0x00289E00) = 4;
    if (~who) {
        m32(0x00289E00) = 5;
        m16(0x00289DF8) = (uint16_t)who;
    }
    {
        GuestPush saves{g_edi};                    /* push edi */
        for (uint32_t o = gcall(0x000D7A20, 0, {}); o; o = gcall(0x000D7A20, 0, {})) {
            uint32_t e = m32(o + 0x24), crc = e ? m32(e) : 0;
            if (crc != m32(self + 0x26C)) continue;
            uint32_t vt = m32(self);
            uint32_t unit = gcall_at(0x000BFD3B, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x002821F4, 0});   /* __RTDynamicCast */
            gcall(m32(vt + 0xF0), 4, {unit}, regs().set(ECX, self).set(EDI, vt));
        }
        uint32_t vt = m32(self);
        gcall(m32(vt + 0xAC), 4, {0}, regs().set(ECX, self).set(EAX, vt));   /* Display(false) */
        vt = m32(self);
        gcall(m32(vt + 0xBC), 4, {0}, regs().set(ECX, self).set(EDX, vt));   /* Joypad(false) */
        gcall_at(0x000BFD72, 0x000BF430, 0, {}, regs().set(ECX, self).set(EDI, m32(self + 0xC)));   /* page: select the next */
    }
    ret_void(0);
    avpe_verify_exit(0x000BFCC0);
}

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

/* 0x000BFA20  GUpgradeUnitButton::Create (generated: tools/classgen.py) */
void sub_000BFA20(void)
{
    avpe_verify_enter(0x000BFA20);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::CallConstructor{0x000BFA70, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000BFA20, r);
    ret(r, 12);
    avpe_verify_exit(0x000BFA20);
}

/* 0x000BFAC0  GUpgradeUnitButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BFAC0(void)
{
    avpe_verify_enter(0x000BFAC0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305320, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BFAC0);
}

/* 0x000BFB00  GUpgradeUnitButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000BFB00[] = {
    {AVPE_STR(0x00251608, "Cost"), 4, 1, 0x260, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00223980, "pDescription"), 4, 33, 0x274, AVPE_STR(0x002504B8, "char *")},
};
void sub_000BFB00(void)
{
    avpe_verify_enter(0x000BFB00);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000BFB0E, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000BFB00);
    ret(n, 4);
    avpe_verify_exit(0x000BFB00);
}

/* 0x0016C440  static initialiser: GUpgradeUnitButton class id = GObject::AddClassId("GUpgradeUnitButton", Create, 0x90008000, ...) */
void sub_0016C440(void)
{
    avpe_verify_enter(0x0016C440);
    m32(0x00305320) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002238D4, "GUpgradeUnitButton"), 0x000BFA20, 0x90008000, 0x00288EB4});
    ret_void(0);
    avpe_verify_exit(0x0016C440);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
