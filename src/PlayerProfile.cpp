/* AVPE-INDEX BEGIN
 * PlayerProfile.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 1
 * 1 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00081800  CPlayerProfile::CampaignComplete(int)                    [lifted]  [in: eax,ecx; pops 0; returns eax]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00081800  CPlayerProfile::CampaignComplete(int) (eax: 1, 2 or 4,
 * ecx: this) whether all seven missions of that campaign are done (+8
 * bits 4-10, 12-18 or 20-26). */
void handwritten_00081800(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00081800);
    const uint32_t c = reg(EAX), self = reg(ECX);
    uint32_t eax = c;
    bool ok = false;
    if (c == 1) {
        eax = m32(self + 8) & 0x7F0;
        ok = eax == 0x7F0;
    } else if (c == 2) {
        g_ecx = m32(self + 8) & 0x7F000;
        ok = g_ecx == 0x7F000;
    } else if (c == 4) {
        g_edx = m32(self + 8) & 0x7F00000;
        ok = g_edx == 0x7F00000;
    }
    ret((eax & ~0xFFu) | (ok ? 1 : 0), 0);
    avpe_verify_exit(0x00081800);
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
/* 0x00081800  CampaignComplete__14CPlayerProfileFi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00081800(void)
{
    avpe_verify_enter(0x00081800);

    if (eax != 1) goto loc_00081817; /* jne: not equal / not zero */

    eax = MEM32(ecx + 8);
    eax = eax & 0x7F0;
    if (eax != 0x7F0) goto loc_00081849; /* jne: not equal / not zero */

    SET_LO8(eax, 1);
    esp += 4; { avpe_verify_exit(0x00081800); return; } /* ret */

loc_00081817: ;
    if (eax != 2) goto loc_00081830; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 8);
    ecx = ecx & 0x7F000;
    if (ecx != 0x7F000) goto loc_00081849; /* jne: not equal / not zero */

    SET_LO8(eax, 1);
    esp += 4; { avpe_verify_exit(0x00081800); return; } /* ret */

loc_00081830: ;
    if (eax != 4) goto loc_00081849; /* jne: not equal / not zero */

    edx = MEM32(ecx + 8);
    edx = edx & 0x7F00000;
    if (edx != 0x7F00000) goto loc_00081849; /* jne: not equal / not zero */

    SET_LO8(eax, 1);
    esp += 4; { avpe_verify_exit(0x00081800); return; } /* ret */

loc_00081849: ;
    SET_LO8(eax, 0); /* xor self */
    esp += 4; { avpe_verify_exit(0x00081800); return; } /* ret */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
} // extern "C"

