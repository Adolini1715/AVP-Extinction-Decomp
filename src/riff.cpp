/* AVPE-INDEX BEGIN
 * riff.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: nearest 5, class-substr 2
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x001326F0  CZRiffFile::Descend(unsigned int, unsigned int, bool)    [lifted]  [in: ecx; pops 12; returns eax]
 *   0x00132780  CZRiffFile::Ascend()                                     [lifted]  [in: ecx; pops 0]
 *   0x001327D0  sub_001327D0                                             [lifted]  [in: edi; pops 12; returns eax]
 *   0x001328A0  sub_001328A0                                             [lifted]  [in: esi; pops 0]
 *   0x001328E0  sub_001328E0                                             [lifted]  [pops 4; returns eax]
 *   0x00132930  sub_00132930                                             [lifted]  [pops 8; returns eax]
 *   0x001329C0  sub_001329C0                                             [lifted]  [in: edx; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x001328A0  (esi: a ZArray of chunks) removes them from the end
 * (0x12E600) and frees the storage. */
void sub_001328A0(void)
{
    avpe_verify_enter(0x001328A0);
    const uint32_t a = reg(ESI);
    while (m32(a + 4))
        gcall_at(0x001328B2, 0x0012E600, 0, {}, regs().set(EAX, a).set(ECX, m32(a + 4) - 1));
    uint32_t eax = m32(a);
    if (eax) {
        eax = m32(eax - 4);
        g_ecx = m32(eax + 8);
        m32(eax + 8) = 0;
        if (m32(g_ecx) > eax)
            m32(g_ecx) = eax;
    }
    m32(a) = 0;
    ret(eax, 0);
    avpe_verify_exit(0x001328A0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b12(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x00132780  CZRiffFile::Ascend (ecx): closes the current chunk
 * (0x132130), pops the chunk stack (+8, 0x12E600) and makes the new top
 * (or the fallback +0x14) current (+4). */
void sub_00132780(void)
{
    avpe_verify_enter(0x00132780);
    const uint32_t self = reg(ECX);
    uint32_t eax = m32(self + 4);
    {
        GuestPush s{g_esi};
        if (eax) {
            GuestPush d{g_edi};
            gcall_at(0x00132792, 0x00132130, 8, {self, eax}, regs().set(ESI, self));
            const uint32_t st = self + 8;
            gcall_at(0x001327A0, 0x0012E600, 0, {}, regs().set(EAX, st).set(ECX, m32(self + 0xC) - 1).set(ESI, self).set(EDI, st));
            eax = m32(self + 0xC) - 1;
            g_ecx = m32(st + 4) - 1;
            if ((int32_t)eax <= (int32_t)g_ecx && (int32_t)eax >= 0) {
                g_edx = m32(st);
                eax = m32(g_edx + 4 * eax);
            } else {
                eax = m32(st + 0xC);
            }
            m32(self + 4) = eax;
        } else {
            eax = m32(self + 4);
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x00132780);
}
/* 0x001328E0  (ret 4) a new 28-byte chunk record from the pool
 * (0x2CC2E4), zeroed, pushed on the list (0x132930); returns the slot's
 * value. */
void sub_001328E0(void)
{
    avpe_verify_enter(0x001328E0);
    const uint32_t a = arg(0);
    uint32_t r = gcall_at(0x001328EE, 0x000DC4D0, 12, {0x002CC2E4, 0x1C, 0x10});
    g_edx = r;
    if (!r) {
        gcall_at(0x001328FE, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        g_edx = 0;
        r = gcall(0x00132930, 8, {a, 0}, regs().set(EAX, a).set(EDX, 0));
    } else {
        {
            GuestPush s{g_edi};
            for (int k = 0; k < 7; k++)
                m32(r + 4 * k) = 0;
        }
        r = gcall(0x00132930, 8, {a, r}, regs().set(EAX, a).set(EDX, r).set(ECX, 0));
    }
    ret(m32(r), 4);
    avpe_verify_exit(0x001328E0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x001326F0  CZRiffFile::Descend(unsigned int, unsigned int, bool) (ecx;
 * ret 12): pushes a chunk record (0x1328E0) for the id and type and
 * enters it: by the writer (0x132070) for a write file, else by finding
 * it (0x1322B0) under the parent (or the top when not nested), popping the
 * record again when that fails (returns 0). */
void handwritten_001326F0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x001326F0);
    const uint32_t self = reg(ECX), id = arg(0), type = arg(1), nest = arg(2);
    uint32_t r;
    {
        GuestPush s{g_ebx, g_esi, g_edi};
        const uint32_t st = self + 8;
        const uint32_t c = gcall_at(0x001326FE, 0x001328E0, 4, {st}, regs().set(EBX, st).set(ESI, self));
        g_ecx = type;
        m32(c) = id;
        m32(c + 8) = type;
        uint32_t eax = m32(self + 0x18);
        bool ok = true;
        if (eax && (m8(eax + 0x28C) & 2)) {
            gcall_at(0x00132724, 0x00132070, 8, {self, c}, regs().set(EBX, st).set(ESI, self).set(EDI, c));
        } else {
            if (nest & 0xFF) {
                eax = m32(self + 0xC) - 2;
                g_edx = m32(st + 4) - 1;
                if ((int32_t)eax <= (int32_t)g_edx && (int32_t)eax >= 0) {
                    g_ecx = m32(st);
                    eax = m32(g_ecx + 4 * eax);
                } else {
                    eax = m32(st + 0xC);
                }
            } else {
                eax = 0;
            }
            if (gcall_at(0x00132763, 0x001322B0, 12, {self, c, eax}, regs().set(EBX, st).set(ESI, self).set(EDI, c))) {
                gcall_at(0x00132772, 0x0012E600, 0, {}, regs().set(EAX, st).set(ECX, m32(self + 0xC) - 1).set(EBX, st).set(ESI, self).set(EDI, c));
                ok = false;
            }
        }
        if (ok) {
            m32(self + 4) = c;
            r = c;
        } else {
            r = 0;
        }
    }
    ret(r, 12);
    avpe_verify_exit(0x001326F0);
}
/* 0x00132930  (ret 8) appends a word to a ZArray, growing it by 32 when
 * full; returns the new slot. */
void sub_00132930(void)
{
    avpe_verify_enter(0x00132930);
    const uint32_t a = arg(0), v = arg(1), ebp0 = g_ebp;
    {
        GuestPush s{g_ebx};
        if (m32(a + 4) == m32(a + 8)) {
            GuestPush b{g_ebp};
            const uint32_t old = m32(a);
            const uint32_t cap = m32(a + 8) + 0x20;
            m32(a + 8) = cap;
            uint32_t r = gcall_at(0x00132956, 0x000DC4D0, 12, {0x002CC2E4, cap << 2, 0x10}, regs().set(EBX, a).set(EBP, old));
            if (!r) {
                gcall_at(0x00132964, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")}, regs().set(EBX, a).set(EBP, old));
                r = 0;
            }
            m32(a) = r;
            if (old) {
                GuestPush c{g_esi, g_edi};
                const uint32_t n = m32(a + 4) << 2;
                for (uint32_t k = 0; k < n; k++)
                    m8(r + k) = m8(old + k);
                const uint32_t h = m32(old - 4);
                g_eax = h;
                g_ecx = m32(h + 8);
                m32(h + 8) = 0;
                if (m32(g_ecx) > h)
                    m32(g_ecx) = h;
            }
        }
        g_ebp = ebp0;
        g_edx = m32(a);
        m32(g_edx + 4 * m32(a + 4)) = v;
        const uint32_t n = m32(a + 4) + 1;
        m32(a + 4) = n;
        g_ecx = m32(a);
        g_eax = g_ecx + 4 * n - 4;
    }
    ret(g_eax, 8);
    avpe_verify_exit(0x00132930);
}
/* 0x001329C0  (edx) CZFile constructor: closed, buffers cleared, handles
 * -1 (+0x29C, +0x2A0, +0x3E4, +0x404), counters zero. Returns edx. */
void sub_001329C0(void)
{
    avpe_verify_enter(0x001329C0);
    const uint32_t f = reg(EDX);
    {
        GuestPush s{g_ebx, g_esi, g_edi};
        m8(f) = 0;
        m8(f + 1) = 0;
        for (int k = 0; k < 0x80; k++) m32(f + 0xC + 4 * k) = 0;
        for (int k = 0; k < 0x10; k++) m32(f + 0x20C + 4 * k) = 0;
        for (int k = 0; k < 0x10; k++) m32(f + 0x24C + 4 * k) = 0;
        m32(f + 0x28C) = 0;
        m32(f + 0x290) = 0;
        m32(f + 4) = 0;
        m32(f + 0x294) = 0;
        m32(f + 0x29C) = 0xFFFFFFFFu;
        m32(f + 0x2A0) = 0xFFFFFFFFu;
        m32(f + 0x3E4) = 0xFFFFFFFFu;
        for (int k = 0; k < 5; k++) m32(f + 0x3E8 + 4 * k) = 0;
        m32(f + 0x3FC) = 0;
        m32(f + 0x400) = 0;
        m32(f + 0x404) = 0xFFFFFFFFu;
    }
    g_ecx = 0;
    ret(f, 0);
    avpe_verify_exit(0x001329C0);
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
/* 0x001327D0  sub_001327D0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001327D0(void)
{
    avpe_verify_enter(0x001327D0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    ecx = MEM32(edi + 4);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0xC);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    if (ecx == 0) goto loc_001327F8; /* je: equal / zero */

    edx = MEM32(edi + 0x18);
    esi = MEM32(edx + 4);
    eax = MEM32(ecx + 0xC);
    edx = MEM32(ecx + 4);
    eax = eax - esi;
    eax = eax + edx;
    if (eax >= ebx) goto loc_001327F8; /* jae: above or equal (unsigned >=) */

    ebx = eax;

loc_001327F8: ;
    esi = MEM32(edi + 0x18);
    if (((MEM8(esi) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00132807; /* jne: not equal / not zero */

    eax = 0xFFFFFFFFu;
    goto loc_00132829;

loc_00132807: ;
    if (TEST_NZ(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00132817; /* jne: not equal / not zero */

    eax = 0xFFFFFFFFu;
    goto loc_00132829;

loc_00132817: ;
    eax = ebx;
    ecx = ebp;
    edx = esi;
    PUSH32(esp, 0x00132822u); RECOMP_ABI_CALL(0x0013ECC0u, lfn(0x0013ECC0u)); /* call 0x0013ECC0 */

    if ((int32_t)eax < 0) goto loc_00132829; /* jl: less (signed <) */

    MEM32(esi + 4) = MEM32(esi + 4) + eax;

loc_00132829: ;
    if (eax != ebx) goto loc_0013285F; /* jne: not equal / not zero */

    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00132867; /* je: equal / zero */

    esi = MEM32(edi + 0x18);
    if (((MEM8(esi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0013285F; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013285F; /* je: equal / zero */

    eax = 1;
    ecx = esp + 0x14;
    edx = esi;
    PUSH32(esp, 0x00132853u); RECOMP_ABI_CALL(0x0013ECC0u, lfn(0x0013ECC0u)); /* call 0x0013ECC0 */

    if ((int32_t)eax < 0) goto loc_0013285A; /* jl: less (signed <) */

    MEM32(esi + 4) = MEM32(esi + 4) + eax;

loc_0013285A: ;
    if (eax == 1) goto loc_00132867; /* je: equal / zero */

loc_0013285F: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 16; { avpe_verify_exit(0x001327D0); return; } /* ret 12 */

loc_00132867: ;
    SET_LO8(eax, MEM8(esp + 0x18));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00132894; /* je: equal / zero */

    if (ebx != 2) goto loc_00132888; /* jne: not equal / not zero */

    SET_LO16(eax, ZX8(MEM8(ebp + 1)));
    SET_HI8(eax, MEM8(ebp));
    POP32(esp, esi);
    MEM16(ebp) = LO16(eax);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp += 16; { avpe_verify_exit(0x001327D0); return; } /* ret 12 */

loc_00132888: ;
    if (ebx != 4) goto loc_00132894; /* jne: not equal / not zero */

    ecx = ebp;
    PUSH32(esp, 0x00132894u); RECOMP_ABI_CALL(0x00132040u, lfn(0x00132040u)); /* call 0x00132040 */

loc_00132894: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp += 16; { avpe_verify_exit(0x001327D0); return; } /* ret 12 */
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
/* 0x001326F0  Descend__10CZRiffFileFUiUib
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001326F0(void)
{
    avpe_verify_enter(0x001326F0);

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    ebx = esi + 8;
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001326FEu); RECOMP_ICALL_SAFE(0x001328E0u, _icall_esp); /* manual call 0x001328E0 */
    }

    ecx = MEM32(esp + 0x14);
    edi = eax;
    eax = MEM32(esp + 0x10);
    MEM32(edi) = eax;
    MEM32(edi + 8) = ecx;
    eax = MEM32(esi + 0x18);
    if (eax == 0) goto loc_0013272F; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(eax + 0x28C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0013272F; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00132724u); RECOMP_ICALL_SAFE(0x00132070u, _icall_esp); /* manual call 0x00132070 */
    }

loc_00132724: ;
    MEM32(esi + 4) = edi;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 16; { avpe_verify_exit(0x001326F0); return; } /* ret 12 */

loc_0013272F: ;
    SET_LO8(eax, MEM8(esp + 0x18));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00132759; /* je: equal / zero */

    eax = MEM32(esi + 0xC);
    edx = MEM32(ebx + 4);
    eax = eax - 2;
    edx--;
    if ((int32_t)eax > (int32_t)edx) goto loc_00132752; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_00132752; /* jl: less (signed <) */

    ecx = MEM32(ebx);
    eax = ecx + eax * 4;
    eax = MEM32(eax);
    goto loc_0013275B;

loc_00132752: ;
    eax = ebx + 0xC;
    eax = MEM32(eax);
    goto loc_0013275B;

loc_00132759: ;
    eax = 0; /* xor self */

loc_0013275B: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00132763u); RECOMP_ICALL_SAFE(0x001322B0u, _icall_esp); /* manual call 0x001322B0 */
    }

    if (eax == 0) goto loc_00132724; /* je: equal / zero */

    ecx = MEM32(esi + 0xC);
    ecx--;
    eax = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00132772u); RECOMP_ICALL_SAFE(0x0012E600u, _icall_esp); /* manual call 0x0012E600 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp += 16; { avpe_verify_exit(0x001326F0); return; } /* ret 12 */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
} // extern "C"

