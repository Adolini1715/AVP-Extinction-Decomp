/* AVPE-INDEX BEGIN
 * TaskBackupBase.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0001CF10  GTaskBackupBase::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0001CF60  GTaskBackupBase::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0001CF90  GTaskBackupBase::HaveResources()                         [lifted]  [in: ecx; pops 0]
 *   0x0001CFF0  GTaskBackupBase::GetNeed(int, int, GTask * *)            [lifted]  [in: ecx; pops 12]
 *   0x0001D010  GTaskBackupBase::ProcessTask()                           [lifted]  [in: ecx; pops 0]
 *   0x0015D710  sub_0015D710                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

/* ======================================================================
 * GTaskBackupBase::ProcessTask 0x0001D010 (ecx: this; st0: 1 when nothing
 * was done, -1 after an order or for the main unit). The next member that
 * is free, alive, idle and due, and is not the player's main unit (player
 * +0x48), is sent (0x6007C) to: the first of the level's backup spots
 * (0x306CBC / 0x306CCC / 0x306CDC by the manager's flags +0x114, placed
 * by 0x19690) more than 7 from the main unit; else, while within 20 of
 * the main unit, a point 50 out on the side away from the other players'
 * units (their mean bearing from the main unit, + pi + 0.785 - a random
 * quarter turn), or, when that lands within 10 of the member, 50 along x
 * then along y (signs from the sine and cosine), clipped each time. It
 * then waits 30 s.
 * ====================================================================== */
#include "avpe/GObject.h"
#include <cmath>
namespace {

double TBB_ProcessTask(uint32_t self)
{
    GuestFrame f(0x50);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x50 - x; };
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    Regs R = regs().set(EBX, self);
    m32(E(0x48)) = self;
    if ((int32_t)m32(self + 0x4C) >= (int32_t)m32(self + 0x5C))
        m32(self + 0x4C) = 0;
    const int32_t idx = (int32_t)m32(self + 0x4C);
    const int32_t last = (int32_t)m32(self + 0x5C) - 1;
    const uint32_t mem = m32((idx > last || idx < 0) ? self + 0x64 : m32(self + 0x58) + 4 * idx);
    m32(self + 0x4C) = (uint32_t)(idx + 1);
    R.set(EDI, mem);
    m32(E(0x4C)) = mem;
    const double one = mf(0x0020704C), minus = mf(0x00207048);
    uint32_t u = m32(mem + 4);
    const uint32_t r55 = vcall(u, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(u)));
    if ((uint8_t)r55)
        return one;
    u = m32(mem + 4);
    if (m8(u + 0x26C))
        return one;
    if (!(uint8_t)gcall(0x00033220, 4, {u}, Regs(R).set(EAX, r55 & ~0xFFu).set(ECX, u).set(EDX, u)))
        return one;
    if (!(mf(mem) < mf(0x002F689C)) || mf(mem) < mf(0x00251EF8))
        return one;
    const uint32_t pl = m32(self + 0x50);
    if (m32(pl + 0x48) == mem)
        return minus;
    const uint32_t fl = m32(m32(pl + 0x4C) + 0x114);
    uint32_t list = 0;
    m32(E(0x50)) = 0;
    if (fl & 1) { m32(E(0x50)) = 0x00306CBC; list = 0x00306CBC; }
    if (fl & 2) { m32(E(0x50)) = 0x00306CCC; list = 0x00306CCC; }
    if (fl & 4) { m32(E(0x50)) = 0x00306CDC; list = 0x00306CDC; }
    auto zeroSpot = [&]() {
        m32(E(0x3C)) = m32(0x00206A88);
        m32(E(0x38)) = m32(0x00206A8C);
        m32(E(0x34)) = m32(0x00206A90);
    };
    zeroSpot();
    auto mainUnit = [&]() { return m32(m32(m32(self + 0x50) + 0x48) + 4); };
    if (list && (int32_t)m32(list + 4) > 0) {
        for (int32_t i = 0; i < (int32_t)m32(m32(E(0x50)) + 4); i++) {
            const uint32_t L = m32(E(0x50));
            const int32_t n1 = (int32_t)m32(L + 4) - 1;
            const uint32_t spot = m32((i > n1 || i < 0) ? L + 0xC : m32(L) + 4 * i);
            R.set(EBP, (uint32_t)i);
            g_ebp = (uint32_t)i;
            gcall(0x00019690, 0, {}, Regs(R).set(EBX, E(0x40)).set(ECX, L).set(EDI, E(0x3C)).set(ESI, spot));
            R.set(EBX, E(0x40)).set(EDI, E(0x3C)).set(ESI, spot);
            const uint32_t mu = mainUnit();
            const double dx = (double)mf(E(0x3C)) - mf(mu + 0x40), dy = (double)mf(E(0x38)) - mf(mu + 0x44);
            const double d2 = dy * dy + dx * dx, lim = mf(0x002521A8);
            if (!(d2 < lim) && !(d2 == lim))
                break;                           /* more than 7 away */
            m32(E(0x3C)) = m32(0x00206A88);
            m32(E(0x34)) = m32(0x00206A90);
            m32(E(0x38)) = m32(0x00206A8C);
        }
        R.set(EBX, self).set(EDI, mem);
    }
    uint32_t esi = 0;
    if (mf(E(0x3C)) == mf(0x00206A88) && mf(E(0x38)) == mf(0x00206A8C) && mf(E(0x34)) == mf(0x00206A90)) {
        const uint32_t mu = mainUnit();
        const uint32_t p = vcall(mu, 19, 0, {}, Regs(R).set(EDX, m32(mu)));
        m32(E(0x34)) = m32(p + 8);
        m32(E(0x3C)) = m32(p);
        m32(E(0x38)) = m32(p + 4);
        {
            const uint32_t uu = m32(mem + 4);
            const double dx = (double)mf(E(0x3C)) - mf(uu + 0x40), dy = (double)mf(E(0x38)) - mf(uu + 0x44);
            const double d2 = dy * dy + dx * dx, lim = mf(0x00252188);
            if (d2 > lim)
                return one;                      /* farther than 20 from the main unit */
        }
        m32(E(0x44)) = 0;
        m32(E(0x48)) = 0;
        m32(E(0x50)) = 0;
        for (uint32_t pi = 0; pi < 5; pi++) {
            R.set(EBP, pi);
            g_ebp = pi;
            if (pi == m16(self + 0x18) || (uint16_t)pi >= 0x20)
                continue;
            const uint32_t pp = m32(m32(0x002F6AE4) + 4 * (uint16_t)pi + 0x74);
            if (!pp)
                continue;
            R.set(ESI, pp);
            const int32_t n2 = (int32_t)m32(pp + 0x3C4);
            m32(E(0x50)) += (uint32_t)n2;
            for (int32_t j = 0; j < (int32_t)m32(pp + 0x3C4); j++) {
                R.set(EDI, (uint32_t)j);
                const int32_t l2 = (int32_t)m32(pp + 0x3C4) - 1;
                const uint32_t h = m32((j > l2 || j < 0) ? pp + 0x3CC : m32(pp + 0x3C0) + 4 * j);
                const uint32_t o = GObject_FromHandle(h);
                m32(E(0x40)) = h;
                const uint32_t op = vcall(o, 19, 0, {}, Regs(R).set(EDX, m32(o)));
                const uint32_t mu = mainUnit();
                const long double ang = x87_fpatan((double)mf(op) - mf(mu + 0x40), (double)mf(mu + 0x44) - mf(op + 4));
                mf(E(0x40)) = (float)ang;
                fpush((double)ang);
                fpush(mf(0x002070CC));
                gcall(0x00151FB2, 0, {}, R);
                double m = fpop();
                if (m < mf(0x00251EF8))
                    m += mf(0x002070CC);
                mf(E(0x48)) = (float)(m + mf(E(0x48)));
            }
            R.set(EDI, mem);
        }
        const int32_t cnt = (int32_t)m32(E(0x50));
        if (cnt) {
            m32(E(0x44)) = m32(0x00207068);
            mf(E(0x48)) = (float)((((double)mf(E(0x48)) / (double)cnt) + mf(0x00207064)) + mf(0x002521A4));
            const int32_t rnd = (int32_t)gcall(0x001475B7, 0, {}, R);
            m32(E(0x40)) = (uint32_t)rnd;
            const double v = (double)mf(E(0x48)) - ((double)rnd * mf(0x00251F64)) * mf(E(0x44));
            mf(E(0x40)) = (float)v;
            fpush(v);
            fpush(mf(0x002070CC));
            gcall(0x00151FB2, 0, {}, R);
            double m = fpop();
            if (m < mf(0x00251EF8))
                m += mf(0x002070CC);
            mf(E(0x44)) = (float)m;
        }
        R.set(ESI, 0);
        const double a = mf(E(0x44));
        const double sn = x87_fsin(a);
        mf(E(0x48)) = (float)sn;
        mf(E(0x3C)) = (float)(sn * mf(0x002520E4) + mf(E(0x3C)));
        const double cs = x87_fcos(a);
        mf(E(0x44)) = (float)cs;
        mf(E(0x38)) = (float)((double)mf(E(0x38)) - cs * mf(0x002520E4));
        auto clip = [&]() { gcall(0x000DBE80, 4, {0x40800000}, Regs(R).set(EAX, m32(0x002F6AE4)).set(ECX, 0).set(EDX, E(0x3C))); };
        auto farFromMember = [&]() {
            const uint32_t uu = m32(mem + 4);
            const double dx = (double)mf(E(0x3C)) - mf(uu + 0x40), dy = (double)mf(E(0x38)) - mf(uu + 0x44);
            const double d2 = dy * dy + dx * dx, lim = mf(0x00252030);
            return !(d2 < lim) && !(d2 == lim);
        };
        clip();
        if (!farFromMember()) {
            m32(E(0x50)) = 0xBF800000;
            if (!(mf(E(0x48)) < mf(0x00251EF8)))
                m32(E(0x50)) = 0x3F800000;
            const uint32_t mu = mainUnit();
            const uint32_t p2 = vcall(mu, 19, 0, {}, Regs(R).set(EAX, m32(mu)));
            m32(E(0x3C)) = m32(p2);
            m32(E(0x38)) = m32(p2 + 4);
            m32(E(0x34)) = m32(p2 + 8);
            mf(E(0x3C)) = (float)((double)mf(E(0x50)) * mf(0x002520E4) + mf(E(0x3C)));
            clip();
            if (!farFromMember()) {
                m32(E(0x50)) = 0xBF800000;
                if (!(mf(E(0x44)) < mf(0x00251EF8)))
                    m32(E(0x50)) = 0x3F800000;
                const uint32_t mu2 = mainUnit();
                const uint32_t p3 = vcall(mu2, 19, 0, {}, Regs(R).set(EAX, m32(mu2)));
                m32(E(0x38)) = m32(p3 + 4);
                m32(E(0x3C)) = m32(p3);
                m32(E(0x34)) = m32(p3 + 8);
                mf(E(0x38)) = (float)((double)mf(E(0x38)) - (double)mf(E(0x50)) * mf(0x002520E4));
                clip();
            }
        }
    }
    m32(E(0x20)) = m32(E(0x3C));
    m32(E(0x30)) = 0x6007C;
    m8(E(0x28)) = 5;
    m32(E(0x2C)) = esi;
    m32(E(0x1C)) = m32(E(0x38));
    m32(E(0x18)) = m32(E(0x34));
    m32(E(0x24)) = esi;
    m32(E(0x14)) = esi;
    m32(E(0x10)) = esi;
    m32(E(0x8)) = 0;
    m8(E(0xC)) = 0;
    m8(E(0x4)) = 0;
    gcall(0x00032AA0, 4, {E(0x30)}, Regs(R).set(EAX, m32(mem + 4)).set(ECX, E(0x30)).set(ESI, esi));
    mf(mem) = (float)((double)mf(0x002F689C) + mf(0x002520B0));
    return minus;
}

} // namespace

extern "C" {
void sub_0001D010(void) { avpe_verify_enter(0x0001D010); double d = TBB_ProcessTask(reg(ECX)); ret_st0(d, 0); avpe_verify_exit(0x0001D010); }
} // extern "C"


#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0001CFF0  GTaskBackupBase::GetNeed(int, int, GTask **) (ecx; ret 12):
 * none (0) once the task holds more than one member or more than one is
 * asked for; otherwise GTask::GetNeed (a tail jump). */
void sub_0001CFF0(void)
{
    avpe_verify_enter(0x0001CFF0);
    const uint32_t self = reg(ECX), n = arg(0);
    if ((int32_t)m32(self + 0x70) > 1 || (int32_t)n > 1) {
        ret(0, 12);
    } else {
        g_eax = n;
        hand::Tail(0x0001A720);
    }
    avpe_verify_exit(0x0001CFF0);
}
} // extern "C"

extern "C" {
/* 0x0001CF90  GTaskBackupBase::HaveResources (ecx): +0x70 counts the
 * player's (+0x50) units of the task's class (its +0x48 order's +4 class
 * entry) plus those of the class at +0x74 (GPlayerManager::UnitCount);
 * with fewer than 2 (or no order) false, else GTask::HaveResources (a
 * tail jump). */
void sub_0001CF90(void)
{
    avpe_verify_enter(0x0001CF90);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    bool tail = false;
    {
        GuestPush s{g_edi};
        const uint32_t c = m32(self + 0x50);
        eax = m32(c + 0x48);
        if (eax) {
            const uint32_t keep = g_ebp;
            GuestPush s2{g_ebx, g_ebp, g_esi};
            const uint32_t e = m32(m32(eax + 4) + 0x24);
            const uint32_t n = gcall(0x0005EED0, 0, {}, regs().set(EAX, e).set(EBX, e ? m32(e) : 0).set(ESI, m32(c + 0x4C)));
            eax = n;
            m32(self + 0x70) = n;
            if (const uint32_t b = m32(self + 0x74)) {
                const uint32_t p = m32(self + 0x50);
                eax = gcall(0x0005EED0, 0, {}, regs().set(EAX, p).set(EBX, b).set(ESI, m32(p + 0x4C)).set(EBP, n)) + n;
                m32(self + 0x70) = eax;
            }
            g_ebp = keep;
            tail = (int32_t)m32(self + 0x70) >= 2;
        }
    }
    if (tail) {
        g_eax = eax;
        g_ecx = self;
        hand::Tail(0x0001AD30);
    } else {
        ret(eax & ~0xFFu, 0);
    }
    avpe_verify_exit(0x0001CF90);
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

/* 0x0001CF10  GTaskBackupBase::Create (generated: tools/classgen.py) */
void sub_0001CF10(void)
{
    avpe_verify_enter(0x0001CF10);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, classgen::CallConstructor{0x00013E40, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0001CF10, r);
    ret(r, 12);
    avpe_verify_exit(0x0001CF10);
}

/* 0x0001CF60  GTaskBackupBase::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0001CF60(void)
{
    avpe_verify_enter(0x0001CF60);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306D10, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x0001CF60);
}

/* 0x0015D710  static initialiser: GTaskBackupBase class id = GObject::AddClassId("GTaskBackupBase", Create, 0x108080EF, ...) */
void sub_0015D710(void)
{
    avpe_verify_enter(0x0015D710);
    m32(0x00306D10) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250CE4, "GTaskBackupBase"), 0x0001CF10, 0x108080EF, 0x00288688});
    ret_void(0);
    avpe_verify_exit(0x0015D710);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
