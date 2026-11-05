/* AVPE-INDEX BEGIN
 * Animatable.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 13, filled-xbox 6, nearest 1, sinit-class 1
 * 21 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00014290  GAnimatable::GetActionAnim(int, int *, CAnimTable *)     [lifted]  [in: ecx; pops 4; returns eax]
 *   0x000142B0  sub_000142B0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000D8FE0  GAnimatable::~GAnimatable()                              [lifted]  [in: eax; pops 0]
 *   0x000D9240  GAnimatable::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000D92C0  GAnimatable::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000D9300  GAnimatable::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4; returns eax]
 *   0x000D9370  sub_000D9370                                             [lifted]  [in: eax; pops 8]
 *   0x000D94A0  sub_000D94A0                                             [lifted]  [in: eax,ecx; pops 4]
 *   0x000D9520  sub_000D9520                                             [lifted]  [pops 8]
 *   0x000D95F0  sub_000D95F0                                             [lifted]  [in: eax,ecx,edi; pops 0; returns eax]
 *   0x000D9640  GAnimatable::ApplyOverlay(ApplyAnimDataType *, int, bool [lifted]  [in: eax,ecx,edi; pops 8]
 *   0x000D96F0  GAnimatable::AnimOverwrite(int, int)                     [lifted]  [in: ecx; pops 8]
 *   0x000D9700  GAnimatable::AnimTriggered(int)                          [lifted]  [in: ecx; pops 4]
 *   0x000D9730  sub_000D9730                                             [verified] [in: edx; pops 0]
 *   0x000D9790  GAnimatable::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x000D9860  GAnimatable::OnReceiveMessage(CMessage *)                [lifted]  [in: ecx; pops 4]
 *   0x000D9880  sub_000D9880                                             [lifted]  [in: eax,ecx,edi; pops 4; returns eax]
 *   0x000D98F0  GAnimatable::ApplyAnim(int, CAnimation *, float, bool)   [lifted]  [in: eax,ecx; pops 12; returns eax]
 *   0x000D99F0  GAnimatable::ApplyAnim(int, int *, float, bool, bool, bo [lifted]  [in: eax,esi; pops 20; returns eax]
 *   0x000D9AB0  GAnimatable::KillAnimation(bool)                         [lifted]  [in: esi; pops 4]
 *   0x0016E5A0  sub_0016E5A0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include <cstdio>
#include <cstdlib>
#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00014290  GAnimatable::GetActionAnim (ret 4: n): rand() % (n + 1). */
void sub_00014290(void)
{
    avpe_verify_enter(0x00014290);
    const int32_t n = (int32_t)arg(0) + 1;
    const int32_t r = (int32_t)gcall_at(0x00014295, 0x001475B7, 0, {});
    const int32_t m = r % n;
    g_ecx = (uint32_t)n;
    g_edx = (uint32_t)m;
    ret((uint32_t)m, 4);
    avpe_verify_exit(0x00014290);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D95F0  (eax: a channel, ecx: this, edi: a key) when the channel
 * (28-byte entries at +0x114) plays that animation, passes its speed
 * (+8, slot 3) and blend (+0xC, slot 5) to the controller (+0x94). */
void handwritten_000D95F0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000D95F0);
    const uint32_t self = reg(ECX), key = reg(EDI);
    uint32_t eax = reg(EAX) * 0x1C + self + 0x114;
    bool ok = false;
    {
        GuestPush s{g_esi};
        if (eax) {
            g_edx = m32(eax);
            if (g_edx == m32(key)) {
                ok = true;
                const uint32_t ctl = self + 0x70;
                uint32_t c = m32(ctl + 0x24);
                g_ecx = c;
                if (c) {
                    eax = m32(eax + 0x10);
                    eax = vcall(c, 3, 12, {ctl, eax, m32(key + 8)}, regs().set(EAX, eax).set(EDX, m32(c)).set(ESI, ctl));
                }
                c = m32(ctl + 0x24);
                g_ecx = c;
                if (c)
                    eax = vcall(c, 5, 8, {ctl, m32(key + 0xC)}, regs().set(EAX, eax).set(EDX, m32(c)).set(ESI, ctl));
            }
        }
    }
    ret((eax & ~0xFFu) | (ok ? 1 : 0), 0);
    avpe_verify_exit(0x000D95F0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D9880  (eax: an anim table or 0 for the unit's own, +0x1CC of the
 * arg; ecx: an action; edi: in/out variant index; ret 4) the animation
 * for the action: a variant from 0x14290, or the one asked for when it
 * is in range. 0 when the action has none. */
void sub_000D9880(void)
{
    avpe_verify_enter(0x000D9880);
    uint32_t t = reg(EAX);
    const uint32_t act = reg(ECX), out = reg(EDI), unit = arg(0);
    uint32_t r = 0;
    {
        GuestPush s{g_esi};
        if (!t)
            t = m32(unit + 0x1CC);
        if (t) {
            g_edx = m16(t);
            if ((int32_t)act < (int32_t)g_edx) {
                const uint32_t a = m32(t + 4 * act + 4);
                if (a && m16(a) && m16(a + 2)) {
                    uint32_t v = gcall_at(0x000D98BB, 0x00014290, 4, {(uint32_t)m16(a) - 1}, regs().set(ECX, act).set(ESI, a).set(EDI, out));
                    if (out) {
                        g_edx = m16(a);
                        g_ecx = m32(out);
                        if ((int32_t)g_ecx < (int32_t)g_edx) {
                            if ((int32_t)g_ecx >= 0)
                                v = g_ecx;
                            else
                                m32(out) = v;
                        }
                    }
                    r = m32(a + 4 * v + 4);
                }
            }
        }
    }
    ret(r, 4);
    avpe_verify_exit(0x000D9880);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D94A0  (eax: a channel, ecx: this; ret 4) stops the channel's
 * animation (slot 47), releases it from the controller (+0x94 slot 6; with
 * the flag, the blend +0x24 slot 7) and resets the 28-byte channel. */
void sub_000D94A0(void)
{
    avpe_verify_enter(0x000D94A0);
    const uint32_t self = reg(ECX), flag = arg(0);
    const uint32_t ch = reg(EAX) * 0x1C + self + 0x114;
    uint32_t eax = reg(EAX) * 0x1C;
    {
        GuestPush s{g_ebx, g_esi, g_edi};
        if (ch && m32(ch) != 0xFFFFFFFFu) {
            vcall(self, 47, 8, {ch, 0}, regs().set(EAX, m32(self)).set(ESI, ch).set(EDI, self).set(EBX, 0));
            const uint32_t ctl = self + 0x70;
            uint32_t c = m32(self + 0x94);
            g_ecx = c;
            if (c)
                vcall(c, 6, 4, {ch + 0x14}, regs().set(EAX, ch + 0x14).set(EDX, m32(c)).set(ESI, ch).set(EDI, ctl).set(EBX, 0));
            if (flag & 0xFF) {
                c = m32(ctl + 0x24);
                g_ecx = c;
                if (c)
                    vcall(c, 7, 8, {ctl, m32(ch + 0x10)}, regs().set(EAX, m32(ch + 0x10)).set(EDX, m32(c)).set(ESI, ch).set(EDI, ctl).set(EBX, 0));
            }
            eax = 0x3F800000;
            m32(ch) = 0xFFFFFFFFu;
            m32(ch + 4) = 0xFFFFFFFFu;
            m32(ch + 8) = eax;
            m32(ch + 0xC) = eax;
            m32(ch + 0x10) = 0;
            m32(ch + 0x14) = 0;
            m8(ch + 0x18) = 0;
            m8(ch + 0x19) = 0;
            m8(ch + 0x1A) = 0;
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x000D94A0);
}
} // extern "C"

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* 0x000D9520  (ret 8: the object, the overlay to keep or 0) stops every
 * animation overlay of the object's six (0x1C-byte slots from +0x114) that
 * is playing (id not -1) except the one to keep: slot 47 stops it, the
 * mixer (+0x94) gets slot 6 (the overlay's weight block) and slot 7 (the
 * object's anim state +0x70, the overlay's channel), and the slot is reset
 * (ids -1, weights 1.0, the rest 0). Then slot 47 (0, 1) refreshes. The
 * loop counter lives in the slot of the pushed ecx, so ecx comes back 0. */
void sub_000D9520(void)
{
    avpe_verify_enter(0x000D9520);
    const uint32_t obj = arg(0), keep = arg(1);
    const uint32_t oEbx = g_ebx, oEbp = g_ebp, oEsi = g_esi, oEdi = g_edi;
    uint32_t eax;
    {
        GuestPush s{g_ecx, g_ebx, g_ebp, g_esi, g_edi};
        const uint32_t S = g_esp + 0x14;
        g_edi = obj;
        uint32_t esi = obj + 0x11C;
        m32(S - 4) = 6;
        g_ebx = 0;
        do {
            g_esi = esi;
            const uint32_t slot = esi - 8;
            if (slot && !(keep && keep == slot) && m32(slot) != 0xFFFFFFFFu) {
                g_ebp = slot;
                vcall(obj, 0xBC / 4, 8, {slot, 0}, regs().set(EAX, m32(obj)).set(EBP, slot));
                g_edi = obj + 0x70;
                uint32_t mix = m32(obj + 0x94);
                if (mix)
                    vcall(mix, 0x18 / 4, 4, {esi + 0xC}, regs().set(EDX, m32(mix)).set(EAX, esi + 0xC).set(EBP, slot));
                mix = m32(obj + 0x94);
                if (mix)
                    vcall(mix, 0x1C / 4, 8, {obj + 0x70, m32(esi + 8)}, regs().set(EDX, m32(mix)).set(EAX, m32(esi + 8)).set(EBP, slot));
                g_edi = obj;
                m32(slot) = 0xFFFFFFFFu;
                m32(esi - 4) = 0xFFFFFFFFu;
                m32(esi) = 0x3F800000;
                m32(esi + 4) = 0x3F800000;
                m32(esi + 8) = 0;
                m32(esi + 0xC) = 0;
                m8(esi + 0x10) = 0; m8(esi + 0x11) = 0; m8(esi + 0x12) = 0;
            }
            esi += 0x1C;
            m32(S - 4) = m32(S - 4) - 1;
        } while (m32(S - 4));
        g_esi = esi;
        eax = vcall(obj, 0xBC / 4, 8, {0, 1}, regs().set(EDX, m32(obj)));
    }
    g_ecx = 0;
    g_ebx = oEbx; g_ebp = oEbp; g_esi = oEsi; g_edi = oEdi;
    ret(eax, 8);
    avpe_verify_exit(0x000D9520);
}
} // extern "C"
extern "C" {
/* 0x000D9640  GAnimatable::ApplyOverlay(ApplyAnimDataType *, int, bool, bool)
 * (al: stop the others first; ecx: the slot, -1 for any; edi: this; ret 8:
 * the anim data, restart; al: applied). With a slot: refused when that slot
 * already plays this anim (unless restarting) or is locked (+0x19), else
 * the slot is cleared (0xD94A0) and the anim applied (0xD9370). With -1:
 * the first slot already playing it is reused when restarting, a locked
 * slot refuses, otherwise the anim goes to the last empty slot past
 * +0x1BC (or 6, none). */
void sub_000D9640(void)
{
    avpe_verify_enter(0x000D9640);
    const uint32_t obj = reg(EDI), data = arg(0);
    const uint8_t restart = (uint8_t)arg(1);
    const uint32_t oEbx = g_ebx, oEbp = g_ebp, oEsi = g_esi;
    uint32_t eax = g_eax;
    int32_t idx = (int32_t)reg(ECX);
    bool ok;
    {
        GuestPush s{g_ebx, g_ebp, g_esi};
        g_ebx = (g_ebx & ~0xFFu) | restart;
        g_ebp = data;
        g_esi = (uint32_t)idx;
        if ((uint8_t)eax)
            eax = gcall_at(0x000D9659, 0x000D9520, 8, {obj, 0});
        enum { Refuse, Clear, Apply } act;
        uint32_t target = 0;
        if (idx >= 0) {
            eax = (uint32_t)idx * 0x1C + obj + 0x114;
            if (!eax) {
                act = Apply; target = (uint32_t)idx;
            } else {
                g_ecx = m32(eax);
                if (g_ecx == m32(data) && !restart) {
                    act = Refuse;
                } else {
                    g_ecx = (g_ecx & ~0xFFu) | m8(eax + 0x19);
                    act = m8(eax + 0x19) ? Refuse : Clear;
                }
            }
        } else {
            eax = 0xFFFFFFFFu;
            uint32_t ecx = obj + 0x114;
            act = Apply;
            for (idx = 0; idx < 6; idx++, ecx += 0x1C) {
                g_esi = (uint32_t)idx; g_ecx = ecx;
                if (!ecx) {
                    if (idx > (int32_t)m32(obj + 0x1BC)) eax = (uint32_t)idx;
                    continue;
                }
                g_edx = (g_edx & ~0xFFu) | m8(ecx + 0x19);
                if (m8(ecx + 0x19)) { act = Refuse; break; }
                if (!restart) continue;
                g_edx = m32(ecx);
                if (g_edx == m32(data)) { act = Clear; break; }
            }
            if (act == Apply)
                target = (int32_t)eax >= 0 ? eax : 6;
        }
        if (act == Clear) {
            g_ecx = obj;
            gcall_at(0x000D9689, 0x000D94A0, 4, {1}, regs().set(EAX, (uint32_t)idx).set(ECX, obj));
            target = (uint32_t)idx;
        }
        if (act != Refuse)
            eax = gcall(0x000D9370, 8, {obj, data}, regs().set(EAX, target));
        ok = act != Refuse;
    }
    g_ebx = oEbx; g_ebp = oEbp; g_esi = oEsi;
    ret((eax & ~0xFFu) | (ok ? 1 : 0), 8);
    avpe_verify_exit(0x000D9640);
}
} // extern "C"
extern "C" {
/* 0x000D9790  GAnimatable::Process (ecx: this; al 0). A queued animation
 * (+0x1C4, its data +0x1C0) is started (slot 48). Then each playing overlay
 * slot with a sequence (+0x14) is advanced (slot 46, which returns the
 * finished one or 0): an unfinished one (count >= 0) just clears its count;
 * a finished looping one (+0x18) is re-applied in its slot from a copy at
 * 0x2C9E50; a finished one-shot is cleared (0xD94A0); both re-examine the
 * slot. A slot returning 0 restarts the scan at slot 1. */
void sub_000D9790(void)
{
    avpe_verify_enter(0x000D9790);
    const uint32_t self = reg(ECX);
    const uint32_t oEbx = g_ebx, oEbp = g_ebp, oEsi = g_esi, oEdi = g_edi;
    uint32_t eax;
    {
        GuestPush s{g_ebx, g_ebp};
        g_ebp = self;
        eax = m32(self + 0x1C4);
        g_ebx = 0;
        GuestPush s2{g_esi, g_edi};
        if (eax) {
            vcall(self, 0xC0 / 4, 4, {m32(self + 0x1C0)}, regs().set(EAX, m32(self)).set(EBX, 0));
            m32(self + 0x1C4) = 0;
        }
        int32_t i = 0;
        do {
            g_ebx = (uint32_t)i;
            const uint32_t slot = (uint32_t)i * 0x1C + self + 0x114;
            eax = slot;
            g_edx = (uint32_t)i * 0x1C;
            if (slot && m32(slot) != 0xFFFFFFFFu && (g_ecx = m32(slot + 0x14))) {
                const uint32_t r = vcall(self, 0xB8 / 4, 4, {slot}, regs().set(EDX, m32(self)));
                eax = r;
                if (!r) {
                    i = 0;
                } else if ((int32_t)(g_ecx = m32(r + 0x14)) >= 0) {
                    m32(r + 0x14) = 0;
                } else if (m8(r + 0x18)) {
                    for (int k = 0; k < 7; k++) m32(0x002C9E50 + 4 * k) = m32(r + 4 * k);
                    g_esi = r + 28; g_edi = 0x002C9E6C; g_ecx = 0;
                    m32(0x002C9E64) = 0;
                    m32(0x002C9E60) = 0;
                    g_edi = self;
                    eax = gcall_at(0x000D9826, 0x000D9640, 8, {0x002C9E50, 1}, regs().set(EAX, 0).set(ECX, (uint32_t)i).set(EDI, self));
                    i--;
                } else {
                    eax = gcall_at(0x000D9834, 0x000D94A0, 4, {0}, regs().set(EAX, (uint32_t)i).set(ECX, self));
                    i--;
                }
            }
            i++;
        } while (i < 6);
    }
    g_ebx = oEbx; g_ebp = oEbp; g_esi = oEsi; g_edi = oEdi;
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x000D9790);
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
/* 0x000D99F0  ApplyAnim__11GAnimatableFiPifbbb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D99F0(void)
{
    avpe_verify_enter(0x000D99F0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, edi);
    edi = eax;
    SET_LO8(eax, MEM8(esi + 0x1C8));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000D9AA8; /* jne: not equal / not zero */

    ebx = MEM32(esp + 0x14);
    goto loc_000D9A10;

loc_000D9A10: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FC8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fc8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000D9A2D; /* jp: parity */

    MEM32(esp + 0x14) = 0x3C23D70A;
    ebx = MEM32(esp + 0x14);

loc_000D9A2D: ;
    if (MEM32(esi + 0x1C0) == ebp) goto loc_000D9A65; /* je: equal / zero */

    eax = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    eax = 0; /* xor self */
    ecx = ebp;
    PUSH32(esp, 0x000D9A45u); RECOMP_ICALL_SAFE(0x000D9880u, _icall_esp); /* manual call 0x000D9880 */
    }

    PUSH32(esp, eax);
    eax = ebp;
    ecx = esi;
    PUSH32(esp, 0x000D9A4Fu); RECOMP_ABI_CALL(0x000D98F0u, lfn(0x000D98F0u)); /* ApplyAnim__11GAnimatableFiP10CAnimationfb */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D9A79; /* je: equal / zero */

    SET_LO8(eax, MEM8(esp + 0x20));
    POP32(esp, edi);
    POP32(esp, ebp);
    MEM8(esi + 0x1C8) = LO8(eax);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 24; { avpe_verify_exit(0x000D99F0); return; } /* ret 20 */

loc_000D9A65: ;
    ecx = MEM32(esi + 0x94);
    eax = esi + 0x70;
    if (ecx == 0) goto loc_000D9A79; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x000D9A79u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D9A76u); } /* indirect call */
    }

loc_000D9A79: ;
    SET_LO8(eax, MEM8(esp + 0x1C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D9AA8; /* je: equal / zero */

    eax = MEM32(esi + 0x1C4);
    if ((((uint32_t)((uint32_t)(((uint32_t)(eax))) - (uint32_t)(((uint32_t)(0)))) >> 31) == 0)) goto loc_000D9AA8; /* jns: not sign (positive) */

    MEM32(esi + 0x1C0) = 0xFFFFFFFFu;
    SET_LO8(eax, MEM8(esi + 0x1C8));
    MEM8(esp + 0x20) = 0;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D9A10; /* je: equal / zero */

loc_000D9AA8: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp += 24; { avpe_verify_exit(0x000D99F0); return; } /* ret 20 */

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
/* 0x000D9370  sub_000D9370
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D9370(void)
{
    avpe_verify_enter(0x000D9370);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    edx = MEM32(esp + 4);
    eax = (uint32_t)((int32_t)eax * (int32_t)0x1C);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x10);
    ebx = eax + edx + 0x114;
    PUSH32(esp, edi);
    ecx = 7;
    edi = ebx;
    rep_movs<uint32_t>(); /* rep movsd */
    eax = MEM32(edx + 0x1CC);
    ecx = MEM32(ebx);
    edi = ebx + 4;
    if (eax == 0) goto loc_000D9495; /* je: equal / zero */

    edx = ZX16(MEM16(eax));
    if ((int32_t)ecx >= (int32_t)edx) goto loc_000D9495; /* jge: greater or equal (signed >=) */

    esi = MEM32(eax + ecx * 4 + 4);
    if (esi == 0) goto loc_000D9495; /* je: equal / zero */

    SET_LO16(eax, MEM16(esi));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_000D9495; /* je: equal / zero */

    if (((MEM16(esi + 2) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_000D9495; /* je: equal / zero */

    eax = ZX16(LO16(eax));
    eax--;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D93D9u); RECOMP_ICALL_SAFE(0x00014290u, _icall_esp); /* GetActionAnim__11GAnimatableFiPiP10CAnimTable */ /* manual call 0x00014290 */
    }

    if (edi == 0) goto loc_000D93F0; /* je: equal / zero */

    edx = ZX16(MEM16(esi));
    ecx = MEM32(edi);
    if ((int32_t)ecx >= (int32_t)edx) goto loc_000D93F0; /* jge: greater or equal (signed >=) */

    if ((int32_t)ecx < 0) goto loc_000D93EE; /* jl: less (signed <) */

    eax = ecx;
    goto loc_000D93F0;

loc_000D93EE: ;
    MEM32(edi) = eax;

loc_000D93F0: ;
    PUSH32(esp, ebp);
    ebp = MEM32(esi + eax * 4 + 4);
    if (ebp == 0) goto loc_000D9494; /* je: equal / zero */

    esi = MEM32(esp + 0x14);
    eax = MEM32(esi + 0x94);
    esi = esi + 0x70;
    if (eax != 0) goto loc_000D9419; /* jne: not equal / not zero */

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 4); PUSH32(esp, 0x000D9416u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D9413u); } /* indirect call */
    }

    MEM32(esi + 0x24) = eax;

loc_000D9419: ;
    ecx = MEM32(esi + 0x24);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    edi = ebx + 0x10;
    PUSH32(esp, edi);
    eax = ebx + 0x14;
    PUSH32(esp, eax);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 4); PUSH32(esp, 0x000D9437u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D9434u); } /* indirect call */
    }

    ecx = MEM32(esi + 0x24);
    if (ecx == 0) goto loc_000D944E; /* je: equal / zero */

    fp_push(MEMF(ebx + 8)); /* fld float */
    eax = MEM32(edi);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 0xC); PUSH32(esp, 0x000D944Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D944Bu); } /* indirect call */
    }

loc_000D944E: ;
    ecx = MEM32(esi + 0x24);
    if (ecx == 0) goto loc_000D9462; /* je: equal / zero */

    fp_push(MEMF(ebx + 0xC)); /* fld float */
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x000D9462u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D945Fu); } /* indirect call */
    }

loc_000D9462: ;
    eax = MEM32(esi + 4);
    if (eax != 0) goto loc_000D9494; /* jne: not equal / not zero */

    if (MEM32(esi) != 0) goto loc_000D9494; /* jne: not equal / not zero */

    eax = MEM32(0x304E64);
    MEM32(esi + 4) = eax;
    eax = MEM32(0x304E64);
    if (eax == 0) goto loc_000D9484; /* je: equal / zero */

    ecx = MEM32(esi + 4);
    MEM32(ecx) = esi;

loc_000D9484: ;
    MEM32(esi) = 0x304E60;
    MEM32(0x304E64) = esi;
    MEM32(esi + 0x44) = MEM32(esi + 0x44) | 1;

loc_000D9494: ;
    POP32(esp, ebp);

loc_000D9495: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x000D9370); return; } /* ret 8 */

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
/* 0x000D95F0  sub_000D95F0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D95F0(void)
{
    avpe_verify_enter(0x000D95F0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    eax = (uint32_t)((int32_t)eax * (int32_t)0x1C);
    eax = eax + ecx + 0x114;
    PUSH32(esp, esi);
    if (eax == 0) goto loc_000D9638; /* je: equal / zero */

    edx = MEM32(eax);
    if (edx != MEM32(edi)) goto loc_000D9638; /* jne: not equal / not zero */

    esi = ecx + 0x70;
    ecx = MEM32(esi + 0x24);
    if (ecx == 0) goto loc_000D9620; /* je: equal / zero */

    fp_push(MEMF(edi + 8)); /* fld float */
    eax = MEM32(eax + 0x10);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 0xC); PUSH32(esp, 0x000D9620u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D961Du); } /* indirect call */
    }

loc_000D9620: ;
    ecx = MEM32(esi + 0x24);
    if (ecx == 0) goto loc_000D9634; /* je: equal / zero */

    fp_push(MEMF(edi + 0xC)); /* fld float */
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x000D9634u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D9631u); } /* indirect call */
    }

loc_000D9634: ;
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000D95F0); return; } /* ret */

loc_000D9638: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000D95F0); return; } /* ret */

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

/* 0x000142B0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000142B0(void)
{
    avpe_verify_enter(0x000142B0);
    uint32_t self = reg(ECX);
    double f142B0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f142B0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v142CB = m32(self + 0x28);
    if (v142CB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x250B04;   /* GTaskGetResources vtable */
    mf(self + 0x70) = (float)((double)mf(self + 0x48) + (double)mf(0x2520B8));
    m32(self + 0x94) = self + 0x98;
    ret(self, 0);
    avpe_verify_exit(0x000142B0);
}

/* 0x000D8FE0  GAnimatable::~GAnimatable() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D8FE0(void)
{
    avpe_verify_enter(0x000D8FE0);
    uint32_t in_eax = reg(EAX);
    uint32_t rD9016 = 0;
    uint32_t rD901F = 0;
    uint32_t rD9035 = 0;
    uint32_t vD8FE4 = m32(in_eax + 0x110);
    m32(in_eax) = 0x242DD4;
    if (vD8FE4) {
        { GuestFrame pushed(12); gcall(m32(m32(vD8FE4) + 0x88), 4, {m32(in_eax + 0x10C)}, regs().set(ECX, vD8FE4)); }
        m32(in_eax + 0x10C) = 0;
        m32(in_eax + 0x110) = 0;
        { GuestFrame pushed(12); rD9016 = gcall(m32(m32(in_eax) + 0x50), 0, {}, regs().set(ECX, in_eax)); }
        { GuestFrame pushed(12); rD901F = gcall(m32(m32(in_eax) + 0x4C), 0, {}, regs().set(ECX, in_eax)); }
        m32(in_eax + 0x7C) = rD9016;
        m32(in_eax + 0x78) = rD901F;
        m32(in_eax + 0x88) = 0;
        m32(in_eax + 0x80) = 0;
    }
    { GuestFrame pushed(8); rD9035 = gcall_at(0x000D903A, 0x000D85F0, 0, {}, regs().set(ESI, in_eax)); }
    ret(rD9035, 0);
    avpe_verify_exit(0x000D8FE0);
}

/* 0x000D9240  GAnimatable::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000D9240(void)
{
    avpe_verify_enter(0x000D9240);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x234, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000D9268, 0x000D8450, 0, {}, regs().set(EAX, mem).set(EDI, mem));   /* GPhysical::GPhysical() */
        m32(mem) = 0x215DA4;   /* GAnimatable vtable */
        if (!g_ClassTableBuild()) {
            m32(mem + 0x1CC) = m32(mem + 0x1D0);
            m32(mem + 0x1C0) = 0xFFFFFFFF;
            m32(mem + 0x84) = mem + 0x224;
        }
        return mem;
    });
    avpe_probe_note_va(0x000D9240, r);
    ret(r, 12);
    avpe_verify_exit(0x000D9240);
}

/* 0x000D92C0  GAnimatable::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D92C0(void)
{
    avpe_verify_enter(0x000D92C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000D92C0);
}

/* 0x000D9300  GAnimatable::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000D9300[] = {
    {AVPE_STR(0x00216150, "pDefaultAnimTable"), 4, 33, 0x1D0, AVPE_STR(0x0024F7E0, "CAnimTable *")},
};
void sub_000D9300(void)
{
    avpe_verify_enter(0x000D9300);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000D930D, 0x000D86B0, 4, {pp});   /* SpecifyEditable__9GPhysicalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000D9300);
    ret(n, 4);
    avpe_verify_exit(0x000D9300);
}

/* 0x000D96F0  GAnimatable::AnimOverwrite(int, int) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D96F0(void)
{
    avpe_verify_enter(0x000D96F0);
    uint32_t self = reg(ECX);
    uint32_t rD96F2 = gcall_at(0x000D96F7, 0x000D9730, 0, {}, regs().set(ECX, self).set(EDX, self));
    ret(rD96F2, 8);
    avpe_verify_exit(0x000D96F0);
}

/* 0x000D9700  GAnimatable::AnimTriggered(int) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D9700(void)
{
    avpe_verify_enter(0x000D9700);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t rD970C = 0;
    uint32_t vD9711 = 0;
    uint32_t vD9702 = m32(self + 0x1C4);
    if ((int32_t)vD9702 < (int32_t)0) {
        rD970C = gcall_at(0x000D9711, 0x000D9730, 0, {}, regs().set(ECX, self).set(EDX, self));
        vD9711 = m8(self + 0x1C8);
        if (vD9711) {
            m8(self + 0x1C8) = 0;
        } else {
            result = (((uint32_t)rD970C & 0xFFFFFF00) | (uint8_t)0);
        }
        if (vD9711) {
            result = (((uint32_t)rD970C & 0xFFFFFF00) | (uint8_t)vD9711);
        }
    } else {
        result = vD9702;
    }
    ret(result, 4);
    avpe_verify_exit(0x000D9700);
}

/* 0x000D9730  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D9730(void)
{
    avpe_verify_enter(0x000D9730);
    uint32_t in_eax = reg(EAX);
    uint32_t in_edx = reg(EDX);
    uint32_t result = 0;
    uint32_t vD975A = 0;
    uint32_t vD9764 = 0;
    uint32_t vD9767 = 0;
    uint32_t vD9771 = 0;
    uint32_t vD9730 = m8(in_edx + 0x230);
    if (vD9730) {
        m32(in_edx + 0x224) = m32(0x206A88);
        m32(in_edx + 0x228) = m32(0x206A8C);
        m32(in_edx + 0x22C) = m32(0x206A90);
        vD975A = m32(in_edx + 0x94);
        if (vD975A) {
            vD9764 = m32(vD975A - 0x4);
            vD9767 = m32(vD9764 + 0x8);
            m32(vD9764 + 0x8) = 0;
            vD9771 = m32(vD9767);
            if (vD9771 > vD9764) {
                m32(vD9767) = vD9764;
            }
            m32(in_edx + 0x94) = 0;
        }
        m8(in_edx + 0x230) = 0;
    } else {
        result = (((uint32_t)in_eax & 0xFFFFFF00) | (uint8_t)0);
    }
    if (vD9730 && !vD975A) {
        result = 0;
    }
    if (vD9730 && vD975A) {
        result = vD9764;
    }
    ret(result, 0);
    avpe_verify_exit(0x000D9730);
}

/* 0x000D9860  GAnimatable::OnReceiveMessage(CMessage *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D9860(void)
{
    avpe_verify_enter(0x000D9860);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t rD9878 = 0;
    uint32_t vD9864 = m32(a0);
    if (vD9864 == 0x19) {
        m8(self + 0x230) = 1;
    } else {
        rD9878 = gcall(0x000D8060, 4, {a0}, regs().set(ECX, self));   /* GPosRot::OnReceiveMessage(CMessage *) */
        result = rD9878;
    }
    if (vD9864 == 0x19) {
        result = (((uint32_t)a0 & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x000D9860);
}

/* 0x000D9AB0  GAnimatable::KillAnimation(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D9AB0(void)
{
    avpe_verify_enter(0x000D9AB0);
    uint32_t in_esi = reg(ESI);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t vD9ADD = 0;
    uint32_t vD9AE7 = 0;
    uint32_t vD9AEA = 0;
    uint32_t vD9AF0 = 0;
    uint32_t rD9ABD = gcall(m32(m32(in_esi) + 0xC4), 8, {m32(in_esi + 0x1C0), 0xFFFFFFFF}, regs().set(ECX, in_esi));
    m32(in_esi + 0x1C0) = 0xFFFFFFFF;
    m32(in_esi + 0x1C4) = 0;
    if ((uint8_t)a0 != 0) {
        vD9ADD = m32(in_esi + 0x94);
        if (vD9ADD) {
            vD9AE7 = m32(vD9ADD - 0x4);
            vD9AEA = m32(vD9AE7 + 0x8);
            m32(vD9AE7 + 0x8) = 0;
            vD9AF0 = m32(vD9AEA);
            if (vD9AF0 > vD9AE7) {
                m32(vD9AEA) = vD9AE7;
            }
            m32(in_esi + 0x94) = 0;
        } else {
            result = 0;
        }
        if (vD9ADD) {
            result = vD9AE7;
        }
    } else {
        result = (((uint32_t)rD9ABD & 0xFFFFFF00) | (uint8_t)((uint8_t)a0));
    }
    ret(result, 4);
    avpe_verify_exit(0x000D9AB0);
}

/* 0x0016E5A0  static initialiser: GAnimatable class id = GObject::AddClassId("GAnimatable", Create, 0x8000, ...) */
void sub_0016E5A0(void)
{
    avpe_verify_enter(0x0016E5A0);
    m32(0x00304F18) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00216164, "GAnimatable"), 0x000D9240, 0x8000, 0x002C9E6C});
    ret_void(0);
    avpe_verify_exit(0x0016E5A0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* a virtual call that pushes the original call instruction's return address */
static inline uint32_t vcallr(uint32_t ret, uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args, Regs r = Regs())
{
    return gcall_at(ret, m32(m32(obj) + 4 * slot), pops, args, r.set(ECX, obj));
}
/* The callees are called without loading ebp (as the lifted caller does: ebp is no input of
 * any of them), so the words they push for ebp are the caller's, as in the all-lifted build the
 * replay gates compare with. M10 (frame 1018) hid this: GPredator::AnimOverwrite's pushed ebp is
 * copied by 0x119920 as path junk. The dead-stack differential (VERIFY_DEADSTACK=0x400
 * tools/verify.py) found two real bugs on the way (0x12EEA0 pushes, 0x3A810's caller). 0x000D98F0  GAnimatable::ApplyAnim(int id, CAnimation *anim, float t, bool flag)
 * (eax: id, ecx: the object; ret 12). Unless the object is locked (byte +0x1C8),
 * slot 49 swaps its current id (+0x1C0) for the new one. With an animation: the
 * blend at +0x70+0x24 (made by the animation's slot 1 when missing, given the
 * state's +0x14 by its slot 11) is released first (slot 6 on +0x1C4, zeroed),
 * then started (slot 0: state, animation, 1.0, +0x1C4, flag), told the time
 * (slot 5), and given the object's +0x18 (slot 12). A state not yet in the
 * active list (+4 and +0 both clear) is linked at its head (0x304E60 /
 * 0x304E64) and gets bit 0 of +0x44. Returns 1 then, else al = 0. */
void sub_000D98F0(void)
{
    avpe_verify_enter(0x000D98F0);
    const uint32_t id = reg(EAX), self = reg(ECX);
    const uint32_t anim = arg(0), t = arg(1), flag = arg(2) & 0xFF;
    const uint32_t ebp0 = g_ebp;                         /* gcall leaves the ebp it was given: pop ebp restores the caller's */
    uint32_t eax = id & ~0xFFu;                          /* the locked path: al = 0 */
    {
        GuestPush p{g_ebp, g_esi, g_edi};
        if (m8(self + 0x1C8) == 0) {
            eax = vcallr(0x000D991B, self, 0xC4 / 4, 8, {m32(self + 0x1C0), id},
                        regs().set(EAX, m32(self)).set(ESI, id).set(EDI, self));
            m32(self + 0x1C0) = id;
            if (anim == 0) {
                eax &= ~0xFFu;
            } else {
                const uint32_t ebx = self + 0x1C4, st = self + 0x70;
                {
                GuestPush q{g_ebx};
                m32(ebx) = 0;
                uint32_t c = m32(st + 0x24);
                if (c)
                    vcallr(0x000D9946, c, 0x18 / 4, 4, {ebx}, regs().set(EAX, eax).set(EDX, m32(c)).set(ESI, st).set(EDI, self).set(EBX, ebx));
                if (m32(st + 0x24) == 0) {
                    const uint32_t n = vcallr(0x000D9955, anim, 1, 0, {}, regs().set(EAX, m32(anim)).set(ESI, st).set(EDI, self).set(EBX, ebx));
                    const uint32_t k = m32(st + 0x14);
                    m32(st + 0x24) = n;
                    vcallr(0x000D9963, n, 0x2C / 4, 4, {k}, regs().set(EAX, n).set(EDX, m32(n)).set(ESI, st).set(EDI, self).set(EBX, ebx));
                }
                c = m32(st + 0x24);
                vcallr(0x000D9978, c, 0, 20, {st, anim, 0x3F800000u, ebx, flag},
                      regs().set(EAX, flag).set(EDX, m32(c)).set(ESI, st).set(EDI, self).set(EBX, ebx));
                }
            }
            if (anim != 0) {
                const uint32_t st = self + 0x70;
                uint32_t c = m32(st + 0x24);
                if (c)
                    vcallr(0x000D998B, c, 0x14 / 4, 8, {st, t}, regs().set(EAX, t).set(EDX, m32(c)).set(ESI, st).set(EDI, self));
                c = m32(st + 0x24);
                const uint32_t d = m32(self + 0x18);
                if (c)
                    vcallr(0x000D999B, c, 0x30 / 4, 4, {d}, regs().set(EDX, m32(c)).set(ESI, st).set(EDI, d));
                eax = 1;
                g_ecx = m32(st + 4);
                if (m32(st + 4) == 0 && m32(st) == 0) {
                    g_ecx = m32(0x00304E64);
                    m32(st + 4) = g_ecx;
                    g_ecx = m32(0x00304E64);
                    if (g_ecx) { g_edx = m32(st + 4); m32(g_edx) = st; }
                    m32(st) = 0x00304E60;
                    m32(0x00304E64) = st;
                    g_ecx = m32(st + 0x44) | 1;
                    m32(st + 0x44) = g_ecx;
                }
            }
        }
    }
    g_ebp = ebp0;
    ret(eax, 12);
    avpe_verify_exit(0x000D98F0);
}
} // extern "C"
