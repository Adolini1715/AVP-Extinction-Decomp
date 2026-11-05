/* AVPE-INDEX BEGIN
 * MessageTypeEntry.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 1, nearest 1
 * 2 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000D7B20  MessageTypeEntry::Add(unsigned int)                      [lifted]  [in: eax; pops 0; returns eax]
 *   0x000D7BB0  sub_000D7BB0                                             [lifted]  [in: edi; pops 0; returns eax]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D7B20  MessageTypeEntry::Add (eax: the message id) the first use
 * clears the 256-entry table (0x2891F8, 12 bytes each); the entry of the
 * id's low byte must be free, else the first free one is reported and the
 * game bails. eax: the entry. */
void sub_000D7B20(void)
{
    avpe_verify_enter(0x000D7B20);
    const uint32_t msg = reg(EAX);
    uint32_t esi;
    {
        GuestPush s{g_ebx, g_esi};
        if (m8(0x0027F27E)) {
            GuestPush e{g_edi};
            for (uint32_t i = 0; i < 0x300; i++)
                m32(0x002891F8 + 4 * i) = 0;
            m8(0x0027F27E) = 0;
        }
        esi = 0x002891F8 + 12 * (msg & 0xFF);
        if (m32(esi) != 0) {
            esi = 1;
            for (;;) {
                const uint32_t e = 0x002891F8 + 12 * (esi & 0xFF);
                if (m32(e) == 0)
                    gcall(0x0011A640, 0, {AVPE_STR(0x002162CC, "Msg type %08X is used - use %08X!"), msg, esi});
                esi++;
            }
        }
        if ((msg & 0xFFFF) > 0xFF)
            gcall(0x0011A640, 0, {AVPE_STR(0x002162B8, "msg id out of range")});
    }
    ret(esi, 0);
    avpe_verify_exit(0x000D7B20);
}
}

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E8430  (ecx) a record of up to 255 4-byte entries (+0x14, the byte
 * at +0x16 being their kind) is compacted: kind 0x80 entries are dropped
 * and counted (and counted again when their mask bit for the global
 * shift 0x2F6828 is set), the others kept in order; the count (+0x10)
 * is updated, and a record that lost entries entirely, is empty or has
 * a masked drop is flagged (+0x11) and linked into the list at
 * 0x2F6820 (+4). eax: the record. */
void sub_000E8430(void)
{
    avpe_verify_enter(0x000E8430);
    const uint32_t self = reg(ECX);
    if (self == 0) {
        ret(self, 0);
    } else {
        {
            GuestPush s{g_ecx, g_ebx, g_esi};
            const uint32_t S = g_esp + 12;                  /* entry esp: the pushed ecx at S-4 */
            const uint32_t n = m8(self + 0x10);
            const uint32_t shift = m32(0x002F6828);
            m32(self) = 0x00214318;
            m8(self + 0x11) = 0;
            m8(S - 2) = 0;
            m8(S - 1) = 0;
            m8(S - 3) = 0;
            uint8_t kept = 0;
            if (n) {
                GuestPush s2{g_edi};
                for (uint32_t i = 0; i < (uint8_t)m8(self + 0x10); i++) {
                    const uint32_t e = self + 0x14 + 4 * i;
                    if (m8(e + 2) == 0x80) {
                        const uint32_t w = m16(e);
                        m8(S - 2) = m8(S - 2) + 1;
                        if ((1u << (shift & 31)) & w)
                            m8(S - 1) = m8(S - 1) + 1;
                    } else {
                        m32(self + 0x14 + 4 * kept) = m32(e);
                        kept++;
                        m8(S - 3) = kept;
                    }
                }
            }
            m8(self + 0x10) = kept;
            if (m8(S - 2) == 0 || kept == 0 || m8(S - 1) != 0)
                m8(self + 0x11) = 1;
            if (m8(self + 0x11) == 1) {
                m32(self + 4) = m32(0x002F6820);
                m32(0x002F6820) = self;
            }
        }
        ret(self, 0);
    }
    avpe_verify_exit(0x000E8430);
}
}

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
/* 0x000D7BB0  sub_000D7BB0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D7BB0(void)
{
    avpe_verify_enter(0x000D7BB0);

    ecx = MEM32(0x2CC350);
    edx = MEM32(ecx);
    ecx = MEM32(ecx + 4);
    eax = edi;
    eax = eax & edx;
    eax = eax + eax * 2;
    edx = ecx + eax * 4;
    ecx = MEM32(edx + 4);
    eax = 0; /* xor self */
    PUSH32(esp, esi);
    if ((int32_t)ecx < 0) goto loc_000D7BE0; /* jl: less (signed <) */

    edx = MEM32(edx);
    esi = edx + 4;

loc_000D7BD4: ;
    if (MEM32(esi) == edi) goto loc_000D7BE4; /* je: equal / zero */

    eax++;
    esi = esi + 0xC;
    if ((int32_t)eax <= (int32_t)ecx) goto loc_000D7BD4; /* jle: less or equal (signed <=) */

loc_000D7BE0: ;
    POP32(esp, esi);
    eax = 0; /* xor self */
    esp += 4; { avpe_verify_exit(0x000D7BB0); return; } /* ret */

loc_000D7BE4: ;
    eax = eax + eax * 2;
    POP32(esp, esi);
    eax = edx + eax * 4;
    esp += 4; { avpe_verify_exit(0x000D7BB0); return; } /* ret */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
} // extern "C"

