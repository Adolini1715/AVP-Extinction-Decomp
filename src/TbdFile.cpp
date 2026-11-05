/* AVPE-INDEX BEGIN
 * TbdFile.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 16, inferred 1
 * 17 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000DE8F0  CTbdFile::~CTbdFile()                                    [lifted]  [in: ecx; pops 0]
 *   0x000DE9B0  sub_000DE9B0                                             [lifted]  [in: ecx; pops 0]
 *   0x000DEA10  sub_000DEA10                                             [lifted]  [pops 8]
 *   0x000DF0D0  sub_000DF0D0                                             [lifted]  [pops 4]
 *   0x000DF200  sub_000DF200                                             [lifted]  [in: ecx,edx; pops 4]
 *   0x000DF220  sub_000DF220                                             [lifted]  [pops 16; returns eax]
 *   0x000DF3E0  sub_000DF3E0                                             [lifted]  [in: esi; pops 4; returns eax]
 *   0x000DF560  sub_000DF560                                             [lifted]  [in: eax; pops 4; returns eax]
 *   0x000DF710  sub_000DF710                                             [lifted]  [in: esi; pops 0]
 *   0x000DF780  sub_000DF780                                             [lifted]  [pops 4]
 *   0x000DF810  sub_000DF810                                             [lifted]  [pops 4]
 *   0x000DF8D0  sub_000DF8D0                                             [lifted]  [pops 4]
 *   0x000DF940  sub_000DF940                                             [lifted]  [in: ecx; pops 4]
 *   0x000DF9B0  sub_000DF9B0                                             [lifted]  [pops 4]
 *   0x000DFA20  sub_000DFA20                                             [lifted]  [in: ecx; pops 4]
 *   0x000DFA70  sub_000DFA70                                             [lifted]  [in: ecx; pops 0]
 *   0x000DFA80  sub_000DFA80                                             [lifted]  [in: edi; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DF200  (ecx: a file, edx; ret 4) 0x1327D0(edx, arg, 0) on the file
 * (edi), as 0 / 1. */
void handwritten_000DF200(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000DF200);
    const uint32_t f = reg(ECX), d = reg(EDX), a = arg(0);
    uint32_t r;
    {
        GuestPush s{g_edi};
        r = gcall_at(0x000DF210, 0x001327D0, 12, {d, a, 0}, regs().set(EAX, a).set(EDI, f));
    }
    ret((uint8_t)r, 4);
    avpe_verify_exit(0x000DF200);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DFA20  (ecx; ret 4) runs slot 0 (with 1) on every object of the
 * given section: the entries (+0x20: count, then 8-byte entries whose top
 * nibble is the section and the rest an offset into the base +4[section]). */
void sub_000DFA20(void)
{
    avpe_verify_enter(0x000DFA20);
    const uint32_t self = reg(ECX), sec = arg(0), ebp0 = g_ebp;
    uint32_t eax = m32(self + 0x20);
    {
        GuestPush s{g_ebp};
        if (eax) {
            GuestPush d{g_edi};
            const uint32_t base = m32(self + 4 * sec + 4);
            if (base && m32(eax)) {
                GuestPush b{g_ebx, g_esi};
                uint32_t n = m32(eax);
                g_ecx = n;
                for (uint32_t p = eax + 8; n; p += 8, n--) {
                    eax = m32(p);
                    g_ecx = eax >> 28;
                    if (g_ecx == sec) {
                        eax = (eax & 0x0FFFFFFFu) + base;
                        if (eax)
                            eax = vcall(eax, 0, 4, {1}, regs().set(EDX, m32(eax)).set(ESI, p).set(EBX, n).set(EDI, base).set(EBP, sec));
                    }
                }
            } else {
                g_ecx = base ? m32(eax) : g_ecx;
            }
        }
    }
    g_ebp = ebp0;
    ret(eax, 4);
    avpe_verify_exit(0x000DFA20);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b14(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x000DF710  (esi: a loaded file) applies its pointer fixups (+0x14:
 * count, then words whose top nibble picks the section base +4[n]) and
 * frees the table. */
void sub_000DF710(void)
{
    avpe_verify_enter(0x000DF710);
    const uint32_t f = reg(ESI), ebp0 = g_ebp;
    {
        GuestPush s{g_edi};
        uint32_t p = m32(f + 0x14);
        if (p) {
            const uint32_t n = m32(p);
            p += 4;
            if (n) {
                GuestPush b{g_ebp};
                for (uint32_t k = n; k; k--, p += 4) {
                    uint32_t eax = m32(p);
                    g_eax = eax;
                    g_ecx = m32(f + 4 * (eax >> 28) + 4);
                    if (!g_ecx) continue;
                    eax = (eax & 0x0FFFFFFFu) + g_ecx;
                    g_eax = eax;
                    g_ecx = m32(eax);
                    g_edx = m32(f + 4 * (g_ecx >> 28) + 4);
                    if (!g_edx) continue;
                    g_ecx = (g_ecx & 0x0FFFFFFFu) + g_edx;
                    m32(eax) = g_ecx;
                }
            }
            g_ebp = ebp0;
            if (m32(f + 0x14))
                FreeBlock_b14(m32(f + 0x14));
            else
                g_eax = 0;
            m32(f + 0x14) = 0;
        }
    }
    ret(g_eax, 0);
    avpe_verify_exit(0x000DF710);
}
/* 0x000DF8D0  (ret 4) registers the file's objects by name hash (+0x18:
 * count, then {name, fixup} pairs) in the global table (0x2CC350:
 * mask, 12-byte buckets; 0xDE730). */
void sub_000DF8D0(void)
{
    avpe_verify_enter(0x000DF8D0);
    const uint32_t f = arg(0), ebp0 = g_ebp;
    uint32_t slot;
    {
        GuestPush s{g_ecx, g_ebx};
        uint32_t b = m32(f + 0x18);
        if (b) {
            const uint32_t n = m32(b);
            g_eax = n;
            b += 4;
            if (n) {
                const uint32_t tab = m32(0x002CC350);
                GuestPush r{g_ebp, g_esi, g_edi};
                m32(s.saved - 4) = n;
                do {
                    uint32_t eax = m32(b + 4);
                    g_edx = f;
                    g_ecx = m32(f + 4 * (eax >> 28) + 4);
                    if (g_ecx) {
                        const uint32_t name = m32(b);
                        const uint32_t obj = (eax & 0x0FFFFFFFu) + g_ecx;
                        eax = m32(tab + 4) + 12 * (name & m32(tab));
                        const uint32_t e = gcall_at(0x000DF927, 0x000DE730, 0, {}, regs().set(EAX, eax).set(EDI, name).set(ESI, obj).set(EBX, b).set(EBP, tab).set(ECX, m32(tab + 4)));
                        m32(e) = obj;
                    }
                    g_eax = m32(s.saved - 4) - 1;
                    b += 8;
                    m32(s.saved - 4) = g_eax;
                } while (g_eax);
            }
            g_ebp = ebp0;
        }
        slot = m32(s.saved - 4);
    }
    g_ecx = slot;
    ret(g_eax, 4);
    avpe_verify_exit(0x000DF8D0);
}
/* 0x000DF940  (ecx: a file; ret 4) unregisters the objects of a section
 * (their table entries set to 0). */
void sub_000DF940(void)
{
    avpe_verify_enter(0x000DF940);
    const uint32_t f = reg(ECX), sec = arg(0), ebp0 = g_ebp;
    uint32_t eax = m32(f + 0x18);
    if (eax) {
        g_edx = sec;
        GuestPush s{g_esi};
        if (m32(f + 4 * sec + 4)) {
            const uint32_t n = m32(eax);
            g_ecx = n;
            uint32_t p = eax + 4;
            if (n) {
                GuestPush r{g_ebx, g_ebp, g_edi};
                const uint32_t tab = m32(0x002CC350);
                for (uint32_t k = n; k; k--, p += 8) {
                    eax = m32(p + 4) >> 28;
                    g_ecx = sec;
                    if (eax != sec) continue;
                    const uint32_t name = m32(p);
                    g_edx = m32(tab + 4);
                    g_ecx = 3 * (name & m32(tab));
                    eax = g_edx + 4 * g_ecx;
                    eax = gcall_at(0x000DF994, 0x000DE730, 0, {}, regs().set(EAX, eax).set(EDI, name).set(ESI, p).set(EBX, tab).set(EBP, k));
                    m32(eax) = 0;
                }
            }
        }
    }
    g_ebp = ebp0;
    ret(eax, 4);
    avpe_verify_exit(0x000DF940);
}
/* 0x000DF9B0  (ret 4) runs the init function registered for each of the
 * file's objects (+0x20 list) on the object. The argument slot is the
 * loop counter, as in the original. */
void handwritten_000DF9B0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000DF9B0);
    const uint32_t f = arg(0), ebp0 = g_ebp, argslot = g_esp + 4;
    uint32_t eax = m32(f + 0x20);
    {
        GuestPush s{g_ebp};
        if (eax) {
            const uint32_t n = m32(eax);
            g_ecx = n;
            GuestPush b{g_ebx};
            uint32_t p = eax + 4;
            if (n) {
                GuestPush r{g_esi};
                m32(argslot) = n;
                GuestPush d{g_edi};
                do {
                    eax = m32(p + 4);
                    g_ecx = m32(f + 4 * (eax >> 28) + 4);
                    if (g_ecx) {
                        const uint32_t name = m32(p);
                        const uint32_t obj = (eax & 0x0FFFFFFFu) + g_ecx;
                        const uint32_t tab = m32(0x002CC350);
                        eax = m32(tab + 4) + 12 * (name & m32(tab));
                        const uint32_t e = gcall_at(0x000DFA05, 0x000DE730, 0, {}, regs().set(EAX, eax).set(EDI, name).set(ESI, obj).set(EBX, p).set(EBP, f).set(ECX, tab));
                        eax = gcall(m32(e), 0, {}, regs().set(EAX, m32(e)).set(ECX, obj).set(ESI, obj).set(EBX, p).set(EBP, f).set(EDI, name));
                    }
                    eax = m32(argslot) - 1;
                    p += 8;
                    m32(argslot) = eax;
                } while (eax);
            }
        }
    }
    g_ebp = ebp0;
    ret(eax, 4);
    avpe_verify_exit(0x000DF9B0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b16(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x000DF780  (ret 4) resolves the file's external references (+0x1C:
 * count, then {name, fixup} pairs) from the global name table (0x2CC350,
 * 0xDE730) and frees the list. */
void sub_000DF780(void)
{
    avpe_verify_enter(0x000DF780);
    const uint32_t f = arg(0), ebp0 = g_ebp;
    uint32_t slot;
    {
        GuestPush s{g_ecx, g_ebx};
        uint32_t b = m32(f + 0x1C);
        if (b) {
            const uint32_t n = m32(b);
            GuestPush e{g_esi};
            b += 4;
            GuestPush d{g_edi};
            if (n) {
                GuestPush p{g_ebp};
                const uint32_t tab = m32(0x002CC350);
                m32(s.saved - 4) = n;
                do {
                    uint32_t eax = m32(b + 4);
                    g_ecx = m32(f + 4 * (eax >> 28) + 4);
                    if (g_ecx) {
                        const uint32_t name = m32(b);
                        const uint32_t obj = (eax & 0x0FFFFFFFu) + g_ecx;
                        g_edx = 3 * (name & m32(tab));
                        eax = m32(tab + 4) + 4 * g_edx;
                        const uint32_t e = gcall_at(0x000DF7D3, 0x000DE730, 0, {}, regs().set(EAX, eax).set(EDI, name).set(ESI, obj).set(EBX, b).set(EBP, tab).set(ECX, m32(tab)));
                        g_ecx = m32(e);
                        g_edx = f;
                        m32(obj) = g_ecx;
                    }
                    g_eax = m32(s.saved - 4) - 1;
                    b += 8;
                    m32(s.saved - 4) = g_eax;
                } while (g_eax);
            }
            g_ebp = ebp0;
            if (m32(f + 0x1C))
                FreeBlock_b16(m32(f + 0x1C));
            else
                g_eax = 0;
            m32(f + 0x1C) = 0;
            g_edx = f;
        }
        slot = m32(s.saved - 4);
    }
    g_ecx = slot;
    ret(g_eax, 4);
    avpe_verify_exit(0x000DF780);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DF810  (ret 4: the loaded file) resolves the file's named
 * references and frees their list (+0x24: a count, then 8-byte entries:
 * the name CRC and the place, its top 4 bits the segment +4 + 4 * s, the
 * rest the offset): each place in a loaded segment gets the entry of that
 * CRC in the current hash table (0x2CC350: mask, buckets of 12 bytes with
 * the entry array and the last index; entries 12 bytes, CRC at +4), or 0. */
void sub_000DF810(void)
{
    avpe_verify_enter(0x000DF810);
    const uint32_t file = arg(0);
    uint32_t edx = file, eax = m32(file + 0x24);
    {
        GuestFrame f(8);
        const uint32_t S = g_esp + 8;
        if (eax) {
            const uint32_t oEbp = g_ebp, oEsi = g_esi, oEdi = g_edi, oEbx = g_ebx;
            GuestPush s{g_ebp, g_esi, g_edi};
            uint32_t n = m32(eax), e = eax + 4;
            g_ecx = n;
            if (n) {
                m32(S - 8) = n;
                GuestPush sb{g_ebx};
                do {
                    const uint32_t ref = m32(e + 4);
                    const uint32_t seg = m32(edx + 4 * (ref >> 28) + 4);
                    m32(S - 4) = seg;
                    eax = seg;
                    if (seg) {
                        const uint32_t tab = m32(0x002CC350), crc = m32(e);
                        const uint32_t b = m32(tab + 4) + 12 * (crc & m32(tab));
                        const int32_t last = (int32_t)m32(b + 4);
                        g_ecx = (uint32_t)last; g_edx = b;
                        uint32_t r = 0;
                        if (last >= 0) {
                            const uint32_t arr = m32(b);
                            g_edx = arr;
                            for (int32_t i = 0; i <= last; i++)
                                if (m32(arr + 12 * i + 4) == crc) { r = arr + 12 * i; g_ecx = 3 * i; break; }
                        }
                        m32((ref & 0x0FFFFFFFu) + m32(S - 4)) = r;
                        g_ebx = ref & 0x0FFFFFFFu;
                    }
                    edx = file;
                    e += 8;
                    m32(S - 8) = m32(S - 8) - 1;
                    eax = m32(S - 8);
                } while (eax);
            }
            eax = m32(edx + 0x24);
            if (eax) {
                const uint32_t h = m32(eax - 4), heap = m32(h + 8);
                m32(h + 8) = 0;
                if (m32(heap) > h) m32(heap) = h;
                eax = h; g_ecx = heap;
            }
            m32(edx + 0x24) = 0;
            g_ebp = oEbp; g_esi = oEsi; g_edi = oEdi; g_ebx = oEbx;
        }
    }
    g_edx = edx;
    ret(eax, 4);
    avpe_verify_exit(0x000DF810);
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
/* 0x000DF3E0  sub_000DF3E0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DF3E0(void)
{
    avpe_verify_enter(0x000DF3E0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    ecx = MEM32(esi + 0x18);
    eax = MEM32(esi + 4);
    edx = MEM32(eax + 0xC);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = MEM32(ecx + 4);
    ebx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, ebx);
    edi = edi - edx;
    edx = MEM32(esi);
    PUSH32(esp, ebx);
    ecx = esi;
    MEM32(esp + 0x18) = ebx;
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x000DF402u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DF400u); } /* indirect call */
    }

    if (eax == ebx) goto loc_000DF54B; /* je: equal / zero */

loc_000DF410: ;
    if (MEM32(eax) != 0x5453494C) goto loc_000DF4DE; /* jne: not equal / not zero */

    edx = MEM32(0x26AEA8);
    ecx = 0x26AEA8;
    if (edx == ebx) goto loc_000DF4D5; /* je: equal / zero */

    edi = MEM32(eax + 8);
    eax = edx;
    edx = MEM32(0x26AEA0);

loc_000DF440: ;
    if (edi != eax) goto loc_000DF449; /* jne: not equal / not zero */

    if (TEST_NZ(((uint32_t)(MEM32(ecx + 4))), ((uint32_t)(edx)))) goto loc_000DF45F; /* jne: not equal / not zero */

loc_000DF449: ;
    eax = MEM32(ecx + 0xC);
    ecx = ecx + 0xC;
    if (eax != ebx) goto loc_000DF440; /* jne: not equal / not zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 4); PUSH32(esp, 0x000DF45Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DF457u); } /* indirect call */
    }

    goto loc_000DF52B;

loc_000DF45F: ;
    if (MEM32(esp + 0xC) == ebx) goto loc_000DF4C3; /* je: equal / zero */

    PUSH32(esp, 0x10);
    PUSH32(esp, 0x2C);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x000DF473u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_000DF496; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000DF481u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    ecx = MEM32(esp + 0x18);
    edx = MEM32(ecx);
    eax = ebx;
    MEM32(eax) = edx;
    esp = esp + 4;
    MEM32(esp + 0xC) = ebx;
    MEM32(ecx) = eax;
    goto loc_000DF4CB;

loc_000DF496: ;
    ecx = MEM32(esp + 0x14);
    MEM32(eax + 4) = ebx;
    MEM32(eax + 0xC) = ebx;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 0x10) = ebx;
    MEM32(eax + 0x14) = ebx;
    MEM32(eax + 0x18) = ebx;
    MEM32(eax + 0x1C) = ebx;
    MEM32(eax + 0x24) = ebx;
    MEM32(eax + 0x20) = ebx;
    MEM32(eax) = ebx;
    edx = MEM32(ecx);
    MEM32(eax) = edx;
    MEM32(esp + 0xC) = eax;
    MEM32(ecx) = eax;
    goto loc_000DF4CB;

loc_000DF4C3: ;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0xC) = eax;

loc_000DF4CB: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000DF4D1u); RECOMP_ABI_CALL(0x000DF560u, lfn(0x000DF560u)); /* call 0x000DF560 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DF554; /* jne: not equal / not zero */

loc_000DF4D5: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 4); PUSH32(esp, 0x000DF4DCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DF4D9u); } /* indirect call */
    }

    goto loc_000DF52B;

loc_000DF4DE: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 4); PUSH32(esp, 0x000DF4E5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DF4E2u); } /* indirect call */
    }

    eax = MEM32(esi + 4);
    if (edi > MEM32(eax + 4)) goto loc_000DF51D; /* ja: above (unsigned >) */

    ebp = MEM32(eax + 0xC);
    ebp = ebp + edi;
    edi = MEM32(esi + 0x18);
    if (((MEM8(edi) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000DF51D; /* je: equal / zero */

    if (ebp == MEM32(edi + 4)) goto loc_000DF51D; /* je: equal / zero */

    if (MEM32(edi + 0x294) != ebx) goto loc_000DF51D; /* jne: not equal / not zero */

    eax = MEM32(edi + 0x29C);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000DF515u); RECOMP_ABI_CALL(0x001432B8u, lfn(0x001432B8u)); /* call 0x001432B8 */

    if (eax == 0xFFFFFFFFu) goto loc_000DF51D; /* je: equal / zero */

    MEM32(edi + 4) = ebp;

loc_000DF51D: ;
    eax = MEM32(esp + 0x14);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000DF527u); RECOMP_ABI_CALL(0x000DF560u, lfn(0x000DF560u)); /* call 0x000DF560 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DF554; /* jne: not equal / not zero */

loc_000DF52B: ;
    edx = MEM32(esi + 0x18);
    ecx = MEM32(esi + 4);
    edi = MEM32(edx + 4);
    edx = MEM32(ecx + 0xC);
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    ecx = esi;
    edi = edi - edx;
    { uint32_t _icall_target = MEM32(eax); PUSH32(esp, 0x000DF543u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DF541u); } /* indirect call */
    }

    if (eax != ebx) goto loc_000DF410; /* jne: not equal / not zero */

loc_000DF54B: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000DF3E0); return; } /* ret 4 */

loc_000DF554: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000DF3E0); return; } /* ret 4 */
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
/* 0x000DF560  sub_000DF560
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DF560(void)
{
    avpe_verify_enter(0x000DF560);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, 0);
    esi = eax;
    eax = MEM32(ebp);
    PUSH32(esp, 0);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax); PUSH32(esp, 0x000DF577u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DF575u); } /* indirect call */
    }

    edi = eax;
    if (edi == 0) goto loc_000DF682; /* je: equal / zero */

loc_000DF581: ;
    ecx = MEM32(0x26AEA8);
    eax = 0x26AEA8;
    if (ecx == 0) goto loc_000DF663; /* je: equal / zero */

    edx = MEM32(edi);
    ebx = MEM32(0x26AEA0);

loc_000DF5A0: ;
    if (edx != ecx) goto loc_000DF5A9; /* jne: not equal / not zero */

    if (TEST_NZ(((uint32_t)(MEM32(eax + 4))), ((uint32_t)(ebx)))) goto loc_000DF5B8; /* jne: not equal / not zero */

loc_000DF5A9: ;
    ecx = MEM32(eax + 0xC);
    eax = eax + 0xC;
    if (ecx != 0) goto loc_000DF5A0; /* jne: not equal / not zero */

    goto loc_000DF663;

loc_000DF5B8: ;
    ecx = MEM32(edi + 4);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000DF5C4u); RECOMP_ABI_CALL(0x000DF220u, lfn(0x000DF220u)); /* call 0x000DF220 */

    if (eax == 0) goto loc_000DF6FF; /* je: equal / zero */

    ecx = MEM32(edi);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(0x504D4554);
    if (ecx > 0x504D4554) goto loc_000DF627; /* ja: above (unsigned >) */

    if (CMP_EQ(_fa, _fb)) goto loc_000DF660; /* je: equal / zero */

    _fa = (uint32_t)(ecx); _fb = (uint32_t)(0x4C425550);
    if (ecx > 0x4C425550) goto loc_000DF60D; /* ja: above (unsigned >) */

    if (CMP_EQ(_fa, _fb)) goto loc_000DF608; /* je: equal / zero */

    if (ecx == 0x41544144) goto loc_000DF65B; /* je: equal / zero */

    if (ecx == 0x41545845) goto loc_000DF603; /* je: equal / zero */

    if (ecx != 0x45505954) goto loc_000DF663; /* jne: not equal / not zero */

    MEM32(esi + 0x20) = eax;
    goto loc_000DF663;

loc_000DF603: ;
    MEM32(esi + 0xC) = eax;
    goto loc_000DF663;

loc_000DF608: ;
    MEM32(esi + 0x18) = eax;
    goto loc_000DF663;

loc_000DF60D: ;
    if (ecx == 0x4C444E48) goto loc_000DF622; /* je: equal / zero */

    if (ecx != 0x4E545845) goto loc_000DF663; /* jne: not equal / not zero */

    MEM32(esi + 0x1C) = eax;
    goto loc_000DF663;

loc_000DF622: ;
    MEM32(esi + 0x24) = eax;
    goto loc_000DF663;

loc_000DF627: ;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(0x58414C50);
    if (ecx > 0x58414C50) goto loc_000DF64B; /* ja: above (unsigned >) */

    if (CMP_EQ(_fa, _fb)) goto loc_000DF641; /* je: equal / zero */

    if (ecx == 0x5346464F) goto loc_000DF646; /* je: equal / zero */

    if (ecx != 0x54414C50) goto loc_000DF663; /* jne: not equal / not zero */

loc_000DF641: ;
    MEM32(esi + 0x10) = eax;
    goto loc_000DF663;

loc_000DF646: ;
    MEM32(esi + 0x14) = eax;
    goto loc_000DF663;

loc_000DF64B: ;
    if (ecx == 0x584D4554) goto loc_000DF660; /* je: equal / zero */

    if (ecx != 0x58544144) goto loc_000DF663; /* jne: not equal / not zero */

loc_000DF65B: ;
    MEM32(esi + 4) = eax;
    goto loc_000DF663;

loc_000DF660: ;
    MEM32(esi + 8) = eax;

loc_000DF663: ;
    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 4); PUSH32(esp, 0x000DF66Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DF668u); } /* indirect call */
    }

    eax = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax); PUSH32(esp, 0x000DF678u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DF676u); } /* indirect call */
    }

    edi = eax;
    if (edi != 0) goto loc_000DF581; /* jne: not equal / not zero */

loc_000DF682: ;
    eax = MEM32(0x2F6850);

loc_000DF687: ;
    if ((int32_t)eax < 0) goto loc_000DF687; /* jl: less (signed <) */

    MEM32(0x2F6850) = 0x186A0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DF69Au); RECOMP_ICALL_SAFE(0x000DF710u, _icall_esp); /* manual call 0x000DF710 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000DF6A0u); RECOMP_ICALL_SAFE(0x000DF780u, _icall_esp); /* manual call 0x000DF780 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000DF6A6u); RECOMP_ICALL_SAFE(0x000DF8D0u, _icall_esp); /* manual call 0x000DF8D0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000DF6ACu); RECOMP_ICALL_SAFE(0x000DF810u, _icall_esp); /* manual call 0x000DF810 */
    }

    PUSH32(esp, esi);
    PUSH32(esp, 0x000DF6B2u); RECOMP_ABI_CALL(0x000DF9B0u, lfn(0x000DF9B0u)); /* call 0x000DF9B0 */

    eax = MEM32(esi + 8);
    MEM32(0x2F6850) = 0xA;
    if (eax == 0) goto loc_000DF6F6; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, 0x000DF6CCu); RECOMP_ICALL_SAFE(0x000DFA20u, _icall_esp); /* manual call 0x000DFA20 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = esi;
    PUSH32(esp, 0x000DF6D5u); RECOMP_ICALL_SAFE(0x000DF940u, _icall_esp); /* manual call 0x000DF940 */
    }

    eax = MEM32(esi + 8);
    if (eax == 0) goto loc_000DF6EF; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_000DF6EF; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DF6EF: ;
    MEM32(esi + 8) = 0;

loc_000DF6F6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000DF560); return; } /* ret 4 */

loc_000DF6FF: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000DF560); return; } /* ret 4 */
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
/* 0x000DF220  sub_000DF220
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DF220(void)
{
    avpe_verify_enter(0x000DF220);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(esp + 0xC);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x18);
    SET_LO8(ecx, MEM8(ebp + 8));
    PUSH32(esp, esi);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DF28E; /* je: equal / zero */

    esi = MEM32(esp + 0x18);
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(esi + 0x20));
    ecx = esp + 0x1C;
    edi = esi;
    PUSH32(esp, eax);
    PUSH32(esp, 4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000DF24Du); RECOMP_ABI_CALL(0x001327D0u, lfn(0x001327D0u)); /* call 0x001327D0 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DF25A; /* je: equal / zero */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x000DF220); return; } /* ret 16 */

loc_000DF25A: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x38);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x000DF268u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    edx = eax;
    if (edx != 0) goto loc_000DF2AF; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000DF278u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    ebx = 0; /* xor self */

loc_000DF27D: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    edi = 0xDF200;
    esi = ebx;
    PUSH32(esp, 0x000DF28Au); RECOMP_ICALL_SAFE(0x00132E10u, _icall_esp); /* manual call 0x00132E10 */
    }

    eax = MEM32(esp + 0x1C);

loc_000DF28E: ;
    SET_LO8(ecx, MEM8(ebp + 9));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DF2BE; /* je: equal / zero */

    PUSH32(esp, 0x4000);
    PUSH32(esp, eax);
    edi = eax;
    PUSH32(esp, 0x000DF2A2u); RECOMP_ABI_CALL(0x00176280u, lfn(0x00176280u)); /* call 0x00176280 */

    MEM32(0x2F6504) = MEM32(0x2F6504) + edi;
    MEM32(0x2F6500) = eax;
    goto loc_000DF2DE;

loc_000DF2AF: ;
    ecx = 0xE;
    eax = 0; /* xor self */
    edi = edx;
    rep_stos<uint32_t>(); /* rep stosd */
    ebx = edx;
    goto loc_000DF27D;

loc_000DF2BE: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x000DF2CBu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_000DF2DE; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000DF2D9u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000DF2DE: ;
    MEM32(esp + 0x20) = eax;
    esi = eax;
    eax = MEM32(esp + 0x1C);
    edi = 0; /* xor self */
    if (eax == edi) goto loc_000DF364; /* je: equal / zero */

    edi = edi;

loc_000DF2F0: ;
    _fa = (uint32_t)(MEM32(0x2F6854)); _fb = (uint32_t)(edi);
    MEM32(0x2F6850) = 0xA;
    if (CMP_NE(_fa, _fb)) goto loc_000DF31A; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x14);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, 0xDE9B0);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000DF315u); RECOMP_ABI_CALL(0x00142EF2u, lfn(0x00142EF2u)); /* call 0x00142EF2 */

    MEM32(0x2F6854) = eax;

loc_000DF31A: ;
    eax = MEM32(0x2F6844);
    if (eax == edi) goto loc_000DF325; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = eax; PUSH32(esp, 0x000DF325u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DF323u); } /* indirect call */
    }

loc_000DF325: ;
    eax = MEM32(esp + 0x1C);
    ebp = eax;
    if (eax <= 0x100000) goto loc_000DF337; /* jbe: below or equal (unsigned <=) */

    ebp = 0x100000;

loc_000DF337: ;
    eax = eax - ebp;
    MEM32(esp + 0x1C) = eax;
    if (ebx == 0) goto loc_000DF34B; /* je: equal / zero */

    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000DF349u); RECOMP_ABI_CALL(0x00132FF0u, lfn(0x00132FF0u)); /* Read__14CBWJCompressorFPvi */

    goto loc_000DF358;

loc_000DF34B: ;
    edi = MEM32(esp + 0x18);
    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, 0x000DF358u); RECOMP_ABI_CALL(0x001327D0u, lfn(0x001327D0u)); /* call 0x001327D0 */

loc_000DF358: ;
    eax = MEM32(esp + 0x1C);
    esi = esi + ebp;
    edi = 0; /* xor self */
    if (eax != 0) goto loc_000DF2F0; /* jne: not equal / not zero */

loc_000DF364: ;
    if (ebx == edi) goto loc_000DF3D2; /* je: equal / zero */

    eax = MEM32(ebx);
    if (eax == edi) goto loc_000DF37D; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_000DF37D; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DF37D: ;
    eax = MEM32(ebx + 0xC);
    if (eax == edi) goto loc_000DF393; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_000DF393; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DF393: ;
    eax = edi;
    MEM32(ebx + 0xC) = edi;
    MEM32(ebx) = edi;
    if (eax == edi) goto loc_000DF3AD; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_000DF3AD; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DF3AD: ;
    eax = MEM32(ebx + 0xC);
    if (eax == edi) goto loc_000DF3C3; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_000DF3C3; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DF3C3: ;
    eax = MEM32(ebx + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_000DF3D2; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DF3D2: ;
    eax = MEM32(esp + 0x20);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x000DF220); return; } /* ret 16 */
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
/* 0x000DEA10  sub_000DEA10
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DEA10(void)
{
    avpe_verify_enter(0x000DEA10);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF8u;
    esp = esp - 0x644;
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 0xC);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    PUSH32(esp, edi);
    edx = esp + 0x248;
    MEM32(esp + 0x10) = 0x207C18;
    MEM32(esp + 0x18) = esi;
    MEM32(esp + 0x20) = esi;
    MEM32(esp + 0x1C) = esi;
    MEM32(esp + 0x24) = esi;
    MEM32(esp + 0x28) = esi;
    MEM32(esp + 0x2C) = esi;
    MEM8(esp + 0x30) = 0;
    MEM32(esp + 0x14) = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DEA59u); RECOMP_ICALL_SAFE(0x001329C0u, _icall_esp); /* manual call 0x001329C0 */
    }

loc_000DEA60: ;
    _fa = (uint32_t)(MEM32(0x2F6854)); _fb = (uint32_t)(esi);
    MEM32(0x2F6850) = 0xA;
    if (CMP_NE(_fa, _fb)) goto loc_000DEA89; /* jne: not equal / not zero */

    eax = MEM32(ebp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    PUSH32(esp, 0xDE9B0);
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEA84u); RECOMP_ABI_CALL(0x00142EF2u, lfn(0x00142EF2u)); /* call 0x00142EF2 */

    MEM32(0x2F6854) = eax;

loc_000DEA89: ;
    SET_LO8(ecx, MEM8(ebx));
    esi = esp + 0x38;
    eax = esp + 0x38;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DEAC5; /* je: equal / zero */

    edi = esp + 0x39;
    edi = edi - ebx;
    edx = ebx;
    ebx = esp + 0x38;
    edx = edx - ebx;

loc_000DEAA5: ;
    MEM8(eax) = LO8(ecx);
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0x2F & 0xFFu))) goto loc_000DEAB1; /* je: equal / zero */

    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0x5C & 0xFFu))) goto loc_000DEAB9; /* jne: not equal / not zero */

loc_000DEAB1: ;
    esi = edi + edx;
    MEM8(eax) = 0x5C;
    esi = esi + eax;

loc_000DEAB9: ;
    SET_LO8(ecx, MEM8(edx + eax + 1));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DEAA5; /* jne: not equal / not zero */

    ebx = MEM32(ebp + 0xC);

loc_000DEAC5: ;
    ecx = esp + 0x38;
    PUSH32(esp, ecx);
    MEM8(eax) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEAD2u); RECOMP_ABI_CALL(0x0014ED85u, lfn(0x0014ED85u)); /* call 0x0014ED85 */

    edi = MEM32(0x2F684C);
    esp = esp + 4;
    if (edi == 0) goto loc_000DEB33; /* je: equal / zero */

    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(esp + 0x38));
    eax = eax | 0xFFFFFFFFu;
    edx = esp + 0x38;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DEB0C; /* je: equal / zero */

loc_000DEAF0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DEAF0; /* jne: not equal / not zero */

loc_000DEB0C: ;
    edx = eax;
    edx = edx & 0xF;
    ecx = MEM32(edx * 4 + 0x2CC310);
    edi = edi + ecx * 8;
    ecx = MEM32(edi);
    if (ecx == 0) goto loc_000DEB33; /* je: equal / zero */

loc_000DEB21: ;
    if (ecx == eax) goto loc_000DEBE7; /* je: equal / zero */

    ecx = MEM32(edi + 8);
    edi = edi + 8;
    if (ecx != 0) goto loc_000DEB21; /* jne: not equal / not zero */

loc_000DEB33: ;
    eax = 0; /* xor self */
    goto loc_000DEB40;

    edi = edi;

loc_000DEB40: ;
    SET_LO8(ecx, MEM8(esp + eax + 0x38));
    MEM8(esp + eax + 0x140) = LO8(ecx);
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DEB40; /* jne: not equal / not zero */

    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(esi));
    eax = eax | 0xFFFFFFFFu;
    edx = esi;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DEB7C; /* je: equal / zero */

loc_000DEB60: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DEB60; /* jne: not equal / not zero */

loc_000DEB7C: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x215814); /* "%08X.tbx" */
    PUSH32(esp, esi);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEB88u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* sprintf */

    esp = esp + 0xC;
    PUSH32(esp, 0x105);
    edx = esp + 0x24C;
    PUSH32(esp, edx);
    eax = esp + 0x40;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEBA1u); RECOMP_ABI_CALL(0x00132AC0u, lfn(0x00132AC0u)); /* call 0x00132AC0 */

    if (eax == 0) goto loc_000DEEE0; /* je: equal / zero */

    PUSH32(esp, 0x105);
    eax = esp + 0x24C;
    PUSH32(esp, eax);
    eax = esp + 0x148;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEBC2u); RECOMP_ABI_CALL(0x00132AC0u, lfn(0x00132AC0u)); /* call 0x00132AC0 */

    if (eax == 0) goto loc_000DEEC4; /* je: equal / zero */

    eax = MEM32(0x2F684C);
    if (eax != 0) goto loc_000DEEAC; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 8);
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEBE0u); RECOMP_ABI_CALL(0x000DF0D0u, lfn(0x000DF0D0u)); /* call 0x000DF0D0 */

    esi = 0; /* xor self */
    goto loc_000DEA60;

loc_000DEBE7: ;
    edx = MEM32(ebp + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x46464254);
    PUSH32(esp, 0x27CF30);
    esi = esp + 0x18;
    MEM32(edx + 0x28) = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEC00u); RECOMP_ICALL_SAFE(0x00132660u, _icall_esp); /* manual call 0x00132660 */
    }

    ebx = 0; /* xor self */
    if (eax != 0) goto loc_000DEC1E; /* jne: not equal / not zero */

    eax = MEM32(0x2F6848);
    if (eax == ebx) goto loc_000DEC11; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = eax; PUSH32(esp, 0x000DEC11u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DEC0Fu); } /* indirect call */
    }

loc_000DEC11: ;
    PUSH32(esp, 0x23EEBF);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEC1Bu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;

loc_000DEC1E: ;
    eax = MEM32(esp + 0x14);
    edi = MEM32(edi + 4);
    if (edi > MEM32(eax + 4)) goto loc_000DEC61; /* ja: above (unsigned >) */

    esi = MEM32(eax + 0xC);
    eax = MEM32(esp + 0x28);
    SET_LO8(ecx, MEM8(eax));
    esi = esi + edi;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DEC61; /* je: equal / zero */

    ecx = MEM32(eax + 4);
    edi = eax + 4;
    if (esi == ecx) goto loc_000DEC61; /* je: equal / zero */

    if (MEM32(eax + 0x294) != ebx) goto loc_000DEC61; /* jne: not equal / not zero */

    eax = MEM32(eax + 0x29C);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEC5Au); RECOMP_ABI_CALL(0x001432B8u, lfn(0x001432B8u)); /* call 0x001432B8 */

    if (eax == 0xFFFFFFFFu) goto loc_000DEC61; /* je: equal / zero */

    MEM32(edi) = esi;

loc_000DEC61: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x1C);
    PUSH32(esp, 0x2CC2E4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEC6Fu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    edx = eax;
    if (edx != ebx) goto loc_000DECC3; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEC7Fu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    edx = 0; /* xor self */

loc_000DEC84: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    ecx = esp + 0x1C;
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEC8Fu); RECOMP_ICALL_SAFE(0x00132930u, _icall_esp); /* manual call 0x00132930 */
    }

    esi = MEM32(eax);
    MEM32(esi) = 0x5453494C;
    MEM32(esi + 8) = 0x32444254;
    eax = MEM32(esp + 0x28);
    if (eax == ebx) goto loc_000DECD0; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(eax + 0x28C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000DECD0; /* je: equal / zero */

    PUSH32(esp, esi);
    edx = esp + 0x14;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DECBAu); RECOMP_ABI_CALL(0x00132070u, lfn(0x00132070u)); /* call 0x00132070 */

loc_000DECBA: ;
    MEM32(esp + 0x14) = esi;
    goto loc_000DED6C;

loc_000DECC3: ;
    ecx = 7;
    eax = 0; /* xor self */
    edi = edx;
    rep_stos<uint32_t>(); /* rep stosd */
    goto loc_000DEC84;

loc_000DECD0: ;
    ecx = MEM32(esp + 0x1C);
    eax = ecx + -2;
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_000DECE9; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebx) goto loc_000DECE9; /* jl: less (signed <) */

    ecx = MEM32(esp + 0x18);
    eax = ecx + eax * 4;
    goto loc_000DECED;

loc_000DECE9: ;
    eax = esp + 0x24;

loc_000DECED: ;
    eax = MEM32(eax);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    edx = esp + 0x18;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DECFBu); RECOMP_ABI_CALL(0x001322B0u, lfn(0x001322B0u)); /* call 0x001322B0 */

    if (eax == 0) goto loc_000DECBA; /* je: equal / zero */

    eax = MEM32(esp + 0x1C);
    eax--;
    if ((int32_t)eax < (int32_t)ebx) goto loc_000DED11; /* jl: less (signed <) */

    ecx = MEM32(esp + 0x18);
    ecx = ecx + eax * 4;
    goto loc_000DED15;

loc_000DED11: ;
    ecx = esp + 0x24;

loc_000DED15: ;
    ecx = MEM32(ecx);
    if (ecx == ebx) goto loc_000DED54; /* je: equal / zero */

    ecx = MEM32(ecx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = ebx;
    if (MEM32(edx) <= ecx) goto loc_000DED2A; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = ecx;

loc_000DED2A: ;
    ecx = MEM32(esp + 0x1C);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_000DED54; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebx) goto loc_000DED54; /* jl: less (signed <) */

    MEM32(esp + 0x1C) = ecx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_000DED54; /* jge: greater or equal (signed >=) */

loc_000DED40: ;
    ecx = MEM32(esp + 0x18);
    edx = MEM32(ecx + eax * 4 + 4);
    MEM32(ecx + eax * 4) = edx;
    ecx = MEM32(esp + 0x1C);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000DED40; /* jl: less (signed <) */

loc_000DED54: ;
    eax = MEM32(0x2F6848);
    if (eax == ebx) goto loc_000DED5F; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = eax; PUSH32(esp, 0x000DED5Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DED5Du); } /* indirect call */
    }

loc_000DED5F: ;
    PUSH32(esp, 0x23EEBF);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DED69u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;

loc_000DED6C: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    esi = esp + 0x14;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DED79u); RECOMP_ABI_CALL(0x000DF3E0u, lfn(0x000DF3E0u)); /* call 0x000DF3E0 */

    ecx = ZX8(LO8(eax));
    SET_LO8(eax, MEM8(esp + 0x248));
    MEM32(esp + 0x34) = ecx;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DEDA6; /* je: equal / zero */

    esi = esp + 0x248;
    MEM32(esp + 0x24C) = ebx;
    MEM8(esp + 0x248) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEDA6u); RECOMP_ABI_CALL(0x0013EBB0u, lfn(0x0013EBB0u)); /* Get__24ZArray<P11CProfileDef,8>Fi */

loc_000DEDA6: ;
    SET_LO8(eax, MEM8(esp + 0x249));
    MEM8(esp + 0x248) = 0;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DEDFD; /* je: equal / zero */

    eax = 0; /* xor self */
    ecx = 0x80;
    edi = esp + 0x254;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = 0x10;
    edi = esp + 0x454;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = 0x10;
    edi = esp + 0x494;
    rep_stos<uint32_t>(); /* rep stosd */
    SET_LO8(eax, MEM8(esp + 0x249));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DEDFD; /* je: equal / zero */

    edx = MEM32(esp + 0x4E8);
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEDFDu); RECOMP_ABI_CALL(0x00142CF2u, lfn(0x00142CF2u)); /* call 0x00142CF2 */

loc_000DEDFD: ;
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    MEM8(esp + 0x24D) = 0;
    MEM32(esp + 0x4E0) = ebx;
    MEM32(esp + 0x14) = 0x207C18;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEE1Eu); RECOMP_ICALL_SAFE(0x00132530u, _icall_esp); /* DeleteGame__8CProfileFi */ /* manual call 0x00132530 */
    }

    ecx = MEM32(esp + 0x1C);
    if (ecx == ebx) goto loc_000DEE88; /* je: equal / zero */

loc_000DEE26: ;
    eax = ecx + -1;
    if ((int32_t)eax < (int32_t)ebx) goto loc_000DEE36; /* jl: less (signed <) */

    edx = MEM32(esp + 0x18);
    edx = edx + eax * 4;
    goto loc_000DEE3A;

loc_000DEE36: ;
    edx = esp + 0x24;

loc_000DEE3A: ;
    edx = MEM32(edx);
    if (edx == ebx) goto loc_000DEE84; /* je: equal / zero */

    ecx = MEM32(edx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = ebx;
    if (MEM32(edx) <= ecx) goto loc_000DEE4F; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = ecx;

loc_000DEE4F: ;
    ecx = MEM32(esp + 0x1C);
    edx = ecx + -1;
    if ((int32_t)eax > (int32_t)edx) goto loc_000DEE84; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebx) goto loc_000DEE84; /* jl: less (signed <) */

    ecx = edx;
    MEM32(esp + 0x1C) = ecx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_000DEE84; /* jge: greater or equal (signed >=) */

    goto loc_000DEE70;

loc_000DEE70: ;
    ecx = MEM32(esp + 0x18);
    edx = MEM32(ecx + eax * 4 + 4);
    MEM32(ecx + eax * 4) = edx;
    ecx = MEM32(esp + 0x1C);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000DEE70; /* jl: less (signed <) */

loc_000DEE84: ;
    if (ecx != ebx) goto loc_000DEE26; /* jne: not equal / not zero */

loc_000DEE88: ;
    eax = MEM32(esp + 0x18);
    if (eax == ebx) goto loc_000DEE9F; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000DEE9F; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DEE9F: ;
    eax = MEM32(esp + 0x34);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x000DEA10); return; } /* ret 8 */

loc_000DEEAC: ;
    eax = MEM32(0x2F6848);
    if (eax == 0) goto loc_000DEEB7; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = eax; PUSH32(esp, 0x000DEEB7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DEEB5u); } /* indirect call */
    }

loc_000DEEB7: ;
    PUSH32(esp, 0x23EEBF);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEEC1u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;

loc_000DEEC4: ;
    eax = 0; /* xor self */
    goto loc_000DEED0;

loc_000DEED0: ;
    SET_LO8(ecx, MEM8(esp + eax + 0x140));
    MEM8(esp + eax + 0x38) = LO8(ecx);
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DEED0; /* jne: not equal / not zero */

loc_000DEEE0: ;
    eax = MEM32(0x207268); /* "D:\TBD\" */
    ecx = MEM32(0x20726C);
    MEM32(esp + 0x140) = eax;
    eax = esp + 0x38;
    MEM32(esp + 0x144) = ecx;
    edx = eax;

loc_000DEF00: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DEF00; /* jne: not equal / not zero */

    edi = esp + 0x140;
    eax = eax - edx;
    edi--;

loc_000DEF11: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DEF11; /* jne: not equal / not zero */

    ebx = MEM32(ebp + 8);
    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    eax = esp + 0x140;
    edx = esp + 0x140;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    edi = 0x32444254;
    esi = esp + 0x14;
    MEM32(ebx + 0x28) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEF4Cu); RECOMP_ICALL_SAFE(0x001325E0u, _icall_esp); /* manual call 0x001325E0 */
    }

    edi = 0; /* xor self */
    if (eax != 0) goto loc_000DEF6A; /* jne: not equal / not zero */

    eax = MEM32(0x2F6848);
    if (eax == edi) goto loc_000DEF5D; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = eax; PUSH32(esp, 0x000DEF5Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DEF5Bu); } /* indirect call */
    }

loc_000DEF5D: ;
    PUSH32(esp, 0x23EEBF);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEF67u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;

loc_000DEF6A: ;
    PUSH32(esp, ebx);
    esi = esp + 0x14;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEF74u); RECOMP_ABI_CALL(0x000DF3E0u, lfn(0x000DF3E0u)); /* call 0x000DF3E0 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DEF90; /* je: equal / zero */

    eax = MEM32(0x2F6848);
    if (eax == edi) goto loc_000DEF83; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = eax; PUSH32(esp, 0x000DEF83u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DEF81u); } /* indirect call */
    }

loc_000DEF83: ;
    PUSH32(esp, 0x23EEBF);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEF8Du); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;

loc_000DEF90: ;
    eax = MEM32(0x2F6850);
    MEM32(ebx + 0x28) = edi;

loc_000DEF98: ;
    if ((int32_t)eax < (int32_t)edi) goto loc_000DEF98; /* jl: less (signed <) */

    SET_LO8(eax, MEM8(esp + 0x248));
    MEM32(0x2F6850) = 0x3E8;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DEFCC; /* je: equal / zero */

    esi = esp + 0x248;
    MEM32(esp + 0x24C) = edi;
    MEM8(esp + 0x248) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DEFCCu); RECOMP_ABI_CALL(0x0013EBB0u, lfn(0x0013EBB0u)); /* Get__24ZArray<P11CProfileDef,8>Fi */

loc_000DEFCC: ;
    SET_LO8(eax, MEM8(esp + 0x249));
    MEM8(esp + 0x248) = 0;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DF025; /* je: equal / zero */

    eax = 0; /* xor self */
    ecx = 0x80;
    edi = esp + 0x254;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = 0x10;
    edi = esp + 0x454;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = 0x10;
    edi = esp + 0x494;
    rep_stos<uint32_t>(); /* rep stosd */
    SET_LO8(eax, MEM8(esp + 0x249));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DF023; /* je: equal / zero */

    ecx = MEM32(esp + 0x4E8);
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DF023u); RECOMP_ABI_CALL(0x00142CF2u, lfn(0x00142CF2u)); /* call 0x00142CF2 */

loc_000DF023: ;
    edi = 0; /* xor self */

loc_000DF025: ;
    edx = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM8(esp + 0x24D) = 0;
    MEM32(esp + 0x4E0) = edi;
    MEM32(esp + 0x14) = 0x207C18;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000DF046u); RECOMP_ICALL_SAFE(0x00132530u, _icall_esp); /* DeleteGame__8CProfileFi */ /* manual call 0x00132530 */
    }

    ecx = MEM32(esp + 0x1C);
    if (ecx == edi) goto loc_000DF0AA; /* je: equal / zero */

    edi = edi;

loc_000DF050: ;
    eax = ecx + -1;
    if ((int32_t)eax < (int32_t)edi) goto loc_000DF060; /* jl: less (signed <) */

    edx = MEM32(esp + 0x18);
    edx = edx + eax * 4;
    goto loc_000DF064;

loc_000DF060: ;
    edx = esp + 0x24;

loc_000DF064: ;
    edx = MEM32(edx);
    if (edx == edi) goto loc_000DF0A6; /* je: equal / zero */

    ecx = MEM32(edx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = edi;
    if (MEM32(edx) <= ecx) goto loc_000DF079; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = ecx;

loc_000DF079: ;
    ecx = MEM32(esp + 0x1C);
    edx = ecx + -1;
    if ((int32_t)eax > (int32_t)edx) goto loc_000DF0A6; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)edi) goto loc_000DF0A6; /* jl: less (signed <) */

    ecx = edx;
    MEM32(esp + 0x1C) = ecx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_000DF0A6; /* jge: greater or equal (signed >=) */

loc_000DF092: ;
    ecx = MEM32(esp + 0x18);
    edx = MEM32(ecx + eax * 4 + 4);
    MEM32(ecx + eax * 4) = edx;
    ecx = MEM32(esp + 0x1C);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000DF092; /* jl: less (signed <) */

loc_000DF0A6: ;
    if (ecx != edi) goto loc_000DF050; /* jne: not equal / not zero */

loc_000DF0AA: ;
    eax = MEM32(esp + 0x18);
    if (eax == edi) goto loc_000DF0C1; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_000DF0C1; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DF0C1: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x000DEA10); return; } /* ret 8 */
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
/* 0x000DE9B0  sub_000DE9B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DE9B0(void)
{
    avpe_verify_enter(0x000DE9B0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, 0x1F4);
    PUSH32(esp, 0x000DE9BAu); RECOMP_ABI_CALL(0x00143063u, lfn(0x00143063u)); /* call 0x00143063 */

    MEM32(0x2F6850) = MEM32(0x2F6850) - 1;
    if ((((int32_t)(((uint32_t)(MEM32(0x2F6850))))) < 0)) goto loc_000DE9E0; /* js: sign (negative) */

loc_000DE9C2: ;
    if (MEM32(0x2F6850) == 0x3DE) goto loc_000DE9FA; /* je: equal / zero */

    PUSH32(esp, 0x1F4);
    PUSH32(esp, 0x000DE9D8u); RECOMP_ABI_CALL(0x00143063u, lfn(0x00143063u)); /* call 0x00143063 */

    MEM32(0x2F6850) = MEM32(0x2F6850) - 1;
    if ((((int32_t)(((uint32_t)(MEM32(0x2F6850))))) >= 0)) goto loc_000DE9C2; /* jns: not sign (positive) */

loc_000DE9E0: ;
    eax = MEM32(0x2F6848);
    if (eax == 0) goto loc_000DE9EB; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = eax; PUSH32(esp, 0x000DE9EBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DE9E9u); } /* indirect call */
    }

loc_000DE9EB: ;
    PUSH32(esp, 0x23EEBF);
    PUSH32(esp, 0x000DE9F5u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;

loc_000DE9F8: ;
    avpe_verify_spin(0x000DE9F8);   /* never left: a probe is compared here (recomp/noreturn.json) */
    goto loc_000DE9F8;

loc_000DE9FA: ;
    PUSH32(esp, 0);
    MEM32(0x2F6854) = 0;
    PUSH32(esp, 0x000DEA0Bu); RECOMP_ABI_CALL(0x00142DB1u, lfn(0x00142DB1u)); /* call 0x00142DB1 */

    /* int3: debug-trap slide byte, stepped over */

    g_seh_ebp = ebp; sub_000DEA10(); { avpe_verify_exit(0x000DE9B0); return; } /* fallthrough 0x000DEA10 */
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
/* 0x000DF0D0  sub_000DF0D0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DF0D0(void)
{
    avpe_verify_enter(0x000DF0D0);

    esp = esp - 0x50C;
    PUSH32(esp, edi);
    edx = esp + 0x108;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DF0E3u); RECOMP_ICALL_SAFE(0x001329C0u, _icall_esp); /* manual call 0x001329C0 */
    }

    eax = 0; /* xor self */
    ecx = 0x10;
    edi = 0x2CC310;
    rep_stos<uint32_t>(); /* rep stosd */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x105);
    eax = esp + 0x10C;
    PUSH32(esp, eax);
    eax = 0x21580C; /* "tbf.tbf" */
    MEM32(0x2F684C) = 0x2CC310;
    PUSH32(esp, 0x000DF112u); RECOMP_ICALL_SAFE(0x00132AC0u, _icall_esp); /* manual call 0x00132AC0 */
    }

    if (eax == 0) goto loc_000DF12C; /* je: equal / zero */

    eax = esp + 0x108;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DF122u); RECOMP_ICALL_SAFE(0x00132A50u, _icall_esp); /* __dt__6CZFileFv */ /* manual call 0x00132A50 */
    }

    POP32(esp, edi);
    esp = esp + 0x50C;
    esp += 8; { avpe_verify_exit(0x000DF0D0); return; } /* ret 4 */

loc_000DF12C: ;
    ecx = MEM32(0x207268); /* "D:\TBD\" */
    edx = MEM32(0x20726C);
    edi = esp + 4;
    MEM32(esp + 4) = ecx;
    MEM32(esp + 8) = edx;
    edi--;

loc_000DF145: ;
    SET_LO8(eax, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DF145; /* jne: not equal / not zero */

    eax = MEM32(0x21580C); /* "tbf.tbf" */
    ecx = MEM32(0x215810);
    MEM32(edi) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    edx = esp + 8;
    MEM32(edi + 4) = ecx;
    PUSH32(esp, edx);
    edi = 0x46464254;
    esi = 0x27CF30;
    PUSH32(esp, 0x000DF172u); RECOMP_ICALL_SAFE(0x001325E0u, _icall_esp); /* manual call 0x001325E0 */
    }

    if (eax == 0) goto loc_000DF1E8; /* je: equal / zero */

    PUSH32(esp, 1);
    PUSH32(esp, 0);
    PUSH32(esp, 0x58444E49);
    ecx = esi;
    PUSH32(esp, 0x000DF186u); RECOMP_ABI_CALL(0x001326F0u, lfn(0x001326F0u)); /* call 0x001326F0 */

    if (eax == 0) goto loc_000DF1E8; /* je: equal / zero */

    eax = MEM32(eax + 4);
    eax = eax - 0x40;
    eax = eax >> 3;
    PUSH32(esp, 0x10);
    esi = eax * 8;
    PUSH32(esp, esi);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x000DF1A7u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_000DF1BA; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000DF1B5u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000DF1BA: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    edi = 0x27CF30;
    MEM32(0x2F684C) = eax;
    PUSH32(esp, 0x000DF1CDu); RECOMP_ICALL_SAFE(0x001327D0u, _icall_esp); /* manual call 0x001327D0 */
    }

    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(0x27CF50));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x40);
    PUSH32(esp, 0x2CC310);
    PUSH32(esp, 0x000DF1E1u); RECOMP_ICALL_SAFE(0x001327D0u, _icall_esp); /* manual call 0x001327D0 */
    }

    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DF1E8u); RECOMP_ICALL_SAFE(0x00132780u, _icall_esp); /* Ascend__10CZRiffFileFv */ /* manual call 0x00132780 */
    }

loc_000DF1E8: ;
    eax = esp + 0x10C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DF1F4u); RECOMP_ICALL_SAFE(0x00132A50u, _icall_esp); /* __dt__6CZFileFv */ /* manual call 0x00132A50 */
    }

    POP32(esp, esi);
    POP32(esp, edi);
    esp = esp + 0x50C;
    esp += 8; { avpe_verify_exit(0x000DF0D0); return; } /* ret 4 */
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
/* 0x000DF200  sub_000DF200
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DF200(void)
{
    avpe_verify_enter(0x000DF200);

    eax = MEM32(esp + 4);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    edi = ecx;
    PUSH32(esp, 0x000DF210u); RECOMP_ICALL_SAFE(0x001327D0u, _icall_esp); /* manual call 0x001327D0 */
    }

    eax = ZX8(LO8(eax));
    POP32(esp, edi);
    esp += 8; { avpe_verify_exit(0x000DF200); return; } /* ret 4 */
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
/* 0x000DF9B0  sub_000DF9B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DF9B0(void)
{
    avpe_verify_enter(0x000DF9B0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */

    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    eax = MEM32(ebp + 0x20);
    if (eax == 0) goto loc_000DFA1C; /* je: equal / zero */

    ecx = MEM32(eax);
    PUSH32(esp, ebx);
    ebx = eax + 4;
    if (ecx == 0) goto loc_000DFA1B; /* je: equal / zero */

    PUSH32(esp, esi);
    MEM32(esp + 0x10) = ecx;
    PUSH32(esp, edi);

loc_000DF9D0: ;
    eax = MEM32(ebx + 4);
    ecx = eax;
    ecx = ecx >> 0x1C;
    ecx = MEM32(ebp + ecx * 4 + 4);
    if (ecx == 0) goto loc_000DFA0B; /* je: equal / zero */

    edi = MEM32(ebx);
    eax = eax & 0xFFFFFFF;
    eax = eax + ecx;
    ecx = MEM32(0x2CC350);
    edx = MEM32(ecx);
    esi = eax;
    eax = edi;
    eax = eax & edx;
    edx = eax + eax * 2;
    eax = MEM32(ecx + 4);
    eax = eax + edx * 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DFA05u); RECOMP_ICALL_SAFE(0x000DE730u, _icall_esp); /* manual call 0x000DE730 */
    }

    eax = MEM32(eax);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = eax; PUSH32(esp, 0x000DFA0Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DFA09u); } /* indirect call */
    }

loc_000DFA0B: ;
    eax = MEM32(esp + 0x14);
    ebx = ebx + 8;
    eax--;
    MEM32(esp + 0x14) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_000DF9D0; /* jne: not equal / not zero */

    POP32(esp, edi);
    POP32(esp, esi);

loc_000DFA1B: ;
    POP32(esp, ebx);

loc_000DFA1C: ;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000DF9B0); return; } /* ret 4 */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00170700  the static TBD fixup manager's destructor (0x30BD34), the
 * one many static initialisers register with atexit: the array cleanup
 * 0xDFB30 on it (eax), a tail jump. avpe_dec_: the bridge wraps it. */
void avpe_dec_00170700(void)
{
    avpe_verify_enter(0x00170700);
    g_eax = 0x0030BD34;
    hand::Tail(0x000DFB30);
    avpe_verify_exit(0x00170700);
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
/* 0x000DE8F0  __dt__8CTbdFileFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_000DE8F0(void)
{
    avpe_verify_enter(0x000DE8F0);

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    edi = MEM32(esi);
    ebx = 0; /* xor self */
    if (edi == ebx) goto loc_000DE90D; /* je: equal / zero */

    ecx = edi;
    PUSH32(esp, 0x000DE904u); RECOMP_ABI_CALL(0x000DE8F0u, lfn(0x000DE8F0u)); /* call 0x000DE8F0 */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000DE90Au); RECOMP_ICALL_SAFE_CC(0x00017E80u, _icall_esp); /* manual call 0x00017E80 */
    }

    esp = esp + 4;

loc_000DE90D: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0x000DE915u); RECOMP_ICALL_SAFE(0x000DFA20u, _icall_esp); /* manual call 0x000DFA20 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0x000DE91Du); RECOMP_ICALL_SAFE(0x000DF940u, _icall_esp); /* manual call 0x000DF940 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 2);
    ecx = esi;
    PUSH32(esp, 0x000DE926u); RECOMP_ICALL_SAFE(0x000DFA20u, _icall_esp); /* manual call 0x000DFA20 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 2);
    ecx = esi;
    PUSH32(esp, 0x000DE92Fu); RECOMP_ICALL_SAFE(0x000DF940u, _icall_esp); /* manual call 0x000DF940 */
    }

    eax = MEM32(esi + 4);
    if (eax == ebx) goto loc_000DE945; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000DE945; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DE945: ;
    eax = MEM32(esi + 0xC);
    if (eax == ebx) goto loc_000DE95B; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000DE95B; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DE95B: ;
    edi = MEM32(esi + 0x10);
    if (edi == ebx) goto loc_000DE97F; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    MEM32(0x2F6504) = ebx;
    PUSH32(esp, 0x000DE970u); RECOMP_ABI_CALL(0x00171930u, lfn(0x00171930u)); /* call 0x00171930 */

    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, 1);
    PUSH32(esp, 0x000DE979u); RECOMP_ABI_CALL(0x00171930u, lfn(0x00171930u)); /* call 0x00171930 */

    PUSH32(esp, edi);
    PUSH32(esp, 0x000DE97Fu); RECOMP_ABI_CALL(0x001762C0u, lfn(0x001762C0u)); /* call 0x001762C0 */

loc_000DE97F: ;
    eax = MEM32(esi + 0x18);
    if (eax == ebx) goto loc_000DE995; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000DE995; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DE995: ;
    esi = MEM32(esi + 0x20);
    if (esi == ebx) goto loc_000DE9AB; /* je: equal / zero */

    eax = MEM32(esi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000DE9AB; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DE9AB: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x000DE8F0); return; } /* ret */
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

/* 0x000DFA70  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DFA70(void)
{
    avpe_verify_enter(0x000DFA70);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t rDFA77 = 0;
    if (self) {
        { GuestFrame pushed(4); rDFA77 = gcall_at(0x000DFA7C, 0x000DFA80, 0, {}, regs().set(ECX, self).set(EDI, self)); }
    } else {
        result = in_eax;
    }
    if (self) {
        result = rDFA77;
    }
    ret(result, 0);
    avpe_verify_exit(0x000DFA70);
}

/* 0x000DFA80  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DFA80(void)
{
    avpe_verify_enter(0x000DFA80);
    uint32_t in_edi = reg(EDI);
    uint32_t rDFA90 = 0;
    m32(in_edi) = 0x2157FC;
    { GuestFrame pushed(4); rDFA90 = gcall_at(0x000DFA95, 0x000DC4D0, 12, {0x2CC2E4, 0x2C, 0x10}); }
    if (!rDFA90) {
        { GuestFrame pushed(4); gcall_at(0x000DFAA5, 0x0011A640, 0, {0x215BB0}); }   /* vbail(const char *, ...) */
        m32(in_edi + 0x4) = 0;
        { GuestFrame pushed(4); gcall(0x000DEA10, 8, {0, in_edi + 0x8}); }
    } else {
        m32(rDFA90 + 0x4) = 0;
        m32(rDFA90 + 0xC) = 0;
        m32(rDFA90 + 0x8) = 0;
        m32(rDFA90 + 0x10) = 0;
        m32(rDFA90 + 0x14) = 0;
        m32(rDFA90 + 0x18) = 0;
        m32(rDFA90 + 0x1C) = 0;
        m32(rDFA90 + 0x24) = 0;
        m32(rDFA90 + 0x20) = 0;
        m32(rDFA90) = 0;
        m32(in_edi + 0x4) = rDFA90;
        { GuestFrame pushed(4); gcall(0x000DEA10, 8, {rDFA90, in_edi + 0x8}); }
    }
    ret(in_edi, 0);
    avpe_verify_exit(0x000DFA80);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
