/* AVPE-INDEX BEGIN
 * AIMakeBase.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, nearest 3, sinit-nearest 3, filled-xbox 1, sinit-class 1
 * 12 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00019290  GAIMakeBase::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000192E0  GAIMakeBase::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00019310  sub_00019310                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00019360  sub_00019360                                             [lifted]  [in: esi; pops 0]
 *   0x00019570  GAIMakeBase::~GAIMakeBase()                              [verified] [in: ecx; pops 4]
 *   0x00019580  sub_00019580                                             [lifted]  [in: esi; pops 0]
 *   0x00019620  GAIMakeBase::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x00019690  sub_00019690                                             [lifted]  [in: ebx,ecx,edi,esi; pops 0]
 *   0x0015D5A0  sub_0015D5A0                                             [verified] [pops 0]
 *   0x0015D5C0  sub_0015D5C0                                             [verified] [pops 0]
 *   0x0015D5D0  sub_0015D5D0                                             [verified] [pops 0]
 *   0x0015D5E0  sub_0015D5E0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00019690  (esi: a site {centre +0x40, half-size +0x64, heading +0x54},
 * edi: a position out, ebx: a facing out) a random point in the site's
 * square, on the ground and clipped to the world, and a facing: the
 * heading - pi/2 plus up to pi, wrapped to [0, 2 pi), or any angle when the
 * site has no heading. */
void sub_00019690(void)
{
    avpe_verify_enter(0x00019690);
    const uint32_t site = reg(ESI), out = reg(EDI), face = reg(EBX);
    {
        GuestFrame f(8);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 8 - x; };
        const double k = mf(0x00251F64);
        mf(E(0x4)) = (float)((double)mf(site + 0x64) + mf(site + 0x64));
        int32_t n = (int32_t)gcall(0x001475B7, 0, {});
        m32(E(0x8)) = (uint32_t)n;
        mf(out) = (float)((double)mf(site + 0x40) - mf(site + 0x64) + (double)n * k * mf(E(0x4)));
        mf(E(0x8)) = (float)((double)mf(site + 0x64) + mf(site + 0x64));
        n = (int32_t)gcall(0x001475B7, 0, {});
        m32(E(0x4)) = (uint32_t)n;
        mf(out + 4) = (float)((double)mf(site + 0x44) - mf(site + 0x64) + (double)n * k * mf(E(0x8)));
        const uint32_t world = m32(0x002F6880);
        gcall_at(0x0001970F, 0x000DB250, 16, {world, m32(out), m32(out + 4), m32(out + 8)},
              regs().set(EAX, m32(out + 8)).set(ECX, world).set(EDX, m32(out + 4)));
        mf(out + 8) = (float)fpop();
        gcall_at(0x00019725, 0x000DBE80, 4, {0x40000000}, regs().set(EAX, m32(0x002F6AE4)).set(ECX, 0).set(EDX, out));
        const double h = mf(site + 0x54);
        g_eax = hand::Sw(g_eax, h, mf(0x00251EF8));
        if (!(h == mf(0x00251EF8))) {
            m32(E(0x8)) = m32(0x00207064);
            n = (int32_t)gcall(0x001475B7, 0, {}, regs().set(EDX, m32(0x00207064)));
            m32(E(0x4)) = (uint32_t)n;
            mf(E(0x4)) = (float)((double)n * k * mf(E(0x8)));
            fpush(h - mf(0x00207068) + mf(E(0x4)));
            fpush(mf(0x002070CC));
            gcall_at(0x00019772, 0x00151FB2, 0, {});
            double a = fpop();
            g_eax = hand::Sw(g_eax, a, mf(0x00251EF8), 1);
            if (a < mf(0x00251EF8))
                a += mf(0x002070CC);
            mf(face) = (float)a;
        } else {
            g_eax = m32(0x00207060);
            m32(E(0x8)) = g_eax;
            n = (int32_t)gcall(0x001475B7, 0, {});
            m32(E(0x4)) = (uint32_t)n;
            mf(face) = (float)((double)n * k * mf(E(0x8)));
        }
    }
    ret_void(0);
    avpe_verify_exit(0x00019690);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00019580  (esi) destructor body: outside the editor removes this from
 * its owner's list (+0x68, a ZArray) and forgets the owner. */
void sub_00019580(void)
{
    avpe_verify_enter(0x00019580);
    const uint32_t self = reg(ESI);
    uint32_t eax = m32(0x0026B410);
    m32(self) = 0x0024FD94;
    if (!eax) {
        const uint32_t l = m32(self + 0x68);
        g_ecx = l;
        if (l) {
            g_edx = m32(l + 4);
            eax = 0;
            if ((int32_t)g_edx > 0) {
                GuestPush s{g_ebx, g_edi};
                const uint32_t last = g_edx - 1;
                bool found = false;
                for (;;) {
                    const uint32_t p = ((int32_t)eax <= (int32_t)last && (int32_t)eax >= 0) ? m32(l) + 4 * eax : l + 0xC;
                    g_edx = p;
                    if (m32(p) == self) { found = true; break; }
                    g_edx = m32(self + 0x68);
                    const uint32_t n = m32(g_edx + 4);
                    eax++;
                    if (!((int32_t)eax < (int32_t)n)) break;
                }
                if (found) {
                    g_edx = m32(l + 4) - 1;
                    if ((int32_t)eax <= (int32_t)g_edx && (int32_t)eax >= 0) {
                        m32(l + 4) = g_edx;
                        while ((int32_t)eax < (int32_t)m32(l + 4)) {
                            g_edx = m32(l);
                            m32(g_edx + 4 * eax) = m32(g_edx + 4 * eax + 4);
                            eax++;
                        }
                        g_edx = m32(l + 4);
                    }
                }
            }
            m32(self + 0x68) = 0;
        }
    }
    m32(self) = 0x00250D54;
    ret(eax, 0);
    avpe_verify_exit(0x00019580);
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

/* 0x00019290  GAIMakeBase::Create (generated: tools/classgen.py) */
void sub_00019290(void)
{
    avpe_verify_enter(0x00019290);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x6C, classgen::CallConstructor{0x00019480, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00019290, r);
    ret(r, 12);
    avpe_verify_exit(0x00019290);
}

/* 0x000192E0  GAIMakeBase::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000192E0(void)
{
    avpe_verify_enter(0x000192E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306CB8, 0x00306CB4, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000192E0);
}

/* 0x00019310  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00019310(void)
{
    avpe_verify_enter(0x00019310);
    uint32_t self = reg(ECX);
    double f19310 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f19310 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v1932B = m32(self + 0x28);
    if (v1932B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x24FD44;   /* BaseListKiller vtable */
    m32(0x2F6B10) = self;
    m32(self + 0x2C) = m32(0x20706C);
    ret(self, 0);
    avpe_verify_exit(0x00019310);
}

/* 0x00019360  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00019360(void)
{
    avpe_verify_enter(0x00019360);
    uint32_t in_esi = reg(ESI);
    uint32_t result = 0;
    uint32_t v19377 = 0;
    uint32_t v1937A = 0;
    uint32_t v19380 = 0;
    uint32_t v193A1 = 0;
    uint32_t v193A4 = 0;
    uint32_t v193AA = 0;
    uint32_t v193CB = 0;
    uint32_t v193CE = 0;
    uint32_t v193D4 = 0;
    m32(in_esi) = 0x24FD44;
    uint32_t v19366 = m32(0x306CBC);
    m32(0x2F6B10) = 0;
    if (v19366) {
        v19377 = m32(v19366 - 0x4);
        v1937A = m32(v19377 + 0x8);
        m32(v19377 + 0x8) = 0;
        v19380 = m32(v1937A);
        if (v19380 > v19377) {
            m32(v1937A) = v19377;
        }
    }
    uint32_t v19386 = m32(0x306CCC);
    m32(0x306CBC) = 0;
    m32(0x306CC4) = 0;
    m32(0x306CC0) = 0;
    if (v19386) {
        v193A1 = m32(v19386 - 0x4);
        v193A4 = m32(v193A1 + 0x8);
        m32(v193A1 + 0x8) = 0;
        v193AA = m32(v193A4);
        if (v193AA > v193A1) {
            m32(v193A4) = v193A1;
        }
    }
    uint32_t v193B0 = m32(0x306CDC);
    m32(0x306CCC) = 0;
    m32(0x306CD4) = 0;
    m32(0x306CD0) = 0;
    if (v193B0) {
        v193CB = m32(v193B0 - 0x4);
        v193CE = m32(v193CB + 0x8);
        m32(v193CB + 0x8) = 0;
        v193D4 = m32(v193CE);
        if (v193D4 > v193CB) {
            m32(v193CE) = v193CB;
        }
    }
    m32(0x306CDC) = 0;
    m32(0x306CE4) = 0;
    m32(0x306CE0) = 0;
    m32(in_esi) = 0x250D54;
    if (!v193B0) {
        result = 0;
    } else {
        result = v193CB;
    }
    ret(result, 0);
    avpe_verify_exit(0x00019360);
}

/* 0x00019570  GAIMakeBase::~GAIMakeBase(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00019570(void)
{
    avpe_verify_enter(0x00019570);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00019578, 0x00019580, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00019570);
}

/* 0x00019620  GAIMakeBase::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00019620[] = {
    {AVPE_STR(0x0024FFD4, "Range"), 4, 1, 0x64, AVPE_STR(0x0021637C, "float")},
};
void sub_00019620(void)
{
    avpe_verify_enter(0x00019620);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0001962D, 0x000D7CF0, 4, {pp});   /* SpecifyEditable__7GPosRotFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00019620);
    ret(n, 4);
    avpe_verify_exit(0x00019620);
}

/* 0x0015D5A0  static initialiser: GAIMakeBase class id = GObject::AddClassId("GAIMakeBase", Create, 0x82008000, ...) */
void sub_0015D5A0(void)
{
    avpe_verify_enter(0x0015D5A0);
    m32(0x00306CB8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024FFEC, "GAIMakeBase"), 0x00019290, 0x82008000, 0x002886B0});
    ret_void(0);
    avpe_verify_exit(0x0015D5A0);
}

/* 0x0015D5C0  static initialiser: atexit(0x00170250), a static object's destructor */
void sub_0015D5C0(void)
{
    avpe_verify_enter(0x0015D5C0);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170250}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0015D5C0);
}

/* 0x0015D5D0  static initialiser: atexit(0x00170280), a static object's destructor */
void sub_0015D5D0(void)
{
    avpe_verify_enter(0x0015D5D0);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170280}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0015D5D0);
}

/* 0x0015D5E0  static initialiser: atexit(0x001702B0), a static object's destructor */
void sub_0015D5E0(void)
{
    avpe_verify_enter(0x0015D5E0);
    ret(gcall(classgen::CRT_atexit, 0, {0x001702B0}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0015D5E0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
