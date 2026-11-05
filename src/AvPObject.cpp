/* AVPE-INDEX BEGIN
 * AvPObject.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: inferred 23, filled-xbox 6, nearest 4, filled 1, sinit-class 1, sinit-nearest 1
 * 36 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00011270  GAvPObject::GetName()                                    [verified] [in: ecx; pops 0]
 *   0x00011310  GAvPObject::GetViewport()                                [verified] [in: ecx; pops 0]
 *   0x000113E0  GAvPObject::GetMenuData()                                [verified] [in: ecx; pops 0]
 *   0x00011430  GAvPObject::GetAI()                                      [verified] [in: ecx; pops 0]
 *   0x0002FCF0  GAvPObject::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0002FD40  GAvPObject::GetParentClassId()                           [verified] [pops 0]
 *   0x0002FD50  GAvPObject::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0002FD90  sub_0002FD90                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x0002FE20  GAvPObject::PostConstruction()                           [lifted]  [in: ecx; pops 0]
 *   0x0002FE60  GAvPObject::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4; returns eax]
 *   0x00030E90  GAvPObject::Sleep(float)                                 [lifted]  [in: ecx; pops 4]
 *   0x00030F10  GAvPObject::GetCollisionFlags()                          [lifted]  [in: ecx; pops 0]
 *   0x00030F80  GAvPObject::CanCollide()                                 [lifted]  [in: ecx; pops 0]
 *   0x00030FC0  GAvPObject::GetAttackTarget()                            [lifted]  [in: eax,edx; pops 0]
 *   0x00030FE0  GAvPObject::HasClearShot(HGOBJECT, GWeapon *, HGOBJECT * [lifted]  [in: ecx; pops 12; returns eax]
 *   0x00031220  sub_00031220                                             [lifted]  [in: eax,ecx; pops 0]
 *   0x00031240  sub_00031240                                             [lifted]  [in: ecx; pops 0; returns eax]
 *   0x00031310  sub_00031310                                             [lifted]  [in: ecx; pops 4]
 *   0x00031330  sub_00031330                                             [lifted]  [in: ecx; pops 0]
 *   0x00031380  sub_00031380                                             [lifted]  [in: ecx; pops 0]
 *   0x00031400  GAvPObject::OnReceiveMessage(CMessage *)                 [lifted]  [in: ecx; pops 4]
 *   0x00031800  GAvPObject::Process()                                    [lifted]  [in: ecx; pops 0; returns eax]
 *   0x00031B60  GAvPObject::GetAttached(unsigned int)                    [lifted]  [in: eax,ebx,edi; pops 0; returns eax]
 *   0x00031BB0  GAvPObject::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT & [lifted]  [in: ecx; pops 8; returns eax]
 *   0x00031D50  GAvPObject::OnCollision(HGOBJECT, bool)                  [lifted]  [in: ecx; pops 8]
 *   0x00031D80  GAvPObject::DoFaceHug(CFaceHuggedMessage *, bool)        [lifted]  [in: ecx; pops 8]
 *   0x00031E20  GAvPObject::GetSkull(float *)                            [verified] [pops 4]
 *   0x00031E40  GAvPObject::GetAttackRotation(CVector &)                 [lifted]  [in: ecx; pops 4]
 *   0x00031E60  GAvPObject::AimingDeflections(float &, float &)          [verified] [pops 8]
 *   0x00031E80  GAvPObject::VisualRadius(bool)                           [verified] [pops 4]
 *   0x00031E90  sub_00031E90                                             [verified] [pops 4]
 *   0x00031EA0  sub_00031EA0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00031EB0  sub_00031EB0                                             [lifted]  [pops 0]
 *   0x00031EE0  sub_00031EE0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00160D10  sub_00160D10                                             [verified] [pops 0]
 *   0x00160D30  sub_00160D30                                             [verified] [in: eax; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00030FC0  GAvPObject::GetAttackTarget (edx: the object, eax: out): its
 * target (+0xDC), else its second (+0x260), else 0. */
void sub_00030FC0(void)
{
    avpe_verify_enter(0x00030FC0);
    const uint32_t o = reg(EDX), out = reg(EAX);
    g_ecx = m32(o + 0xDC);
    if (!g_ecx)
        g_ecx = m32(o + 0x260);
    m32(out) = g_ecx;
    ret_void(0);
    avpe_verify_exit(0x00030FC0);
}
/* 0x00031310  (ecx; ret 4: t) +0x2E4 = max(+0x2E4, t). */
void sub_00031310(void)
{
    avpe_verify_enter(0x00031310);
    const uint32_t self = reg(ECX), t = arg(0);
    uint32_t eax = hand::Sw(g_eax, argf(0), mf(self + 0x2E4));
    if (argf(0) > mf(self + 0x2E4)) {
        eax = t;
        m32(self + 0x2E4) = t;
    }
    ret(eax, 4);
    avpe_verify_exit(0x00031310);
}
/* 0x00031D50  GAvPObject::OnCollision(HGOBJECT, bool) (ecx; ret 8): asks
 * the AI (+0x29C, slot 27); false without one. */
void sub_00031D50(void)
{
    avpe_verify_enter(0x00031D50);
    const uint32_t ai = m32(reg(ECX) + 0x29C);
    uint32_t eax = g_eax & ~0xFFu;
    if (ai) {
        eax = vcall(ai, 27, 8, {arg(0), arg(1)}, regs().set(EAX, m32(ai)).set(EDX, arg(0)));
        eax = (eax & ~0xFFu) | ((uint8_t)eax ? 1 : 0);
    }
    ret(eax, 8);
    avpe_verify_exit(0x00031D50);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0002FE20  GAvPObject::PostConstruction (ecx): registers with the
 * owner (+0x29C, its slot 18), clears the team colour (+0x2FC = 0xFFFF)
 * and, outside the editor, sets its position (+0x40, slot 22). */
void sub_0002FE20(void)
{
    avpe_verify_enter(0x0002FE20);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_esi};
        const uint32_t o = m32(self + 0x29C);
        if (o)
            vcall(o, 18, 4, {self}, regs().set(EAX, m32(o)));
        else
            g_ecx = 0;
        eax = m32(0x0026B410);
        m32(self + 0x2FC) = 0xFFFF;
        if (!eax)
            eax = vcall(self, 22, 4, {self + 0x40}, regs().set(EAX, self + 0x40).set(EDX, m32(self)));
    }
    ret(eax, 0);
    avpe_verify_exit(0x0002FE20);
}
/* 0x00030F80  GAvPObject::CanCollide (ecx): solid (+0x26A) or the second
 * flag (+0x65), and the collision class (slot 40) has bit 1 or 4. */
void sub_00030F80(void)
{
    avpe_verify_enter(0x00030F80);
    const uint32_t self = reg(ECX);
    uint32_t eax = 0;
    if (m8(self + 0x26A)) {
        eax = (vcall(self, 40, 0, {}, regs().set(EAX, m32(self))) & 0x12) ? 1 : 0;
    } else if (m8(self + 0x65)) {
        eax = (vcall(self, 40, 0, {}, regs().set(EDX, m32(self))) & 0x12) ? 1 : 0;
    }
    ret(eax, 0);
    avpe_verify_exit(0x00030F80);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00031330  (ecx) counts the timer (+0x2E4) down by the frame time
 * (0x2F68A0), floored at 0. ecx ends as the reloaded stack slot. */
void sub_00031330(void)
{
    avpe_verify_enter(0x00031330);
    const uint32_t self = reg(ECX), p = self + 0x2E4;
    const double z = mf(0x00251EF8);
    uint32_t eax, ecx;
    {
        GuestPush s{self};
        const double a = mf(p);
        eax = hand::Sw(g_eax, a, z);
        if (a > z) {
            m32(g_esp) = 0;
            m32(p) = hand::Fb((float)(a - mf(0x002F68A0)));
            const double b = mf(p);
            eax = hand::Sw(eax, b, z);
            if (b < z)
                eax = 0;
            else
                eax = m32(p);
            m32(p) = eax;
        }
        ecx = m32(g_esp);
    }
    g_ecx = ecx;
    ret(eax, 0);
    avpe_verify_exit(0x00031330);
}
/* 0x00031B60  GAvPObject::GetAttached(unsigned int) (eax: this, ebx: a
 * type, edi: out handle) the first child that is a GAttachment
 * (dynamic cast) of that type (+0x10C): its handle (+0x18), else 0. */
void handwritten_00031B60(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00031B60);
    const uint32_t self = reg(EAX), type = reg(EBX), out = reg(EDI);
    {
        GuestPush s{g_esi};
        uint32_t h = 0;
        for (uint32_t c = m32(self + 8); c; c = m32(c + 0x10)) {
            const uint32_t a = gcall_at(0x00031B84, 0x001474DA, 0, {c, 0, 0x0027E09C, 0x0027E75C, 0}, regs().set(ESI, c));
            if (a && m32(a + 0x10C) == type) {
                h = g_ecx = m32(a + 0x18);
                break;
            }
        }
        m32(out) = h;
    }
    ret(out, 0);
    avpe_verify_exit(0x00031B60);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00030F10  GAvPObject::GetCollisionFlags (ecx): 0x11 for a solid
 * (+0x26A) or a structure (+0x273) not yet placed (+0x271); else the
 * cached flags (+0x2FC, 0xFFFF until computed from the model's collision
 * data, +0x8C slot 12, low 5 bits of +8). */
void sub_00030F10(void)
{
    avpe_verify_enter(0x00030F10);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_esi};
        if (m8(self + 0x26A) || (m8(self + 0x273) && !m8(self + 0x271))) {
            eax = 0x11;
        } else if (m32(self + 0x2FC) != 0xFFFF) {
            eax = m32(self + 0x2FC);
        } else {
            eax = 0;
            const uint32_t m = m32(self + 0x8C);
            g_ecx = m;
            if (m) {
                const uint32_t c = vcall(m, 12, 0, {}, regs().set(EAX, m32(m)).set(ESI, self));
                if (c)
                    eax = m32(c + 8) & 0x1F;
            }
            m32(self + 0x2FC) = eax;
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x00030F10);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00030E90  GAvPObject::Sleep(float) (ecx; ret 4): sets the wake time
 * (+0x2C); a sleep up to the limit (0x206FA8) also drops the attached
 * effects (+0xBC list, next +0x6C: 0xD7360, slot 31 with +0x70). */
void sub_00030E90(void)
{
    avpe_verify_enter(0x00030E90);
    const uint32_t self = reg(ECX), t = arg(0), ebp0 = g_ebp;
    const double tv = argf(0), lim = mf(0x00206FA8);
    {
        GuestPush s{g_ebx, g_ebp, g_edi};
        g_eax = hand::Sw(g_eax, tv, lim);
        if (tv <= lim) {
            uint32_t e = m32(self + 0xBC);
            const uint32_t pos = self + 0x70;
            m32(self + 0xBC) = 0;
            if (e) {
                GuestPush i{g_esi};
                while (e) {
                    const uint32_t n = m32(e + 0x6C);
                    const uint32_t r = gcall_at(0x00030ECA, 0x000D7360, 0, {}, regs().set(EAX, e).set(EDX, 0).set(ESI, n).set(EDI, pos).set(EBX, 0).set(EBP, self));
                    m32(r + 0x68) = 0;
                    m32(r + 0x6C) = 0;
                    vcall(r, 31, 4, {pos}, regs().set(EDX, m32(r)).set(ESI, n).set(EDI, pos).set(EBX, 0).set(EBP, self));
                    e = n;
                }
                g_eax = t;
            } else {
                g_ecx = t;
            }
        } else {
            g_edx = t;
        }
        m32(self + 0x2C) = t;
    }
    g_ebp = ebp0;
    ret(g_eax, 4);
    avpe_verify_exit(0x00030E90);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00031D80  GAvPObject::DoFaceHug(CFaceHuggedMessage *, bool) (ecx;
 * ret 8): stops the animations (0xD9520), plays the hugged pose (3) when
 * asked, stops moving (+0x3C slot 28), leaves the player's selection
 * (slot 29, 0x2F6AEC slot 44), clears the target and marks it hugged
 * (+0x26A..+0x26C); a tall victim's height becomes 2 (+0xFC). al 1. */
void handwritten_00031D80(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00031D80);
    const uint32_t self = reg(ECX), anim = arg(1);
    uint32_t eax;
    {
        GuestPush s{g_ebx, g_esi};
        gcall_at(0x00031D8D, 0x000D9520, 8, {self, 0}, regs().set(ESI, self).set(EBX, 0));
        if (!m8(self + 0x26A) && (anim & 0xFF))
            gcall_at(0x00031DAC, 0x000D99F0, 20, {3, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EBX, 0));
        const uint32_t mv = m32(self + 0x3C);
        vcall(mv, 28, 0, {}, regs().set(EAX, m32(mv)).set(ESI, self).set(EBX, 0));
        eax = vcall(self, 29, 0, {}, regs().set(EDX, m32(self)).set(ESI, self).set(EBX, 0));
        if (eax & 0xFF) {
            const uint32_t sel = m32(0x002F6AEC), h = m32(self + 0x18);
            vcall(sel, 44, 4, {h}, regs().set(EAX, h).set(EDX, m32(sel)).set(ESI, self).set(EBX, 0));
        }
        m32(self + 0xDC) = 0;
        m32(self + 0x260) = 0;
        m8(self + 0x26B) = 1;
        m8(self + 0x26C) = 1;
        m8(self + 0x26A) = 1;
        vcall(self, 36, 0, {}, regs().set(EAX, m32(self)).set(ESI, self).set(EBX, 1));
        const double h = fpop(), two = mf(0x00251F34);
        eax = (hand::Sw(g_eax, h, two) & ~0xFFu) | 1;
        if (h > two)
            m32(self + 0xFC) = 0x40000000;
    }
    ret(eax, 8);
    avpe_verify_exit(0x00031D80);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00031380  (ecx) a timed expiry at +0x2E0: when unset it is set to
 * now plus the larger of 20 and 5 + the delay at +0x2E4; once set and
 * passed, the object's slot 2 is called. */
void sub_00031380(void)
{
    avpe_verify_enter(0x00031380);
    const uint32_t self = reg(ECX);
    const uint32_t slot = g_esp - 4;
    const double now = mf(0x002F689C);
    uint32_t eax = g_eax;
    double v0 = mf(self + 0x2E0);
    eax = hand::Sw(eax, v0, mf(0x00251EF8), 1);
    if (v0 == 0) {
        const long double sum = (long double)mf(0x00206FA0) + (long double)mf(self + 0x2E4);
        const float fs = (float)sum;
        m32(slot) = hand::Fb(fs);
        const bool less = sum < (long double)mf(0x00206F9C);
        eax = less ? 0x00206F9C : slot;
        const long double add = less ? (long double)mf(0x00206F9C) : (long double)fs;
        m32(self + 0x2E0) = hand::Fb((float)((long double)now + add));
    }
    const double v1 = mf(self + 0x2E0);
    eax = hand::Sw(eax, v1, mf(0x00251EF8), 1);
    if (v1 != 0) {
        eax = hand::Sw(eax, now, v1, 0);
        if (!(eax & 0x100)) {
            eax = vcall(self, 2, 0, {}, regs().set(EAX, m32(self)));
            ret(eax, 0);
            avpe_verify_exit(0x00031380);
            return;
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x00031380);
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
/* 0x00031BB0  GetDwimIndex__10GAvPObjectFP18CZArray<8HGOBJECT>R8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00031BB0(void)
{
    avpe_verify_enter(0x00031BB0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x10;
    SET_LO16(eax, MEM16(ecx + 0xA0));
    ecx = MEM32(ecx + 0x18);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x18);
    PUSH32(esp, ebp);
    ebp = MEM32(ebx + 4);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x24);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    eax = SX16(LO16(eax));
    MEM16(esp + 0x10) = LO16(ecx);
    MEM32(esp + 0x14) = edi;
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x1C) = eax;
    if ((int32_t)ebp <= (int32_t)edi) goto loc_00031CD0; /* jle: less or equal (signed <=) */

loc_00031BF0: ;
    eax = MEM32(ebx + 4);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_00031C03; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_00031C03; /* jl: less (signed <) */

    ecx = MEM32(ebx);
    eax = ecx + edi * 4;
    goto loc_00031C06;

loc_00031C03: ;
    eax = ebx + 0xC;

loc_00031C06: ;
    eax = MEM32(eax);
    MEM32(esi) = eax;
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) != ((1 & 0xFFFFu))) goto loc_00031C63; /* jne: not equal / not zero */

    ecx = MEM32(0x2F68E8);
    SET_LO8(edx, MEM8(ecx + 0x2A4));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00031C63; /* je: equal / zero */

    SET_LO8(edx, MEM8(ecx + 0x2A5));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00031C63; /* je: equal / zero */

    SET_LO8(edx, MEM8(ecx + 0x2AC));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00031C63; /* jne: not equal / not zero */

    PUSH32(esp, 0);
    edx = eax;
    PUSH32(esp, 0x2821F4);
    edx = edx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x30) = eax;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00031C58u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax != 0) goto loc_00031CE5; /* jne: not equal / not zero */

loc_00031C63: ;
    eax = MEM32(esi);
    PUSH32(esp, eax);
    ecx = esp + 0x14;
    MEM32(esp + 0x18) = 0x20000E;
    PUSH32(esp, 0x00031C77u); RECOMP_ABI_CALL(0x0002FAA0u, lfn(0x0002FAA0u)); /* AvPHandleFilter__F8HGOBJECTPv */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00031CE5; /* jne: not equal / not zero */

    ecx = MEM32(esi);
    PUSH32(esp, ecx);
    ecx = esp + 0x14;
    MEM32(esp + 0x18) = 0x100005;
    PUSH32(esp, 0x00031C8Fu); RECOMP_ABI_CALL(0x0002FAA0u, lfn(0x0002FAA0u)); /* AvPHandleFilter__F8HGOBJECTPv */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00031D22; /* jne: not equal / not zero */

    edx = MEM32(esi);
    PUSH32(esp, edx);
    ecx = esp + 0x14;
    MEM32(esp + 0x18) = 0x87000004u;
    PUSH32(esp, 0x00031CABu); RECOMP_ABI_CALL(0x0002FAA0u, lfn(0x0002FAA0u)); /* AvPHandleFilter__F8HGOBJECTPv */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00031D22; /* jne: not equal / not zero */

    eax = MEM32(esi);
    PUSH32(esp, eax);
    ecx = esp + 0x14;
    MEM32(esp + 0x18) = 0x15;
    PUSH32(esp, 0x00031CC3u); RECOMP_ABI_CALL(0x0002FAA0u, lfn(0x0002FAA0u)); /* AvPHandleFilter__F8HGOBJECTPv */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00031D31; /* jne: not equal / not zero */

    edi++;
    if ((int32_t)edi < (int32_t)ebp) goto loc_00031BF0; /* jl: less (signed <) */

loc_00031CD0: ;
    MEM32(esi) = 0;
    eax = 2;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 12; { avpe_verify_exit(0x00031BB0); return; } /* ret 8 */

loc_00031CE5: ;
    ecx = MEM32(esi);
    edx = ecx;
    edx = edx >> 0x10;
    MEM32(esp + 0x24) = ecx;
    ecx = MEM32(edx * 4 + 0x289E40);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = 0;
    eax = MEM32(ecx);
    edi = 1;
    { uint32_t _icall_target = MEM32(eax + 0x178); PUSH32(esp, 0x00031D0Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031D09u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00031D36; /* jne: not equal / not zero */

    eax = 6;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 12; { avpe_verify_exit(0x00031BB0); return; } /* ret 8 */

loc_00031D22: ;
    eax = 1;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 12; { avpe_verify_exit(0x00031BB0); return; } /* ret 8 */

loc_00031D31: ;
    edi = 2;

loc_00031D36: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 12; { avpe_verify_exit(0x00031BB0); return; } /* ret 8 */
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
/* 0x00031240  sub_00031240
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00031240(void)
{
    avpe_verify_enter(0x00031240);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    fp_push(MEMF(ecx + 0x2DC)); /* fld float */
    eax = MEM32(0x2F689C);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(esp) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0003126D; /* jp: parity */

    fp_push(MEMF(esp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x2D4)); /* fadd dword ptr [ecx + 0x2d4] */
    MEMF(ecx + 0x2DC) = (float)fp_top(); fp_pop(); /* fstp */

loc_0003126D: ;
    fp_push(MEMF(esp)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x2DC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x2dc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00031305; /* jnp: not parity */

    eax = MEM32(ecx + 0x278);
    edx = 0; /* xor self */
    if (eax != edx) goto loc_00031305; /* jne: not equal / not zero */

    _fa = (uint32_t)(MEM8(ecx + 0x273)) & 0xFFu; _fb = (uint32_t)(LO8(edx)) & 0xFFu;
    MEM8(ecx + 0x271) = 1;
    if (CMP_EQ(_fa, _fb)) goto loc_000312A0; /* je: equal / zero */

    MEM8(ecx + 0x65) = LO8(edx);

loc_000312A0: ;
    eax = MEM32(ecx + 0xB4);
    eax = eax & 0xFFFFFFFDu;
    MEM32(ecx + 0xB4) = eax;
    fp_push(MEMF(ecx + 0x23C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000312CC; /* jp: parity */

    MEM32(ecx + 0x23C) = edx;
    SET_LO8(eax, 1);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00031240); return; } /* ret */

loc_000312CC: ;
    fp_push(MEMF(ecx + 0x2D8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000312E9; /* jp: parity */

    edx = MEM32(esp);
    MEM32(ecx + 0x2D8) = edx;

loc_000312E9: ;
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x2D8)); /* fsub dword ptr [ecx + 0x2d8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x2D0)); /* fmul dword ptr [ecx + 0x2d0] */
    fp_top() = RECOMP_FP_PC(MEMF(ecx + 0x23C) - fp_top()); /* fsubr dword ptr [ecx + 0x23c] */
    MEMF(ecx + 0x23C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00031305: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00031240); return; } /* ret */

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
/* 0x00030FE0  HasClearShot__10GAvPObjectF8HGOBJECTP7GWeaponP8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00030FE0(void)
{
    avpe_verify_enter(0x00030FE0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp - 0x70;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(ebp + -96) = ecx;
    eax = ebp + 8;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00030FF3u); RECOMP_ICALL_SAFE(0x000112A0u, _icall_esp); /* manual call 0x000112A0 */
    }

    MEM32(ebp + -4) = eax;
    if (MEM32(ebp + -4) != 0) goto loc_00031003; /* jne: not equal / not zero */

    SET_LO8(eax, 0); /* xor self */
    goto loc_00031218;

loc_00031003: ;
    if (MEM32(ebp + 0xC) != 0) goto loc_0003101A; /* jne: not equal / not zero */

    eax = MEM32(ebp + -96);
    edx = MEM32(eax);
    ecx = MEM32(ebp + -96);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xCC); PUSH32(esp, 0x00031017u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031011u); } /* indirect call */
    }

    MEM32(ebp + 0xC) = eax;

loc_0003101A: ;
    eax = MEM32(ebp + 0xC);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031022u); RECOMP_ICALL_SAFE(0x00017E40u, _icall_esp); /* manual call 0x00017E40 */
    }

    MEM32(ebp + -72) = eax;
    eax = MEM32(ebp + -72);
    ecx = MEM32(eax + 0xF8);
    PUSH32(esp, ecx);
    edx = MEM32(ebp + -96);
    PUSH32(esp, edx);
    esi = 0; /* xor self */
    eax = 0; /* xor self */
    edi = MEM32(ebp + -4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003103Fu); RECOMP_ABI_CALL(0x000D8D40u, lfn(0x000D8D40u)); /* call 0x000D8D40 */

    eax = ZX8(LO8(eax));
    if (eax != 0) goto loc_0003104D; /* jne: not equal / not zero */

    SET_LO8(eax, 0); /* xor self */
    goto loc_00031218;

loc_0003104D: ;
    ecx = MEM32(ebp + -72);
    fp_push(MEMF(ecx + 0xF0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0003108B; /* jne: not equal / not zero */

    edx = MEM32(ebp + -72);
    eax = MEM32(edx + 0xF0);
    PUSH32(esp, eax);
    ecx = MEM32(ebp + -96);
    PUSH32(esp, ecx);
    esi = 0; /* xor self */
    eax = 0; /* xor self */
    edi = MEM32(ebp + -4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003107Du); RECOMP_ABI_CALL(0x000D8D40u, lfn(0x000D8D40u)); /* call 0x000D8D40 */

    edx = ZX8(LO8(eax));
    if (edx == 0) goto loc_0003108B; /* je: equal / zero */

    SET_LO8(eax, 0); /* xor self */
    goto loc_00031218;

loc_0003108B: ;
    eax = MEM32(ebp + -72);
    if (MEM32(eax + 0x100) != 0) goto loc_0003109E; /* jne: not equal / not zero */

    SET_LO8(eax, 1);
    goto loc_00031218;

loc_0003109E: ;
    eax = MEM32(ebp + 0xC);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000310A6u); RECOMP_ICALL_SAFE(0x00031EA0u, _icall_esp); /* manual call 0x00031EA0 */
    }

    MEM32(ebp + -84) = eax;
    edi = ebp + -16;
    esi = MEM32(ebp + -96);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000310B4u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    eax = 0; /* xor self */
    ecx = MEM32(ebp + -84);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000310BEu); RECOMP_ICALL_SAFE(0x000141B0u, _icall_esp); /* manual call 0x000141B0 */
    }

    MEMF(ebp + -60) = (float)fp_top(); fp_pop(); /* fstp */
    eax = ebp + -88;
    ecx = MEM32(ebp + -96);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000310CCu); RECOMP_ICALL_SAFE(0x000141E0u, _icall_esp); /* manual call 0x000141E0 */
    }

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000310D1u); RECOMP_ICALL_SAFE(0x000141F0u, _icall_esp); /* manual call 0x000141F0 */
    }

    ecx = ZX16(LO16(eax));
    MEM32(ebp + -52) = ecx;
    edx = MEM32(ebp + -52);
    MEM32(ebp + -32) = edx;
    eax = MEM32(ebp + -72);
    if (MEM32(eax + 0x100) != 1) goto loc_000310F0; /* jne: not equal / not zero */

    MEM32(ebp + -32) = 0xFFFFFFFFu;

loc_000310F0: ;
    MEM32(ebp + -80) = 0x20;
    ecx = MEM32(ebp + -72);
    if (MEM32(ecx + 0x204) == 0) goto loc_0003110A; /* je: equal / zero */

    MEM32(ebp + -80) = 0;

loc_0003110A: ;
    edi = ebp + -44;
    esi = MEM32(ebp + -4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031115u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    MEM32(ebp + -56) = 0x12;
    edx = ebp + -28;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = MEM32(ebp + -32);
    PUSH32(esp, eax);
    eax = ebp + -92;
    ecx = MEM32(ebp + -96);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0003112Fu); RECOMP_ICALL_SAFE(0x000141E0u, _icall_esp); /* manual call 0x000141E0 */
    }

    ecx = MEM32(eax);
    PUSH32(esp, ecx);
    edx = MEM32(ebp + -80);
    PUSH32(esp, edx);
    eax = MEM32(ebp + -56);
    PUSH32(esp, eax);
    ecx = MEM32(ebp + -60);
    PUSH32(esp, ecx);
    edx = ebp + -44;
    PUSH32(esp, edx);
    eax = MEM32(ebp + -84);
    PUSH32(esp, eax);
    ecx = ebp + -68;
    PUSH32(esp, ecx);
    edx = MEM32(0x2CC2F8);
    PUSH32(esp, edx);
    eax = ebp + -16;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00031159u); RECOMP_ABI_CALL(0x000DDAF0u, lfn(0x000DDAF0u)); /* BlockedOnRay__11GSectionMgrFP9GPhysicalRC7CVectorRC7CVectorfUiUi8HGOBJECTiP7CVector */

    eax = ebp + -68;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031161u); RECOMP_ICALL_SAFE(0x000111F0u, _icall_esp); /* manual call 0x000111F0 */
    }

    if (eax != 0) goto loc_0003117E; /* jne: not equal / not zero */

    eax = ebp + 8;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0003116Du); RECOMP_ICALL_SAFE(0x000141F0u, _icall_esp); /* manual call 0x000141F0 */
    }

    eax = ZX16(LO16(eax));
    if (MEM32(ebp + -52) != eax) goto loc_0003117E; /* jne: not equal / not zero */

    MEM32(ebp + -100) = 1;
    goto loc_00031185;

loc_0003117E: ;
    MEM32(ebp + -100) = 0;

loc_00031185: ;
    SET_LO8(ecx, MEM8(ebp + -100));
    MEM8(ebp + -45) = LO8(ecx);
    eax = ebp + -68;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031193u); RECOMP_ICALL_SAFE(0x000111F0u, _icall_esp); /* manual call 0x000111F0 */
    }

    esi = eax;
    eax = ebp + 8;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0003119Du); RECOMP_ICALL_SAFE(0x000111F0u, _icall_esp); /* manual call 0x000111F0 */
    }

    if (esi == eax) goto loc_000311B2; /* je: equal / zero */

    edx = ZX8(MEM8(ebp + -45));
    if (edx != 0) goto loc_000311B2; /* jne: not equal / not zero */

    MEM32(ebp + -104) = 0;
    goto loc_000311B9;

loc_000311B2: ;
    MEM32(ebp + -104) = 1;

loc_000311B9: ;
    SET_LO8(eax, MEM8(ebp + -104));
    MEM8(ebp + -61) = LO8(eax);
    eax = ebp + -68;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000311C7u); RECOMP_ICALL_SAFE(0x000111F0u, _icall_esp); /* manual call 0x000111F0 */
    }

    if (eax != 0) goto loc_000311DA; /* jne: not equal / not zero */

    if (MEM32(ebp + -32) != 0xFFFFFFFFu) goto loc_000311DA; /* jne: not equal / not zero */

    MEM32(ebp + -108) = 1;
    goto loc_000311E1;

loc_000311DA: ;
    MEM32(ebp + -108) = 0;

loc_000311E1: ;
    SET_LO8(ecx, MEM8(ebp + -108));
    MEM8(ebp + -73) = LO8(ecx);
    if (MEM32(ebp + 0x10) == 0) goto loc_000311F5; /* je: equal / zero */

    edx = MEM32(ebp + 0x10);
    eax = MEM32(ebp + -68);
    MEM32(edx) = eax;

loc_000311F5: ;
    ecx = ZX8(MEM8(ebp + -61));
    if (ecx != 0) goto loc_0003120E; /* jne: not equal / not zero */

    edx = ZX8(MEM8(ebp + -73));
    if (edx != 0) goto loc_0003120E; /* jne: not equal / not zero */

    MEM32(ebp + -112) = 0;
    goto loc_00031215;

loc_0003120E: ;
    MEM32(ebp + -112) = 1;

loc_00031215: ;
    SET_LO8(eax, MEM8(ebp + -112));

loc_00031218: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp);
    esp += 16; { avpe_verify_exit(0x00030FE0); return; } /* ret 12 */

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
/* 0x00031800  Process__10GAvPObjectFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00031800(void)
{
    avpe_verify_enter(0x00031800);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x14;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ecx;
    SET_LO8(eax, MEM8(ebp + 0x26D));
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00031AE2; /* je: equal / zero */

    eax = MEM32(0x2F689C);
    fp_push(MEMF(0x2F68A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x274)); /* fadd dword ptr [ebp + 0x274] */
    MEM32(esp + 0x14) = eax;
    eax = MEM32(ebp + 0x2B8);
    MEMF(ebp + 0x274) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_0003185B; /* je: equal / zero */

    if (MEM32(ebp + 0x8C) == eax) goto loc_0003185B; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    esi = ebp + 0x70;
    PUSH32(esp, 0x0003184Fu); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    ecx = MEM32(ebp + 0x2B8);
    MEM32(ebp + 0xF4) = ecx;

loc_0003185B: ;
    SET_LO8(eax, MEM8(ebp + 0x26E));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00031A41; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x2CC);
    MEM8(ebp + 0x26E) = 1;
    MEM8(esp + 0x13) = 0;
    if (eax == 0) goto loc_0003189F; /* je: equal / zero */

    if (eax == 1) goto loc_000319E6; /* je: equal / zero */

    if (eax != 2) goto loc_00031977; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x2A4);
    if (eax != 0) goto loc_000319F0; /* jne: not equal / not zero */

loc_0003189F: ;
    eax = MEM32(ebp + 0x2A0);
    if (eax != 0) goto loc_000319F0; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x2A8);
    if (eax == 0) goto loc_00031A41; /* je: equal / zero */

    _fa = (uint32_t)(MEM32(0x2F6780)); _fb = (uint32_t)(0x64);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(0x2F6780), 0x64 (32-bit) */
    MEM8(esp + 0x13) = 1;
    if (CMP_GE(_fas, _fbs)) goto loc_00031A41; /* jge: greater or equal (signed >=) */

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x100); PUSH32(esp, 0x000318D8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000318D2u); } /* indirect call */
    }

    PUSH32(esp, ebp);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000319F7; /* je: equal / zero */

    ecx = MEM32(ebp + 0x2AC);
    PUSH32(esp, ecx);

loc_000318E8: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000318EDu); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    ebx = eax;
    if (ebx == 0) goto loc_00031A41; /* je: equal / zero */

    edi = esp + 0x18;
    esi = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031902u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    SET_LO8(eax, MEM8(esp + 0x13));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00031935; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0x27E78C);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x0003191Eu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    ecx = MEM32(eax + 0x64);
    esp = esp + 0x14;
    if (ecx != 0) goto loc_00031935; /* jne: not equal / not zero */

    MEM32(eax + 0x64) = 1;
    MEM32(0x2F6780) = MEM32(0x2F6780) + 1;

loc_00031935: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x27ED30);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x00031949u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_00031A03; /* je: equal / zero */

    ecx = MEM32(eax + 0xE4);
    if (ecx != MEM32(0x306714)) goto loc_00031A41; /* jne: not equal / not zero */

    edx = MEM32(eax);
    ecx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x00031972u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0003196Fu); } /* indirect call */
    }

    goto loc_00031A41;

loc_00031977: ;
    if (eax == 3) goto loc_000319E6; /* je: equal / zero */

    if (eax != 4) goto loc_000319BF; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x2B0);
    if (eax == 0) goto loc_00031A41; /* je: equal / zero */

    eax = MEM32(ebp + 0x2B4);
    if (eax == 0) goto loc_00031A41; /* je: equal / zero */

    PUSH32(esp, 0x3C23D70A);
    eax = ebp + 0x70;
    PUSH32(esp, 0x000319AAu); RECOMP_ABI_CALL(0x000DAAB0u, lfn(0x000DAAB0u)); /* call 0x000DAAB0 */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x2E8)); /* fadd dword ptr [ebp + 0x2e8] */
    MEMF(ebp + 0x2EC) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00031A41;

loc_000319BF: ;
    if (eax != 5) goto loc_00031A41; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x14);
    eax = MEM32(0x206FA4);
    MEM32(ebp + 0x2DC) = edx;
    edx = MEM32(ebp);
    ecx = ebp;
    MEM32(ebp + 0x23C) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xF4); PUSH32(esp, 0x000319E4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000319DEu); } /* indirect call */
    }

    goto loc_00031A41;

loc_000319E6: ;
    eax = MEM32(ebp + 0x2A0);
    if (eax == 0) goto loc_00031A41; /* je: equal / zero */

loc_000319F0: ;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    goto loc_000318E8;

loc_000319F7: ;
    edx = MEM32(ebp + 0x2A8);
    PUSH32(esp, edx);
    goto loc_000318E8;

loc_00031A03: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x27E75C);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x00031A17u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_00031A2C; /* je: equal / zero */

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xB4); PUSH32(esp, 0x00031A28u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031A22u); } /* indirect call */
    }

    if (eax != 0) goto loc_00031A41; /* jne: not equal / not zero */

loc_00031A2C: ;
    edx = 0; /* xor self */
    eax = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031A35u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    eax = MEM32(ebx);
    ecx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x58); PUSH32(esp, 0x00031A41u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031A3Eu); } /* indirect call */
    }

loc_00031A41: ;
    fp_push(MEMF(ebp + 0x2EC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00031AC6; /* jnp: not parity */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x2EC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x2ec] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00031AC6; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x14);
    edi = esp + 0x18;
    esi = ebp;
    MEM32(ebp + 0x2EC) = 0;
    MEM32(ebp + 0x2DC) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031A84u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = 0;
    eax = MEM32(ebp + 0x2B0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00031A99u); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    edx = MEM32(eax);
    ecx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x00031AA5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031AA2u); } /* indirect call */
    }

    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = 0;
    edx = MEM32(ebp + 0x2B4);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00031ABAu); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    edx = MEM32(eax);
    ecx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x00031AC6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031AC3u); } /* indirect call */
    }

loc_00031AC6: ;
    ecx = ebp;
    PUSH32(esp, 0x00031ACDu); RECOMP_ABI_CALL(0x00031240u, lfn(0x00031240u)); /* call 0x00031240 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00031AE9; /* je: equal / zero */

    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031AD8u); RECOMP_ICALL_SAFE(0x00031380u, _icall_esp); /* manual call 0x00031380 */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 4; { avpe_verify_exit(0x00031800); return; } /* ret */

loc_00031AE2: ;
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031AE9u); RECOMP_ICALL_SAFE(0x00031330u, _icall_esp); /* manual call 0x00031330 */
    }

loc_00031AE9: ;
    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xB4); PUSH32(esp, 0x00031AF4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031AEEu); } /* indirect call */
    }

    if (eax != 0) goto loc_00031B4D; /* jne: not equal / not zero */

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x00031B00u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031AFDu); } /* indirect call */
    }

    ecx = eax;
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x304EDC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x304edc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00031B31; /* jp: parity */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x304EE0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x304ee0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00031B31; /* jp: parity */

    fp_push(MEMF(ecx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x304EE4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x304ee4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00031B4D; /* jnp: not parity */

loc_00031B31: ;
    edx = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x7FFFFFFF);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00031B3Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031B3Bu); } /* indirect call */
    }

    edx = eax;
    eax = MEM32(0x2F687C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031B4Au); RECOMP_ICALL_SAFE(0x000DBD10u, _icall_esp); /* manual call 0x000DBD10 */
    }

    MEM32(ebp + 0x58) = eax;

loc_00031B4D: ;
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031B54u); RECOMP_ICALL_SAFE(0x000D9790u, _icall_esp); /* Process__11GAnimatableFv */ /* manual call 0x000D9790 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 4; { avpe_verify_exit(0x00031800); return; } /* ret */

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
/* 0x00031400  OnReceiveMessage__10GAvPObjectFP8CMessage
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00031400(void)
{
    avpe_verify_enter(0x00031400);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x14;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x28);
    eax = MEM32(edi);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0x4F);
    ebp = ecx;
    if (eax > 0x4F) goto loc_00031632; /* ja: above (unsigned >) */

    if (CMP_EQ(_fa, _fb)) goto loc_00031617; /* je: equal / zero */

    eax = eax - 0x18;
    if (eax > 0x34) goto loc_0003164D; /* ja: above (unsigned >) */

    eax = ZX8(MEM8(eax + 0x317C0));
    { uint32_t _jt = MEM32(eax * 4 + 0x317AC); /* switch: 5 entries, 5 targets */
    if (_jt == 0x00031438u) goto loc_00031438;
    if (_jt == 0x00031496u) goto loc_00031496;
    if (_jt == 0x00031537u) goto loc_00031537;
    if (_jt == 0x0003154Fu) goto loc_0003154F;
    if (_jt == 0x0003164Du) goto loc_0003164D;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); { avpe_verify_exit(0x00031400); return; } }

loc_00031438: ;
    SET_LO8(eax, MEM8(edi + 0x10));
    ebx = 0; /* xor self */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_00031465; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x1C0);
    edx = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0xC4); PUSH32(esp, 0x00031455u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0003144Fu); } /* indirect call */
    }

    MEM32(ebp + 0x1C0) = 0xFFFFFFFFu;
    MEM32(ebp + 0x1C4) = ebx;

loc_00031465: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0003146Cu); RECOMP_ICALL_SAFE(0x000D9520u, _icall_esp); /* manual call 0x000D9520 */
    }

    edi = MEM32(edi + 0xC);
    if (edi == 0xFFFFFFFFu) goto loc_0003179D; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    esi = ebp;
    PUSH32(esp, 0x0003148Au); RECOMP_ABI_CALL(0x000D99F0u, lfn(0x000D99F0u)); /* ApplyAnim__11GAnimatableFiPifbbb */

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x00031400); return; } /* ret 4 */

loc_00031496: ;
    SET_LO8(eax, MEM8(ebp + 0x26D));
    ebx = 0; /* xor self */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0003179D; /* jne: not equal / not zero */

    MEM8(ebp + 0x26D) = 1;
    MEM8(ebp + 0x26A) = LO8(ebx);
    SET_LO8(ecx, MEM8(edi + 8));
    MEM8(ebp + 4) = LO8(ecx);
    ecx = MEM32(ebp + 0x3C);
    MEM32(ebp + 0xFC) = ebx;
    MEM32(ebp + 0xDC) = ebx;
    MEM32(ebp + 0x260) = ebx;
    if (ecx == ebx) goto loc_000314D7; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x70); PUSH32(esp, 0x000314D7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000314D4u); } /* indirect call */
    }

loc_000314D7: ;
    eax = MEM32(ebp + 0x18);
    MEM32(esp + 0x28) = eax;
    if (((MEM16(esp + 0x2A) & 0xFFFFu)) == (((uint32_t)(LO16(ebx)) & 0xFFFFu))) goto loc_000314F8; /* je: equal / zero */

    ecx = MEM32(0x2F6AEC);
    if (ecx == ebx) goto loc_000314F8; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0xB0); PUSH32(esp, 0x000314F8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000314F2u); } /* indirect call */
    }

loc_000314F8: ;
    eax = MEM32(ebp + 0x18);
    MEM8(ebp + 0x65) = LO8(ebx);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_00031513; /* jae: above or equal (unsigned >=) */

    ecx = MEM32(0x2F6AE4);
    eax = ZX16(LO16(eax));
    edx = MEM32(ecx + eax * 4 + 0x74);
    goto loc_00031515;

loc_00031513: ;
    edx = 0; /* xor self */

loc_00031515: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = ebp;
    PUSH32(esp, 0x0003151Eu); RECOMP_ICALL_SAFE(0x0005ED80u, _icall_esp); /* RemoveUnitCosts__14GPlayerManagerFP5GUnitb */ /* manual call 0x0005ED80 */
    }

    edx = MEM32(0x2F6858);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x0003152Bu); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x00031400); return; } /* ret 4 */

loc_00031537: ;
    eax = MEM32(ebp);
    PUSH32(esp, 1);
    PUSH32(esp, edi);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x104); PUSH32(esp, 0x00031545u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0003153Fu); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x00031400); return; } /* ret 4 */

loc_0003154F: ;
    ebx = MEM32(edi + 0xC);
    esi = MEM32(0x2F694C);
    edi = esp + 0x10;
    MEM32(esp + 0x14) = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031565u); RECOMP_ICALL_SAFE(0x00093750u, _icall_esp); /* manual call 0x00093750 */
    }

    ebx = 0; /* xor self */
    if (eax == ebx) goto loc_000315E3; /* je: equal / zero */

    _fa = (uint32_t)(MEM8(esp + 0x10)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    if (TEST_Z(_fa, _fb)) goto loc_00031587; /* je: equal / zero */

    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00031585u); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    goto loc_00031592;

loc_00031587: ;
    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    MEM32(ecx) = ebx;
    PUSH32(esp, 0x00031592u); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

loc_00031592: ;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00031598u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == ebx) goto loc_0003179D; /* je: equal / zero */

    SET_LO8(ebx, MEM8(esp + 0x10));
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000315BE; /* je: equal / zero */

    edx = MEM32(ebp);
    edi = MEM32(esi);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000315B8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000315B5u); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edi + 0x58); PUSH32(esp, 0x000315BEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000315BBu); } /* indirect call */
    }

loc_000315BE: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_0003179D; /* je: equal / zero */

    eax = MEM32(ebp);
    edi = MEM32(esi);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x000315D1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000315CEu); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edi + 0x5C); PUSH32(esp, 0x000315D7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000315D4u); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x00031400); return; } /* ret 4 */

loc_000315E3: ;
    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000315EBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000315E8u); } /* indirect call */
    }

    edx = MEM32(eax);
    esp = esp - 0xC;
    ecx = esp;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(ecx + 4) = edx;
    edx = MEM32(0x2F6A8C);
    MEM32(ecx + 8) = eax;
    ecx = MEM32(esp + 0x20);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00031611u); RECOMP_ABI_CALL(0x00054810u, lfn(0x00054810u)); /* PlotDecal__13GDecalManagerF6CCRC327CVector */

    edi = MEM32(esp + 0x28);
    goto loc_0003164D;

loc_00031617: ;
    ecx = MEM32(edi + 0xC);
    eax = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0x94); PUSH32(esp, 0x00031626u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031620u); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x00031400); return; } /* ret 4 */

loc_00031632: ;
    if (eax == 0x63) goto loc_00031794; /* je: equal / zero */

    if (eax == 0x2002B) goto loc_000316E9; /* je: equal / zero */

    if (eax == 0x30029) goto loc_00031677; /* je: equal / zero */

loc_0003164D: ;
    if (MEM32(edi) != 0x19) goto loc_00031665; /* jne: not equal / not zero */

    MEM8(ebp + 0x230) = 1;
    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x00031400); return; } /* ret 4 */

loc_00031665: ;
    PUSH32(esp, edi);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0003166Du); RECOMP_ICALL_SAFE(0x000D8060u, _icall_esp); /* OnReceiveMessage__7GPosRotFP8CMessage */ /* manual call 0x000D8060 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x00031400); return; } /* ret 4 */

loc_00031677: ;
    edx = edi + 0x18;
    ecx = MEM32(edx);
    eax = ebp + 0x40;
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    MEM32(eax + 4) = ecx;
    edx = MEM32(edx + 8);
    MEM32(eax + 8) = edx;
    ebx = 0; /* xor self */
    MEM32(ebp + 0x4C) = ebx;
    MEM32(ebp + 0x50) = ebx;
    MEM32(ebp + 0x54) = ebx;
    eax = MEM32(edi + 0x10);
    ecx = eax;
    ecx = ecx >> 0x10;
    ecx = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x28) = eax;
    if (ecx == ebx) goto loc_0003179D; /* je: equal / zero */

    eax = MEM32(edi + 0x14);
    edx = MEM32(ecx);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    eax = MEM32(edi + 0xC);
    if (CMP_EQ(_fa, _fb)) goto loc_000316D2; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x88); PUSH32(esp, 0x000316C6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000316C0u); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x00031400); return; } /* ret 4 */

loc_000316D2: ;
    ebp = ebp + 0x70;
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x84); PUSH32(esp, 0x000316DDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000316D7u); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x00031400); return; } /* ret 4 */

loc_000316E9: ;
    SET_LO8(eax, MEM8(edi + 0x20));
    ebx = 0; /* xor self */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000316F9; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000316F9u); RECOMP_ICALL_SAFE(0x000D9520u, _icall_esp); /* manual call 0x000D9520 */
    }

loc_000316F9: ;
    if (((MEM8(edi + 0x1F) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0003170E; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031705u); RECOMP_ICALL_SAFE(0x000D9520u, _icall_esp); /* manual call 0x000D9520 */
    }

    PUSH32(esp, 1);
    esi = ebp;
    PUSH32(esp, 0x0003170Eu); RECOMP_ABI_CALL(0x000D9AB0u, lfn(0x000D9AB0u)); /* KillAnimation__11GAnimatableFb */

loc_0003170E: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(edi + 0x1E));
    edx = 0; /* xor self */
    SET_LO8(edx, MEM8(edi + 0x1D));
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(edi + 0x1C));
    esi = ebp;
    PUSH32(esp, ecx);
    ecx = MEM32(edi + 0x14);
    PUSH32(esp, edx);
    edx = MEM32(edi + 0xC);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = edi + 0x10;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00031732u); RECOMP_ABI_CALL(0x000D99F0u, lfn(0x000D99F0u)); /* ApplyAnim__11GAnimatableFiPifbbb */

    if ((int32_t)MEM32(edi + 0x18) <= (int32_t)0xFFFFFFFDu) goto loc_0003179D; /* jle: less or equal (signed <=) */

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x00031740u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0003173Du); } /* indirect call */
    }

    ecx = eax;
    edx = MEM32(ecx);
    MEM32(esp + 0x18) = edx;
    edx = MEM32(ecx + 4);
    MEM32(esp + 0x1C) = edx;
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x20) = ecx;
    ecx = MEM32(eax);
    esp = esp - 0xC;
    edx = esp;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = ecx;
    ecx = MEM32(0x2F6880);
    PUSH32(esp, ecx);
    MEM32(edx + 8) = eax;
    PUSH32(esp, 0x00031777u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ebp);
    eax = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x00031788u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031785u); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x00031400); return; } /* ret 4 */

loc_00031794: ;
    ecx = MEM32(edi + 0xC);
    MEM32(ebp + 0x284) = ecx;

loc_0003179D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x00031400); return; } /* ret 4 */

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
/* 0x00031220  sub_00031220
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00031220(void)
{
    avpe_verify_enter(0x00031220);

    eax = MEM32(eax + 0x29C);
    if (eax == 0) goto loc_00031233; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = eax + 0x58;
    PUSH32(esp, 0x00031233u); RECOMP_ICALL_SAFE(0x00079400u, _icall_esp); /* manual call 0x00079400 */
    }

loc_00031233: ;
    esp += 4; { avpe_verify_exit(0x00031220); return; } /* ret */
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
/* 0x00031B60  GetAttached__10GAvPObjectFUi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00031B60(void)
{
    avpe_verify_enter(0x00031B60);

    PUSH32(esp, esi);
    esi = MEM32(eax + 8);
    if (esi == 0) goto loc_00031B9A; /* je: equal / zero */

    goto loc_00031B70;

loc_00031B70: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x27E75C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00031B84u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_00031B93; /* je: equal / zero */

    if (MEM32(eax + 0x10C) == ebx) goto loc_00031BA4; /* je: equal / zero */

loc_00031B93: ;
    esi = MEM32(esi + 0x10);
    if (esi != 0) goto loc_00031B70; /* jne: not equal / not zero */

loc_00031B9A: ;
    MEM32(edi) = 0;
    eax = edi;
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x00031B60); return; } /* ret */

loc_00031BA4: ;
    ecx = MEM32(eax + 0x18);
    MEM32(edi) = ecx;
    eax = edi;
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x00031B60); return; } /* ret */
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
/* 0x00031D80  DoFaceHug__10GAvPObjectFP18CFaceHuggedMessageb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00031D80(void)
{
    avpe_verify_enter(0x00031D80);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = 0; /* xor self */
    esi = ecx;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00031D8Du); RECOMP_ICALL_SAFE(0x000D9520u, _icall_esp); /* manual call 0x000D9520 */
    }

    if (((MEM8(esi + 0x26A) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_00031DAC; /* jne: not equal / not zero */

    if (((MEM8(esp + 0x10) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_00031DAC; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 3);
    eax = 0; /* xor self */
    PUSH32(esp, 0x00031DACu); RECOMP_ICALL_SAFE(0x000D99F0u, _icall_esp); /* ApplyAnim__11GAnimatableFiPifbbb */ /* manual call 0x000D99F0 */
    }

loc_00031DAC: ;
    ecx = MEM32(esi + 0x3C);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x70); PUSH32(esp, 0x00031DB4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031DB1u); } /* indirect call */
    }

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x74); PUSH32(esp, 0x00031DBBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031DB8u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00031DD1; /* je: equal / zero */

    eax = MEM32(esi + 0x18);
    ecx = MEM32(0x2F6AEC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0xB0); PUSH32(esp, 0x00031DD1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031DCBu); } /* indirect call */
    }

loc_00031DD1: ;
    eax = MEM32(esi);
    MEM32(esi + 0xDC) = ebx;
    MEM32(esi + 0x260) = ebx;
    SET_LO8(ebx, 1);
    ecx = esi;
    MEM8(esi + 0x26B) = LO8(ebx);
    MEM8(esi + 0x26C) = LO8(ebx);
    MEM8(esi + 0x26A) = LO8(ebx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x90); PUSH32(esp, 0x00031DFBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031DF5u); } /* indirect call */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    SET_LO8(eax, LO8(ebx));
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00031E14; /* jne: not equal / not zero */

    MEM32(esi + 0xFC) = 0x40000000;

loc_00031E14: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00031D80); return; } /* ret 8 */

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
/* 0x00031EB0  sub_00031EB0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00031EB0(void)
{
    avpe_verify_enter(0x00031EB0);

    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(0x30669C);
    esi = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00031EBFu); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_00031ED0; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x00031ECDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00031ECAu); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x00031EB0); return; } /* ret */

loc_00031ED0: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x00031EB0); return; } /* ret */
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

/* 0x00011270  GAvPObject::GetName(): the same code as its twins in notes/twins.md row S4 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00011270(void)
{
    avpe_verify_enter(0x00011270);
    uint32_t self = reg(ECX);
    ret(m32(self + 0x300), 0);
    avpe_verify_exit(0x00011270);
}

/* 0x00011310  GAvPObject::GetViewport() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00011310(void)
{
    avpe_verify_enter(0x00011310);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    ret((((uint32_t)in_eax & 0xFFFF0000) | (uint16_t)m16(self + 0xA0)), 0);
    avpe_verify_exit(0x00011310);
}

/* 0x000113E0  GAvPObject::GetMenuData(): the same code as its twins in notes/twins.md row S4 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000113E0(void)
{
    avpe_verify_enter(0x000113E0);
    uint32_t self = reg(ECX);
    ret(m32(self + 0x288), 0);
    avpe_verify_exit(0x000113E0);
}

/* 0x00011430  GAvPObject::GetAI() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00011430(void)
{
    avpe_verify_enter(0x00011430);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v11430 = m32(self + 0x29C);
    if (!v11430) {
        result = self;
    } else {
        result = v11430;
    }
    ret(result, 0);
    avpe_verify_exit(0x00011430);
}

/* 0x0002FCF0  GAvPObject::Create (generated: tools/classgen.py) */
void sub_0002FCF0(void)
{
    avpe_verify_enter(0x0002FCF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x304, classgen::CallConstructor{0x0002FD90, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x0002FCF0, r);
    ret(r, 12);
    avpe_verify_exit(0x0002FCF0);
}

/* 0x0002FD40  GAvPObject::GetParentClassId (generated: tools/classgen.py) */
void sub_0002FD40(void)
{
    avpe_verify_enter(0x0002FD40);
    ret(m32(0x00304F18), 0);
    avpe_verify_exit(0x0002FD40);
}

/* 0x0002FD50  GAvPObject::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0002FD50(void)
{
    avpe_verify_enter(0x0002FD50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0002FD50);
}

/* 0x0002FD90  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0002FD90(void)
{
    avpe_verify_enter(0x0002FD90);
    uint32_t in_esi = reg(ESI);
    uint32_t v2FDE7 = 0;
    uint32_t r2FE02 = 0;
    { GuestFrame pushed(4); gcall_at(0x0002FD98, 0x000D8450, 0, {}, regs().set(EDI, in_esi)); }   /* GPhysical::GPhysical() */
    m32(in_esi) = 0x215DA4;
    if (!g_ClassTableBuild()) {
        m32(in_esi + 0x1CC) = m32(in_esi + 0x1D0);
        m32(in_esi + 0x1C0) = 0xFFFFFFFF;
        m32(in_esi + 0x84) = in_esi + 0x224;
    }
    m32(in_esi) = 0x24B6C4;
    { GuestFrame pushed(4); gcall_at(0x0002FDDC, 0x00026E10, 0, {}, regs().set(ECX, in_esi + 0x2F8).set(EDI, in_esi + 0x2F8)); }
    if (!g_ClassTableBuild()) {
        v2FDE7 = m32(m32(in_esi + 0x2F8));
        if (v2FDE7) {
            { GuestFrame pushed(4); r2FE02 = gcall_at(0x0002FE07, 0x000DE730, 0, {}, regs().set(EAX, ((uint32_t)m32(m32(0x2CC350) + 0x4) + ((uint32_t)((uint32_t)((uint32_t)m32(m32(0x2CC350)) & m32(m32(in_esi + 0x2F8) + 0x4)) + ((uint32_t)((uint32_t)m32(m32(0x2CC350)) & m32(m32(in_esi + 0x2F8) + 0x4)) * 2)) * 4))).set(EDI, m32(m32(in_esi + 0x2F8) + 0x4))); }
            m32(in_esi + 0x288) = m32(r2FE02);
        }
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x0002FD90);
}

/* 0x0002FE60  GAvPObject::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0002FE60[] = {
    {AVPE_STR(0x0024BA28, "InGameMenuLabel"), 4, 1, 0x2F8, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x0024BA24, "pAI"), 4, 1, 0x29C, AVPE_STR(0x0024BA18, "GObjectAI *")},
    {AVPE_STR(0x0024BA0C, "pDeathFX"), 4, 1, 0x2A0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024B9F8, "pDeathOverkillFX"), 4, 1, 0x2A4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024B9E8, "pDeathBloodFX"), 4, 1, 0x2A8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024B9D0, "pDeathVirulentBloodFX"), 4, 1, 0x2AC, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024B9BC, "pDeathVaporFlareFX"), 4, 1, 0x2B0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024B9A8, "pDeathVaporChunkFX"), 4, 1, 0x2B4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024B99C, "pDestroyed"), 4, 1, 0x2B8, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x00251608, "Cost"), 4, 1, 0x2BC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B988, "AlienCreditReward"), 4, 1, 0x2C0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B974, "MarineCreditReward"), 4, 1, 0x2C4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B95C, "PredatorCreditReward"), 4, 1, 0x2C8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B94C, "pStatMenuName"), 4, 1, 0x28C, AVPE_STR(0x0024B93C, "const char *")},
    {AVPE_STR(0x0024B92C, "UpgradeClassId"), 4, 1, 0x240, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B920, "UIClassId"), 4, 1, 0x244, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B914, "Sound_DieId"), 4, 1, 0x2F0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B904, "Sound_HarmId"), 4, 1, 0x2F4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B8F4, "DeathFadeRate"), 4, 1, 0x2D0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B8E8, "DeathTime"), 4, 1, 0x2D4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B8D8, "VaporFreezeTime"), 4, 1, 0x2E8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B8D0, "pName"), 4, 1, 0x300, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x0024B8C8, "bDying"), 1, 0, 0x26D, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0024B8BC, "bDidDeathFX"), 1, 0, 0x26E, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0024B8AC, "bPredatorDeath"), 1, 0, 0x273, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0024B8A0, "bKnockedOut"), 1, 0, 0x26A, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0024B894, "bAmHugged"), 1, 0, 0x26B, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0024B888, "bPregnant"), 1, 0, 0x26C, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0024B880, "bInside"), 1, 0, 0x26F, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0024B878, "bActive"), 1, 0, 0x270, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0024B86C, "DeathPhase"), 4, 0, 0x274, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B85C, "AdultAlienKey"), 4, 0, 0x284, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B850, "EmbryoTimer"), 4, 0, 0x27C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B840, "EmbryoPlayer"), 4, 0, 0x280, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B834, "hCarrier"), 4, 0, 0x248, AVPE_STR(0x0024B828, "HGOBJECT")},
    {AVPE_STR(0x0024B820, "hHarmed"), 4, 0, 0x24C, AVPE_STR(0x0024B828, "HGOBJECT")},
    {AVPE_STR(0x0024B818, "hCarry"), 4, 0, 0x250, AVPE_STR(0x0024B828, "HGOBJECT")},
    {AVPE_STR(0x0024B810, "hEnter"), 4, 0, 0x258, AVPE_STR(0x0024B828, "HGOBJECT")},
    {AVPE_STR(0x0024B804, "hOccupant"), 4, 0, 0x25C, AVPE_STR(0x0024B828, "HGOBJECT")},
    {AVPE_STR(0x0024B7FC, "hGuard"), 4, 0, 0x264, AVPE_STR(0x0024B828, "HGOBJECT")},
    {AVPE_STR(0x0024B7EC, "DeathFadeTime"), 4, 0, 0x2D8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B7E0, "DeathTimer"), 4, 0, 0x2DC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B7D0, "bNoFadeDeath"), 4, 1, 0x278, AVPE_STR(0x00216384, "int")},
};
void sub_0002FE60(void)
{
    avpe_verify_enter(0x0002FE60);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0002FE6E, 0x000D9300, 4, {pp});   /* SpecifyEditable__11GAnimatableFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0002FE60);
    ret(n, 4);
    avpe_verify_exit(0x0002FE60);
}

/* 0x00031220  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_00031220(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00031220);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t r3122E = 0;
    uint32_t v31220 = m32(in_eax + 0x29C);
    if (v31220) {
        r3122E = gcall_at(0x00031233, 0x00079400, 4, {self}, regs().set(EAX, v31220 + 0x58).set(ECX, self));
    } else {
        result = 0;
    }
    if (v31220) {
        result = r3122E;
    }
    ret(result, 0);
    avpe_verify_exit(0x00031220);
}

/* 0x00031E20  GAvPObject::GetSkull(float *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00031E20(void)
{
    avpe_verify_enter(0x00031E20);
    uint32_t a0 = arg(0);
    if (a0 != 0) {
        m32(a0) = 0;
    }
    ret(0, 4);
    avpe_verify_exit(0x00031E20);
}

/* 0x00031E40  GAvPObject::GetAttackRotation(CVector &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00031E40(void)
{
    avpe_verify_enter(0x00031E40);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r31E42 = gcall(m32(m32(self) + 0x50), 0, {}, regs().set(ECX, self));
    m32(a0) = m32(r31E42);
    m32(a0 + 0x4) = m32(r31E42 + 0x4);
    uint32_t v31E53 = m32(r31E42 + 0x8);
    m32(a0 + 0x8) = v31E53;
    ret(v31E53, 4);
    avpe_verify_exit(0x00031E40);
}

/* 0x00031E60  GAvPObject::AimingDeflections(float &, float &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00031E60(void)
{
    avpe_verify_enter(0x00031E60);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    m32(a0) = 0;
    m32(a1) = 0;
    ret(a0, 8);
    avpe_verify_exit(0x00031E60);
}

/* 0x00031E80  GAvPObject::VisualRadius(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00031E80(void)
{
    avpe_verify_enter(0x00031E80);
    uint32_t in_eax = reg(EAX);
    g_eax = in_eax;
    ret_st0((double)mf(0x251EF8), 4);
    avpe_verify_exit(0x00031E80);
}

/* 0x00031E90  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00031E90(void)
{
    avpe_verify_enter(0x00031E90);
    uint32_t a0 = arg(0);
    ret(a0, 4);
    avpe_verify_exit(0x00031E90);
}

/* 0x00031EA0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00031EA0(void)
{
    avpe_verify_enter(0x00031EA0);
    uint32_t in_eax = reg(EAX);
    ret(m32(in_eax + 0x518), 0);
    avpe_verify_exit(0x00031EA0);
}

/* 0x00031EB0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_00031EB0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00031EB0);
    uint32_t result = 0;
    uint32_t r31EBA = 0;
    uint32_t r31ECA = 0;
    { GuestFrame pushed(8); r31EBA = gcall_at(0x00031EBF, 0x000D6BB0, 0, {}, regs().set(EDI, m32(0x30669C))); }
    if (r31EBA) {
        { GuestFrame pushed(8); r31ECA = gcall(m32(r31EBA + 0x10), 12, {0, 0, 0}, regs().set(ECX, 0)); }
    } else {
        result = 0;
    }
    if (r31EBA) {
        result = r31ECA;
    }
    ret(result, 0);
    avpe_verify_exit(0x00031EB0);
}

/* 0x00031EE0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00031EE0(void)
{
    avpe_verify_enter(0x00031EE0);
    uint32_t self = reg(ECX);
    double f31EE0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f31EE0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v31EFB = m32(self + 0x28);
    if (v31EFB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x2496AC;   /* GAuraUnitListKiller vtable */
    m32(0x2F6ADC) = self;
    m32(self + 0x2C) = m32(0x206F98);
    ret(self, 0);
    avpe_verify_exit(0x00031EE0);
}

/* 0x00160D10  static initialiser: GAvPObject class id = GObject::AddClassId("GAvPObject", Create, 0x8000, ...) */
void sub_00160D10(void)
{
    avpe_verify_enter(0x00160D10);
    m32(0x00306710) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024BA38, "GAvPObject"), 0x0002FCF0, 0x8000, 0x00288740});
    ret_void(0);
    avpe_verify_exit(0x00160D10);
}

/* 0x00160D30  static initialiser: CRC("0") */
void sub_00160D30(void)
{
    avpe_verify_enter(0x00160D30);
    m32(0x00306714) = classgen::CRC(AVPE_STR(0x0024B6BC, "0"));
    ret_void(0);
    avpe_verify_exit(0x00160D30);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
