/* AVPE-INDEX BEGIN
 * EmitterField.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, filled-xbox 2, sinit-class 1
 * 10 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F1B40  GEmitterField::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x000F1B90  sub_000F1B90                                             [verified] [pops 0]
 *   0x000F1BA0  GEmitterField::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x001099A0  GEmitterField::~GEmitterField()                          [verified] [in: ecx; pops 4]
 *   0x001099B0  sub_001099B0                                             [lifted]  [in: ecx; pops 0]
 *   0x00109A40  GEmitterField::Process()                                 [lifted]  [in: ecx; pops 0]
 *   0x00109BC0  GEmitterField::EmitBatch(int)                            [lifted]  [in: eax,esi; pops 0]
 *   0x00109F00  GEmitterField::Populate()                                [lifted]  [in: ecx; pops 0]
 *   0x0010A120  GEmitterField::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x0016F470  sub_0016F470                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include <cmath>
#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
namespace {
/* The compiler's float rounding: (x - 0.49999997 + 1.5 * 2^23) stored as a
 * float, its bits less 0x4B400000 (the floor for halves). */
int32_t EfRound(double x)
{
    const float t = (float)(x - (double)mf(0x00251F4C) + mf(0x00206DAC));
    return (int32_t)(hand::Fb(t) + 0xB4C00000u);
}
} // namespace
extern "C" {
/* 0x00109A40  GEmitterField::Process (ecx): after GDebrisField::Process
 * (true ends it), an emitter (+0x108) that has stopped (+0x88 0) is
 * destroyed once its particles are gone (+0xD0). A running one accumulates
 * the particles due this frame: rate +0x118 times dt times the wind speed
 * (0x2F67E4 +0x34 / +0x38; 1 when +0x120 is set), the fraction kept in
 * +0x148; the batch is emitted (EmitBatch) unless the fog of war (with
 * +0x14C > 0) hides the spot: unexplored (< 0) or, for +0x14C > 1, last
 * seen before now. */
void sub_00109A40(void)
{
    avpe_verify_enter(0x00109A40);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_ecx, g_esi};
        const uint32_t L = g_esp + 4;
        const Regs R = regs().set(ESI, self);
        eax = gcall_at(0x00109A49, 0x00105D00, 0, {}, Regs(R).set(ECX, self));
        if ((uint8_t)eax) {
            eax = (eax & ~0xFFu) | 1;
        } else if (const uint32_t c = m32(self + 0x108)) {
            if (!m32(self + 0x88)) {
                eax = m32(c + 0xD0);
                if ((int32_t)eax <= 0) {
                    eax = vcall(c, 2, 0, {}, Regs(R).set(EAX, m32(c)));
                    m32(self + 0x108) = 0;
                }
                eax &= ~0xFFu;
            } else {
                const uint32_t wind = m32(0x002F67E4);
                double a = mf(0x00251EF8), b = mf(0x00251EF8);
                m32(self + 0x144) = m32(0x002F689C);
                m32(L) = m32(0x002F68A0);
                if (wind) {
                    a = mf(wind + 0x34);
                    b = mf(wind + 0x38);
                }
                double v = std::sqrt(b * b + a * a);
                if (m32(self + 0x120))
                    v = mf(0x00251F00);
                v = v * mf(self + 0x118) * mf(L);
                GuestPush s2{g_edi};
                const int32_t n1 = EfRound(v);
                m32(L) = (uint32_t)n1;
                const double w = v - (double)n1 + mf(self + 0x148);
                const int32_t n2 = EfRound(w);
                const int32_t n = n1 + n2;
                m32(L) = (uint32_t)n2;
                mf(self + 0x148) = (float)(w - (double)n2);
                eax = (uint32_t)n2;
                if (n) {
                    int32_t cnt = n;
                    eax = hand::Sw(eax, mf(self + 0x14C), mf(0x00251EF8));
                    const uint32_t fm = m32(0x002F67F8);
                    if (mf(self + 0x14C) > mf(0x00251EF8) && fm) {
                        gcall_at(0x00109B6D, 0x000EBF30, 0, {}, Regs(R).set(EAX, fm).set(EDX, self + 0x40).set(EDI, (uint32_t)n));
                        const double fog = fpop();
                        eax = hand::Sw(g_eax, fog, mf(0x00251EF8), 1);
                        if (fog < mf(0x00251EF8)) {
                            cnt = 0;
                        } else {
                            eax = hand::Sw(eax, mf(self + 0x14C), mf(0x00251F00), 1);
                            if (mf(self + 0x14C) > mf(0x00251F00)) {
                                eax = hand::Sw(eax, fog, mf(0x002F689C));
                                if (fog < mf(0x002F689C))
                                    cnt = 0;
                            }
                        }
                    }
                    eax = gcall(0x00109BC0, 0, {}, Regs(R).set(EAX, (uint32_t)cnt).set(EDI, (uint32_t)cnt));
                }
                eax &= ~0xFFu;
            }
        } else {
            eax &= ~0xFFu;
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x00109A40);
}
} // extern "C"

extern "C" {
/* 0x00109F00  GEmitterField::Populate (ecx): makes the emitter (+0x108,
 * class +0x104, GObject::Create) if needed, sets it up (+0x7C 9; its
 * spawner +0x84: -1 / -1, 100 / 100, 0 / 0; slot 34) and runs it forward
 * over the time since the field's last update (+0x144, at most +0x138) in
 * quarter-second steps: each step emits its share of particles (as
 * Process, fog of war included) and advances the emitter (slot 10). */
void sub_00109F00(void)
{
    avpe_verify_enter(0x00109F00);
    const uint32_t self = reg(ECX);
    {
        GuestFrame f(0x14);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x14 - x; };
        GuestPush s{g_esi};
        const Regs R = regs().set(ESI, self);
        if (!m32(self + 0x108))
            m32(self + 0x108) = gcall_at(0x00109F1D, 0x0001E470, 8, {m32(self + 0x104), self}, Regs(R).set(EAX, m32(self + 0x104)));
        const uint32_t e = m32(self + 0x108);
        if (e) {
            m32(e + 0x7C) = 9;
            if (const uint32_t p = m32(m32(self + 0x108) + 0x84)) {
                m32(p + 0x54) = 0xBF800000;
                m32(p + 0x58) = 0xBF800000;
                m32(p + 0x3C) = 0x42C80000;
                m32(p + 0x40) = 0x42C80000;
                m32(p + 0x48) = 0;
                m32(p + 0x4C) = 0;
                const uint32_t ee = m32(self + 0x108);
                vcall(ee, 34, 0, {}, Regs(R).set(EAX, p).set(EDX, m32(ee)));
            }
            const double span = (double)mf(0x002F689C) - mf(self + 0x144);
            mf(E(0x14)) = (float)span;
            if (span > mf(self + 0x138))
                m32(E(0x14)) = m32(self + 0x138);
            const uint32_t wind = m32(0x002F67E4);
            double a = mf(0x00251EF8), b = mf(0x00251EF8);
            if (wind) {
                a = mf(wind + 0x34);
                b = mf(wind + 0x38);
            }
            mf(E(0x10)) = (float)std::sqrt(b * b + a * a);
            if (m32(self + 0x120))
                m32(E(0x10)) = 0x3F800000;
            if (!(mf(E(0x14)) == mf(0x00251EF8))) {
                GuestPush s2{g_edi};
                do {
                    const double q = mf(0x00251FD8);
                    const double step = (q > mf(E(0x14))) ? (double)mf(E(0x14)) : q;
                    const uint32_t em = m32(self + 0x108);
                    mf(E(0x14)) = (float)((double)mf(E(0x14)) - step);
                    mf(em + 0x80) = (float)step;
                    const double v = step * mf(E(0x10)) * mf(self + 0x118);
                    const int32_t n1 = EfRound(v);
                    m32(E(0xC)) = hand::Fb((float)(v - (double)mf(0x00251F4C) + mf(0x00206DAC)));
                    m32(E(0x8)) = (uint32_t)n1;
                    const double w = v - (double)n1 + mf(self + 0x148);
                    const int32_t n2 = EfRound(w);
                    m32(E(0x4)) = hand::Fb((float)(w - (double)mf(0x00251F4C) + mf(0x00206DAC)));
                    m32(E(0x8)) = (uint32_t)n2;
                    mf(self + 0x148) = (float)(w - (double)n2);
                    int32_t cnt = n1 + n2;
                    if (cnt) {
                        const uint32_t fm = m32(0x002F67F8);
                        if (mf(self + 0x14C) > mf(0x00251EF8) && fm) {
                            gcall_at(0x0010A0BC, 0x000EBF30, 0, {}, Regs(R).set(EAX, fm).set(EDX, self + 0x40).set(EDI, (uint32_t)cnt));
                            const double fog = fpop();
                            if (fog < mf(0x00251EF8))
                                cnt = 0;
                            else if (mf(self + 0x14C) > mf(0x00251F00) && fog < mf(0x002F689C))
                                cnt = 0;
                        }
                        gcall_at(0x0010A0D4, 0x00109BC0, 0, {}, Regs(R).set(EAX, (uint32_t)cnt).set(EDI, (uint32_t)cnt));
                    }
                    const uint32_t e2 = m32(self + 0x108);
                    vcall(e2, 10, 0, {}, Regs(R).set(EDX, m32(e2)).set(EDI, (uint32_t)cnt));
                } while (!(mf(E(0x14)) == mf(0x00251EF8)));
            }
        }
    }
    ret_void(0);
    avpe_verify_exit(0x00109F00);
}
} // extern "C"
extern "C" {
/* 0x00109BC0  GEmitterField::EmitBatch(int) (eax: count, esi: the field):
 * each particle gets a random spot in the field's box (+0x74 x +0x78
 * around +0x40 / +0x44; for an elliptic field (+0x80) the point is drawn
 * in the unit disc scaled by +0x13C / +0x140 and retried outside it), a
 * random height between +0x10C and +0x110 (above the ground unless
 * +0x124), clamped or skipped by the ceiling (+0x128, mode +0x12C) and
 * floor (+0x130, mode +0x134), raised by +0x114, and is emitted by the
 * emitter (+0x108) with an identity orientation (0xF4210). The random
 * numbers come from the table generator at 0x2CC280 / 0x2CC284. (Aligned
 * frame: push ebp; and esp, -16; sub esp, 0x58.) */
void sub_00109BC0(void)
{
    avpe_verify_enter(0x00109BC0);
    const uint32_t self = reg(ESI);
    const int32_t n = (int32_t)reg(EAX);
    const uint32_t saved = g_esp, keepEbp = g_ebp;
    m32(g_esp - 4) = g_ebp;
    g_ebp = g_esp - 4;
    g_esp = ((g_esp - 4) & ~0xFu) - 0x58;
    const uint32_t A = g_esp;
    auto E = [A](uint32_t x) { return A + 0x5C - x; };
    {
        GuestPush s{g_ebx, g_edi};
        if (n > 0) {
            uint32_t rb = m32(0x002CC284), rd = m32(0x002CC280);
            m32(E(0x5C)) = (uint32_t)n;
            const double k = mf(0x00251FC0), half = mf(0x00251F38);
            auto rnd = [&](uint32_t slot) {
                rb += 0x30003;
                rd += m32(0x0026AFA0 + 4 * ((rb >> 8) & 0xFF)) + m32(0x0026AFA0 + 4 * (rb & 0xFF));
                m32(0x002CC284) = rb;
                m32(0x002CC280) = rd;
                const uint32_t v = rd & 0xFFFFFF;
                m32(slot) = v;
                return (double)v * k;
            };
            do {
                m32(E(0x48)) = 0;
                double x;
                for (;;) {
                    const double w = mf(self + 0x74);
                    x = w * rnd(E(0x58)) - w * half;
                    const double h = mf(self + 0x78);
                    mf(E(0x4C)) = (float)(rnd(E(0x58)) * h - h * half);
                    if (!m32(self + 0x80))
                        break;
                    x *= mf(self + 0x13C);
                    const double y = (double)mf(E(0x4C)) * mf(self + 0x140);
                    mf(E(0x4C)) = (float)y;
                    const double d = y * mf(E(0x4C)) + x * x;
                    if (!(d > mf(0x00251F00))) {
                        x *= mf(self + 0x74);
                        mf(E(0x4C)) = (float)((double)mf(E(0x4C)) * mf(self + 0x78));
                        break;
                    }
                }
                const double r3 = rnd(E(0x58));
                mf(E(0x58)) = (float)r3;
                mf(E(0x50)) = (float)(x + mf(self + 0x40));
                mf(E(0x4C)) = (float)((double)mf(E(0x4C)) + mf(self + 0x44));
                const double r4 = rnd(E(0x54));
                double z = (r4 + mf(E(0x58))) * mf(0x00251FF4) * mf(0x00251F20) * ((double)mf(self + 0x110) - mf(self + 0x10C)) + mf(self + 0x10C);
                mf(E(0x48)) = (float)z;
                if (!m32(self + 0x124)) {
                    const uint32_t world = m32(0x002F6880);
                    gcall_at(0x00109DDD, 0x000DB250, 16, {world, m32(E(0x50)), m32(E(0x4C)), m32(E(0x48))},
                          regs().set(EAX, world).set(ECX, g_esp - 12).set(EDX, m32(E(0x48))).set(EBX, rb).set(EDI, rd).set(ESI, self));
                    z = fpop() + mf(E(0x48));
                }
                bool skip = false;
                const int32_t c1 = (int32_t)m32(self + 0x12C);
                if (c1 > 0 && z > mf(self + 0x128)) {
                    if (c1 == 1)
                        skip = true;
                    else if (c1 == 2)
                        z = mf(self + 0x128);
                }
                const int32_t c2 = (int32_t)m32(self + 0x134);
                if (!skip && c2 > 0 && z < mf(self + 0x130)) {
                    if (c2 == 1)
                        skip = true;
                    else if (c2 == 2)
                        z = mf(self + 0x130);
                }
                if (!skip) {
                    mf(E(0xC)) = (float)(z + mf(self + 0x114));
                    m32(E(0x14)) = m32(E(0x50));
                    static const uint32_t ident[12] = {0x3F800000, 0, 0, 0, 0, 0x3F800000, 0, 0, 0, 0, 0x3F800000, 0};
                    for (int i = 0; i < 12; i++)
                        m32(E(0x44) - 0 + 4 * i) = ident[i];
                    m32(E(0x8)) = 0x3F800000;
                    m32(E(0x10)) = m32(E(0x4C));
                    gcall_at(0x00109EDB, 0x000F4210, 20, {m32(self + 0x108), 1, E(0x44), 0x3F800000, 0},
                          regs().set(EAX, E(0x44)).set(ECX, m32(self + 0x108)).set(EDX, m32(E(0x4C))).set(EBX, rb).set(EDI, E(0x44)).set(ESI, self));
                    rb = m32(0x002CC284);
                    rd = m32(0x002CC280);
                }
                m32(E(0x5C)) -= 1;
            } while (m32(E(0x5C)));
        }
    }
    g_esp = saved;
    g_ebp = keepEbp;
    ret_void(0);
    avpe_verify_exit(0x00109BC0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x001099B0  (ecx) destructor body: outside the editor clears the
 * target (+0x108) and unlinks an active field (+0x150 or +0x154) from the
 * field list (0x2F67E8; next +0x158, prev +0x15C); then the base part (a
 * tail jump). */
void sub_001099B0(void)
{
    avpe_verify_enter(0x001099B0);
    const uint32_t self = reg(ECX);
    g_edx = 0;
    m32(self) = 0x00211514;
    g_eax = m32(0x0026B410);
    if (!g_eax) {
        m32(self + 0x108) = 0;
        if (m32(self + 0x150) || m32(self + 0x154)) {
            GuestPush s{g_esi};
            g_eax = m32(self + 0x158);
            if (g_eax)
                m32(g_eax + 0x15C) = m32(self + 0x15C);
            g_eax = m32(self + 0x15C);
            if (!g_eax) {
                g_eax = m32(self + 0x158);
                m32(0x002F67E8) = g_eax;
            } else {
                m32(g_eax + 0x158) = m32(self + 0x158);
            }
            m32(self + 0x15C) = 0;
            m32(self + 0x158) = 0;
        }
    }
    g_ecx = self;
    hand::Tail(0x00105A70);
    avpe_verify_exit(0x001099B0);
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

/* 0x000F1B40  GEmitterField::Create (generated: tools/classgen.py) */
void sub_000F1B40(void)
{
    avpe_verify_enter(0x000F1B40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x160, classgen::CallConstructor{0x001098D0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000F1B40, r);
    ret(r, 12);
    avpe_verify_exit(0x000F1B40);
}

/* 0x000F1B90  returns GDebrisField's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000F1B90(void)
{
    avpe_verify_enter(0x000F1B90);
    ret(m32(0x002F7494), 0);
    avpe_verify_exit(0x000F1B90);
}

/* 0x000F1BA0  GEmitterField::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F1BA0(void)
{
    avpe_verify_enter(0x000F1BA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7498, 0x002F7494, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F1BA0);
}

/* 0x001099A0  GEmitterField::~GEmitterField(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_001099A0(void)
{
    avpe_verify_enter(0x001099A0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x001099A8, 0x001099B0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x001099A0);
}

/* 0x0010A120  GEmitterField::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0010A120[] = {
    {AVPE_STR(0x00212B60, "pParticleSystem"), 4, 33, 0x104, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x00212B54, "Frequency"), 4, 1, 0x118, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212B4C, "Density"), 4, 1, 0x11C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212B3C, "HeightOffsetMin"), 4, 1, 0x10C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212B28, "HeightOffsetPost"), 4, 1, 0x114, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212B18, "HeightOffsetMax"), 4, 1, 0x110, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212B0C, "IgnoreWind"), 4, 1, 0x120, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00212B00, "HighShelf"), 4, 1, 0x128, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212AF0, "HighShelfMode"), 4, 1, 0x12C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00212AE4, "LowShelf"), 4, 1, 0x130, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212AD4, "LowShelfMode"), 4, 1, 0x134, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00212AC4, "IgnoreGround"), 4, 1, 0x124, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00212AB8, "CycleTime"), 4, 1, 0x138, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212AA8, "pWakeEffectRest"), 4, 33, 0x150, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00212A94, "pWakeEffectMobile"), 4, 33, 0x154, AVPE_STR(0x00239FB0, "ParticleDef*")},
};
void sub_0010A120(void)
{
    avpe_verify_enter(0x0010A120);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0010A12E, 0x00106180, 4, {pp});   /* SpecifyEditable__12GDebrisFieldFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0010A120);
    ret(n, 4);
    avpe_verify_exit(0x0010A120);
}

/* 0x0016F470  static initialiser: GEmitterField class id = GObject::AddClassId("GEmitterField", Create, 0x6008001, ...) */
void sub_0016F470(void)
{
    avpe_verify_enter(0x0016F470);
    m32(0x002F7498) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002139A8, "GEmitterField"), 0x000F1B40, 0x6008001, 0x002CCA44});
    ret_void(0);
    avpe_verify_exit(0x0016F470);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
