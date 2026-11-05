/* AVPE-INDEX BEGIN
 * XBOXInput.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: vtable-inferred 3, nearest 3, filled-xbox 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00136BF0  sub_00136BF0                                             [lifted]  [in: ecx; pops 4]
 *   0x00136C20  sub_00136C20                                             [lifted]  [in: ecx; pops 0]
 *   0x00136C80  sub_00136C80                                             [lifted]  [in: ecx; pops 0]
 *   0x001371D0  sub_001371D0                                             [lifted]  [in: ecx; pops 16]
 *   0x00137260  sub_00137260                                             [lifted]  [in: eax,ecx,edx; pops 8; returns eax]
 *   0x00137680  sub_00137680                                             [lifted]  [in: eax,ebx,ecx,edx; pops 4]
 *   0x00137AD0  sub_00137AD0                                             [lifted]  [in: ecx,edx; pops 12]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00136BF0  scalar deleting destructor (ecx; ret 4): the destructor
 * (0x136C20), then frees this with flag bit 0. Returns this. */
void handwritten_00136BF0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00136BF0);
    const uint32_t self = reg(ECX), flags = arg(0);
    {
        GuestPush s{g_esi};
        gcall_at(0x00136BF8, 0x00136C20, 0, {}, regs().set(ECX, self));
        if ((flags & 1) && self) {
            const uint32_t h = m32(self - 4);
            g_ecx = m32(h + 8);
            m32(h + 8) = 0;
            if (m32(g_ecx) > h)
                m32(g_ecx) = h;
            g_eax = h;
        }
    }
    ret(self, 4);
    avpe_verify_exit(0x00136BF0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00137AD0  (ecx: the parent, edx; ret 12) a new 200-byte input
 * object (GObject::operator new, constructor 0x137B60), post-constructed
 * (slot 1) outside the editor. */
void handwritten_00137AD0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00137AD0);
    const uint32_t a0 = arg(0), a1 = arg(1), a2 = arg(2);
    uint32_t o;
    {
        GuestPush s{g_esi};
        o = gcall_at(0x00137AED, 0x000D6CB0, 16, {a0, g_edx, a1, a2}, regs().set(EAX, reg(ECX)).set(ECX, 0xC8).set(EDX, a0));
        if (o)
            o = gcall_at(0x00137AF8, 0x00137B60, 0, {}, regs().set(ESI, o));
        if (!m32(0x0026B410))
            vcall(o, VS_PostConstruction, 0, {}, regs().set(EAX, m32(o)).set(ESI, o));
    }
    ret(o, 12);
    avpe_verify_exit(0x00137AD0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00136C20  (ecx) destructor body: with devices open (+0x108) closes
 * each of the 4 ports present in the device mask (0x1FEB96: XGetDevices;
 * handles 0x2E0284, 0xC4 apart; 0x1FEC7B). */
void handwritten_00136C20(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00136C20);
    const uint32_t self = reg(ECX), ebp0 = g_ebp;
    uint32_t eax = (g_eax & ~0xFFu) | m8(self + 0x108);
    {
        GuestPush s{g_ebp};
        m32(self) = 0x002075B0;
        if (m8(self + 0x108)) {
            GuestPush r{g_ebx, g_esi, g_edi};
            const uint32_t mask = gcall_at(0x00136C41, 0x001FEB96, 4, {0x001FD9B0}, regs().set(EBP, self));
            uint32_t i = 0;
            for (uint32_t p = 0x002E0284; (int32_t)p < 0x002E0594; p += 0xC4, i++) {
                eax = 1u << i;
                g_ecx = i;
                if (mask & eax) {
                    g_ecx = m32(p);
                    eax = gcall_at(0x00136C65, 0x001FEC7B, 4, {g_ecx}, regs().set(EBX, mask).set(ESI, p).set(EDI, i).set(EBP, self));
                }
            }
        }
        m32(self) = 0x002075A0;
    }
    g_ebp = ebp0;
    ret(eax, 0);
    avpe_verify_exit(0x00136C20);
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
/* 0x00137260  sub_00137260
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00137260(void)
{
    avpe_verify_enter(0x00137260);

    MEM8(edx) = 0;
    if (ecx != 0x20) goto loc_0013727D; /* jne: not equal / not zero */

    eax = MEM32(0x2F64E4);
    if (eax == 0) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_0013727D: ;
    if (((MEM8(esp + 8) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00137481; /* jne: not equal / not zero */

    if (ecx != 0) goto loc_001372A7; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E01D0)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_001372A7: ;
    if (ecx != 1) goto loc_001372C7; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E01D0)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_001372C7: ;
    if (ecx != 2) goto loc_001372E7; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E01D0)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_001372E7: ;
    if (ecx != 3) goto loc_00137307; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E01D0)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137307: ;
    if (ecx != 4) goto loc_00137327; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E01D0)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137327: ;
    if (ecx != 5) goto loc_00137347; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E01D0)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137347: ;
    if (ecx != 6) goto loc_00137367; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E01D4) & 0xFFu)) <= ((0x40 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137367: ;
    if (ecx != 7) goto loc_00137387; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E01D3) & 0xFFu)) <= ((0x40 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137387: ;
    if (ecx != 8) goto loc_001373A7; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E01D5) & 0xFFu)) <= ((0x40 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_001373A7: ;
    if (ecx != 9) goto loc_001373C7; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E01D2) & 0xFFu)) <= ((0x40 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_001373C7: ;
    if (ecx != 0xA) goto loc_001373E7; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E01D8) & 0xFFu)) <= ((0x80 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_001373E7: ;
    if (ecx != 0xB) goto loc_00137407; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E01D6) & 0xFFu)) <= ((0x40 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137407: ;
    if (ecx != 0xC) goto loc_00137427; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E01D0)) & 0xFFu), ((uint32_t)(0x40) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137427: ;
    if (ecx != 0xD) goto loc_00137447; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E01D9) & 0xFFu)) <= ((0x80 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137447: ;
    if (ecx != 0xE) goto loc_00137467; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E01D7) & 0xFFu)) <= ((0x40 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137467: ;
    if (ecx != 0xF) goto loc_0013766D; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    SET_LO8(ecx, MEM8(eax + 0x2E01D0));
    goto loc_00137661;

loc_00137481: ;
    if (ecx != 0) goto loc_001374A0; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E0214)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_001374A0: ;
    if (ecx != 1) goto loc_001374C0; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E0214)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_001374C0: ;
    if (ecx != 2) goto loc_001374E0; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E0214)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_001374E0: ;
    if (ecx != 3) goto loc_00137500; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E0214)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137500: ;
    if (ecx != 4) goto loc_00137520; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E0214)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137520: ;
    if (ecx != 5) goto loc_00137540; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E0214)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137540: ;
    if (ecx != 6) goto loc_00137560; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E0218) & 0xFFu)) <= ((0x40 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137560: ;
    if (ecx != 7) goto loc_00137580; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E0217) & 0xFFu)) <= ((0x40 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137580: ;
    if (ecx != 8) goto loc_001375A0; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E0219) & 0xFFu)) <= ((0x40 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_001375A0: ;
    if (ecx != 9) goto loc_001375C0; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E0216) & 0xFFu)) <= ((0x40 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_001375C0: ;
    if (ecx != 0xA) goto loc_001375E0; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E021C) & 0xFFu)) <= ((0x80 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_001375E0: ;
    if (ecx != 0xB) goto loc_001375FC; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E021A) & 0xFFu)) <= ((0x40 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_001375FC: ;
    if (ecx != 0xC) goto loc_00137618; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x2E0214)) & 0xFFu), ((uint32_t)(0x40) & 0xFFu))) goto loc_00137668; /* je: equal / zero */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137618: ;
    if (ecx != 0xD) goto loc_00137634; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E021D) & 0xFFu)) <= ((0x80 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137634: ;
    if (ecx != 0xE) goto loc_00137650; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    if (((MEM8(eax + 0x2E021B) & 0xFFu)) <= ((0x40 & 0xFFu))) goto loc_00137668; /* jbe: below or equal (unsigned <=) */

    MEM8(edx) = 1;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_00137650: ;
    if (ecx != 0xF) goto loc_0013766D; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    SET_LO8(ecx, MEM8(eax + 0x2E0214));

loc_00137661: ;
    if ((((uint8_t)((uint8_t)(((uint32_t)(LO8(ecx)) & 0xFFu)) - (uint8_t)(((uint32_t)(0) & 0xFFu))) >> 7) == 0)) goto loc_00137668; /* jns: not sign (positive) */

    MEM8(edx) = 1;

loc_00137668: ;
    SET_LO8(eax, 1);
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */

loc_0013766D: ;
    SET_LO8(eax, 0); /* xor self */
    esp += 12; { avpe_verify_exit(0x00137260); return; } /* ret 8 */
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
/* 0x00137680  sub_00137680
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00137680(void)
{
    avpe_verify_enter(0x00137680);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    MEM32(ecx) = 0;
    if (edx != 0x20) goto loc_001376A1; /* jne: not equal / not zero */

    eax = MEM32(0x2F64E4);
    if (eax == 0) goto loc_0013769B; /* je: equal / zero */

    MEM32(ecx) = 0x3F800000;

loc_0013769B: ;
    SET_LO8(eax, 1);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_001376A1: ;
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_001378C0; /* jne: not equal / not zero */

    if (edx != 0x10) goto loc_001376BC; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    fp_push(MEMF(eax + 0x2E01E4)); /* fld float */
    goto loc_001376F5;

loc_001376BC: ;
    if (edx != 0x11) goto loc_001376CF; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    fp_push(MEMF(eax + 0x2E01E4)); /* fld float */
    goto loc_001376F3;

loc_001376CF: ;
    if (edx != 0x12) goto loc_001376E2; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    fp_push(MEMF(eax + 0x2E01E8)); /* fld float */
    goto loc_001376F5;

loc_001376E2: ;
    if (edx != 0x13) goto loc_00137714; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    fp_push(MEMF(eax + 0x2E01E8)); /* fld float */

loc_001376F3: ;
    fp_top() = -fp_top(); /* fchs */

loc_001376F5: ;
    MEMF(ecx) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00137ABA; /* jp: parity */

    MEM32(ecx) = 0;
    SET_LO8(eax, 1);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137714: ;
    if (edx != 0x14) goto loc_0013773C; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    eax = ZX8(MEM8(eax + 0x2E01D4));
    MEM32(esp) = eax;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_0013773C: ;
    if (edx != 0x15) goto loc_00137764; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    edx = ZX8(MEM8(eax + 0x2E01D3));
    MEM32(esp) = edx;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137764: ;
    if (edx != 0x16) goto loc_0013778C; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    eax = ZX8(MEM8(eax + 0x2E01D5));
    MEM32(esp) = eax;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_0013778C: ;
    if (edx != 0x17) goto loc_001377B4; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    edx = ZX8(MEM8(eax + 0x2E01D2));
    MEM32(esp) = edx;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_001377B4: ;
    if (edx != 0x18) goto loc_001377DC; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    eax = ZX8(MEM8(eax + 0x2E01D8));
    MEM32(esp) = eax;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_001377DC: ;
    if (edx != 0x19) goto loc_00137804; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    edx = ZX8(MEM8(eax + 0x2E01D6));
    MEM32(esp) = edx;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137804: ;
    if (edx != 0x1A) goto loc_0013782C; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    eax = ZX8(MEM8(eax + 0x2E01D9));
    MEM32(esp) = eax;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_0013782C: ;
    if (edx != 0x1B) goto loc_00137854; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    edx = ZX8(MEM8(eax + 0x2E01D7));
    MEM32(esp) = edx;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137854: ;
    if (edx != 0x1C) goto loc_0013786D; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    eax = MEM32(eax + 0x2E01E4);
    MEM32(ecx) = eax;
    SET_LO8(eax, 1);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_0013786D: ;
    if (edx != 0x1D) goto loc_00137888; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    fp_push(MEMF(eax + 0x2E01E8)); /* fld float */
    SET_LO8(eax, 1);
    fp_top() = -fp_top(); /* fchs */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137888: ;
    if (edx != 0x1E) goto loc_001378A1; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    edx = MEM32(eax + 0x2E01EC);
    MEM32(ecx) = edx;
    SET_LO8(eax, 1);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_001378A1: ;
    if (edx != 0x1F) goto loc_00137AC0; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    fp_push(MEMF(eax + 0x2E01F0)); /* fld float */
    SET_LO8(eax, 1);
    fp_top() = -fp_top(); /* fchs */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_001378C0: ;
    if (edx != 0x10) goto loc_001378D6; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    fp_push(MEMF(eax + 0x2E01F4)); /* fld float */
    goto loc_001376F5;

loc_001378D6: ;
    if (edx != 0x11) goto loc_001378EC; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    fp_push(MEMF(eax + 0x2E01F4)); /* fld float */
    goto loc_001376F3;

loc_001378EC: ;
    if (edx != 0x12) goto loc_00137902; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    fp_push(MEMF(eax + 0x2E01F8)); /* fld float */
    goto loc_001376F5;

loc_00137902: ;
    if (edx != 0x13) goto loc_00137918; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    fp_push(MEMF(eax + 0x2E01F8)); /* fld float */
    goto loc_001376F3;

loc_00137918: ;
    if (edx != 0x14) goto loc_00137940; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    eax = ZX8(MEM8(eax + 0x2E0218));
    MEM32(esp) = eax;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137940: ;
    if (edx != 0x15) goto loc_00137968; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    edx = ZX8(MEM8(eax + 0x2E0217));
    MEM32(esp) = edx;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137968: ;
    if (edx != 0x16) goto loc_00137990; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    eax = ZX8(MEM8(eax + 0x2E0219));
    MEM32(esp) = eax;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137990: ;
    if (edx != 0x17) goto loc_001379B8; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    edx = ZX8(MEM8(eax + 0x2E0216));
    MEM32(esp) = edx;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_001379B8: ;
    if (edx != 0x18) goto loc_001379E0; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    eax = ZX8(MEM8(eax + 0x2E021C));
    MEM32(esp) = eax;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_001379E0: ;
    if (edx != 0x19) goto loc_00137A08; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    edx = ZX8(MEM8(eax + 0x2E021A));
    MEM32(esp) = edx;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137A08: ;
    if (edx != 0x1A) goto loc_00137A30; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    eax = ZX8(MEM8(eax + 0x2E021D));
    MEM32(esp) = eax;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137A30: ;
    if (edx != 0x1B) goto loc_00137A58; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    edx = ZX8(MEM8(eax + 0x2E021B));
    MEM32(esp) = edx;
    SET_LO8(eax, 1);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137A58: ;
    if (edx != 0x1C) goto loc_00137A71; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    eax = MEM32(eax + 0x2E01F4);
    MEM32(ecx) = eax;
    SET_LO8(eax, 1);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137A71: ;
    if (edx != 0x1D) goto loc_00137A8C; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    fp_push(MEMF(eax + 0x2E01F8)); /* fld float */
    SET_LO8(eax, 1);
    fp_top() = -fp_top(); /* fchs */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137A8C: ;
    if (edx != 0x1E) goto loc_00137AA5; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    edx = MEM32(eax + 0x2E01FC);
    MEM32(ecx) = edx;
    SET_LO8(eax, 1);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137AA5: ;
    if (edx != 0x1F) goto loc_00137AC0; /* jne: not equal / not zero */

    eax = (uint32_t)((int32_t)eax * (int32_t)0xC4);
    fp_push(MEMF(eax + 0x2E0200)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */

loc_00137ABA: ;
    SET_LO8(eax, 1);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

loc_00137AC0: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00137680); return; } /* ret 4 */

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
/* 0x00136BF0  sub_00136BF0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00136BF0(void)
{
    avpe_verify_enter(0x00136BF0);

    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, 0x00136BF8u); RECOMP_ABI_CALL(0x00136C20u, lfn(0x00136C20u)); /* call 0x00136C20 */

    if (TEST_Z(((uint32_t)(MEM8(esp + 8)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00136C16; /* je: equal / zero */

    if (esi == 0) goto loc_00136C16; /* je: equal / zero */

    eax = MEM32(esi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_00136C16; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00136C16: ;
    eax = esi;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x00136BF0); return; } /* ret 4 */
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
/* 0x00136C20  sub_00136C20
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00136C20(void)
{
    avpe_verify_enter(0x00136C20);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */

    PUSH32(esp, ebp);
    ebp = ecx;
    SET_LO8(eax, MEM8(ebp + 0x108));
    MEM32(ebp) = 0x2075B0;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00136C77; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x1FD9B0);
    PUSH32(esp, 0x00136C41u); RECOMP_ICALL_SAFE(0x001FEB96u, _icall_esp); /* manual call 0x001FEB96 */
    }

    ebx = eax;
    edi = 0; /* xor self */
    esi = 0x2E0284;

loc_00136C50: ;
    eax = 1;
    ecx = edi;
    eax = eax << LO8(ecx);
    if (TEST_Z(((uint32_t)(ebx)), ((uint32_t)(eax)))) goto loc_00136C65; /* je: equal / zero */

    ecx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00136C65u); RECOMP_ICALL_SAFE(0x001FEC7Bu, _icall_esp); /* manual call 0x001FEC7B */
    }

loc_00136C65: ;
    esi = esi + 0xC4;
    edi++;
    if ((int32_t)esi < (int32_t)0x2E0594) goto loc_00136C50; /* jl: less (signed <) */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_00136C77: ;
    MEM32(ebp) = 0x2075A0;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00136C20); return; } /* ret */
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
/* 0x00137AD0  sub_00137AD0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00137AD0(void)
{
    avpe_verify_enter(0x00137AD0);

    PUSH32(esp, esi);
    eax = ecx;
    ecx = MEM32(esp + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x14);
    PUSH32(esp, edx);
    ecx = 0xC8;
    PUSH32(esp, 0x00137AEDu); RECOMP_ICALL_SAFE(0x000D6CB0u, _icall_esp); /* __nw__7GObjectFUiP7GObject8HGOBJECTP14ClassTypeEntryP16EditableFillDataP15CLoadSaveBuffer */ /* manual call 0x000D6CB0 */
    }

    if (eax == 0) goto loc_00137AFC; /* je: equal / zero */

    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00137AF8u); RECOMP_ICALL_SAFE(0x00137B60u, _icall_esp); /* manual call 0x00137B60 */
    }

    esi = eax;
    goto loc_00137AFE;

loc_00137AFC: ;
    esi = 0; /* xor self */

loc_00137AFE: ;
    eax = MEM32(0x26B410);
    if (eax != 0) goto loc_00137B0E; /* jne: not equal / not zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 4); PUSH32(esp, 0x00137B0Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00137B0Bu); } /* indirect call */
    }

loc_00137B0E: ;
    eax = esi;
    POP32(esp, esi);
    esp += 16; { avpe_verify_exit(0x00137AD0); return; } /* ret 12 */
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
/* 0x00136C80  sub_00136C80
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_00136C80(void)
{
    avpe_verify_enter(0x00136C80);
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

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x38));
    esp = esp - 0x38;
    SET_LO8(eax, MEM8(ecx + 0x108));
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(esp + 0x20) = ecx;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00136D4D; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x1FD9B0);
    PUSH32(esp, 0x00136CA3u); RECOMP_ICALL_SAFE(0x001FEB96u, _icall_esp); /* manual call 0x001FEB96 */
    }

    _cf = 0; /* xor clears CF */
    ebp = 0; /* xor self */
    ebx = eax;
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(ebp);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x1C) = ebp;
    if (ebx == ebp) goto loc_00136F7B; /* je: equal / zero */

    esi = 0x2E0284;
    goto loc_00136CC0;

loc_00136CC0: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    ecx = 0x31;
    edi = esi + -180;
    rep_stos<uint32_t>(); /* rep stosd */
    eax = 1;
    ecx = ebp;
    if (LO8(ecx)) _cf = (int)(((eax) >> (32 - (LO8(ecx)))) & 1);
    eax = eax << LO8(ecx);
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(ebx)), ((uint32_t)(eax)))) goto loc_00136CFF; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x1FD9B0);
    PUSH32(esp, 0x00136CEBu); RECOMP_ICALL_SAFE(0x001FEC25u, _icall_esp); /* manual call 0x001FEC25 */
    }

    _cf = 0; /* nothing borrows from zero */
    MEM32(esi) = eax;
    if (eax == 0) goto loc_00136CFF; /* je: equal / zero */

    ecx = esi + -28;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00136CFBu); RECOMP_ICALL_SAFE(0x001FEC87u, _icall_esp); /* manual call 0x001FEC87 */
    }

    MEM32(esp + 0x1C) = MEM32(esp + 0x1C) + 1;

loc_00136CFF: ;
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0xC4)) >> 32) & 1);
    esi = esi + 0xC4;
    ebp++;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(0x2E0594);
    _cf = (int)(_fa < _fb);
    if ((int32_t)esi < (int32_t)0x2E0594) goto loc_00136CC0; /* jl: less (signed <) */

    _fa = (uint32_t)(MEM32(esp + 0x1C)); _fb = (uint32_t)(1);
    _cf = (int)(_fa < _fb);
    edx = MEM32(esp + 0x20);
    MEM8(edx + 0x108) = 1;
    if (CMP_NE(_fa, _fb)) goto loc_00136D4D; /* jne: not equal / not zero */

    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    eax = 0x2E0284;

loc_00136D30: ;
    _fa = (uint32_t)(MEM32(eax)); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    if (MEM32(eax) == edx) goto loc_00136D40; /* je: equal / zero */

    MEM32(0x26A8F4) = ecx;
    MEM32(0x2F64E4) = edx;

loc_00136D40: ;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0xC4)) >> 32) & 1);
    eax = eax + 0xC4;
    ecx++;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0x2E0594);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax < (int32_t)0x2E0594) goto loc_00136D30; /* jl: less (signed <) */

loc_00136D4D: ;
    eax = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esp + 0x2C;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x1FD9B0);
    PUSH32(esp, 0x00136D61u); RECOMP_ICALL_SAFE(0x001FEBB8u, _icall_esp); /* manual call 0x001FEBB8 */
    }

    edx = MEM32(0x26A8F4);
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    _cf = 0; /* xor clears CF */
    edi = 0; /* xor self */
    MEM32(esp + 0x10) = edi;
    ebp = 0x2E0284;

loc_00136D74: ;
    ecx = edi;
    esi = 1;
    if (LO8(ecx)) _cf = (int)(((esi) >> (32 - (LO8(ecx)))) & 1);
    esi = esi << LO8(ecx);
    ecx = MEM32(esp + 0x24);
    eax = esi;
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    MEM32(ebp + 8) = eax;
    if ((((uint32_t)(eax)) == 0)) goto loc_00136DAA; /* je: equal / zero */

    edx = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00136D99u); RECOMP_ICALL_SAFE(0x001FEC7Bu, _icall_esp); /* manual call 0x001FEC7B */
    }

    edx = MEM32(0x26A8F4);
    MEM32(ebp) = ebx;
    MEM16(ebp + -32) = LO16(ebx);
    MEM16(ebp + -30) = LO16(ebx);

loc_00136DAA: ;
    _cf = 0; /* logical op clears CF */
    esi = esi & MEM32(esp + 0x28);
    _cf = (int)((esi) != 0);
    esi = (uint32_t)(-(int32_t)esi);
    esi = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _cf = (int)((esi) != 0);
    esi = (uint32_t)(-(int32_t)esi);
    MEM32(ebp + 4) = esi;
    if ((((uint32_t)(esi)) == 0)) goto loc_00136DF4; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x1FD9B0);
    PUSH32(esp, 0x00136DC6u); RECOMP_ICALL_SAFE(0x001FEC25u, _icall_esp); /* manual call 0x001FEC25 */
    }

    ecx = ebp + -28;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    MEM32(ebp) = eax;
    PUSH32(esp, 0x00136DD3u); RECOMP_ICALL_SAFE(0x001FEC87u, _icall_esp); /* manual call 0x001FEC87 */
    }

    _fa = (uint32_t)(MEM32(ebp)); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    edx = MEM32(0x26A8F4);
    if (MEM32(ebp) == ebx) goto loc_00137180; /* je: equal / zero */

    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx >= (int32_t)ebx) goto loc_00136DF4; /* jge: greater or equal (signed >=) */

    edx = edi;
    MEM32(0x26A8F4) = edx;
    MEM32(0x2F64E4) = ebx;

loc_00136DF4: ;
    eax = MEM32(ebp);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (eax == ebx) goto loc_00137180; /* je: equal / zero */

    edx = esp + 0x2C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00136E0Au); RECOMP_ICALL_SAFE(0x001FEE5Fu, _icall_esp); /* manual call 0x001FEE5F */
    }

    SET_LO8(ecx, MEM8(ebp + -178));
    SET_LO16(eax, MEM16(ebp + -180));
    SET_LO8(edx, MEM8(ebp + -177));
    MEM8(ebp + -110) = LO8(ecx);
    SET_LO8(ecx, MEM8(ebp + -175));
    MEM8(ebp + -107) = LO8(ecx);
    SET_LO8(ecx, MEM8(ebp + -172));
    ebx = ebp + -180;
    MEM16(ebp + -112) = LO16(eax);
    SET_LO8(eax, MEM8(ebp + -176));
    MEM8(ebp + -104) = LO8(ecx);
    ecx = MEM32(ebp + -156);
    MEM8(ebp + -109) = LO8(edx);
    SET_LO8(edx, MEM8(ebp + -174));
    MEM8(ebp + -108) = LO8(eax);
    SET_LO8(eax, MEM8(ebp + -173));
    MEM32(ebp + -140) = ecx;
    MEM8(ebp + -106) = LO8(edx);
    SET_LO8(edx, MEM8(ebp + -171));
    MEM8(ebp + -105) = LO8(eax);
    eax = MEM32(ebp + -160);
    ecx = 5;
    esi = esp + 0x30;
    edi = ebx;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM16(edi) = MEM16(esi); esi += RECOMP_DF_STEP(2); edi += RECOMP_DF_STEP(2); /* movsw */
    ecx = (uint32_t)(int32_t)SMEM16(ebp + -170);
    MEM32(esp + 0x20) = ecx;
    MEM8(ebp + -103) = LO8(edx);
    edx = MEM32(ebp + -152);
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    ecx = (uint32_t)(int32_t)SMEM16(ebp + -164);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    MEM32(ebp + -136) = edx;
    edx = (uint32_t)(int32_t)SMEM16(ebp + -168);
    MEM32(esp + 0x20) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F6C)); /* fmul dword ptr [0x251f6c] */
    MEM32(ebp + -144) = eax;
    eax = MEM32(ebp + -148);
    MEM32(ebp + -132) = eax;
    eax = (uint32_t)(int32_t)SMEM16(ebp + -166);
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    edx = MEM32(esp + 0x14);
    MEM32(esp + 0x20) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F6C)); /* fmul dword ptr [0x251f6c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    MEM32(esp + 0x24) = ecx;
    ecx = ebp + -128;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F6C)); /* fmul dword ptr [0x251f6c] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F6C)); /* fmul dword ptr [0x251f6c] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00136F2Bu); RECOMP_ICALL_SAFE(0x001369D0u, _icall_esp); /* manual call 0x001369D0 */
    }

    eax = MEM32(esp + 0x18);
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebp + -124;
    PUSH32(esp, 0x00136F3Cu); RECOMP_ICALL_SAFE(0x001369D0u, _icall_esp); /* manual call 0x001369D0 */
    }

    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x1C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = ebp + -120;
    PUSH32(esp, 0x00136F4Du); RECOMP_ICALL_SAFE(0x001369D0u, _icall_esp); /* manual call 0x001369D0 */
    }

    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    ecx = ebp + -116;
    PUSH32(esp, 0x00136F5Eu); RECOMP_ICALL_SAFE(0x001369D0u, _icall_esp); /* manual call 0x001369D0 */
    }

    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00136FA8; /* jne: not equal / not zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    goto loc_00136FAE;

loc_00136F7B: ;
    _fa = (uint32_t)(MEM32(0x26A8F4)); _fb = (uint32_t)(ebp);
    _cf = (int)(_fa < _fb);
    if ((int32_t)MEM32(0x26A8F4) < (int32_t)ebp) goto loc_001371BA; /* jl: less (signed <) */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(0x26A8F4) = 0xFFFFFFFFu;
    MEM32(0x2F64E4) = 1;
    eax = 4;
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x38)) >> 32) & 1);
    esp = esp + 0x38;
    esp += 4; { avpe_verify_exit(0x00136C80); return; } /* ret */

loc_00136FA8: ;
    fp_push(MEMF(0x251F04)); /* fld float */

loc_00136FAE: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F54)); /* fsub dword ptr [0x251f54] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F68)); /* fmul dword ptr [0x251f68] */
    fp_push(MEMF(0x251EF8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00136FD7; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251EF8)); /* fld float */

loc_00136FD7: ;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(ebp + -160) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00136FFA; /* jne: not equal / not zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    goto loc_00137000;

loc_00136FFA: ;
    fp_push(MEMF(0x251F04)); /* fld float */

loc_00137000: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F54)); /* fsub dword ptr [0x251f54] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F68)); /* fmul dword ptr [0x251f68] */
    fp_push(MEMF(0x251EF8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00137029; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251EF8)); /* fld float */

loc_00137029: ;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(ebp + -156) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013704C; /* jne: not equal / not zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    goto loc_00137052;

loc_0013704C: ;
    fp_push(MEMF(0x251F04)); /* fld float */

loc_00137052: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F54)); /* fsub dword ptr [0x251f54] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F68)); /* fmul dword ptr [0x251f68] */
    fp_push(MEMF(0x251EF8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0013707B; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251EF8)); /* fld float */

loc_0013707B: ;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(ebp + -152) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013709A; /* jne: not equal / not zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    goto loc_001370A0;

loc_0013709A: ;
    fp_push(MEMF(0x251F04)); /* fld float */

loc_001370A0: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F54)); /* fsub dword ptr [0x251f54] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F68)); /* fmul dword ptr [0x251f68] */
    fp_push(MEMF(0x251EF8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001370C9; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251EF8)); /* fld float */

loc_001370C9: ;
    edx = MEM32(0x26A8F4);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    _cf = 0; /* nothing borrows from zero */
    MEMF(ebp + -148) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if ((int32_t)edx >= 0) goto loc_0013710B; /* jge: greater or equal (signed >=) */

    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(MEM8(ebx)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_001370E8; /* jne: not equal / not zero */

    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(MEM8(ebp + -112)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_001370F2; /* je: equal / zero */

loc_001370E8: ;
    edx = MEM32(esp + 0x10);
    MEM32(0x26A8F4) = edx;

loc_001370F2: ;
    _fa = (uint32_t)(MEM8(ebp + -178)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if (((MEM8(ebp + -178) & 0xFFu)) > ((0x40 & 0xFFu))) goto loc_00137101; /* ja: above (unsigned >) */

    _fa = (uint32_t)(MEM8(ebp + -110)) & 0xFFu; _fb = (uint32_t)(0x40) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if (((MEM8(ebp + -110) & 0xFFu)) <= ((0x40 & 0xFFu))) goto loc_0013710B; /* jbe: below or equal (unsigned <=) */

loc_00137101: ;
    edx = MEM32(esp + 0x10);
    MEM32(0x26A8F4) = edx;

loc_0013710B: ;
    edi = MEM32(esp + 0x10);
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */

loc_00137111: ;
    edi++;
    _cf = (int)((((uint64_t)(ebp) + (uint64_t)(0xC4)) >> 32) & 1);
    ebp = ebp + 0xC4;
    _fa = (uint32_t)(ebp); _fb = (uint32_t)(0x2E0594);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = edi;
    if ((int32_t)ebp < (int32_t)0x2E0594) goto loc_00136D74; /* jl: less (signed <) */

    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)ebx) goto loc_001371BA; /* jl: less (signed <) */

    fp_push(MEMF(0x2F68A4)); /* fld float */
    edx = (uint32_t)((int32_t)edx * (int32_t)0xC4);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2F64E8)); /* fadd dword ptr [0x2f64e8] */
    MEMF(0x2F64E8) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO16(edx, MEM16(edx + 0x2E01D0));
    _cf = 0; /* nothing borrows from zero */
    MEM32(0x2F64E4) = ebx;
    if (TEST_NZ(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_00137164; /* jne: not equal / not zero */

    MEM32(0x2F64E8) = 0;

loc_00137164: ;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_0013719C; /* jne: not equal / not zero */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(0x2F64E8) = 0;
    eax = 4;
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x38)) >> 32) & 1);
    esp = esp + 0x38;
    esp += 4; { avpe_verify_exit(0x00136C80); return; } /* ret */

loc_00137180: ;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (edx != edi) goto loc_00137111; /* jne: not equal / not zero */

    _cf = 0; /* logical op clears CF */
    edx = edx | 0xFFFFFFFFu;
    MEM32(0x26A8F4) = edx;
    MEM32(0x2F64E4) = 1;
    goto loc_00137111;

loc_0013719C: ;
    fp_push(MEMF(0x2F64E8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F2C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f2c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001371BA; /* jne: not equal / not zero */

    PUSH32(esp, ebx);
    PUSH32(esp, 0x23E994); /* "D:\default.xbe" */
    PUSH32(esp, 0x001371BAu); RECOMP_ABI_CALL(0x0014170Au, lfn(0x0014170Au)); /* call 0x0014170A */

loc_001371BA: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 4;
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x38)) >> 32) & 1);
    esp = esp + 0x38;
    esp += 4; { avpe_verify_exit(0x00136C80); return; } /* ret */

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
/* 0x001371D0  sub_001371D0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_001371D0(void)
{
    avpe_verify_enter(0x001371D0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(0x26A8F4);
    esi = ecx;
    MEM32(esp + 8) = 0;
    if ((int32_t)edi >= 0) goto loc_0013720C; /* jge: greater or equal (signed >=) */

    if (MEM32(esp + 0x18) != 0x20) goto loc_001371FC; /* jne: not equal / not zero */

    eax = MEM32(0x2F64E4);
    if (eax == 0) goto loc_001371FC; /* je: equal / zero */

    MEM8(esp + 8) = 1;

loc_001371FC: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esp + 8);
    POP32(esp, edi);
    MEM32(eax) = ecx;
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 20; { avpe_verify_exit(0x001371D0); return; } /* ret 16 */

loc_0013720C: ;
    if (MEM32(esp + 0x14) == 4) goto loc_00137223; /* je: equal / zero */

    eax = MEM32(esp + 0x10);
    POP32(esp, edi);
    MEM32(eax) = 0;
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 20; { avpe_verify_exit(0x001371D0); return; } /* ret 16 */

loc_00137223: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x20);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x20);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    edx = esp + 0x18;
    ecx = ebp;
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013723Cu); RECOMP_ICALL_SAFE(0x00137260u, _icall_esp); /* manual call 0x00137260 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0013724E; /* jne: not equal / not zero */

    PUSH32(esp, esi);
    ecx = esp + 0x14;
    edx = ebp;
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0013724Eu); RECOMP_ICALL_SAFE(0x00137680u, _icall_esp); /* manual call 0x00137680 */
    }

loc_0013724E: ;
    eax = MEM32(esp + 0x18);
    edx = MEM32(esp + 0x10);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, edi);
    MEM32(eax) = edx;
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 20; { avpe_verify_exit(0x001371D0); return; } /* ret 16 */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
} // extern "C"

