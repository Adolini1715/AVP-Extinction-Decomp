/* AVPE-INDEX BEGIN
 * CheatButton.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 1
 * 1 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00063D40  GCheatButton::Display(bool)                              [verified] [in: ecx; pops 4]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;


extern "C" {

/* 0x00063D40  GCheatButton::Display(bool show): a cheat button shows only
 * once cheats are unlocked for the player's profile (0x81800 on the player
 * manager's +0x114, the menu state 0x2F695C +4 == 7 exempt); then
 * GMenuItem::Display with the (possibly cleared) flag in the same slot. */
void sub_00063D40(void)
{
    avpe_verify_enter(0x00063D40);
    uint32_t self = reg(ECX);
    {
        GuestPush saves{g_esi};                    /* push esi */
        const uint32_t slot = g_esp + 8;
        if (m8(slot)) {
            uint32_t st = m32(0x002F695C);
            if (m32(st + 4) != 7) {
                uint8_t ok = (uint8_t)gcall_at(0x00063D6A, 0x00081800, 0, {}, regs().set(EAX, m32(m32(m32(0x002F6AE4) + 0x78) + 0x114)).set(ECX, st));
                if (!ok) m8(slot) = ok;
            }
        }
        gcall_at(0x00063D7E, 0x000E42C0, 4, {m32(slot)}, regs().set(ECX, self));   /* GMenuItem::Display */
    }
    ret_void(4);
    avpe_verify_exit(0x00063D40);
}

} // extern "C"
