/* AVPE-INDEX BEGIN
 * collision.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 15, filled 10, filled-xbox 6, nearest 2
 * 33 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00027CD0  GPhysical::GetCollisionFlags()                           [lifted]  [in: ecx; pops 0]
 *   0x000D8670  GPhysical::Destroy()                                     [lifted]  [in: ecx; pops 0]
 *   0x000D86B0  GPhysical::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4; returns eax]
 *   0x000D8900  GPhysical::GetAttachPos(int)                             [lifted]  [in: ecx; pops 8]
 *   0x000D8940  GPhysical::GetAttachPos(CCRC32)                          [verified] [in: ecx; pops 8]
 *   0x000D8980  GPhysical::AttachRender(unsigned int, CRender *)         [lifted]  [in: ecx; pops 8]
 *   0x000D89C0  GPhysical::DetachRender(CCRC32)                          [lifted]  [in: ecx; pops 4]
 *   0x000D89E0  GPhysical::GetCenterPos(CVector &)                       [lifted]  [in: edi,esi; pops 0]
 *   0x000D8A50  GPhysical::IsSelectable()                                [verified] [in: ecx; pops 0]
 *   0x000D8A60  GPhysical::SetPos(const CVector &)                       [lifted]  [in: ecx; pops 4]
 *   0x001224B0  CSphereCollision::IsCollision(const CVector *, float, co [lifted]  [in: ecx; pops 16]
 *   0x00122520  CSphereCollision::IsCollision(const fRECT &, const CVect [lifted]  [in: ecx; pops 12]
 *   0x00122590  CSphereCollision::IsCollision(const CVector *, const CVe [lifted]  [in: ecx; pops 16]
 *   0x00122740  CSphereCollision::GetBounds(CVector &, CVector &, CRende [lifted]  [in: ecx; pops 12]
 *   0x00122830  sub_00122830                                             [verified] [in: ecx; pops 0]
 *   0x00122840  CSimpleVolCollision::IsCollision(const CVector *, float, [lifted]  [in: ecx; pops 16]
 *   0x00122970  CSimpleVolCollision::IsCollision(const CVector *, const  [lifted]  [in: ecx; pops 16]
 *   0x00122B40  sub_00122B40                                             [lifted]  [in: eax,ecx,edx; pops 4; returns eax]
 *   0x00122D40  CSimpleVolCollision::IsCollision(const fRECT &, const CV [lifted]  [in: ecx; pops 12]
 *   0x00122F20  sub_00122F20                                             [lifted]  [in: ecx,edi,edx; pops 4; returns eax]
 *   0x00123070  CSimpleVolCollision::GetBounds(CVector &, CVector &, CRe [lifted]  [in: ecx; pops 12]
 *   0x001235C0  sub_001235C0                                             [verified] [in: ecx; pops 0]
 *   0x001235D0  sub_001235D0                                             [lifted]  [in: ecx; pops 12]
 *   0x00123640  CCylinderCollision::IsCollision(const CVector *, float,  [lifted]  [in: ecx; pops 16]
 *   0x001236E0  CCylinderCollision::IsCollision(const fRECT &, const CVe [lifted]  [in: ecx; pops 12]
 *   0x00123740  CCylinderCollision::IsCollision(const CVector *, const C [lifted]  [in: ecx; pops 16]
 *   0x00123900  sub_00123900                                             [lifted]  [in: ecx,edx; pops 8; returns eax]
 *   0x001239F0  CCylinderCollision::GetBounds(CVector &, CVector &, CRen [lifted]  [in: ecx; pops 12]
 *   0x00123B90  CCollisionData::IsCollision(CCollisionData *, CRender *, [lifted]  [in: eax; pops 12; returns eax]
 *   0x00124040  sub_00124040                                             [lifted]  [in: edx,esi; pops 0]
 *   0x00124160  CCollisionData::GetPlottingRadius(CVector *, CRender *)  [lifted]  [in: ecx,edx; pops 4]
 *   0x001241C0  CCollisionData::GetBounds(CVector &, CVector &, CRender  [lifted]  [in: ecx,edi; pops 8]
 *   0x00124230  sub_00124230                                             [verified] [in: eax; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classgen.h"
#include "avpe/classes.h"
using namespace avpe;


#include "avpe/GObject.h"

namespace {

/* eax after `fnstsw ax` comparing a with b, `live` values left loaded */
inline uint32_t CFnstswAx(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}
/* A tail jump: the callee runs on this function's return address and
 * argument slots. */
void CTailjump(uint32_t va, uint32_t nargs)
{
    avpe_verify_call(va, nargs);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

/* 0x00027CD0  GPhysical::GetCollisionFlags (ecx: this): the low five
 * bits of its render's (+0x8C) collision data (slot 12) flags (+8); 0
 * without either. */
uint32_t GPhysical_GetCollisionFlags(uint32_t self)
{
    uint32_t r = m32(self + 0x8C);
    if (!r)
        return 0;
    uint32_t d = vcall(r, 0x30 / 4, 0, {}, regs().set(EAX, m32(r)).set(ECX, r));
    if (!d)
        return 0;
    return m32(d + 8) & 0x1F;
}

/* 0x000D86..  GPhysical::Destroy (ecx: this): its attached renders (the
 * list at +0xBC, linked by +0x6C) are each let go (+0x68, +0x6C cleared,
 * slot 31 (its anchor +0x70)) and the list emptied; then GObject's (a tail
 * jump). */
void GPhysical_Destroy(uint32_t self)
{
    {
        GuestPush s{g_ebx, g_ebp};                          /* push ebx, ebp */
        uint32_t c = m32(self + 0xBC);
        GuestPush e{g_edi};                                 /* push edi */
        const uint32_t anchor = self + 0x70;
        m32(anchor + 0x4C) = 0;
        if (c) {
            GuestPush f{g_esi};                             /* push esi */
            while (c) {
                uint32_t next = m32(c + 0x6C);
                m32(c + 0x68) = 0;
                m32(c + 0x6C) = 0;
                vcall(c, 0x7C / 4, 4, {anchor}, regs().set(EAX, m32(c)).set(ECX, c).set(EBX, 0).set(EBP, self).set(EDI, anchor).set(ESI, next));
                c = next;
            }
        }
    }
    g_ecx = self;
    CTailjump(0x000D6E60, 0);                               /* GObject::Destroy */
}

/* 0x000D8900  GPhysical::GetAttachPos(CVector *out, int point) (ecx:
 * this; ret 8): the render's (+0x70 +0x1C) attach point (slot 25 (anchor,
 * point, &point, 0)) into out. Returns out. */
uint32_t GPhysical_GetAttachPos(uint32_t self, uint32_t out, uint32_t pointSlot)
{
    GuestPush s{g_esi};                                     /* push esi (then the four arguments) */
    const uint32_t anchor = self + 0x70, r = m32(anchor + 0x1C);
    uint32_t v = vcall(r, 0x64 / 4, 16, {anchor, m32(pointSlot), pointSlot, 0}, regs().set(EDX, m32(r)).set(ECX, r).set(EAX, anchor).set(ESI, m32(pointSlot)));
    m32(out) = m32(v);
    m32(out + 4) = m32(v + 4);
    m32(out + 8) = m32(v + 8);
    return out;
}

/* 0x000D8980  GPhysical::AttachRender(unsigned crc, CRender *r) (ecx:
 * this; ret 8): a render not yet set up (+0x44 bit 0 clear) with a model
 * (+0, +4) is set up first (0xDAA20); then the physical's render (+0x8C)
 * attaches it at crc (slot 20). */
uint32_t GPhysical_AttachRender(uint32_t self, uint32_t crc, uint32_t rSlot)
{
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    const uint32_t r = m32(rSlot);
    if (!(m8(r + 0x44) & 1)) {
        uint32_t m = m32(r + 4) | m32(r);
        m32(rSlot) = m;                                     /* the argument's slot, reused */
        if (m)
            gcall_at(0x000D89A0, 0x000DAA20, 0, {}, regs().set(EAX, r).set(ESI, r).set(EDI, self));
    }
    const uint32_t me = m32(self + 0x8C);
    return vcall(me, 0x50 / 4, 16, {self + 0x70, r, crc, 0}, regs().set(EDX, m32(me)).set(ECX, me).set(EAX, self + 0x70).set(ESI, r).set(EDI, crc));
}

/* 0x000D89C0  GPhysical::DetachRender(CCRC32) (ecx: this; ret 4): slot 20
 * with no render at that point. al: true. */
uint32_t GPhysical_DetachRender(uint32_t self, uint32_t crc)
{
    GuestPush s{g_esi};                                     /* push esi */
    const uint32_t anchor = self + 0x70, r = m32(anchor + 0x1C);
    uint32_t e = vcall(r, 0x50 / 4, 16, {anchor, 0, crc, 0}, regs().set(EDX, m32(r)).set(ECX, r).set(EAX, anchor).set(ESI, crc));
    return (e & ~0xFFu) | 1;
}

/* 0x000D89E0  GPhysical::GetCenterPos(CVector &out) (esi: this, edi:
 * out): its position, with the height of its centre offset (slot 26) when
 * that offset is not zero. */
uint32_t GPhysical_GetCenterPos(uint32_t self, uint32_t out)
{
    GuestFrame f(0xC);
    const uint32_t L = g_esp;
    vcall(self, 0x68 / 4, 8, {L, m32(0x00304EE8)}, regs().set(EAX, m32(self)).set(ECX, self).set(EDX, L).set(ESI, self).set(EDI, out));
    uint32_t p = vcall(self, 0x4C / 4, 0, {}, regs().set(EAX, m32(self)).set(ECX, self).set(ESI, self).set(EDI, out));
    m32(out) = m32(p);
    m32(out + 4) = m32(p + 4);
    m32(out + 8) = m32(p + 8);
    uint32_t eax = CFnstswAx(m32(p + 8), mf(L), mf(0x00206A88));
    if (mf(L) == mf(0x00206A88)) {
        eax = CFnstswAx(eax, mf(L + 4), mf(0x00206A8C));
        if (mf(L + 4) == mf(0x00206A8C)) {
            eax = CFnstswAx(eax, mf(L + 8), mf(0x00206A90));
            if (mf(L + 8) == mf(0x00206A90))
                return eax;
        }
    }
    m32(out + 8) = m32(L + 8);
    g_ecx = m32(L + 8);
    return eax;
}

/* 0x000D8A60  GPhysical::SetPos(const CVector &) (ecx: this; ret 4): a
 * placed object that moves (+0x66, slot 40 bit 0) leaves the section map
 * (its entry +0xEC, slot 1; +0x64 clear), takes the position (+0x40) and,
 * unless it is the nowhere x (0x206F8C), joins again (slot 0; +0x64 set). */
uint32_t GPhysical_SetPos(uint32_t self, uint32_t v)
{
    GuestPush s{g_ebx, g_esi};                              /* push ebx, esi */
    uint32_t ebx = g_ebx & ~0xFFu;
    if (m8(self + 0x66)) {
        ebx = vcall(self, 0xA0 / 4, 0, {}, regs().set(EAX, m32(self)).set(ECX, self).set(ESI, self)) & ~0xFEu;
        if ((ebx & 1) && m32(self + 0xEC) && m8(self + 0x64)) {
            uint32_t e = m32(self + 0xEC);
            vcall(e, 1, 0, {}, regs().set(EDX, m32(e)).set(ECX, e).set(EBX, ebx).set(ESI, self));
            m8(self + 0x64) = 0;
        }
    }
    m32(self + 0x40) = m32(v);
    m32(self + 0x44) = m32(v + 4);
    m32(self + 0x48) = m32(v + 8);
    uint32_t eax = CFnstswAx(v, mf(v), mf(0x00206F8C));
    if (mf(v) == mf(0x00206F8C) || !(ebx & 0xFF))
        return eax;
    if (uint32_t e = m32(self + 0xEC)) {
        eax = vcall(e, 0, 0, {}, regs().set(EAX, m32(e)).set(ECX, e).set(EBX, ebx).set(ESI, self));
        m8(self + 0x64) = 1;
    }
    return eax;
}

} // namespace

extern "C" {
void sub_00027CD0(void) { avpe_verify_enter(0x00027CD0); ret(GPhysical_GetCollisionFlags(reg(ECX)), 0); avpe_verify_exit(0x00027CD0); }
void sub_000D8670(void) { avpe_verify_enter(0x000D8670); GPhysical_Destroy(reg(ECX)); avpe_verify_exit(0x000D8670); }
void sub_000D8900(void) { avpe_verify_enter(0x000D8900); ret(GPhysical_GetAttachPos(reg(ECX), arg(0), g_esp + 8), 8); avpe_verify_exit(0x000D8900); }
void sub_000D8980(void) { avpe_verify_enter(0x000D8980); ret(GPhysical_AttachRender(reg(ECX), arg(0), g_esp + 8), 8); avpe_verify_exit(0x000D8980); }
void sub_000D89C0(void) { avpe_verify_enter(0x000D89C0); ret(GPhysical_DetachRender(reg(ECX), arg(0)), 4); avpe_verify_exit(0x000D89C0); }
void sub_000D89E0(void) { avpe_verify_enter(0x000D89E0); ret(GPhysical_GetCenterPos(reg(ESI), reg(EDI)), 0); avpe_verify_exit(0x000D89E0); }
void sub_000D8A60(void) { avpe_verify_enter(0x000D8A60); ret(GPhysical_SetPos(reg(ECX), arg(0)), 4); avpe_verify_exit(0x000D8A60); }
} // extern "C"


#include <cmath>
#include <cstring>
namespace { inline float fbitsF(uint32_t u) { float f; std::memcpy(&f, &u, 4); return f; } }

namespace {

/* the x87's fsin / fcos (64-bit results) and a product of one with a
 * float rounded once to 53 bits, as under the game's 0x023F control word */
long double XSin(float a) { long double r = a; __asm__("fsin" : "+t"(r)); return r; }
long double XCos(float a) { long double r = a; __asm__("fcos" : "+t"(r)); return r; }
double Mul53(long double a, float b)
{
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfmuls %3\n\tfldcw %1" : "+t"(a), "=m"(old) : "m"(cw), "m"(b));
    return (double)a;
}

/* CCylinderCollision: +8 / +0xC the centre's offset in the render's
 * frame, +0x10 / +0x14 the bottom and top heights, +0x18 the radius */

/* 0x001235D0  CCylinderCollision::Transform(CVector &out, const CVector
 * &pos, const CVector &rot) (ecx: this; ret 12): pos plus the offset turned
 * by the yaw (rot.z); with no x offset, pos alone. */
uint32_t Cylinder_Transform(uint32_t cyl, uint32_t out, uint32_t pos, uint32_t rot)
{
    m32(out) = m32(pos);
    m32(out + 4) = m32(pos + 4);
    m32(out + 8) = m32(pos + 8);
    uint32_t eax = CFnstswAx(m32(pos + 8), mf(cyl + 8), mf(0x00251EF8));
    if (mf(cyl + 8) == mf(0x00251EF8))
        return eax;
    const long double sn = XSin(mf(rot + 8)), cs = XCos(mf(rot + 8));
    mf(out) = (float)((Mul53(cs, mf(cyl + 8)) - Mul53(sn, mf(cyl + 0xC))) + mf(out));
    mf(out + 4) = (float)((Mul53(sn, mf(cyl + 8)) + Mul53(cs, mf(cyl + 0xC))) + mf(out + 4));
    return eax;
}

/* 0x001236E0  CCylinderCollision::IsCollision(const fRECT &, const CVector
 * *pos, ...) (ecx: this; ret 12): the circle (offset centre, radius) meets
 * the rectangle {x0, y0, x1, y1} (no turn). al. */
uint32_t Cylinder_HitsRect(uint32_t cyl, uint32_t rect, uint32_t pos)
{
    GuestPush s{g_esi};                                     /* push esi */
    uint32_t eax = g_eax;
    const double R = mf(cyl + 0x18);
    const double x = (double)mf(cyl + 8) + mf(pos);
    eax = CFnstswAx(eax, x + R, mf(rect), 1);
    if (x + R < (double)mf(rect))
        return eax & ~0xFFu;
    eax = CFnstswAx(eax, x - R, mf(rect + 8), 0);
    if (x - R > (double)mf(rect + 8))
        return eax & ~0xFFu;
    const double y = (double)mf(pos + 4) + mf(cyl + 0xC);
    eax = CFnstswAx(eax, y + R, mf(rect + 4), 1);
    if (y + R < (double)mf(rect + 4))
        return eax & ~0xFFu;
    eax = CFnstswAx(eax, y - R, mf(rect + 0xC), 0);
    if (y - R > (double)mf(rect + 0xC))
        return eax & ~0xFFu;
    return (eax & ~0xFFu) | 1;
}

/* 0x00123900  CCylinderCollision::IsCollision(CCylinderCollision *, CRender
 * *, CRender *) (ecx: this, edx: the other; ret 8): the height ranges
 * overlap and the two turned centres are within the summed radii in the
 * plane. al. */
uint32_t Cylinder_HitsCylinder(uint32_t a, uint32_t b, uint32_t ra, uint32_t rbSlot)
{
    const uint32_t rb = m32(rbSlot);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};                 /* push ebx, ebp, esi, edi */
    const uint32_t pa = m32(ra + 8), pb = m32(rb + 8);
    uint32_t eax = g_eax;
    double p = (double)mf(a + 0x10) + mf(pa + 8), q = (double)mf(b + 0x14) + mf(pb + 8);
    eax = CFnstswAx(eax, q, p, 0);
    if (q > p)
        return eax & ~0xFFu;
    p = (double)mf(a + 0x14) + mf(pa + 8); q = (double)mf(b + 0x10) + mf(pb + 8);
    eax = CFnstswAx(eax, q, p, 0);
    if (q < p)
        return eax & ~0xFFu;
    const uint32_t rotB = m32(rb + 0xC), rotA = m32(ra + 0xC);
    const long double sb = XSin(mf(rotB + 8)), cb = XCos(mf(rotB + 8));
    mf(rbSlot) = (float)((Mul53(cb, mf(b + 8)) + mf(pb)) - Mul53(sb, mf(b + 0xC)));
    const double by = (Mul53(sb, mf(b + 8)) + Mul53(cb, mf(b + 0xC))) + mf(pb + 4);
    const long double sa = XSin(mf(rotA + 8)), ca = XCos(mf(rotA + 8));
    mf(rbSlot) = (float)(((Mul53(ca, mf(a + 8)) + mf(pa)) - Mul53(sa, mf(a + 0xC))) - mf(rbSlot));
    const double ay = (Mul53(sa, mf(a + 8)) + Mul53(ca, mf(a + 0xC))) + mf(pa + 4);
    const double dy = ay - by;
    const double R = (double)mf(a + 0x18) + mf(b + 0x18);
    const double sum = dy * dy + (double)mf(rbSlot) * mf(rbSlot);
    eax = CFnstswAx(rotA, sum, R * R, 2);
    if (!(sum < R * R))
        return eax & ~0xFFu;
    return (eax & ~0xFFu) | 1;
}

/* 0x001239F0  CCylinderCollision::GetBounds(CVector &min, CVector &max,
 * CRender *) (ecx: this; ret 12): the bottom and top centres, turned by the
 * render's yaw and placed at its position (0xE9F60, 0x56340), widen min and
 * max by the radius in the plane. The frame is 16-byte aligned. */
void Cylinder_GetBounds(uint32_t cyl, uint32_t mn, uint32_t mx, uint32_t r)
{
    const uint32_t saved = g_esp, oldEbp = g_ebp;
    g_esp -= 4;
    m32(g_esp) = g_ebp;                                     /* push ebp */
    g_ebp = g_seh_ebp = g_esp;                              /* mov ebp, esp */
    g_esp = (g_esp & ~0xFu) - 0x54;
    {
        GuestPush s{g_ebx, g_esi, g_edi};                   /* push ebx, esi, edi */
        const uint32_t L = g_esp, V = L + 0x14, M = L + 0x20;
        const uint32_t pos = m32(r + 8), rot = m32(r + 0xC);
        m32(V + 8) = m32(rot + 8);
        m32(V) = 0;
        m32(V + 4) = 0;
        gcall_at(0x00123A2B, 0x000E9F60, 0, {}, regs().set(ECX, M).set(EDX, V).set(ESI, pos).set(EDI, cyl));   /* the yaw matrix at pos */
        auto corner = [&](uint32_t zOff) {
            m32(V + 4) = m32(cyl + 0xC);
            m32(V + 8) = m32(cyl + zOff);
            m32(V) = m32(cyl + 8);
            gcall(0x00056340, 0, {}, regs().set(ECX, M).set(EAX, V).set(ESI, mn).set(EDI, cyl).set(EBX, mx));   /* V by M */
            const double R = mf(cyl + 0x18);
            double t = (double)mf(V) - R;
            if (t < (double)mf(mn)) mf(mn) = (float)t;
            t = (double)mf(V + 4) - R;
            if (t < (double)mf(mn + 4)) mf(mn + 4) = (float)t;
            if (mf(V + 8) < mf(mn + 8)) m32(mn + 8) = m32(V + 8);
            t = (double)mf(V) + R;
            if (t > (double)mf(mx)) mf(mx) = (float)t;
            t = (double)mf(V + 4) + R;
            if (t > (double)mf(mx + 4)) mf(mx + 4) = (float)t;
            if (mf(V + 8) > mf(mx + 8)) m32(mx + 8) = m32(V + 8);
        };
        corner(0x10);
        corner(0x14);
    }
    g_ebp = oldEbp;                                         /* mov esp, ebp; pop ebp */
    g_esp = saved;
}

} // namespace

extern "C" {
void sub_001235D0(void) { avpe_verify_enter(0x001235D0); ret(Cylinder_Transform(reg(ECX), arg(0), arg(1), arg(2)), 12); avpe_verify_exit(0x001235D0); }
void sub_001236E0(void) { avpe_verify_enter(0x001236E0); ret(Cylinder_HitsRect(reg(ECX), arg(0), arg(1)), 12); avpe_verify_exit(0x001236E0); }
void sub_00123900(void) { avpe_verify_enter(0x00123900); ret(Cylinder_HitsCylinder(reg(ECX), reg(EDX), arg(0), g_esp + 8), 8); avpe_verify_exit(0x00123900); }
void sub_001239F0(void) { avpe_verify_enter(0x001239F0); Cylinder_GetBounds(reg(ECX), arg(0), arg(1), arg(2)); ret_void(12); avpe_verify_exit(0x001239F0); }
} // extern "C"


namespace {

enum : uint32_t {
    g_CollB = 0x002CD108, g_CollA = 0x002CD104,          /* the volumes last tested */
    g_PtsB = 0x002CD0F8, g_PtsA = 0x002CD0EC, g_RotB = 0x002CD0E0, g_RotA = 0x002CD0D4,
};

/* 0x00124040  CCollisionData::LastCollisionPoints(CVector &a, CVector &b)
 * (edx: a, esi: b): the volumes of the last hit (0x2CD108, 0x2CD104)
 * give their contact points (slot 4) from the saved positions and turns;
 * with no second volume, b is its saved position. */
void CollisionData_LastPoints(uint32_t a, uint32_t b)
{
    const uint32_t vb = m32(g_CollB);
    vcall(vb, 0x10 / 4, 12, {a, g_PtsB, g_RotB}, regs().set(EAX, m32(vb)).set(ECX, vb).set(EDX, a).set(ESI, b));
    const uint32_t va = m32(g_CollA);
    if (!va) {
        m32(b) = m32(g_PtsA);
        m32(b + 4) = m32(g_PtsA + 4);
        m32(b + 8) = m32(g_PtsA + 8);
        g_eax = m32(g_PtsA);
        return;
    }
    vcall(va, 0x10 / 4, 12, {b, g_PtsA, g_RotA}, regs().set(EAX, m32(va)).set(ECX, va).set(ESI, b));
}

/* 0x00124160  CCollisionData::GetPlottingRadius(CVector *off, CRender *)
 * (ecx: the volume {x, y, radius}, edx: off; ret 4): off is the volume's
 * offset turned by the render's yaw (zero without an x offset or a turn).
 * st0: the radius. */
double CollisionData_PlottingRadius(uint32_t vol, uint32_t off, uint32_t r)
{
    if (off) {
        m32(off) = 0;
        m32(off + 4) = 0;
        m32(off + 8) = 0;
        g_eax = CFnstswAx(g_eax, mf(vol), mf(0x00251EF8));
        if (mf(vol) != mf(0x00251EF8)) {
            uint32_t rot = m32(r + 0xC);
            g_eax = rot;
            if (rot) {
                const long double sn = XSin(mf(rot + 8)), cs = XCos(mf(rot + 8));
                mf(off) = (float)(Mul53(cs, mf(vol)) - Mul53(sn, mf(vol + 4)));
                mf(off + 4) = (float)(Mul53(cs, mf(vol + 4)) + Mul53(sn, mf(vol)));
            }
        }
    }
    return mf(vol + 8);
}

/* 0x001241C0  CCollisionData::GetBounds(CVector &min, CVector &max,
 * CRender *) (ecx: this, edi: max; ret 8): min and max start at the
 * float extremes and every volume (+0xC on, each +4 bytes long) widens
 * them (slot 5). */
void CollisionData_GetBounds(uint32_t self, uint32_t mn, uint32_t mx, uint32_t r)
{
    GuestPush s{g_ebx, g_ebp, g_esi};                       /* push ebx, ebp, esi */
    m32(mn) = m32(mn + 4) = m32(mn + 8) = 0x7F7FFFFF;
    m32(mx) = m32(mx + 4) = m32(mx + 8) = 0xFF7FFFFF;
    uint32_t v = self + 0xC;
    for (;;) {
        vcall(v, 0x14 / 4, 12, {mn, mx, r}, regs().set(EAX, m32(v)).set(ECX, v).set(EBX, mn).set(EBP, r).set(ESI, v).set(EDI, mx));
        const uint32_t len = m16(v + 4);
        g_eax = len;
        if (!len)
            break;
        v += len;
    }
}

/* 0x00123B90  CCollisionData::IsCollision(CCollisionData *b, CRender *ra,
 * CRender *rb) (eax: a; ret 12): every volume of a against every volume of
 * b by their kinds (0 box, 1 cylinder, 2 sphere): box/box 0x122B40,
 * box/cylinder 0x122F20, cylinder/cylinder 0x123900, a sphere as a point
 * with its radius (its offset turned by its render, 0xE9F60 / 0x81790)
 * against the other's point test (slot 3), anything else the other's point
 * test on a's position at 0.5. A hit records the two positions and turns
 * for LastCollisionPoints. al. The frame is 16-byte aligned. */
uint32_t CollisionData_IsCollision(uint32_t a, uint32_t b, uint32_t ra, uint32_t rb)
{
    const uint32_t saved = g_esp, oldEbp = g_ebp;
    g_esp -= 4;
    m32(g_esp) = g_ebp;                                     /* push ebp */
    g_ebp = g_seh_ebp = g_esp;                              /* mov ebp, esp */
    g_esp = (g_esp & ~0xFu) - 0x1C4;
    uint32_t eax = g_eax;
    {
        GuestPush s{g_ebx, g_esi, g_edi};                   /* push ebx, esi, edi */
        const uint32_t L = g_esp;
        m32(L + 0x4C) = a + 0xC;
        auto record = [&]() {
            const uint32_t pb = m32(rb + 8), pa = m32(ra + 8), tb = m32(rb + 0xC), ta = m32(ra + 0xC);
            for (int i = 0; i < 3; i++) m32(g_PtsB + 4 * i) = m32(pb + 4 * i);
            for (int i = 0; i < 3; i++) m32(g_PtsA + 4 * i) = m32(pa + 4 * i);
            for (int i = 0; i < 3; i++) m32(g_RotB + 4 * i) = m32(tb + 4 * i);
            for (int i = 0; i < 3; i++) m32(g_RotA + 4 * i) = m32(ta + 4 * i);
            return (m32(ta + 8) & ~0xFFu) | 1;
        };
        /* a sphere's point: its offset turned by its render, or the render's position */
        auto spherePoint = [&](uint32_t sph, uint32_t rend, uint32_t pt, uint32_t mat, uint32_t tmp, Regs r) {
            if (mf(sph + 8) == mf(0x00251EF8)) {
                const uint32_t pos = m32(rend + 8);
                m32(pt) = m32(pos); m32(pt + 4) = m32(pos + 4); m32(pt + 8) = m32(pos + 8);
                return;
            }
            gcall(0x000E9F60, 0, {}, Regs(r).set(ECX, mat).set(EDX, m32(rend + 0xC)).set(ESI, m32(rend + 8)).set(EDI, sph + 8));
            uint32_t v = gcall(0x00081790, 0, {}, Regs(r).set(ECX, mat).set(EAX, tmp).set(EDX, sph + 8).set(EDI, sph + 8));
            m32(pt) = m32(v); m32(pt + 4) = m32(v + 4); m32(pt + 8) = m32(v + 8);
        };
        auto pointTest = [&](uint32_t vol, uint32_t pt, uint32_t radius, uint32_t rend, Regs r) {
            return vcall(vol, 0xC / 4, 16, {pt, radius, m32(rend + 8), rend}, Regs(r).set(EDX, m32(vol)).set(ECX, vol).set(EAX, radius));
        };
        for (uint32_t vb = b + 0xC;;) {
            m32(g_CollB) = vb;
            const uint32_t kb4 = (uint32_t)m8(vb + 6) << 2;
            m32(L + 0x50) = kb4 & 0xFFFF;
            for (uint32_t va = m32(L + 0x4C);;) {
                m32(g_CollA) = va;
                const uint32_t kind = m8(va + 6) | (kb4 & 0xFFFF);
                Regs R = regs().set(EBX, vb).set(ESI, va);
                bool hit = false, plainTrue = false;
                switch (kind) {
                case 0:                                     /* box, box */
                    eax = gcall_at(0x00123F9E, 0x00122B40, 4, {va}, Regs(R).set(EAX, ra).set(ECX, vb).set(EDX, rb));
                    hit = (uint8_t)eax;
                    break;
                case 1:                                     /* a cylinder, b box */
                    eax = gcall(0x00122F20, 4, {va}, Regs(R).set(ECX, rb).set(EDX, ra).set(EDI, vb));
                    hit = (uint8_t)eax;
                    break;
                case 4:                                     /* a box, b cylinder */
                    eax = gcall(0x00122F20, 4, {vb}, Regs(R).set(ECX, ra).set(EDX, rb).set(EDI, va));
                    hit = (uint8_t)eax;
                    break;
                case 5:                                     /* cylinder, cylinder */
                    eax = gcall_at(0x00123DCA, 0x00123900, 8, {ra, rb}, Regs(R).set(ECX, va).set(EDX, vb));
                    hit = (uint8_t)eax;
                    break;
                case 2: case 6: {                           /* a sphere against b */
                    const uint32_t pt = kind == 2 ? L + 0x1C : L + 0x34;
                    spherePoint(va, ra, pt, kind == 2 ? L + 0x90 : L + 0x190, kind == 2 ? L + 0x78 : L + 0x84, R);
                    eax = pointTest(vb, pt, m32(va + 0x14), rb, Regs(R).set(ESI, va));
                    hit = (uint8_t)eax;
                    break;
                }
                case 8: case 9: case 10: {                  /* b a sphere against a */
                    const uint32_t pt = kind == 8 ? L + 0x10 : kind == 9 ? L + 0x40 : L + 0x28;
                    const uint32_t mat = kind == 8 ? L + 0x150 : kind == 9 ? L + 0x110 : L + 0xD0;
                    const uint32_t tmp = kind == 8 ? L + 0x54 : kind == 9 ? L + 0x6C : L + 0x60;
                    spherePoint(vb, rb, pt, mat, tmp, R);
                    eax = pointTest(va, pt, m32(vb + 0x14), ra, Regs(R).set(ESI, va));
                    hit = (uint8_t)eax;
                    break;
                }
                default: {                                  /* a's position as a point at 0.5 */
                    const uint32_t pa = m32(ra + 8);
                    eax = vcall(vb, 0xC / 4, 16, {pa, 0x3F000000, m32(rb + 8), rb}, Regs(R).set(EDX, rb).set(ECX, vb).set(EAX, m32(rb + 8)));
                    plainTrue = (uint8_t)eax;
                    break;
                }
                }
                if (plainTrue) { eax = (eax & ~0xFFu) | 1; goto out; }
                if (hit) { eax = record(); goto out; }
                const uint32_t lenA = m16(va + 4);
                eax = (eax & 0xFFFF0000u) | lenA;
                if (!lenA)
                    break;
                va += lenA;
            }
            const uint32_t lenB = m16(vb + 4);
            eax = (eax & 0xFFFF0000u) | lenB;
            if (!lenB)
                break;
            vb += lenB;
        }
        eax &= ~0xFFu;
out:;
    }
    g_ebp = oldEbp;                                         /* mov esp, ebp; pop ebp */
    g_esp = saved;
    return eax;
}

} // namespace

extern "C" {
void sub_00124040(void) { avpe_verify_enter(0x00124040); CollisionData_LastPoints(reg(EDX), reg(ESI)); ret_void(0); avpe_verify_exit(0x00124040); }
void sub_00124160(void) { avpe_verify_enter(0x00124160); double d = CollisionData_PlottingRadius(reg(ECX), reg(EDX), arg(0)); ret_st0(d, 4); avpe_verify_exit(0x00124160); }
void sub_001241C0(void) { avpe_verify_enter(0x001241C0); CollisionData_GetBounds(reg(ECX), arg(0), reg(EDI), arg(1)); ret_void(8); avpe_verify_exit(0x001241C0); }
void sub_00123B90(void) { avpe_verify_enter(0x00123B90); ret(CollisionData_IsCollision(reg(EAX), arg(0), arg(1), arg(2)), 12); avpe_verify_exit(0x00123B90); }
} // extern "C"


namespace {

/* a product under the 0x023F control word, both operands extended */
double MulLL53(long double a, long double b)
{
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %3\n\tfmulp\n\tfldcw %1" : "+t"(a), "=m"(old) : "u"(b), "m"(cw) : "st(1)");
    return (double)a;
}

/* CSimpleVolCollision: +8 / +0xC its offset in the render's frame, +0x10
 * a radius for the quick test, +0x14 and +0x20 the bottom and top planes
 * {z0, dz/dx, dz/dy}, +0x2C the outline's point / edge count, +0x30 the
 * outline: per entry {x, y, nx, ny} (a point and its edge's outward normal) */

/* 0x00123070  CSimpleVolCollision::GetBounds(CVector &min, CVector &max,
 * CRender *) (ecx: this; ret 12): the outline's points (at most 9) raised
 * to each plane, turned by the render's yaw and placed at its position
 * (0xE9F60's matrix), widen min and max. The frame is 16-byte aligned. */
void SimpleVol_GetBounds(uint32_t vol, uint32_t mn, uint32_t mx, uint32_t r)
{
    const uint32_t saved = g_esp, oldEbp = g_ebp;
    g_esp -= 4;
    m32(g_esp) = g_ebp;                                     /* push ebp */
    g_ebp = g_seh_ebp = g_esp;                              /* mov ebp, esp */
    g_esp = (g_esp & ~0xFu) - 0x64;
    {
        GuestPush s{g_ebx, g_esi, g_edi};                   /* push ebx, esi, edi */
        const uint32_t L = g_esp, M = L + 0x30;
        const uint32_t pos = m32(r + 8), rot = m32(r + 0xC);
        m32(L + 0x2C) = m32(rot + 8);
        m32(L + 0x20) = vol;
        m32(L + 0x24) = 0;
        m32(L + 0x28) = 0;
        gcall_at(0x001230AF, 0x000E9F60, 0, {}, regs().set(ECX, M).set(EDX, L + 0x24).set(ESI, pos).set(EDI, vol));   /* the yaw matrix at pos */
        int32_t n = (int32_t)m32(vol + 0x2C);
        m32(L + 0x14) = (uint32_t)(n > 9 ? 9 : n);
        n = (int32_t)m32(L + 0x14);
        for (uint32_t pl = vol + 0x14;; pl = vol + 0x20) {
            for (int32_t i = 0; i < n; i++) {
                const double x = mf(vol + 0x30 + 16 * i), y = mf(vol + 0x34 + 16 * i);
                const double z = (y * mf(pl + 8) + x * mf(pl + 4)) + mf(pl);
                auto row = [&](uint32_t c) {
                    return ((mf(M + 0x20 + c) * z + mf(M + 0x10 + c) * y) + mf(M + c) * x) + mf(M + 0x30 + c);
                };
                mf(L + 0x24) = (float)row(0);
                mf(L + 0x28) = (float)row(4);
                const double Z = row(8);
                if (mf(L + 0x24) < mf(mn)) m32(mn) = m32(L + 0x24);
                if (mf(L + 0x28) < mf(mn + 4)) m32(mn + 4) = m32(L + 0x28);
                if (Z < (double)mf(mn + 8)) mf(mn + 8) = (float)Z;
                if (mf(L + 0x24) > mf(mx)) m32(mx) = m32(L + 0x24);
                if (mf(L + 0x28) > mf(mx + 4)) m32(mx + 4) = m32(L + 0x28);
                if (Z > (double)mf(mx + 8)) mf(mx + 8) = (float)Z;
            }
            if (pl == vol + 0x20)
                break;
        }
        m32(L + 0x18) = 0;
    }
    g_ebp = oldEbp;                                         /* mov esp, ebp; pop ebp */
    g_esp = saved;
}

/* 0x00122F20  CSimpleVolCollision::IsCollision(CCylinderCollision *,
 * CRender *, CRender *) (edi: this, ecx: its render, edx: the cylinder's
 * render; (the cylinder), ret 4): the cylinder's turned centre, brought into
 * the box's frame, lies within its radius of every outline edge and its
 * height range meets the box's planes there. al. */
uint32_t SimpleVol_HitsCylinder(uint32_t vol, uint32_t rv, uint32_t rc, uint32_t cyl)
{
    GuestFrame f(0x18);
    GuestPush s{g_ebx, g_esi};                              /* push ebx, esi */
    const uint32_t L = g_esp;
    const uint32_t pc = m32(rc + 8);
    m32(L + 8) = m32(pc);
    m32(L + 0xC) = m32(pc + 4);
    m32(L + 0x10) = m32(pc + 8);
    uint32_t eax = CFnstswAx(pc, mf(cyl + 8), mf(0x00251EF8));
    if (mf(cyl + 8) != mf(0x00251EF8)) {
        const uint32_t rot = m32(rc + 0xC);
        eax = rot;
        const long double sn = XSin(mf(rot + 8)), cs = XCos(mf(rot + 8));
        mf(L + 8) = (float)((Mul53(cs, mf(cyl + 8)) - Mul53(sn, mf(cyl + 0xC))) + mf(L + 8));
        mf(L + 0xC) = (float)((Mul53(cs, mf(cyl + 0xC)) + Mul53(sn, mf(cyl + 8))) + mf(L + 0xC));
    }
    const uint32_t pv = m32(rv + 8);
    eax = pv;
    long double yaw = mf(m32(rv + 0xC) + 8);
    yaw = -yaw;
    long double sn, cs;
    { long double t = yaw; __asm__("fsin" : "+t"(t)); sn = t; }
    { long double t = yaw; __asm__("fcos" : "+t"(t)); cs = t; }
    const double a = (double)mf(L + 8) - mf(pv), b = (double)mf(L + 0xC) - mf(pv + 4);
    mf(L + 0x1C) = (float)((double)mf(L + 0x10) - mf(pv + 8));
    mf(L + 8) = (float)(MulLL53(a, cs) - MulLL53(b, sn));
    mf(L + 0xC) = (float)(MulLL53(b, cs) + MulLL53(a, sn));
    const int32_t n = (int32_t)m32(vol + 0x2C);
    if (n > 0) {
        mf(L + 0x24) = -mf(cyl + 0x18);
        for (int32_t i = 0; i < n; i++) {
            const uint32_t e = vol + 0x30 + 16 * i;
            const double d = ((double)mf(e + 4) - mf(L + 0xC)) * mf(e + 0xC) + ((double)mf(e) - mf(L + 8)) * mf(e + 8);
            eax = CFnstswAx(eax, d, mf(L + 0x24), 0);
            if (d < (double)mf(L + 0x24))
                return eax & ~0xFFu;
        }
    }
    const double top = ((double)mf(L + 0xC) * mf(vol + 0x1C) + (double)mf(L + 8) * mf(vol + 0x18)) + mf(vol + 0x14);
    const double zc = (double)mf(L + 0x1C) + mf(cyl + 0x14);
    eax = CFnstswAx(eax, zc, top, 0);
    if (zc > top)
        return eax & ~0xFFu;
    const double bot = ((double)mf(L + 0xC) * mf(vol + 0x28) + (double)mf(L + 8) * mf(vol + 0x24)) + mf(vol + 0x20);
    const double zc2 = (double)mf(L + 0x1C) + mf(cyl + 0x10);
    eax = CFnstswAx(eax, zc2, bot, 0);
    if (zc2 < bot)
        return eax & ~0xFFu;
    return (eax & ~0xFFu) | 1;
}

/* 0x00122D40  CSimpleVolCollision::IsCollision(const fRECT &, const CVector
 * *, CRender *) (ecx: this; ret 12): the rectangle, taken into the box's
 * turned frame (relative to the render's position), is not wholly beyond
 * the quick radius nor behind any outline edge (all four corners outside
 * one edge). al. */
uint32_t SimpleVol_HitsRect(uint32_t vol, uint32_t rect, uint32_t slot0, uint32_t slot2)
{
    const uint32_t r = m32(slot2);
    GuestFrame f(0x50);
    const uint32_t L = g_esp;
    const uint32_t rot = m32(r + 0xC), pos = m32(r + 8);
    const float yaw = mf(rot + 8);
    m32(L + 4) = m32(pos);
    m32(L + 0xC) = m32(pos + 8);
    m32(L + 8) = m32(pos + 4);
    mf(L + 4) = (float)((double)mf(L + 4) - mf(rect));
    mf(L + 8) = (float)((double)mf(L + 8) - mf(rect + 4));
    const long double cs = XCos(yaw);
    mf(slot0) = (float)XSin(yaw);                           /* the arguments' slots hold sin and cos */
    mf(slot2) = (float)cs;
    const double sf = mf(slot0), cf = mf(slot2);
    const double X = (Mul53(cs, mf(vol + 8)) + mf(L + 4)) - sf * mf(vol + 0xC);
    mf(L) = (float)((cf * mf(vol + 0xC) + sf * mf(vol + 8)) + mf(L + 8));
    mf(L + 0x44) = (float)((double)mf(rect + 8) - mf(rect));
    m32(L + 0x38) = m32(L + 0x44);
    mf(L + 0x48) = (float)((double)mf(rect + 0xC) - mf(rect + 4));
    m32(L + 0x30) = m32(L + 0x48);
    const double R = mf(vol + 0x10);
    uint32_t eax = CFnstswAx(m32(L + 0x48), X + R, mf(0x00251EF8), 1);   /* eax holds the height's bits here */
    if (X + R < (double)mf(0x00251EF8))
        return eax & ~0xFFu;
    eax = CFnstswAx(eax, X - R, mf(L + 0x44), 0);
    if (X - R > (double)mf(L + 0x44))
        return eax & ~0xFFu;
    eax = CFnstswAx(eax, (double)mf(L) + R, mf(0x00251EF8), 0);
    if ((double)mf(L) + R < (double)mf(0x00251EF8))
        return eax & ~0xFFu;
    eax = CFnstswAx(eax, (double)mf(L) - R, mf(L + 0x48), 0);
    if ((double)mf(L) - R > (double)mf(L + 0x48))
        return eax & ~0xFFu;
    GuestPush s{g_ebx, g_esi, g_edi};                       /* push ebx, esi, edi */
    m32(L + 0x2C) = 0;
    m32(L + 0x20) = 0;
    m32(L + 0x3C) = 0;
    m32(L + 0x24) = 0;
    const int32_t n = (int32_t)m32(vol + 0x2C);
    for (int32_t i = 0; i < n; i++) {
        const uint32_t e = vol + 0x30 + 16 * i;
        mf(L + 0x10) = (float)((cf * mf(e) + mf(L + 4)) - sf * mf(e + 4));
        mf(L + 0x14) = (float)((sf * mf(e) + cf * mf(e + 4)) + mf(L + 8));
        mf(L + 0x18) = (float)(cf * mf(e + 8) - sf * mf(e + 0xC));
        mf(L + 0x1C) = (float)(cf * mf(e + 0xC) + sf * mf(e + 8));
        double d = 0;
        for (int k = 0; k < 4; k++) {
            const uint32_t c = L + 0x20 + 0xC * k;
            d = ((double)mf(L + 0x14) - mf(c + 4)) * mf(L + 0x1C) + ((double)mf(L + 0x10) - mf(c)) * mf(L + 0x18);
            eax = CFnstswAx(eax, d, mf(0x00251EF8), 1);
            if (!(d < (double)mf(0x00251EF8)))
                break;
        }
        eax = CFnstswAx(eax, d, mf(0x00251EF8), 0);
        if (d < (double)mf(0x00251EF8))
            return eax & ~0xFFu;
    }
    return (eax & ~0xFFu) | 1;
}

} // namespace

extern "C" {
void sub_00123070(void) { avpe_verify_enter(0x00123070); SimpleVol_GetBounds(reg(ECX), arg(0), arg(1), arg(2)); ret_void(12); avpe_verify_exit(0x00123070); }
void sub_00122F20(void) { avpe_verify_enter(0x00122F20); ret(SimpleVol_HitsCylinder(reg(EDI), reg(ECX), reg(EDX), arg(0)), 4); avpe_verify_exit(0x00122F20); }
void sub_00122D40(void) { avpe_verify_enter(0x00122D40); ret(SimpleVol_HitsRect(reg(ECX), arg(0), g_esp + 4, g_esp + 12), 12); avpe_verify_exit(0x00122D40); }
} // extern "C"


namespace {

inline double MD(uint32_t va) { uint64_t u = (uint64_t)m32(va) | ((uint64_t)m32(va + 4) << 32); double d; std::memcpy(&d, &u, 8); return d; }

/* CSphereCollision: +8 its centre's offset, +0x14 its radius. Transform
 * 0x122450 (ecx: the render, edi: out; (this)) places the centre. */
uint32_t SphereCentre(uint32_t sph, uint32_t r, uint32_t out, Regs regsIn)
{
    return gcall(0x00122450, 4, {sph}, Regs(regsIn).set(ECX, r).set(EDI, out));
}

/* 0x001224B0  CSphereCollision::IsCollision(const CVector *p, float r,
 * ..., CRender *) (ecx: this; ret 16): p within the summed radii. al. */
uint32_t Sphere_HitsPoint(uint32_t sph, uint32_t p, uint32_t radius, uint32_t r)
{
    GuestFrame f(0xC);
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    const uint32_t L = g_esp;
    SphereCentre(sph, r, L + 8, regs().set(ESI, sph));
    const double a = (double)mf(L + 8) - mf(p), b = (double)mf(L + 0xC) - mf(p + 4), c = (double)mf(L + 0x10) - mf(p + 8);
    const double R = (double)fbitsF(radius) + mf(sph + 0x14);
    const double sum = (c * c + a * a) + b * b;
    uint32_t eax = CFnstswAx(p, sum, R * R, 2);
    return (eax & ~0xFFu) | (sum < R * R);
}

/* 0x00122520  CSphereCollision::IsCollision(const fRECT &, ..., CRender *)
 * (ecx: this; ret 12): the sphere's square in the plane meets the
 * rectangle. al. */
uint32_t Sphere_HitsRect(uint32_t sph, uint32_t rect, uint32_t r)
{
    GuestFrame f(0xC);
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    const uint32_t L = g_esp;
    uint32_t eax = SphereCentre(sph, r, L + 8, regs().set(ESI, sph));
    const double R = mf(sph + 0x14), x = mf(L + 8), y = mf(L + 0xC);
    eax = CFnstswAx(eax, x + R, mf(rect), 0);
    if (x + R < (double)mf(rect)) return eax & ~0xFFu;
    eax = CFnstswAx(eax, x - R, mf(rect + 8), 0);
    if (x - R > (double)mf(rect + 8)) return eax & ~0xFFu;
    eax = CFnstswAx(eax, y + R, mf(rect + 4), 0);
    if (y + R < (double)mf(rect + 4)) return eax & ~0xFFu;
    eax = CFnstswAx(eax, y - R, mf(rect + 0xC), 0);
    if (y - R > (double)mf(rect + 0xC)) return eax & ~0xFFu;
    return (eax & ~0xFFu) | 1;
}

/* 0x00122590  CSphereCollision::IsCollision(const CVector *a, const CVector
 * *b, ..., CRender *) (ecx: this; ret 16): where the segment a to b first
 * enters the sphere, as a fraction of it (the nearer root in [0, 1]); -1
 * (0x251F04) if it misses. The argument slots hold the quadratic's terms.
 * st0. */
double Sphere_HitsSegment(uint32_t sph, uint32_t A, uint32_t B, uint32_t slots)
{
    const uint32_t S0 = slots, S1 = slots + 4, S3 = slots + 12;   /* the four argument slots */
    const uint32_t r = m32(S3);
    GuestFrame f(0xC);
    double res;
    {
        GuestPush s{g_esi, g_edi};                          /* push esi, edi */
        const uint32_t L = g_esp;
        SphereCentre(sph, r, L + 8, regs().set(ESI, sph));
        const double cx = mf(L + 8), cy = mf(L + 0xC), cz = mf(L + 0x10);
        const double dx = (double)mf(A) - cx, dy = (double)mf(A + 4) - cy, dz = (double)mf(A + 8) - cz;
        const double ex = ((double)mf(B) - cx) - dx, ey = ((double)mf(B + 4) - cy) - dy, ez = ((double)mf(B + 8) - cz) - dz;
        mf(S1) = (float)((ez * ez + ey * ey) + ex * ex);
        mf(S3) = (float)(((ez * dz + ey * dy) + ex * dx) * 2.0);
        const double R = mf(sph + 0x14);
        const double c = ((dz * dz + dy * dy) + dx * dx) - R * R;
        mf(S0) = (float)((double)mf(S3) * mf(S3) - c * mf(S1) * mf(0x00251F98));
    }
    const double disc = mf(S0), a = mf(S1), b = mf(S3);
    if (disc < MD(0x00251F90))
        return mf(0x00251F04);
    if (disc == MD(0x00251F90))
        return -(b / (a + a));
    const double sq = std::sqrt(disc), a2 = a + a;
    mf(S0) = (float)((sq - b) / a2);
    mf(S3) = (float)((-b - sq) / a2);
    const double t1 = mf(S0), t2 = mf(S3);
    auto inUnit = [](double t) { return !(t < (double)mf(0x00251EF8)) && (t < (double)mf(0x00251F00) || t == (double)mf(0x00251F00)); };
    if (inUnit(t1)) {
        if (!inUnit(t2) || t1 < t2)
            return mf(S0);
    }
    if (inUnit(t2))
        return mf(S3);
    res = mf(0x00251F04);
    return res;
}

/* 0x00122740  CSphereCollision::GetBounds(CVector &min, CVector &max,
 * CRender *) (ecx: this; ret 12): the placed centre (0xE9F60, 0x56340)
 * widened by the radius. The frame is 16-byte aligned. */
void Sphere_GetBounds(uint32_t sph, uint32_t mn, uint32_t mx, uint32_t r)
{
    const uint32_t saved = g_esp, oldEbp = g_ebp;
    g_esp -= 4;
    m32(g_esp) = g_ebp;                                     /* push ebp */
    g_ebp = g_seh_ebp = g_esp;                              /* mov ebp, esp */
    g_esp = (g_esp & ~0xFu) - 0x58;
    {
        GuestPush s{g_esi, g_edi};                          /* push esi, edi */
        const uint32_t L = g_esp, V = L + 0x14, M = L + 0x20;
        gcall_at(0x0012275F, 0x000E9F60, 0, {}, regs().set(ECX, M).set(EDX, m32(r + 0xC)).set(ESI, m32(r + 8)).set(EDI, sph).set(EAX, r));
        m32(V) = m32(sph + 8);
        m32(V + 8) = m32(sph + 0x10);
        m32(V + 4) = m32(sph + 0xC);
        gcall_at(0x00122783, 0x00056340, 0, {}, regs().set(ECX, M).set(EAX, V).set(EDX, m32(sph + 0xC)).set(EDI, sph));   /* V by M */
        const double R = mf(sph + 0x14);
        for (int i = 0; i < 3; i++) {
            const double t = (double)mf(V + 4 * i) - R;
            if (t < (double)mf(mn + 4 * i)) mf(mn + 4 * i) = (float)t;
        }
        for (int i = 0; i < 3; i++) {
            const double t = (double)mf(V + 4 * i) + R;
            if (t > (double)mf(mx + 4 * i)) mf(mx + 4 * i) = (float)t;
        }
    }
    g_ebp = oldEbp;                                         /* mov esp, ebp; pop ebp */
    g_esp = saved;
}

} // namespace

extern "C" {
void handwritten_001224B0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x001224B0); ret(Sphere_HitsPoint(reg(ECX), arg(0), arg(1), arg(3)), 16); avpe_verify_exit(0x001224B0); }
void sub_00122520(void) { avpe_verify_enter(0x00122520); ret(Sphere_HitsRect(reg(ECX), arg(0), arg(2)), 12); avpe_verify_exit(0x00122520); }
void sub_00122590(void) { avpe_verify_enter(0x00122590); double d = Sphere_HitsSegment(reg(ECX), arg(0), arg(1), g_esp + 4); ret_st0(d, 16); avpe_verify_exit(0x00122590); }
void sub_00122740(void) { avpe_verify_enter(0x00122740); Sphere_GetBounds(reg(ECX), arg(0), arg(1), arg(2)); ret_void(12); avpe_verify_exit(0x00122740); }
} // extern "C"


namespace {

/* 0x00123640  CCylinderCollision::IsCollision(const CVector *p, float r,
 * const CVector *pos, CRender *) (ecx: this; ret 16): p's height band
 * meets the cylinder's at pos and p is within the summed radii of the
 * turned centre in the plane. al. */
uint32_t Cylinder_HitsPoint(uint32_t cyl, uint32_t p, uint32_t radSlot, uint32_t pos, uint32_t r)
{
    GuestPush s{g_esi};                                     /* push esi */
    const double rad = mf(radSlot);
    uint32_t eax = g_eax;
    double a = rad + mf(p + 8), b = (double)mf(cyl + 0x14) + mf(pos + 8);
    eax = CFnstswAx(eax, b, a, 0);
    if (b > a)
        return eax & ~0xFFu;
    a = (double)mf(p + 8) - rad; b = (double)mf(cyl + 0x10) + mf(pos + 8);
    eax = CFnstswAx(eax, b, a, 0);
    if (b < a)
        return eax & ~0xFFu;
    const uint32_t rot = m32(r + 0xC);
    const long double sn = XSin(mf(rot + 8)), cs = XCos(mf(rot + 8));
    const uint32_t slot0 = radSlot - 4;                     /* the first argument's slot holds x */
    mf(slot0) = (float)(((Mul53(cs, mf(cyl + 8)) + mf(pos)) - Mul53(sn, mf(cyl + 0xC))) - mf(p));
    const double y = ((Mul53(sn, mf(cyl + 8)) + Mul53(cs, mf(cyl + 0xC))) + mf(pos + 4)) - mf(p + 4);
    const double R = rad + mf(cyl + 0x18);
    const double sum = y * y + (double)mf(slot0) * mf(slot0);
    eax = CFnstswAx(rot, sum, R * R, 2);
    return (eax & ~0xFFu) | (sum < R * R);
}

/* 0x00123740  CCylinderCollision::IsCollision(const CVector *a, const
 * CVector *b, ..., CRender *) (ecx: this; ret 16): where the segment a to b
 * first crosses the cylinder's circle in the plane (its turned centre), as
 * a fraction of it; -1 if it misses. st0. */
double Cylinder_HitsSegment(uint32_t cyl, uint32_t A, uint32_t B, uint32_t slots)
{
    const uint32_t S0 = slots, S1 = slots + 4, S3 = slots + 12;
    const uint32_t r = m32(S3);
    GuestFrame f(0xC);
    const uint32_t L = g_esp;
    const uint32_t pos = m32(r + 8), rot = m32(r + 0xC);
    const long double sn = XSin(mf(rot + 8)), cs = XCos(mf(rot + 8));
    mf(L) = (float)((Mul53(cs, mf(cyl + 8)) + mf(pos)) - Mul53(sn, mf(cyl + 0xC)));
    const double cy = (Mul53(sn, mf(cyl + 8)) + Mul53(cs, mf(cyl + 0xC))) + mf(pos + 4);
    const double dx = (double)mf(A) - mf(L), dy = (double)mf(A + 4) - cy;
    const double ex = ((double)mf(B) - mf(L)) - dx, ey = ((double)mf(B + 4) - cy) - dy;
    mf(S1) = (float)(ey * ey + ex * ex);
    mf(S0) = (float)((ey * dy + ex * dx) * 2.0);
    const double R = mf(cyl + 0x18);
    const double c = (dy * dy + dx * dx) - R * R;
    mf(S3) = (float)((double)mf(S0) * mf(S0) - c * mf(S1) * mf(0x00251F98));
    const double disc = mf(S3), a = mf(S1), b = mf(S0);
    if (disc < MD(0x00251F90))
        return mf(0x00251F04);
    if (disc == MD(0x00251F90))
        return -(b / (a + a));
    const double sq = std::sqrt(disc), a2 = a + a;
    mf(S3) = (float)((sq - b) / a2);
    mf(S0) = (float)((-b - sq) / a2);
    const double t1 = mf(S3), t2 = mf(S0);
    auto inUnit = [](double t) { return !(t < (double)mf(0x00251EF8)) && (t < (double)mf(0x00251F00) || t == (double)mf(0x00251F00)); };
    if (inUnit(t1) && (!inUnit(t2) || t1 < t2))
        return mf(S3);
    if (inUnit(t2))
        return mf(S0);
    return mf(0x00251F04);
}

} // namespace

extern "C" {
void handwritten_00123640(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00123640); ret(Cylinder_HitsPoint(reg(ECX), arg(0), g_esp + 8, arg(2), arg(3)), 16); avpe_verify_exit(0x00123640); }
void sub_00123740(void) { avpe_verify_enter(0x00123740); double d = Cylinder_HitsSegment(reg(ECX), arg(0), arg(1), g_esp + 4); ret_st0(d, 16); avpe_verify_exit(0x00123740); }
} // extern "C"


namespace {

/* sin and cos of -yaw, as the x87 leaves them */
void NegYaw(float yaw, long double &sn, long double &cs)
{
    long double y = yaw;
    y = -y;
    long double t = y; __asm__("fsin" : "+t"(t)); sn = t;
    t = y; __asm__("fcos" : "+t"(t)); cs = t;
}

/* 0x00122840  CSimpleVolCollision::IsCollision(const CVector *p, float r,
 * const CVector *pos, CRender *) (ecx: this; ret 16): p, brought into the
 * box's turned frame at pos, is within the quick radius plus r of its
 * offset, within r of every outline edge and its band meets the planes.
 * al. */
uint32_t SimpleVol_HitsPoint(uint32_t vol, uint32_t p, uint32_t radSlot, uint32_t pos, uint32_t r)
{
    GuestFrame f(0x18);
    const uint32_t L = g_esp;
    long double sn, cs;
    NegYaw(mf(m32(r + 0xC) + 8), sn, cs);
    const double a = (double)mf(p) - mf(pos), b = (double)mf(p + 4) - mf(pos + 4);
    mf(L + 0x14) = (float)((double)mf(p + 8) - mf(pos + 8));
    mf(L) = (float)(MulLL53(a, cs) - MulLL53(b, sn));
    mf(L + 4) = (float)(MulLL53(b, cs) + MulLL53(a, sn));
    const double rad = mf(radSlot);
    const double u = (double)mf(vol + 8) - mf(L), v = (double)mf(vol + 0xC) - mf(L + 4);
    const double R = rad + mf(vol + 0x10);
    const double sum = v * v + u * u;
    uint32_t eax = CFnstswAx(p, sum, R * R, 2);
    if (sum > R * R || sum != sum)
        return eax & ~0xFFu;
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    const int32_t n = (int32_t)m32(vol + 0x2C);
    if (n > 0) {
        mf(radSlot + 8) = (float)-rad;                       /* the fourth argument's slot */
        for (int32_t i = 0; i < n; i++) {
            const uint32_t e = vol + 0x30 + 16 * i;
            const double d = ((double)mf(e + 4) - mf(L + 4)) * mf(e + 0xC) + ((double)mf(e) - mf(L)) * mf(e + 8);
            eax = CFnstswAx(eax, d, mf(radSlot + 8), 0);
            if (d < (double)mf(radSlot + 8))
                return eax & ~0xFFu;
        }
    }
    const double top = ((double)mf(L + 4) * mf(vol + 0x1C) + (double)mf(L) * mf(vol + 0x18)) + mf(vol + 0x14);
    const double zl = (double)mf(L + 0x14) - rad;
    eax = CFnstswAx(eax, zl, top, 0);
    if (zl > top)
        return eax & ~0xFFu;
    const double bot = ((double)mf(L + 4) * mf(vol + 0x28) + (double)mf(L) * mf(vol + 0x24)) + mf(vol + 0x20);
    const double zh = (double)mf(L + 0x14) + rad;
    eax = CFnstswAx(eax, zh, bot, 0);
    if (zh < bot)
        return eax & ~0xFFu;
    return (eax & ~0xFFu) | 1;
}

/* 0x00122970  CSimpleVolCollision::IsCollision(const CVector *a, const
 * CVector *b, ..., CRender *) (ecx: this; ret 16): the segment a to b,
 * brought into the box's turned frame, against each outline edge in the
 * plane: the smallest fraction along it where it crosses one; -1 if none.
 * The argument slots hold intermediate values. st0. */
double SimpleVol_HitsSegment(uint32_t vol, uint32_t A, uint32_t B, uint32_t slots)
{
    const uint32_t S0 = slots, S1 = slots + 4, S3 = slots + 12;
    const uint32_t r = m32(S3);
    GuestFrame f(0x2C);
    const uint32_t L = g_esp;
    const uint32_t pos = m32(r + 8);
    long double sn, cs;
    NegYaw(mf(m32(r + 0xC) + 8), sn, cs);
    double a = (double)mf(A) - mf(pos), b = (double)mf(A + 4) - mf(pos + 4);
    mf(L + 0x14) = (float)(MulLL53(a, cs) - MulLL53(b, sn));
    mf(L + 0x18) = (float)(MulLL53(b, cs) + MulLL53(a, sn));
    a = (double)mf(B) - mf(pos); b = (double)mf(B + 4) - mf(pos + 4);
    mf(L + 0x20) = (float)(MulLL53(a, cs) - MulLL53(b, sn));
    const double by = MulLL53(b, cs) + MulLL53(a, sn);
    mf(L + 8) = (float)((double)mf(L + 0x20) - mf(L + 0x14));
    mf(L + 0x10) = (float)(by - mf(L + 0x18));
    double best = mf(0x00251F34);
    const int32_t n = (int32_t)m32(vol + 0x2C);
    if (n <= 0)
        return mf(0x00251F04);
    {
        GuestPush s{g_ebx, g_esi, g_edi};                   /* push ebx, esi, edi */
        int32_t prev = n - 1;
        for (int32_t i = 0; i < n; prev = i, i++) {
            const uint32_t pv = vol + 0x30 + 16 * prev, cv = vol + 0x30 + 16 * i;
            const double px = mf(pv);
            mf(S0) = mf(pv + 4);
            mf(S1) = (float)((double)mf(cv) - px);
            const double ey = (double)mf(cv + 4) - mf(S0);
            mf(L) = (float)ey;
            const double den = ey * mf(L + 8) - (double)mf(S1) * mf(L + 0x10);
            mf(S3) = (float)den;
            if (den == (double)mf(0x00251EF8))
                continue;
            mf(L + 0xC) = (float)((double)mf(L + 0x14) - px);
            mf(L + 4) = (float)((double)mf(L + 0x18) - mf(S0));
            mf(S3) = (float)((double)mf(0x00251F00) / mf(S3));
            const double s1 = ((double)mf(L + 4) * mf(S1) - (double)mf(L + 0xC) * mf(L)) * mf(S3);
            mf(S0) = (float)s1;
            if (s1 < (double)mf(0x00251EF8))
                continue;
            if (mf(S0) > mf(0x00251F00))
                continue;
            const double s2 = ((double)mf(L + 4) * mf(L + 8) - (double)mf(L + 0xC) * mf(L + 0x10)) * mf(S3);
            if (s2 < (double)mf(0x00251EF8))
                continue;
            if (s2 > (double)mf(0x00251F00))
                continue;
            if (!((double)mf(S0) < best))
                continue;
            best = mf(S0);
        }
    }
    if (best == (double)mf(0x00251F34))
        return mf(0x00251F04);
    return best;
}

} // namespace

extern "C" {
void handwritten_00122840(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00122840); ret(SimpleVol_HitsPoint(reg(ECX), arg(0), g_esp + 8, arg(2), arg(3)), 16); avpe_verify_exit(0x00122840); }
void sub_00122970(void) { avpe_verify_enter(0x00122970); double d = SimpleVol_HitsSegment(reg(ECX), arg(0), arg(1), g_esp + 4); ret_st0(d, 16); avpe_verify_exit(0x00122970); }
} // extern "C"


namespace {

/* 0x00122B40  CSimpleVolCollision::IsCollision(CSimpleVolCollision *,
 * CRender *, CRender *) (ecx: this, eax: its render, edx: the other's
 * render; (the other), ret 4): separating edges in the plane. Both
 * outlines turned by their yaws, this one's offset by the other's
 * position minus its own; past the bounding-circle test, false as soon as
 * an edge of the other has every one of this outline's vertices behind
 * it. al. */
uint32_t SimpleVol_HitsBox(uint32_t va, uint32_t ra, uint32_t rb, uint32_t vb)
{
    GuestFrame f(0xE0);
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    const uint32_t L = g_esp;
    const uint32_t pb = m32(rb + 8), pa = m32(ra + 8);
    m32(L + 8) = m32(m32(ra + 0xC) + 8);
    mf(L + 0x18) = (float)((double)mf(pb) - mf(pa));
    mf(L + 0x1C) = (float)((double)mf(pb + 4) - mf(pa + 4));
    const float yb = mf(m32(rb + 0xC) + 8);
    mf(L + 0xC) = (float)XSin(yb);
    mf(L + 0x14) = (float)XCos(yb);
    const float ya = mf(L + 8);
    mf(L + 8) = (float)XSin(ya);
    mf(L + 0x10) = (float)XCos(ya);
    const double sA = mf(L + 8), cA = mf(L + 0x10), sB = mf(L + 0xC), cB = mf(L + 0x14);
    const double X = ((cB * mf(va + 8) + mf(L + 0x18)) - sB * mf(va + 0xC)) - (cA * mf(vb + 8) - sA * mf(vb + 0xC));
    const double Y = ((sB * mf(va + 8) + cB * mf(va + 0xC)) + mf(L + 0x1C)) - (cA * mf(vb + 0xC) + sA * mf(vb + 8));
    const double R = (double)mf(vb + 0x10) + mf(va + 0x10);
    const double S = X * X + Y * Y;
    uint32_t eax = CFnstswAx(pa, S, R * R, 3);
    if (!(S < R * R || S == R * R || S != S || R != R))
        return eax & ~0xFFu;
    const int32_t na = (int32_t)m32(va + 0x2C);
    eax = va + 0x30 + 16 * (na > 0 ? na : 0);
    for (int32_t i = 0; i < na; i++) {
        const uint32_t e = va + 0x30 + 16 * i, o = L + 0x28 + 12 * i;
        mf(o) = (float)(((double)mf(L + 0x14) * mf(e) + mf(L + 0x18)) - (double)mf(L + 0xC) * mf(e + 4));
        mf(o + 4) = (float)(((double)mf(L + 0x14) * mf(e + 4) + (double)mf(L + 0xC) * mf(e)) + mf(L + 0x1C));
    }
    GuestPush s2{g_ebx, g_ebp};                             /* push ebx, ebp */
    const int32_t nb = (int32_t)m32(vb + 0x2C);
    for (int32_t j = 0; j < nb; j++) {
        const uint32_t e = vb + 0x30 + 16 * j;
        const double c = mf(L + 0x10), sn = mf(L + 8);
        mf(L + 0x18) = (float)(c * mf(e) - sn * mf(e + 4));
        mf(L + 0x1C) = (float)(c * mf(e + 4) + sn * mf(e));
        mf(L + 0x20) = (float)(c * mf(e + 8) - sn * mf(e + 0xC));
        mf(L + 0x24) = (float)(c * mf(e + 0xC) + sn * mf(e + 8));
        for (int32_t k = 0; k < na; k++) {
            const uint32_t o = L + 0x28 + 12 * k;
            const double d = ((double)mf(L + 0x1C) - mf(o + 4)) * mf(L + 0x24) + ((double)mf(L + 0x18) - mf(o)) * mf(L + 0x20);
            mf(L + 0xC) = (float)d;
            eax = CFnstswAx(eax, d, mf(0x00251EF8));
            if (!(d < (double)mf(0x00251EF8)))
                break;
        }
        const double d = mf(L + 0xC);
        eax = CFnstswAx(eax, d, mf(0x00251EF8));
        if (d < (double)mf(0x00251EF8))
            return eax & ~0xFFu;
    }
    return (eax & ~0xFFu) | 1;
}

} // namespace

extern "C" {
void sub_00122B40(void) { avpe_verify_enter(0x00122B40); ret(SimpleVol_HitsBox(reg(ECX), reg(EAX), reg(EDX), arg(0)), 4); avpe_verify_exit(0x00122B40); }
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
/* 0x001224B0  IsCollision__16CSphereCollisionFPC7CVectorfPC7CVectorP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001224B0(void)
{
    avpe_verify_enter(0x001224B0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0xC;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    ecx = MEM32(esp + 0x24);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    edi = esp + 0xC;
    PUSH32(esp, 0x001224C5u); RECOMP_ICALL_SAFE(0x00122450u, _icall_esp); /* manual call 0x00122450 */
    }

    fp_push(MEMF(esp + 8)); /* fld float */
    eax = MEM32(esp + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    POP32(esp, edi);
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x14)); /* fadd dword ptr [esi + 0x14] */
    POP32(esp, esi);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    { double _t = g_fp_stack[(g_fp_top + 5) & 7]; fp_push(_t); } /* fld st(5) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 6) & 7]); /* fmul st(6) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 4) & 7]; fp_push(_t); } /* fld st(4) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 5) & 7]); /* fmul st(5) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00122513; /* jp: parity */

    SET_LO8(eax, 1);
    esp = esp + 0xC;
    esp += 20; { avpe_verify_exit(0x001224B0); return; } /* ret 16 */

loc_00122513: ;
    SET_LO8(eax, 0); /* xor self */
    esp = esp + 0xC;
    esp += 20; { avpe_verify_exit(0x001224B0); return; } /* ret 16 */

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
/* 0x00122840  IsCollision__19CSimpleVolCollisionFPC7CVectorfPC7CVectorP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00122840(void)
{
    avpe_verify_enter(0x00122840);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x18;
    eax = MEM32(esp + 0x28);
    edx = MEM32(eax + 0xC);
    fp_push(MEMF(edx + 8)); /* fld float */
    eax = MEM32(esp + 0x1C);
    fp_top() = -fp_top(); /* fchs */
    edx = MEM32(esp + 0x24);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = sin(fp_top()); /* fsin */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = cos(fp_top()); /* fcos */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx)); /* fsub dword ptr [edx] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 4)); /* fsub dword ptr [edx + 4] */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 8)); /* fsub dword ptr [edx + 8] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 5) & 7]); /* fmul st(5) */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ecx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp)); /* fsub dword ptr [esp] */
    fp_push(MEMF(ecx + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x10)); /* fadd dword ptr [ecx + 0x10] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    { double _t = g_fp_stack[(g_fp_top + 4) & 7]; fp_push(_t); } /* fld st(4) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 5) & 7]); /* fmul st(5) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001228CB; /* jne: not equal / not zero */

    SET_LO8(eax, 0); /* xor self */
    esp = esp + 0x18;
    esp += 20; { avpe_verify_exit(0x00122840); return; } /* ret 16 */

loc_001228CB: ;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ecx + 0x2C);
    esi = 0; /* xor self */
    edx = ecx + 0x30;
    if ((int32_t)edi <= 0) goto loc_0012290B; /* jle: less or equal (signed <=) */

    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */

loc_001228E3: ;
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0xC)); /* fmul dword ptr [edx + 0xc] */
    fp_push(MEMF(edx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 8)); /* fmul dword ptr [edx + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x30)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x30] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0012295D; /* jnp: not parity */

    esi++;
    edx = edx + 0x10;
    if ((int32_t)esi < (int32_t)edi) goto loc_001228E3; /* jl: less (signed <) */

loc_0012290B: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x1C)); /* fmul dword ptr [ecx + 0x1c] */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x18)); /* fmul dword ptr [ecx + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x14)); /* fadd dword ptr [ecx + 0x14] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x28)); /* fsub dword ptr [esp + 0x28] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0012295D; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x28)); /* fmul dword ptr [ecx + 0x28] */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x24)); /* fmul dword ptr [ecx + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x20)); /* fadd dword ptr [ecx + 0x20] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0012295D; /* jnp: not parity */

    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp = esp + 0x18;
    esp += 20; { avpe_verify_exit(0x00122840); return; } /* ret 16 */

loc_0012295D: ;
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp = esp + 0x18;
    esp += 20; { avpe_verify_exit(0x00122840); return; } /* ret 16 */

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
/* 0x00123640  IsCollision__18CCylinderCollisionFPC7CVectorfPC7CVectorP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00123640(void)
{
    avpe_verify_enter(0x00123640);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    edx = MEM32(esp + 4);
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 8)); /* fadd dword ptr [edx + 8] */
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x10);
    fp_push(MEMF(ecx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001236D8; /* je: equal / zero */

    fp_push(MEMF(edx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    fp_push(MEMF(ecx + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_001236D8; /* jnp: not parity */

    eax = MEM32(esp + 0x14);
    eax = MEM32(eax + 0xC);
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = cos(fp_top()); /* fcos */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 8)); /* fmul dword ptr [ecx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0xC)); /* fmul dword ptr [ecx + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx)); /* fsub dword ptr [edx] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 8)); /* fmul dword ptr [ecx + 8] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0xC)); /* fmul dword ptr [ecx + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 4)); /* fsub dword ptr [edx + 4] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x18)); /* fadd dword ptr [ecx + 0x18] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001236D8; /* jp: parity */

    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 20; { avpe_verify_exit(0x00123640); return; } /* ret 16 */

loc_001236D8: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 20; { avpe_verify_exit(0x00123640); return; } /* ret 16 */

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

/* 0x000D86B0  GPhysical::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000D86B0[] = {
    {AVPE_STR(0x0022D9D4, "pResource"), 4, 1, 0xF0, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x002161AC, "Health"), 4, 1, 0xFC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00248F98, "MaxHealth"), 4, 1, 0x100, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021619C, "PermanentDamage"), 4, 1, 0x104, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00216190, "HasDebugObj"), 4, 1, 0x68, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021617C, "PassibilityIndex"), 4, 1, 0x6C, AVPE_STR(0x00216374, "DWORD")},
};
void sub_000D86B0(void)
{
    avpe_verify_enter(0x000D86B0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000D86BE, 0x000D7CF0, 4, {pp});   /* SpecifyEditable__7GPosRotFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000D86B0);
    ret(n, 4);
    avpe_verify_exit(0x000D86B0);
}

/* 0x000D8940  GPhysical::GetAttachPos(CCRC32) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D8940(void)
{
    avpe_verify_enter(0x000D8940);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t self = reg(ECX);
    uint32_t in_esi = reg(ESI);
    uint32_t rD8956 = 0;
    m32(sp - 0x4) = in_esi;
    uint32_t vD894F = m32(self + 0x8C);
    uint32_t vD8952 = m32(vD894F);
    { GuestFrame pushed(4); rD8956 = gcall(m32(vD8952 + 0x60), 16, {self + 0x70, m32(sp + 0x8), sp + 0x8, 0}, regs().set(ECX, vD894F)); }
    uint32_t vD895B = m32(sp + 0x4);
    m32(vD895B) = m32(rD8956);
    m32(vD895B + 0x4) = m32(rD8956 + 0x4);
    m32(vD895B + 0x8) = m32(rD8956 + 0x8);
    ret(vD895B, 8);
    avpe_verify_exit(0x000D8940);
}

/* 0x000D8A50  GPhysical::IsSelectable() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D8A50(void)
{
    avpe_verify_enter(0x000D8A50);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vD8A50 = m32(self + 0xB8);
    if (!vD8A50) {
        result = 0;
    } else {
        result = 1;
    }
    ret(result, 0);
    avpe_verify_exit(0x000D8A50);
}

/* 0x00122830  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00122830(void)
{
    avpe_verify_enter(0x00122830);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x20FE64;   /* CSimpleVolCollision vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00122830);
}

/* 0x001235C0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001235C0(void)
{
    avpe_verify_enter(0x001235C0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x20FE9C;   /* CCylinderCollision vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x001235C0);
}

/* 0x00124230  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00124230(void)
{
    avpe_verify_enter(0x00124230);
    uint32_t in_eax = reg(EAX);
    m32(in_eax) = 0;
    m32(in_eax + 0x4) = 0;
    m32(in_eax + 0x8) = 0;
    m32(in_eax + 0xC) = m32(0x304EDC);
    m32(in_eax + 0x10) = m32(0x304EE0);
    m32(in_eax + 0x14) = m32(0x304EE4);
    m32(in_eax + 0x18) = m32(0x304EDC);
    m32(in_eax + 0x1C) = m32(0x304EE0);
    m32(in_eax + 0x20) = m32(0x304EE4);
    m8(in_eax + 0x24) = 0;
    m32(in_eax + 0x28) = 0xFFFFFFFF;
    ret(in_eax, 0);
    avpe_verify_exit(0x00124230);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
