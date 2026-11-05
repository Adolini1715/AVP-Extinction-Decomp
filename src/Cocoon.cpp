/* AVPE-INDEX BEGIN
 * Cocoon.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, filled-xbox 1, sinit-class 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0004B960  GCocoon::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x0004B9B0  GCocoon::IsDerivedFromClassId(unsigned int)              [verified] [pops 4]
 *   0x0004B9E0  sub_0004B9E0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0004BA50  GCocoon::ProcessMaterials()                              [lifted]  [in: ecx; pops 0]
 *   0x0004BB50  GCocoon::SpecifyEditable(EditableInfo * &)               [verified] [in: eax; pops 4]
 *   0x0004BDA0  GCocoon::Process()                                       [lifted]  [in: ecx,edi; pops 0]
 *   0x0004C3F0  GCocoon::DoTerminalEffects()                             [verified] [in: ecx; pops 0]
 *   0x00161450  sub_00161450                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

/* ======================================================================
 * GCocoon::Process 0x0004BDA0 (ecx: this; edi passed on to GUnit's).
 * Fields: +0xD60 the time of the last step, +0xD70 the anim speed it
 * ends at, +0xD74 notify the owner when it dies, +0xD78 the unit it
 * becomes (handle), +0xD7C the class of the effect it makes, +0xD80 the
 * phase (0..4), +0xD84 the health it gains per phase, +0x284 the class it
 * becomes (0 once made).
 * A dead cocoon stops gaining and (if +0xD74) tells its owner (slot 18).
 * Once its product exists and is not growing (state 0x19) it goes away.
 * Phase 0 -> 1 (2 s): starts at 0.0001 with the health to gain (the
 * class's MaxHealth, its upgrade bonus, +0x558, minus the current max)
 * and makes its effect; children fade (+0xBD4) and are told (slot 155);
 * at 1 they are destroyed. Phase 1 -> 2 (4 s): the anim speeds up and
 * health grows; at 2 the class is made in its place (its handle, place,
 * health, team, stats) and told to grow (0x5E). Phase 2 -> 4 (2 s): the
 * two crossfade (+0xBD4); at 4 the cocoon goes away. dt carries over. */
#include "avpe/GObject.h"
namespace {

uint32_t COC_Process(uint32_t self, uint32_t edi)
{
    GuestFrame f(0x48);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x48 - x; };
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebp};
    g_ebp = self;
    Regs R = regs().set(EBP, self).set(EDI, edi);
    mf(E(0x48)) = (float)((double)mf(0x002F689C) - mf(self + 0xD60));
    const uint16_t own16 = m16(self + 0x18);
    auto unitProcess = [&]() { return gcall(0x000392D0, 0, {}, Regs(R).set(ECX, self).set(EDI, edi)); };
    {
        const double hp = mf(self + 0xFC), zero = mf(0x00251EF8);
        if ((hp < zero || hp == zero) || m8(self + 0x26D)) {
            m32(self + 0xD84) = 0;
            if (m32(self + 0xD74) && m32(self + 0x284)) {
                const uint32_t pl = own16 < 0x20 ? m32(m32(0x002F6AE4) + 4 * own16 + 0x74) : 0;
                vcall(pl, 0x48 / 4, 4, {0}, Regs(R).set(EDX, m32(pl)));
            }
        }
    }
    {
        const uint32_t h = m32(self + 0xD78);
        m32(E(0x40)) = h;
        const uint32_t o = GObject_FromHandle(h);
        if (o && m32(o + 0x1C0) != 0x19) {
            vcall(self, 2, 0, {}, Regs(R).set(EDX, m32(self)));
            return unitProcess();
        }
    }
    if (m8(self + 0x26D))
        return unitProcess();
    const uint32_t ONE = 0x3F800000;
    {
        GuestPush s2{g_ebx, g_esi, edi};
        const double one = mf(0x00251F00), two = mf(0x00251F34), zero = mf(0x00251EF8);
        if (mf(self + 0xD80) < one) {
            if (mf(self + 0xD80) < zero || mf(self + 0xD80) == zero) {
                const uint32_t c = m32(0x002CC350), cls = m32(self + 0x284);
                R.set(EDI, cls);
                const uint32_t a = m32(c + 4) + 12 * (m32(c) & cls);
                const uint32_t r = gcall(0x000DE730, 0, {}, Regs(R).set(EAX, a).set(ECX, m32(c + 4)));
                const uint32_t info = m32(m32(r) + 4);
                R.set(ESI, info).set(EBX, 0x00248F98);
                m32(E(0x40)) = 0;
                gcall(0x000D7470, 8, {E(0x40), 4}, Regs(R).set(EAX, info).set(EDX, E(0x40)));
                m32(E(0x44)) = 0;
                if ((uint8_t)gcall(0x00032920, 0, {}, Regs(R).set(EDX, own16))) {
                    R.set(EBX, 0x0024A938);
                    gcall(0x000D7470, 8, {E(0x44), 4}, Regs(R).set(EAX, info));
                }
                m32(self + 0xD80) = 0x38D1B717;
                const double v = (((double)mf(E(0x44)) + mf(self + 0x558)) + mf(E(0x40))) - mf(self + 0x100);
                mf(self + 0xD84) = (float)v;
                mf(self + 0x100) = (float)(v + mf(self + 0x100));
                if (const uint32_t ec = m32(self + 0xD7C)) {
                    const uint32_t fx = gcall(0x0001E470, 8, {ec, self}, R);
                    R.set(ESI, fx).set(EDI, m32(fx));
                    const uint32_t p = vcall(self, 19, 0, {}, Regs(R).set(EDX, m32(self)));
                    vcall(fx, 22, 4, {p}, Regs(R).set(EAX, p));
                    const uint32_t rt = vcall(self, 20, 0, {}, Regs(R).set(EAX, m32(self)));
                    R.set(EDI, m32(fx));
                    vcall(fx, 23, 4, {rt}, Regs(R).set(EAX, rt));
                }
            }
            for (uint32_t ch = m32(self + 8); ch; ch = m32(ch + 0x10)) {
                R.set(ESI, ch);
                const uint32_t u = gcall(0x001474DA, 0, {ch, 0, 0x0027E09C, 0x002821F4, 0}, R);
                if (u) {
                    mf(u + 0xBD4) = (float)(one - mf(self + 0xD80));
                    vcall(u, 0x26C / 4, 0, {}, Regs(R).set(EDX, m32(u)));
                }
            }
            const double a = (double)mf(E(0x48)) * mf(0x00251F38);
            m32(self + 0xBD4) = m32(self + 0xD80);
            m32(self + 0xA8) = 0;
            if (!(a + mf(self + 0xD80) >= one)) {          /* below 1, or unordered */
                m32(E(0x48)) = 0;
                mf(self + 0xD80) = (float)(a + mf(self + 0xD80));
            } else {
                for (uint32_t ch = m32(self + 8); ch;) {
                    const uint32_t nx = m32(ch + 0x10);
                    R.set(ESI, ch).set(EDI, nx);
                    if (gcall(0x001474DA, 0, {ch, 0, 0x0027E09C, 0x002821F4, 0}, R))
                        vcall(ch, 2, 0, {}, Regs(R).set(EDX, m32(ch)));
                    ch = nx;
                }
                const double k = one - mf(self + 0xD80);
                m32(self + 0xD80) = ONE;
                mf(E(0x48)) = (float)((double)mf(E(0x48)) - (k + k));
            }
        }
        const double st = mf(self + 0xD80);
        if (!(st < one) && st < two) {
            m32(self + 0xBD4) = ONE;
            const double t = two - st;
            mf(self + 0xA8) = (float)((one - t) * mf(self + 0xD70));
            const double q = (double)mf(E(0x48)) * mf(0x00251FD8);
            mf(E(0x44)) = (float)q;
            if (!(q + mf(self + 0xD80) >= two)) {
                m32(E(0x48)) = 0;
                mf(self + 0xD80) = (float)((double)mf(E(0x44)) + mf(self + 0xD80));
                mf(self + 0xFC) = (float)((double)mf(E(0x44)) * mf(self + 0xD84) + mf(self + 0xFC));
            } else {
                m32(self + 0xD80) = 0x40000000;
                mf(E(0x48)) = (float)((double)mf(E(0x48)) - mf(0x00251F98) * t);
                const double hp = t * mf(self + 0xD84) + mf(self + 0xFC);
                mf(self + 0xFC) = (float)hp;
                if (hp > mf(self + 0x100))
                    m32(self + 0xFC) = m32(self + 0x100);
                if (m32(self + 0x284)) {
                    m8(self + 0x65) = 0;
                    gcall(0x000D8C40, 0, {}, Regs(R).set(ESI, self));
                    const uint32_t own = m32(self + 0x18);
                    R.set(ESI, own);
                    const uint8_t sel = (uint8_t)vcall(self, 29, 0, {}, Regs(R).set(EDX, m32(self)));
                    R.set(EBX, sel).set(EDI, 0);
                    if (sel) {
                        const uint32_t m = m32(0x002F6AEC);
                        vcall(m, 0xB0 / 4, 4, {own}, Regs(R).set(EAX, m32(m)));
                    }
                    const uint32_t idx = m16(self + 0x1A);
                    m32(0x00289E40 + 4 * idx) = 0;
                    m16(self + 0x1A) = 0;
                    gcall(0x0005ED80, 4, {1}, Regs(R).set(ECX, self).set(EDX, m32(self + 0xABC)));
                    const uint32_t pm = m32(0x002F6AF0);
                    m32(E(0x2C)) = 0;
                    m32(E(0x30)) = 0x15;
                    m8(E(0x28)) = 0xA;
                    m32(E(0x24)) = m32(self + 0x284);
                    m32(E(0x2C)) = m32(pm + 0x18);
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
                    gcall(0x000DE590, 8, {pmgr, 0}, Regs(R).set(EDI, E(0x30)).set(ECX, pmgr).set(EAX, m32(rt + 8)));
                    const uint32_t n = m32(0x00289E40 + 4 * m16(E(0x1A)));
                    R.set(ESI, n).set(EDI, E(0x30));
                    gcall(0x0006AB70, 8, {0x00306018, 1}, Regs(R).set(EAX, n));
                    R.set(EDI, 0);
                    if (sel) {
                        const uint32_t m = m32(0x002F6AEC);
                        vcall(m, 0xF0 / 4, 4, {m32(E(0x1C))}, Regs(R).set(EAX, m32(m)).set(EDX, m32(E(0x1C))));
                        const uint32_t g = m32(0x002F6990);
                        if (!g || !m8(g + 0x25D))
                            gcall(0x000B9DA0, 0, {}, Regs(R).set(ECX, m32(0x002F68E8)).set(EAX, g));
                    }
                    const uint32_t nh = m32(E(0x1C));
                    m32(self + 0xD78) = nh;
                    vcall(self, 0x11C / 4, 4, {nh}, Regs(R).set(EDX, m32(self)).set(EAX, nh));
                    m32(E(0x3C)) = 0x5E;
                    m8(E(0x34)) = 8;
                    m32(E(0x38)) = 0;
                    gcall(0x00032AA0, 4, {E(0x3C)}, Regs(R).set(EAX, n));
                    m32(n + 0xFC) = m32(self + 0x100);
                    m32(n + 0x100) = m32(self + 0x100);
                    m32(n + 0x474) = m32(self + 0x474);
                    m32(n + 0xBD4) = 0;
                    gcall(0x0003E410, 4, {m32(self + 0x558)}, Regs(R).set(ECX, m32(self + 0x100)));
                    vcall(n, 0x28 / 4, 0, {}, Regs(R).set(EDX, m32(n)));
                    m32(self + 0xB8) = 0;
                    m32(self + 0x284) = 0;
                }
            }
        }
    }
    {
        const double st = mf(self + 0xD80);
        if (!(st < mf(0x00251F34)) && st < mf(0x00251F98)) {
            const uint32_t h = m32(self + 0xD78);
            m32(E(0x40)) = h;
            uint32_t o = GObject_FromHandle(h);
            if (!o)
                o = self;
            if (!(st < mf(0x00251F2C))) {
                m32(o + 0xBD4) = ONE;
                mf(self + 0xBD4) = (float)((double)mf(0x00251F98) - mf(self + 0xD80));
            } else {
                mf(o + 0xBD4) = (float)((double)mf(self + 0xD80) - mf(0x00251F34));
                m32(self + 0xBD4) = ONE;
            }
            m32(self + 0xA8) = m32(self + 0xD70);
            mf(self + 0xD80) = (float)((double)mf(E(0x48)) * mf(0x00251F38) + mf(self + 0xD80));
        }
    }
    if (!(mf(self + 0xD80) >= mf(0x00251F98)))
        return unitProcess();
    {
        const uint32_t h = m32(self + 0xD78);
        m32(E(0x40)) = h;
        const uint32_t o = GObject_FromHandle(h);
        if (o)
            m32(o + 0xBD4) = ONE;
    }
    const uint32_t r = vcall(self, 2, 0, {}, Regs(R).set(EDX, m32(self)));
    return (r & ~0xFFu) | 1;
}

} // namespace

extern "C" {
void sub_0004BDA0(void) { avpe_verify_enter(0x0004BDA0); ret(COC_Process(reg(ECX), reg(EDI)), 0); avpe_verify_exit(0x0004BDA0); }
} // extern "C"


using namespace avpe;
extern "C" {
/* 0x0004BA50  GCocoon::ProcessMaterials (ecx): after GUnit's, the cocoon's own
 * material block (+0xD88) takes a copy of the unit's (+0x3E0, 0x5C bytes)
 * made translucent: flag 0x20000000 off, blend 0x20 / 0x20000020, the
 * shared cocoon texture (0x306624 / 0x306620, the shader handle 0x2F6AD4
 * looked up once through 0xDE730, 0x2F6AD0) and +0x98 points at it. */
void sub_0004BA50(void)
{
    avpe_verify_enter(0x0004BA50);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_ebx};
        eax = gcall_at(0x0004BA58, 0x00046640, 0, {}, regs().set(ECX, self).set(EBX, self));
        const uint32_t m = m32(self + 0xD88);
        eax = m;
        if (m) {
            g_edx = m32(0x002F6AD4);
            GuestPush s2{g_esi, g_edi};
            if (!g_edx) {
                const uint32_t t = m32(0x002CC350);
                const uint32_t mask = m32(0x0030662C);
                const uint32_t a = m32(t + 4) + 12 * (m32(t) & mask);
                const uint32_t r = gcall_at(0x0004BA90, 0x000DE730, 0, {}, regs().set(EAX, a).set(ECX, m32(t + 4)).set(EBX, self).set(EDI, mask));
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
    avpe_verify_exit(0x0004BA50);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0004B9E0  (eax) constructor: the unit part (0x32280), the vtable;
 * outside the editor a cocoon holding a victim (+0xABC with +0x10C) gets
 * a 0x114-byte record from the pool (+0xD88). Returns this. */
void sub_0004B9E0(void)
{
    avpe_verify_enter(0x0004B9E0);
    const uint32_t self = reg(EAX);
    {
        GuestPush s{g_edi};
        gcall_at(0x0004B9E8, 0x00032280, 0, {}, regs().set(EDI, self));
        const uint32_t ed = m32(0x0026B410);
        m32(self) = 0x00247ACC;
        if (!ed) {
            const uint32_t v = m32(self + 0xABC);
            m32(self + 0xD88) = 0;
            if (v) {
                g_ecx = m32(v + 0x10C);
                if (g_ecx) {
                    uint32_t r = gcall_at(0x0004BA26, 0x000DC4D0, 12, {0x002CC2E4, 0x114, 0x10}, regs().set(EDI, self));
                    if (!r) {
                        gcall_at(0x0004BA34, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")}, regs().set(EDI, self));
                        r = 0;
                    }
                    m32(self + 0xD88) = r;
                }
            }
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x0004B9E0);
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

/* 0x0004B960  GCocoon::Create (generated: tools/classgen.py) */
void sub_0004B960(void)
{
    avpe_verify_enter(0x0004B960);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD90, classgen::CallConstructor{0x0004B9E0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0004B960, r);
    ret(r, 12);
    avpe_verify_exit(0x0004B960);
}

/* 0x0004B9B0  GCocoon::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0004B9B0(void)
{
    avpe_verify_enter(0x0004B9B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306630, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0004B9B0);
}

/* 0x0004BB50  GCocoon::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0004BB50[] = {
    {AVPE_STR(0x002486CC, "QueenTrack"), 4, 1, 0xD74, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002486C4, "Phase"), 4, 1, 0xD80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002486B8, "LERPTarget"), 4, 1, 0xD70, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002486A8, "SpawnedObject"), 4, 0, 0xD78, AVPE_STR(0x0024B828, "HGOBJECT")},
    {AVPE_STR(0x002486C4, "Phase"), 4, 0, 0xD80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00248698, "TotalHealthAdd"), 4, 0, 0xD84, AVPE_STR(0x0021637C, "float")},
};
void sub_0004BB50(void)
{
    avpe_verify_enter(0x0004BB50);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0004BB5E, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0004BB50);
    ret(n, 4);
    avpe_verify_exit(0x0004BB50);
}

/* 0x0004C3F0  GCocoon::DoTerminalEffects() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0004C3F0(void)
{
    avpe_verify_enter(0x0004C3F0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v4C3F0 = m32(self + 0x284);
    if (v4C3F0) {
        m32(self + 0x284) = 0;
    } else {
        result = 0;
    }
    if (v4C3F0) {
        result = v4C3F0;
    }
    ret(result, 0);
    avpe_verify_exit(0x0004C3F0);
}

/* 0x00161450  static initialiser: GCocoon class id = GObject::AddClassId("GCocoon", Create, 0x88008000, ...) */
void sub_00161450(void)
{
    avpe_verify_enter(0x00161450);
    m32(0x00306630) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251998, "GCocoon"), 0x0004B960, 0x88008000, 0x002887B8});
    ret_void(0);
    avpe_verify_exit(0x00161450);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
