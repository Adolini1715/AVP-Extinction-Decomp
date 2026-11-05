/* AVPE-INDEX BEGIN
 * TurretAI.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: sinit-nearest 80, class 9, filled-xbox 2, sinit-class 1
 * 92 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000AE370  GTurretAI::Attach(GPosRot *)                             [lifted]  [in: ecx; pops 4]
 *   0x000AE3A0  GTurretAI::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x000AE3F0  GTurretAI::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x000AE420  sub_000AE420                                             [lifted]  [pops 4; returns eax]
 *   0x000AE590  sub_000AE590                                             [verified] [in: ecx; pops 4]
 *   0x000AE5D0  GTurretAI::AttackState()                                 [lifted]  [in: ecx; pops 0]
 *   0x000AE620  GTurretAI::AttachedCondition(bool)                       [lifted]  [in: ecx; pops 4]
 *   0x000AE660  GTurretAI::UnAttachedCondition(bool)                     [lifted]  [in: ecx; pops 4]
 *   0x000AE720  GTurretAI::AttackCondition(bool)                         [lifted]  [in: ecx; pops 4]
 *   0x000AE860  GTurretAI::AttackStopCondition(bool)                     [lifted]  [in: ecx; pops 4]
 *   0x000AE8C0  GTurretAI::AttackSubState()                              [lifted]  [in: ecx; pops 0]
 *   0x00167590  sub_00167590                                             [verified] [in: eax; pops 0]
 *   0x001675D0  sub_001675D0                                             [verified] [in: eax; pops 0]
 *   0x00167610  sub_00167610                                             [verified] [in: eax; pops 0]
 *   0x00167650  sub_00167650                                             [verified] [in: eax; pops 0]
 *   0x00167690  sub_00167690                                             [verified] [in: eax; pops 0]
 *   0x001676D0  sub_001676D0                                             [verified] [in: eax; pops 0]
 *   0x00167710  sub_00167710                                             [verified] [in: eax; pops 0]
 *   0x00167750  sub_00167750                                             [verified] [in: eax; pops 0]
 *   0x00167790  sub_00167790                                             [verified] [in: eax; pops 0]
 *   0x001677D0  sub_001677D0                                             [verified] [in: eax; pops 0]
 *   0x00167810  sub_00167810                                             [verified] [in: eax; pops 0]
 *   0x00167850  sub_00167850                                             [verified] [in: eax; pops 0]
 *   0x00167890  sub_00167890                                             [verified] [in: eax; pops 0]
 *   0x001678D0  sub_001678D0                                             [verified] [in: eax; pops 0]
 *   0x00167910  sub_00167910                                             [verified] [in: eax; pops 0]
 *   0x00167950  sub_00167950                                             [verified] [in: eax; pops 0]
 *   0x00167990  sub_00167990                                             [verified] [in: eax; pops 0]
 *   0x001679D0  sub_001679D0                                             [verified] [in: eax; pops 0]
 *   0x00167A10  sub_00167A10                                             [verified] [in: eax; pops 0]
 *   0x00167A50  sub_00167A50                                             [verified] [in: eax; pops 0]
 *   0x00167A90  sub_00167A90                                             [verified] [in: eax; pops 0]
 *   0x00167AD0  sub_00167AD0                                             [verified] [in: eax; pops 0]
 *   0x00167B10  sub_00167B10                                             [verified] [in: eax; pops 0]
 *   0x00167B50  sub_00167B50                                             [verified] [in: eax; pops 0]
 *   0x00167B90  sub_00167B90                                             [verified] [in: eax; pops 0]
 *   0x00167BD0  sub_00167BD0                                             [verified] [in: eax; pops 0]
 *   0x00167C10  sub_00167C10                                             [verified] [in: eax; pops 0]
 *   0x00167C50  sub_00167C50                                             [verified] [in: eax; pops 0]
 *   0x00167C90  sub_00167C90                                             [verified] [in: eax; pops 0]
 *   0x00167CD0  sub_00167CD0                                             [verified] [in: eax; pops 0]
 *   0x00167D10  sub_00167D10                                             [verified] [in: eax; pops 0]
 *   0x00167D50  sub_00167D50                                             [verified] [in: eax; pops 0]
 *   0x00167D90  sub_00167D90                                             [verified] [in: eax; pops 0]
 *   0x00167DD0  sub_00167DD0                                             [verified] [in: eax; pops 0]
 *   0x00167E10  sub_00167E10                                             [verified] [in: eax; pops 0]
 *   0x00167E50  sub_00167E50                                             [verified] [in: eax; pops 0]
 *   0x00167E90  sub_00167E90                                             [verified] [in: eax; pops 0]
 *   0x00167ED0  sub_00167ED0                                             [verified] [in: eax; pops 0]
 *   0x00167F10  sub_00167F10                                             [verified] [in: eax; pops 0]
 *   0x00167F50  sub_00167F50                                             [verified] [in: eax; pops 0]
 *   0x00167F90  sub_00167F90                                             [verified] [in: eax; pops 0]
 *   0x00167FD0  sub_00167FD0                                             [verified] [in: eax; pops 0]
 *   0x00168010  sub_00168010                                             [verified] [in: eax; pops 0]
 *   0x00168050  sub_00168050                                             [verified] [in: eax; pops 0]
 *   0x00168090  sub_00168090                                             [verified] [in: eax; pops 0]
 *   0x001680D0  sub_001680D0                                             [verified] [in: eax; pops 0]
 *   0x00168110  sub_00168110                                             [verified] [in: eax; pops 0]
 *   0x00168150  sub_00168150                                             [verified] [in: eax; pops 0]
 *   0x00168190  sub_00168190                                             [verified] [in: eax; pops 0]
 *   0x001681D0  sub_001681D0                                             [verified] [in: eax; pops 0]
 *   0x00168210  sub_00168210                                             [verified] [in: eax; pops 0]
 *   0x00168250  sub_00168250                                             [verified] [in: eax; pops 0]
 *   0x00168290  sub_00168290                                             [verified] [in: eax; pops 0]
 *   0x001682D0  sub_001682D0                                             [verified] [in: eax; pops 0]
 *   0x00168310  sub_00168310                                             [verified] [in: eax; pops 0]
 *   0x00168350  sub_00168350                                             [verified] [in: eax; pops 0]
 *   0x00168390  sub_00168390                                             [verified] [in: eax; pops 0]
 *   0x001683D0  sub_001683D0                                             [verified] [in: eax; pops 0]
 *   0x00168410  sub_00168410                                             [verified] [in: eax; pops 0]
 *   0x00168450  sub_00168450                                             [verified] [in: eax; pops 0]
 *   0x00168490  sub_00168490                                             [verified] [in: eax; pops 0]
 *   0x001684D0  sub_001684D0                                             [verified] [in: eax; pops 0]
 *   0x00168510  sub_00168510                                             [verified] [in: eax; pops 0]
 *   0x00168550  sub_00168550                                             [verified] [in: eax; pops 0]
 *   0x00168590  sub_00168590                                             [verified] [in: eax; pops 0]
 *   0x001685D0  sub_001685D0                                             [verified] [in: eax; pops 0]
 *   0x00168610  sub_00168610                                             [verified] [in: eax; pops 0]
 *   0x00168650  sub_00168650                                             [verified] [in: eax; pops 0]
 *   0x00168690  sub_00168690                                             [verified] [in: eax; pops 0]
 *   0x001686D0  sub_001686D0                                             [verified] [in: eax; pops 0]
 *   0x00168710  sub_00168710                                             [verified] [in: eax; pops 0]
 *   0x00168750  sub_00168750                                             [verified] [in: eax; pops 0]
 *   0x00168790  sub_00168790                                             [verified] [pops 0]
 *   0x00168810  sub_00168810                                             [verified] [pops 0]
 *   0x00168880  sub_00168880                                             [verified] [pops 0]
 *   0x00168900  sub_00168900                                             [verified] [in: eax; pops 0]
 *   0x00168940  sub_00168940                                             [verified] [in: eax; pops 0]
 *   0x00168980  sub_00168980                                             [verified] [in: eax; pops 0]
 *   0x001689C0  sub_001689C0                                             [verified] [pops 0]
 *   0x00168A10  sub_00168A10                                             [verified] [pops 0]
 *   0x00169220  sub_00169220                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* 0x000AE620  GTurretAI::AttachedCondition(bool) (ecx; ret 4): the unit's
 * (+0x84) attachment (slot 45) is kept in +0x88; true while it is not idle
 * (slot 55). */
void sub_000AE620(void)
{
    avpe_verify_enter(0x000AE620);
    const uint32_t self = reg(ECX);
    uint32_t eax = g_eax & ~0xFFu;
    {
        GuestPush s{g_esi};
        if (const uint32_t u = m32(self + 0x84)) {
            const uint32_t a = vcall(u, 45, 0, {}, regs().set(EAX, m32(u)));
            m32(self + 0x88) = a;
            eax = 0;
            if (a) {
                eax = vcall(a, 55, 0, {}, regs().set(EDX, m32(a)));
                eax = (eax & ~0xFFu) | ((uint8_t)eax ? 0 : 1);
            }
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x000AE620);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000AE5D0  GTurretAI::AttackState (ecx): with a current order (+0x78
 * +0x38) other than the class at 0x3057AC the turret's +0x504 and +0xDC
 * are cleared; either way the state machine (+0x40) goes to state 7 (slot
 * 23). Without an order: slot 35 (a tail jump). */
void sub_000AE5D0(void)
{
    avpe_verify_enter(0x000AE5D0);
    const uint32_t self = reg(ECX);
    const uint32_t o = m32(m32(self + 0x78) + 0x38);
    g_edx = 0;
    if (!o) {
        g_eax = m32(self);
        hand::Tail(m32(g_eax + 0x8C));
    } else {
        if (m32(o + 4) != m32(0x003057AC)) {
            m8(m32(self + 0x88) + 0x504) = 0;
            m32(m32(self + 0x88) + 0xDC) = 0;
        }
        const uint32_t sm = m32(self + 0x40);
        const uint32_t r = vcall(sm, 23, 8, {7, 0}, regs().set(EAX, g_esp - 4).set(EDX, m32(sm)));
        ret(r, 0);
    }
    avpe_verify_exit(0x000AE5D0);
}
} // extern "C"

extern "C" {
/* 0x000AE660  GTurretAI::UnAttachedCondition(bool) (ecx; ret 4): true
 * unless the unit (+0x84) has an attachment (slot 45, kept in +0x88) that
 * is busy; when it has none or it is idle the unit is told 0x2F (target:
 * itself, 2, at the origin) through its filter and receiver. */
void sub_000AE660(void)
{
    avpe_verify_enter(0x000AE660);
    const uint32_t self = reg(ECX);
    uint32_t eax = g_eax;
    bool busy = false;
    {
        GuestFrame f(0x20);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x20 - x; };
        GuestPush s{g_esi};
        if (const uint32_t c = m32(self + 0x84)) {
            const uint32_t a = vcall(c, 45, 0, {}, regs().set(EAX, m32(c)).set(ESI, self));
            m32(self + 0x88) = a;
            eax = a;
            bool notify = true;
            if (a) {
                eax = vcall(a, 55, 0, {}, regs().set(EDX, m32(a)).set(ESI, self));
                notify = (uint8_t)eax != 0;
            }
            busy = !notify;
        }
        if (busy) {
        } else if (m32(self + 0x84)) {
            m32(E(0xC)) = m32(0x00206A88);
            m32(E(0x8)) = m32(0x00206A8C);
            m32(E(0x4)) = m32(0x00206A90);
            m32(E(0x18)) = 0;
            m32(E(0x1C)) = 0x2F;
            m8(E(0x14)) = 2;
            m32(E(0x10)) = 0;
            const uint32_t h = m32(m32(self + 0x84) + 0x18);
            const uint32_t o = GObject_FromHandle(h);
            m32(E(0x18)) = h;
            m32(E(0x20)) = h;
            eax = vcall(o, VS_OnFilterMessage, 4, {E(0x1C)}, regs().set(EAX, E(0x1C)).set(EDX, m32(o)).set(ESI, o));
            if ((uint8_t)eax)
                eax = vcall(o, VS_OnReceiveMessage, 4, {E(0x1C)}, regs().set(EAX, E(0x1C)).set(EDX, m32(o)).set(ESI, o));
        }
    }
    ret(busy ? eax : (eax & ~0xFFu) | 1, 4);
    avpe_verify_exit(0x000AE660);
}
} // extern "C"
extern "C" {
/* 0x000AE8C0  GTurretAI::AttackSubState (ecx): with a unit (+0x84) and an
 * attachment (+0x88), the attachment's target (+0xDC) is kept while the
 * turret can turn to it; otherwise targeting (GObjectAI::DoTargeting on the
 * state machine +0x40) picks one for the unit, or with none the unit is
 * sent 0x2F (2, at the origin) through the player manager. */
void sub_000AE8C0(void)
{
    avpe_verify_enter(0x000AE8C0);
    const uint32_t self = reg(ECX);
    uint32_t eax = g_eax;
    {
        GuestFrame f(0x20);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x20 - x; };
        GuestPush s{g_ebx, g_esi};
        const uint32_t t = m32(self + 0x84);
        if (t) {
            eax = m32(self + 0x88);
            if (eax) {
                GuestPush s2{g_edi};
                const uint32_t h = m32(eax + 0xDC);
                bool keep = false;
                if (h) {
                    eax = gcall_at(0x000AE8F4, 0x000CE3C0, 4, {h}, regs().set(EBX, self).set(ESI, t).set(EDI, h));
                    keep = (uint8_t)eax != 0;
                    if (keep) {
                        eax = m32(self + 0x84);
                        m32(eax + 0xDC) = h;
                    }
                }
                if (!keep) {
                    const uint32_t sm = m32(self + 0x40);
                    const uint32_t p = gcall_at(0x000AE91C, 0x0007E5C0, 12, {self, 1, 1}, regs().set(EBX, self).set(ESI, sm).set(EDI, E(0x20)));
                    eax = m32(p);
                    if (eax) {
                        const uint32_t u = m32(self + 0x84);
                        if (eax != m32(u + 0xDC))
                            m32(u + 0xDC) = eax;
                    } else {
                        m32(E(0x8)) = m32(0x00206A8C);
                        const uint32_t u = m32(self + 0x84);
                        m32(E(0xC)) = m32(0x00206A88);
                        const uint32_t pm = m32(0x002F6858);
                        m32(E(0x18)) = 0;
                        m32(E(0x1C)) = 0x2F;
                        m8(E(0x14)) = 2;
                        m32(E(0x4)) = m32(0x00206A90);
                        m32(E(0x10)) = 0;
                        m32(E(0x18)) = m32(u + 0x18);
                        eax = gcall_at(0x000AE995, 0x000DE590, 8, {pm, 0}, regs().set(EAX, pm).set(ECX, u).set(EDX, m32(u + 0x18)).set(EBX, self).set(ESI, sm).set(EDI, E(0x1C)));
                    }
                }
            }
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x000AE8C0);
}
} // extern "C"
extern "C" {
/* 0x000AE720  GTurretAI::AttackCondition(bool) (ecx; ret 4): true while
 * the attachment's target can still be turned to (kept on the unit); else,
 * unless the attachment is in state 3, the unit is re-placed at its own
 * position and the state machine (+0x40; slots 18, 20, 21) offers a target
 * the turret can turn to: the unit is sent 0x2F with it (true). */
void sub_000AE720(void)
{
    avpe_verify_enter(0x000AE720);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestFrame f(0x2C);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x2C - x; };
        GuestPush s{g_ebx, g_esi, g_edi};
        const Regs R = regs().set(EDI, self);
        const uint32_t h = m32(m32(self + 0x88) + 0xDC);
        bool yes = false;
        eax = m32(self + 0x88);
        if (h) {
            eax = gcall(0x000CE3C0, 4, {h}, Regs(R).set(EBX, h).set(ESI, m32(self + 0x84)));
            if ((uint8_t)eax) {
                m32(m32(self + 0x84) + 0xDC) = h;
                yes = true;
            }
        }
        if (!yes && m32(m32(self + 0x88) + 0x474) != 3) {
            const uint32_t u = m32(self + 0x84);
            const uint32_t p = vcall(u, 19, 0, {}, Regs(R).set(EAX, m32(u)));
            m32(E(0x28)) = m32(p);
            m32(E(0x24)) = m32(p + 4);
            m32(E(0x20)) = m32(p + 8);
            const uint32_t u2 = m32(self + 0x84);
            eax = vcall(u2, VS_SetPos, 4, {E(0x28)}, Regs(R).set(EAX, E(0x28)).set(EDX, m32(u2)));
            const uint32_t sm = m32(self + 0x40);
            if (sm) {
                eax = vcall(sm, 18, 0, {}, Regs(R).set(EAX, eax).set(EDX, m32(sm)).set(ESI, sm));
                if ((uint8_t)eax) {
                    vcall(sm, 20, 0, {}, Regs(R).set(EAX, m32(sm)).set(ESI, sm));
                    eax = vcall(sm, 21, 12, {E(0x2C), 1, 1}, Regs(R).set(EAX, E(0x2C)).set(EDX, m32(sm)).set(ESI, sm));
                    const uint32_t t = m32(E(0x2C));
                    if (t) {
                        eax = gcall(0x000CE3C0, 4, {t}, Regs(R).set(EBX, t).set(ESI, m32(self + 0x84)));
                        if ((uint8_t)eax) {
                            m32(E(0x8)) = m32(0x00206A8C);
                            const uint32_t u3 = m32(self + 0x84);
                            m32(E(0xC)) = m32(0x00206A88);
                            const uint32_t pm = m32(0x002F6858);
                            m32(E(0x18)) = 0;
                            m32(E(0x1C)) = 0x2F;
                            m8(E(0x14)) = 2;
                            m32(E(0x4)) = m32(0x00206A90);
                            m32(E(0x10)) = t;
                            m32(E(0x18)) = m32(u3 + 0x18);
                            eax = gcall_at(0x000AE83E, 0x000DE590, 8, {pm, 0}, regs().set(EAX, pm).set(ECX, u3).set(EDX, m32(u3 + 0x18)).set(EBX, t).set(ESI, m32(self + 0x84)).set(EDI, E(0x1C)));
                            yes = true;
                        }
                    }
                }
            }
        }
        eax = (eax & ~0xFFu) | (yes ? 1 : 0);
    }
    ret(eax, 4);
    avpe_verify_exit(0x000AE720);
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
/* 0x000AE420  sub_000AE420
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AE420(void)
{
    avpe_verify_enter(0x000AE420);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AE42Fu); RECOMP_ICALL_SAFE(0x0007E210u, _icall_esp); /* __ct__9GObjectAIFv */ /* manual call 0x0007E210 */
    }

    eax = MEM32(0x26B410);
    MEM32(ebp) = 0x22640C;
    if (eax == 0) goto loc_000AE540; /* je: equal / zero */

    ecx = MEM32(ebp + 0x78);
    if (ecx == 0) goto loc_000AE44F; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000AE44Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AE44Cu); } /* indirect call */
    }

loc_000AE44F: ;
    edi = MEM32(0x2FFDB4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AE45Au); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_000AE476; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = 0;
    edx = eax;
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000AE472u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AE46Fu); } /* indirect call */
    }

    ebx = eax;
    goto loc_000AE478;

loc_000AE476: ;
    ebx = 0; /* xor self */

loc_000AE478: ;
    PUSH32(esp, 0x24863C); /* "InitState" */
    PUSH32(esp, 1);
    PUSH32(esp, 0x7E0E0);
    PUSH32(esp, ebx);
    eax = 0x4DE40;
    ecx = 0x4DDF0;
    MEM32(ebp + 0x78) = ebx;
    PUSH32(esp, 0x000AE497u); RECOMP_ABI_CALL(0x000E0A20u, lfn(0x000E0A20u)); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */

    PUSH32(esp, 0x22649C); /* "AmIAttachedState" */
    PUSH32(esp, 0xE6);
    PUSH32(esp, 0x7E0F0);
    PUSH32(esp, ebx);
    eax = 0x270B0;
    ecx = 0x7E0E0;
    PUSH32(esp, 0x000AE4B6u); RECOMP_ABI_CALL(0x000E0A20u, lfn(0x000E0A20u)); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */

    PUSH32(esp, 0x251C58); /* "IdleState" */
    PUSH32(esp, 0xE6);
    PUSH32(esp, 0x7E0E0);
    PUSH32(esp, ebx);
    eax = 0x7E0C0;
    ecx = 0x7E0F0;
    PUSH32(esp, 0x000AE4D5u); RECOMP_ABI_CALL(0x000E0A20u, lfn(0x000E0A20u)); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */

    PUSH32(esp, 0x251C58); /* "IdleState" */
    PUSH32(esp, 0xDC);
    PUSH32(esp, 0x27100);
    PUSH32(esp, ebx);
    eax = 0x270C0;
    ecx = 0x7E0F0;
    PUSH32(esp, 0x000AE4F4u); RECOMP_ABI_CALL(0x000E0A20u, lfn(0x000E0A20u)); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */

    PUSH32(esp, 0x251C4C); /* "AttackState" */
    PUSH32(esp, 0xE6);
    PUSH32(esp, 0x7E0E0);
    PUSH32(esp, ebx);
    eax = 0x7E0C0;
    ecx = 0x27100;
    PUSH32(esp, 0x000AE513u); RECOMP_ABI_CALL(0x000E0A20u, lfn(0x000E0A20u)); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */

    PUSH32(esp, 0x251C4C); /* "AttackState" */
    PUSH32(esp, 0xDC);
    PUSH32(esp, 0x7E0F0);
    PUSH32(esp, ebx);
    eax = 0x270D0;
    ecx = 0x27100;
    PUSH32(esp, 0x000AE532u); RECOMP_ABI_CALL(0x000E0A20u, lfn(0x000E0A20u)); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AE537u); RECOMP_ICALL_SAFE(0x000E09A0u, _icall_esp); /* SetTable__11GStateTableFv */ /* manual call 0x000E09A0 */
    }

    eax = ebp;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000AE420); return; } /* ret 4 */

loc_000AE540: ;
    eax = MEM32(ebp + 0x78);
    if (eax != 0) goto loc_000AE571; /* jne: not equal / not zero */

    edi = MEM32(0x2FFDB4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AE552u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_000AE56C; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = 0;
    edx = eax;
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000AE56Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AE567u); } /* indirect call */
    }

    goto loc_000AE56E;

loc_000AE56C: ;
    eax = 0; /* xor self */

loc_000AE56E: ;
    MEM32(ebp + 0x78) = eax;

loc_000AE571: ;
    esi = MEM32(ebp + 0x78);
    PUSH32(esp, 0x000AE579u); RECOMP_ABI_CALL(0x000E0950u, lfn(0x000E0950u)); /* GetRegisteredTable__11GStateTableFv */

    ecx = MEM32(ebp + 0x78);
    edx = 0x844BA087u;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AE586u); RECOMP_ICALL_SAFE(0x000E0B90u, _icall_esp); /* SetState__11GStateTableFUi */ /* manual call 0x000E0B90 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000AE420); return; } /* ret 4 */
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

/* 0x000AE3A0  GTurretAI::Create (generated: tools/classgen.py) */
void sub_000AE3A0(void)
{
    avpe_verify_enter(0x000AE3A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x8C, classgen::CallConstructor{0x000AE420, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x000AE3A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000AE3A0);
}

/* 0x000AE3F0  GTurretAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AE3F0(void)
{
    avpe_verify_enter(0x000AE3F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003057B0, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x000AE3F0);
}

/* 0x000AE590  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000AE590(void)
{
    avpe_verify_enter(0x000AE590);
    uint32_t self = reg(ECX);
    uint32_t vAE59C = 0;
    uint32_t vAE59F = 0;
    uint32_t vAE5A5 = 0;
    uint32_t vAE592 = m32(self + 0x60);
    if (vAE592) {
        vAE59C = m32(vAE592 - 0x4);
        vAE59F = m32(vAE59C + 0x8);
        m32(vAE59C + 0x8) = 0;
        vAE5A5 = m32(vAE59F);
        if (vAE5A5 > vAE59C) {
            m32(vAE59F) = vAE59C;
        }
        m32(self + 0x60) = 0;
    }
    m32(self + 0x60) = 0;
    m32(self + 0x64) = 0;
    m32(self + 0x68) = 0;
    m32(self + 0x6C) = 0;
    m32(self + 0x70) = 0;
    m32(self + 0x74) = 0;
    m32(self + 0x5C) = 0;
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x000AE590);
}

/* 0x000AE860  GTurretAI::AttackStopCondition(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000AE860(void)
{
    avpe_verify_enter(0x000AE860);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t rAE87E = 0;
    uint32_t vAE863 = m32(self + 0x84);
    if (vAE863) {
        { GuestFrame pushed(4); rAE87E = gcall(m32(m32(m32(self + 0x88)) + 0x170), 8, {m32(vAE863 + 0xDC), 0}, regs().set(ECX, m32(self + 0x88)).set(ESI, self)); }
        if ((uint8_t)rAE87E == 0) {
            m32(m32(self + 0x84) + 0xDC) = 0;
            m32(m32(self + 0x88) + 0xDC) = 0;
        }
    } else {
        result = (((uint32_t)0 & 0xFFFFFF00) | 1);
    }
    if (vAE863 && (uint8_t)rAE87E != 0) {
        result = ((uint32_t)rAE87E & 0xFFFFFF00);
    }
    if (vAE863 && (uint8_t)rAE87E == 0) {
        result = (((uint32_t)rAE87E & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x000AE860);
}

/* 0x00167590  static initialiser: CRC("GTaskPredatorRogue") */
void sub_00167590(void)
{
    avpe_verify_enter(0x00167590);
    m32(0x003057B4) = classgen::CRC(AVPE_STR(0x00251C24, "GTaskPredatorRogue"));
    ret_void(0);
    avpe_verify_exit(0x00167590);
}

/* 0x001675D0  static initialiser: CRC("GTaskMarineRogue") */
void sub_001675D0(void)
{
    avpe_verify_enter(0x001675D0);
    m32(0x003057B8) = classgen::CRC(AVPE_STR(0x00251C10, "GTaskMarineRogue"));
    ret_void(0);
    avpe_verify_exit(0x001675D0);
}

/* 0x00167610  static initialiser: CRC("GTaskMarineSyntheticRogue") */
void sub_00167610(void)
{
    avpe_verify_enter(0x00167610);
    m32(0x003057BC) = classgen::CRC(AVPE_STR(0x00251BF4, "GTaskMarineSyntheticRogue"));
    ret_void(0);
    avpe_verify_exit(0x00167610);
}

/* 0x00167650  static initialiser: CRC("GMarineInfantry") */
void sub_00167650(void)
{
    avpe_verify_enter(0x00167650);
    m32(0x003057C0) = classgen::CRC(AVPE_STR(0x00251BE4, "GMarineInfantry"));
    ret_void(0);
    avpe_verify_exit(0x00167650);
}

/* 0x00167690  static initialiser: CRC("GMarineSniper") */
void sub_00167690(void)
{
    avpe_verify_enter(0x00167690);
    m32(0x003057C4) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x00167690);
}

/* 0x001676D0  static initialiser: CRC("GMarineSniper") */
void sub_001676D0(void)
{
    avpe_verify_enter(0x001676D0);
    m32(0x003057C8) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x001676D0);
}

/* 0x00167710  static initialiser: CRC("GMarinePyro") */
void sub_00167710(void)
{
    avpe_verify_enter(0x00167710);
    m32(0x003057CC) = classgen::CRC(AVPE_STR(0x00251BC8, "GMarinePyro"));
    ret_void(0);
    avpe_verify_exit(0x00167710);
}

/* 0x00167750  static initialiser: CRC("GMarineSmartGunner") */
void sub_00167750(void)
{
    avpe_verify_enter(0x00167750);
    m32(0x003057D0) = classgen::CRC(AVPE_STR(0x00251BB4, "GMarineSmartGunner"));
    ret_void(0);
    avpe_verify_exit(0x00167750);
}

/* 0x00167790  static initialiser: CRC("GMarineSadarTrooper") */
void sub_00167790(void)
{
    avpe_verify_enter(0x00167790);
    m32(0x003057D4) = classgen::CRC(AVPE_STR(0x00251BA0, "GMarineSadarTrooper"));
    ret_void(0);
    avpe_verify_exit(0x00167790);
}

/* 0x001677D0  static initialiser: CRC("GMarineMedic") */
void sub_001677D0(void)
{
    avpe_verify_enter(0x001677D0);
    m32(0x003057D8) = classgen::CRC(AVPE_STR(0x00251B90, "GMarineMedic"));
    ret_void(0);
    avpe_verify_exit(0x001677D0);
}

/* 0x00167810  static initialiser: CRC("GMarineCommTech") */
void sub_00167810(void)
{
    avpe_verify_enter(0x00167810);
    m32(0x003057DC) = classgen::CRC(AVPE_STR(0x00251B80, "GMarineCommTech"));
    ret_void(0);
    avpe_verify_exit(0x00167810);
}

/* 0x00167850  static initialiser: CRC("GExoSuit") */
void sub_00167850(void)
{
    avpe_verify_enter(0x00167850);
    m32(0x003057E0) = classgen::CRC(AVPE_STR(0x00251B74, "GExoSuit"));
    ret_void(0);
    avpe_verify_exit(0x00167850);
}

/* 0x00167890  static initialiser: CRC("GSynthetic") */
void sub_00167890(void)
{
    avpe_verify_enter(0x00167890);
    m32(0x003057E4) = classgen::CRC(AVPE_STR(0x00251B68, "GSynthetic"));
    ret_void(0);
    avpe_verify_exit(0x00167890);
}

/* 0x001678D0  static initialiser: CRC("GAtmosProcessor") */
void sub_001678D0(void)
{
    avpe_verify_enter(0x001678D0);
    m32(0x003057E8) = classgen::CRC(AVPE_STR(0x00251B58, "GAtmosProcessor"));
    ret_void(0);
    avpe_verify_exit(0x001678D0);
}

/* 0x00167910  static initialiser: CRC("GAPC") */
void sub_00167910(void)
{
    avpe_verify_enter(0x00167910);
    m32(0x003057EC) = classgen::CRC(AVPE_STR(0x00251B50, "GAPC"));
    ret_void(0);
    avpe_verify_exit(0x00167910);
}

/* 0x00167950  static initialiser: CRC("GPowerLoader") */
void sub_00167950(void)
{
    avpe_verify_enter(0x00167950);
    m32(0x003057F0) = classgen::CRC(AVPE_STR(0x00251B40, "GPowerLoader"));
    ret_void(0);
    avpe_verify_exit(0x00167950);
}

/* 0x00167990  static initialiser: CRC("GDemolitionKit") */
void sub_00167990(void)
{
    avpe_verify_enter(0x00167990);
    m32(0x003057F4) = classgen::CRC(AVPE_STR(0x00251B30, "GDemolitionKit"));
    ret_void(0);
    avpe_verify_exit(0x00167990);
}

/* 0x001679D0  static initialiser: CRC("GSentryGun") */
void sub_001679D0(void)
{
    avpe_verify_enter(0x001679D0);
    m32(0x003057F8) = classgen::CRC(AVPE_STR(0x00251B24, "GSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x001679D0);
}

/* 0x00167A10  static initialiser: CRC("GDropShip") */
void sub_00167A10(void)
{
    avpe_verify_enter(0x00167A10);
    m32(0x003057FC) = classgen::CRC(AVPE_STR(0x00251B18, "GDropShip"));
    ret_void(0);
    avpe_verify_exit(0x00167A10);
}

/* 0x00167A50  static initialiser: CRC("GGenerator") */
void sub_00167A50(void)
{
    avpe_verify_enter(0x00167A50);
    m32(0x00305800) = classgen::CRC(AVPE_STR(0x00251B0C, "GGenerator"));
    ret_void(0);
    avpe_verify_exit(0x00167A50);
}

/* 0x00167A90  static initialiser: CRC("GQueen") */
void sub_00167A90(void)
{
    avpe_verify_enter(0x00167A90);
    m32(0x00305804) = classgen::CRC(AVPE_STR(0x00251B04, "GQueen"));
    ret_void(0);
    avpe_verify_exit(0x00167A90);
}

/* 0x00167AD0  static initialiser: CRC("GPredQueen") */
void sub_00167AD0(void)
{
    avpe_verify_enter(0x00167AD0);
    m32(0x00305808) = classgen::CRC(AVPE_STR(0x00251AF8, "GPredQueen"));
    ret_void(0);
    avpe_verify_exit(0x00167AD0);
}

/* 0x00167B10  static initialiser: CRC("GAlienPraetorian") */
void sub_00167B10(void)
{
    avpe_verify_enter(0x00167B10);
    m32(0x0030580C) = classgen::CRC(AVPE_STR(0x00251AE4, "GAlienPraetorian"));
    ret_void(0);
    avpe_verify_exit(0x00167B10);
}

/* 0x00167B50  static initialiser: CRC("GAlienWarrior") */
void sub_00167B50(void)
{
    avpe_verify_enter(0x00167B50);
    m32(0x00305810) = classgen::CRC(AVPE_STR(0x00251AD4, "GAlienWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00167B50);
}

/* 0x00167B90  static initialiser: CRC("GAlienDrone") */
void sub_00167B90(void)
{
    avpe_verify_enter(0x00167B90);
    m32(0x00305814) = classgen::CRC(AVPE_STR(0x00251AC8, "GAlienDrone"));
    ret_void(0);
    avpe_verify_exit(0x00167B90);
}

/* 0x00167BD0  static initialiser: CRC("GPredAlien") */
void sub_00167BD0(void)
{
    avpe_verify_enter(0x00167BD0);
    m32(0x00305818) = classgen::CRC(AVPE_STR(0x00251ABC, "GPredAlien"));
    ret_void(0);
    avpe_verify_exit(0x00167BD0);
}

/* 0x00167C10  static initialiser: CRC("GAlienCarrier") */
void sub_00167C10(void)
{
    avpe_verify_enter(0x00167C10);
    m32(0x0030581C) = classgen::CRC(AVPE_STR(0x00251AAC, "GAlienCarrier"));
    ret_void(0);
    avpe_verify_exit(0x00167C10);
}

/* 0x00167C50  static initialiser: CRC("GAlienRunner") */
void sub_00167C50(void)
{
    avpe_verify_enter(0x00167C50);
    m32(0x00305820) = classgen::CRC(AVPE_STR(0x00251A9C, "GAlienRunner"));
    ret_void(0);
    avpe_verify_exit(0x00167C50);
}

/* 0x00167C90  static initialiser: CRC("GAlienRavager") */
void sub_00167C90(void)
{
    avpe_verify_enter(0x00167C90);
    m32(0x00305824) = classgen::CRC(AVPE_STR(0x00251A8C, "GAlienRavager"));
    ret_void(0);
    avpe_verify_exit(0x00167C90);
}

/* 0x00167CD0  static initialiser: CRC("GEgg") */
void sub_00167CD0(void)
{
    avpe_verify_enter(0x00167CD0);
    m32(0x00305828) = classgen::CRC(AVPE_STR(0x00251A84, "GEgg"));
    ret_void(0);
    avpe_verify_exit(0x00167CD0);
}

/* 0x00167D10  static initialiser: CRC("GEggFertileSmall") */
void sub_00167D10(void)
{
    avpe_verify_enter(0x00167D10);
    m32(0x0030582C) = classgen::CRC(AVPE_STR(0x00251A70, "GEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x00167D10);
}

/* 0x00167D50  static initialiser: CRC("GEggFertileMedium") */
void sub_00167D50(void)
{
    avpe_verify_enter(0x00167D50);
    m32(0x00305830) = classgen::CRC(AVPE_STR(0x00251A5C, "GEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x00167D50);
}

/* 0x00167D90  static initialiser: CRC("GEggFertileLarge") */
void sub_00167D90(void)
{
    avpe_verify_enter(0x00167D90);
    m32(0x00305834) = classgen::CRC(AVPE_STR(0x00251A48, "GEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x00167D90);
}

/* 0x00167DD0  static initialiser: CRC("GPraetorianEggFertileSmall") */
void sub_00167DD0(void)
{
    avpe_verify_enter(0x00167DD0);
    m32(0x00305838) = classgen::CRC(AVPE_STR(0x00251A2C, "GPraetorianEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x00167DD0);
}

/* 0x00167E10  static initialiser: CRC("GPraetorianEggFertileMedium") */
void sub_00167E10(void)
{
    avpe_verify_enter(0x00167E10);
    m32(0x0030583C) = classgen::CRC(AVPE_STR(0x00251A10, "GPraetorianEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x00167E10);
}

/* 0x00167E50  static initialiser: CRC("GPraetorianEggFertileLarge") */
void sub_00167E50(void)
{
    avpe_verify_enter(0x00167E50);
    m32(0x00305840) = classgen::CRC(AVPE_STR(0x002519F4, "GPraetorianEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x00167E50);
}

/* 0x00167E90  static initialiser: CRC("GPraetorianEgg") */
void sub_00167E90(void)
{
    avpe_verify_enter(0x00167E90);
    m32(0x00305844) = classgen::CRC(AVPE_STR(0x002519E4, "GPraetorianEgg"));
    ret_void(0);
    avpe_verify_exit(0x00167E90);
}

/* 0x00167ED0  static initialiser: CRC("GPraetorianHugger") */
void sub_00167ED0(void)
{
    avpe_verify_enter(0x00167ED0);
    m32(0x00305848) = classgen::CRC(AVPE_STR(0x002519D0, "GPraetorianHugger"));
    ret_void(0);
    avpe_verify_exit(0x00167ED0);
}

/* 0x00167F10  static initialiser: CRC("GHugger") */
void sub_00167F10(void)
{
    avpe_verify_enter(0x00167F10);
    m32(0x0030584C) = classgen::CRC(AVPE_STR(0x002519C8, "GHugger"));
    ret_void(0);
    avpe_verify_exit(0x00167F10);
}

/* 0x00167F50  static initialiser: CRC("GChestBurster") */
void sub_00167F50(void)
{
    avpe_verify_enter(0x00167F50);
    m32(0x00305850) = classgen::CRC(AVPE_STR(0x002519B8, "GChestBurster"));
    ret_void(0);
    avpe_verify_exit(0x00167F50);
}

/* 0x00167F90  static initialiser: CRC("GEggSack") */
void sub_00167F90(void)
{
    avpe_verify_enter(0x00167F90);
    m32(0x00305854) = classgen::CRC(AVPE_STR(0x002519AC, "GEggSack"));
    ret_void(0);
    avpe_verify_exit(0x00167F90);
}

/* 0x00167FD0  static initialiser: CRC("GHiveNode") */
void sub_00167FD0(void)
{
    avpe_verify_enter(0x00167FD0);
    m32(0x00305858) = classgen::CRC(AVPE_STR(0x002519A0, "GHiveNode"));
    ret_void(0);
    avpe_verify_exit(0x00167FD0);
}

/* 0x00168010  static initialiser: CRC("GCocoon") */
void sub_00168010(void)
{
    avpe_verify_enter(0x00168010);
    m32(0x0030585C) = classgen::CRC(AVPE_STR(0x00251998, "GCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00168010);
}

/* 0x00168050  static initialiser: CRC("GRoyalCocoon") */
void sub_00168050(void)
{
    avpe_verify_enter(0x00168050);
    m32(0x00305860) = classgen::CRC(AVPE_STR(0x00251988, "GRoyalCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00168050);
}

/* 0x00168090  static initialiser: CRC("GRoyalEggCocoon") */
void sub_00168090(void)
{
    avpe_verify_enter(0x00168090);
    m32(0x00305864) = classgen::CRC(AVPE_STR(0x00251978, "GRoyalEggCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00168090);
}

/* 0x001680D0  static initialiser: CRC("GSkullKeeper") */
void sub_001680D0(void)
{
    avpe_verify_enter(0x001680D0);
    m32(0x00305868) = classgen::CRC(AVPE_STR(0x00251968, "GSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x001680D0);
}

/* 0x00168110  static initialiser: CRC("GPredCloaker") */
void sub_00168110(void)
{
    avpe_verify_enter(0x00168110);
    m32(0x0030586C) = classgen::CRC(AVPE_STR(0x00251958, "GPredCloaker"));
    ret_void(0);
    avpe_verify_exit(0x00168110);
}

/* 0x00168150  static initialiser: CRC("GDropPod") */
void sub_00168150(void)
{
    avpe_verify_enter(0x00168150);
    m32(0x00305870) = classgen::CRC(AVPE_STR(0x0025194C, "GDropPod"));
    ret_void(0);
    avpe_verify_exit(0x00168150);
}

/* 0x00168190  static initialiser: CRC("GPredSentryGun") */
void sub_00168190(void)
{
    avpe_verify_enter(0x00168190);
    m32(0x00305874) = classgen::CRC(AVPE_STR(0x0025193C, "GPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00168190);
}

/* 0x001681D0  static initialiser: CRC("GPredAntiAircraftGun") */
void sub_001681D0(void)
{
    avpe_verify_enter(0x001681D0);
    m32(0x00305878) = classgen::CRC(AVPE_STR(0x00251924, "GPredAntiAircraftGun"));
    ret_void(0);
    avpe_verify_exit(0x001681D0);
}

/* 0x00168210  static initialiser: CRC("GPredatorUnBlooded") */
void sub_00168210(void)
{
    avpe_verify_enter(0x00168210);
    m32(0x0030587C) = classgen::CRC(AVPE_STR(0x00251910, "GPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00168210);
}

/* 0x00168250  static initialiser: CRC("GPredatorBlooded") */
void sub_00168250(void)
{
    avpe_verify_enter(0x00168250);
    m32(0x00305880) = classgen::CRC(AVPE_STR(0x002518FC, "GPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00168250);
}

/* 0x00168290  static initialiser: CRC("GPredatorSilentHunter") */
void sub_00168290(void)
{
    avpe_verify_enter(0x00168290);
    m32(0x00305884) = classgen::CRC(AVPE_STR(0x002518E4, "GPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x00168290);
}

/* 0x001682D0  static initialiser: CRC("GPredatorMasterHunter") */
void sub_001682D0(void)
{
    avpe_verify_enter(0x001682D0);
    m32(0x00305888) = classgen::CRC(AVPE_STR(0x002518CC, "GPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x001682D0);
}

/* 0x00168310  static initialiser: CRC("GPredatorWarrior") */
void sub_00168310(void)
{
    avpe_verify_enter(0x00168310);
    m32(0x0030588C) = classgen::CRC(AVPE_STR(0x002518B8, "GPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00168310);
}

/* 0x00168350  static initialiser: CRC("GPredatorBlazer") */
void sub_00168350(void)
{
    avpe_verify_enter(0x00168350);
    m32(0x00305890) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00168350);
}

/* 0x00168390  static initialiser: CRC("GPredatorBlazer") */
void sub_00168390(void)
{
    avpe_verify_enter(0x00168390);
    m32(0x00305894) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00168390);
}

/* 0x001683D0  static initialiser: CRC("GPredatorHydra") */
void sub_001683D0(void)
{
    avpe_verify_enter(0x001683D0);
    m32(0x00305898) = classgen::CRC(AVPE_STR(0x00251898, "GPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x001683D0);
}

/* 0x00168410  static initialiser: CRC("GPredatorVanguard") */
void sub_00168410(void)
{
    avpe_verify_enter(0x00168410);
    m32(0x0030589C) = classgen::CRC(AVPE_STR(0x00251884, "GPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x00168410);
}

/* 0x00168450  static initialiser: CRC("GPredatorAncient") */
void sub_00168450(void)
{
    avpe_verify_enter(0x00168450);
    m32(0x003058A0) = classgen::CRC(AVPE_STR(0x00251870, "GPredatorAncient"));
    ret_void(0);
    avpe_verify_exit(0x00168450);
}

/* 0x00168490  static initialiser: CRC("GPredatorEnder") */
void sub_00168490(void)
{
    avpe_verify_enter(0x00168490);
    m32(0x003058A4) = classgen::CRC(AVPE_STR(0x00251860, "GPredatorEnder"));
    ret_void(0);
    avpe_verify_exit(0x00168490);
}

/* 0x001684D0  static initialiser: CRC("GRivalPredSentryGun") */
void sub_001684D0(void)
{
    avpe_verify_enter(0x001684D0);
    m32(0x003058A8) = classgen::CRC(AVPE_STR(0x0025184C, "GRivalPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x001684D0);
}

/* 0x00168510  static initialiser: CRC("GRivalSkullKeeper") */
void sub_00168510(void)
{
    avpe_verify_enter(0x00168510);
    m32(0x003058AC) = classgen::CRC(AVPE_STR(0x00251838, "GRivalSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x00168510);
}

/* 0x00168550  static initialiser: CRC("GRivalPredatorUnBlooded") */
void sub_00168550(void)
{
    avpe_verify_enter(0x00168550);
    m32(0x003058B0) = classgen::CRC(AVPE_STR(0x00251820, "GRivalPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00168550);
}

/* 0x00168590  static initialiser: CRC("GRivalPredatorBlooded") */
void sub_00168590(void)
{
    avpe_verify_enter(0x00168590);
    m32(0x003058B4) = classgen::CRC(AVPE_STR(0x00251808, "GRivalPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00168590);
}

/* 0x001685D0  static initialiser: CRC("GRivalPredatorSilentHunter") */
void sub_001685D0(void)
{
    avpe_verify_enter(0x001685D0);
    m32(0x003058B8) = classgen::CRC(AVPE_STR(0x002517EC, "GRivalPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x001685D0);
}

/* 0x00168610  static initialiser: CRC("GRivalPredatorMasterHunter") */
void sub_00168610(void)
{
    avpe_verify_enter(0x00168610);
    m32(0x003058BC) = classgen::CRC(AVPE_STR(0x002517D0, "GRivalPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x00168610);
}

/* 0x00168650  static initialiser: CRC("GRivalPredatorWarrior") */
void sub_00168650(void)
{
    avpe_verify_enter(0x00168650);
    m32(0x003058C0) = classgen::CRC(AVPE_STR(0x002517B8, "GRivalPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00168650);
}

/* 0x00168690  static initialiser: CRC("GRivalPredatorBlazer") */
void sub_00168690(void)
{
    avpe_verify_enter(0x00168690);
    m32(0x003058C4) = classgen::CRC(AVPE_STR(0x002517A0, "GRivalPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00168690);
}

/* 0x001686D0  static initialiser: CRC("GRivalPredatorDualBlazer") */
void sub_001686D0(void)
{
    avpe_verify_enter(0x001686D0);
    m32(0x003058C8) = classgen::CRC(AVPE_STR(0x00251784, "GRivalPredatorDualBlazer"));
    ret_void(0);
    avpe_verify_exit(0x001686D0);
}

/* 0x00168710  static initialiser: CRC("GRivalPredatorHydra") */
void sub_00168710(void)
{
    avpe_verify_enter(0x00168710);
    m32(0x003058CC) = classgen::CRC(AVPE_STR(0x00251770, "GRivalPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x00168710);
}

/* 0x00168750  static initialiser: CRC("GRivalPredatorVanguard") */
void sub_00168750(void)
{
    avpe_verify_enter(0x00168750);
    m32(0x003058D0) = classgen::CRC(AVPE_STR(0x00251758, "GRivalPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x00168750);
}

/* 0x00168790  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00168790(void)
{
    avpe_verify_enter(0x00168790);
    m32(0x3059E8) = m32(0x30587C);
    m32(0x3059EC) = m32(0x305880);
    m32(0x3059F0) = m32(0x305884);
    m32(0x3059F4) = m32(0x305888);
    m32(0x3059F8) = m32(0x30588C);
    m32(0x3059FC) = m32(0x305890);
    m32(0x305A00) = m32(0x305898);
    m32(0x305A04) = m32(0x305868);
    m32(0x305A08) = m32(0x305874);
    m32(0x305A0C) = m32(0x30589C);
    ret_void(0);
    avpe_verify_exit(0x00168790);
}

/* 0x00168810  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00168810(void)
{
    avpe_verify_enter(0x00168810);
    m32(0x305A10) = m32(0x30584C);
    m32(0x305A14) = m32(0x305814);
    m32(0x305A18) = m32(0x305820);
    m32(0x305A1C) = m32(0x305810);
    m32(0x305A20) = m32(0x305818);
    m32(0x305A24) = m32(0x30580C);
    m32(0x305A28) = m32(0x30581C);
    m32(0x305A2C) = m32(0x305824);
    m32(0x305A30) = m32(0x305804);
    ret_void(0);
    avpe_verify_exit(0x00168810);
}

/* 0x00168880  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00168880(void)
{
    avpe_verify_enter(0x00168880);
    m32(0x305A34) = m32(0x3057D8);
    m32(0x305A38) = m32(0x3057DC);
    m32(0x305A3C) = m32(0x3057C0);
    m32(0x305A40) = m32(0x3057CC);
    m32(0x305A44) = m32(0x3057C4);
    m32(0x305A48) = m32(0x3057D0);
    m32(0x305A4C) = m32(0x3057D4);
    m32(0x305A50) = m32(0x3057E0);
    m32(0x305A54) = m32(0x3057E4);
    m32(0x305A58) = m32(0x3057F8);
    ret_void(0);
    avpe_verify_exit(0x00168880);
}

/* 0x00168900  static initialiser: CRC("IdleState") */
void sub_00168900(void)
{
    avpe_verify_enter(0x00168900);
    m32(0x003058D4) = classgen::CRC(AVPE_STR(0x00251C58, "IdleState"));
    ret_void(0);
    avpe_verify_exit(0x00168900);
}

/* 0x00168940  static initialiser: CRC("AttackState") */
void sub_00168940(void)
{
    avpe_verify_enter(0x00168940);
    m32(0x003058D8) = classgen::CRC(AVPE_STR(0x00251C4C, "AttackState"));
    ret_void(0);
    avpe_verify_exit(0x00168940);
}

/* 0x00168980  static initialiser: CRC("CommandAttackState") */
void sub_00168980(void)
{
    avpe_verify_enter(0x00168980);
    m32(0x003058DC) = classgen::CRC(AVPE_STR(0x00251C38, "CommandAttackState"));
    ret_void(0);
    avpe_verify_exit(0x00168980);
}

/* 0x001689C0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_001689C0(void)
{
    avpe_verify_enter(0x001689C0);
    m32(0x305A64) = m32(0x206B98);
    mf(0x305A60) = (float)((double)mf(0x206B9C) + (double)mf(0x251F00));
    m32(0x305A68) = 0;
    m32(0x305A6C) = m32(0x206B98);
    m32(0x305A70) = 0;
    m32(0x305A74) = 0;
    m32(0x305A78) = 0;
    m32(0x305A7C) = 0;
    m32(0x305A80) = 0;
    ret(0, 0);
    avpe_verify_exit(0x001689C0);
}

/* 0x00168A10  static initialiser: atexit(0x00170530), a static object's destructor */
void sub_00168A10(void)
{
    avpe_verify_enter(0x00168A10);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170530}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x00168A10);
}

/* 0x00169220  static initialiser: GTurretAI class id = GObject::AddClassId("GTurretAI", Create, 0x8000, ...) */
void sub_00169220(void)
{
    avpe_verify_enter(0x00169220);
    m32(0x003057B0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002264B0, "GTurretAI"), 0x000AE3A0, 0x8000, 0x00288DC4});
    ret_void(0);
    avpe_verify_exit(0x00169220);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
