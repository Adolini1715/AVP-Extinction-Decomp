/* Shared pieces of the small HUD button classes (GMenuItem subclasses). */
#pragma once
#include "avpe/guest.h"

namespace avpe {

/* What every button constructor does after GMenuItem::GMenuItem (0xE27E0):
 * the item's id (+0x18) is kept in a stack local; when its top half (the
 * owner's handle part) is set, the id also goes to +0xB8 and flag 8 (+0x10C)
 * is set, otherwise both are cleared. */
inline void MenuButtonOwner(uint32_t self, uint32_t local)
{
    uint32_t id = m32(self + 0x18);
    m32(local) = id;
    if (m16(local + 2)) {
        m32(self + 0xB8) = id;
        m32(self + 0x10C) |= 8;
    } else {
        m32(self + 0x10C) &= ~8u;
        m32(self + 0xB8) = 0;
    }
}

/* GMenuItem::GMenuItem, the base button vtable, the owner id, then the
 * class's own vtable: the constructors of buttons with no fields of their
 * own (esi: this, a local pushed). */
inline void MenuButtonConstruct(uint32_t self, uint32_t vtable)
{
    GuestFrame local(4);                        /* push ecx */
    gcall(0x000E27E0, 0, {}, regs().set(EAX, self));   /* GMenuItem::GMenuItem */
    m32(self) = 0x00248964;
    m32(self) = vtable;
    MenuButtonOwner(self, g_esp);
}

/* button->vtable slot 46 (Enable(bool)) */
inline void ButtonEnable(uint32_t self, uint32_t on)
{
    uint32_t vt = m32(self);
    gcall(m32(vt + 0xB8), 4, {on}, regs().set(ECX, self).set(EAX, vt).set(EDX, vt));
}

/* tail jump to GMenuItem::Process (ecx: this) */
inline void TailProcess(uint32_t self)
{
    g_ecx = self;
    recomp_lookup(0x000E4980)();
}

} // namespace avpe
