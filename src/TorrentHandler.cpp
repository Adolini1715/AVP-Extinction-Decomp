/* AVPE-INDEX BEGIN
 * TorrentHandler.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 2, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00081850  GTorrentHandler::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000818A0  sub_000818A0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000818F0  GTorrentHandler::~GTorrentHandler()                      [verified] [in: ecx; pops 4]
 *   0x00081930  GTorrentHandler::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00081950  sub_00081950                                             [lifted]  [in: eax,ebx,ecx; pops 0]
 *   0x00081AA0  GTorrentHandler::Process()                               [lifted]  [in: ecx; pops 0]
 *   0x00166170  sub_00166170                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* 0x00081950  (ebx: a torrent handler, eax: the message, ecx: its source)
 * set-up: source and target (+0xC) kept, the message copied (+0x3C, 0x54
 * bytes); the firing weapon (the message's +0x14 object's +0x310) decides
 * whether the hit is a critical one (+0x90: its +0x108 above the target's
 * +0x908 unless its +0x118 is not above +0x910; counted in the target's
 * +0x62C); the charge (+0x320 less the weapon's +0x168, over +0x330) picks
 * a strength of 1, 0.66 or 0.33 that scales the damage (+0x94, between
 * +0x178 and +0x17C), the duration (+0x98) and +0x9C; the handler ends at
 * now + the duration (+0xA0). */
void sub_00081950(void)
{
    avpe_verify_enter(0x00081950);
    const uint32_t self = reg(EBX), msg = reg(EAX);
    uint32_t eax;
    {
        GuestFrame f(8);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 8 - x; };
        const uint32_t src = m32(reg(ECX) + 0x18);
        const uint32_t tgt = m32(self + 0xC);
        m32(self + 0x34) = src;
        GuestPush s{g_esi, g_edi};
        m32(self + 0x38) = tgt;
        for (uint32_t i = 0; i < 0x54; i += 4)
            m32(self + 0x3C + i) = m32(msg + i);
        const uint32_t h = m32(msg + 0x14);
        m32(E(0x8)) = h;
        const uint32_t o1 = GObject_FromHandle(h), o2 = GObject_FromHandle(h);
        const uint32_t w = o1 ? m32(o1 + 0x310) : 0;
        uint8_t crit = (int32_t)m32(w + 0x108) > (int32_t)m32(tgt + 0x908);
        m8(self + 0x90) = crit;
        if (crit && !((int32_t)m32(w + 0x118) > (int32_t)m32(tgt + 0x910)))
            m8(self + 0x90) = 0;
        if (m8(self + 0x90))
            m32(tgt + 0x62C) += 1;
        const uint32_t w2 = m32(o2 + 0x310);
        const double t = ((double)mf(o2 + 0x320) - mf(w2 + 0x168)) / mf(o2 + 0x330);
        double k;
        if (!(t < mf(0x00206C9C)) && t == t)
            k = mf(0x00251F00);
        else if (!(t < mf(0x00206C98)) && t == t)
            k = mf(0x00206C9C);
        else
            k = mf(0x00206C98);
        const int32_t a = (int32_t)m32(w + 0x178), d = (int32_t)m32(w + 0x17C) - a;
        m32(E(0x8)) = (uint32_t)d;
        m32(E(0x4)) = (uint32_t)a;
        fpush(k);
        fpush((double)d * k + (double)a);
        eax = gcall_at(0x00081A47, 0x0014EFA4, 0, {}, regs().set(EAX, (uint32_t)a).set(ECX, (uint32_t)d).set(EDX, w2).set(ESI, w).set(EDI, self + 0x90));
        k = fpop();
        m32(self + 0x94) = eax;
        mf(self + 0x98) = (float)(((double)mf(w + 0x184) - mf(w + 0x180)) * k + mf(w + 0x180));
        mf(self + 0x9C) = (float)(((double)mf(w + 0x18C) - mf(w + 0x188)) * k + mf(w + 0x188));
        mf(self + 0xA0) = (float)((double)mf(0x002F689C) + mf(self + 0x98));
        g_ecx = (uint32_t)d;
        g_edx = w2;
    }
    ret(eax, 0);
    avpe_verify_exit(0x00081950);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
#include <cmath>
extern "C" {
/* 0x00081AA0  GTorrentHandler::Process (ecx; al 0): the handler lives
 * while hits remain (+0x94) and its source (+0x34) exists and still fires
 * (+0xDC or +0x260); each tick time (+0xA0, every +0x98) it re-rates the
 * critical flag (+0x90, the weapon 0x32150 against the target +0x38, kept
 * in the target's count +0x62C), aims the source at the target's centre
 * (the yaw / pitch deltas from its rotation, 0x17DA0) and, if the source
 * can still turn that far (0x3CAB0, limit +0x9C), applies the hit (0x42ED0
 * or the critical 0x42FB0), starts the torrent on an idle target
 * (StartTorrent, 0x3FC70) and ends it (DoHitTermination) for a held target
 * or one whose +0xFC is below 1. Otherwise it destroys itself. */
void sub_00081AA0(void)
{
    avpe_verify_enter(0x00081AA0);
    const uint32_t self = reg(ECX);
    const uint32_t keep = g_ebp;
    uint32_t eax;
    bool kill = false;
    {
        GuestFrame f(0x38);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x38 - x; };
        GuestPush s{g_ebx, g_ebp};
        g_ebp = self;
        GuestPush s2{g_esi, g_edi};
        const Regs R = regs().set(EBP, self);
        eax = m32(self + 0x94);
        uint32_t t = 0;
        if ((int32_t)eax > 0) {
            const uint32_t h = m32(self + 0x34);
            t = GObject_FromHandle(h);
            m32(E(0x38)) = h;
            m32(E(0x28)) = t;
        }
        if (!t) {
            kill = true;
        } else {
            eax = m32(t + 0xDC);
            if (!eax)
                eax = m32(t + 0x260);
            if (!eax) {
                kill = true;
            } else {
                const Regs Rt = Regs(R).set(EBX, t);
                eax = hand::Sw(eax, mf(0x002F689C), mf(self + 0xA0));
                if (!(mf(0x002F689C) < mf(self + 0xA0))) {
                    const uint32_t src = GObject_FromHandle(m32(self + 0x50));
                    m32(E(0x38)) = m32(self + 0x50);
                    m32(E(0x38)) = src;
                    const uint32_t w = gcall_at(0x00081B2E, 0x00032150, 0, {}, Regs(Rt).set(ECX, self + 0x3C));
                    const uint32_t tg = m32(self + 0x38);
                    m32(E(0x2C)) = w;
                    bool crit = (int32_t)m32(w + 0x108) > (int32_t)m32(tg + 0x908);
                    if (crit && !((int32_t)m32(w + 0x118) > (int32_t)m32(tg + 0x910)))
                        crit = false;
                    if (crit && !m8(self + 0x90))
                        m32(tg + 0x62C) += 1;
                    else if (!crit && m8(self + 0x90))
                        m32(tg + 0x62C) -= 1;
                    m8(self + 0x90) = crit;
                    gcall(0x000D89E0, 0, {}, Regs(Rt).set(ESI, t).set(EDI, E(0x18)));
                    gcall(0x000D89E0, 0, {}, Regs(Rt).set(ESI, m32(self + 0x38)).set(EDI, E(0xC)));
                    gcall_at(0x00081BA1, 0x00027420, 0, {}, Regs(Rt).set(EAX, E(0x24)).set(ECX, E(0x18)).set(EDX, E(0xC)).set(ESI, m32(self + 0x38)).set(EDI, E(0xC)));
                    const double dx = mf(E(0x24)), dy = mf(E(0x20)), dz = mf(E(0x1C));
                    const double a1 = (double)x87_fpatan(dx, -dy);
                    mf(E(0x30)) = (float)a1;
                    const double hz = std::sqrt((double)mf(E(0x24)) * mf(E(0x24)) + (double)mf(E(0x20)) * mf(E(0x20)));
                    m32(E(0x20)) = 0;
                    const double a2 = (double)x87_fpatan(dz, hz);
                    mf(E(0x34)) = (float)a2;
                    mf(E(0x24)) = (float)a2;
                    mf(E(0x1C)) = (float)a1;
                    const Regs Rx = Regs(Rt).set(ESI, m32(self + 0x38)).set(EDI, E(0xC));
                    const uint32_t rot = vcall(t, 20, 0, {}, Regs(Rx).set(EDX, m32(t)));
                    const Regs Rr = Regs(Rt).set(ESI, rot).set(EDI, E(0xC));
                    gcall(0x00017DA0, 8, {m32(rot), m32(E(0x34))}, Regs(Rr).set(EAX, m32(E(0x34))).set(ECX, m32(rot)));
                    const float r1 = (float)fpop();
                    {
                        GuestPush p1{hand::Fb(r1)};
                        gcall(0x00017DA0, 8, {m32(rot + 8), m32(E(0x30))}, Regs(Rr).set(EAX, m32(rot + 8)).set(EDX, m32(E(0x30))));
                        const float r2 = (float)fpop();
                        g_esp += 4;
                        eax = gcall_at(0x00081C1D, 0x0003CAB0, 12, {m32(self + 0x9C), hand::Fb(r2), hand::Fb(r1)}, Regs(Rr).set(ECX, t));
                    }
                    if (!(uint8_t)eax) {
                        kill = true;
                    } else {
                        const uint32_t tg2 = m32(self + 0x38);
                        if ((int32_t)m32(m32(E(0x2C)) + 0x118) > (int32_t)m32(tg2 + 0x910))
                            gcall_at(0x00081C85, 0x00042FB0, 8, {src, E(0x18)}, Regs(Rr).set(EAX, tg2).set(EBX, E(0x24)).set(ECX, src).set(EDX, E(0x18)));
                        else
                            gcall_at(0x00081C70, 0x00042ED0, 4, {E(0x18)}, Regs(Rr).set(EAX, tg2).set(ECX, E(0x18)).set(EDI, src));
                        const uint32_t tg3 = m32(self + 0x38);
                        eax = vcall(tg3, 55, 0, {}, Regs(Rt).set(EDX, m32(tg3)).set(ESI, rot));
                        bool term;
                        if ((uint8_t)eax) {
                            term = m8(m32(self + 0x38) + 0x26A) != 0;
                        } else {
                            gcall_at(0x00081CB5, 0x0003FAF0, 4, {t}, Regs(Rt).set(EAX, self + 0x3C).set(ECX, m32(self + 0x38)).set(ESI, self + 0x3C));
                            gcall_at(0x00081CC0, 0x0003FC70, 4, {self + 0x3C}, Regs(Rt).set(ESI, m32(self + 0x38)).set(EDI, t));
                            term = mf(m32(self + 0x38) + 0xFC) < mf(0x00251F00);
                        }
                        if (term)
                            gcall_at(0x00081CEC, 0x00040810, 12, {t, self + 0x3C, 0}, Regs(Rt).set(EAX, m32(self + 0x38)));
                        eax = m32(self + 0x94) - 1;
                        m32(self + 0x94) = eax;
                        mf(self + 0xA0) = (float)((double)mf(0x002F689C) + mf(self + 0x98));
                    }
                }
            }
        }
        if (kill)
            eax = vcall(self, 2, 0, {}, Regs(R).set(EAX, m32(self)).set(EDX, m32(self)));
    }
    g_ebp = keep;
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x00081AA0);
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

/* 0x00081850  GTorrentHandler::Create (generated: tools/classgen.py) */
void sub_00081850(void)
{
    avpe_verify_enter(0x00081850);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xA4, classgen::CallConstructor{0x000818A0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00081850, r);
    ret(r, 12);
    avpe_verify_exit(0x00081850);
}

/* 0x000818A0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000818A0(void)
{
    avpe_verify_enter(0x000818A0);
    uint32_t self = reg(ECX);
    double f818A0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f818A0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v818BB = m32(self + 0x28);
    if (v818BB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x235784;   /* GTorrentHandler vtable */
    m32(self + 0x3C) = 0x43;
    m8(self + 0x44) = 6;
    m32(self + 0x40) = 0;
    ret(self, 0);
    avpe_verify_exit(0x000818A0);
}

/* 0x000818F0  GTorrentHandler::~GTorrentHandler() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000818F0(void)
{
    avpe_verify_enter(0x000818F0);
    uint32_t self = reg(ECX);
    uint32_t v8190B = 0;
    m32(self) = 0x235784;   /* GTorrentHandler vtable */
    if (!g_ClassTableBuild()) {
        m32(m32(self + 0x38) + 0x628)--;
        v8190B = m8(self + 0x90);
        if (v8190B) {
            m32(m32(self + 0x38) + 0x62C)--;
        }
    }
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x000818F0);
}

/* 0x00081930  GTorrentHandler::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00081930(void)
{
    avpe_verify_enter(0x00081930);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305CF8}, 0x00014250), 4);
    avpe_verify_exit(0x00081930);
}

/* 0x00166170  static initialiser: GTorrentHandler class id = GObject::AddClassId("GTorrentHandler", Create, 0x4808000, ...) */
void sub_00166170(void)
{
    avpe_verify_enter(0x00166170);
    m32(0x00305CF8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00249F9C, "GTorrentHandler"), 0x00081850, 0x4808000, 0x00288B18});
    ret_void(0);
    avpe_verify_exit(0x00166170);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
