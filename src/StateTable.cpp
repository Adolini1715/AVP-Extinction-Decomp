/* AVPE-INDEX BEGIN
 * StateTable.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: nearest 10, class 7, sinit-nearest 2, filled-xbox 1, sinit 1
 * 21 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000E0890  GStateTable::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000E08E0  GStateTable::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000E0900  sub_000E0900                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000E0950  GStateTable::GetRegisteredTable()                        [lifted]  [in: esi; pops 0]
 *   0x000E09A0  GStateTable::SetTable()                                  [lifted]  [in: ebx; pops 0]
 *   0x000E0A20  GStateTable::TransitionCondition(void (*)(const void *,  [lifted]  [in: eax,ecx; pops 16]
 *   0x000E0B90  GStateTable::SetState(unsigned int)                      [lifted]  [in: ecx,edx; pops 0]
 *   0x000E0BE0  GStateTable::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x000E0C60  sub_000E0C60                                             [lifted]  [in: ecx; pops 0]
 *   0x000E0C90  sub_000E0C90                                             [lifted]  [in: ecx; pops 0]
 *   0x000E0CC0  sub_000E0CC0                                             [lifted]  [in: esi; pops 0]
 *   0x000E0D00  sub_000E0D00                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000E0DD0  sub_000E0DD0                                             [lifted]  [in: ecx; pops 4; returns eax]
 *   0x000E0E50  sub_000E0E50                                             [lifted]  [in: esi; pops 0]
 *   0x000E0EA0  sub_000E0EA0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000E0F70  sub_000E0F70                                             [lifted]  [in: ecx; pops 4; returns eax]
 *   0x000E0FF0  sub_000E0FF0                                             [lifted]  [in: ecx; pops 0]
 *   0x000E1007  sub_000E1007                                             [lifted]  [in: edx; pops 0]
 *   0x0016E860  sub_0016E860                                             [verified] [pops 0]
 *   0x0016E890  sub_0016E890                                             [verified] [pops 0]
 *   0x0016E920  sub_0016E920                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E0CC0  (esi) clears the 512 16-byte entries (words 0, 2, 3),
 * the counts (+0x2040, +0x2044) and sets the 16 heads (+0x2000) to -1.
 * Returns esi. */
void sub_000E0CC0(void)
{
    avpe_verify_enter(0x000E0CC0);
    const uint32_t t = reg(ESI);
    for (uint32_t k = 0; k < 0x200; k++) {
        m32(t + 16 * k) = 0;
        m32(t + 16 * k + 8) = 0;
        m32(t + 16 * k + 0xC) = 0;
    }
    {
        GuestPush s{g_edi};
        m32(t + 0x2044) = 0;
        m32(t + 0x2040) = 0;
        for (uint32_t k = 0; k < 16; k++)
            m32(t + 0x2000 + 4 * k) = 0xFFFFFFFFu;
    }
    g_ecx = 0;
    g_edx = 0;
    ret(t, 0);
    avpe_verify_exit(0x000E0CC0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E0950  GStateTable::GetRegisteredTable (esi): the class
 * registered under the owner's name (+0xC, +0x24) gives the state list
 * (+0x20 -> +0x44); then Init (slot 6), and the default state (slot 5
 * with 0x206A54) when it has none. */
void handwritten_000E0950(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000E0950);
    const uint32_t self = reg(ESI);
    uint32_t eax = m32(m32(self + 0xC) + 0x24);
    if (eax)
        eax = m32(eax);
    {
        GuestPush s{g_edi};
        eax = gcall_at(0x000E0968, 0x000D6BB0, 0, {}, regs().set(EDI, eax).set(EAX, eax));
    }
    eax = eax ? m32(eax + 0x20) : 0;
    m32(self + 0x44) = eax;
    eax = vcall(self, 6, 0, {}, regs().set(EAX, m32(self)));
    if (!m32(self + 0x44)) {
        const uint32_t d = m32(0x00206A54);
        eax = vcall(self, 5, 4, {d}, regs().set(EAX, d).set(EDX, m32(self)));
    }
    ret(eax, 0);
    avpe_verify_exit(0x000E0950);
}
/* 0x000E0B90  GStateTable::SetState(unsigned int) (ecx, edx: the state)
 * already there, or found in the list (+0x44, next +0xC): becomes current
 * (+0x34, id +0x40, entered +0x50, timers cleared); al whether. */
void sub_000E0B90(void)
{
    avpe_verify_enter(0x000E0B90);
    const uint32_t self = reg(ECX), id = reg(EDX);
    uint32_t eax = m32(self + 0x34);
    if (eax && m32(eax + 4) == id) {
        ret((eax & ~0xFFu) | 1, 0);
        avpe_verify_exit(0x000E0B90);
        return;
    }
    for (eax = m32(self + 0x44); eax && m32(eax + 4) != id; eax = m32(eax + 0xC)) {}
    m32(self + 0x38) = eax;
    if (eax) {
        m32(self + 0x34) = eax;
        eax = m32(eax + 4);
        m32(self + 0x40) = eax;
        eax = (eax & ~0xFFu) | 1;
        m8(self + 0x50) = 1;
        m32(self + 0x3C) = 0;
        m32(self + 0x48) = 0;
        ret(eax, 0);
    } else {
        ret(0, 0);
    }
    avpe_verify_exit(0x000E0B90);
}
/* 0x000E0E50  (esi) clears the 512 16-byte entries (words 0, 2, 3 and
 * byte 4), the counts (+0x2040, +0x2044) and sets the 16 heads (+0x2000)
 * to -1. Returns esi. */
void sub_000E0E50(void)
{
    avpe_verify_enter(0x000E0E50);
    const uint32_t t = reg(ESI);
    for (uint32_t k = 0; k < 0x200; k++) {
        m32(t + 16 * k) = 0;
        m8(t + 16 * k + 4) = 0;
        m32(t + 16 * k + 8) = 0;
        m32(t + 16 * k + 0xC) = 0;
    }
    {
        GuestPush s{g_edi};
        m32(t + 0x2044) = 0;
        m32(t + 0x2040) = 0;
        for (uint32_t k = 0; k < 16; k++)
            m32(t + 0x2000 + 4 * k) = 0xFFFFFFFFu;
    }
    g_ecx = 0;
    g_edx = 0;
    ret(t, 0);
    avpe_verify_exit(0x000E0E50);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E09A0  GStateTable::SetTable (ebx): resolves each transition's
 * target id (+8) to the state with that id (list +0x44, next +0xC) and
 * registers the list with the owner's class (+0xC +0x24 name; +0x20). */
void sub_000E09A0(void)
{
    avpe_verify_enter(0x000E09A0);
    const uint32_t t = reg(EBX);
    uint32_t eax = g_eax;
    {
        GuestPush s{g_edi};
        uint32_t st = m32(t + 0x44);
        if (st) {
            GuestPush e{g_esi};
            for (; st; st = m32(st + 0xC)) {
                const uint32_t head = m32(t + 0x44);
                for (uint32_t tr = m32(st + 8); tr; tr = m32(tr + 0xC)) {
                    eax = head;
                    if (!head) continue;
                    g_edx = m32(tr + 8);
                    for (; eax; eax = m32(eax + 0xC))
                        if (m32(eax) == g_edx) { m32(tr + 8) = eax; break; }
                }
                g_ecx = 0;
            }
        }
        eax = m32(m32(t + 0xC) + 0x24);
        eax = eax ? m32(eax) : 0;
        eax = gcall_at(0x000E0A06, 0x000D6BB0, 0, {}, regs().set(EDI, eax).set(EAX, eax).set(EBX, t));
    }
    if (eax) {
        g_ecx = m32(t + 0x44);
        m32(eax + 0x20) = g_ecx;
    }
    ret(eax, 0);
    avpe_verify_exit(0x000E09A0);
}
/* 0x000E0BE0  GStateTable::Process (ecx): tries each transition of the
 * current state (+0x34: list +8, next +0xC; test function with the
 * entered flag +0x50); the first that fires exits the state, records it
 * (+0x48, +0x38, +0x40) and enters the next; else runs the state. al 0. */
void handwritten_000E0BE0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000E0BE0);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_esi};
        eax = m32(m32(self + 0x34) + 8);
        m32(self + 0x3C) = eax;
        m32(self + 0x38) = 0;
        bool fired = false;
        while (eax) {
            const uint32_t tr = m32(self + 0x3C);
            const uint32_t al = m8(self + 0x50);
            eax = gcall(m32(tr), 4, {al}, regs().set(EAX, al).set(ECX, m32(self + 0xC)).set(EDX, tr).set(ESI, self));
            if (eax & 0xFF) { fired = true; break; }
            g_ecx = m32(self + 0x3C);
            g_edx = m32(g_ecx + 0xC);
            eax = g_edx;
            m32(self + 0x3C) = g_edx;
        }
        if (!fired) {
            eax = m32(self + 0x34);
            eax = gcall(m32(eax), 0, {}, regs().set(EAX, eax).set(ECX, m32(self + 0xC)).set(ESI, self));
            m8(self + 0x50) = 0;
        } else {
            eax = m32(self + 0x34);
            if (eax) {
                g_ecx = m32(eax);
                m32(self + 0x48) = g_ecx;
            }
            g_edx = m32(self + 0x3C);
            g_ecx = m32(g_edx + 8);
            m32(self + 0x38) = g_ecx;
            g_ecx = m32(g_ecx + 4);
            m32(self + 0x40) = g_ecx;
            eax = gcall(m32(eax), 0, {}, regs().set(EAX, eax).set(ECX, m32(self + 0xC)).set(EDX, g_edx).set(ESI, self));
            g_edx = m32(self + 0x38);
            m8(self + 0x50) = 1;
            m32(self + 0x34) = g_edx;
        }
    }
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x000E0BE0);
}
/* 0x000E0DD0 / 0x000E0F70  (ecx: a state block; ret 4) makes sure n
 * chained blocks exist (+0x2044, 0x2048 bytes each, initialised by
 * 0xE0CC0 / 0xE0E50); returns how many there are. */
static void EnsureBlocks_b15(uint32_t self_va, uint32_t init)
{
    const uint32_t blk = reg(ECX), ebp0 = g_ebp;
    const uint32_t n = arg(0) - 1;
    uint32_t r;
    {
        GuestPush s{g_ebx, g_ebp, g_edi};
        if ((int32_t)n > 0 && !m32(blk + 0x2044)) {
            uint32_t a = gcall_at(0x000E0DFE, 0x000DC4D0, 12, {0x002CC2E4, 0x2048, 0x10}, regs().set(EBX, n).set(EBP, 1).set(EDI, blk));
            if (!a) {
                gcall_at(0x000E0E0C, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")}, regs().set(EBX, n).set(EBP, 1).set(EDI, blk));
                a = 0;
            } else {
                GuestPush e{g_esi};
                gcall(init, 0, {}, regs().set(ESI, a).set(EAX, a).set(EBX, n).set(EBP, 1).set(EDI, blk));
                g_eax = a;
            }
            m32(blk + 0x2044) = a;
        }
        g_ecx = m32(blk + 0x2044);
        if (g_ecx)
            r = gcall(self_va, 4, {n}, regs().set(ECX, g_ecx).set(EBX, n).set(EBP, 1).set(EDI, blk)) + 1;
        else
            r = 1;
    }
    g_ebp = ebp0;
    ret(r, 4);
}
void sub_000E0DD0(void)
{
    avpe_verify_enter(0x000E0DD0);
    EnsureBlocks_b15(0x000E0DD0, 0x000E0CC0);
    avpe_verify_exit(0x000E0DD0);
}
void sub_000E0F70(void)
{
    avpe_verify_enter(0x000E0F70);
    EnsureBlocks_b15(0x000E0F70, 0x000E0E50);
    avpe_verify_exit(0x000E0F70);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000E0FF0  (ecx) a state-table entry's constructor body: a null this
 * returns; else the vtable is set, the first time the 256 bucket heads
 * (0x2CC370) are cleared, and the entry is pushed on the bucket of its
 * key (+4 & 0xFF) through its link (+0x18). eax: the entry. */
void sub_000E0FF0(void)
{
    avpe_verify_enter(0x000E0FF0);
    const uint32_t self = reg(ECX);
    uint32_t eax = g_eax;
    if (self) {
        m32(self) = 0x00215540;
        if (m8(0x0027F067)) {
            for (uint32_t i = 0; i < 0x100; i++)
                m32(0x002CC370 + 4 * i) = 0;
            m8(0x0027F067) = 0;
        }
        eax = m32(self + 4) & 0xFF;
        m32(self + 0x18) = m32(0x002CC370 + 4 * eax);
        m32(0x002CC370 + 4 * eax) = self;
        eax = self;
    }
    ret(eax, 0);
    avpe_verify_exit(0x000E0FF0);
}
}

#include "avpe/hand.h"
using namespace avpe;
namespace {
/* A chain of fixed-size pool blocks, each with a free-slot bitmap (set bit =
 * free). The allocator (eax: the first block) returns the first free slot of
 * the first block that has one, clearing its bit; a block found full is
 * flagged so later calls skip it, and when the chain ends a new block is
 * taken from the heap at 0x2CC2E4 (bailing "Out of Game Memory!!" if that
 * fails), initialised by its own routine, linked, and its bitmap marked
 * with 0xFFFFFFFE (the allocation itself is not retried). */
struct PoolKind {
    uint32_t bm, flag, next, words, size, init;
    bool initInEsi, slot16;
    uint32_t slotSize = 0;     /* nonzero: slots of this size, edx the bitmap word (0x134920) */
};
static void PoolAlloc(const PoolKind &p)
{
    const uint32_t oEbx = g_ebx, oEbp = g_ebp, oEsi = g_esi, oEdi = g_edi;
    uint32_t eax;
    {
        GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
        uint32_t blk = reg(EAX);
        g_edi = 1;
        for (;;) {
            g_ebx = blk;
            if (m32(blk + p.flag) == 0) {
                uint32_t esi = blk + p.bm;
                for (uint32_t w = 0; w < p.words; w++, esi += 4) {
                    const uint32_t v = m32(esi);
                    if (!v) continue;
                    uint32_t cl = 0;
                    while (!(v & (1u << cl))) cl++;
                    const uint32_t idx = (w << 5) + cl;
                    m32(esi) = v & ~(1u << cl);
                    g_ecx = cl;
                    if (p.slotSize) { g_edx = v; eax = idx * p.slotSize + blk; }
                    else if (p.slot16) { g_edx = v; eax = (idx << 4) + blk; }
                    else { g_edx = idx; eax = blk + idx * 36; }
                    goto done;
                }
                g_edx = (p.slot16 || p.slotSize) ? 0 : p.words;   /* the last word read / the word index */
                m32(blk + p.flag) = 1;
            }
            const uint32_t nx = m32(blk + p.next);
            if (!nx) break;
            blk = nx;
        }
        {
            const uint32_t heap = m32(0x002CC2E0);
            g_eax = heap;
            if (!p.slot16 && !p.slotSize) g_ecx = heap;     /* 0x134790 loads it through ecx */
            m32(0x002CC2E4) = heap;
            g_edi = 0x002CC2E4;
            gcall(0x000DC480, 0, {}, regs().set(EDI, 0x002CC2E4).set(EAX, heap).set(ECX, g_ecx));
            const uint32_t b = gcall(0x000DC4D0, 12, {0x002CC2E4, p.size, 0x10});
            uint32_t r;
            if (!b) {
                gcall(0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
                r = 0;
            } else if (p.initInEsi) {
                g_esi = b;
                r = gcall(p.init, 0, {}, regs().set(ESI, b).set(EAX, b));
            } else {
                r = gcall(p.init, 0, {}, regs().set(EAX, b));
            }
            m32(blk + p.next) = r;
            m32(r + p.bm) = 0xFFFFFFFEu;
            eax = m32(blk + p.next);
        }
    done:;
    }
    g_ebx = oEbx; g_ebp = oEbp; g_esi = oEsi; g_edi = oEdi;
    ret(eax, 0);
}
} // namespace
extern "C" {
/* 0x000E0D00  pool allocator, 16-byte slots, 16 bitmap words (+0x2000, flag
 * +0x2040, next +0x2044), block 0x2048 bytes, init 0xE0CC0. */
void sub_000E0D00(void)
{
    avpe_verify_enter(0x000E0D00);
    PoolAlloc({0x2000, 0x2040, 0x2044, 16, 0x2048, 0x000E0CC0, true, true});
    avpe_verify_exit(0x000E0D00);
}
/* 0x000E0EA0  the same with init 0xE0E50. */
void sub_000E0EA0(void)
{
    avpe_verify_enter(0x000E0EA0);
    PoolAlloc({0x2000, 0x2040, 0x2044, 16, 0x2048, 0x000E0E50, true, true});
    avpe_verify_exit(0x000E0EA0);
}
/* 0x00134790  36-byte slots, one bitmap word (+0x480, flag +0x484, next
 * +0x488), block 0x48C bytes, init 0x134740 (eax). */
void sub_00134790(void)
{
    avpe_verify_enter(0x00134790);
    PoolAlloc({0x480, 0x484, 0x488, 1, 0x48C, 0x00134740, false, false});
    avpe_verify_exit(0x00134790);
}
/* 0x00134920  44-byte slots, one bitmap word (+0x580, flag +0x584, next
 * +0x588), block 0x58C bytes, init 0x1348C0 (eax). */
void sub_00134920(void)
{
    avpe_verify_enter(0x00134920);
    PoolAlloc({0x580, 0x584, 0x588, 1, 0x58C, 0x001348C0, false, false, 0x2C});
    avpe_verify_exit(0x00134920);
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
/* 0x000E0A20  TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E0A20(void)
{
    avpe_verify_enter(0x000E0A20);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0x44);
    PUSH32(esp, edi);
    ebx = eax;
    edi = ecx;
    if (esi == 0) goto loc_000E0A3E; /* je: equal / zero */

loc_000E0A33: ;
    if (MEM32(esi) == edi) goto loc_000E0A40; /* je: equal / zero */

    esi = MEM32(esi + 0xC);
    if (esi != 0) goto loc_000E0A33; /* jne: not equal / not zero */

loc_000E0A3E: ;
    esi = 0; /* xor self */

loc_000E0A40: ;
    if (edi != 0) goto loc_000E0A5A; /* jne: not equal / not zero */

    PUSH32(esp, 0x21575C); /* "state is null!!" */
    PUSH32(esp, 0x000E0A4Eu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;

loc_000E0A51: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x000E0A20); return; } /* ret 16 */

loc_000E0A5A: ;
    if (esi != 0) goto loc_000E0A9F; /* jne: not equal / not zero */

    eax = 0x2FBD18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000E0A68u); RECOMP_ICALL_SAFE(0x000E0D00u, _icall_esp); /* manual call 0x000E0D00 */
    }

    edx = MEM32(esp + 0x20);
    esi = eax;
    MEM32(esi) = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000E0A75u); RECOMP_ICALL_SAFE(0x000DA400u, _icall_esp); /* manual call 0x000DA400 */
    }

    MEM32(esi + 4) = eax;
    eax = MEM32(ebp + 0x44);
    if (eax != 0) goto loc_000E0A84; /* jne: not equal / not zero */

    MEM32(ebp + 0x44) = esi;
    goto loc_000E0AA1;

loc_000E0A84: ;
    ecx = MEM32(eax + 0xC);
    if (ecx == 0) goto loc_000E0A9A; /* je: equal / zero */

    goto loc_000E0A90;

loc_000E0A90: ;
    eax = MEM32(eax + 0xC);
    ecx = MEM32(eax + 0xC);
    if (ecx != 0) goto loc_000E0A90; /* jne: not equal / not zero */

loc_000E0A9A: ;
    MEM32(eax + 0xC) = esi;
    goto loc_000E0AA1;

loc_000E0A9F: ;
    MEM32(esi) = edi;

loc_000E0AA1: ;
    if (ebx == 0) goto loc_000E0A51; /* je: equal / zero */

    edx = MEM32(esi + 8);
    if (edx != 0) goto loc_000E0AD0; /* jne: not equal / not zero */

    eax = 0x2FDD68;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000E0AB6u); RECOMP_ICALL_SAFE(0x000E0EA0u, _icall_esp); /* manual call 0x000E0EA0 */
    }

    ecx = MEM32(esp + 0x18);
    SET_LO8(edx, MEM8(esp + 0x1C));
    MEM32(esi + 8) = eax;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax) = ebx;
    MEM32(eax + 8) = ecx;
    MEM8(eax + 4) = LO8(edx);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x000E0A20); return; } /* ret 16 */

loc_000E0AD0: ;
    ecx = MEM32(edx + 0xC);
    if (MEM32(edx) != ebx) goto loc_000E0AE5; /* jne: not equal / not zero */

    MEM32(edx + 0xC) = 0;
    eax = edx;
    MEM32(esi + 8) = ecx;
    goto loc_000E0B07;

loc_000E0AE5: ;
    if (ecx == 0) goto loc_000E0AFD; /* je: equal / zero */

loc_000E0AF0: ;
    if (MEM32(ecx) == ebx) goto loc_000E0B35; /* je: equal / zero */

    edx = ecx;
    ecx = MEM32(ecx + 0xC);
    if (ecx != 0) goto loc_000E0AF0; /* jne: not equal / not zero */

loc_000E0AFD: ;
    eax = 0x2FDD68;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000E0B07u); RECOMP_ICALL_SAFE(0x000E0EA0u, _icall_esp); /* manual call 0x000E0EA0 */
    }

loc_000E0B07: ;
    ecx = MEM32(esp + 0x18);
    SET_LO8(edx, MEM8(esp + 0x1C));
    MEM32(eax) = ebx;
    MEM32(eax + 8) = ecx;
    MEM8(eax + 4) = LO8(edx);
    edi = MEM32(esi + 8);
    ebx = 0; /* xor self */
    if (edi == ebx) goto loc_000E0B78; /* je: equal / zero */

    ecx = MEM32(edi + 0xC);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) <= ((MEM8(edi + 4) & 0xFFu))) goto loc_000E0B46; /* jbe: below or equal (unsigned <=) */

    MEM32(esi + 8) = eax;
    MEM32(eax + 0xC) = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x000E0A20); return; } /* ret 16 */

loc_000E0B35: ;
    edi = MEM32(ecx + 0xC);
    MEM32(edx + 0xC) = edi;
    eax = ecx;
    MEM32(ecx + 0xC) = 0;
    goto loc_000E0B07;

loc_000E0B46: ;
    if (ecx == ebx) goto loc_000E0B5E; /* je: equal / zero */

loc_000E0B50: ;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) > ((MEM8(ecx + 4) & 0xFFu))) goto loc_000E0B6B; /* ja: above (unsigned >) */

    edi = ecx;
    ecx = MEM32(ecx + 0xC);
    if (ecx != ebx) goto loc_000E0B50; /* jne: not equal / not zero */

loc_000E0B5E: ;
    MEM32(edi + 0xC) = eax;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax + 0xC) = ebx;
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x000E0A20); return; } /* ret 16 */

loc_000E0B6B: ;
    MEM32(eax + 0xC) = ecx;
    MEM32(edi + 0xC) = eax;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x000E0A20); return; } /* ret 16 */

loc_000E0B78: ;
    POP32(esp, edi);
    MEM32(esi + 8) = eax;
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax + 0xC) = ebx;
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x000E0A20); return; } /* ret 16 */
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
/* 0x000E0950  GetRegisteredTable__11GStateTableFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E0950(void)
{
    avpe_verify_enter(0x000E0950);

    eax = MEM32(esi + 0xC);
    eax = MEM32(eax + 0x24);
    if (eax == 0) goto loc_000E095E; /* je: equal / zero */

    eax = MEM32(eax);
    goto loc_000E0960;

loc_000E095E: ;
    eax = 0; /* xor self */

loc_000E0960: ;
    PUSH32(esp, edi);
    edi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000E0968u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    POP32(esp, edi);
    if (eax == 0) goto loc_000E0972; /* je: equal / zero */

    eax = MEM32(eax + 0x20);
    goto loc_000E0974;

loc_000E0972: ;
    eax = 0; /* xor self */

loc_000E0974: ;
    MEM32(esi + 0x44) = eax;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x18); PUSH32(esp, 0x000E097Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000E097Bu); } /* indirect call */
    }

    eax = MEM32(esi + 0x44);
    if (eax != 0) goto loc_000E0992; /* jne: not equal / not zero */

    eax = MEM32(0x206A54);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x000E0992u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000E098Fu); } /* indirect call */
    }

loc_000E0992: ;
    esp += 4; { avpe_verify_exit(0x000E0950); return; } /* ret */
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
/* 0x000E0BE0  Process__11GStateTableFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000E0BE0(void)
{
    avpe_verify_enter(0x000E0BE0);

    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x34);
    ecx = MEM32(eax + 8);
    eax = ecx;
    MEM32(esi + 0x3C) = ecx;
    MEM32(esi + 0x38) = 0;
    if (eax == 0) goto loc_000E0C21; /* je: equal / zero */

loc_000E0C00: ;
    edx = MEM32(esi + 0x3C);
    ecx = MEM32(esi + 0xC);
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(esi + 0x50));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x000E0C0Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000E0C0Cu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000E0C31; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x3C);
    edx = MEM32(ecx + 0xC);
    eax = edx;
    MEM32(esi + 0x3C) = edx;
    if (eax != 0) goto loc_000E0C00; /* jne: not equal / not zero */

loc_000E0C21: ;
    eax = MEM32(esi + 0x34);
    ecx = MEM32(esi + 0xC);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax); PUSH32(esp, 0x000E0C29u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000E0C27u); } /* indirect call */
    }

    MEM8(esi + 0x50) = 0;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000E0BE0); return; } /* ret */

loc_000E0C31: ;
    eax = MEM32(esi + 0x34);
    if (eax == 0) goto loc_000E0C3D; /* je: equal / zero */

    ecx = MEM32(eax);
    MEM32(esi + 0x48) = ecx;

loc_000E0C3D: ;
    edx = MEM32(esi + 0x3C);
    ecx = MEM32(edx + 8);
    MEM32(esi + 0x38) = ecx;
    ecx = MEM32(ecx + 4);
    MEM32(esi + 0x40) = ecx;
    ecx = MEM32(esi + 0xC);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax); PUSH32(esp, 0x000E0C51u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000E0C4Fu); } /* indirect call */
    }

    edx = MEM32(esi + 0x38);
    MEM8(esi + 0x50) = 1;
    MEM32(esi + 0x34) = edx;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000E0BE0); return; } /* ret */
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

/* 0x000E0890  GStateTable::Create (generated: tools/classgen.py) */
void sub_000E0890(void)
{
    avpe_verify_enter(0x000E0890);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x54, classgen::CallConstructor{0x000E0900, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000E0890, r);
    ret(r, 12);
    avpe_verify_exit(0x000E0890);
}

/* 0x000E08E0  GStateTable::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000E08E0(void)
{
    avpe_verify_enter(0x000E08E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FFDB4}, 0x00014250), 4);
    avpe_verify_exit(0x000E08E0);
}

/* 0x000E0900  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E0900(void)
{
    avpe_verify_enter(0x000E0900);
    uint32_t self = reg(ECX);
    double fE0900 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (fE0900 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t vE091B = m32(self + 0x28);
    if (vE091B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x215714;   /* GStateTable vtable */
    if (!g_ClassTableBuild()) {
        m8(self + 0x50) = 1;
        m32(self + 0x2C) = m32(0x206A54);
    }
    ret(self, 0);
    avpe_verify_exit(0x000E0900);
}

/* 0x000E0C60  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E0C60(void)
{
    avpe_verify_enter(0x000E0C60);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t vE0C72 = 0;
    uint32_t vE0C75 = 0;
    uint32_t vE0C7F = 0;
    uint32_t vE0C61 = m32(self + 0x2044);
    if (vE0C61) {
        { GuestFrame pushed(4); gcall_at(0x000E0C72, 0x000E0C60, 0, {}, regs().set(ECX, vE0C61)); }
        vE0C72 = m32(vE0C61 - 0x4);
        vE0C75 = m32(vE0C72 + 0x8);
        m32(vE0C72 + 0x8) = 0;
        vE0C7F = m32(vE0C75);
        if (vE0C7F > vE0C72) {
            m32(vE0C75) = vE0C72;
        }
    } else {
        result = in_eax;
    }
    if (vE0C61) {
        result = vE0C72;
    }
    ret(result, 0);
    avpe_verify_exit(0x000E0C60);
}

/* 0x000E0C90  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000E0C90(void)
{
    avpe_verify_enter(0x000E0C90);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t vE0CA2 = 0;
    uint32_t vE0CA5 = 0;
    uint32_t vE0CAF = 0;
    uint32_t vE0C91 = m32(self + 0x2044);
    if (vE0C91) {
        { GuestFrame pushed(4); gcall_at(0x000E0CA2, 0x000E0C90, 0, {}, regs().set(ECX, vE0C91)); }
        vE0CA2 = m32(vE0C91 - 0x4);
        vE0CA5 = m32(vE0CA2 + 0x8);
        m32(vE0CA2 + 0x8) = 0;
        vE0CAF = m32(vE0CA5);
        if (vE0CAF > vE0CA2) {
            m32(vE0CA5) = vE0CA2;
        }
    } else {
        result = in_eax;
    }
    if (vE0C91) {
        result = vE0CA2;
    }
    ret(result, 0);
    avpe_verify_exit(0x000E0C90);
}

/* 0x0016E860  static initialiser: atexit(0x00170710), a static object's destructor */
void sub_0016E860(void)
{
    avpe_verify_enter(0x0016E860);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170710}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016E860);
}

/* 0x0016E890  static initialiser: atexit(0x00170740), a static object's destructor */
void sub_0016E890(void)
{
    avpe_verify_enter(0x0016E890);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170740}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016E890);
}

/* 0x0016E920  static initialiser: GStateTable class id = GObject::AddClassId("GStateTable", Create, 0x8800010, ...) */
void sub_0016E920(void)
{
    avpe_verify_enter(0x0016E920);
    m32(0x002FFDB4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021576C, "GStateTable"), 0x000E0890, 0x8800010, 0x002CC354});
    ret_void(0);
    avpe_verify_exit(0x0016E920);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
