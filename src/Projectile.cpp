/* AVPE-INDEX BEGIN
 * Projectile.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 18, class 7, nearest 6, sinit-nearest 3, filled-xbox 2, sinit-class 2, filled 1, sinit 1
 * 40 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000762E0  GProjectileMover::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x00076330  GProjectileMover::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x00076360  sub_00076360                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000763B0  GProjectileMover::GetTargetPos(CVector &)                [lifted]  [in: ecx; pops 4]
 *   0x00076420  GProjectileMover::GetCollidee()                          [lifted]  [in: ecx; pops 4]
 *   0x000764F0  GProjectileMover::CheckForCollision()                    [lifted]  [in: ecx; pops 0]
 *   0x000765C0  GProjectileMover::MoveTo(HGOBJECT)                       [lifted]  [in: ecx; pops 4]
 *   0x00089D50  GAvPProjectile::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x00089DA0  GAvPProjectile::GetParentClassId()                       [verified] [pops 0]
 *   0x00089DB0  GAvPProjectile::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00089DF0  GAvPProjectile::Configure(const CProjectileInit &)       [verified] [in: ecx; pops 0]
 *   0x00089E10  GAvPProjectile::OnBounce()                               [lifted]  [in: ecx; pops 0]
 *   0x00089E40  GAvPProjectile::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4; returns eax]
 *   0x00089FD0  GAvPProjectile::OnConfigured()                           [lifted]  [in: ecx; pops 0]
 *   0x0008A080  GAvPProjectile::Process()                                [lifted]  [in: ecx; pops 0]
 *   0x0008A2F0  GAvPProjectile::OnCollision(HGOBJECT, bool)              [lifted]  [in: ecx; pops 8]
 *   0x0008A4E0  GAvPProjectile::OnDamage(HGOBJECT, int)                  [lifted]  [in: ecx; pops 8]
 *   0x0008A8C0  GAvPProjectile::OnImpact(HGOBJECT)                       [lifted]  [in: ecx; pops 4]
 *   0x0008A960  GAvPProjectile::Retarget(HGOBJECT)                       [lifted]  [in: ecx; pops 0]
 *   0x0008A980  GBullet::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x00124290  GProjectile::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x001242E0  GProjectile::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00124310  GProjectile::Configure(const CProjectileInit &)          [lifted]  [in: ecx; pops 4]
 *   0x001243D0  sub_001243D0                                             [lifted]  [in: edi; pops 0]
 *   0x00124450  GProjectile::HasExpired()                                [verified] [in: ecx; pops 0]
 *   0x00124470  GProjectile::Expire()                                    [lifted]  [in: ecx; pops 0]
 *   0x001244E0  GProjectile::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4; returns eax]
 *   0x00124550  GProjectile::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x00124590  sub_00124590                                             [lifted]  [in: eax,ebx; pops 16; returns eax]
 *   0x001252F0  PolyBuild(CVector *, int)                                [lifted]  [pops 8]
 *   0x001255B0  sub_001255B0                                             [lifted]  [pops 24]
 *   0x00125710  sub_00125710                                             [lifted]  [in: eax,ecx,edx; pops 20; returns eax]
 *   0x00125800  sub_00125800                                             [lifted]  [in: edx; pops 16; returns eax]
 *   0x00125E70  sub_00125E70                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x001656B0  sub_001656B0                                             [verified] [pops 0]
 *   0x001669C0  sub_001669C0                                             [verified] [pops 0]
 *   0x0016FAE0  sub_0016FAE0                                             [verified] [pops 0]
 *   0x0016FB00  sub_0016FB00                                             [verified] [pops 0]
 *   0x0016FB20  sub_0016FB20                                             [verified] [pops 0]
 *   0x0016FB40  sub_0016FB40                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classgen.h"
#include "avpe/classes.h"
using namespace avpe;


/* ======================================================================
 * GProjectileMover, hand-written. +0xC the owner, +0x74 the position,
 * +0x78 its location entry, +0x7C a height, +0x98 the target's handle,
 * +0x9C the target offset.
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

/* 0x000763B0  GProjectileMover::GetTargetPos(CVector &) (ret 4): a unit
 * target's aim point for the offset (slot 87), any other object's centre. */
uint32_t PM_GetTargetPos(uint32_t self, uint32_t out)
{
    GuestPush s{g_ecx, g_esi, g_edi};
    const uint32_t L = g_esp;
    const uint32_t h = m32(self + 0x98);
    const uint32_t o = GObject_FromHandle(h);
    m32(L + 8) = h;
    Regs R = regs().set(ESI, o).set(EDI, self);
    const uint32_t u = gcall_at(0x000763DF, 0x001474DA, 0, {o, 0, 0x0027E744, 0x002821F4, 0}, Regs(R).set(ECX, h >> 16).set(EAX, h));
    if (!u)
        return gcall_at(0x000763EF, 0x000D89E0, 0, {}, Regs(R).set(EDI, out));
    return vcall(u, 0x15C / 4, 8, {self + 0x9C, out}, Regs(R).set(EDX, m32(u)).set(EDI, self + 0x9C).set(ECX, out));
}

/* 0x00076420  GProjectileMover::GetCollidee(HGOBJECT &out) (ret 4): the
 * nearest object at its position (0x12 within the guard list); the target
 * itself when it is in reach; nothing for a non-colliding unit (flag
 * 0x10). Returns &out. */
uint32_t PM_GetCollidee(uint32_t self, uint32_t out)
{
    const uint32_t list = m32(0x002CC2F8);
    GuestFrame f(8);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_edi};
    const uint32_t L = g_esp;
    const uint32_t owner = m32(self + 0xC);
    Regs R = regs().set(EBX, self).set(EDI, owner);
    gcall_at(0x00076444, 0x000DD560, 20, {list, L + 0xC, owner, 0x12, 0}, Regs(R).set(EAX, self + 0x74).set(ECX, L + 0xC).set(EDX, list));
    const uint32_t found = m32(L + 0xC);
    R.set(EBP, found);
    const uint32_t t = m32(self + 0x98);
    if (found == t) {
        m32(out) = found;
        return out;
    }
    m32(L + 0x10) = t;
    const uint32_t o = GObject_FromHandle(t);
    if (o) {
        uint32_t r;
        {
            GuestPush e{g_esi};
            r = gcall_at(0x00076475, 0x000D8D40, 8, {o, 0}, Regs(R).set(ESI, 0).set(EAX, 0));
        }
        if ((uint8_t)r) {
            m32(out) = m32(self + 0x98);
            g_ecx = m32(self + 0x98);
            return out;
        }
    }
    const uint32_t fo = GObject_FromHandle(found);
    const uint32_t u = gcall_at(0x000764AF, 0x001474DA, 0, {fo, 0, 0x0027E09C, 0x002821F4, 0}, Regs(R).set(EAX, fo).set(EDX, found >> 16));
    if (u && (vcall(u, 0xA0 / 4, 0, {}, Regs(R).set(EDX, m32(u))) & 0x10)) {
        m32(out) = 0;
        return out;
    }
    m32(out) = found;
    return out;
}

/* 0x000764F0  GProjectileMover::CheckForCollision(): what it hits, if its
 * owner takes the hit (NotifyCollision); else -1 for the ground (below the
 * height at its position, or no location, or a 0xE0 tile) when the owner
 * takes it, 0 for nothing. */
uint32_t PM_CheckForCollision(uint32_t self)
{
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ecx, g_ebx, g_ebp, g_esi, g_edi};
    const uint32_t L = g_esp;
    const uint32_t owner = m32(self + 0xC);
    Regs R = regs().set(EDI, self).set(EBX, owner);
    vcall(self, 0xA8 / 4, 4, {L + 0x10}, Regs(R).set(EAX, m32(self)));
    const uint32_t h = m32(L + 0x10);
    if (h && (uint8_t)gcall(0x000D8C70, 4, {h}, Regs(R).set(ESI, owner).set(EAX, h)))
        return m32(L + 0x10);
    const uint32_t pos = self + 0x74;
    R.set(EBP, pos);
    const uint32_t w = m32(0x002F6880);
    gcall_at(0x0007654C, 0x000DB250, 16, {w, m32(pos), m32(pos + 4), m32(pos + 8)}, Regs(R).set(EAX, w).set(ECX, m32(pos + 4)).set(EDX, m32(pos + 8)));
    const double ground = fpop();
    if (ground > (double)mf(self + 0x7C)) {
        if ((uint8_t)gcall(0x000D8C70, 4, {0xFFFFFFFFu}, Regs(R).set(ESI, owner).set(EAX, L - 4)))
            return 0xFFFFFFFFu;
    }
    const uint32_t loc = gcall_at(0x00076578, 0x000DBD90, 4, {0}, Regs(R).set(EAX, m32(0x002F687C)).set(EDX, pos));
    if (!loc)
        return 0xFFFFFFFFu;
    const uint32_t tile = gcall_at(0x0007658B, 0x000DB7F0, 8, {m32(pos), m32(self + 0x78)}, Regs(R).set(ESI, m32(loc)).set(ECX, m32(self + 0x78)).set(EDX, m32(pos)));
    if ((m8(tile) & 0xF0) == 0xE0 && (uint8_t)gcall(0x000D8C70, 4, {0xFFFFFFFFu}, Regs(R).set(ESI, owner).set(EAX, L - 4)))
        return 0xFFFFFFFFu;
    return 0;
}

/* 0x000765C0  GProjectileMover::MoveTo(HGOBJECT) (ret 4): the target
 * kept, its position (slot 41) becomes the destination (slot 24). */
uint32_t PM_MoveTo(uint32_t self, uint32_t h)
{
    GuestFrame f(0xC);
    GuestPush s{g_esi};
    const uint32_t L = g_esp;
    Regs R = regs().set(ESI, self);
    m32(self + 0x98) = h;
    vcall(self, 0xA4 / 4, 4, {L + 4}, Regs(R).set(EDX, m32(self)).set(EAX, L + 4));
    return vcall(self, 0x60 / 4, 4, {L + 4}, Regs(R).set(EDX, m32(self)).set(EAX, L + 4));
}

} // namespace

extern "C" {
void sub_000763B0(void) { avpe_verify_enter(0x000763B0); ret(PM_GetTargetPos(reg(ECX), arg(0)), 4); avpe_verify_exit(0x000763B0); }
void sub_00076420(void) { avpe_verify_enter(0x00076420); ret(PM_GetCollidee(reg(ECX), arg(0)), 4); avpe_verify_exit(0x00076420); }
void sub_000764F0(void) { avpe_verify_enter(0x000764F0); ret(PM_CheckForCollision(reg(ECX)), 0); avpe_verify_exit(0x000764F0); }
void sub_000765C0(void) { avpe_verify_enter(0x000765C0); ret(PM_MoveTo(reg(ECX), arg(0)), 4); avpe_verify_exit(0x000765C0); }
} // extern "C"

/* ======================================================================
 * GAvPProjectile, hand-written. 0x120 the bounce sound, 0x124 two trail
 * effects, 0x12C the frame count, 0x134 "passed its target", 0x138 the
 * nearest squared distance to it so far, 0x14C / 0x150 the fog-of-war tint
 * (a float and a CVector4), 0x160 the last position the trail was laid at.
 * ====================================================================== */
namespace {

/* 0x00089E10  GAvPProjectile::OnBounce(): the bounce sound at it. */
uint32_t AP_OnBounce(uint32_t self)
{
    GuestPush s{g_ecx, g_esi};
    const uint32_t L = g_esp;
    const uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EAX, m32(self)).set(ESI, self));
    return gcall_at(0x00089E30, 0x000E1620, 8, {m32(0x002F6834), pos}, regs().set(ECX, m32(self + 0x120)).set(ESI, L + 4).set(EAX, pos));
}

/* 0x00089FD0  GAvPProjectile::OnConfigured(): no target distance yet
 * (FLT_MAX), the fog tint at its position used for drawing, the trail
 * starts here, no attack target; its squad slot made solid (0xF000) and
 * linked. */
uint32_t AP_OnConfigured(uint32_t self)
{
    GuestFrame f(0xC);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    const uint32_t L = g_esp;
    Regs R = regs().set(ESI, self);
    const uint32_t p = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EAX, m32(self)));
    const uint32_t x = m32(p), y = m32(p + 4), z = m32(p + 8);
    m32(self + 0x14C) = m32(0x00206C54);
    const uint32_t tint = self + 0x150;
    m32(L + 0x18) = z;
    m32(L + 0x10) = x;
    m32(L + 0x14) = y;
    m32(self + 0x138) = 0x7F7FFFFF;
    uint32_t eax = gcall_at(0x0008A027, 0x000EC5B0, 12, {m32(0x002F67F8), 0x40000000, tint},
                         Regs(R).set(EAX, L + 0x10).set(ECX, self + 0x70).set(EDX, self + 0x14C).set(EBX, x).set(EBP, y).set(EDI, tint));
    m32(self + 0x160) = x;
    m32(self + 0x88) = tint;
    m32(self + 0xB8) = 0;
    const uint32_t c = m32(self + 0x3C);
    m32(self + 0x164) = y;
    m32(self + 0x168) = m32(L + 0x18);
    if (c) {
        vcall(c, 0xA0 / 4, 0, {}, Regs(R).set(EAX, m32(c)).set(ESI, c));
        m32(c + 0x20) = 0xF000;
        eax = gcall_at(0x0008A06B, 0x000D7360, 0, {}, Regs(R).set(EDX, m32(c + 0xC)).set(EAX, c).set(ESI, c));
    }
    return eax;
}

/* 0x0008A080  GAvPProjectile::Process(): one more frame; unless held
 * (slot 44): once it starts getting further from its target it has passed
 * it; moved far enough from where the trail was last laid (0x305C38
 * squared), the trail is laid (0xD5830) or, failing that, it ends (slot
 * 45). The fog tint at its position; a player's projectile that its owner
 * can see is drawn untinted with its trails at full (else at 2). It
 * expires (slot 5) without a parent, is destroyed past its end time. al:
 * destroyed. */
uint32_t AP_Process(uint32_t self)
{
    GuestFrame f(0x24);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    const uint32_t L = g_esp;
    Regs R = regs().set(ESI, self);
    m32(self + 0x12C)++;
    const uint32_t p = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EAX, m32(self)));
    const uint32_t x = m32(p), y = m32(p + 4), h = m32(self + 0xDC);
    m32(L + 0x1C) = m32(p + 8);
    m32(L + 0x10) = h;
    const uint32_t tgt = GObject_FromHandle(h);
    m32(L + 0x14) = x;
    m32(L + 0x18) = y;
    R.set(EBX, x).set(EBP, y).set(EDI, tgt);
    if (!(uint8_t)vcall(self, 0xB0 / 4, 0, {}, Regs(R).set(EDX, m32(self)))) {
        if (!m8(self + 0x134) && tgt) {
            const uint32_t tp = vcall(tgt, VS_GetPos, 0, {}, Regs(R).set(EAX, m32(tgt)));
            const double a = (double)mf(L + 0x14) - mf(tp), b = (double)mf(L + 0x18) - mf(tp + 4);
            const double d = b * b + a * a;
            if (d > (double)mf(self + 0x138))
                m8(self + 0x134) = 1;
            mf(self + 0x138) = (float)d;
        }
        const double a = (double)mf(L + 0x14) - mf(self + 0x160), b = (double)mf(L + 0x18) - mf(self + 0x164);
        const double q = b * b + a * a;
        if (!(q < (double)mf(0x00305C38) || q != q)) {
            m32(L + 0x28) = m32(0x00304EDC);
            m32(L + 0x30) = m32(0x00304EE4);
            m32(L + 0x20) = 0;
            m32(L + 0x24) = 0;
            m32(L + 0x2C) = m32(0x00304EE0);
            const uint32_t r = gcall_at(0x0008A189, 0x000D5830, 4, {L + 0x20}, Regs(R).set(EAX, self).set(ECX, L + 0x20).set(EDX, m32(0x00304EE0)));
            if ((uint8_t)r) {
                vcall(self, 0xB4 / 4, 0, {}, Regs(R).set(EDX, m32(self)));
            } else {
                m32(self + 0x160) = x;
                m32(self + 0x164) = y;
                m32(self + 0x168) = m32(L + 0x1C);
            }
        }
    }
    const uint32_t fow = m32(0x002F67F8);
    if (fow) {
        const uint32_t tint = self + 0x150;
        R.set(EBX, tint);
        gcall_at(0x0008A1DB, 0x000EC5B0, 12, {fow, 0x40000000, tint}, Regs(R).set(EDX, self + 0x14C).set(ECX, self + 0x70).set(EAX, L + 0x14));
        const uint32_t pl = m16(self + 0x10C);
        if (pl == 1) {
            if (tgt && (uint8_t)vcall(tgt, 0x25C / 4, 4, {pl}, Regs(R).set(EDX, m32(tgt)).set(EAX, pl))) {
                for (int i = 0; i < 4; i++)
                    m32(tint + 4 * i) = 0x3F800000;
                m32(L + 0x10) = 0;
            } else {
                m32(L + 0x10) = 0x40000000;
            }
            for (int i = 0; i < 2; i++) {
                const uint32_t e = m32(self + 0x124 + 4 * i);
                if (!e)
                    break;
                Regs Q = Regs(R).set(EBP, (uint32_t)i).set(EDI, self + 0x124 + 4 * i);
                const uint32_t a = gcall(0x001474DA, 0, {e, 0, 0x0027E78C, 0x0027ED30, 0}, Regs(Q).set(EAX, e));
                if (a) {
                    m32(a + 0x13C) = m32(L + 0x10);
                } else {
                    const uint32_t b = gcall(0x001474DA, 0, {e, 0, 0x0027E78C, 0x0027EC78, 0}, Regs(Q).set(EDX, e));
                    if (b)
                        m32(b + 0x98) = m32(L + 0x10);
                }
            }
        }
        if (m32(0x002F6AD8))
            for (int i = 0; i < 4; i++)
                m32(tint + 4 * i) = 0x3F800000;
        m32(self + 0x88) = tint;
    }
    uint32_t eax = m32(self + 0x38);
    if (!eax) {
        eax = vcall(self, 5, 4, {m32(0x002069B4)}, Regs(R).set(EDX, m32(self)).set(EAX, m32(0x002069B4)));
        return eax & ~0xFFu;
    }
    const double now = mf(0x002F689C), end = mf(self + 0x11C);
    const uint32_t cc = (now != now || end != end) ? 0x4500 : now < end ? 0x0100 : now == end ? 0x4000 : 0;
    eax = (eax & 0xFFFF0000u) | cc;
    if (!(now > end))
        return eax & ~0xFFu;
    eax = vcall(self, VS_Destroy, 0, {}, Regs(R).set(EDX, m32(self)));
    return (eax & ~0xFFu) | 1;
}

} // namespace

extern "C" {
void sub_00089E10(void) { avpe_verify_enter(0x00089E10); ret(AP_OnBounce(reg(ECX)), 0); avpe_verify_exit(0x00089E10); }
void sub_00089FD0(void) { avpe_verify_enter(0x00089FD0); ret(AP_OnConfigured(reg(ECX)), 0); avpe_verify_exit(0x00089FD0); }
void sub_0008A080(void) { avpe_verify_enter(0x0008A080); ret(AP_Process(reg(ECX)), 0); avpe_verify_exit(0x0008A080); }
} // extern "C"

namespace {

void APTail(uint32_t va)
{
    avpe_verify_call(va, 0);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

/* 0x0008A2F0  GAvPProjectile::OnCollision(HGOBJECT, bool) (ret 8): the
 * impact point (its owner's centre in its first two frames, else its own
 * position) kept at 0x140. A real hit: on the world (-1) or nothing,
 * on its target or its owner's side; a homing projectile (0x130 = 1)
 * passes through others, a seeking one (2) until it has passed its
 * target. A unit whose deflection (0x910) beats the weapon's power
 * (0x118) deflects it (aim point, deflection data, beam and effect);
 * otherwise it stops there (slots 51 (h, 0), 52 (h)). Either way it ends
 * (slot 45). al: it hit. */
uint32_t AP_OnCollision(uint32_t self, uint32_t h, uint32_t argSlot)
{
    GuestFrame f(0x1C);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp};
    const uint32_t owner = m32(self + 0x10C);
    const uint32_t frames = m32(self + 0x12C);
    GuestPush s2{g_esi};
    const uint32_t oo = GObject_FromHandle(owner);
    GuestPush s3{g_edi};
    const uint32_t L = g_esp;
    m32(L + 0x10) = owner;
    Regs R = regs().set(EBP, self).set(ESI, oo);
    if ((int32_t)frames <= 2 && oo) {
        gcall_at(0x0008A329, 0x000D89E0, 0, {}, Regs(R).set(EDI, self + 0x140));
    } else {
        const uint32_t p = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
        m32(self + 0x140) = m32(p);
        m32(self + 0x144) = m32(p + 4);
        m32(self + 0x148) = m32(p + 8);
    }
    if (!m8(argSlot + 4))
        return 0;
    uint32_t mine = m32(self + 0x18);
    if (!mine)
        mine = m32(self + 0x10C);
    R.set(ESI, mine).set(EBX, h);
    const bool isTarget = h == m32(self + 0xDC), world = h == 0xFFFFFFFFu;
    const bool none = (uint16_t)h == 0 || (uint16_t)h == 0xA;
    auto stop = [&]() -> uint32_t {
        vcall(self, 0xCC / 4, 8, {h, 0}, Regs(R).set(EAX, m32(self)));
        vcall(self, 0xD0 / 4, 4, {h}, Regs(R).set(EDX, m32(self)));
        const uint32_t r = vcall(self, 0xB4 / 4, 0, {}, Regs(R).set(EAX, m32(self)));
        return (r & ~0xFFu) | 1;
    };
    if (!isTarget) {
        if (!none && !world) {
            const uint32_t mode = m32(self + 0x130);
            if (mode == 1)
                return 0;
            if (mode == 2 && !m8(self + 0x134))
                return 0;
        }
        if ((uint16_t)mine == (uint16_t)h) {
            if (!world)
                return 0;
            return stop();
        }
    }
    if (world || none)
        return stop();
    const uint32_t u = gcall_at(0x0008A41A, 0x001474DA, 0, {GObject_FromHandle(h), 0, 0x0027E09C, 0x002821F4, 0}, R);
    if (!u)
        return stop();
    R.set(EDI, u);
    const uint32_t w = m32(self + 0x110);
    const uint32_t wo = GObject_FromHandle(w);
    m32(argSlot + 4) = w;
    if (!wo)
        return 0;
    R.set(ESI, wo);
    if ((int32_t)m32(m32(wo + 0x310) + 0x118) > (int32_t)m32(u + 0x910))
        return stop();
    vcall(self, 0xCC / 4, 8, {h, 0}, Regs(R).set(EAX, m32(self)));
    m32(argSlot + 4) = 0xFFFFFFFFu;
    vcall(u, 0x15C / 4, 8, {argSlot + 4, L + 0x14}, Regs(R).set(EDX, m32(u)).set(EAX, L + 0x14));
    gcall_at(0x0008A49C, 0x000C8D60, 8, {argSlot, self + 0x140}, Regs(R).set(EAX, L + 0x20).set(ECX, L + 0x14));
    gcall_at(0x0008A4AD, 0x000C8EC0, 8, {L + 0x14, L + 0x20}, Regs(R).set(EAX, wo).set(ECX, L + 0x14));
    gcall_at(0x0008A4B8, 0x000C8E40, 0, {}, Regs(R).set(EBX, L + 0x14).set(EDI, wo));
    const uint32_t r = vcall(self, 0xB4 / 4, 0, {}, Regs(R).set(EDX, m32(self)).set(EBX, L + 0x14).set(EDI, wo));
    return (r & ~0xFFu) | 1;
}

/* the damage message (0x43, type 6) from this projectile: init (0x49660),
 * then target, weapon, the impact point, its position twice and its
 * velocity */
void AP_DamageMsg(uint32_t self, uint32_t L, uint32_t pos, uint32_t vel, Regs R)
{
    m32(L + 0x3C) = 0x43;
    m8(L + 0x44) = 6;
    gcall(0x00049660, 0, {}, Regs(R).set(EAX, L + 0x3C));
    (void)self; (void)pos; (void)vel;
}

/* 0x0008A4E0  GAvPProjectile::OnDamage(HGOBJECT victim, int damage) (ret
 * 8): with a live owner that is not its own: a blast (the weapon's radius
 * 0xC0) damages every object in reach but the owner and the victim (its
 * players filtered 0xE or 0xC by the weapon's mode 0xC8); a seeker whose
 * target is in the list (or within the radius) hits it instead of the
 * victim; then the victim gets the damage message with the damage. */
uint32_t AP_OnDamage(uint32_t self, uint32_t argSlot)
{
    const uint32_t mgr = m32(0x002F6958);
    GuestFrame f(0x80);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    const uint32_t L = g_esp;
    Regs R = regs().set(EBX, 0).set(ESI, self);
    if (!mgr) {
        const uint32_t entry = gcall_at(0x0008A502, 0x000D6BB0, 0, {}, Regs(R).set(EDI, m32(0x00305C28)));
        if (entry)
            gcall(m32(entry + 0x10), 12, {0, 0, 0}, Regs(R).set(EDX, entry).set(ECX, 0).set(EDI, m32(0x00305C28)));
    }
    m32(0x00305BF8) = 0;
    const uint32_t owner = m32(self + 0x10C);
    const uint32_t oo = GObject_FromHandle(owner);
    m32(L + 0x20) = owner;
    if (!oo)
        return 0;
    R.set(EDI, oo);
    {
        const uint32_t r = vcall(oo, 0x20 / 4, 0, {}, Regs(R).set(EDX, m32(oo)));
        if (r == oo)
            return r;
    }
    const uint32_t h = m32(argSlot);
    m32(L + 0x10) = h;
    const uint32_t w = m32(self + 0x110);
    const uint32_t c = m32(self + 0x3C);
    const uint32_t pos = c + 0x74;
    m32(L + 0x20) = c + 0x80;
    const uint32_t wd = m32(GObject_FromHandle(w) + 0x310);
    m32(L + 0x1C) = w;
    m32(L + 0x14) = pos;
    m32(L + 0x1C) = wd;
    R.set(EBX, pos).set(EBP, wd);
    auto fill = [&](uint32_t tgt) {
        m32(L + 0x3C) = 0x43;
        m8(L + 0x44) = 6;
        gcall(0x00049660, 0, {}, Regs(R).set(EAX, L + 0x3C));
        (void)tgt;
    };
    if (mf(wd + 0xC0) > mf(0x00251EF8)) {
        const uint32_t filt = m32(wd + 0xC8) == 1 ? 0xE : 0xC;
        const uint32_t list = m32(0x002CC2F8);
        m32(L + 0x34) = owner;
        m32(L + 0x30) = filt;
        m16(L + 0x2C) = (uint16_t)owner;
        m32(L + 0x38) = 0;
        const uint8_t got = (uint8_t)gcall_at(0x0008A5EE, 0x000DD2B0, 20, {0x00305BF4, self + 0x40, m32(wd + 0xC0), 0x0002FAA0, L + 0x2C},
                                           Regs(R).set(EDI, list).set(EAX, L + 0x2C).set(ECX, m32(wd + 0xC0)).set(EDX, self + 0x40));
        if (got) {
            int32_t n = (int32_t)m32(0x00305BF8);
            m32(L + 0x28) = (uint32_t)n;
            if (m32(self + 0x13C) && n > 0) {
                const uint32_t t = m32(self + 0xDC);
                for (int32_t i = 0; i < n; i++) {
                    const uint32_t at = (i <= n - 1 && i >= 0) ? m32(0x00305BF4) + 4 * i : 0x00305C00;
                    if (m32(at) == t) {
                        m32(L + 0x10) = t;
                        break;
                    }
                }
            }
            for (int32_t i = 0; i < (int32_t)m32(L + 0x28); i++) {
                m32(L + 0x18) = (uint32_t)i;
                const int32_t cur = (int32_t)m32(0x00305BF8);
                const uint32_t at = (i <= cur - 1 && i >= 0) ? m32(0x00305BF4) + 4 * i : 0x00305C00;
                const uint32_t e = m32(at);
                const uint32_t own = m32(self + 0x10C);
                m32(L + 0x24) = e;
                if (e == own || e == m32(argSlot))
                    continue;
                const uint32_t t = GObject_FromHandle(e);
                if (!t)
                    continue;
                Regs Q = Regs(R).set(EBP, e).set(EBX, own).set(EDI, t);
                m32(L + 0x3C) = 0x43;
                m8(L + 0x44) = 6;
                gcall(0x00049660, 0, {}, Regs(Q).set(EAX, L + 0x3C));
                m32(L + 0x4C) = m32(L + 0x10);
                m32(L + 0x50) = m32(self + 0x110);
                m32(L + 0x54) = m32(self + 0x140);
                m32(L + 0x58) = m32(self + 0x144);
                m32(L + 0x5C) = m32(self + 0x148);
                const uint32_t pp = m32(L + 0x14), vv = m32(L + 0x20);
                for (int k = 0; k < 3; k++) {
                    m32(L + 0x60 + 4 * k) = m32(pp + 4 * k);
                    m32(L + 0x6C + 4 * k) = m32(pp + 4 * k);
                    m32(L + 0x78 + 4 * k) = m32(vv + 4 * k);
                }
                m32(L + 0x40) = e;
                m32(L + 0x48) = own;
                if ((uint8_t)vcall(t, VS_OnFilterMessage, 4, {L + 0x3C}, Regs(Q).set(EDX, m32(t)).set(EAX, L + 0x3C)))
                    vcall(t, VS_OnReceiveMessage, 4, {L + 0x3C}, Regs(Q).set(EDX, m32(t)).set(EAX, L + 0x3C));
            }
        }
    }
    uint32_t victim = GObject_FromHandle(m32(argSlot));
    if (m32(self + 0x13C)) {
        const uint32_t t = m32(self + 0xDC);
        const uint32_t tt = GObject_FromHandle(t);
        m32(L + 0x28) = t;
        if (tt) {
            const double dx = (double)mf(pos) - mf(tt + 0x40), dy = (double)mf(pos + 4) - mf(tt + 0x44);
            const double r = mf(wd + 0xC0);
            const double d2 = dy * dy + dx * dx;
            if (!(r * r < d2)) {
                victim = tt;
                m32(L + 0x10) = t;
            }
        }
    }
    if (!victim)
        return 0;
    fill(victim);
    const uint32_t tgt = m32(L + 0x10);
    m32(L + 0x40) = tgt;
    m32(L + 0x4C) = tgt;
    m32(L + 0x48) = m32(self + 0x10C);
    m32(L + 0x54) = m32(self + 0x140);
    m32(L + 0x50) = m32(self + 0x110);
    m32(L + 0x58) = m32(self + 0x144);
    m32(L + 0x5C) = m32(self + 0x148);
    const uint32_t vv = m32(L + 0x20);
    for (int k = 0; k < 3; k++) {
        m32(L + 0x60 + 4 * k) = m32(pos + 4 * k);
        m32(L + 0x6C + 4 * k) = m32(pos + 4 * k);
        m32(L + 0x78 + 4 * k) = m32(vv + 4 * k);
    }
    m32(L + 0x84) = m32(argSlot + 4);
    const uint32_t t = GObject_FromHandle(tgt);
    R.set(ESI, t);
    if (!(uint8_t)vcall(t, VS_OnFilterMessage, 4, {L + 0x3C}, Regs(R).set(EAX, m32(t))))
        return 0;
    return vcall(t, VS_OnReceiveMessage, 4, {L + 0x3C}, Regs(R).set(EDX, m32(t)).set(EAX, L + 0x3C));
}

/* 0x0008A8C0  GAvPProjectile::OnImpact(HGOBJECT) (ret 4): its weapon's
 * impact effects (set 0x450) at its mover's position (its own without a
 * mover) for the unit hit. */
uint32_t AP_OnImpact(uint32_t self, uint32_t h)
{
    GuestFrame f(0x10);
    GuestPush s{g_esi};
    const uint32_t w = m32(self + 0x110);
    GuestPush s2{g_edi};
    const uint32_t L = g_esp;
    const uint32_t wo = GObject_FromHandle(w);
    m32(L + 8) = w;
    if (!wo)
        return w;
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s3{g_ebx, g_ebp};
    Regs R = regs().set(ESI, self).set(EDI, wo);
    const uint32_t u = gcall_at(0x0008A905, 0x001474DA, 0, {GObject_FromHandle(h), 0, 0x0027E09C, 0x002821F4, 0}, Regs(R).set(EDX, h >> 16));
    R.set(EBP, u);
    uint32_t p = vcall(self, 0x48 / 4, 0, {}, Regs(R).set(EAX, m32(self)));
    if (!p)
        p = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
    else
        p += 0x74;
    m32(L + 0xC) = m32(p);
    m32(L + 0x10) = m32(p + 4);
    m32(L + 0x14) = m32(p + 8);
    return gcall_at(0x0008A952, 0x000CA9F0, 4, {L + 0xC}, Regs(R).set(ECX, u).set(EAX, wo).set(EBX, wo + 0x450).set(EDX, m32(p + 4)));
}

} // namespace

extern "C" {
void sub_0008A2F0(void) { avpe_verify_enter(0x0008A2F0); ret(AP_OnCollision(reg(ECX), arg(0), g_esp + 4), 8); avpe_verify_exit(0x0008A2F0); }
void sub_0008A4E0(void) { avpe_verify_enter(0x0008A4E0); ret(AP_OnDamage(reg(ECX), g_esp + 4), 8); avpe_verify_exit(0x0008A4E0); }
void sub_0008A8C0(void) { avpe_verify_enter(0x0008A8C0); ret(AP_OnImpact(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0008A8C0); }
/* 0x0008A960  GAvPProjectile::Retarget(HGOBJECT): the new target, and
 * its mover moves to it (slot 23, a tail jump). */
void sub_0008A960(void)
{
    avpe_verify_enter(0x0008A960);
    const uint32_t self = reg(ECX), h = arg(0);
    m32(self + 0xDC) = h;
    const uint32_t c = m32(self + 0x3C);
    g_ecx = c;
    g_eax = h;
    g_edx = m32(c);
    APTail(m32(m32(c) + 0x5C));
    avpe_verify_exit(0x0008A960);
}
} // extern "C"

/* ======================================================================
 * GProjectile: +0x10C the owner, +0xDC the target, +0x110 the weapon,
 * +0x118 the lifetime, +0x11C the end time; the render node at +0x70 is
 * linked into the projectile draw list (0x304DF0 / head 0x304DF4).
 * ====================================================================== */
namespace {

/* the render node (+0x70) out of its draw list and released (slot 2 of
 * its owner +0x1C). Returns eax. */
uint32_t PJ_Unlink(uint32_t self, Regs R, bool &released)
{
    const uint32_t r = self + 0x70;
    const uint32_t a = m32(r);
    bool linked = true;
    if (a)
        m32(a + 4) = m32(r + 4);
    else if (!m32(r + 4))
        linked = false;
    if (linked) {
        const uint32_t b = m32(r + 4);
        if (b)
            m32(b) = m32(r);
        const uint32_t fl = m32(r + 0x44) & ~1u;
        m32(r + 4) = 0;
        m32(r) = 0;
        m32(r + 0x44) = fl;
    }
    const uint32_t x = m32(r + 0x1C);
    released = x != 0;
    if (x)
        return vcall(x, 2, 4, {r}, Regs(R).set(EDX, m32(x)).set(EAX, r));
    return r;
}

/* 0x00124310  GProjectile::Configure(const CProjectileInit &) (ret 4):
 * owner, target, weapon; placed (slot 25); drawn (flags 0x800F / 0x4000,
 * its node refreshed and linked into the draw list); ends after its
 * lifetime; its mover heads for the target (slot 23); slot 46. */
uint32_t PJ_Configure(uint32_t self, uint32_t in)
{
    GuestPush s{g_esi};
    Regs R = regs().set(ESI, self);
    m32(self + 0x10C) = m32(in);
    m32(self + 0xDC) = m32(in + 4);
    m32(self + 0x110) = m32(in + 8);
    GuestPush s2{g_edi};
    vcall(self, 0x64 / 4, 8, {in + 0xC, in + 0x18}, Regs(R).set(EDX, m32(self)).set(EAX, in + 0xC));
    const uint32_t r = self + 0x70;
    R.set(EDI, r);
    m16(self + 0xB2) = 0x4000;
    m16(self + 0xB0) = 0x800F;
    if (m8(r + 0x44) & 1)
        gcall_at(0x00124363, 0x000DAA20, 0, {}, Regs(R).set(EAX, r));
    if (!m32(r + 4) && !m32(r)) {
        const uint32_t head = m32(0x00304DF4);
        m32(r + 4) = head;
        if (m32(0x00304DF4))
            m32(head) = r;
        m32(r) = 0x00304DF0;
        m32(0x00304DF4) = r;
    }
    mf(self + 0x11C) = (float)((double)mf(0x002F689C) + mf(self + 0x118));
    const uint32_t c = m32(self + 0x38);
    vcall(c, 0x5C / 4, 4, {m32(self + 0xDC)}, Regs(R).set(EDX, m32(c)).set(EAX, m32(self + 0xDC)));
    return vcall(self, 0xB8 / 4, 0, {}, Regs(R).set(EDX, m32(self)));
}

/* 0x001243D0  (edi: this) GProjectile's destroy body: parked at the
 * origin (0x304EDC), its children destroyed, out of the draw list, no
 * parent, expired (slot 5). */
uint32_t PJ_DestroyBody(uint32_t self)
{
    Regs R = regs().set(EDI, self);
    vcall(self, VS_SetPos, 4, {0x00304EDC}, Regs(R).set(EAX, m32(self)));
    uint32_t c = m32(self + 8);
    if (c) {
        GuestPush s{g_esi};
        while (c) {
            const uint32_t next = m32(c + 0x10);
            vcall(c, VS_Destroy, 0, {}, Regs(R).set(EDX, m32(c)).set(ESI, next));
            c = next;
        }
    }
    bool rel;
    PJ_Unlink(self, R, rel);
    m32(self + 0x38) = 0;
    return vcall(self, 5, 4, {m32(0x002069B4)}, Regs(R).set(EAX, m32(self)).set(ECX, self));
}

/* 0x00124470  GProjectile::Expire(): its mover stops (slot 27), out of
 * the draw list, ends now. */
uint32_t PJ_Expire(uint32_t self)
{
    GuestPush s{g_esi};
    Regs R = regs().set(ESI, self);
    const uint32_t c = m32(self + 0x3C);
    vcall(c, 0x6C / 4, 0, {}, Regs(R).set(EAX, m32(c)));
    bool rel;
    uint32_t eax = PJ_Unlink(self, R, rel);
    if (rel) {
        eax = m32(0x002F689C);
    } else {
        g_ecx = m32(0x002F689C);
    }
    m32(self + 0x11C) = m32(0x002F689C);
    return eax;
}

} // namespace

extern "C" {
void sub_00124310(void) { avpe_verify_enter(0x00124310); ret(PJ_Configure(reg(ECX), arg(0)), 4); avpe_verify_exit(0x00124310); }
void sub_001243D0(void) { avpe_verify_enter(0x001243D0); ret(PJ_DestroyBody(reg(EDI)), 0); avpe_verify_exit(0x001243D0); }
void sub_00124470(void) { avpe_verify_enter(0x00124470); ret(PJ_Expire(reg(ECX)), 0); avpe_verify_exit(0x00124470); }
/* 0x00124550  GProjectile::Process(): expired (slot 5) without a parent;
 * destroyed once its end time has passed. al: destroyed. */
void sub_00124550(void)
{
    avpe_verify_enter(0x00124550);
    const uint32_t self = reg(ECX);
    uint32_t eax = m32(self + 0x38);
    if (!eax) {
        eax = vcall(self, 5, 4, {m32(0x002069B4)}, regs().set(EAX, m32(self)).set(EDX, m32(0x002069B4)));
        ret(eax & ~0xFFu, 0);
    } else {
        const double now = mf(0x002F689C), end = mf(self + 0x11C);
        const uint32_t cc = (now != now || end != end) ? 0x4500 : now < end ? 0x0100 : now == end ? 0x4000 : 0;
        eax = (eax & 0xFFFF0000u) | cc;
        if (now > end) {
            eax = vcall(self, VS_Destroy, 0, {}, regs().set(EAX, m32(self)));
            ret((eax & ~0xFFu) | 1, 0);
        } else {
            ret(eax & ~0xFFu, 0);
        }
    }
    avpe_verify_exit(0x00124550);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00125E70  (eax: a vertex buffer) sets every vertex's alpha bits (+0xC)
 * and, unless flagged (bit 0), marks a checkerboard (bit 3 of byte 0) over
 * the grid (+0x10 x +0x12, stride +0x14 from +0x2C). */
void sub_00125E70(void)
{
    avpe_verify_enter(0x00125E70);
    const uint32_t b = reg(EAX);
    uint32_t ecx = m32(b + 0x2C);
    uint32_t edx = m32(b + 0x20) * m16(b + 0x12) + ecx;
    {
        GuestPush s{g_esi};
        do {
            m32(ecx + 0xC) = (m32(ecx + 0xC) & 0xFF7F0000u) | 0x7F0000u;
            ecx += m16(b + 0x14);
        } while (ecx < edx);
        if (!(m8(b) & 1)) {
            GuestPush d{g_edi};
            uint32_t p = m32(b + 0x2C);
            if (m16(b + 0x12)) {
                uint32_t row = 0;
                do {
                    ecx = 0;
                    if (m16(b + 0x10)) {
                        do {
                            edx = ecx ^ row;
                            if (edx & 1)
                                m8(p) |= 8;
                            edx = m16(b + 0x14);
                            p += edx;
                            edx = m16(b + 0x10);
                            ecx++;
                        } while ((int32_t)ecx < (int32_t)edx);
                    }
                    ecx = m16(b + 0x12);
                    row++;
                } while ((int32_t)row < (int32_t)ecx);
            }
        }
    }
    g_ecx = ecx;
    g_edx = edx;
    ret(b, 0);
    avpe_verify_exit(0x00125E70);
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
/* 0x00125710  sub_00125710
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00125710(void)
{
    avpe_verify_enter(0x00125710);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x1C;
    ecx = (uint32_t)(int32_t)SMEM16(ecx + 2);
    edx = (uint32_t)(int32_t)SMEM16(edx + 2);
    PUSH32(esp, esi);
    esi = ecx;
    esi = esi - edx;
    edx = MEM32(esp + 0x34);
    edx = (uint32_t)(int32_t)SMEM16(edx + 2);
    edx = edx - ecx;
    MEM32(esp + 4) = esi;
    MEM32(esp + 0x34) = edx;
    POP32(esp, esi);
    fp_push((double)SMEM32(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2069B0)); /* fmul dword ptr [0x2069b0] */
    fp_push((double)SMEM32(esp + 0x30)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2069B0)); /* fmul dword ptr [0x2069b0] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 4);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEM32(esp + 0x10) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 8);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    edx = eax;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xC);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    MEM32(esp + 0x18) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(edx) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x14);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEM32(edx + 4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    MEM32(edx + 8) = ecx;
    fp_pop(); /* fstp st(0) */
    esp = esp + 0x1C;
    esp += 24; { avpe_verify_exit(0x00125710); return; } /* ret 20 */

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
/* 0x001255B0  sub_001255B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001255B0(void)
{
    avpe_verify_enter(0x001255B0);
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

    eax = MEM32(esp + 4);
    ecx = ZX16(MEM16(eax + 0x1A));
    eax = MEM32(0x2CE130);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x18);
    MEM32(esp + 0x18) = ecx;
    ecx = 0x8000;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (TEST_NZ(((uint32_t)(ecx)), ((uint32_t)(eax)))) goto loc_001255F7; /* jne: not equal / not zero */

    eax = 0x2CE128;
    goto loc_001255E0;

loc_001255E0: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    eax = eax + 0x14;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + -24)); /* fmul dword ptr [eax - 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + -20)); /* fadd dword ptr [eax - 0x14] */
    MEMF(eax + -16) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(eax + 8);
    if (TEST_Z(((uint32_t)(ecx)), ((uint32_t)(edx)))) goto loc_001255E0; /* je: equal / zero */

loc_001255F7: ;
    ebx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    edx = MEM32(esp + 0x28);
    ebx = ebx * 4 + 0x2CD120;
    eax = ebx + edx * 4;
    MEM32(esp + 0x24) = eax;
    eax = MEM32(0x2CE130);
    eax = eax & ecx;
    MEM32(esp + 0x1C) = eax;

loc_00125620: ;
    ecx = (uint32_t)(int32_t)SMEM16(ebp + 2);
    MEM32(esp + 0x20) = ecx;
    ecx = 0; /* xor self */
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    esi = 1;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2069B0)); /* fmul dword ptr [0x2069b0] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax != 0) goto loc_00125676; /* jne: not equal / not zero */

    edx = MEM32(0x2CE130);
    edi = 0x2CE130;

loc_00125650: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + -16)); /* fmul dword ptr [edi - 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + -4)); /* fadd dword ptr [edi - 4] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x20)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x20] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00125665; /* jne: not equal / not zero */

    ecx = ecx | esi;

loc_00125665: ;
    edi = edi + 0x14;
    ecx = ecx ^ edx;
    edx = MEM32(edi);
    esi = esi + esi;
    if ((((uint8_t)((uint8_t)(((uint32_t)(HI8(edx)) & 0xFFu)) - (uint8_t)(((uint32_t)(0) & 0xFFu))) >> 7) == 0)) goto loc_00125650; /* jns: not sign (positive) */

    eax = MEM32(esp + 0x1C);

loc_00125676: ;
    SET_LO8(edx, MEM8(ebp));
    ecx = ecx << 8;
    ecx = ecx | 0x7F;
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_001256D7; /* je: equal / zero */

    edx = (uint32_t)(int32_t)SMEM16(ebp + 0x12);
    MEM32(esp + 0x20) = edx;
    ecx = ecx & 0xFFFFFF80u;
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    esi = 1;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2069B0)); /* fmul dword ptr [0x2069b0] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax != 0) goto loc_001256D7; /* jne: not equal / not zero */

    edx = MEM32(0x2CE130);
    edi = 0x2CE130;

loc_001256B1: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + -16)); /* fmul dword ptr [edi - 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + -4)); /* fadd dword ptr [edi - 4] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x20)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x20] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001256C6; /* jne: not equal / not zero */

    ecx = ecx | esi;

loc_001256C6: ;
    edi = edi + 0x14;
    ecx = ecx ^ edx;
    edx = MEM32(edi);
    esi = esi + esi;
    if ((((uint8_t)((uint8_t)(((uint32_t)(HI8(edx)) & 0xFFu)) - (uint8_t)(((uint32_t)(0) & 0xFFu))) >> 7) == 0)) goto loc_001256B1; /* jns: not sign (positive) */

    eax = MEM32(esp + 0x1C);

loc_001256D7: ;
    edx = MEM32(ebx);
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    edx = edx << 0x10;
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    edx = edx | ecx;
    ecx = MEM32(esp + 0x14);
    MEM32(ebx) = edx;
    edx = ZX16(MEM16(ecx + 0x14));
    ecx = MEM32(esp + 0x24);
    ebx = ebx + 4;
    ebp = ebp + edx;
    if (ebx < ecx) goto loc_00125620; /* jb: below (unsigned <) */

    POP32(esp, edi);
    fp_pop(); /* fstp st(0) */
    POP32(esp, esi);
    fp_pop(); /* fstp st(0) */
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 28; { avpe_verify_exit(0x001255B0); return; } /* ret 24 */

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
/* 0x001252F0  PolyBuild__FP7CVectori
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001252F0(void)
{
    avpe_verify_enter(0x001252F0);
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

    esp = esp - 0x20;
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x30);
    ebp = 0; /* xor self */
    MEM32(0x2D01B4) = 0x401;
    MEM32(0x2D01B0) = 0xFFFFFFFFu;
    if (edi == ebp) goto loc_0012559D; /* je: equal / zero */

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x30);
    fp_push(MEMF(ebx + 4)); /* fld float */
    ecx = 0; /* xor self */
    eax = edi + -1;
    PUSH32(esp, esi);
    MEM32(esp + 0x10) = ecx;
    esi = 1;
    if ((int32_t)eax < 4) goto loc_0012539C; /* jl: less (signed <) */

    edx = 4;
    ecx = ebx + 0x1C;

loc_0012533B: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + -12)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx - 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0012534E; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x10) = esi;
    fp_push(MEMF(ecx + -12)); /* fld float */

loc_0012534E: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00125362; /* jne: not equal / not zero */

    eax = edx + -2;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ecx)); /* fld float */
    MEM32(esp + 0x10) = eax;

loc_00125362: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00125378; /* jne: not equal / not zero */

    eax = edx + -1;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    MEM32(esp + 0x10) = eax;

loc_00125378: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0012538B; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x10) = edx;
    fp_push(MEMF(ecx + 0x18)); /* fld float */

loc_0012538B: ;
    edx = edx + 4;
    esi = esi + 4;
    ecx = ecx + 0x30;
    if ((int32_t)edx < (int32_t)edi) goto loc_0012533B; /* jl: less (signed <) */

    ecx = MEM32(esp + 0x10);

loc_0012539C: ;
    if ((int32_t)esi >= (int32_t)edi) goto loc_001253C4; /* jge: greater or equal (signed >=) */

    ecx = esi + esi * 2;
    ecx = ebx + ecx * 4 + 4;

loc_001253A7: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001253B8; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x10) = esi;
    fp_push(MEMF(ecx)); /* fld float */

loc_001253B8: ;
    esi++;
    ecx = ecx + 0xC;
    if ((int32_t)esi < (int32_t)edi) goto loc_001253A7; /* jl: less (signed <) */

    ecx = MEM32(esp + 0x10);

loc_001253C4: ;
    edx = ecx + ecx * 2;
    fp_pop(); /* fstp st(0) */
    eax = ebx + edx * 4;
    edx = MEM32(eax);
    eax = MEM32(eax + 4);
    MEM32(esp + 0x1C) = edx;
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0x20) = 4;

loc_001253E1: ;
    ecx++;
    MEM32(esp + 0x24) = ecx;
    if (ecx != edi) goto loc_001253F0; /* jne: not equal / not zero */

    MEM32(esp + 0x24) = ebp;
    ecx = ebp;

loc_001253F0: ;
    edx = ecx + ecx * 2;
    fp_push(MEMF(ebx + edx * 4)); /* fld float */
    eax = ebx + edx * 4;
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00125583; /* jnp: not parity */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(esp + 0x14) = ebp;
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 3) & 7]); /* fsub st(3) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00125432; /* jne: not equal / not zero */

    MEM32(esp + 0x14) = 2;

loc_00125432: ;
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00125483; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x14);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    eax = eax | 1;
    MEM32(esp + 0x14) = eax;
    PUSH32(esp, 0x00125457u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    esi = eax;
    eax = esi + 1;
    MEM32(esp + 0x2C) = eax;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    PUSH32(esp, 0x0012546Fu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    goto loc_001254AA;

loc_00125483: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    PUSH32(esp, 0x0012548Cu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    esi = eax;
    ecx = esi + 1;
    MEM32(esp + 0x2C) = ecx;
    fp_push((double)SMEM32(esp + 0x2C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    PUSH32(esp, 0x001254A4u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */

loc_001254AA: ;
    ecx = MEM32(0x2D01B4);
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)esi >= (int32_t)ecx) goto loc_001254BE; /* jge: greater or equal (signed >=) */

    MEM32(0x2D01B4) = esi;

loc_001254BE: ;
    if ((int32_t)eax <= (int32_t)MEM32(0x2D01B0)) goto loc_001254CB; /* jle: less or equal (signed <=) */

    MEM32(0x2D01B0) = eax;

loc_001254CB: ;
    edi = MEM32(esp + 0x14);
    edi = edi & 1;
    ebp = edi + eax * 2;
    esi = edi + esi * 2;
    ebp = ebp * 4 + 0x2CE1B0;
    esi = esi * 4 + 0x2CE1B0;
    ebx = ebp;
    ebx = ebx - esi;
    ebx = (uint32_t)(((int32_t)(ebx)) >> ((2) & 31u));
    if (edi == 0) goto loc_001254FE; /* je: equal / zero */

    if (ebx == 0) goto loc_001254FE; /* je: equal / zero */

    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    PUSH32(esp, 0x001254FCu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    MEM32(esi) = eax;

loc_001254FE: ;
    ecx = MEM32(esp + 0x14);
    eax = ecx;
    eax = eax & 2;
    MEM32(esp + 0x2C) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00125522; /* jne: not equal / not zero */

    ecx = ecx ^ MEM32(esp + 0x20);
    if ((((uint32_t)(ecx)) == 0)) goto loc_0012551C; /* je: equal / zero */

    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    PUSH32(esp, 0x0012551Au); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    MEM32(esi) = eax;

loc_0012551C: ;
    esi = esi + 8;
    ebp = ebp + 8;

loc_00125522: ;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    if (esi >= ebp) goto loc_00125544; /* jae: above or equal (unsigned >=) */

    edi = edi;

loc_00125530: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    PUSH32(esp, 0x00125537u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    MEM32(esi) = eax;
    esi = esi + 8;
    if (esi < ebp) goto loc_00125530; /* jb: below (unsigned <) */

loc_00125544: ;
    eax = MEM32(esp + 0x2C);
    fp_pop(); /* fstp st(0) */
    if (eax == 0) goto loc_00125558; /* je: equal / zero */

    edx = MEM32(esp + 0x14);
    edx = edx ^ MEM32(esp + 0x20);
    if ((((uint32_t)(edx)) != 0)) goto loc_00125560; /* jne: not equal / not zero */

loc_00125558: ;
    if (edi != 0) goto loc_0012556B; /* jne: not equal / not zero */

    if (ebx == 0) goto loc_0012556B; /* je: equal / zero */

loc_00125560: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    PUSH32(esp, 0x00125569u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    MEM32(esi) = eax;

loc_0012556B: ;
    eax = MEM32(esp + 0x14);
    edi = MEM32(esp + 0x38);
    ebx = MEM32(esp + 0x34);
    ecx = MEM32(esp + 0x24);
    MEM32(esp + 0x20) = eax;
    ebp = 0; /* xor self */
    goto loc_00125585;

loc_00125583: ;
    fp_pop(); /* fstp st(0) */

loc_00125585: ;
    eax = MEM32(esp + 0x10);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    if (ecx != eax) goto loc_001253E1; /* jne: not equal / not zero */

    POP32(esp, esi);
    POP32(esp, ebx);

loc_0012559D: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    esp = esp + 0x20;
    esp += 12; { avpe_verify_exit(0x001252F0); return; } /* ret 8 */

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
/* 0x00124590  sub_00124590
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00124590(void)
{
    avpe_verify_enter(0x00124590);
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

    esp = esp - 0x3C0;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edx = esp + 0x14C;
    ecx = esp + 0x140;
    esi = 0x26AB74;
    edi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001245B4u); RECOMP_ICALL_SAFE(0x000E9870u, _icall_esp); /* manual call 0x000E9870 */
    }

    edx = esp + 0x164;
    ecx = esp + 0x158;
    esi = 0x26AB80;
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001245CEu); RECOMP_ICALL_SAFE(0x000E9870u, _icall_esp); /* manual call 0x000E9870 */
    }

    edx = esp + 0x17C;
    ecx = esp + 0x170;
    esi = 0x26AB8C;
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001245E8u); RECOMP_ICALL_SAFE(0x000E9870u, _icall_esp); /* manual call 0x000E9870 */
    }

    edx = esp + 0x194;
    ecx = esp + 0x188;
    esi = 0x26AB98;
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00124602u); RECOMP_ICALL_SAFE(0x000E9870u, _icall_esp); /* manual call 0x000E9870 */
    }

    edi = ZX8(MEM8(0x27E58C));
    ebp = 0; /* xor self */
    MEM32(esp + 0x20) = 8;
    MEM32(esp + 0x18) = ebp;
    ecx = 0x27E58D;
    if (edi == 0) goto loc_00124790; /* je: equal / zero */

    eax = esp + 0x9C;
    MEM32(esp + 0x18) = eax;

loc_00124630: ;
    eax = ZX8(MEM8(ecx + 1));
    edx = ZX8(MEM8(ecx + 2));
    esi = ZX8(MEM8(ecx));
    eax = eax + eax * 2;
    eax = esp + eax * 4 + 0x140;
    edx = edx + edx * 2;
    edx = esp + edx * 4 + 0x140;
    fp_push(MEMF(eax)); /* fld float */
    ebx = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx)); /* fsub dword ptr [edx] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 4)); /* fsub dword ptr [edx + 4] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 8)); /* fsub dword ptr [edx + 8] */
    edx = esi + esi * 2;
    fp_push(MEMF(eax)); /* fld float */
    edx = edx << 2;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + edx + 0x140)); /* fsub dword ptr [esp + edx + 0x140] */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + edx + 0x144)); /* fsub dword ptr [esp + edx + 0x144] */
    MEMF(esp + 0x90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + edx + 0x148)); /* fsub dword ptr [esp + edx + 0x148] */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001246E2; /* jne: not equal / not zero */

    ebx = 1;

loc_001246E2: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    esi = MEM32(esp + 0x18);
    MEM8(esp + ebp + 0x3C) = LO8(ebx);
    MEM8(esp + ebp + 0x44) = 0;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00124774; /* jnp: not parity */

    fp_top() = RECOMP_FP_PC(MEMF(0x251F04) / fp_top()); /* fdivr dword ptr [0x251f04] */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    eax = MEM32(esp + 0x1C);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEM32(esi + -4) = eax;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    fp_pop(); /* fstp st(0) */
    MEM32(esi) = eax;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x252030)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x252030] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124776; /* jp: parity */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x252030)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x252030] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124776; /* jp: parity */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM8(esp + ebp + 0x44) = 1;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + edx + 0x140)); /* fmul dword ptr [esp + edx + 0x140] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + edx + 0x148) - fp_top()); /* fsubr dword ptr [esp + edx + 0x148] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + edx + 0x144)); /* fmul dword ptr [esp + edx + 0x144] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00124776;

loc_00124774: ;
    fp_pop(); /* fstp st(0) */

loc_00124776: ;
    ecx = ecx + edi;
    edi = ZX8(MEM8(ecx));
    esi = esi + 0xC;
    ebp++;
    ecx++;
    MEM32(esp + 0x18) = esi;
    if (edi != 0) goto loc_00124630; /* jne: not equal / not zero */

    MEM32(esp + 0x18) = ebp;

loc_00124790: ;
    fp_push(MEMF(esp + 0x148)); /* fld float */
    edx = MEM32(esp + 0x3D4);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 8] */
    ecx = 0; /* xor self */
    MEM8(esp + 0x42) = 0;
    MEM8(esp + 0x43) = 1;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001247B9; /* jp: parity */

    ecx = 0x20;

loc_001247B9: ;
    fp_push(MEMF(esp + 0x148)); /* fld float */
    esi = MEM32(esp + 0x3D8);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001247D4; /* jne: not equal / not zero */

    ecx = ecx | 0x10;

loc_001247D4: ;
    fp_push(MEMF(esp + 0x154)); /* fld float */
    MEM8(esp + 0x64) = LO8(ecx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 8] */
    ecx = 0; /* xor self */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001247F0; /* jp: parity */

    ecx = 0x20;

loc_001247F0: ;
    fp_push(MEMF(esp + 0x154)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124804; /* jne: not equal / not zero */

    ecx = ecx | 0x10;

loc_00124804: ;
    fp_push(MEMF(esp + 0x160)); /* fld float */
    MEM8(esp + 0x65) = LO8(ecx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 8] */
    ecx = 0; /* xor self */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124820; /* jp: parity */

    ecx = 0x20;

loc_00124820: ;
    fp_push(MEMF(esp + 0x160)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124834; /* jne: not equal / not zero */

    ecx = ecx | 0x10;

loc_00124834: ;
    fp_push(MEMF(esp + 0x16C)); /* fld float */
    MEM8(esp + 0x66) = LO8(ecx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 8] */
    ecx = 0; /* xor self */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124850; /* jp: parity */

    ecx = 0x20;

loc_00124850: ;
    fp_push(MEMF(esp + 0x16C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124864; /* jne: not equal / not zero */

    ecx = ecx | 0x10;

loc_00124864: ;
    fp_push(MEMF(esp + 0x178)); /* fld float */
    MEM8(esp + 0x67) = LO8(ecx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 8] */
    ecx = 0; /* xor self */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124880; /* jp: parity */

    ecx = 0x20;

loc_00124880: ;
    fp_push(MEMF(esp + 0x178)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124894; /* jne: not equal / not zero */

    ecx = ecx | 0x10;

loc_00124894: ;
    fp_push(MEMF(esp + 0x184)); /* fld float */
    MEM8(esp + 0x68) = LO8(ecx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 8] */
    ecx = 0; /* xor self */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001248B0; /* jp: parity */

    ecx = 0x20;

loc_001248B0: ;
    fp_push(MEMF(esp + 0x184)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001248C4; /* jne: not equal / not zero */

    ecx = ecx | 0x10;

loc_001248C4: ;
    fp_push(MEMF(esp + 0x190)); /* fld float */
    MEM8(esp + 0x69) = LO8(ecx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 8] */
    ecx = 0; /* xor self */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001248E0; /* jp: parity */

    ecx = 0x20;

loc_001248E0: ;
    fp_push(MEMF(esp + 0x190)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001248F4; /* jne: not equal / not zero */

    ecx = ecx | 0x10;

loc_001248F4: ;
    fp_push(MEMF(esp + 0x19C)); /* fld float */
    MEM8(esp + 0x6A) = LO8(ecx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 8] */
    ecx = 0; /* xor self */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124910; /* jp: parity */

    ecx = 0x20;

loc_00124910: ;
    fp_push(MEMF(esp + 0x19C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124924; /* jne: not equal / not zero */

    ecx = ecx | 0x10;

loc_00124924: ;
    edx = MEM32(esp + 0x3D4);
    fp_push(MEMF(edx + 8)); /* fld float */
    MEM8(esp + 0x6B) = LO8(ecx);
    ecx = esp + 0x320;
    edi = 0x27E58C;
    ebp = esp + 0xE0;
    MEM32(esp + 0x34) = 0x27E5AC;
    MEM32(esp + 0x28) = ecx;
    MEM32(esp + 0x2C) = 0x20;
    MEM32(esp + 0x4C) = 2;

loc_00124961: ;
    MEM32(esp + 0x50) = 6;

loc_00124970: ;
    eax = ZX8(MEM8(edi));
    MEM32(esp + 0x38) = ebp;
    ebp++;
    edi++;
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x24) = eax;
    if (eax == 0) goto loc_00124AEA; /* je: equal / zero */

    esi = ZX8(MEM8(eax + edi + -1));
    eax = MEM32(esp + 0x20);
    ebx = eax + eax * 2;
    eax = MEM32(esp + 0x2C);
    ebx = esp + ebx * 4 + 0x144;

loc_001249A4: ;
    edx = ZX8(MEM8(edi));
    ecx = ZX8(MEM8(esp + esi + 0x64));
    edi++;
    MEM32(esp + 0x1C) = edi;
    edi = ZX8(MEM8(esp + edx + 0x64));
    ecx = ecx ^ edi;
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(ecx)))) goto loc_00124AA8; /* je: equal / zero */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(edi);
    edi = MEM32(esp + 0x28);
    if (TEST_Z(_fa, _fb)) goto loc_001249D2; /* je: equal / zero */

    eax = MEM32(esp + 0x34);
    SET_LO8(ecx, MEM8(eax));
    MEM8(edi) = LO8(ecx);
    goto loc_001249D8;

loc_001249D2: ;
    SET_LO8(eax, MEM8(esp + 0x18));
    MEM8(edi) = LO8(eax);

loc_001249D8: ;
    edi++;
    MEM32(esp + 0x28) = edi;
    if ((int32_t)edx >= (int32_t)esi) goto loc_001249EA; /* jge: greater or equal (signed >=) */

    edi = esi;
    edi = edi << 8;
    edi = edi | edx;
    goto loc_001249F1;

loc_001249EA: ;
    edi = edx;
    edi = edi << 8;
    edi = edi | esi;

loc_001249F1: ;
    ecx = MEM32(esp + 0x20);
    eax = 8;
    MEM32(esp + 0x30) = eax;
    if ((int32_t)ecx <= (int32_t)eax) goto loc_00124A25; /* jle: less or equal (signed <=) */

loc_00124A02: ;
    ecx = MEM32(esp + 0x30);
    eax = ZX16(MEM16(esp + ecx * 2 + 0x380));
    if (eax == edi) goto loc_00124BD3; /* je: equal / zero */

    ecx++;
    MEM32(esp + 0x30) = ecx;
    ecx = MEM32(esp + 0x20);
    if ((int32_t)MEM32(esp + 0x30) < (int32_t)ecx) goto loc_00124A02; /* jl: less (signed <) */

loc_00124A25: ;
    eax = MEM32(esp + 0x20);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    MEM16(esp + eax * 2 + 0x380) = LO16(edi);
    eax = edx + edx * 2;
    eax = eax << 2;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + eax + 0x148)); /* fsub dword ptr [esp + eax + 0x148] */
    ecx = esi + esi * 2;
    ecx = ecx << 2;
    fp_push(MEMF(esp + ecx + 0x148)); /* fld float */
    ebp++;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + eax + 0x148)); /* fsub dword ptr [esp + eax + 0x148] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_push(MEMF(esp + ecx + 0x140)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + eax + 0x140)); /* fsub dword ptr [esp + eax + 0x140] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + eax + 0x140)); /* fadd dword ptr [esp + eax + 0x140] */
    eax = esp + eax + 0x144;
    MEMF(ebx + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + ecx + 0x144)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    eax = MEM32(esp + 0x20);
    MEM8(ebp + -1) = LO8(eax);
    MEM8(esp + eax + 0x64) = 0;
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    eax++;
    MEM32(esp + 0x20) = eax;
    fp_pop(); /* fstp st(0) */
    ebx = ebx + 0xC;
    MEMF(ebx + -8) = (float)fp_top(); /* fst */

loc_00124AA0: ;
    MEM32(esp + 0x14) = MEM32(esp + 0x14) + 1;
    eax = MEM32(esp + 0x2C);

loc_00124AA8: ;
    edi = MEM32(esp + 0x1C);
    if (TEST_NZ(((uint32_t)(MEM8(esp + edx + 0x64)) & 0xFFu), ((uint32_t)(LO8(eax)) & 0xFFu))) goto loc_00124AD0; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x34);
    SET_LO8(ecx, MEM8(ecx));
    esi = MEM32(esp + 0x28);
    MEM8(esi) = LO8(ecx);
    ecx = MEM32(esp + 0x14);
    esi++;
    MEM8(ebp) = LO8(edx);
    ebp++;
    ecx++;
    MEM32(esp + 0x28) = esi;
    MEM32(esp + 0x14) = ecx;

loc_00124AD0: ;
    ecx = MEM32(esp + 0x24);
    esi = edx;
    edx = MEM32(esp + 0x34);
    edx++;
    ecx--;
    MEM32(esp + 0x34) = edx;
    MEM32(esp + 0x24) = ecx;
    if ((((uint32_t)(ecx)) != 0)) goto loc_001249A4; /* jne: not equal / not zero */

loc_00124AEA: ;
    eax = MEM32(esp + 0x38);
    SET_LO8(edx, MEM8(esp + 0x14));
    MEM8(eax) = LO8(edx);
    MEM32(esp + 0x50) = MEM32(esp + 0x50) - 1;
    if ((((uint32_t)(MEM32(esp + 0x50))) != 0)) goto loc_00124970; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x4C);
    fp_pop(); /* fstp st(0) */
    edx = MEM32(esp + 0x3D8);
    fp_push(MEMF(edx + 8)); /* fld float */
    ecx = esp + 0x320;
    MEM32(esp + 0x34) = ecx;
    ecx = MEM32(esp + 0x18);
    ecx++;
    esi = esp + 0x350;
    eax--;
    edi = esp + 0xE0;
    ebp = esp + 0x110;
    MEM32(esp + 0x28) = esi;
    MEM32(esp + 0x2C) = 0x10;
    MEM32(esp + 0x18) = ecx;
    MEM32(esp + 0x4C) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00124961; /* jne: not equal / not zero */

    eax = 0; /* xor self */
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x1C) = eax;

loc_00124B60: ;
    edx = ZX8(MEM8(ebp));
    ebp++;
    MEM32(esp + 0x24) = edx;
    if (edx == 0) goto loc_00124BEC; /* je: equal / zero */

    ecx = ZX8(MEM8(esp + eax + 0x3C));
    ebx = ZX8(MEM8(edx + ebp + -1));
    edi = MEM32(esp + 0x14);
    goto loc_00124B80;

loc_00124B80: ;
    eax = ZX8(MEM8(esi));
    edx = ZX8(MEM8(ebp));
    ebp++;
    if ((int32_t)eax <= (int32_t)MEM32(esp + 0x1C)) goto loc_00124BBB; /* jle: less or equal (signed <=) */

    eax = ZX8(MEM8(esp + eax + 0x3C));
    eax = eax ^ ecx;
    if ((((uint32_t)(eax)) == 0)) goto loc_00124BBB; /* je: equal / zero */

    eax = ecx + ecx * 2;
    eax = eax << 4;
    eax = eax + edi;
    MEM8(esp + eax + 0x320) = LO8(edx);
    eax = ecx;
    eax = eax ^ 1;
    eax = eax + eax * 2;
    eax = eax << 4;
    eax = eax + edi;
    MEM8(esp + eax + 0x320) = LO8(ebx);
    edi++;

loc_00124BBB: ;
    eax = MEM32(esp + 0x24);
    esi++;
    eax--;
    ebx = edx;
    MEM32(esp + 0x24) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00124B80; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x1C);
    MEM32(esp + 0x14) = edi;
    goto loc_00124BF1;

loc_00124BD3: ;
    eax = MEM32(esp + 0x20);
    if ((int32_t)ecx >= (int32_t)eax) goto loc_00124A25; /* jge: greater or equal (signed >=) */

    SET_LO8(ecx, MEM8(esp + 0x30));
    MEM8(ebp) = LO8(ecx);
    ebp++;
    goto loc_00124AA0;

loc_00124BEC: ;
    MEM8(esp + eax + 0x44) = 0;

loc_00124BF1: ;
    eax++;
    MEM32(esp + 0x1C) = eax;
    if ((int32_t)eax < 6) goto loc_00124B60; /* jl: less (signed <) */

    edi = MEM32(esp + 0x14);
    if (edi == 0) goto loc_001252D6; /* je: equal / zero */

    esi = ZX8(MEM8(esp + 0x320));
    edx = esp + 0xE0;
    eax = esi;

loc_00124C20: ;
    MEM8(edx) = LO8(eax);
    edx++;
    ecx = 0; /* xor self */
    if (eax == esi) goto loc_00124C3D; /* je: equal / zero */

loc_00124C30: ;
    ebx = ZX8(MEM8(esp + ecx + 0x321));
    ecx++;
    if (eax != ebx) goto loc_00124C30; /* jne: not equal / not zero */

loc_00124C3D: ;
    eax = ZX8(MEM8(esp + ecx + 0x350));
    ecx = ZX8(MEM8(esp + 0xE0));
    if (eax != ecx) goto loc_00124C20; /* jne: not equal / not zero */

    SET_LO8(ebx, LO8(ebx) | 0xFF);
    esi = 0; /* xor self */
    MEM8(esp + 0x13) = 0;
    if ((int32_t)edi < 4) goto loc_00124E9D; /* jl: less (signed <) */

    ebp = MEM32(esp + 0x3D4);
    eax = 3;
    edx = esp + 0xE1;
    eax = eax - edx;
    MEM32(esp + 0x38) = eax;

loc_00124C7D: ;
    edi = ZX8(MEM8(esp + esi + 0xE0));
    edx = edi + edi * 2;
    edx = edx << 2;
    ecx = 0; /* xor self */
    fp_push(MEMF(esp + edx + 0x140)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124CA3; /* jp: parity */

    ecx = 1;

loc_00124CA3: ;
    eax = MEM32(esp + 0x3D8);
    fp_push(MEMF(esp + edx + 0x140)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(eax)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [eax] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124CBD; /* jne: not equal / not zero */

    ecx = ecx | 2;

loc_00124CBD: ;
    fp_push(MEMF(esp + edx + 0x144)); /* fld float */
    edx = esp + edx + 0x144;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124CD8; /* jp: parity */

    ecx = ecx | 4;

loc_00124CD8: ;
    fp_push(MEMF(edx)); /* fld float */
    edx = MEM32(esp + 0x3D8);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124CEE; /* jne: not equal / not zero */

    ecx = ecx | 8;

loc_00124CEE: ;
    SET_LO8(edx, MEM8(esp + 0x13));
    SET_LO8(edx, LO8(edx) | LO8(ecx));
    MEM8(esp + edi + 0x64) = LO8(ecx);
    edi = ZX8(MEM8(esp + esi + 0xE1));
    MEM8(esp + 0x13) = LO8(edx);
    edx = edi + edi * 2;
    edx = edx << 2;
    SET_LO8(ebx, LO8(ebx) & LO8(ecx));
    ecx = 0; /* xor self */
    fp_push(MEMF(esp + edx + 0x140)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124D24; /* jp: parity */

    ecx = 1;

loc_00124D24: ;
    eax = MEM32(esp + 0x3D8);
    fp_push(MEMF(esp + edx + 0x140)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(eax)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [eax] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124D3E; /* jne: not equal / not zero */

    ecx = ecx | 2;

loc_00124D3E: ;
    fp_push(MEMF(esp + edx + 0x144)); /* fld float */
    edx = esp + edx + 0x144;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124D59; /* jp: parity */

    ecx = ecx | 4;

loc_00124D59: ;
    fp_push(MEMF(edx)); /* fld float */
    edx = MEM32(esp + 0x3D8);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124D6F; /* jne: not equal / not zero */

    ecx = ecx | 8;

loc_00124D6F: ;
    SET_LO8(edx, MEM8(esp + 0x13));
    SET_LO8(edx, LO8(edx) | LO8(ecx));
    MEM8(esp + edi + 0x64) = LO8(ecx);
    edi = ZX8(MEM8(esp + esi + 0xE2));
    MEM8(esp + 0x13) = LO8(edx);
    edx = edi + edi * 2;
    edx = edx << 2;
    SET_LO8(ebx, LO8(ebx) & LO8(ecx));
    ecx = 0; /* xor self */
    fp_push(MEMF(esp + edx + 0x140)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124DA5; /* jp: parity */

    ecx = 1;

loc_00124DA5: ;
    eax = MEM32(esp + 0x3D8);
    fp_push(MEMF(esp + edx + 0x140)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(eax)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [eax] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124DBF; /* jne: not equal / not zero */

    ecx = ecx | 2;

loc_00124DBF: ;
    fp_push(MEMF(esp + edx + 0x144)); /* fld float */
    edx = esp + edx + 0x144;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124DDA; /* jp: parity */

    ecx = ecx | 4;

loc_00124DDA: ;
    fp_push(MEMF(edx)); /* fld float */
    edx = MEM32(esp + 0x3D8);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124DF0; /* jne: not equal / not zero */

    ecx = ecx | 8;

loc_00124DF0: ;
    SET_LO8(edx, MEM8(esp + 0x13));
    MEM8(esp + edi + 0x64) = LO8(ecx);
    edi = ZX8(MEM8(esp + esi + 0xE3));
    SET_LO8(edx, LO8(edx) | LO8(ecx));
    SET_LO8(ebx, LO8(ebx) & LO8(ecx));
    ecx = edi + edi * 2;
    ecx = ecx << 2;
    MEM8(esp + 0x13) = LO8(edx);
    edx = 0; /* xor self */
    fp_push(MEMF(esp + ecx + 0x140)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124E26; /* jp: parity */

    edx = 1;

loc_00124E26: ;
    eax = MEM32(esp + 0x3D8);
    fp_push(MEMF(esp + ecx + 0x140)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(eax)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [eax] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124E40; /* jne: not equal / not zero */

    edx = edx | 2;

loc_00124E40: ;
    fp_push(MEMF(esp + ecx + 0x144)); /* fld float */
    ecx = esp + ecx + 0x144;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124E5B; /* jp: parity */

    edx = edx | 4;

loc_00124E5B: ;
    fp_push(MEMF(ecx)); /* fld float */
    ecx = MEM32(esp + 0x3D8);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124E71; /* jne: not equal / not zero */

    edx = edx | 8;

loc_00124E71: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    ecx = MEM32(esp + 0x14);
    SET_LO8(eax, LO8(eax) | LO8(edx));
    SET_LO8(ebx, LO8(ebx) & LO8(edx));
    MEM8(esp + edi + 0x64) = LO8(edx);
    edx = MEM32(esp + 0x38);
    MEM8(esp + 0x13) = LO8(eax);
    esi = esi + 4;
    eax = esp + edx + 0xE1;
    eax = eax + esi;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00124C7D; /* jl: less (signed <) */

loc_00124E9D: ;
    edi = MEM32(esp + 0x14);
    ebp = MEM32(esp + 0x3D4);
    if ((int32_t)esi >= (int32_t)edi) goto loc_00124F40; /* jge: greater or equal (signed >=) */

loc_00124EB0: ;
    edi = ZX8(MEM8(esp + esi + 0xE0));
    edx = edi + edi * 2;
    edx = edx << 2;
    ecx = 0; /* xor self */
    fp_push(MEMF(esp + edx + 0x140)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124ED6; /* jp: parity */

    ecx = 1;

loc_00124ED6: ;
    eax = MEM32(esp + 0x3D8);
    fp_push(MEMF(esp + edx + 0x140)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(eax)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [eax] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124EF0; /* jne: not equal / not zero */

    ecx = ecx | 2;

loc_00124EF0: ;
    fp_push(MEMF(esp + edx + 0x144)); /* fld float */
    edx = esp + edx + 0x144;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00124F0B; /* jp: parity */

    ecx = ecx | 4;

loc_00124F0B: ;
    fp_push(MEMF(edx)); /* fld float */
    edx = MEM32(esp + 0x3D8);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00124F21; /* jne: not equal / not zero */

    ecx = ecx | 8;

loc_00124F21: ;
    SET_LO8(edx, MEM8(esp + 0x13));
    eax = MEM32(esp + 0x14);
    SET_LO8(edx, LO8(edx) | LO8(ecx));
    SET_LO8(ebx, LO8(ebx) & LO8(ecx));
    esi++;
    MEM8(esp + edi + 0x64) = LO8(ecx);
    MEM8(esp + 0x13) = LO8(edx);
    if ((int32_t)esi < (int32_t)eax) goto loc_00124EB0; /* jl: less (signed <) */

    edi = eax;

loc_00124F40: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    edx = 0; /* xor self */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0012513C; /* je: equal / zero */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00124F61; /* je: equal / zero */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x3C0;
    esp += 20; { avpe_verify_exit(0x00124590); return; } /* ret 16 */

loc_00124F61: ;
    eax = MEM32(ebp);
    MEM32(esp + 0x54) = eax;
    eax = MEM32(esp + 0x3D8);
    ecx = MEM32(eax);
    eax = MEM32(eax + 4);
    MEM32(esp + 0x58) = ecx;
    ecx = MEM32(ebp + 4);
    MEM32(esp + 0x5C) = ecx;
    ecx = 0; /* xor self */
    MEM32(esp + 0x60) = eax;
    MEM32(esp + 0x18) = ecx;

loc_00124F90: ;
    if (edi == 0) goto loc_001252D6; /* je: equal / zero */

    SET_LO8(ebx, MEM8(esp + 0x13));
    eax = 1;
    eax = eax << LO8(ecx);
    MEM32(esp + 0x2C) = eax;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0012512E; /* je: equal / zero */

    eax = MEM32(esp + 0x14);
    ebx = edx + edx * 2;
    ebx = ebx << 4;
    ebp = edx;
    ebp = ebp ^ 1;
    ebx = esp + ebx + 0xE0;
    edx = ZX8(MEM8(eax + ebx + -1));
    MEM32(esp + 0x24) = eax;
    eax = MEM32(esp + 0x20);
    edi = ebp + ebp * 2;
    edi = edi << 4;
    esi = eax + eax * 2;
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x38) = ebp;
    edi = esp + edi + 0xE0;
    esi = esp + esi * 4 + 0x144;
    goto loc_00125000;

loc_00124FF8: ;
    ebx = MEM32(esp + 0x1C);

loc_00125000: ;
    ecx = ZX8(MEM8(ebx));
    eax = ZX8(MEM8(esp + edx + 0x64));
    ebx++;
    MEM32(esp + 0x1C) = ebx;
    ebx = ZX8(MEM8(esp + ecx + 0x64));
    eax = eax ^ ebx;
    if (TEST_Z(((uint32_t)(MEM32(esp + 0x2C))), ((uint32_t)(eax)))) goto loc_001250FD; /* je: equal / zero */

    eax = MEM32(esp + 0x18);
    eax = (uint32_t)(((int32_t)(eax)) >> ((1) & 31u));
    ebx = eax + ecx * 2;
    eax = eax + edx * 2;
    ebp = ecx;
    ebp = ebp + ebx;
    ebx = MEM32(esp + 0x18);
    fp_push(MEMF(esp + ebx * 4 + 0x54)); /* fld float */
    ebx = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ebp * 4 + 0x140)); /* fsub dword ptr [esp + ebp*4 + 0x140] */
    ebx = ebx + eax;
    fp_push(MEMF(esp + ebx * 4 + 0x140)); /* fld float */
    ebp = esp + ebp * 4 + 0x140;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp)); /* fsub dword ptr [ebp] */
    eax = edx + edx * 2;
    eax = eax << 2;
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    edx = ecx + ecx * 2;
    edx = edx << 2;
    edi++;
    ebx = 0; /* xor self */
    fp_push(MEMF(esp + eax + 0x140)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + edx + 0x140)); /* fsub dword ptr [esp + edx + 0x140] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + edx + 0x140)); /* fadd dword ptr [esp + edx + 0x140] */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + eax + 0x144)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + edx + 0x144)); /* fsub dword ptr [esp + edx + 0x144] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + edx + 0x144)); /* fadd dword ptr [esp + edx + 0x144] */
    edx = esp + edx + 0x148;
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + eax + 0x148)); /* fld float */
    eax = MEM32(esp + 0x3D4);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx)); /* fsub dword ptr [edx] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    edx = MEM32(esp + 0x20);
    MEM8(edi + -1) = LO8(edx);
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(eax + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [eax + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001250CE; /* jp: parity */

    ebx = 4;

loc_001250CE: ;
    eax = MEM32(esp + 0x3D8);
    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(eax + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [eax + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001250E4; /* jne: not equal / not zero */

    ebx = ebx | 8;

loc_001250E4: ;
    ebp = MEM32(esp + 0x14);
    ebp++;
    MEM8(esp + edx + 0x64) = LO8(ebx);
    edx++;
    MEM32(esp + 0x14) = ebp;
    ebp = MEM32(esp + 0x38);
    MEM32(esp + 0x20) = edx;
    esi = esi + 0xC;

loc_001250FD: ;
    SET_LO8(edx, MEM8(esp + 0x2C));
    if (TEST_NZ(((uint32_t)(MEM8(esp + ecx + 0x64)) & 0xFFu), ((uint32_t)(LO8(edx)) & 0xFFu))) goto loc_00125113; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x14);
    MEM8(edi) = LO8(ecx);
    edi++;
    eax++;
    MEM32(esp + 0x14) = eax;

loc_00125113: ;
    eax = MEM32(esp + 0x24);
    eax--;
    edx = ecx;
    MEM32(esp + 0x24) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00124FF8; /* jne: not equal / not zero */

    edi = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x18);
    edx = ebp;

loc_0012512E: ;
    ecx++;
    MEM32(esp + 0x18) = ecx;
    if ((int32_t)ecx < 4) goto loc_00124F90; /* jl: less (signed <) */

loc_0012513C: ;
    if (edi == 0) goto loc_001252D6; /* je: equal / zero */

    ecx = MEM32(esp + 0x3DC);
    edx = edx + edx * 2;
    edx = edx << 4;
    edx = esp + edx + 0xE0;
    if ((int32_t)edi <= 0) goto loc_00125186; /* jle: less or equal (signed <=) */

    esi = edi;
    edi = edi;

loc_00125160: ;
    eax = ZX8(MEM8(edx));
    eax = eax + eax * 2;
    eax = esp + eax * 4 + 0x140;
    ebp = MEM32(eax);
    ebx = ecx;
    MEM32(ebx) = ebp;
    ebp = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    ecx = ecx + 0xC;
    MEM32(ebx + 4) = ebp;
    edx++;
    esi--;
    MEM32(ebx + 8) = eax;
    if ((((uint32_t)(esi)) != 0)) goto loc_00125160; /* jne: not equal / not zero */

loc_00125186: ;
    eax = MEM32(esp + 0x3E0);
    if (eax == 0) goto loc_001252D6; /* je: equal / zero */

    SET_LO8(edx, MEM8(esp + 0x44));
    ecx = 0; /* xor self */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_001251CE; /* je: equal / zero */

    edx = MEM32(esp + 0x98);
    ecx = eax;
    MEM32(ecx) = edx;
    edx = MEM32(esp + 0x9C);
    MEM32(ecx + 4) = edx;
    edx = MEM32(esp + 0xA0);
    MEM32(ecx + 8) = edx;
    ecx = ZX8(MEM8(esp + 0x3C));
    MEM32(eax + 0x10) = ecx;
    eax = eax + 0x14;
    ecx = 1;

loc_001251CE: ;
    SET_LO8(edx, MEM8(esp + 0x45));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00125203; /* je: equal / zero */

    esi = MEM32(esp + 0xA4);
    edx = eax;
    MEM32(edx) = esi;
    esi = MEM32(esp + 0xA8);
    MEM32(edx + 4) = esi;
    esi = MEM32(esp + 0xAC);
    MEM32(edx + 8) = esi;
    edx = ZX8(MEM8(esp + 0x3D));
    edx = edx << LO8(ecx);
    eax = eax + 0x14;
    ecx++;
    MEM32(eax + -4) = edx;

loc_00125203: ;
    edx = MEM32(esp + 0x46);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00125238; /* je: equal / zero */

    ebx = MEM32(esp + 0xB0);
    esi = eax;
    MEM32(esi) = ebx;
    ebx = MEM32(esp + 0xB4);
    MEM32(esi + 4) = ebx;
    ebx = MEM32(esp + 0xB8);
    MEM32(esi + 8) = ebx;
    esi = ZX8(MEM8(esp + 0x3E));
    esi = esi << LO8(ecx);
    eax = eax + 0x14;
    ecx++;
    MEM32(eax + -4) = esi;

loc_00125238: ;
    if ((((uint32_t)(HI8(edx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00125269; /* je: equal / zero */

    esi = MEM32(esp + 0xBC);
    edx = eax;
    MEM32(edx) = esi;
    esi = MEM32(esp + 0xC0);
    MEM32(edx + 4) = esi;
    esi = MEM32(esp + 0xC4);
    MEM32(edx + 8) = esi;
    edx = ZX8(MEM8(esp + 0x3F));
    edx = edx << LO8(ecx);
    eax = eax + 0x14;
    ecx++;
    MEM32(eax + -4) = edx;

loc_00125269: ;
    SET_LO16(edx, MEM16(esp + 0x48));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0012529F; /* je: equal / zero */

    ebx = MEM32(esp + 0xC8);
    esi = eax;
    MEM32(esi) = ebx;
    ebx = MEM32(esp + 0xCC);
    MEM32(esi + 4) = ebx;
    ebx = MEM32(esp + 0xD0);
    MEM32(esi + 8) = ebx;
    esi = ZX8(MEM8(esp + 0x40));
    esi = esi << LO8(ecx);
    eax = eax + 0x14;
    ecx++;
    MEM32(eax + -4) = esi;

loc_0012529F: ;
    if ((((uint32_t)(HI8(edx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_001252CF; /* je: equal / zero */

    esi = MEM32(esp + 0xD4);
    edx = eax;
    MEM32(edx) = esi;
    esi = MEM32(esp + 0xD8);
    MEM32(edx + 4) = esi;
    esi = MEM32(esp + 0xDC);
    MEM32(edx + 8) = esi;
    edx = ZX8(MEM8(esp + 0x41));
    edx = edx << LO8(ecx);
    eax = eax + 0x14;
    MEM32(eax + -4) = edx;

loc_001252CF: ;
    MEM32(eax + 0x10) = 0x8000;

loc_001252D6: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x3C0;
    esp += 20; { avpe_verify_exit(0x00124590); return; } /* ret 16 */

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
/* 0x00125800  sub_00125800
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00125800(void)
{
    avpe_verify_enter(0x00125800);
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

    eax = MEM32(esp + 8);
    esp = esp - 0x13C;
    if ((int32_t)eax >= 0) goto loc_00125819; /* jge: greater or equal (signed >=) */

    MEM32(esp + 0x144) = 0;

loc_00125819: ;
    ecx = MEM32(esp + 0x148);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x14C);
    eax = ZX16(MEM16(edi + 0x10));
    if ((int32_t)ecx < (int32_t)eax) goto loc_0012583C; /* jl: less (signed <) */

    ecx = eax + -1;
    MEM32(esp + 0x154) = ecx;

loc_0012583C: ;
    if ((int32_t)edx >= 0) goto loc_00125842; /* jge: greater or equal (signed >=) */

    edx = 0; /* xor self */

loc_00125842: ;
    ecx = ZX16(MEM16(edi + 0x12));
    if ((int32_t)MEM32(esp + 0x158) < (int32_t)ecx) goto loc_00125859; /* jl: less (signed <) */

    esi = ecx + -1;
    MEM32(esp + 0x158) = esi;

loc_00125859: ;
    ebp = ZX16(MEM16(edi + 0x14));
    ecx--;
    ebp = (uint32_t)((int32_t)ebp * (int32_t)eax);
    esi = eax + -1;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(MEM32(esp + 0x158));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, MEM32(esp + 0x158) (32-bit) */
    MEM32(esp + 0x84) = ecx;
    ecx = edx;
    MEM32(esp + 0x20) = esi;
    MEM32(esp + 0x1C) = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_00125E63; /* jge: greater or equal (signed >=) */

    edx = MEM32(esp + 0x150);
    eax = MEM32(esp + 0x154);
    PUSH32(esp, ebx);

loc_00125891: ;
    MEM32(esp + 0x1C) = edx;
    if ((int32_t)edx >= (int32_t)eax) goto loc_00125E4E; /* jge: greater or equal (signed >=) */

loc_001258A0: ;
    esi = ZX16(MEM16(edi + 0x10));
    eax = ZX16(MEM16(edi + 0x14));
    esi = (uint32_t)((int32_t)esi * (int32_t)ecx);
    ebx = MEM32(edi + 0x2C);
    esi = esi + edx;
    esi = (uint32_t)((int32_t)esi * (int32_t)eax);
    esi = esi + ebx;
    MEM32(esp + 0x10) = 0;
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x18) = 0;
    if ((int32_t)ecx <= 0) goto loc_00125B3C; /* jle: less or equal (signed <=) */

    if ((int32_t)edx <= 0) goto loc_001259EA; /* jle: less or equal (signed <=) */

    ebx = esi;
    ebx = ebx - eax;
    edi = ebx;
    edi = edi - ebp;
    SET_LO8(eax, MEM8(edi));
    edx = esi;
    edx = edx - ebp;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_0012599F; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0);
    ecx = esi;
    eax = esp + 0xD0;
    PUSH32(esp, 0x00125913u); RECOMP_ICALL_SAFE(0x00125710u, _icall_esp); /* manual call 0x00125710 */
    }

    edx = MEM32(eax);
    ecx = MEM32(eax + 4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x3F800000);
    MEM32(esp + 0xB8) = edx;
    edx = MEM32(eax + 8);
    eax = MEM32(esp + 0xB8);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    MEM32(esp + 0xC4) = ecx;
    MEM32(esp + 0xC8) = edx;
    MEM32(esp + 0x20) = eax;
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x28) = edx;
    PUSH32(esp, 0);
    ecx = edi;
    edx = ebx;
    eax = esp + 0xE8;
    PUSH32(esp, 0x00125965u); RECOMP_ICALL_SAFE(0x00125710u, _icall_esp); /* manual call 0x00125710 */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x4C) = ecx;
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEM32(esp + 0x50) = edx;
    MEM32(esp + 0x54) = eax;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_001259EA;

loc_0012599F: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0);
    PUSH32(esp, 0xBF800000u);
    ecx = ebx;
    edx = esi;
    eax = esp + 0x148;
    PUSH32(esp, 0x001259C1u); RECOMP_ICALL_SAFE(0x00125710u, _icall_esp); /* manual call 0x00125710 */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0xA4) = ecx;
    MEM32(esp + 0xA8) = edx;
    MEM32(esp + 0xAC) = eax;
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x14) = edx;
    MEM32(esp + 0x18) = eax;

loc_001259EA: ;
    ecx = MEM32(esp + 0x24);
    if ((int32_t)MEM32(esp + 0x1C) >= (int32_t)ecx) goto loc_00125B3C; /* jge: greater or equal (signed >=) */

    eax = MEM32(esp + 0x150);
    ebx = ZX16(MEM16(eax + 0x14));
    edx = esi;
    edi = ebx;
    edx = edx - ebp;
    SET_LO8(eax, MEM8(edx));
    edi = edi - ebp;
    edi = edi + esi;
    ebx = ebx + esi;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_00125A6C; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    ecx = edx;
    PUSH32(esp, 0);
    edx = esi;
    eax = esp + 0x100;
    PUSH32(esp, 0x00125A37u); RECOMP_ICALL_SAFE(0x00125710u, _icall_esp); /* manual call 0x00125710 */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x64) = ecx;
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEM32(esp + 0x68) = edx;
    MEM32(esp + 0x6C) = eax;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    goto loc_00125B34;

loc_00125A6C: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    ecx = edi;
    eax = esp + 0x130;
    PUSH32(esp, 0x00125A8Cu); RECOMP_ICALL_SAFE(0x00125710u, _icall_esp); /* manual call 0x00125710 */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x8C) = ecx;
    fp_push(MEMF(esp + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEM32(esp + 0x90) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0xBF800000u);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x9C) = eax;
    fp_push(MEMF(esp + 0x98)); /* fld float */
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    PUSH32(esp, 0);
    PUSH32(esp, 0xBF800000u);
    ecx = esi;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ebx;
    fp_push(MEMF(esp + 0xA8)); /* fld float */
    eax = esp + 0x118;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00125AF8u); RECOMP_ICALL_SAFE(0x00125710u, _icall_esp); /* manual call 0x00125710 */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x7C) = ecx;
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEM32(esp + 0x80) = edx;
    MEM32(esp + 0x84) = eax;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x84)); /* fld float */

loc_00125B34: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_00125B3C: ;
    ecx = MEM32(esp + 0x88);
    if ((int32_t)MEM32(esp + 0x20) >= (int32_t)ecx) goto loc_00125DBF; /* jge: greater or equal (signed >=) */

    eax = MEM32(esp + 0x1C);
    if ((int32_t)eax <= 0) goto loc_00125C7C; /* jle: less or equal (signed <=) */

    eax = MEM32(esp + 0x150);
    eax = ZX16(MEM16(eax + 0x14));
    edx = esi;
    edx = edx - eax;
    edi = edx + ebp;
    ebx = esi + ebp;
    if (TEST_Z(((uint32_t)(MEM8(edx)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_00125BCA; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0);
    ecx = ebx;
    edx = esi;
    eax = esp + 0xDC;
    PUSH32(esp, 0x00125B95u); RECOMP_ICALL_SAFE(0x00125710u, _icall_esp); /* manual call 0x00125710 */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x40) = ecx;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEM32(esp + 0x44) = edx;
    MEM32(esp + 0x48) = eax;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    goto loc_00125C74;

loc_00125BCA: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    ecx = esi;
    eax = esp + 0xF4;
    PUSH32(esp, 0x00125BEAu); RECOMP_ICALL_SAFE(0x00125710u, _icall_esp); /* manual call 0x00125710 */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x58) = ecx;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEM32(esp + 0x5C) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0xBF800000u);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x68) = eax;
    fp_push(MEMF(esp + 0x64)); /* fld float */
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    PUSH32(esp, 0);
    PUSH32(esp, 0xBF800000u);
    ecx = edi;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ebx;
    fp_push(MEMF(esp + 0x74)); /* fld float */
    eax = esp + 0x10C;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00125C44u); RECOMP_ICALL_SAFE(0x00125710u, _icall_esp); /* manual call 0x00125710 */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x70) = ecx;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEM32(esp + 0x74) = edx;
    MEM32(esp + 0x78) = eax;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x78)); /* fld float */

loc_00125C74: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_00125C7C: ;
    ecx = MEM32(esp + 0x24);
    if ((int32_t)MEM32(esp + 0x1C) >= (int32_t)ecx) goto loc_00125DBF; /* jge: greater or equal (signed >=) */

    edx = MEM32(esp + 0x150);
    edx = ZX16(MEM16(edx + 0x14));
    SET_LO8(eax, MEM8(esi));
    edx = edx + esi;
    ebx = esi + ebp;
    edi = edx + ebp;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_00125D65; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0);
    ecx = edi;
    eax = esp + 0x124;
    PUSH32(esp, 0x00125CC7u); RECOMP_ICALL_SAFE(0x00125710u, _icall_esp); /* manual call 0x00125710 */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x28) = ecx;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEM32(esp + 0x2C) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0x3F800000);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x38) = eax;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0);
    ecx = esi;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    edx = ebx;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    eax = esp + 0x13C;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00125D21u); RECOMP_ICALL_SAFE(0x00125710u, _icall_esp); /* manual call 0x00125710 */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x98) = ecx;
    fp_push(MEMF(esp + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEM32(esp + 0x9C) = edx;
    MEM32(esp + 0xA0) = eax;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    goto loc_00125DB7;

loc_00125D65: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 0);
    ecx = edx;
    PUSH32(esp, 0x3F800000);
    edx = esi;
    eax = esp + 0x154;
    PUSH32(esp, 0x00125D87u); RECOMP_ICALL_SAFE(0x00125710u, _icall_esp); /* manual call 0x00125710 */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x34) = ecx;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEM32(esp + 0x38) = edx;
    MEM32(esp + 0x3C) = eax;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */

loc_00125DB7: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_00125DBF: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F1C) / fp_top()); /* fdivr dword ptr [0x251f1c] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    PUSH32(esp, 0x00125DFAu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ebx = 0; /* xor self */
    SET_HI8(ebx, LO8(eax));
    PUSH32(esp, 0x00125E03u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    SET_LO8(ebx, LO8(eax));
    ebx = ebx << 8;
    PUSH32(esp, 0x00125E0Du); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_pop(); /* fstp st(0) */
    ecx = MEM32(esi + 0xC);
    edx = MEM32(esp + 0x1C);
    edi = MEM32(esp + 0x150);
    eax = eax & 0xFF;
    ebx = ebx | eax;
    eax = MEM32(esp + 0x158);
    ecx = ecx & 0xFF000000u;
    ebx = ebx | ecx;
    ecx = MEM32(esp + 0x20);
    edx++;
    MEM32(esi + 0xC) = ebx;
    MEM32(esp + 0x1C) = edx;
    if ((int32_t)edx < (int32_t)eax) goto loc_001258A0; /* jl: less (signed <) */

    edx = MEM32(esp + 0x154);

loc_00125E4E: ;
    esi = MEM32(esp + 0x15C);
    ecx++;
    MEM32(esp + 0x20) = ecx;
    if ((int32_t)ecx < (int32_t)esi) goto loc_00125891; /* jl: less (signed <) */

    POP32(esp, ebx);

loc_00125E63: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x13C;
    esp += 20; { avpe_verify_exit(0x00125800); return; } /* ret 16 */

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

/* 0x000762E0  GProjectileMover::Create (generated: tools/classgen.py) */
void sub_000762E0(void)
{
    avpe_verify_enter(0x000762E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xA0, classgen::CallConstructor{0x00076360, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000762E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000762E0);
}

/* 0x00076330  GProjectileMover::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00076330(void)
{
    avpe_verify_enter(0x00076330);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305E0C, 0x002F6CE8}, 0x00014250), 4);
    avpe_verify_exit(0x00076330);
}

/* 0x00076360  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00076360(void)
{
    avpe_verify_enter(0x00076360);
    uint32_t self = reg(ECX);
    double f76360 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f76360 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v7637B = m32(self + 0x28);
    if (v7637B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x23970C;   /* GProjectileMover vtable */
    m32(self + 0x98) = 0;
    m32(self + 0x9C) = 0xFFFFFFFF;
    ret(self, 0);
    avpe_verify_exit(0x00076360);
}

/* 0x00089D50  GAvPProjectile::Create (generated: tools/classgen.py) */
void sub_00089D50(void)
{
    avpe_verify_enter(0x00089D50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x180, classgen::BaseThenVtable{0x000D8450, AVPE_REGS2(EAX, EDI), 0x00230C74});
    avpe_probe_note_va(0x00089D50, r);
    ret(r, 12);
    avpe_verify_exit(0x00089D50);
}

/* 0x00089DA0  GAvPProjectile::GetParentClassId (generated: tools/classgen.py) */
void sub_00089DA0(void)
{
    avpe_verify_enter(0x00089DA0);
    ret(m32(0x002F6CD8), 0);
    avpe_verify_exit(0x00089DA0);
}

/* 0x00089DB0  GAvPProjectile::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00089DB0(void)
{
    avpe_verify_enter(0x00089DB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C34, 0x002F6CD8, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00089DB0);
}

/* 0x00089DF0  GAvPProjectile::Configure(const CProjectileInit &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00089DF0(void)
{
    avpe_verify_enter(0x00089DF0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    m8(self + 0x16C) = (uint8_t)m8(a0 + 0x24);
    m32(self + 0x170) = m32(a0 + 0x28);
    uint32_t r89E0A = gcall(0x00124310, 4, {a0}, regs().set(ECX, self));   /* GProjectile::Configure(const CProjectileInit &) */
    ret(r89E0A, 4);
    avpe_verify_exit(0x00089DF0);
}

/* 0x00089E40  GAvPProjectile::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00089E40[] = {
    {AVPE_STR(0x00231380, "Sound_ObstacleBounceId"), 4, 1, 0x120, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00231378, "HitType"), 4, 1, 0x130, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00231360, "DoesProximityDetonation"), 4, 1, 0x13C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00231354, "pFOWEffects"), 8, 1, 0x124, AVPE_STR(0x00231340, "GParticleSystem *")},
};
void sub_00089E40(void)
{
    avpe_verify_enter(0x00089E40);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00089E4E, 0x001244E0, 4, {pp});   /* SpecifyEditable__11GProjectileFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00089E40);
    ret(n, 4);
    avpe_verify_exit(0x00089E40);
}

/* 0x0008A980  GBullet::Create (generated: tools/classgen.py) */
void sub_0008A980(void)
{
    avpe_verify_enter(0x0008A980);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x180, classgen::BaseThenVtable{0x000D8450, AVPE_REGS2(EAX, EDI), 0x00231044});
    avpe_probe_note_va(0x0008A980, r);
    ret(r, 12);
    avpe_verify_exit(0x0008A980);
}

/* 0x00124290  GProjectile::Create (generated: tools/classgen.py) */
void sub_00124290(void)
{
    avpe_verify_enter(0x00124290);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x120, classgen::BaseThenVtable{0x000D8450, AVPE_REGS2(EAX, EDI), 0x00231124});
    avpe_probe_note_va(0x00124290, r);
    ret(r, 12);
    avpe_verify_exit(0x00124290);
}

/* 0x001242E0  GProjectile::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_001242E0(void)
{
    avpe_verify_enter(0x001242E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F6CD8, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x001242E0);
}

/* 0x00124450  GProjectile::HasExpired() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00124450(void)
{
    avpe_verify_enter(0x00124450);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    double f124450 = (double)mf(0x2F689C);
    double f124456 = (double)mf(self + 0x11C);
    if (!(f124450 > f124456)) {
        result = 0;
    } else {
        result = 1;
    }
    ret(result, 0);
    avpe_verify_exit(0x00124450);
}

/* 0x001244E0  GProjectile::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_001244E0[] = {
    {AVPE_STR(0x0020FE48, "LifeTime"), 4, 1, 0x118, AVPE_STR(0x0021637C, "float")},
};
void sub_001244E0(void)
{
    avpe_verify_enter(0x001244E0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x001244ED, 0x000D86B0, 4, {pp});   /* SpecifyEditable__9GPhysicalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_001244E0);
    ret(n, 4);
    avpe_verify_exit(0x001244E0);
}

/* 0x001656B0  static initialiser: GProjectileMover class id = GObject::AddClassId("GProjectileMover", Create, 0x8000, ...) */
void sub_001656B0(void)
{
    avpe_verify_enter(0x001656B0);
    m32(0x00305E0C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00239E70, "GProjectileMover"), 0x000762E0, 0x8000, 0x00288AA0});
    ret_void(0);
    avpe_verify_exit(0x001656B0);
}

/* 0x001669C0  static initialiser: GAvPProjectile class id = GObject::AddClassId("GAvPProjectile", Create, 0x4008000, ...) */
void sub_001669C0(void)
{
    avpe_verify_enter(0x001669C0);
    m32(0x00305C34) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00231398, "GAvPProjectile"), 0x00089D50, 0x4008000, 0x00288BA4});
    ret_void(0);
    avpe_verify_exit(0x001669C0);
}

/* 0x0016FAE0  static initialiser: "CSphereCollision" = the name table's entry for it */
void sub_0016FAE0(void)
{
    avpe_verify_enter(0x0016FAE0);
    classgen::NameEntry(AVPE_STR(0x0020FEDC, "CSphereCollision"), 0x002F6CDC, 0x122430);
    ret_void(0);
    avpe_verify_exit(0x0016FAE0);
}

/* 0x0016FB00  static initialiser: "CSimpleVolCollision" = the name table's entry for it */
void sub_0016FB00(void)
{
    avpe_verify_enter(0x0016FB00);
    classgen::NameEntry(AVPE_STR(0x0020FEC8, "CSimpleVolCollision"), 0x002F6CE0, 0x122830);
    ret_void(0);
    avpe_verify_exit(0x0016FB00);
}

/* 0x0016FB20  static initialiser: "CCylinderCollision" = the name table's entry for it */
void sub_0016FB20(void)
{
    avpe_verify_enter(0x0016FB20);
    classgen::NameEntry(AVPE_STR(0x0020FEB4, "CCylinderCollision"), 0x002F6CE4, 0x1235C0);
    ret_void(0);
    avpe_verify_exit(0x0016FB20);
}

/* 0x0016FB40  static initialiser: GProjectile class id = GObject::AddClassId("GProjectile", Create, 0x8000, ...) */
void sub_0016FB40(void)
{
    avpe_verify_enter(0x0016FB40);
    m32(0x002F6CD8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0020FE54, "GProjectile"), 0x00124290, 0x8000, 0x002CD118});
    ret_void(0);
    avpe_verify_exit(0x0016FB40);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
