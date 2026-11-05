/* AVPE-INDEX BEGIN
 * RoyalEggCocoon.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, filled-xbox 1, sinit-class 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0004C6D0  GRoyalEggCocoon::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0004C720  GRoyalEggCocoon::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0004C740  sub_0004C740                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0004C7C0  GRoyalEggCocoon::~GRoyalEggCocoon()                      [lifted]  [in: ecx; pops 4]
 *   0x0004C800  GRoyalEggCocoon::ProcessMaterials()                      [lifted]  [in: ecx; pops 0]
 *   0x0004C900  GRoyalEggCocoon::Process()                               [lifted]  [in: ecx,edi; pops 0]
 *   0x0004CD20  GRoyalEggCocoon::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x001614F0  sub_001614F0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

/* ======================================================================
 * GRoyalEggCocoon::Process 0x0004C900 (ecx: this; edi passed on). As
 * GCocoon's with three phases and no effect: +0xD60 the time of the last
 * step, +0xD70 the phase (0..3), +0xD74 the health it gains per phase,
 * +0x284 the class it becomes. Phase 0 -> 1 (2 s): the health to gain is
 * the class's MaxHealth minus the current max; children are destroyed at
 * 1. Phase 1 -> 2 (4 s): health grows (uncapped); at 2 the class is made
 * in its place. Phase 2 -> 3 (2 s): it fades (+0xBD4); at 3 it goes away.
 * GUnit::Process gets edi as the code leaves it (the class, 0 after the
 * children, the new unit after the morph). A dead cocoon stops gaining.
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

uint32_t REC_Process(uint32_t self, uint32_t edi)
{
    GuestFrame f(0x38);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x38 - x; };
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, edi};
    Regs R = regs().set(ESI, self).set(EBX, 0).set(EDI, edi);
    mf(E(0x38)) = (float)((double)mf(0x002F689C) - mf(self + 0xD60));
    const double zero = mf(0x00251EF8), one = mf(0x00251F00), two = mf(0x00251F34), three = mf(0x00251F2C);
    {
        const double hp = mf(self + 0xFC);
        if ((hp < zero || hp == zero) || m8(self + 0x26D))
            m32(self + 0xD74) = 0;
    }
    if (mf(self + 0xD70) < zero || mf(self + 0xD70) == zero) {
        const uint32_t c = m32(0x002CC350), cls = m32(self + 0x284);
        R.set(EDI, cls);
        const uint32_t a = m32(c + 4) + 12 * (m32(c) & cls);
        const uint32_t r = gcall(0x000DE730, 0, {}, Regs(R).set(EAX, a).set(ECX, m32(c + 4)));
        const uint32_t info = m32(m32(r) + 4);
        gcall(0x000D7470, 8, {E(0x34), 4}, Regs(R).set(EAX, info).set(EBX, 0x00248F98).set(EDX, E(0x34)));
        const double v = (double)mf(E(0x34)) - mf(self + 0x100);
        mf(self + 0xD74) = (float)v;
        mf(self + 0x100) = (float)(v + mf(self + 0x100));
    }
    if (mf(self + 0xD70) < one) {
        const double a = (double)mf(E(0x38)) * mf(0x00251F38);
        m32(self + 0xBD4) = m32(self + 0xD70);
        m32(self + 0xA8) = 0;
        if (!(a + mf(self + 0xD70) >= one)) {
            m32(E(0x38)) = 0;
            mf(self + 0xD70) = (float)(a + mf(self + 0xD70));
        } else {
            for (uint32_t ch = m32(self + 8); ch;) {
                const uint32_t nx = m32(ch + 0x10);
                R.set(EDI, ch).set(EBP, nx);
                g_ebp = nx;
                if (gcall(0x001474DA, 0, {ch, 0, 0x0027E09C, 0x002821F4, 0}, R))
                    vcall(ch, 2, 0, {}, Regs(R).set(EDX, m32(ch)));
                ch = nx;
            }
            R.set(EDI, 0);
            const double k = one - mf(self + 0xD70);
            m32(self + 0xD70) = 0x3F800000;
            mf(E(0x38)) = (float)((double)mf(E(0x38)) - (k + k));
        }
    }
    {
        const double st = mf(self + 0xD70);
        if (!(st < one) && st < two) {
            m32(self + 0xBD4) = 0x3F800000;
            const double t = two - st;
            mf(self + 0xA8) = (float)(one - t);
            const double q = (double)mf(E(0x38)) * mf(0x00251FD8);
            mf(E(0x34)) = (float)q;
            if (!(q + mf(self + 0xD70) >= two)) {
                m32(E(0x38)) = 0;
                mf(self + 0xD70) = (float)((double)mf(E(0x34)) + mf(self + 0xD70));
                mf(self + 0xFC) = (float)((double)mf(E(0x34)) * mf(self + 0xD74) + mf(self + 0xFC));
            } else {
                const uint32_t cls = m32(self + 0x284);
                m32(self + 0xD70) = 0x40000000;
                mf(E(0x38)) = (float)((double)mf(E(0x38)) - mf(0x00251F98) * t);
                mf(self + 0xFC) = (float)(t * mf(self + 0xD74) + mf(self + 0xFC));
                if (cls) {
                    m8(self + 0x65) = 0;
                    gcall(0x000D8C40, 0, {}, R);
                    const uint32_t own = m32(self + 0x18);
                    R.set(EDI, own);
                    const uint8_t sel = (uint8_t)vcall(self, 29, 0, {}, Regs(R).set(EAX, m32(self)));
                    R.set(EBP, sel);
                    g_ebp = sel;
                    if (sel) {
                        const uint32_t m = m32(0x002F6AEC);
                        vcall(m, 0xB0 / 4, 4, {own}, Regs(R).set(EDX, m32(m)));
                    }
                    const uint32_t idx = m16(self + 0x1A);
                    m32(0x00289E40 + 4 * idx) = 0;
                    m16(self + 0x1A) = 0;
                    gcall(0x0005ED80, 4, {1}, Regs(R).set(ECX, self).set(EDX, m32(self + 0xABC)).set(EAX, idx));
                    const uint32_t pm = m32(0x002F6AF0);
                    m32(E(0x2C)) = 0;
                    m32(E(0x30)) = 0x15;
                    m8(E(0x28)) = 0xA;
                    m32(E(0x2C)) = m32(pm + 0x18);
                    m32(E(0x24)) = m32(self + 0x284);
                    m32(E(0x1C)) = own;
                    const uint32_t p = vcall(self, 19, 0, {}, Regs(R).set(EDX, m32(self)));
                    m32(E(0x18)) = m32(p);
                    m32(E(0x14)) = m32(p + 4);
                    m32(E(0x10)) = m32(p + 8);
                    const uint32_t rt = vcall(self, 20, 0, {}, Regs(R).set(EDX, m32(self)));
                    m32(E(0xC)) = m32(rt);
                    m32(E(0x8)) = m32(rt + 4);
                    m32(E(0x4)) = m32(rt + 8);
                    const uint32_t pmgr = m32(0x002F6858);
                    R.set(EDI, E(0x30));
                    gcall(0x000DE590, 8, {pmgr, 0}, Regs(R).set(ECX, pmgr).set(EAX, m32(rt + 8)));
                    const uint32_t n0 = m32(0x00289E40 + 4 * m16(E(0x1A)));
                    gcall(0x0006AB70, 8, {0x00306018, 1}, Regs(R).set(EAX, n0));
                    if (sel) {
                        const uint32_t m = m32(0x002F6AEC);
                        vcall(m, 0xF0 / 4, 4, {m32(E(0x1C))}, Regs(R).set(EAX, m32(m)).set(EDX, m32(E(0x1C))));
                        const uint32_t g = m32(0x002F6990);
                        if (!g || !m8(g + 0x25D))
                            gcall(0x000B9DA0, 0, {}, Regs(R).set(ECX, m32(0x002F68E8)).set(EAX, g));
                    }
                    const uint32_t n = m32(0x00289E40 + 4 * m16(E(0x1A)));
                    R.set(EDI, n);
                    vcall(self, 0x11C / 4, 4, {m32(E(0x1C))}, Regs(R).set(EDX, m32(self)).set(EAX, m32(E(0x1C))));
                    m32(n + 0xFC) = m32(self + 0x100);
                    m32(n + 0x100) = m32(self + 0x100);
                    m32(n + 0x474) = m32(self + 0x474);
                    vcall(n, 0x28 / 4, 0, {}, Regs(R).set(EDX, m32(n)).set(EAX, m32(self + 0x474)));
                    m32(self + 0xB8) = 0;
                    m32(self + 0x284) = 0;
                }
            }
        }
    }
    {
        const double st = mf(self + 0xD70);
        if (!(st < two) && st < three) {
            m32(self + 0xA8) = 0x3F800000;
            mf(self + 0xBD4) = (float)(three - mf(self + 0xD70));
            mf(self + 0xD70) = (float)((double)mf(E(0x38)) * mf(0x00251F38) + mf(self + 0xD70));
        }
    }
    if (!(mf(self + 0xD70) >= three))
        return gcall(0x000392D0, 0, {}, Regs(R).set(ECX, self));
    const uint32_t r = vcall(self, 2, 0, {}, Regs(R).set(EAX, m32(self)));
    return (r & ~0xFFu) | 1;
}

} // namespace

extern "C" {
void sub_0004C900(void) { avpe_verify_enter(0x0004C900); ret(REC_Process(reg(ECX), reg(EDI)), 0); avpe_verify_exit(0x0004C900); }
} // extern "C"


using namespace avpe;
extern "C" {
/* 0x0004C800  GRoyalEggCocoon::ProcessMaterials (ecx): after GUnit's, the cocoon's own
 * material block (+0xD7C) takes a copy of the unit's (+0x3E0, 0x5C bytes)
 * made translucent: flag 0x20000000 off, blend 0x20 / 0x20000020, the
 * shared cocoon texture (0x306624 / 0x306620, the shader handle 0x2F6AD4
 * looked up once through 0xDE730, 0x2F6AD0) and +0x98 points at it. */
void sub_0004C800(void)
{
    avpe_verify_enter(0x0004C800);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_ebx};
        eax = gcall_at(0x0004C808, 0x00046640, 0, {}, regs().set(ECX, self).set(EBX, self));
        const uint32_t m = m32(self + 0xD7C);
        eax = m;
        if (m) {
            g_edx = m32(0x002F6AD4);
            GuestPush s2{g_esi, g_edi};
            if (!g_edx) {
                const uint32_t t = m32(0x002CC350);
                const uint32_t mask = m32(0x0030662C);
                const uint32_t a = m32(t + 4) + 12 * (m32(t) & mask);
                const uint32_t r = gcall_at(0x0004C840, 0x000DE730, 0, {}, regs().set(EAX, a).set(ECX, m32(t + 4)).set(EBX, self).set(EDI, mask));
                g_edx = m32(r);
                m32(0x002F6AD4) = g_edx;
            }
            const uint32_t sh = g_edx;
            for (uint32_t i = 0; i < 0x5C; i += 4)
                m32(m + i) = m32(self + 0x3E0 + i);
            m32(m + 8) &= 0xDFFFFFFFu;
            m32(m + 0x64) = 0x20;
            m32(m + 0xC0) = 0x20000020;
            m32(m + 0x5C) = m32(0x00306624);
            m32(m + 0xB8) = m32(0x00306620);
            m32(m + 0x60) = 0;
            m32(m + 0xBC) = 0;
            m32(m + 0x9C) = sh;
            g_edx = m32(0x002F6AD0);
            m32(m + 0xF8) = g_edx;
            g_ecx = m;
            m32(self + 0x98) = m;
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x0004C800);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0004C740  (eax) constructor: the unit part (0x32280), the vtable,
 * the hatch timer (+0xD78, 0x26E10); outside the editor its range from the
 * timer data (+4 -> +0x284) and, holding a victim, a 0x114-byte record
 * (+0xD7C). Returns this. */
void sub_0004C740(void)
{
    avpe_verify_enter(0x0004C740);
    const uint32_t self = reg(EAX);
    {
        GuestPush s{g_esi, g_edi};
        gcall_at(0x0004C749, 0x00032280, 0, {}, regs().set(EDI, self));
        const uint32_t tm = self + 0xD78;
        m32(self) = 0x0024734C;
        gcall_at(0x0004C75C, 0x00026E10, 0, {}, regs().set(ECX, tm).set(EDI, self).set(ESI, tm));
        if (!m32(0x0026B410)) {
            g_ecx = m32(m32(tm) + 4);
            const uint32_t v = m32(self + 0xABC);
            m32(self + 0x284) = g_ecx;
            m32(self + 0xD7C) = 0;
            if (v) {
                g_ecx = m32(v + 0x10C);
                if (g_ecx) {
                    uint32_t r = gcall_at(0x0004C79F, 0x000DC4D0, 12, {0x002CC2E4, 0x114, 0x10}, regs().set(ESI, tm).set(EDI, self));
                    if (!r) {
                        gcall_at(0x0004C7AD, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")}, regs().set(ESI, tm).set(EDI, self));
                        r = 0;
                    }
                    m32(self + 0xD7C) = r;
                }
            }
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x0004C740);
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

/* 0x0004C6D0  GRoyalEggCocoon::Create (generated: tools/classgen.py) */
void sub_0004C6D0(void)
{
    avpe_verify_enter(0x0004C6D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD80, classgen::CallConstructor{0x0004C740, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0004C6D0, r);
    ret(r, 12);
    avpe_verify_exit(0x0004C6D0);
}

/* 0x0004C720  GRoyalEggCocoon::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0004C720(void)
{
    avpe_verify_enter(0x0004C720);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306644}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0004C720);
}

/* 0x0004C7C0  GRoyalEggCocoon::~GRoyalEggCocoon() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0004C7C0(void)
{
    avpe_verify_enter(0x0004C7C0);
    uint32_t self = reg(ECX);
    uint32_t v4C7D4 = 0;
    uint32_t v4C7DE = 0;
    uint32_t v4C7E1 = 0;
    uint32_t v4C7E7 = 0;
    m32(self) = 0x24734C;   /* GRoyalEggCocoon vtable */
    if (!g_ClassTableBuild()) {
        v4C7D4 = m32(self + 0xD7C);
        if (v4C7D4) {
            v4C7DE = m32(v4C7D4 - 0x4);
            v4C7E1 = m32(v4C7DE + 0x8);
            m32(v4C7DE + 0x8) = 0;
            v4C7E7 = m32(v4C7E1);
            if (v4C7E7 > v4C7DE) {
                m32(v4C7E1) = v4C7DE;
            }
        }
        m32(self + 0xD7C) = 0;
    }
    { GuestFrame pushed(4); gcall_at(0x0004C7FA, 0x00032830, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::~GUnit() */
    ret(self, 4);
    avpe_verify_exit(0x0004C7C0);
}

/* 0x0004CD20  GRoyalEggCocoon::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0004CD20[] = {
    {AVPE_STR(0x002486C4, "Phase"), 4, 1, 0xD70, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00248658, "MutateEgg"), 4, 1, 0xD78, AVPE_STR(0x00216368, "CTbdHandle")},
};
void sub_0004CD20(void)
{
    avpe_verify_enter(0x0004CD20);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0004CD2E, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0004CD20);
    ret(n, 4);
    avpe_verify_exit(0x0004CD20);
}

/* 0x001614F0  static initialiser: GRoyalEggCocoon class id = GObject::AddClassId("GRoyalEggCocoon", Create, 0x88008000, ...) */
void sub_001614F0(void)
{
    avpe_verify_enter(0x001614F0);
    m32(0x00306644) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251978, "GRoyalEggCocoon"), 0x0004C6D0, 0x88008000, 0x002887A4});
    ret_void(0);
    avpe_verify_exit(0x001614F0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
