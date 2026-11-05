/* AVPE-INDEX BEGIN
 * Egg.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 12, filled-xbox 7, sinit-class 1
 * 20 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00056F40  GEgg::Create(GObject *, HGOBJECT, ClassTypeEntry *, Edit [verified] [in: ecx,edx; pops 12]
 *   0x00056F90  GEgg::IsDerivedFromClassId(unsigned int)                 [verified] [pops 4]
 *   0x00056FC0  sub_00056FC0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000570F0  sub_000570F0                                             [lifted]  [in: ecx; pops 4]
 *   0x00057130  GEgg::ProcessMaterials()                                 [lifted]  [in: ecx; pops 0]
 *   0x00057230  GEgg::SpecifyEditable(EditableInfo * &)                  [verified] [in: eax; pops 4; returns eax]
 *   0x000578A0  GEgg::Process()                                          [lifted]  [in: ecx,edi; pops 0]
 *   0x00057AF0  GEgg::OnFilterMessage(CMessage *)                        [lifted]  [in: ecx; pops 4]
 *   0x00057B40  GEgg::OnReceiveMessage(CMessage *)                       [lifted]  [in: ecx; pops 4]
 *   0x00057EB0  GEgg::OnPostDamage(GUnit *, CHarmMessage *, float, float [lifted]  [in: ecx; pops 16]
 *   0x00057F50  GEgg::DoDeathWeapon()                                    [lifted]  [in: ecx; pops 0]
 *   0x00057FB0  sub_00057FB0                                             [lifted]  [in: ebx; pops 0]
 *   0x000580C0  sub_000580C0                                             [lifted]  [in: eax; pops 0]
 *   0x000580F0  sub_000580F0                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00058260  sub_00058260                                             [lifted]  [?]
 *   0x00058290  sub_00058290                                             [lifted]  [pops 28]
 *   0x00058630  GEgg::SetExit(HGOBJECT)                                  [lifted]  [in: ecx; pops 4]
 *   0x00058680  GEgg::NotifyExit(HGOBJECT)                               [lifted]  [in: ecx; pops 4]
 *   0x00058890  GEgg::CanAttack()                                        [lifted]  [in: ecx; pops 0]
 *   0x00162D90  sub_00162D90                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classgen.h"
#include "avpe/classes.h"
#include <cstring>
using namespace avpe;

/* ======================================================================
 * GEgg, hand-written. Own fields: 0xD74 / 0xD78 the two hugger classes it
 * lays (the second once the first count is spent), 0xD7C the hatch time,
 * 0xD80 / 0xD84 opening / opened flags (floats), 0xD88 its cost, 0xD8C /
 * 0xD90 huggers left of each class, 0xD94 "lays more than one", 0xD95 the
 * hive told, 0xD98..0xDA8 the launch box (x0 x1 y0 y1 z), 0xDC0 the class of
 * the effect it leaves, 0xDC4 its editable data, 0xDC8 a material block.
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

struct EggKeepEbp { uint32_t v = g_ebp; ~EggKeepEbp() { g_ebp = v; } };

void EggTail(uint32_t va)
{
    avpe_verify_call(va, 0);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

/* eax as `fnstsw ax` leaves it after `fld a; fcomp b` from an empty x87
 * stack (C0 a < b, C3 equal, C0 C2 C3 unordered; the top back at 0) */
inline uint32_t EggSw(uint32_t eax, double a, double b)
{
    const uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | cc;
}

/* the game's inline random step (0x2CC280 / 0x2CC284 over the CRC table):
 * returns the new 0x2CC280 */
inline uint32_t EggRand()
{
    const uint32_t seed = m32(0x002CC284) + 0x30003;
    const uint32_t a = m32(0x0026AFA0 + 4 * (seed & 0xFF)), b = m32(0x0026AFA0 + 4 * ((seed >> 8) & 0xFF));
    m32(0x002CC284) = seed;
    return m32(0x002CC280) += a + b;
}

inline uint32_t fb(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }

/* 0x00056FC0  GEgg::GEgg() (eax: this): the unit and its editable data;
 * outside the class-table build: 0x206E30 in 0xA8, set on the ground
 * (0xDB250 the world height under it), "more than one" from the counts,
 * the "Cost" field read, a material block for a drawn unit. */
uint32_t EG_Ctor(uint32_t self)
{
    GuestFrame f(0xC);
    const uint32_t L = g_esp;                    /* E-0xC: the position */
    GuestPush s{g_ebx, g_esi, g_edi};
    Regs R = regs().set(EDI, self);
    gcall_at(0x00056FCD, 0x00032280, 0, {}, R);
    const uint32_t data = self + 0xDC4;
    R.set(ESI, data);
    m32(self) = 0x00243914;
    gcall_at(0x00056FE0, 0x00026E10, 0, {}, Regs(R).set(ECX, data));
    if (m32(0x0026B410))
        return self;
    m32(self + 0xA8) = m32(0x00206E30);
    const uint32_t pos = gcall_at(0x00056FFF, 0x000D9040, 0, {}, Regs(R).set(ECX, self));
    m32(L) = m32(pos);
    m32(L + 4) = m32(pos + 4);
    m32(L + 8) = m32(pos + 8);
    {
        const uint32_t world = m32(0x002F6880);
        gcall_at(0x00057036, 0x000DB250, 16, {world, m32(pos), m32(pos + 4), m32(pos + 8)},
              Regs(R).set(ECX, world).set(EAX, m32(pos + 8)).set(EDX, g_esp - 12));
        mf(L + 8) = (float)fpop();
    }
    gcall_at(0x00057046, 0x000D8A60, 4, {L}, Regs(R).set(ECX, self).set(EDX, L));
    m8(self + 0xD94) = (int32_t)(m32(self + 0xD90) + m32(self + 0xD8C)) > 1;
    const uint32_t info = m32(m32(data));
    const uint32_t cost = self + 0xD88;
    R.set(EBX, cost).set(ESI, info);
    if (!(uint8_t)gcall_at(0x0005707D, 0x000D7410, 4, {cost}, Regs(R).set(EAX, m32(info + 0xC)).set(ECX, 4).set(EDX, 0x00251608)))
        gcall_at(0x00057091, 0x000D7470, 8, {cost, 4}, Regs(R).set(EAX, m32(info + 4)).set(EBX, 0x00251608));
    const uint32_t e = m32(self + 0xABC);
    m32(self + 0xDC8) = 0;
    if (e && m32(e + 0x10C)) {
        uint32_t p = gcall_at(0x000570C0, 0x000DC4D0, 12, {0x002CC2E4, 0x114, 0x10}, Regs(R).set(EAX, e).set(ECX, m32(e + 0x10C)));
        if (!p) {
            gcall_at(0x000570CE, 0x0011A640, 0, {0x00215BB0}, R);
            p = 0;
        }
        m32(self + 0xDC8) = p;
    }
    return self;
}

/* 0x00057130  GEgg::ProcessMaterials(): GUnit's; a drawn egg copies the
 * unit's material into its block, drawn with the egg texture (looked up
 * once into 0x2F6A84) and the 0x2F6A80 effect. */
uint32_t EG_ProcessMaterials(uint32_t self)
{
    GuestPush s{g_ebx};
    gcall_at(0x00057138, 0x00046640, 0, {}, regs().set(ECX, self).set(EBX, self));
    if (!m32(self + 0xDC8))
        return 0;
    GuestPush s2{g_esi, g_edi};
    uint32_t tex = m32(0x002F6A84);
    if (!tex) {
        const uint32_t c = m32(0x002CC350), mask = m32(0x00306500);
        const uint32_t a = m32(c + 4) + 12 * (m32(c) & mask);
        const uint32_t r = gcall_at(0x00057170, 0x000DE730, 0, {}, regs().set(EAX, a).set(ECX, m32(c + 4)).set(EDI, mask).set(EBX, self));
        tex = m32(r);
        m32(0x002F6A84) = tex;
    }
    const uint32_t d = m32(self + 0xDC8);
    for (uint32_t i = 0; i < 0x17; i++)
        m32(d + 4 * i) = m32(self + 0x3E0 + 4 * i);
    m32(d + 8) &= 0xDFFFFFFFu;
    m32(d + 0x64) = 0x20;
    m32(d + 0xC0) = 0x20000020;
    m32(d + 0x5C) = m32(0x003064F8);
    m32(d + 0xB8) = m32(0x003064F4);
    m32(d + 0x60) = 0;
    m32(d + 0xBC) = 0;
    m32(d + 0x9C) = tex;
    m32(d + 0xF8) = m32(0x002F6A80);
    m32(self + 0x98) = d;
    g_ecx = d;
    g_edx = m32(0x002F6A80);
    return d;
}

/* 0x000578A0  GEgg::Process() (ecx: this; edi passed on to GUnit's): an
 * egg with a target and an AI tells the hive once (0x49 to the target's
 * owner, else 0x4C to the player manager). Opening (0xD80 set): the hatch
 * time 3 s minus 0xA8 ahead, 0xA8 the opening anim's progress (0x3064F0 per
 * second left); at the hatch time it lays: several -> 0x57FB0, one -> the
 * costs released, a hugger made, the egg's owner told (0x20048), the egg
 * no longer drawn or selectable. Then GUnit::Process. */
uint32_t EG_Process(uint32_t self, uint32_t edi)
{
    GuestFrame f(0x14);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x14 - x; };
    EggKeepEbp keepEbp;
    GuestPush s{g_ebp, g_esi, edi};
    Regs R = regs().set(ESI, self).set(EBP, 0).set(EDI, edi);
    g_ebp = 0;
    const uint32_t tgt = m32(self + 0x25C);
    if (tgt && m32(self + 0x29C) && !m8(self + 0x26D) && !m8(self + 0xD95)) {
        m32(E(0x14)) = tgt;
        const uint32_t o = GObject_FromHandle(tgt);
        m8(E(0x8)) = 8;
        if (o) {
            m32(E(0x10)) = 0x49;
            m32(E(0xC)) = 0;
            gcall_at(0x000578FD, 0x00032AA0, 4, {E(0x10)}, Regs(R).set(EAX, o).set(ECX, E(0x10)));
            m8(self + 0xD95) = 1;
        } else {
            const uint32_t pm = m32(0x002F6858);
            m32(E(0x10)) = 0x4C;
            m32(E(0xC)) = m32(self + 0x18);
            gcall(0x000DE590, 8, {pm, 0}, Regs(R).set(EDI, E(0x10)).set(EAX, pm).set(EDX, m32(self + 0x18)));
            R.set(EDI, E(0x10));
        }
    }
    const double now = mf(0x002F689C), zero = mf(0x00251EF8), three = mf(0x00206E34);
    double v;
    if (m8(self + 0x26D)) {
        if (mf(self + 0xD80) == zero) {
            mf(self + 0xD80) = 1.0f;
            mf(self + 0xD7C) = (float)((three - mf(self + 0xA8)) * mf(0x00206E2C) + now);
        }
        if (mf(self + 0xD7C) == zero)
            return gcall(0x000392D0, 0, {}, Regs(R).set(ECX, self));
        v = three - ((double)mf(self + 0xD7C) - now);
        if (!(v >= three)) {                     /* fcom: C0 (below, or unordered) */
            mf(self + 0xA8) = (float)(mf(0x003064F0) * v);
            return gcall(0x000392D0, 0, {}, Regs(R).set(ECX, self));
        }
        m32(self + 0xA8) = m32(0x00206E34);
        m32(self + 0xD7C) = 0;
        return gcall(0x000392D0, 0, {}, Regs(R).set(ECX, self));
    }
    if (mf(self + 0xD7C) == zero)
        return gcall(0x000392D0, 0, {}, Regs(R).set(ECX, self));
    v = (double)mf(self + 0xD7C) - now;
    if (!(v < zero) && !(v == zero)) {           /* above zero, or unordered */
        mf(self + 0xA8) = (float)(mf(0x003064F0) * v);
        return gcall(0x000392D0, 0, {}, Regs(R).set(ECX, self));
    }
    m32(self + 0xD7C) = 0;
    m32(self + 0xA8) = 0;
    if (!m32(self + 0x29C))
        return gcall(0x000392D0, 0, {}, Regs(R).set(ECX, self));
    {
        GuestPush b{g_ebx};
        if (m8(self + 0xD94)) {
            gcall_at(0x00057A2C, 0x00057FB0, 0, {}, Regs(R).set(EBX, self));
        } else {
            gcall_at(0x00057A3D, 0x0005ED80, 4, {1}, Regs(R).set(ECX, self).set(EDX, m32(self + 0xABC)));
            const uint32_t hug = gcall_at(0x00057A42, 0x000580F0, 0, {}, R);
            const uint32_t m = m32(0x002F6AEC);
            const uint32_t n = gcall_at(0x00057A4F, 0x000274B0, 0, {}, Regs(R).set(ECX, m).set(EDI, hug));
            const uint32_t hh = m32(hug + 0x18);
            const uint8_t told = n != 0;
            R.set(EDI, hh);
            vcall(self, 0x118 / 4, 4, {hh}, Regs(R).set(EDX, m32(self)).set(EAX, n).set(EBX, (g_ebx & ~0xFFu) | told));
            if (told) {
                gcall_at(0x00057A70, 0x00027460, 0, {}, Regs(R).set(EAX, m32(0x002F6AEC)));
                m8(m32(0x002F6AEC) + 0x1C0) = 1;
            }
            const uint32_t pm = m32(0x002F6858);
            m32(E(0xC)) = hh;
            m32(E(0x10)) = 0x20048;
            m8(E(0x8)) = 8;
            m32(E(0x4)) = m32(self + 0x18);
            gcall(0x000DE590, 8, {pm, 0}, Regs(R).set(EDI, E(0x10)).set(ECX, pm).set(EAX, m32(self + 0x18)));
            R.set(EDI, E(0x10));
        }
        gcall_at(0x00057AAA, 0x000D8C40, 0, {}, R);
    }
    m8(self + 0x65) = 0;
    m8(self + 0x26B) = 1;
    m8(self + 0x26C) = 1;
    return gcall(0x000392D0, 0, {}, Regs(R).set(ECX, self));
}

/* 0x00057AF0  GEgg::OnFilterMessage(CMessage *) (ret 4): 0x2F / 0x4A /
 * 0x5F only while closed (0xD84 zero) and alive; 0x60032 never. */
uint32_t EG_OnFilterMessage(uint32_t self, uint32_t msg)
{
    const uint32_t t = m32(msg);
    if (t == 0x2F || t == 0x4A || t == 0x5F) {
        const double a = mf(self + 0xD84);
        const uint32_t eax = EggSw(t, a, mf(0x00251EF8));
        if (!(a == mf(0x00251EF8)))
            return eax & ~0xFFu;
        const uint8_t dead = m8(self + 0x26D);
        return (eax & ~0xFFu) | (dead ? 0 : 1);
    }
    if (t == 0x60032)
        return t & ~0xFFu;
    return (t & ~0xFFu) | 1;
}

/* 0x00057B40  GEgg::OnReceiveMessage(CMessage *) (ret 4):
 *   0x2F open toward a target (msg+0xC): hatch in 0x206E2C s, the open
 *        sound, the target told it is watched (0xAC4 / 0xAC8 for 6 s);
 *   0x4A open: hatch in 0x206E2C s, the open sound;
 *   0x5F morph (with an AI): unless forced (msg+0xC), the owner must
 *        afford the cost ("NotEnoughResources_String" to player 1); the
 *        egg leaves the table, its effect stops, and the class in its data
 *        (0xDC4+4) is made in its place with its handle, position, facing,
 *        health and team; it dies quietly and the new unit is started.
 * Then (0x5F and the rest) GUnit's. */
uint32_t EG_OnReceiveMessage(uint32_t self, uint32_t msg)
{
    const uint32_t A0 = g_esp + 4;               /* the argument's slot */
    GuestFrame f(0x40);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x40 - x; };
    EggKeepEbp keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi};
    const uint32_t t = m32(msg);
    Regs R = regs().set(EBP, self).set(ESI, msg);
    g_ebp = self;
    GuestPush e{g_edi};
    if (t == 0x2F) {
        m32(self + 0xDC) = m32(msg + 0xC);
        mf(self + 0xD7C) = (float)((double)mf(0x002F689C) + mf(0x00206E2C));
        R.set(EBX, 0);
        if (m32(self + 0x394)) {
            const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
            const uint32_t snd = m32(self + 0x394);
            R.set(EDI, snd).set(ESI, pos);
            if ((uint8_t)vcall(self, 0x25C / 4, 4, {1}, Regs(R).set(EAX, m32(self)))) {
                const uint32_t bank = m32(0x002F6834);
                gcall_at(0x00057BB1, 0x000E1620, 8, {bank, pos}, Regs(R).set(ECX, snd).set(ESI, A0));
                R.set(ESI, A0);
            }
        }
        const uint32_t h = m32(self + 0xDC);
        const uint32_t o = GObject_FromHandle(h);
        m32(A0) = h;
        if (m32(self + 0x474) && o) {
            m32(o + 0xAC4) = m32(self + 0x18);
            mf(o + 0xAC8) = (float)((double)mf(0x002F689C) + mf(0x00252008));
        }
        m32(self + 0xD84) = 0x3F800000;
        return (o & ~0xFFu) | 1;
    }
    if (t == 0x4A) {
        mf(self + 0xD7C) = (float)((double)mf(0x002F689C) + mf(0x00206E2C));
        uint32_t eax = m32(self + 0x394);
        if (eax) {
            const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
            eax = gcall_at(0x00057C42, 0x00039290, 8, {m32(self + 0x394), pos}, Regs(R).set(EAX, A0).set(ECX, self));
        }
        m32(self + 0xD84) = 0x3F800000;
        return (eax & ~0xFFu) | 1;
    }
    if (t == 0x5F && vcall(self, 0x20 / 4, 0, {}, Regs(R).set(EDX, m32(self)))) {
        R.set(EBX, 0);
        bool go = m8(msg + 0xC) != 0;
        if (!go) {
            const uint32_t own = m32(self + 0x18);
            const uint32_t pl = (uint16_t)own < 0x20 ? m32(m32(0x002F6AE4) + 4 * (uint16_t)own + 0x74) : 0;
            const float cost = (float)(int32_t)m32(self + 0xD88);
            uint32_t eax = gcall_at(0x00057CA3, 0x0005E930, 4, {fb(cost)}, Regs(R).set(ECX, pl).set(EAX, (uint16_t)own < 0x20 ? (uint16_t)own : own));
            go = (uint8_t)eax != 0;
            if (!go) {
                R.set(EBP, own);
                g_ebp = own;
                if ((uint16_t)own == 1) {
                    gcall_at(0x00057CBF, 0x001368C0, 4, {0}, Regs(R).set(ESI, 0x0024F848).set(EBX, A0));
                    eax = gcall_at(0x00057CD2, 0x000C01E0, 8, {m32(0x002F6914), m32(m32(A0))}, Regs(R).set(ESI, 0x0024F848).set(EBX, A0));
                }
                return (eax & ~0xFFu) | 1;
            }
        }
        const uint32_t fx = m32(self + 0x248);
        if (fx) {
            m32(E(0x40)) = fx;
            const uint32_t o = GObject_FromHandle(fx);
            const uint32_t c = gcall_at(0x00057D0A, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x002821F4, 0}, R);
            if (c) {
                m32(E(0x3C)) = 0x42;
                m8(E(0x34)) = 5;
                m32(E(0x38)) = 0;
                gcall_at(0x00057D2D, 0x000191E0, 0, {}, Regs(R).set(EDI, E(0x3C)).set(ESI, c));
            }
        }
        m8(self + 0x65) = 0;
        gcall_at(0x00057D37, 0x000D8C40, 0, {}, Regs(R).set(ESI, self));
        const uint32_t own = m32(self + 0x18);
        R.set(EDI, own);
        const uint32_t tr = (uint8_t)vcall(self, VS_IsSelected, 0, {}, Regs(R).set(EAX, m32(self)));
        R.set(ESI, tr);
        if (tr) {
            const uint32_t m = m32(0x002F6AEC);
            vcall(m, 0xB0 / 4, 4, {own}, Regs(R).set(EDX, m32(m)));
        }
        const uint32_t idx = m16(self + 0x1A);
        m32(0x00289E40 + 4 * idx) = 0;
        m16(self + 0x1A) = 0;
        gcall_at(0x00057D76, 0x0005ED80, 4, {1}, Regs(R).set(ECX, self).set(EDX, m32(self + 0xABC)).set(EAX, idx));
        const uint32_t pm = m32(0x002F6AF0), cls = m32(self + 0xDC4);
        m32(E(0x2C)) = 0;
        m32(E(0x30)) = 0x15;
        m8(E(0x28)) = 0xA;
        m32(E(0x2C)) = m32(pm + 0x18);
        m32(E(0x24)) = m32(cls + 4);
        m32(E(0x1C)) = own;
        const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
        m32(E(0x18)) = m32(pos);
        m32(E(0x14)) = m32(pos + 4);
        m32(E(0x10)) = m32(pos + 8);
        const uint32_t rot = vcall(self, VS_GetRot, 0, {}, Regs(R).set(EDX, m32(self)));
        m32(E(0xC)) = m32(rot);
        m32(E(0x8)) = m32(rot + 4);
        m32(E(0x4)) = m32(rot + 8);
        const uint32_t pmgr = m32(0x002F6858);
        gcall_at(0x00057DEE, 0x000DE590, 8, {pmgr, 0}, Regs(R).set(EDI, E(0x30)).set(ECX, pmgr).set(EAX, m32(rot + 8)));
        R.set(EDI, E(0x30));
        if (tr) {
            const uint32_t m = m32(0x002F6AEC);
            vcall(m, 0xF0 / 4, 4, {m32(E(0x1C))}, Regs(R).set(EDX, m32(m)).set(EAX, m32(E(0x1C))));
            const uint32_t g = m32(0x002F6990);
            if (!g || !m8(g + 0x25D))
                gcall_at(0x00057E21, 0x000B9DA0, 0, {}, Regs(R).set(ECX, m32(0x002F68E8)).set(EAX, g));
        }
        const uint32_t n = m32(0x00289E40 + 4 * m16(E(0x1A)));
        R.set(ESI, n);
        vcall(self, 0x11C / 4, 4, {m32(E(0x1C))}, Regs(R).set(EDX, m32(self)).set(EAX, m32(E(0x1C))));
        m32(n + 0xFC) = m32(self + 0xFC);
        m32(n + 0x100) = m32(self + 0x100);
        m32(n + 0x474) = m32(self + 0x474);
        vcall(self, 5, 4, {0x501502F9}, Regs(R).set(EDX, m32(self)));
        m8(self + 0x26D) = 1;
        m32(self + 0xB8) = 0;
        vcall(n, 0x28 / 4, 0, {}, Regs(R).set(EAX, m32(n)));
        gcall_at(0x00057E8B, 0x000D7360, 0, {}, Regs(R).set(EAX, self).set(EDX, n));
        R.set(ESI, msg);
    }
    return gcall_at(0x00057E97, 0x00039A40, 4, {msg}, Regs(R).set(ECX, self));
}

/* 0x00057EB0  GEgg::OnPostDamage(GUnit *, CHarmMessage *, float, float)
 * (ret 16): GUnit's; a hurt egg (health under 1) that lays several, has no
 * effect left and is not frozen pops its huggers out (0x580C0) unless the
 * attacker's owner is a player in cinematic mode (0x230). */
uint32_t EG_OnPostDamage(uint32_t self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    const uint32_t A = g_esp + 4;
    GuestPush s{g_ebx, g_esi, g_edi};
    Regs R = regs().set(ESI, self).set(EDI, a1);
    gcall_at(0x00057ED0, 0x000418C0, 16, {a0, a1, a2, a3}, Regs(R).set(ECX, self).set(EAX, a3).set(EDX, a0));
    const uint32_t h = m32(a1 + 0x14);
    m32(A + 12) = h;
    uint32_t eax = GObject_FromHandle(h);
    const uint32_t att = eax ? m32(eax + 0x310) : 0;
    R.set(EBX, att);
    const double hp = mf(self + 0xFC), one = mf(0x00251F00);
    eax = EggSw(eax, hp, one);
    if (!(hp < one))
        return eax;
    eax = (eax & ~0xFFu) | m8(self + 0xD94);
    if (!(uint8_t)eax)
        return eax;
    const uint32_t h2 = m32(self + 0x694);
    m32(A + 12) = h2;
    if (GObject_FromHandle(h2))
        return h2 >> 16;
    eax = gcall_at(0x00057F2D, 0x000275D0, 0, {}, Regs(R).set(EAX, self));
    if ((uint8_t)eax)
        return eax;
    eax = m32(att + 0x230);
    if (eax)
        return eax;
    return gcall_at(0x00057F42, 0x000580C0, 0, {}, Regs(R).set(EAX, self));
}

/* 0x00057FB0  (ebx: this) Lays several: the lay sound, the class at 0xDC0
 * made at its centre, the huggers launched into its box (0x58290, each
 * handed to 0x58260), the menu refreshed for a selected egg, the egg told
 * to go (0x4C to itself), and its anim state cleared. */
uint32_t EG_LayAll(uint32_t self)
{
    GuestFrame f(0x1C);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x1C - x; };
    GuestPush s{g_esi, g_edi};
    Regs R = regs().set(EBX, self);
    const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EAX, m32(self)));
    const uint32_t snd = m32(self + 0xD70);
    R.set(EDI, snd).set(ESI, pos);
    if ((uint8_t)vcall(self, 0x25C / 4, 4, {1}, Regs(R).set(EDX, m32(self)))) {
        gcall_at(0x00057FE6, 0x000E1620, 8, {m32(0x002F6834), pos}, Regs(R).set(ECX, snd).set(ESI, E(0x1C)));
        R.set(ESI, E(0x1C));
    }
    const uint32_t cls = m32(self + 0xDC0);
    if (cls) {
        EggKeepEbp keepEbp;
        GuestPush b{g_ebp};
        const uint32_t o = gcall_at(0x00057FF8, 0x0001E470, 8, {cls, self}, R);
        g_ebp = o;
        gcall_at(0x00058005, 0x000D89E0, 0, {}, Regs(R).set(EDI, E(0xC)).set(ESI, self).set(EBP, o));
        R.set(EDI, E(0xC)).set(ESI, self);
        vcall(o, VS_SetPos, 4, {E(0xC)}, Regs(R).set(EDX, m32(o)).set(EAX, E(0xC)).set(EBP, o));
    }
    gcall_at(0x00058041, 0x00058290, 28, {self, m32(self + 0xD98), m32(self + 0xD9C), m32(self + 0xDA0), m32(self + 0xDA4), m32(self + 0xDA8), 0x00058260},
          Regs(R).set(EAX, m32(self + 0xDA0)).set(ECX, m32(self + 0xD9C)).set(EDX, m32(self + 0xD98)));
    if ((uint8_t)vcall(self, VS_IsSelected, 0, {}, Regs(R).set(EAX, m32(self)))) {
        const uint32_t g = m32(0x002F6990);
        if (!g || !m8(g + 0x25D))
            gcall_at(0x0005806A, 0x000B9DA0, 0, {}, Regs(R).set(ECX, m32(0x002F68E8)).set(EAX, g));
    }
    const uint32_t h = m32(self + 0x18);
    const uint32_t o = GObject_FromHandle(h);
    R.set(ESI, o);
    m32(E(0x14)) = h;
    m32(E(0x1C)) = h;
    m32(E(0x18)) = 0x4C;
    m8(E(0x10)) = 8;
    uint32_t eax = vcall(o, VS_OnFilterMessage, 4, {E(0x18)}, Regs(R).set(EDX, m32(o)).set(EAX, E(0x18)));
    if ((uint8_t)eax)
        eax = vcall(o, VS_OnReceiveMessage, 4, {E(0x18)}, Regs(R).set(EDX, m32(o)).set(EAX, E(0x18)));
    m32(self + 0x2CC) = 0xFFFFFFFFu;
    return eax;
}

/* 0x000580F0  (esi: this) Lays one hugger: of the second class once the
 * first is spent, else the first; a create order (0x16, type 10) to the
 * player manager with a fresh handle (0xD6FE0) at the egg's place; the
 * hugger faces a random way, is the egg's child (slot 71), joins its team,
 * marks the egg's target as watched (6 s), and is started. Returns it. */
uint32_t EG_LayOne(uint32_t self)
{
    GuestFrame f(0x3C);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x3C - x; };
    Regs R = regs().set(ESI, self);
    uint32_t cls = m32(self + 0xD74);
    if (m32(self + 0xD78) && !m32(self + 0xD8C)) {
        cls = m32(self + 0xD78);
        m32(self + 0xD90) -= 1;
    } else {
        m32(self + 0xD8C) -= 1;
    }
    const uint32_t pm = m32(0x002F6AF0);
    m32(E(0x28)) = 0;
    m32(E(0x2C)) = 0x16;
    m8(E(0x24)) = 0xA;
    m32(E(0x28)) = m32(pm + 0x18);
    m32(E(0x20)) = cls;
    GuestPush s{g_edi};
    const uint32_t hp = gcall_at(0x00058151, 0x000D6FE0, 0, {}, Regs(R).set(EAX, E(0x3C)).set(EDX, m16(self + 0x18)).set(ECX, pm));
    m32(E(0x1C)) = m32(hp);
    const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
    m32(E(0x18)) = m32(pos);
    m32(E(0x14)) = m32(pos + 4);
    m32(E(0x10)) = m32(pos + 8);
    const uint32_t rot = vcall(self, VS_GetRot, 0, {}, Regs(R).set(EDX, m32(self)));
    m32(E(0xC)) = m32(rot);
    const uint32_t to = m32(0x00289E40 + 4 * m16(E(0x26)));
    m32(E(0x8)) = m32(rot + 4);
    m32(E(0x4)) = m32(rot + 8);
    R.set(EDI, to);
    if ((uint8_t)vcall(to, VS_OnFilterMessage, 4, {E(0x2C)}, Regs(R).set(EDX, m32(to)).set(EAX, E(0x2C))))
        vcall(to, VS_OnReceiveMessage, 4, {E(0x2C)}, Regs(R).set(EDX, m32(to)).set(EAX, E(0x2C)));
    const uint32_t hug = m32(0x00289E40 + 4 * m16(E(0x1A)));
    R.set(EDI, hug);
    const uint32_t hr = vcall(hug, VS_GetRot, 0, {}, Regs(R).set(EDX, m32(hug)));
    m32(E(0x38)) = m32(hr);
    m32(E(0x34)) = m32(hr + 4);
    m32(E(0x30)) = m32(hr + 8);
    gcall_at(0x000581E8, 0x00027630, 4, {m32(0x00206E4C)}, Regs(R).set(ECX, m32(0x00206E4C)).set(EAX, m32(hr + 8)));
    mf(E(0x30)) = (float)fpop();
    vcall(hug, VS_SetRot, 4, {E(0x38)}, Regs(R).set(EDX, m32(hug)).set(EAX, E(0x38)));
    vcall(self, 0x11C / 4, 4, {m32(E(0x1C))}, Regs(R).set(EDX, m32(self)).set(EAX, m32(E(0x1C))));
    m32(hug + 0x474) = m32(self + 0x474);
    const uint32_t th = m32(self + 0xDC);
    const uint32_t t = GObject_FromHandle(th);
    m32(E(0x3C)) = th;
    if (t) {
        m32(t + 0xAC4) = m32(hug + 0x18);
        mf(t + 0xAC8) = (float)((double)mf(0x002F689C) + mf(0x00252008));
    }
    vcall(hug, 0x28 / 4, 0, {}, Regs(R).set(EDX, m32(hug)));
    return hug;
}

/* 0x00058290  (stdcall, 7 args: egg, x0, x1, y0, y1, z, callback) Launches
 * the egg's huggers: the hostile units in its owner's sight radius
 * (0x8000E filter) gathered, the egg's attack target (0x24C, if attackable
 * and the attack timer 0xA98 is a second old) put first; the owner (player
 * 1) pays the upkeep (0x2BC from 0x500) and the egg's pending cost (0xA30)
 * moves to its player; then one hugger per one left: aimed at the next
 * gathered unit (atan2), hurled to a random point of the box at height z,
 * handed to the callback, until the player's unit cap (0x508 / 0x50C). */
uint32_t EG_Launch(uint32_t self, uint32_t cb)
{
    const uint32_t Ent = g_esp;
    auto Arg = [Ent](int i) { return Ent + 4 + 4 * i; };
    GuestFrame f(0x38);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x38 - x; };
    EggKeepEbp keepEbp;
    mf(E(0x30)) = (float)((double)mf(Arg(2)) - mf(Arg(1)));
    GuestPush s{g_ebx, g_ebp};
    g_ebp = self;
    mf(E(0x34)) = (float)((double)mf(Arg(4)) - mf(Arg(3)));
    GuestPush s2{g_esi, g_edi};
    Regs R = regs().set(EBP, self).set(EBX, 0);
    m32(E(0x20)) = 0;
    m32(E(0x18)) = 0;
    m32(E(0x1C)) = 0;
    m32(E(0x14)) = 0;
    const uint32_t p = vcall(self, 0xCC / 4, 0, {}, Regs(R).set(EAX, m32(self)));
    const uint32_t radius = m32(m32(p + 0x310) + 0xF8);
    const uint32_t own = m32(self + 0x18);
    {
        GuestPush gp{E(0x10), 0x0002FAA0, radius};
        m16(E(0x10)) = (uint16_t)own;
        m32(E(0x8)) = own;
        m32(Arg(0)) = radius;
        m32(E(0xC)) = 0x8000E;
        m32(E(0x4)) = 0;
        const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)).set(EAX, radius));
        const uint32_t sm = m32(0x002CC2F8);
        gcall_at(0x0005831E, 0x000DD2B0, 20, {E(0x20), pos}, Regs(R).set(EDI, sm).set(EAX, E(0x20)));
        R.set(EDI, sm);
    }
    uint32_t cnt = m32(E(0x1C));
    m32(Arg(0)) = cnt;
    R.set(EDI, cnt);
    if ((double)mf(0x002F689C) - mf(0x00206E40) < (double)mf(self + 0xA98)) {
        const uint32_t h = m32(self + 0x24C);
        const uint32_t o = GObject_FromHandle(h);
        m32(Arg(2)) = h;
        const uint32_t c = gcall_at(0x0005836B, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x002821F4, 0}, Regs(R).set(ECX, h));
        if (c && (uint8_t)vcall(c, 0x178 / 4, 8, {0, 0}, Regs(R).set(EDX, m32(c)))) {
            int32_t i = 0, found = -1;
            if ((int32_t)cnt > 0) {
                const uint32_t data = m32(E(0x20));
                for (i = 0; i < (int32_t)m32(E(0x1C)); i++) {
                    const uint32_t a = (i > (int32_t)cnt - 1 || i < 0) ? E(0x14) : data + 4 * i;
                    if (m32(a) == h) { found = i; break; }
                }
            }
            if (found == -1) {
                gcall(0x00026FE0, 4, {m32(self + 0x24C)}, Regs(R).set(EDI, 0).set(ESI, E(0x20)));
                m32(Arg(0)) += 1;
            } else if (found != 0) {
                gcall_at(0x000583EA, 0x00027040, 0, {}, Regs(R).set(EAX, (uint32_t)found).set(EDX, E(0x20)).set(ESI, h));
                gcall(0x00026FE0, 4, {m32(self + 0x24C)}, Regs(R).set(EDI, 0).set(ESI, E(0x20)));
            }
            R.set(EDI, 0).set(ESI, E(0x20));
        }
    }
    const uint16_t idx = (uint16_t)m32(self + 0x18);
    m32(Arg(4)) = idx < 0x20 ? m32(m32(0x002F6AE4) + 4 * idx + 0x74) : 0;
    const uint32_t res = m32(self + 0xABC);
    if ((int32_t)m32(self + 0xA30) > 0 && idx == 1) {
        const double v = (double)mf(res + 0x500) - (double)(int32_t)m32(self + 0x2BC);
        mf(res + 0x500) = (float)v;
        if (v < mf(0x00251EF8))
            m32(res + 0x500) = 0;
    }
    if (const uint32_t pend = m32(self + 0xA30)) {
        if (!m32(self + 0xA90) || m16(self + 0x18) == 1) {
            m32(res + 0x508) -= pend;
            m32(self + 0xA30) = 0;
        }
    }
    if (m32(self + 0xD8C) + m32(self + 0xD90)) {
        m32(Arg(2)) = m32(E(0x20));
        uint32_t i = 0;
        do {
            const uint32_t hug = gcall_at(0x0005849B, 0x000580F0, 0, {}, Regs(R).set(ESI, self).set(EBX, i));
            R.set(ESI, hug).set(EBX, i);
            if ((int32_t)i < (int32_t)m32(Arg(0))) {
                const int32_t last = (int32_t)m32(E(0x1C)) - 1;
                const uint32_t a = ((int32_t)i > last || (int32_t)i < 0) ? E(0x14) : m32(Arg(2));
                const uint32_t th = m32(a);
                const uint32_t to = GObject_FromHandle(th);
                R.set(EDI, to);
                m32(E(0x38)) = th;
                const uint32_t hr = vcall(hug, VS_GetRot, 0, {}, Regs(R).set(EDX, m32(hug)));
                m32(E(0x2C)) = m32(hr);
                m32(E(0x28)) = m32(hr + 4);
                m32(E(0x24)) = m32(hr + 8);
                const uint32_t tp = vcall(to, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(to)));
                mf(E(0x24)) = (float)x87_fpatan((double)mf(tp) - mf(hug + 0x40), (double)mf(hug + 0x44) - mf(tp + 4));
                vcall(hug, VS_SetRot, 4, {E(0x2C)}, Regs(R).set(EAX, m32(hug)));
                i++;
                R.set(EBX, i);
                m32(Arg(2)) += 4;
            }
            const uint32_t r1 = EggRand() & 0xFFFFFF;
            m32(E(0x38)) = r1;
            const double u1 = (double)(int32_t)r1 * mf(0x00251FC0);
            const uint32_t r2 = EggRand() & 0xFFFFFF;
            m32(E(0x38)) = r2;
            const double u2 = (double)(int32_t)r2 * mf(0x00251FC0);
            const float y = (float)(u2 * mf(E(0x34)) + mf(Arg(3)));
            const float x = (float)(u1 * mf(E(0x30)) + mf(Arg(1)));
            gcall_at(0x000585C9, 0x0005AA70, 12, {fb(x), fb(y), m32(Arg(5))}, Regs(R).set(EAX, hug).set(ECX, r2));
            R.set(EDI, 0);
            if (const uint32_t fn = m32(Arg(6)))
                gcall(fn, 4, {hug}, Regs(R).set(ECX, self).set(EAX, fn));
            const uint32_t pl = m32(Arg(4));
            if ((int32_t)m32(pl + 0x508) >= (int32_t)m32(pl + 0x50C)) {
                m32(self + 0xD8C) = 0;
                m32(self + 0xD90) = 0;
            }
        } while (m32(self + 0xD8C) + m32(self + 0xD90));
    }
    uint32_t eax = m32(E(0x20));
    if (eax) {
        eax = m32(eax - 4);
        const uint32_t c = m32(eax + 8);
        m32(eax + 8) = 0;
        if (m32(c) > eax)
            m32(c) = eax;
    }
    (void)cb;
    return eax;
}

/* 0x00058680  GEgg::NotifyExit(HGOBJECT) (ret 4): the leaving unit's slot
 * 0x258 cleared; with an AI, its AI told to attack the egg's target
 * (0x60030), or, with none, to move to a random point 2..4 away (0x60032,
 * clipped to the world); the egg told to go (0x4C). Returns true. */
uint32_t EG_NotifyExit(uint32_t self, uint32_t h)
{
    const uint32_t A0 = g_esp + 4;
    GuestFrame f(0x48);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x48 - x; };
    EggKeepEbp keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi};
    g_ebp = self;
    const uint32_t u = GObject_FromHandle(h);
    Regs R = regs().set(EBX, 0).set(EBP, self).set(ESI, u);
    m32(u + 0x258) = 0;
    if (!m32(self + 0x29C))
        return ((h >> 16) & ~0xFFu) | 1;
    uint32_t eax, o;
    {
        GuestPush e{g_edi};
        const uint32_t tgt = m32(self + 0xDC);
        if (tgt) {
            const uint32_t ai = m32(u + 0x29C);
            m32(E(0x30)) = 0x60030;
            m8(E(0x28)) = 5;
            m32(E(0x2C)) = 0;
            m32(E(0x20)) = m32(0x00206A88);
            m32(E(0x1C)) = m32(0x00206A8C);
            m32(E(0x18)) = m32(0x00206A90);
            m32(E(0x24)) = tgt;
            m8(E(0x14)) = 0;
            R.set(ESI, ai).set(EDI, m32(0x00206A90));
            if (ai)
                gcall_at(0x00058846, 0x000794D0, 4, {E(0x30)}, Regs(R).set(EDX, ai + 0x58).set(ECX, E(0x30)).set(EAX, tgt));
        } else {
            const uint32_t pos = vcall(u, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(u)));
            m32(E(0x48)) = m32(pos);
            m32(E(0x44)) = m32(pos + 4);
            m32(E(0x40)) = m32(pos + 8);
            const uint32_t two = m32(0x00206E3C);
            R.set(EDI, two);
            gcall(0x00027630, 4, {two}, R);
            mf(A0) = (float)(fpop() + mf(0x00206E38));
            if (EggRand() & 1)
                mf(A0) = -mf(A0);
            gcall(0x00027630, 4, {two}, R);
            double dy = fpop() + mf(0x00206E38);
            if (EggRand() & 1)
                dy = -dy;
            R.set(EDI, m32(0x0026AFA0 + 4 * (m32(0x002CC284) & 0xFF)));
            mf(E(0x48)) = (float)((double)mf(E(0x48)) + mf(A0));
            m32(E(0x40)) = 0;
            mf(E(0x44)) = (float)((double)mf(E(0x44)) + dy);
            gcall_at(0x000587EA, 0x000DBE80, 4, {0x40000000}, Regs(R).set(EAX, m32(0x002F6AE4)).set(ECX, 0).set(EDX, E(0x48)));
            const uint32_t ai = m32(u + 0x29C);
            R.set(ESI, ai);
            m32(E(0x30)) = 0x60032;
            m8(E(0x28)) = 5;
            m32(E(0x2C)) = 0;
            m32(E(0x20)) = m32(E(0x48));
            m32(E(0x1C)) = m32(E(0x44));
            m32(E(0x18)) = m32(E(0x40));
            m32(E(0x24)) = 0;
            m32(E(0x14)) = 0;
            m32(E(0x10)) = 0;
            m32(E(0x8)) = 0;
            m8(E(0xC)) = 0;
            m8(E(0x4)) = 0;
            if (ai)
                gcall_at(0x00058846, 0x000794D0, 4, {E(0x30)}, Regs(R).set(EDX, ai + 0x58).set(ECX, m32(E(0x40))).set(EAX, m32(E(0x44))));
        }
        const uint32_t own = m32(self + 0x18);
        m32(E(0x38)) = own;
        m32(A0) = own;
        o = GObject_FromHandle(own);
        R.set(ESI, o);
        m32(E(0x3C)) = 0x4C;
        m8(E(0x34)) = 8;
        eax = vcall(o, VS_OnFilterMessage, 4, {E(0x3C)}, Regs(R).set(EDX, m32(o)).set(EAX, E(0x3C)));
    }
    if ((uint8_t)eax)
        eax = vcall(o, VS_OnReceiveMessage, 4, {E(0x3C)}, Regs(R).set(EDX, m32(o)).set(EAX, E(0x3C)));
    return (eax & ~0xFFu) | 1;
}

} // namespace

extern "C" {
void sub_00056FC0(void) { avpe_verify_enter(0x00056FC0); ret(EG_Ctor(reg(EAX)), 0); avpe_verify_exit(0x00056FC0); }
void sub_00057130(void) { avpe_verify_enter(0x00057130); ret(EG_ProcessMaterials(reg(ECX)), 0); avpe_verify_exit(0x00057130); }
void sub_000578A0(void) { avpe_verify_enter(0x000578A0); ret(EG_Process(reg(ECX), reg(EDI)), 0); avpe_verify_exit(0x000578A0); }
void sub_00057AF0(void) { avpe_verify_enter(0x00057AF0); ret(EG_OnFilterMessage(reg(ECX), arg(0)), 4); avpe_verify_exit(0x00057AF0); }
void sub_00057B40(void) { avpe_verify_enter(0x00057B40); ret(EG_OnReceiveMessage(reg(ECX), arg(0)), 4); avpe_verify_exit(0x00057B40); }
void sub_00057EB0(void) { avpe_verify_enter(0x00057EB0); ret(EG_OnPostDamage(reg(ECX), arg(0), arg(1), arg(2), arg(3)), 16); avpe_verify_exit(0x00057EB0); }
/* 0x00057F50  GEgg::DoDeathWeapon(): only an egg that lays several, with
 * no effect left, not frozen, and not mid hatch (0x2CC 3 / 4) explodes
 * (GUnit's, a tail jump). */
void sub_00057F50(void)
{
    avpe_verify_enter(0x00057F50);
    const uint32_t self = reg(ECX);
    uint32_t eax = 0;
    bool tail = false;
    {
        GuestPush s{g_ecx, g_esi};
        const uint32_t L = g_esp + 4;            /* the pushed ecx's slot */
        eax = m32(self + 0x2CC);
        if (eax != 3 && eax != 4) {
            const uint32_t h = m32(self + 0x694);
            m32(L) = h;
            eax = GObject_FromHandle(h);
            if (!eax) {
                eax = gcall_at(0x00057F85, 0x000275D0, 0, {}, regs().set(EAX, self).set(ESI, self));
                if (!(uint8_t)eax) {
                    eax = (eax & ~0xFFu) | m8(self + 0xD94);
                    tail = (uint8_t)eax != 0;
                }
            }
        }
    }
    if (tail) {
        g_eax = eax;
        g_ecx = self;
        EggTail(0x00041DF0);
    } else {
        ret(eax, 0);
    }
    avpe_verify_exit(0x00057F50);
}
void sub_00057FB0(void) { avpe_verify_enter(0x00057FB0); ret(EG_LayAll(reg(EBX)), 0); avpe_verify_exit(0x00057FB0); }
void sub_000580F0(void) { avpe_verify_enter(0x000580F0); ret(EG_LayOne(reg(ESI)), 0); avpe_verify_exit(0x000580F0); }
/* 0x00058260  (ecx: the egg; ret 4) the launch callback: a selected egg's
 * hugger is selected too (the selection's slot 60, a tail jump with the
 * hugger's handle in the argument's place). */
void avpe_dec_00058260(void)
{
    avpe_verify_enter(0x00058260);
    const uint32_t self = reg(ECX), hug = arg(0);
    const uint32_t r = vcall(self, VS_IsSelected, 0, {}, regs().set(EAX, m32(self)));
    if (!(uint8_t)r) {
        ret(r, 4);
    } else {
        const uint32_t h = m32(hug + 0x18);
        const uint32_t m = m32(0x002F6AEC);
        m32(g_esp + 4) = h;
        g_eax = h;
        g_ecx = m;
        g_edx = m32(m);
        EggTail(m32(m32(m) + 0xF0));
    }
    avpe_verify_exit(0x00058260);
}
void sub_00058290(void) { avpe_verify_enter(0x00058290); ret(EG_Launch(arg(0), arg(6)), 28); avpe_verify_exit(0x00058290); }
void sub_00058680(void) { avpe_verify_enter(0x00058680); ret(EG_NotifyExit(reg(ECX), arg(0)), 4); avpe_verify_exit(0x00058680); }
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
/* 0x00058630  SetExit__4GEggF8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00058630(void)
{
    avpe_verify_enter(0x00058630);

    eax = MEM32(esp + 4);
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    SET_LO8(edx, MEM8(eax + 0x66));
    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(ecx, 1);
    MEM8(eax + 0x65) = LO8(ecx);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00058663; /* jne: not equal / not zero */

    MEM8(eax + 0x66) = LO8(ecx);
    MEM8(eax + 0x64) = LO8(ecx);
    eax = MEM32(eax + 0xEC);
    if (eax == 0) goto loc_00058663; /* je: equal / zero */

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x00058663u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00058661u); } /* indirect call */
    }

loc_00058663: ;
    eax = MEM32(esp + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0x0005866Fu); RECOMP_ICALL_SAFE(0x0003C0A0u, _icall_esp); /* SetExit__5GUnitF8HGOBJECT */ /* manual call 0x0003C0A0 */
    }

    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x00058630); return; } /* ret 4 */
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

/* 0x00056F40  GEgg::Create (generated: tools/classgen.py) */
void sub_00056F40(void)
{
    avpe_verify_enter(0x00056F40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDD0, classgen::CallConstructor{0x00056FC0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00056F40, r);
    ret(r, 12);
    avpe_verify_exit(0x00056F40);
}

/* 0x00056F90  GEgg::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00056F90(void)
{
    avpe_verify_enter(0x00056F90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306504, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00056F90);
}

/* 0x000570F0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000570F0(void)
{
    avpe_verify_enter(0x000570F0);
    uint32_t self = reg(ECX);
    uint32_t v57104 = 0;
    uint32_t v5710E = 0;
    uint32_t v57111 = 0;
    uint32_t v57117 = 0;
    m32(self) = 0x243914;   /* GEgg vtable */
    if (!g_ClassTableBuild()) {
        v57104 = m32(self + 0xDC8);
        if (v57104) {
            v5710E = m32(v57104 - 0x4);
            v57111 = m32(v5710E + 0x8);
            m32(v5710E + 0x8) = 0;
            v57117 = m32(v57111);
            if (v57117 > v5710E) {
                m32(v57111) = v5710E;
            }
        }
        m32(self + 0xDC8) = 0;
    }
    { GuestFrame pushed(4); gcall_at(0x0005712A, 0x00032830, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::~GUnit() */
    ret(self, 4);
    avpe_verify_exit(0x000570F0);
}

/* 0x00057230  GEgg::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00057230[] = {
    {AVPE_STR(0x00244F38, "Sound_GerminateId"), 4, 1, 0xD70, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00244F2C, "HuggerId"), 4, 1, 0xD74, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00244F20, "AltHuggerId"), 4, 1, 0xD78, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00244F14, "HuggerCount"), 4, 1, 0xD8C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00244F04, "AltHuggerCount"), 4, 1, 0xD90, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00244EF4, "MutateCocoon"), 4, 1, 0xDC4, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x00244EE0, "GerminateMinAngle"), 4, 1, 0xD98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00244ECC, "GerminateMaxAngle"), 4, 1, 0xD9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00244EB8, "GerminateMinSpeed"), 4, 1, 0xDA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00244EA4, "GerminateMaxSpeed"), 4, 1, 0xDA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00244E90, "GerminateGravity"), 4, 1, 0xDA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F490, "ExplodeMinAngle"), 4, 1, 0xDAC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F480, "ExplodeMaxAngle"), 4, 1, 0xDB0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F470, "ExplodeMinSpeed"), 4, 1, 0xDB4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F460, "ExplodeMaxSpeed"), 4, 1, 0xDB8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024F450, "ExplodeGravity"), 4, 1, 0xDBC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00244E80, "pGerminateFX"), 4, 1, 0xDC0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_00057230(void)
{
    avpe_verify_enter(0x00057230);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0005723E, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00057230);
    ret(n, 4);
    avpe_verify_exit(0x00057230);
}

/* 0x000580C0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000580C0(void)
{
    avpe_verify_enter(0x000580C0);
    uint32_t in_eax = reg(EAX);
    uint32_t r580E6 = gcall_at(0x000580EB, 0x00058290, 28, {in_eax, m32(in_eax + 0xDAC), m32(in_eax + 0xDB0), m32(in_eax + 0xDB4), m32(in_eax + 0xDB8), m32(in_eax + 0xDBC), 0});
    ret(r580E6, 0);
    avpe_verify_exit(0x000580C0);
}

/* 0x00058630  GEgg::SetExit(HGOBJECT) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_00058630(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00058630);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t v58653 = 0;
    uint32_t r5866A = 0;
    uint32_t v58637 = m32(((uint32_t)((uint32_t)a0 >> 0x10) * 4) + 0x289E40);
    uint32_t v5863E = m8(v58637 + 0x66);
    m8(v58637 + 0x65) = 1;
    if (!v5863E) {
        m8(v58637 + 0x66) = 1;
        m8(v58637 + 0x64) = 1;
        v58653 = m32(v58637 + 0xEC);
        if (v58653) {
            { GuestFrame pushed(4); gcall(m32(m32(v58653)), 0, {}, regs().set(ECX, v58653).set(ESI, self)); }
        }
    }
    { GuestFrame pushed(4); r5866A = gcall_at(0x0005866F, 0x0003C0A0, 4, {a0}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::SetExit(HGOBJECT) */
    ret(r5866A, 4);
    avpe_verify_exit(0x00058630);
}

/* 0x00058890  GEgg::CanAttack() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00058890(void)
{
    avpe_verify_enter(0x00058890);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t r58895 = 0;
    uint32_t v5889F = 0;
    uint32_t r588AD = 0;
    uint32_t v588BB = 0;
    { GuestFrame pushed(4); r58895 = gcall(m32(m32(self) + 0xDC), 0, {}, regs().set(ECX, self).set(ESI, self)); }
    if ((uint8_t)r58895 == 0) {
        v5889F = m32(self + 0x508);
        if (v5889F) {
            { GuestFrame pushed(4); r588AD = gcall(m32(m32(self) + 0x1B0), 0, {}, regs().set(ECX, self).set(ESI, self)); }
            if ((uint8_t)r588AD == 0) {
                v588BB = m32(self + 0x248);
            }
        } else {
            result = ((uint32_t)0 & 0xFFFFFF00);
        }
        if (v5889F && (uint8_t)r588AD != 0) {
            result = ((uint32_t)r588AD & 0xFFFFFF00);
        }
        if (v5889F && (uint8_t)r588AD == 0 && !v588BB) {
            result = (((uint32_t)0 & 0xFFFFFF00) | 1);
        }
        if (v5889F && (uint8_t)r588AD == 0 && v588BB) {
            result = ((uint32_t)v588BB & 0xFFFFFF00);
        }
    } else {
        result = ((uint32_t)r58895 & 0xFFFFFF00);
    }
    ret(result, 0);
    avpe_verify_exit(0x00058890);
}

/* 0x00162D90  static initialiser: GEgg class id = GObject::AddClassId("GEgg", Create, 0x8A008000, ...) */
void sub_00162D90(void)
{
    avpe_verify_enter(0x00162D90);
    m32(0x00306504) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251A84, "GEgg"), 0x00056F40, 0x8A008000, 0x00288844});
    ret_void(0);
    avpe_verify_exit(0x00162D90);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
