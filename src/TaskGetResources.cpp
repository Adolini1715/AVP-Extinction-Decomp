/* AVPE-INDEX BEGIN
 * TaskGetResources.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, sinit-class 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0001CB80  GTaskGetResources::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x0001CBD0  GTaskGetResources::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x0001CC00  GTaskGetResources::HaveResources()                       [verified] [in: ecx; pops 0]
 *   0x0001CC10  GTaskGetResources::ProcessTask()                         [lifted]  [in: ecx; pops 0]
 *   0x0001CE10  GTaskGetResources::ResetNextTask()                       [verified] [in: ecx; pops 0]
 *   0x0001CE20  GTaskGetResources::GetNextTask()                         [lifted]  [in: ecx; pops 0]
 *   0x0001CE80  GTaskGetResources::CanBuyItem(unsigned int &, int &, int [lifted]  [in: eax,esi; pops 8; returns eax]
 *   0x0015D6F0  sub_0015D6F0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

using namespace avpe;
extern "C" {
/* 0x0001CE20  GTaskGetResources::GetNextTask (ecx): the next entry of the
 * player's (+0x50) list (+0x50, count +0x54; out of range reads +0x5C) at
 * the cursor +0x8C; at the end of the list 0, the cursor back to 0 and the
 * round count +0x90 bumped (at 10, +0x84 takes +0x88). */
void sub_0001CE20(void)
{
    avpe_verify_enter(0x0001CE20);
    const uint32_t self = reg(ECX);
    int32_t i = (int32_t)m32(self + 0x8C);
    const uint32_t pl = m32(self + 0x50);
    const uint32_t p = (i > (int32_t)m32(pl + 0x54) - 1 || i < 0) ? pl + 0x5C : m32(pl + 0x50) + 4 * i;
    uint32_t eax = m32(p);
    i += 1;
    m32(self + 0x8C) = (uint32_t)i;
    g_edx = (uint32_t)i;
    if ((uint32_t)i == m32(pl + 0x54)) {
        eax = m32(self + 0x90);
        m32(self + 0x8C) = 0;
        if (eax == 10) {
            g_edx = m32(self + 0x88);
            m32(self + 0x84) = g_edx;
        }
        m32(self + 0x90) = eax + 1;
        eax = 0;
    }
    ret(eax, 0);
    avpe_verify_exit(0x0001CE20);
}
} // extern "C"

extern "C" {
/* 0x0001CE80  GTaskGetResources::CanBuyItem(unsigned &, int &, int) (eax:
 * the cost out, esi: the item class; ret 8; the second argument is the
 * supply out): an item the current upgrade table (0x2F6950 +0x38, 8-byte
 * entries {class, locked +4, researched +7}) lists as locked and not
 * researched cannot be bought (both outs 0, false); otherwise the cost
 * (0x50540) and the class's UnitStats.Supply (0xD7470), true. No class:
 * false. */
void sub_0001CE80(void)
{
    avpe_verify_enter(0x0001CE80);
    const uint32_t cost = reg(EAX), cls = m32(reg(ESI));
    const uint32_t A1 = g_esp + 8;
    const uint32_t supply = arg(1);
    uint32_t eax = g_eax;
    {
        GuestPush s{g_ebx, g_ebp, g_edi};
        if (cls) {
            bool locked = false;
            eax = m32(0x002F6950);
            if (eax) {
                eax += 0x38;
                for (g_ecx = m32(eax); g_ecx; g_ecx = m32(eax += 8)) {
                    if (g_ecx == cls) {
                        g_ecx = (g_ecx & ~0xFFu) | m8(eax + 7);
                        if (!m8(eax + 7)) {
                            g_ecx = (g_ecx & ~0xFFu) | m8(eax + 4);
                            locked = m8(eax + 4) == 0;
                            break;
                        }
                    }
                }
            }
            if (locked) {
                m32(cost) = 0;
                m32(supply) = 0;
                eax &= ~0xFFu;
            } else {
                m32(cost) = gcall_at(0x0001CEC5, 0x00050540, 0, {}, regs().set(EBX, cost).set(EDI, cls).set(EBP, supply));
                m32(A1) = 0;
                eax = gcall_at(0x0001CEE2, 0x000D7470, 8, {A1, 4}, regs().set(EAX, m32(reg(ESI))).set(EBX, 0x0024AAD8).set(EDI, cls).set(EBP, supply));
                g_ecx = m32(A1);
                m32(supply) = g_ecx;
                eax = (eax & ~0xFFu) | 1;
            }
        } else {
            eax &= ~0xFFu;
        }
    }
    ret(eax, 8);
    avpe_verify_exit(0x0001CE80);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
extern "C" {
/* 0x0001CC10  GTaskGetResources::ProcessTask (ecx; st0 1): while the
 * player is below its unit cap and the task's timer (+0x70) has not run
 * past +0x48 and slot 26 declines: at the end of a round (+0x84 == +0x88)
 * the round's purchases (+0x94, 7 entries) move to +0xD4, the order is
 * re-issued (slot 29) and slot 28 starts the next; otherwise, while the
 * player's budget (+0x190, as an integer) allows, the next item (slot 27)
 * the task can buy (GetPos-like slot 19 on it, CanBuyItem) is booked: the
 * spent totals +0x74 / +0x7C stay within budget and supply cap (+0x50C)
 * or the booking is undone. */
void sub_0001CC10(void)
{
    avpe_verify_enter(0x0001CC10);
    const uint32_t self = reg(ECX);
    const uint32_t keep = g_ebp;
    uint32_t eax;
    {
        GuestFrame f(0xC);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0xC - x; };
        GuestPush s{g_ebx};
        const Regs R = regs().set(EBX, self);
        const uint32_t pm = m32(m32(self + 0x50) + 0x4C);
        eax = pm;
        g_ecx = m32(pm + 0x508);
        if ((int32_t)g_ecx < (int32_t)m32(pm + 0x50C)) {
            eax = hand::Sw(eax, mf(self + 0x70), mf(self + 0x48));
            if (!(mf(self + 0x70) > mf(self + 0x48))) {
                eax = vcall(self, 26, 0, {}, Regs(R).set(EDX, m32(self)));
                if (!(uint8_t)eax) {
                    eax = m32(self + 0x88);
                    GuestPush s2{g_esi, g_edi};
                    uint32_t cur = m32(self + 0x84);
                    if (cur == eax) {
                        const uint32_t src = m32(self + 0x94), dst = m32(self + 0xD4);
                        for (uint32_t i = 0; i < 28; i += 4)
                            m32(dst + i) = m32(src + i);
                        for (uint32_t i = 0; i < 28; i += 4)
                            m32(src + i) = 0;
                        const Regs Rs = Regs(R).set(ESI, src + 28).set(EDI, src + 28);
                        const uint32_t a = m32(m32(m32(self + 0x50) + 0x48) + 4);
                        vcall(self, 29, 4, {a}, Regs(Rs).set(EAX, m32(self)));
                        m32(self + 0x84) = 0;
                        m32(self + 0x74) = 0;
                        m32(self + 0x7C) = 0;
                        eax = vcall(self, 28, 0, {}, Regs(Rs).set(EAX, 0).set(EDX, m32(self)));
                    } else {
                        const uint32_t pl = m32(self + 0x18);
                        const uint32_t P = (uint16_t)pl < 0x20 ? m32(m32(0x002F6AE4) + 0x74 + 4 * (uint16_t)pl) : 0;
                        const Regs Rp = Regs(R).set(ESI, P).set(EDI, cur);
                        fpush(mf(P + 0x190));
                        eax = gcall_at(0x0001CCDA, 0x0014EFA4, 0, {}, Regs(Rp).set(EAX, (uint16_t)pl).set(ECX, m32(0x002F6AE4)));
                        const uint32_t cap = m32(P + 0x50C);
                        m32(E(0x8)) = eax;
                        m32(E(0x4)) = cap;
                        g_edx = cap;
                        if (eax) {
                            GuestPush s3{g_ebp};
                            eax = m32(self + 0x94);
                            if (m32(eax + 4 * cur)) {
                                m32(self + 0x84) = cur + 1;
                            } else {
                                uint32_t c = vcall(self, 27, 0, {}, Regs(Rp).set(EDX, m32(self)));
                                eax = c;
                                const uint32_t B = self + 0x80;
                                while (c) {
                                    g_ebp = B;
                                    const Regs Rc = Regs(R).set(EBP, B).set(EDI, c).set(ESI, P);
                                    const uint32_t it = vcall(c, 19, 12, {m32(self + 0x90), m32(self + 0x84), self + 0xB8},
                                                              Regs(Rc).set(EAX, m32(self + 0x84)).set(EDX, m32(c)));
                                    m32(E(0xC)) = it;
                                    eax = gcall_at(0x0001CD4E, 0x0001CE80, 8, {self, B}, Regs(Rc).set(EAX, self + 0x78).set(ESI, E(0xC)));
                                    if ((uint8_t)eax) {
                                        const uint32_t add = m32(self + 0x78), sup = m32(B);
                                        const uint32_t tot = m32(self + 0x74) + add;
                                        m32(self + 0x74) = tot;
                                        const uint32_t st = m32(self + 0x7C) + sup;
                                        m32(self + 0x7C) = st;
                                        if ((int32_t)tot > (int32_t)m32(E(0x8)) || (int32_t)st > (int32_t)m32(E(0x4))) {
                                            eax = tot - add;
                                            g_ecx = st - sup;
                                            m32(self + 0x74) = eax;
                                            m32(self + 0x7C) = g_ecx;
                                        } else {
                                            const uint32_t cls = gcall_at(0x0001CDA8, 0x0001A060, 0, {}, Regs(Rc).set(EAX, m32(E(0xC))).set(ECX, m32(m32(m32(self + 0x50) + 0x4C) + 0x10C)).set(EDX, add).set(ESI, tot).set(EBP, sup));
                                            const uint32_t k = m32(self + 0x84);
                                            m32(m32(self + 0x94) + 4 * k) = cls;
                                            m32(self + 0xB8 + 4 * m32(self + 0x84)) = c;
                                            eax = m32(self + 0x84) + 1;
                                            m32(self + 0x84) = eax;
                                        }
                                        break;
                                    }
                                    c = vcall(self, 27, 0, {}, Regs(Rc).set(EDX, m32(self)));
                                    eax = c;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    g_ebp = keep;
    g_eax = eax;
    ret_st0(mf(0x0020704C), 0);
    avpe_verify_exit(0x0001CC10);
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

/* 0x0001CB80  GTaskGetResources::Create (generated: tools/classgen.py) */
void sub_0001CB80(void)
{
    avpe_verify_enter(0x0001CB80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD8, classgen::CallConstructor{0x000142B0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0001CB80, r);
    ret(r, 12);
    avpe_verify_exit(0x0001CB80);
}

/* 0x0001CBD0  GTaskGetResources::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0001CBD0(void)
{
    avpe_verify_enter(0x0001CBD0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306D0C, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x0001CBD0);
}

/* 0x0001CC00  GTaskGetResources::HaveResources() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0001CC00(void)
{
    avpe_verify_enter(0x0001CC00);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v1CC03 = m32(m32(self + 0x50) + 0x48);
    if (!v1CC03) {
        result = (((uint32_t)m32(self + 0x50) & 0xFFFFFF00) | (uint8_t)0);
    } else {
        result = (((uint32_t)m32(self + 0x50) & 0xFFFFFF00) | (uint8_t)1);
    }
    ret(result, 0);
    avpe_verify_exit(0x0001CC00);
}

/* 0x0001CE10  GTaskGetResources::ResetNextTask() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0001CE10(void)
{
    avpe_verify_enter(0x0001CE10);
    uint32_t self = reg(ECX);
    m32(self + 0x8C) = 0;
    m32(self + 0x90) = 0;
    ret(0, 0);
    avpe_verify_exit(0x0001CE10);
}

/* 0x0015D6F0  static initialiser: GTaskGetResources class id = GObject::AddClassId("GTaskGetResources", Create, 0x108080EF, ...) */
void sub_0015D6F0(void)
{
    avpe_verify_enter(0x0015D6F0);
    m32(0x00306D0C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024FF24, "GTaskGetResources"), 0x0001CB80, 0x108080EF, 0x0028868C});
    ret_void(0);
    avpe_verify_exit(0x0015D6F0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
