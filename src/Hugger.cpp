/* AVPE-INDEX BEGIN
 * Hugger.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: inferred 22, filled-xbox 10, filled 1, sinit-class 1
 * 34 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0005A280  GHugger::IsLifeSustained()                               [verified] [in: ecx; pops 0]
 *   0x0005A290  GHugger::CanBeDamaged(CHarmMessage *)                    [verified] [in: ecx; pops 4]
 *   0x0005A2A0  GHugger::GetHostAlien(GUnit *)                           [verified] [pops 4]
 *   0x0005A2B0  GHugger::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x0005A300  sub_0005A300                                             [verified] [pops 0]
 *   0x0005A310  GHugger::IsDerivedFromClassId(unsigned int)              [verified] [pops 4]
 *   0x0005A340  sub_0005A340                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0005A440  sub_0005A440                                             [lifted]  [in: ecx; pops 4]
 *   0x0005A480  GHugger::ProcessMaterials()                              [lifted]  [in: ecx; pops 0]
 *   0x0005A530  sub_0005A530                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0005A550  sub_0005A550                                             [lifted]  [in: eax; pops 0]
 *   0x0005A660  sub_0005A660                                             [lifted]  [in: eax; pops 0]
 *   0x0005A6F0  GHugger::StartBurstAttacks(HGOBJECT, bool)               [lifted]  [in: ecx; pops 8]
 *   0x0005A710  GHugger::Launch(HGOBJECT)                                [lifted]  [in: edi; pops 4]
 *   0x0005A8A0  sub_0005A8A0                                             [lifted]  [in: eax; pops 0]
 *   0x0005A980  sub_0005A980                                             [lifted]  [in: esi; pops 0]
 *   0x0005AA70  GHugger::StartHurl(float, float, float)                  [lifted]  [in: eax; pops 12]
 *   0x0005ABA0  sub_0005ABA0                                             [lifted]  [in: edi; pops 0]
 *   0x0005ABF0  GHugger::SpecifyEditable(EditableInfo * &)               [verified] [in: eax; pops 4]
 *   0x0005ADE0  GHugger::InitWeapons()                                   [verified] [in: ecx; pops 0]
 *   0x0005AE10  GHugger::SuspendWeapons(bool)                            [verified] [in: ecx; pops 4]
 *   0x0005AE40  GHugger::ResumeWeapons()                                 [lifted]  [in: ecx; pops 0]
 *   0x0005AE60  GHugger::OnCollision(HGOBJECT, bool)                     [lifted]  [in: ecx; pops 8]
 *   0x0005AEE0  GHugger::OnFilterMessage(CMessage *)                     [lifted]  [in: ecx; pops 4]
 *   0x0005AFA0  GHugger::OnReceiveMessage(CMessage *)                    [lifted]  [in: ecx; pops 4]
 *   0x0005B270  GHugger::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)   [lifted]  [in: ecx; pops 8]
 *   0x0005B370  GHugger::Process()                                       [lifted]  [in: ecx,edi; pops 0]
 *   0x0005B4D0  sub_0005B4D0                                             [lifted]  [in: ecx; pops 8]
 *   0x0005B5A0  GHugger::GetFlukeCount(GUnit *)                          [lifted]  [in: eax; pops 4; returns eax]
 *   0x0005B640  GHugger::FaceHug(GUnit *, CFaceHuggedMessage *, bool)    [lifted]  [in: ebx,edi; pops 8]
 *   0x0005B830  GHugger::DetachAndDie(bool)                              [lifted]  [in: eax; pops 4; returns eax]
 *   0x0005B9B0  GHugger::LoadEx(CLoadSaveBuffer &)                       [lifted]  [in: ecx; pops 4]
 *   0x0005BA40  GHugger::SaveEx(CLoadSaveBuffer &)                       [lifted]  [in: ecx; pops 4]
 *   0x001630B0  sub_001630B0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include <cstring>
#include "avpe/guest.h"
#include "avpe/classgen.h"
#include "avpe/classes.h"
using namespace avpe;


/* ======================================================================
 * GHugger, hand-written (notes/Hugger.md). Own fields: 0xD74 the crack
 * sound, 0xD78 / 0xD7C the attack and launch weapons, 0xD80 the hurl
 * mover, 0xD84 the hurl trail, 0xD8C the flight state (3 leaping, 4
 * landed, 1 / 5 other flights), 0xDA0 the leap's end time, 0xDA4 the
 * team (0x474) kept while in the air, 0xDAC a material block (0x5C bytes
 * copied from 0x3E0) allocated from pool 0x2CC2E4.
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

enum : uint32_t { HG_ApplyAnim = 0x000D99F0 };

uint32_t HG_Anim(uint32_t self, uint32_t anim, Regs R)
{
    return gcall(HG_ApplyAnim, 20, {anim, 0x3F800000, 0, 0, 0}, R.set(EAX, 0).set(ESI, self));
}

/* 0x0005A340  GHugger::GHugger() (eax: this; also GPraetorianHugger's):
 * the unit; outside the class-table build the squad slot becomes the
 * mover (+0x4BC), its collision layer is set, a unit that may move frees
 * its path (-2), and a unit drawn with materials gets its own block. */
uint32_t HG_Ctor(uint32_t self)
{
    GuestPush s{g_edi};
    gcall_at(0x0005A348, 0x00032280, 0, {}, regs().set(EAX, self).set(EDI, self));
    const uint32_t build = m32(0x0026B410);
    m32(self) = 0x002426CC;
    if (build)
        return self;
    Regs R = regs().set(EDI, self);
    {
        const uint32_t c0 = m32(self + 0x3C);
        GuestPush e{g_esi};
        const uint32_t mv = m32(self + 0x4BC);
        R.set(ESI, mv);
        m32(self + 0x6C) = m8(self + 0x4D8);
        if (c0 != mv) {
            if (c0) {
                vcall(c0, 0x70 / 4, 0, {}, Regs(R).set(EDX, m32(c0)));
                const uint32_t c = m32(self + 0x3C);
                vcall(c, 5, 4, {m32(0x00206F98)}, Regs(R).set(EDX, m32(0x00206F98)).set(EAX, m32(c)));
            }
            m32(self + 0x3C) = mv;
        }
        const uint32_t c = m32(self + 0x3C);
        if (c)
            vcall(c, 6, 0, {}, Regs(R).set(EAX, m32(c)));
        m32(self + 0x6C) = m8(self + 0x4D8);
        R.set(ESI, 0xFFFFFFFEu);
        m32(self + 0x4C4) = 0xFFFFFFFEu;
        const uint32_t r = vcall(self, 0x128 / 4, 0, {}, Regs(R).set(EDX, m32(self)));
        if ((uint8_t)r && m32(self + 0x4BC)) {
            m32(m32(self + 0x4BC) + 0xB0) = 0xFFFFFFFEu;
            const uint32_t a = m32(self + 0x4BC);
            vcall(a, 0x74 / 4, 4, {0}, Regs(R).set(EAX, m32(a)));
            const uint32_t b = m32(self + 0x4BC);
            vcall(b, 0x48 / 4, 0, {}, Regs(R).set(EDX, m32(b)));
        }
        m32(self + 0xDAC) = 0;
    }
    const uint32_t e = m32(self + 0xABC);
    if (e && m32(e + 0x10C)) {
        uint32_t p = gcall_at(0x0005A415, 0x000DC4D0, 12, {0x002CC2E4, 0xB8, 0x10}, R);
        if (!p) {
            gcall_at(0x0005A423, 0x0011A640, 0, {0x00215BB0}, R);
            p = 0;
        }
        m32(self + 0xDAC) = p;
    }
    return self;
}

/* 0x0005A440  ~GHugger (ecx: this; ret 4): the material block back to its
 * heap (CTypedHeap free inlined), then ~GUnit. */
uint32_t HG_Dtor(uint32_t self)
{
    GuestPush s{g_esi};
    const uint32_t build = m32(0x0026B410);
    m32(self) = 0x002426CC;
    if (!build) {
        const uint32_t b = m32(self + 0xDAC);
        if (b) {
            const uint32_t h = m32(b - 4), c = m32(h + 8);
            m32(h + 8) = 0;
            if (m32(c) > h)
                m32(c) = h;
        }
        m32(self + 0xDAC) = 0;
    }
    gcall_at(0x0005A47A, 0x00032830, 0, {}, regs().set(ECX, self).set(ESI, self).set(EDX, 0));
    return self;
}

/* 0x0005A480  GHugger::ProcessMaterials(): GUnit's; with a block, the
 * unit's material (0x3E0, 0x5C bytes) copied in, made additive (flags), on
 * the current frame, with the shared hugger texture (looked up once, cached
 * at 0x2F6A7C), and used for drawing (+0x98). */
uint32_t HG_ProcessMaterials(uint32_t self)
{
    GuestPush s{g_ebx};
    gcall_at(0x0005A488, 0x00046640, 0, {}, regs().set(ECX, self).set(EBX, self));
    if (!m32(self + 0xDAC))
        return 0;
    GuestPush s2{g_esi, g_edi};
    uint32_t tex = m32(0x002F6A7C);
    if (!tex) {
        const uint32_t c = m32(0x002CC350), mask = m32(0x003063B4);
        const uint32_t a = m32(c + 4) + 12 * (m32(c) & mask);
        const uint32_t r = gcall_at(0x0005A4C0, 0x000DE730, 0, {}, regs().set(EAX, a).set(ECX, m32(c + 4)).set(EDI, mask).set(EBX, self));
        tex = m32(r);
        m32(0x002F6A7C) = tex;
    }
    const uint32_t d = m32(self + 0xDAC);
    for (uint32_t i = 0; i < 0x17; i++)
        m32(d + 4 * i) = m32(self + 0x3E0 + 4 * i);
    m32(d + 8) &= 0xDFFFFFFFu;
    m32(d + 0x64) = 0x20000020;
    m32(d + 0x5C) = m32(0x003063B0);
    m32(d + 0x60) = 0;
    m32(d + 0x9C) = tex;
    m32(self + 0x98) = d;
    g_ecx = d;
    g_edx = tex;
    return d;
}

/* 0x0005A550  (eax: this) Into the air for a leap: the leap's end time
 * (a random span, 0x206DFC, from now), sprinting, the hive tracker told,
 * no attack target, the cloak and its effect dropped, mover and squad
 * slot at the leap speed, the leap anim, the launch weapon current, team 1
 * while flying (the team kept in 0xDA4), state 3. */
uint32_t HG_StartLeap(uint32_t self)
{
    GuestPush s{g_ebx, g_esi};
    Regs R = regs().set(ESI, self);
    gcall_at(0x0005A55F, 0x00027630, 4, {m32(0x00206DFC)}, Regs(R).set(EAX, m32(0x00206DFC)));
    const double span = fpop();
    const uint8_t was = m8(self + 0x59C);
    m8(self + 0x5B4) = 1;
    mf(self + 0xDA0) = (float)(span + mf(0x002F689C));
    if (was != 1) {
        m8(self + 0x59C) = 1;
        mf(self + 0x5B0) = (float)((double)mf(0x002F689C) + mf(self + 0x940));
    }
    uint32_t r = vcall(self, 0x74 / 4, 0, {}, Regs(R).set(EDX, m32(self)));
    if ((uint8_t)r) {
        const uint32_t m = m32(0x002F6AEC);
        vcall(m, 0xB0 / 4, 4, {m32(self + 0x18)}, Regs(R).set(EAX, m32(self + 0x18)).set(EDX, m32(m)));
    }
    R.set(EBX, 0);
    const uint8_t cl = m8(self + 0x66);
    m32(self + 0xB8) = 0;
    m8(self + 0x65) = 0;
    if (cl) {
        const uint8_t fx = m8(self + 0x64);
        m8(self + 0x66) = 0;
        if (fx) {
            const uint32_t c = m32(self + 0xEC);
            if (c)
                vcall(c, 1, 0, {}, Regs(R).set(EAX, m32(c)));
            m8(self + 0x64) = 0;
        }
    }
    for (uint32_t off : {0x4C0u, 0x4BCu}) {
        const uint32_t c = m32(self + off);
        vcall(c, 0x70 / 4, 0, {}, Regs(R).set(off == 0x4C0 ? EDX : EAX, m32(c)));
        const uint32_t c2 = m32(self + off);
        vcall(c2, 5, 4, {m32(0x00206E20)}, off == 0x4C0 ? Regs(R).set(EAX, m32(c2)).set(EDX, m32(0x00206E20))
                                                         : Regs(R).set(EDX, m32(c2)).set(EAX, m32(0x00206E20)));
    }
    r = HG_Anim(self, 0x1D, R);
    m32(self + 0xDA4) = m32(self + 0x474);
    m32(self + 0x474) = 1;
    m32(self + 0x508) = m32(self + 0xD7C);
    m32(self + 0xD8C) = 3;
    return r;
}

/* 0x0005A660  (eax: this) Landed: not sprinting; unless busy, attacking
 * its own handle's target slot, cloaked (the effect started), the land
 * anim, its team back, state 4. */
uint32_t HG_Land(uint32_t self)
{
    GuestPush s{g_esi};
    Regs R = regs().set(ESI, self);
    const uint8_t was = m8(self + 0x59C);
    m8(self + 0x5B4) = 0;
    if (was) {
        m8(self + 0x59C) = 0;
        mf(self + 0x5B0) = (float)((double)mf(0x002F689C) + mf(self + 0x944));
    }
    const uint32_t r = vcall(self, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(self)));
    if ((uint8_t)r)
        return r;
    const uint8_t cl = m8(self + 0x66);
    m32(self + 0xB8) = m32(self + 0x18);
    m8(self + 0x65) = 1;
    if (!cl) {
        const uint32_t c = m32(self + 0xEC);
        m8(self + 0x66) = 1;
        m8(self + 0x64) = 1;
        if (c)
            vcall(c, 0, 0, {}, Regs(R).set(EDX, m32(c)));
    }
    HG_Anim(self, 0x12, R);
    const uint32_t t = m32(self + 0xDA4);
    m32(self + 0x474) = t;
    m32(self + 0xD8C) = 4;
    return t;
}

} // namespace

extern "C" {
void sub_0005A340(void) { avpe_verify_enter(0x0005A340); ret(HG_Ctor(reg(EAX)), 0); avpe_verify_exit(0x0005A340); }
void sub_0005A440(void) { avpe_verify_enter(0x0005A440); ret(HG_Dtor(reg(ECX)), 4); avpe_verify_exit(0x0005A440); }
void sub_0005A480(void) { avpe_verify_enter(0x0005A480); ret(HG_ProcessMaterials(reg(ECX)), 0); avpe_verify_exit(0x0005A480); }
/* 0x0005A530  GHugger::IsFlying() (eax: this): state 1, 4 or 5. */
void sub_0005A530(void)
{
    avpe_verify_enter(0x0005A530);
    const uint32_t st = m32(reg(EAX) + 0xD8C);
    ret(st == 1 || st == 4 || st == 5 ? 1 : 0, 0);
    avpe_verify_exit(0x0005A530);
}
void sub_0005A550(void) { avpe_verify_enter(0x0005A550); ret(HG_StartLeap(reg(EAX)), 0); avpe_verify_exit(0x0005A550); }
void sub_0005A660(void) { avpe_verify_enter(0x0005A660); ret(HG_Land(reg(EAX)), 0); avpe_verify_exit(0x0005A660); }
} // extern "C"

namespace {

void HGTail(uint32_t va)
{
    avpe_verify_call(va, 0);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

/* The mover (+0x4BC) becomes the squad slot (+0x3C): the old slot told
 * (slots 28, 5 with 0x206F98), the new one started (slot 6); the collision
 * layer from 0x4D8; the path freed (-2); a unit that may move (slot 74)
 * sets its mover's path to -2 and restarts it (slots 29 (0), 18). Returns
 * the mover to restart through slot 18, 0 if none. */
uint32_t HG_UseMover(uint32_t self, Regs R, uint32_t &eax)
{
    const uint32_t mv = m32(self + 0x4BC);
    R.set(EDI, mv);
    m32(self + 0x6C) = m8(self + 0x4D8);
    const uint32_t c0 = m32(self + 0x3C);
    if (c0 != mv) {
        if (c0) {
            vcall(c0, 0x70 / 4, 0, {}, Regs(R).set(EDX, m32(c0)));
            const uint32_t c = m32(self + 0x3C);
            vcall(c, 5, 4, {m32(0x00206F98)}, Regs(R).set(EDX, m32(0x00206F98)).set(EAX, m32(c)));
        }
        m32(self + 0x3C) = mv;
    }
    const uint32_t c = m32(self + 0x3C);
    if (c)
        vcall(c, 6, 0, {}, Regs(R).set(EAX, m32(c)));
    m32(self + 0x6C) = m8(self + 0x4D8);
    R.set(EDI, 0xFFFFFFFEu);
    m32(self + 0x4C4) = 0xFFFFFFFEu;
    eax = vcall(self, 0x128 / 4, 0, {}, Regs(R).set(EDX, m32(self)));
    if (!(uint8_t)eax)
        return 0;
    const uint32_t a = m32(self + 0x4BC);
    eax = a;
    if (!a)
        return 0;
    m32(a + 0xB0) = 0xFFFFFFFEu;
    eax = vcall(a, 0x74 / 4, 4, {0}, Regs(R).set(EAX, m32(a)));
    return m32(self + 0x4BC);
}

/* 0x0005A710  GHugger::Launch(HGOBJECT target) (edi: this; ret 4): the
 * launch point kept (0xD94); at the target's aim point (its position when
 * none), the target told it is the leaper's mark for 0x252008 s (0xAC4 /
 * 0xAC8); the leap's arc (0x5CC60), facing along it; the target becomes
 * the attack target; a leap order (0x3B, type 5) to itself; the launch
 * anim; state 5. */
uint32_t HG_Launch(uint32_t self, uint32_t argSlot)
{
    GuestFrame f(0x5C);
    GuestPush s{g_esi};
    const uint32_t L = g_esp;
    Regs R = regs().set(EDI, self);
    {
        const uint32_t p = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EAX, m32(self)));
        m32(self + 0xD94) = m32(p);
        m32(self + 0xD98) = m32(p + 4);
        m32(self + 0xD9C) = m32(p + 8);
    }
    const uint32_t t = GObject_FromHandle(m32(argSlot));
    R.set(ESI, t);
    vcall(t, 0x68 / 4, 8, {L + 8, m32(0x003063A0)}, Regs(R).set(EDX, m32(t)).set(EAX, m32(0x003063A0)));
    if (mf(L + 8) == mf(0x00206A88) && mf(L + 0xC) == mf(0x00206A8C) && mf(L + 0x10) == mf(0x00206A90)) {
        const uint32_t p = vcall(t, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(t)));
        m32(L + 8) = m32(p);
        m32(L + 0xC) = m32(p + 4);
        m32(L + 0x10) = m32(p + 8);
    }
    uint32_t r, me;
    {
        struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
        GuestPush e{g_ebp};
        const uint32_t own = m32(self + 0x18);
        R.set(EBP, own);
        m32(t + 0xAC4) = own;
        mf(t + 0xAC8) = (float)((double)mf(0x002F689C) + mf(0x00252008));
        m32(L + 4) = own;
        const uint32_t q = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
        gcall_at(0x0005A7D3, 0x0005CC60, 0, {}, Regs(R).set(ECX, q).set(ESI, L + 0x20).set(EAX, L + 8));
        const uint32_t rot = vcall(self, VS_GetRot, 0, {}, Regs(R).set(EAX, m32(self)));
        m32(L + 0x14) = m32(rot);
        m32(L + 0x18) = m32(rot + 4);
        m32(L + 0x1C) = m32(L + 0x28);
        vcall(self, VS_SetRot, 4, {L + 0x14}, Regs(R).set(EDX, m32(self)).set(EAX, L + 0x14));
        m32(self + 0xDC) = m32(argSlot);
        m32(L + 0x3C) = m32(L + 8);
        me = GObject_FromHandle(m32(L + 4));
        m32(L + 0x5C) = m32(0x003063A0);
        m32(L + 0x40) = m32(L + 0xC);
        m32(L + 0x2C) = 0x3B;
        m8(L + 0x34) = 5;
        m32(L + 0x30) = own;
        m32(L + 0x44) = m32(L + 0x10);
        m32(L + 0x48) = 0;
        m32(L + 0x54) = 0;
        R.set(ESI, me);
        r = vcall(me, VS_OnFilterMessage, 4, {L + 0x2C}, Regs(R).set(EDX, m32(me)).set(EAX, L + 0x2C));
    }
    if ((uint8_t)r) {
        vcall(me, VS_OnReceiveMessage, 4, {L + 0x2C}, Regs(R).set(EDX, m32(me)).set(EAX, L + 0x2C));
    }
    r = HG_Anim(self, 0x26, R);
    m32(self + 0xD8C) = 5;
    return r;
}

/* 0x0005ABA0  (edi: this) The hurl trail (+0xD88) ended: an effect's
 * destructor body and its slot 31 with the unit's render node. */
uint32_t HG_EndTrail(uint32_t self)
{
    const uint32_t e = m32(self + 0xD88);
    if (!e)
        return 0;
    uint32_t r = gcall_at(0x0005ABBE, 0x001474DA, 0, {e, 0, 0x0027E78C, 0x0027ED30, 0}, regs().set(EAX, e).set(EDI, self));
    if (r) {
        GuestPush s{g_esi};
        gcall_at(0x0005ABD0, 0x000DACF0, 0, {}, regs().set(EDX, r).set(ESI, self + 0x70).set(EAX, r).set(EDI, self));
        const uint32_t t = g_edx;
        r = vcall(t, 0x7C / 4, 4, {self + 0x70}, regs().set(EAX, m32(t)).set(ESI, self + 0x70).set(EDI, self));
    }
    m32(self + 0xD88) = 0;
    return r;
}

/* 0x0005A980  (esi: this) Back on the ground for good: the mover in the
 * squad slot, the move state reset, the attack weapon current, state 0. */
uint32_t HG_Reset(uint32_t self)
{
    GuestPush s{g_ebx, g_edi};
    Regs R = regs().set(ESI, self).set(EBX, 0);
    uint32_t eax;
    const uint32_t mv = HG_UseMover(self, R, eax);
    if (mv)
        vcall(mv, 0x48 / 4, 0, {}, Regs(R).set(EDX, m32(mv)).set(EDI, 0xFFFFFFFEu));
    m32(self + 0x4A4) = m32(0x00304EDC);
    m32(self + 0x4A8) = m32(0x00304EE0);
    m32(self + 0x4A0) = 0;
    m32(self + 0x4B0) = 0;
    m32(self + 0x4B4) = 0;
    m32(self + 0x4B8) = 0;
    m8(self + 0x4C8) = 0;
    m32(self + 0xD90) = 0;
    m32(self + 0xD8C) = 0;
    m32(self + 0x4AC) = m32(0x00304EE4);
    m32(self + 0x508) = m32(self + 0xD78);
    g_ecx = m32(0x00304EE4);
    g_edx = m32(self + 0xD78);
    return self + 0x4A4;
}

/* x + y on the x87 under the 0x023F control word (one 53-bit rounding) */
double HG_Add53(long double a, float b)
{
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfadds %3\n\tfldcw %1" : "+t"(a), "=m"(old) : "m"(cw), "m"(b));
    return (double)a;
}

/* 0x0005AA70  GHugger::StartHurl(float, float, float) (eax: this; ret
 * 12): thrown by a carrier. The launch point kept; the hurl mover (0xD80)
 * in the squad slot (the old one kept in 0x534) started from a unit ahead
 * of it along its facing with (b, a, 0,0,0, -c, a); the trail made; the
 * hurl anim; state 1. */
uint32_t HG_StartHurl(uint32_t self, uint32_t args)
{
    GuestFrame f(0x28);
    GuestPush s{g_esi, g_edi};
    const uint32_t L = g_esp;
    Regs R = regs().set(ESI, self);
    {
        const uint32_t p = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EAX, m32(self)));
        m32(self + 0xD94) = m32(p);
        m32(self + 0xD98) = m32(p + 4);
        m32(self + 0xD9C) = m32(p + 8);
    }
    R.set(EDI, self + 0xD94);
    const uint32_t rot = vcall(self, VS_GetRot, 0, {}, Regs(R).set(EDX, m32(self)).set(ECX, self + 0xD94));
    long double sn = mf(rot + 8), cs = sn;
    __asm__("fsin" : "+t"(sn));
    __asm__("fcos" : "+t"(cs));
    mf(L + 8) = (float)sn;
    const uint32_t a0 = m32(args), a1 = m32(args + 4);
    m32(L + 0x10) = m32(self + 0xD9C);
    m32(L + 0x20) = m32(0x00206A8C);
    m32(L + 0x1C) = m32(0x00206A88);
    m32(L + 0x24) = m32(0x00206A90);
    m32(L + 0x18) = a0;
    m32(L + 0x14) = a1;
    m32(L + 0x2C) = a0;
    mf(L + 8) = (float)((double)mf(L + 8) + mf(self + 0xD94));
    mf(L + 0xC) = (float)HG_Add53(-cs, mf(self + 0xD98));
    const uint32_t hm = m32(self + 0xD80);
    const uint32_t c0 = m32(self + 0x3C);
    m32(self + 0x534) = c0;
    m32(self + 0x6C) = m8(self + 0x4D8);
    mf(L + 0x28) = -mf(args + 8);
    R.set(EDI, hm);
    if (c0 != hm) {
        if (c0) {
            vcall(c0, 0x70 / 4, 0, {}, Regs(R).set(EAX, m32(c0)));
            const uint32_t c = m32(self + 0x3C);
            vcall(c, 5, 4, {m32(0x00206F98)}, Regs(R).set(EDX, m32(c)).set(EAX, m32(0x00206F98)));
        }
        m32(self + 0x3C) = hm;
    }
    uint32_t c = m32(self + 0x3C);
    if (c)
        vcall(c, 6, 0, {}, Regs(R).set(EDX, m32(c)));
    c = m32(self + 0x3C);
    vcall(c, 0x4C / 4, 4, {L + 0x14}, Regs(R).set(EAX, m32(c)).set(EDX, L + 0x14));
    c = m32(self + 0x3C);
    vcall(c, 0x60 / 4, 4, {L + 8}, Regs(R).set(EAX, m32(c)).set(EDX, L + 8));
    const uint32_t fx = m32(self + 0xD84);
    m32(self + 0xD8C) = 1;
    if (fx)
        m32(self + 0xD88) = gcall_at(0x0005AB7A, 0x0001E470, 8, {fx, self}, R);
    return HG_Anim(self, 0x26, R);
}

} // namespace

extern "C" {
/* 0x0005A6F0  GHugger::StartBurstAttacks(HGOBJECT, bool) (ret 8): Launch. */
void sub_0005A6F0(void)
{
    avpe_verify_enter(0x0005A6F0);
    const uint32_t self = reg(ECX), h = arg(0);
    uint32_t r;
    {
        GuestPush s{g_edi};
        r = gcall_at(0x0005A6FD, 0x0005A710, 4, {h}, regs().set(EDI, self).set(EAX, h));
    }
    ret(r, 8);
    avpe_verify_exit(0x0005A6F0);
}
void sub_0005A710(void) { avpe_verify_enter(0x0005A710); ret(HG_Launch(reg(EDI), g_esp + 4), 4); avpe_verify_exit(0x0005A710); }
/* 0x0005A8A0  (eax: this) Stops flying for good (state 6): the trail
 * ended if hurled, not sprinting (0xDA8), the idle anim unless busy, the
 * mover back in the squad slot (its restart a tail jump). */
void sub_0005A8A0(void)
{
    avpe_verify_enter(0x0005A8A0);
    const uint32_t self = reg(EAX);
    uint32_t tail = 0, eax = 0;
    {
        GuestPush s{g_esi};
        const uint32_t st = m32(self + 0xD8C);
        eax = st;
        if (st != 6) {
            GuestPush e{g_edi};
            Regs R = regs().set(ESI, self);
            if (st == 1)
                gcall_at(0x0005A8BF, 0x0005ABA0, 0, {}, Regs(R).set(EDI, self));
            m32(self + 0xD8C) = 6;
            m8(self + 0xDA8) = 0;
            const uint32_t r = vcall(self, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(self)));
            if (!(uint8_t)r)
                HG_Anim(self, 1, R);
            tail = HG_UseMover(self, R, eax);
        }
    }
    if (tail) {
        /* jmp [edx+0x48]: run as a call, its eax returned */
        eax = vcall(tail, 0x48 / 4, 0, {}, regs().set(EDX, m32(tail)).set(EAX, eax));
    }
    ret(eax, 0);
    avpe_verify_exit(0x0005A8A0);
}
void sub_0005A980(void) { avpe_verify_enter(0x0005A980); ret(HG_Reset(reg(ESI)), 0); avpe_verify_exit(0x0005A980); }
void sub_0005AA70(void) { avpe_verify_enter(0x0005AA70); ret(HG_StartHurl(reg(EAX), g_esp + 4), 12); avpe_verify_exit(0x0005AA70); }
void sub_0005ABA0(void) { avpe_verify_enter(0x0005ABA0); ret(HG_EndTrail(reg(EDI)), 0); avpe_verify_exit(0x0005ABA0); }
} // extern "C"

namespace {

uint32_t HG_CastUnit(uint32_t h, Regs R)
{
    const uint32_t o = GObject_FromHandle(h);
    return gcall(0x001474DA, 0, {o, 0, 0x0027E09C, 0x002821F4, 0}, R.set(EAX, o));
}

/* 0x0005AE60  GHugger::OnCollision(HGOBJECT, bool) (ret 8): touching an
 * enemy unit (not itself) in flight makes it the target, true; hitting
 * the world (-1) ends the flight; else GUnit's. */
uint32_t HG_OnCollision(uint32_t self, uint32_t h, uint32_t b, uint32_t eax)
{
    GuestPush s{g_ebx, g_edi};
    Regs R = regs().set(EBX, h).set(EDI, self);
    if (h == 0xFFFFFFFFu) {
        gcall_at(0x0005AE74, 0x0005A8A0, 0, {}, Regs(R).set(EAX, self));
    } else {
        if ((uint16_t)m32(self + 0x18) == (uint16_t)h)
            return eax & ~0xFFu;
        const uint32_t t = HG_CastUnit(h, R);
        bool hit = false;
        if (t) {
            uint32_t r;
            {
                GuestPush e{g_esi};
                r = gcall_at(0x0005AEC2, 0x00045F70, 0, {}, Regs(R).set(ESI, t));
            }
            if ((uint8_t)r) {
                r = gcall_at(0x0005AECE, 0x0005A530, 0, {}, Regs(R).set(EAX, self));
                if ((uint8_t)r) {
                    m32(self + 0xDC) = h;
                    return (r & ~0xFFu) | 1;
                }
            }
            (void)hit;
        }
    }
    return gcall_at(0x0005AE81, 0x0003AD40, 8, {h, b}, Regs(R).set(ECX, self));
}

/* 0x0005AEE0  GHugger::OnFilterMessage(CMessage *) (ret 4): everything
 * passes while 0x2F6840 is set; status messages (0x4C 0x15 0x16 0x20017
 * 0x14 0x11 0x12 0x18 0x19) always; flying (the leap or hurl mover in
 * charge) no orders (0x20033 0x60032 0x60039 0x60030); attached to a host
 * (0x26B) the detach (0x34), busy the end of a leap (0x3A); else GUnit's. */
uint32_t HG_OnFilterMessage(uint32_t self, uint32_t msg)
{
    GuestPush s{g_esi};
    uint32_t eax = m32(0x002F6840);
    if (eax)
        return (eax & ~0xFFu) | 1;
    GuestPush s2{g_edi};
    Regs R = regs().set(ESI, self).set(EDI, msg);
    const uint32_t t = m32(msg);
    switch (t) {
    case 0x4C: case 0x15: case 0x16: case 0x20017: case 0x14: case 0x11: case 0x12: case 0x18: case 0x19:
        return (t & ~0xFFu) | 1;
    }
    eax = vcall(self, 0x48 / 4, 0, {}, Regs(R).set(EAX, m32(self)));
    if (eax == m32(self + 0x4C0) || eax == m32(self + 0xD80)) {
        eax = m32(msg);
        if (eax == 0x20033 || eax == 0x60032 || eax == 0x60039 || eax == 0x60030)
            return eax & ~0xFFu;
    }
    const uint8_t att = m8(self + 0x26B);
    eax = (eax & ~0xFFu) | att;
    if (att) {
        if (m32(msg) == 0x34)
            return (eax & ~0xFFu) | 1;
    } else {
        eax = vcall(self, 0xDC / 4, 0, {}, Regs(R).set(EDX, m32(self)).set(EAX, eax));
        if ((uint8_t)eax && m32(msg) == 0x3A)
            return (eax & ~0xFFu) | 1;
    }
    return gcall_at(0x0005AF8E, 0x00039880, 4, {msg}, Regs(R).set(ECX, self));
}

/* 0x0005AFA0  GHugger::OnReceiveMessage(CMessage *) (ret 4):
 *   0x45 face-hugged: unless busy, a unit not already hugged is hugged.
 *   0x77 latch: a free host's handle kept (0xD90), state 2; a host with
 *        spare hug slots (0xDCC - 0xDF0) is told (0x14070, 0x191E0).
 *   0x3B leap: the leap mover, its course (+0x10), the leap anim.
 *   0x74 attack: the target's weapon gets an attack datum for it, sprint,
 *        the leap mover on course (+0xC).
 *   0x3A leap end: the leap mover on course (+0x10).
 *   0x34 detach: the host freed (DetachAndDie), told when (0x206DF8 s).
 *   0x44 stop: the walk mover, mode -2, slot 27.
 *   0x60030 / 0x2F attack an enemy unit: a team hugger marks it (0x46010);
 *   then, and for everything else, GUnit's. */
uint32_t HG_OnReceiveMessage(uint32_t self, uint32_t msg)
{
    GuestFrame f(0x30);
    GuestPush s{g_ebx, g_ebp, g_edi};
    const uint32_t L0 = g_esp, argSlot = L0 + 0x40;
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    Regs R = regs().set(EBX, msg).set(EBP, self);
    uint32_t t = m32(msg), eax;
    if (t == 0x45) {
        eax = vcall(self, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(self)));
        if ((uint8_t)eax)
            return eax & ~0xFFu;
        const uint32_t h = m32(msg + 0xC);
        m32(argSlot) = h;
        const uint32_t u = HG_CastUnit(h, Regs(R).set(ECX, h).set(EDX, h >> 16));
        if (m8(u + 0x26B))
            return u & ~0xFFu;
        eax = gcall_at(0x0005B009, 0x0005B640, 8, {u, 1}, Regs(R).set(EDI, self).set(EAX, u));
        return (eax & ~0xFFu) | 1;
    }
    GuestPush s2{g_esi};
    const uint32_t L1 = g_esp;
    switch (t) {
    case 0x77: {
        const uint32_t h = m32(msg + 0xC);
        const uint32_t host = GObject_FromHandle(h);
        m32(argSlot) = h;
        if (!host)
            return h & ~0xFFu;
        eax = vcall(host, 0xDC / 4, 0, {}, Regs(R).set(EDX, m32(host)).set(ESI, host));
        if ((uint8_t)eax)
            return eax & ~0xFFu;
        eax = m32(msg + 0xC);
        m32(self + 0xD90) = eax;
        m32(self + 0xD8C) = 2;
        if ((int32_t)(m32(host + 0xDCC) - m32(host + 0xDF0)) > 0) {
            gcall_at(0x0005B078, 0x00014070, 4, {m32(msg + 0xC)}, Regs(R).set(ECX, 0x00206A88).set(EAX, L1 + 0x10).set(EDX, m32(msg + 0xC)).set(ESI, host));
            m32(L1 + 0x14) = m32(self + 0x18);
            eax = gcall_at(0x0005B08A, 0x000191E0, 0, {}, Regs(R).set(EDI, L1 + 0x10).set(ESI, self).set(EAX, m32(self + 0x18)));
        }
        return (eax & ~0xFFu) | 1;
    }
    case 0x3B: {
        gcall(0x0003B0D0, 0, {}, Regs(R).set(EDI, m32(self + 0x4C0)).set(ESI, self));
        const uint32_t c = m32(self + 0x3C);
        vcall(c, 0x60 / 4, 4, {msg + 0x10}, Regs(R).set(EDX, m32(c)).set(EBX, msg + 0x10).set(ESI, self));
        eax = HG_Anim(self, 0x26, Regs(R).set(EBX, msg + 0x10));
        return (eax & ~0xFFu) | 1;
    }
    case 0x74: {
        const uint32_t h = m32(self + 0xDC);
        m32(argSlot) = h;
        const uint32_t o = GObject_FromHandle(h);
        const uint32_t w = vcall(o, 0xCC / 4, 0, {}, Regs(R).set(EDX, m32(o)).set(EAX, h));
        gcall_at(0x0005B112, 0x000C81F0, 4, {m32(self + 0x18)}, Regs(R).set(EAX, L1 + 0x10).set(ESI, w));
        vcall(w, 0x114 / 4, 4, {L1 + 0x10}, Regs(R).set(EAX, m32(w)).set(ESI, w));
        m8(self + 0xDA8) = 1;
        gcall(0x0003B0D0, 0, {}, Regs(R).set(EDI, m32(self + 0x4C0)).set(ESI, self));
        const uint32_t c = m32(self + 0x3C);
        eax = vcall(c, 0x60 / 4, 4, {msg + 0xC}, Regs(R).set(EDX, m32(c)).set(EBX, msg + 0xC).set(ESI, self));
        return (eax & ~0xFFu) | 1;
    }
    case 0x3A: {
        gcall(0x0003B0D0, 0, {}, Regs(R).set(EDI, m32(self + 0x4C0)).set(ESI, self));
        const uint32_t c = m32(self + 0x3C);
        eax = vcall(c, 0x60 / 4, 4, {msg + 0x10}, Regs(R).set(EAX, m32(c)).set(EBX, msg + 0x10).set(ESI, self));
        return (eax & ~0xFFu) | 1;
    }
    case 0x34: {
        eax = gcall_at(0x0005B185, 0x0005B830, 4, {0}, Regs(R).set(EAX, self));
        if (eax) {
            const uint32_t host = eax;
            const float when = (float)((double)mf(0x002F689C) + mf(0x00206DF8));
            uint32_t wb;
            std::memcpy(&wb, &when, 4);
            eax = vcall(host, 0x250 / 4, 8, {wb, self}, Regs(R).set(EDX, m32(host)));
        }
        return (eax & ~0xFFu) | 1;
    }
    case 0x44: {
        gcall(0x0003B0D0, 0, {}, Regs(R).set(EDI, m32(self + 0x4BC)).set(ESI, self));
        gcall_at(0x0005B1CC, 0x0003B110, 0, {}, Regs(R).set(EDI, 0xFFFFFFFEu).set(ESI, self));
        const uint32_t c = m32(self + 0x3C);
        eax = vcall(c, 0x6C / 4, 0, {}, Regs(R).set(EAX, m32(c)).set(EDI, 0xFFFFFFFEu).set(ESI, self));
        return (eax & ~0xFFu) | 1;
    }
    case 0x60030:
    case 0x2F: {
        uint32_t esi = g_esi;
        if (t == 0x60030) {
            const uint32_t h = m32(msg + 0xC);
            m32(argSlot) = h;
            const uint32_t u = HG_CastUnit(h, Regs(R).set(ECX, h).set(EDX, h >> 16));
            if (!u)
                return 0;
            eax = gcall_at(0x0005B227, 0x00045F70, 0, {}, Regs(R).set(ESI, u));
            if (!(uint8_t)eax)
                return eax & ~0xFFu;
            esi = u;
        }
        const uint32_t h = m32(msg + 0xC);
        m32(argSlot) = h;
        const uint32_t o = GObject_FromHandle(h);
        if (m32(self + 0x474) && o)
            gcall_at(0x0005B259, 0x00046010, 4, {m32(self + 0x18)}, Regs(R).set(EAX, o).set(ECX, m32(self + 0x18)).set(ESI, esi));
        break;
    }
    }
    return gcall_at(0x0005B261, 0x00039A40, 4, {msg}, Regs(R).set(ECX, self));
}

/* 0x0005B270  GHugger::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &) (ret
 * 8): the first unit under the cursor decides: one of its own team's
 * drones with room for a hug, 0xB (hug); an enemy, 1 (attack); a
 * non-enemy of another player, 6; none, GAvPObject's. */
uint32_t HG_GetDwimIndex(uint32_t self, uint32_t list, uint32_t out)
{
    GuestFrame f(0xC);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp};
    const uint32_t L0 = g_esp;
    const uint32_t own = (uint16_t)m32(self + 0x18);
    m32(L0 + 8) = own;
    const int32_t n = (int32_t)m32(list + 4);
    GuestPush s2{g_esi, g_edi};
    const uint32_t L = g_esp;
    m32(L + 0x18) = self;
    m32(L + 0x14) = (uint32_t)n;
    Regs R = regs().set(EBP, list).set(EDI, out);
    for (int32_t i = 0; i < (int32_t)m32(L + 0x14); i++) {
        const int32_t last = (int32_t)m32(list + 4) - 1;
        const uint32_t at = (i <= last && i >= 0) ? m32(list) + 4 * i : list + 0xC;
        const uint32_t h = m32(at);
        m32(out) = h;
        m32(L + 0x20) = h;
        R.set(EBX, (uint32_t)i);
        const uint32_t u = HG_CastUnit(h, Regs(R));
        const uint32_t a = gcall(0x001474DA, 0, {u, 0, 0x002821F4, 0x00284A6C, 0}, Regs(R).set(ESI, u).set(EAX, u));
        if (a && m16(out) == m32(L + 0x10) && (int32_t)(m32(a + 0xDCC) - m32(a + 0xDF0)) > 0)
            return 0xB;
        if (u && m32(L + 0x10) != m16(out)) {
            const uint32_t r = gcall_at(0x0005B356, 0x00045F70, 0, {}, Regs(R).set(ESI, u));
            return (uint8_t)r ? 1 : 6;
        }
    }
    return gcall_at(0x0005B338, 0x00031BB0, 8, {list, out}, Regs(R).set(ECX, m32(L + 0x18)));
}

} // namespace

extern "C" {
/* 0x0005AE40  GHugger::ResumeWeapons(): both weapons back on. */
void sub_0005AE40(void)
{
    avpe_verify_enter(0x0005AE40);
    const uint32_t self = reg(ECX);
    uint32_t r;
    {
        GuestPush s{g_esi};
        gcall(0x0003C9A0, 4, {self}, regs().set(EAX, m32(self + 0xD7C)).set(ESI, self));
        r = gcall(0x0003C9A0, 4, {self}, regs().set(EAX, m32(self + 0xD78)).set(ESI, self));
    }
    ret(r, 0);
    avpe_verify_exit(0x0005AE40);
}
void sub_0005AE60(void) { avpe_verify_enter(0x0005AE60); ret(HG_OnCollision(reg(ECX), arg(0), arg(1), reg(EAX)), 8); avpe_verify_exit(0x0005AE60); }
void sub_0005AEE0(void) { avpe_verify_enter(0x0005AEE0); ret(HG_OnFilterMessage(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0005AEE0); }
void sub_0005AFA0(void) { avpe_verify_enter(0x0005AFA0); ret(HG_OnReceiveMessage(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0005AFA0); }
void handwritten_0005B270(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x0005B270); ret(HG_GetDwimIndex(reg(ECX), arg(0), arg(1)), 8); avpe_verify_exit(0x0005B270); }
} // extern "C"

namespace {

/* the class-name CRC as the code computes it inline: -1 seeded, no final
 * inversion, table 0x26AFA0 */
uint32_t HG_Crc(uint32_t str)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (uint32_t p = str; m8(p); p++)
        crc = (crc >> 8) ^ m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF));
    return crc;
}

/* 0x0005B370  GHugger::Process() (ecx: this; edi passed on): attached, a
 * host that has died (or a hugger that has) lets go, the host killed
 * unless already dying; false. Else a leap that is not busy keeps its leap
 * anim, a finished flight move ends the flight; a fit hugger past its next
 * crack time makes its crack sound and sets the next one (a random span
 * plus up to 0x3063AC s the more hurt it is); then GUnit's. */
uint32_t HG_Process(uint32_t self, uint32_t eax)
{
    GuestPush s{g_ecx, g_esi};
    const uint32_t L = g_esp;
    Regs R = regs().set(ESI, self);
    if (m8(self + 0x26B)) {
        GuestPush e{g_edi};
        uint32_t host;
        {
            GuestPush a{0, 0x002821F4, 0x0027E744, 0};
            host = vcall(self, 0xB4 / 4, 0, {}, Regs(R).set(EAX, m32(self)));
        }
        const uint32_t u = gcall_at(0x0005B39B, 0x001474DA, 0, {host, 0, 0x0027E744, 0x002821F4, 0}, Regs(R).set(EAX, host));
        eax = u;
        bool go;
        if (u && m8(self + 0x26D)) {
            go = true;
        } else {
            eax = (eax & ~0xFFu) | m8(u + 0x26D);
            go = m8(u + 0x26D) != 0;
        }
        if (go) {
            eax = gcall_at(0x0005B3C1, 0x0005B830, 4, {0}, Regs(R).set(EAX, self).set(EDI, u));
            eax = (eax & ~0xFFu) | m8(u + 0x26D);
            if (!m8(u + 0x26D)) {
                const uint32_t h = m32(u + 0x18);
                eax = gcall_at(0x0005B3D6, 0x0003C400, 8, {h, 1}, Regs(R).set(EDI, h));
            }
        }
        return eax & ~0xFFu;
    }
    if (m32(self + 0xD8C) == 3 && !(uint8_t)vcall(self, 0xDC / 4, 0, {}, Regs(R).set(EDX, m32(self)))) {
        gcall(HG_ApplyAnim, 20, {0x1D, 0x3F800000, 0, 1, 0}, Regs(R).set(EAX, 0));
    } else {
        const uint32_t st = m32(self + 0xD8C);
        if (st == 1 || st == 4 || st == 5) {
            const uint32_t c = m32(self + 0x3C);
            if ((uint8_t)vcall(c, 0x80 / 4, 0, {}, Regs(R).set(EAX, m32(c))))
                gcall_at(0x0005B434, 0x0005A8A0, 0, {}, Regs(R).set(EAX, self));
        }
    }
    m32(L + 4) = m32(0x002F689C);
    const uint32_t r = vcall(self, 0xDC / 4, 0, {}, Regs(R).set(EDX, m32(self)).set(ECX, self));
    if (!(uint8_t)r && mf(self + 0x538) > mf(0x00251EF8) && mf(L + 4) > mf(self + 0xDA0)) {
        gcall_at(0x0005B47B, 0x00027630, 4, {m32(0x00206DFC)}, Regs(R).set(EAX, m32(0x00206DFC)));
        const double span = fpop();
        const double hurt = ((double)mf(0x00251F00) - (double)mf(self + 0x538) / mf(self + 0x53C)) * mf(0x003063AC);
        mf(self + 0xDA0) = (float)((hurt + span) + mf(L + 4));
        const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
        gcall_at(0x0005B4BB, 0x00039290, 8, {m32(self + 0xD74), pos}, Regs(R).set(EAX, L + 4).set(ECX, self));
    }
    return gcall_at(0x0005B4C2, 0x000392D0, 0, {}, Regs(R).set(ECX, self));
}

/* 0x0005B4D0  (ecx: this; (HGOBJECT, bool), ret 8) May it go for this
 * unit? It must be able to attack (slot 93) and the unit an enemy; when
 * asked for a hug (the bool), a host that can be hugged by its player
 * (slot 151) unless it has no hug slots (0xBD8) or the hugger is a
 * praetorian's (slot 149); else when the unit is not one its player
 * cannot hug. al. */
uint32_t HG_CanTarget(uint32_t self, uint32_t argSlot)
{
    GuestPush s{g_edi};
    Regs R = regs().set(EDI, self);
    uint32_t eax = vcall(self, 0x174 / 4, 0, {}, Regs(R).set(EAX, m32(self)));
    if (!(uint8_t)eax)
        return eax;
    const uint32_t h = m32(argSlot);
    GuestPush s2{g_ebx, g_esi};
    const uint32_t t = HG_CastUnit(h, Regs(R).set(ECX, h >> 16));
    auto result = [&](uint32_t e, bool ok) { g_ecx = ok ? 1 : 0; return (e & ~0xFFu) | (ok ? 1 : 0); };
    if (!t)
        return result(0, false);
    eax = gcall_at(0x0005B513, 0x00045F70, 0, {}, Regs(R).set(ESI, t));
    if (!(uint8_t)eax)
        return result(eax, false);
    R.set(ESI, t);
    eax = vcall(self, 0x254 / 4, 0, {}, Regs(R).set(EDX, m32(self)).set(EBX, 0));
    const bool prae = (uint8_t)eax != 0;
    R.set(EBX, prae ? 1 : 0);
    const uint32_t own = (uint16_t)m32(self + 0x18);
    if (m8(argSlot + 4)) {
        eax = m32(t + 0xBD8);
        if (eax && !prae) {
            eax = vcall(t, 0x25C / 4, 4, {own}, Regs(R).set(EAX, m32(t)).set(EDI, m32(self + 0x18)));
            if (!(uint8_t)eax)
                return result(eax, false);
        }
        return result(eax, true);
    }
    eax = vcall(t, 0x25C / 4, 4, {own}, Regs(R).set(EDX, m32(t)).set(EAX, own).set(EDI, m32(self + 0x18)));
    return result(eax, (uint8_t)eax != 0);
}

/* 0x0005B5A0  GHugger::GetFlukeCount(GUnit *host) (eax: this; ret 4): 2
 * for an alive hugger's drone or runner host class (by name CRC), else 1. */
uint32_t HG_GetFlukeCount(uint32_t self, uint32_t host)
{
    GuestPush s{g_esi};
    Regs R = regs().set(ESI, self);
    const uint32_t r = vcall(self, 0x10C / 4, 0, {}, Regs(R).set(EAX, m32(self)));
    if (!(uint8_t)r)
        return 1;
    const uint32_t ci = vcall(self, 0x27C / 4, 4, {host}, Regs(R).set(EDX, m32(self)).set(EAX, host));
    const uint32_t id = m32(ci + 4);
    if (id == HG_Crc(0x00251AC8) || id == HG_Crc(0x00251A9C))
        return 2;
    return 1;
}

/* 0x0005B640  GHugger::FaceHug(GUnit *host, CFaceHuggedMessage *, bool
 * sound) (edi: this, ebx: the message; ret 8): out of the air for good,
 * the hug sound (0x394) if asked and audible, the hive tracker told, no
 * target, uncloaked, slot at the hug speed, the hug anim; attached; a
 * marine host counts against its player (0x3D4, 0x3D8); it rides the host
 * (slot 43); the message (hugger, fluke count, host data 0x284, the time
 * if tracked) goes to the host; any "GTargeter"-class child goes. */
uint32_t HG_FaceHug(uint32_t self, uint32_t msg, uint32_t argSlot)
{
    const uint32_t own = m32(self + 0x18);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    uint32_t eax;
    uint32_t c8;
    {
        GuestPush s{g_ebp};
        const uint32_t host = m32(argSlot);
        GuestPush s2{g_esi};
        const uint32_t L = g_esp;
        Regs R = regs().set(EDI, self).set(EBX, msg).set(EBP, host);
        m32(L + 0xC) = (uint16_t)own < 0x20 ? m32(m32(0x002F6AE4) + 4 * (uint16_t)own + 0x74) : 0;
        gcall_at(0x0005B671, 0x0005A8A0, 0, {}, Regs(R).set(EAX, self));
        gcall_at(0x0005B678, 0x0005A980, 0, {}, Regs(R).set(ESI, self));
        R.set(ESI, self);
        if (m32(self + 0x394) && m8(L + 0x10)) {
            const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EAX, m32(self)));
            const uint32_t snd = m32(self + 0x394);
            m32(L + 0x10) = snd;
            R.set(ESI, pos);
            if ((uint8_t)vcall(self, 0x25C / 4, 4, {1}, Regs(R).set(EDX, m32(self))))
                gcall_at(0x0005B6C1, 0x000E1620, 8, {m32(0x002F6834), pos}, Regs(R).set(ECX, snd).set(ESI, L + 0x10));
        }
        eax = vcall(self, 0x74 / 4, 0, {}, Regs(R).set(EDX, m32(self)));
        m8(L + 0x10) = (uint8_t)eax;
        if ((uint8_t)eax) {
            const uint32_t m = m32(0x002F6AEC);
            vcall(m, 0xB0 / 4, 4, {m32(self + 0x18)}, Regs(R).set(EDX, m32(m)).set(EAX, m32(self + 0x18)));
        }
        const uint8_t cl = m8(self + 0x66);
        m32(self + 0xB8) = 0;
        m8(self + 0x65) = 0;
        if (cl) {
            const uint8_t fx = m8(self + 0x64);
            m8(self + 0x66) = 0;
            if (fx) {
                const uint32_t c = m32(self + 0xEC);
                if (c)
                    vcall(c, 1, 0, {}, Regs(R).set(EAX, m32(c)));
                m8(self + 0x64) = 0;
            }
        }
        {
            const uint32_t c = m32(self + 0x3C);
            vcall(c, 0x70 / 4, 0, {}, Regs(R).set(EDX, m32(c)));
            const uint32_t c2 = m32(self + 0x3C);
            vcall(c2, 5, 4, {m32(0x00206E20)}, Regs(R).set(EAX, m32(c2)).set(EDX, m32(0x00206E20)));
        }
        HG_Anim(self, 3, R);
        R.set(ESI, self);
        m8(self + 0x26B) = 1;
        if (gcall_at(0x0005B75D, 0x001474DA, 0, {host, 0, 0x002821F4, 0x002821C4, 0}, R)) {
            const uint32_t pl = m32(L + 0xC);
            m32(pl + 0x3D4)++;
            m32(pl + 0x3D8) = m32(0x002F689C);
        }
        vcall(self, 0xAC / 4, 20, {host, 0, m32(0x003063A0), 1, 0}, Regs(R).set(EDX, m32(self)).set(EAX, m32(0x003063A0)));
        m32(msg + 0xC) = m32(self + 0x18);
        m32(msg + 0x10) = gcall_at(0x0005B79F, 0x0005B5A0, 4, {host}, Regs(R).set(EAX, self));
        m32(msg + 0x14) = m32(self + 0x284);
        if (m8(L + 0x10))
            m32(msg + 0x18) = m32(0x002F689C);
        gcall_at(0x0005B7C4, 0x00032AA0, 4, {msg}, Regs(R).set(EAX, host));
        c8 = m32(self + 8);
        const uint32_t crc = HG_Crc(0x00249E94);
        eax = crc & ~0xFFu;
        g_edx = crc;
        for (uint32_t c = c8; c; c = m32(c + 0x10)) {
            const uint32_t a = m32(c + 0x24);
            eax = a ? m32(a) : 0;
            if (eax == crc)
                return vcall(c, VS_Destroy, 0, {}, regs().set(EDX, m32(c)).set(EDI, self).set(EBX, msg));
        }
    }
    return eax;
}

/* 0x0005B830  GHugger::DetachAndDie(bool keepAlive) (eax: this; ret 4):
 * off its host (slot 44 (1, 0)): no longer attached, falling (0xD70), at
 * the host's hug point (its position if none) clipped to the world, on the
 * ground; the walk mover back; unless kept alive, no target, killed.
 * Returns the host. */
uint32_t HG_DetachAndDie(uint32_t self, uint32_t argSlot)
{
    GuestFrame f(0xC);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebp, g_esi, g_edi};
    const uint32_t L = g_esp;
    const uint32_t pt = m32(self + 0x10C);
    Regs R = regs().set(ESI, self).set(EBP, pt);
    const uint32_t host = vcall(self, 0xB0 / 4, 8, {1, 0}, Regs(R).set(EAX, m32(self)));
    R.set(EDI, host);
    if (host) {
        m8(self + 0x26B) = 0;
        m8(self + 0xD70) = 1;
        vcall(host, 0x68 / 4, 8, {L + 0xC, pt}, Regs(R).set(EDX, m32(host)).set(EAX, L + 0xC));
        if (mf(L + 0xC) == mf(0x00206A88) && mf(L + 0x10) == mf(0x00206A8C) && mf(L + 0x14) == mf(0x00206A90)) {
            const uint32_t p = vcall(host, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(host)));
            m32(L + 0xC) = m32(p);
            m32(L + 0x10) = m32(p + 4);
            m32(L + 0x14) = m32(p + 8);
        }
        gcall_at(0x0005B8D4, 0x000DBE80, 4, {0x40000000}, Regs(R).set(EAX, m32(0x002F6AE4)).set(ECX, 0).set(EDX, L + 0xC));
        vcall(self, VS_SetPos, 4, {L + 0xC}, Regs(R).set(EDX, m32(self)).set(EAX, L + 0xC));
        gcall_at(0x0005B8E7, 0x0003B210, 4, {0}, R);
    }
    uint32_t eax;
    const uint32_t mv = HG_UseMover(self, R, eax);
    if (mv)
        vcall(mv, 0x48 / 4, 0, {}, Regs(R).set(EDX, m32(mv)).set(EBP, 0xFFFFFFFEu));
    if (!m8(L + 0x1C)) {
        m32(self + 0xA30) = 0;
        m32(self + 0xD2C) = 0xFFFFFFFFu;
        const uint32_t h = m32(self + 0x18);
        gcall_at(0x0005B997, 0x0003C400, 8, {h, 1}, Regs(R).set(ESI, h));
    }
    return host;
}

/* 0x0005B9B0  GHugger::LoadEx(CLoadSaveBuffer &) (ret 4): GUnit's, then
 * the host's handle; a saved host is hugged again (a 0x45 message, no
 * sound). */
uint32_t HG_LoadEx(uint32_t self, uint32_t buf)
{
    GuestFrame f(0x1C);
    GuestPush s{g_esi, g_edi};
    const uint32_t L = g_esp;
    Regs R = regs().set(ESI, buf).set(EDI, self);
    gcall_at(0x0005B9C1, 0x00039050, 4, {buf}, Regs(R).set(ECX, self));
    const uint32_t p = m32(buf + 4);
    uint32_t v;
    if (L + 0x28 != p) {
        v = m32(p);
        m32(L + 0x28) = v;
    } else {
        v = m32(L + 0x28);
    }
    m32(buf + 4) = p + 4;
    if (!v)
        return p + 4;
    GuestPush b{g_ebx};
    uint32_t t;
    {
        GuestPush z{0};
        m32(L + 8) = 0x45;
        m8(L + 0x10) = 8;
        m32(L + 0xC) = 0;
        m32(L + 0x14) = v;
        m32(L + 0x18) = 0;
        m32(L + 0x1C) = 0;
        m32(L + 0x20) = 0;
        const uint32_t o = GObject_FromHandle(v);
        t = gcall_at(0x0005BA27, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x002821F4, 0}, Regs(R).set(EAX, o).set(ECX, v).set(EDX, 0));
    }
    return gcall_at(0x0005BA34, 0x0005B640, 8, {t, 0}, Regs(R).set(EBX, L + 8));
}

/* 0x0005BA40  GHugger::SaveEx(CLoadSaveBuffer &) (ret 4): the attachment
 * datum of its anchor (slot 13 of +0x94) and its host's handle (0 none). */
uint32_t HG_SaveEx(uint32_t self, uint32_t buf)
{
    GuestFrame f(0x10);
    GuestPush s{g_esi, g_edi};
    const uint32_t L = g_esp;
    Regs R = regs().set(EDI, self);
    const uint32_t c = m32(self + 0x94);
    if (c)
        vcall(c, 0x34 / 4, 24, {self + 0x70, 0, L + 0x14, L + 0x10, L + 8, L + 0xC}, Regs(R).set(EDX, m32(c)).set(EAX, self + 0x70).set(ESI, L + 0x14));
    uint32_t p = m32(buf + 4);
    if (p != L + 8)
        m32(p) = m32(L + 8);
    m32(buf + 4) += 4;
    R.set(ESI, buf);
    const uint32_t o = vcall(self, 0xB4 / 4, 0, {}, Regs(R).set(EAX, m32(self)));
    const uint32_t h = o ? m32(o + 0x18) : 0;
    p = m32(buf + 4);
    if (p != L + 0x1C)
        m32(p) = h;
    m32(buf + 4) = p + 4;
    g_ecx = h;
    return p + 4;
}

} // namespace

extern "C" {
void sub_0005B370(void) { avpe_verify_enter(0x0005B370); ret(HG_Process(reg(ECX), reg(EAX)), 0); avpe_verify_exit(0x0005B370); }
void sub_0005B4D0(void) { avpe_verify_enter(0x0005B4D0); ret(HG_CanTarget(reg(ECX), g_esp + 4), 8); avpe_verify_exit(0x0005B4D0); }
void sub_0005B5A0(void) { avpe_verify_enter(0x0005B5A0); ret(HG_GetFlukeCount(reg(EAX), arg(0)), 4); avpe_verify_exit(0x0005B5A0); }
void sub_0005B640(void) { avpe_verify_enter(0x0005B640); ret(HG_FaceHug(reg(EDI), reg(EBX), g_esp + 4), 8); avpe_verify_exit(0x0005B640); }
void sub_0005B830(void) { avpe_verify_enter(0x0005B830); ret(HG_DetachAndDie(reg(EAX), g_esp + 4), 4); avpe_verify_exit(0x0005B830); }
void sub_0005B9B0(void) { avpe_verify_enter(0x0005B9B0); ret(HG_LoadEx(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0005B9B0); }
void sub_0005BA40(void) { avpe_verify_enter(0x0005BA40); ret(HG_SaveEx(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0005BA40); }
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
/* 0x0005B270  GetDwimIndex__7GHuggerFP18CZArray<8HGOBJECT>R8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0005B270(void)
{
    avpe_verify_enter(0x0005B270);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0xC));
    esp = esp - 0xC;
    eax = ZX16(MEM16(ecx + 0x18));
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x18);
    MEM32(esp + 8) = eax;
    eax = MEM32(ebp + 4);
    PUSH32(esp, esi);
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x24);
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x14) = eax;
    if ((int32_t)eax <= 0) goto loc_0005B331; /* jle: less or equal (signed <=) */

loc_0005B2A0: ;
    ecx = MEM32(ebp + 4);
    ecx--;
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)ebx > (int32_t)ecx) goto loc_0005B2B4; /* jg: greater (signed >) */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)ebx < 0) goto loc_0005B2B4; /* jl: less (signed <) */

    edx = MEM32(ebp);
    eax = edx + ebx * 4;
    goto loc_0005B2B7;

loc_0005B2B4: ;
    eax = ebp + 0xC;

loc_0005B2B7: ;
    eax = MEM32(eax);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    MEM32(edi) = eax;
    MEM32(esp + 0x28) = eax;
    if (0x10) _cf = (int)(((eax) >> ((0x10) - 1)) & 1);
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0005B2DDu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    PUSH32(esp, 0);
    PUSH32(esp, 0x284A6C);
    PUSH32(esp, 0x2821F4);
    esi = eax;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0005B2F3u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x28)) >> 32) & 1);
    esp = esp + 0x28;
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_0005B313; /* je: equal / zero */

    ecx = ZX16(MEM16(edi));
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(MEM32(esp + 0x10));
    _cf = (int)(_fa < _fb);
    if (ecx != MEM32(esp + 0x10)) goto loc_0005B313; /* jne: not equal / not zero */

    edx = MEM32(eax + 0xDCC);
    _cf = (int)((uint32_t)(edx) < (uint32_t)(MEM32(eax + 0xDF0)));
    edx = edx - MEM32(eax + 0xDF0);
    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)edx > 0) goto loc_0005B342; /* jg: greater (signed >) */

loc_0005B313: ;
    _cf = 0; /* nothing borrows from zero */
    if (esi == 0) goto loc_0005B320; /* je: equal / zero */

    eax = ZX16(MEM16(edi));
    _fa = (uint32_t)(MEM32(esp + 0x10)); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (MEM32(esp + 0x10) != eax) goto loc_0005B351; /* jne: not equal / not zero */

loc_0005B320: ;
    eax = MEM32(esp + 0x14);
    ebx++;
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if ((int32_t)ebx < (int32_t)eax) goto loc_0005B2A0; /* jl: less (signed <) */

    ecx = MEM32(esp + 0x18);

loc_0005B331: ;
    PUSH32(esp, edi);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005B338u); RECOMP_ICALL_SAFE(0x00031BB0u, _icall_esp); /* GetDwimIndex__10GAvPObjectFP18CZArray<8HGOBJECT>R8HGOBJECT */ /* manual call 0x00031BB0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0xC)) >> 32) & 1);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x0005B270); return; } /* ret 8 */

loc_0005B342: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0xB;
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0xC)) >> 32) & 1);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x0005B270); return; } /* ret 8 */

loc_0005B351: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005B356u); RECOMP_ICALL_SAFE(0x00045F70u, _icall_esp); /* manual call 0x00045F70 */
    }

    _cf = (int)((LO8(eax)) != 0);
    SET_LO8(eax, (uint32_t)(-(int32_t)LO8(eax)));
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _cf = 0; /* logical op clears CF */
    eax = eax & 0xFFFFFFFBu;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(6)) >> 32) & 1);
    eax = eax + 6;
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0xC)) >> 32) & 1);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x0005B270); return; } /* ret 8 */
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

/* 0x0005A280  GHugger::IsLifeSustained() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005A280(void)
{
    avpe_verify_enter(0x0005A280);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v5A280 = m32(self + 0xD8C);
    if (v5A280 != 3) {
        result = 0;
    } else {
        result = 1;
    }
    ret(result, 0);
    avpe_verify_exit(0x0005A280);
}

/* 0x0005A290  GHugger::CanBeDamaged(CHarmMessage *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005A290(void)
{
    avpe_verify_enter(0x0005A290);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v5A290 = m8(self + 0x26B);
    if (!v5A290) {
        result = 1;
    } else {
        result = 0;
    }
    ret(result, 4);
    avpe_verify_exit(0x0005A290);
}

/* 0x0005A2A0  GHugger::GetHostAlien(GUnit *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005A2A0(void)
{
    avpe_verify_enter(0x0005A2A0);
    uint32_t a0 = arg(0);
    ret(m32(m32(a0 + 0x8B8)), 4);
    avpe_verify_exit(0x0005A2A0);
}

/* 0x0005A2B0  GHugger::Create (generated: tools/classgen.py) */
void sub_0005A2B0(void)
{
    avpe_verify_enter(0x0005A2B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDB0, classgen::CallConstructor{0x0005A340, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0005A2B0, r);
    ret(r, 12);
    avpe_verify_exit(0x0005A2B0);
}

/* 0x0005A300  returns GAlien's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0005A300(void)
{
    avpe_verify_enter(0x0005A300);
    ret(m32(0x003066B0), 0);
    avpe_verify_exit(0x0005A300);
}

/* 0x0005A310  GHugger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0005A310(void)
{
    avpe_verify_enter(0x0005A310);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003063B8, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0005A310);
}

/* 0x0005ABF0  GHugger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0005ABF0[] = {
    {AVPE_STR(0x00242D9C, "Sound_OnCrackId"), 4, 1, 0xD74, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00242D8C, "pAttackWeapon"), 4, 1, 0xD78, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x00242D7C, "pLaunchWeapon"), 4, 1, 0xD7C, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x00242D70, "pHurlMover"), 4, 1, 0xD80, AVPE_STR(0x00242D60, "GHurlMover *")},
    {AVPE_STR(0x00242D50, "pHurlTrailFX"), 4, 1, 0xD84, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_0005ABF0(void)
{
    avpe_verify_enter(0x0005ABF0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0005ABFE, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0005ABF0);
    ret(n, 4);
    avpe_verify_exit(0x0005ABF0);
}

/* 0x0005ADE0  GHugger::InitWeapons(): the same code as its twins in notes/twins.md row 108 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0005ADE0(void)
{
    avpe_verify_enter(0x0005ADE0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall(0x0003C9A0, 4, {self}, regs().set(EAX, m32(self + 0xD7C)).set(ECX, self).set(ESI, self)); }   /* GUnit::AttachWeapon(GWeapon *) */
    { GuestFrame pushed(4); gcall(0x0003C9A0, 4, {self}, regs().set(EAX, m32(self + 0xD78)).set(ECX, self).set(ESI, self)); }   /* GUnit::AttachWeapon(GWeapon *) */
    m32(self + 0x508) = m32(self + 0xD78);
    ret(m32(self + 0xD78), 0);
    avpe_verify_exit(0x0005ADE0);
}

/* 0x0005AE10  GHugger::SuspendWeapons(bool): the same code as its twins in notes/twins.md row 86 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0005AE10(void)
{
    avpe_verify_enter(0x0005AE10);
    uint32_t self = reg(ECX);
    uint32_t r5AE27 = 0;
    { GuestFrame pushed(8); gcall(0x0003CA20, 4, {self}, regs().set(ECX, self).set(ESI, m32(self + 0xD7C)).set(EDI, self)); }   /* GUnit::DetachWeapon(GWeapon *) */
    { GuestFrame pushed(8); r5AE27 = gcall(0x0003CA20, 4, {self}, regs().set(ECX, self).set(ESI, m32(self + 0xD78)).set(EDI, self)); }   /* GUnit::DetachWeapon(GWeapon *) */
    ret(r5AE27, 4);
    avpe_verify_exit(0x0005AE10);
}

/* 0x001630B0  static initialiser: GHugger class id = GObject::AddClassId("GHugger", Create, 0x8A008000, ...) */
void sub_001630B0(void)
{
    avpe_verify_enter(0x001630B0);
    m32(0x003063B8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002519C8, "GHugger"), 0x0005A2B0, 0x8A008000, 0x00288858});
    ret_void(0);
    avpe_verify_exit(0x001630B0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
