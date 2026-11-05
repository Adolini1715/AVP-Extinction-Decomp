/* AVPE-INDEX BEGIN
 * Door.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, filled-xbox 3, sinit-class 1
 * 11 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00097F50  GDoor::Create(GObject *, HGOBJECT, ClassTypeEntry *, Edi [verified] [in: ecx,edx; pops 12]
 *   0x00097FA0  GDoor::IsDerivedFromClassId(unsigned int)                [verified] [pops 4]
 *   0x00097FC0  sub_00097FC0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000980D0  sub_000980D0                                             [verified] [in: ecx; pops 4]
 *   0x000980E0  sub_000980E0                                             [lifted]  [in: ecx; pops 0]
 *   0x00098190  GDoor::SpecifyEditable(EditableInfo * &)                 [verified] [in: eax; pops 4]
 *   0x000984A0  GDoor::Process()                                         [lifted]  [in: ecx,edi; pops 0]
 *   0x00098630  GDoor::AnimTriggered(int)                                [lifted]  [in: ecx; pops 4]
 *   0x00098680  GDoor::OpenDoor(int)                                     [lifted]  [in: eax,ecx; pops 0]
 *   0x000986E0  GDoor::Lock(int, int)                                    [lifted]  [in: ebx,edi; pops 4]
 *   0x001670F0  sub_001670F0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* 0x00098630  GDoor::AnimTriggered(int) (ecx; ret 4): a door with a
 * negative +0x1C4 at trigger 0x1D asks slot 38; when it agrees the door
 * stops blocking (+0x65), +0xD80 is set and +0xD84 = now + 0xD8C. Other
 * triggers go to GUnit's. */
void sub_00098630(void)
{
    avpe_verify_enter(0x00098630);
    const uint32_t self = reg(ECX), t = arg(0);
    uint32_t r;
    {
        GuestPush s{g_esi};
        if ((int32_t)m32(self + 0x1C4) < 0 && t == 0x1D) {
            r = vcall(self, 38, 0, {}, regs().set(EAX, m32(self)));
            if ((uint8_t)r) {
                m8(self + 0x65) = 0;
                m8(self + 0xD80) = 1;
                mf(self + 0xD84) = (float)((double)mf(0x002F689C) + mf(self + 0xD8C));
            }
        } else {
            r = gcall_at(0x0009867B, 0x0003A9C0, 4, {t}, regs().set(EAX, t).set(ECX, self));
        }
    }
    ret(r, 4);
    avpe_verify_exit(0x00098630);
}
} // extern "C"

extern "C" {
/* 0x000986E0  GDoor::Lock(int, int) (edi: the door, ebx: lock, arg: the
 * key; ret 4): stores both (+0xD90 / +0xD94), takes the door's blocker
 * (+0x70) out of its list, lets its owner (+0x8C) release it (slot 2),
 * re-fills it (0xDAAF0) with the locked shape (+0xDB4) when locked without
 * a key or the open one (+0xF0), refreshes it (0xDAA20) when flagged, and
 * puts it back at the head of the list at 0x304DF0. */
void sub_000986E0(void)
{
    avpe_verify_enter(0x000986E0);
    const uint32_t door = reg(EDI), lock = reg(EBX), key = arg(0);
    const uint32_t keep = g_ebp;
    uint32_t eax;
    {
        GuestPush s{g_ebp};
        g_ebp = key;
        GuestPush s2{g_esi};
        const uint32_t b = door + 0x70;
        m32(door + 0xD90) = lock;
        m32(door + 0xD94) = key;
        eax = m32(b);
        bool linked = true;
        if (eax) {
            g_ecx = m32(b + 4);
            m32(eax + 4) = g_ecx;
        } else {
            eax = m32(b + 4);
            linked = eax != 0;
        }
        if (linked) {
            eax = m32(b + 4);
            if (eax) {
                g_edx = m32(b);
                m32(eax) = g_edx;
            }
            eax = m32(b + 0x44) & ~1u;
            m32(b + 4) = 0;
            m32(b) = 0;
            m32(b + 0x44) = eax;
        }
        if (const uint32_t o = m32(b + 0x1C))
            vcall(o, 2, 4, {b}, regs().set(EAX, m32(o)).set(ESI, b).set(EBP, key));
        if (lock && !key && m32(door + 0xDB4)) {
            gcall_at(0x0009875C, 0x000DAAF0, 8, {m32(door + 0xDB4), key}, regs().set(EAX, m32(door + 0xDB4)).set(ESI, b).set(EBP, key));
        } else {
            gcall_at(0x0009875C, 0x000DAAF0, 8, {m32(door + 0xF0), 0}, regs().set(ECX, m32(door + 0xF0)).set(ESI, b).set(EBP, key));
        }
        if (m8(b + 0x44) & 1)
            gcall_at(0x00098769, 0x000DAA20, 0, {}, regs().set(EAX, b).set(ESI, b).set(EBP, key));
        eax = m32(b + 4);
        if (!eax && !m32(b)) {
            g_edx = m32(0x00304DF4);
            m32(b + 4) = g_edx;
            eax = m32(0x00304DF4);
            if (eax) {
                eax = g_edx;
                m32(eax) = b;
            }
            m32(b) = 0x00304DF0;
            m32(0x00304DF4) = b;
        }
    }
    g_ebp = keep;
    ret(eax, 4);
    avpe_verify_exit(0x000986E0);
}
} // extern "C"

#include "avpe/hand.h"
extern "C" {
/* 0x000984A0  GDoor::Process (ecx; edi passed on): an open door
 * (+0xD80) that is not locked (+0xD90) checks, once its close time (+0xD84)
 * has passed, for objects in its doorway (GetHandles: radius +0xD88, filter
 * 0x44 with its team +0x5C): with any the time moves on by +0xD98; with
 * none, unless slot 38 objects, it closes (+0x65 blocking, anim 0x1E,
 * +0xD80 cleared). Then GStructure::Process (true ends it) and the fog of
 * war tint (GFOWManager::TintFOW over its blocker +0x70) that links or
 * unlinks the render entry; +0x88 points at +0xDA0. */
void sub_000984A0(void)
{
    avpe_verify_enter(0x000984A0);
    const uint32_t self = reg(ECX), edi0 = reg(EDI);
    const uint32_t keep = g_ebp;
    uint32_t eax = (g_eax & ~0xFFu) | m8(self + 0xD80);
    bool done = false;
    {
        GuestFrame f(0x24);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x24 - x; };
        GuestPush s{g_ebx, g_ebp};
        g_ebp = self;
        GuestPush s2{g_esi, g_edi};
        const Regs R = regs().set(EBX, 0).set(EBP, self);
        if (m8(self + 0xD80) && !m32(self + 0xD90)) {
            eax = m32(0x002F689C);
            m32(E(0x24)) = eax;
            eax = hand::Sw(eax, mf(self + 0xD84), mf(E(0x24)));
            if (mf(self + 0xD84) < mf(E(0x24))) {
                const uint32_t rad = m32(self + 0xD88);
                m32(E(0x4)) = m32(self + 0x5C);
                m32(E(0x20)) = 0;
                m32(E(0x18)) = 0;
                m32(E(0x1C)) = 0;
                m32(E(0x14)) = 0;
                m16(E(0x10)) = 0;
                m32(E(0xC)) = 0x44;
                m32(E(0x8)) = 0;
                const uint32_t sm = m32(0x002CC2F8);
                {
                    GuestPush pa{E(0x10), 0x0002FAA0, rad};
                    const uint32_t p = vcall(self, 19, 0, {}, Regs(R).set(EAX, rad).set(EDX, m32(self)));
                    g_esp += 12;
                    eax = gcall_at(0x00098535, 0x000DD2B0, 20, {E(0x20), p, rad, 0x0002FAA0, E(0x10)}, Regs(R).set(EAX, E(0x20)).set(EDI, sm));
                }
                if ((uint8_t)eax) {
                    mf(self + 0xD84) = (float)((double)mf(E(0x24)) + mf(self + 0xD98));
                } else if (m8(self + 0xD80)) {
                    eax = vcall(self, 38, 0, {}, Regs(R).set(EDX, m32(self)).set(EDI, sm));
                    if (!(uint8_t)eax) {
                        m8(self + 0x65) = 1;
                        eax = gcall_at(0x00098579, 0x000D99F0, 20, {0x1E, 0x3F800000, 0, 0, 0}, Regs(R).set(EAX, 0).set(ESI, self).set(EDI, sm));
                        m8(self + 0xD80) = 0;
                    }
                }
                eax = m32(E(0x20));
                if (eax) {
                    eax = m32(eax - 4);
                    g_ecx = m32(eax + 8);
                    m32(eax + 8) = 0;
                    if (m32(g_ecx) > eax)
                        m32(g_ecx) = eax;
                }
            }
        }
        eax = gcall_at(0x0009859D, 0x000975E0, 0, {}, Regs(R).set(EAX, eax).set(ECX, self).set(EDI, edi0));
        if ((uint8_t)eax) {
            done = true;
        } else {
            const uint32_t fm = m32(0x002F67F8);
            if (fm) {
                const uint32_t b = self + 0x70;
                const Regs Rb = Regs(R).set(ESI, b);
                const uint32_t r = gcall_at(0x000985D3, 0x000EC5B0, 12, {fm, m32(self + 0xDB0), self + 0xDA0}, Regs(Rb).set(EAX, self + 0x40).set(ECX, b).set(EDX, 0));
                eax = (r & ~0xFFu) | m8(b + 0x44);
                if ((uint8_t)r) {
                    bool unlink = (m8(b + 0x44) & 1) != 0;
                    if (!unlink) {
                        eax = m32(b + 4) | m32(b);
                        m32(E(0x24)) = eax;
                        unlink = eax == 0;
                    }
                    if (unlink)
                        eax = gcall_at(0x000985EE, 0x000DA9E0, 0, {}, Rb);
                } else if (!(m8(b + 0x44) & 1)) {
                    g_ecx = m32(b + 4) | m32(b);
                    m32(E(0x24)) = g_ecx;
                    if (g_ecx) {
                        gcall_at(0x00098606, 0x000DAA20, 0, {}, Regs(Rb).set(EAX, b));
                        eax = gcall_at(0x0009860D, 0x000DAA70, 0, {}, Regs(Rb).set(EAX, b));
                    }
                }
            }
            g_edx = self + 0xDA0;
            m32(self + 0x88) = g_edx;
        }
    }
    g_ebp = keep;
    ret(done ? (eax & ~0xFFu) | 1 : eax & ~0xFFu, 0);
    avpe_verify_exit(0x000984A0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000980E0  (ecx) destructor body: outside the editor removes the door
 * from the world's door list (0x2F6AE4 +0xF4); then GUnit's (a tail
 * jump). */
void sub_000980E0(void)
{
    avpe_verify_enter(0x000980E0);
    const uint32_t self = reg(ECX);
    uint32_t eax = m32(0x0026B410);
    m32(self) = 0x0022BD1C;
    if (!eax) {
        const uint32_t w = m32(0x002F6AE4);
        g_edx = w;
        if (w) {
            GuestPush s{g_ebx, g_esi, g_edi};
            const uint32_t n = m32(w + 0xF8);
            eax = 0;
            if ((int32_t)n > 0) {
                const uint32_t last = n - 1;
                bool found = false;
                for (; (int32_t)eax < (int32_t)n; eax++) {
                    const uint32_t p = ((int32_t)eax <= (int32_t)last && (int32_t)eax >= 0) ? m32(w + 0xF4) + 4 * eax : w + 0x100;
                    if (m32(p) == self) { found = true; break; }
                }
                if (found) {
                    const uint32_t nl = m32(w + 0xF8) - 1;
                    if ((int32_t)eax <= (int32_t)nl && (int32_t)eax >= 0) {
                        m32(w + 0xF8) = nl;
                        while ((int32_t)eax < (int32_t)m32(w + 0xF8)) {
                            const uint32_t d = m32(w + 0xF4);
                            m32(d + 4 * eax) = m32(d + 4 * eax + 4);
                            eax++;
                        }
                    }
                }
            }
        }
    }
    g_eax = eax;
    g_ecx = self;
    hand::Tail(0x00032830);
    avpe_verify_exit(0x000980E0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00097FC0  (eax: the object; eax: it) GDoor's constructor: the base
 * (0x32280), the vtable 0x22BD1C and, unless loading a save: a door that
 * is neither solid nor flagged (+0x26A, +0x65), or whose collision flags
 * (GetCollisionFlags, through its vtable entry 0x22BDBC) have neither 0x10
 * nor 0x02, is marked passable (+0x65); its first GVisualizationObject
 * child is destroyed (slot 2); the door joins the doors list of the game
 * (0x2F6AE4 + 0xF4); a door with a key (+0xD90) is locked with it
 * (+0xD94), and an unlocked closed door, or a locked one with no key data,
 * opens (GDoor::OpenDoor). */
void sub_00097FC0(void)
{
    avpe_verify_enter(0x00097FC0);
    const uint32_t self = reg(EAX), oEbx = g_ebx, oEdi = g_edi;
    {
        GuestPush s{g_ebx, g_edi};
        g_edi = self;
        gcall_at(0x00097FC9, 0x00032280, 0, {}, regs().set(EDI, self));
        m32(self) = 0x0022BD1C;
        if (!m32(0x0026B410)) {
            bool pass = true;
            if (m8(self + 0x26A) || m8(self + 0x65)) {
                const uint32_t f = gcall(m32(0x0022BDBC), 0, {}, regs().set(ECX, self));
                pass = !(f & 0x12);
            }
            if (pass) m8(self + 0x65) = 1;
            const hand::Crc c = hand::NameCrc(0x00249E94);
            uint32_t ch = m32(self + 8);
            g_ecx = ch;
            {
                GuestPush se{g_esi};
            }
            for (; ch; ch = m32(ch + 0x10)) {
                g_ecx = ch;
                const uint32_t t = m32(ch + 0x24);
                const uint32_t id = t ? m32(t) : 0;
                if (id == c.crc) {
                    vcall(ch, 2, 0, {}, regs().set(EDX, m32(ch)).set(EAX, id));
                    break;
                }
            }
            if (!ch) g_ecx = 0;
            const uint32_t lst = m32(0x002F6AE4) + 0xF4;
            g_ebx = lst;
            m32(self + 0xC64) = 0;
            gcall_at(0x0009807E, 0x000C2930, 4, {self}, regs().set(EBX, lst));
            const uint32_t key = m32(self + 0xD90);
            g_ebx = key;
            if (key) {
                gcall_at(0x00098094, 0x000986E0, 4, {m32(self + 0xD94)}, regs().set(EBX, key).set(EDI, self).set(EAX, m32(self + 0xD94)));
                const uint8_t closed = m8(self + 0xD80);
                g_ecx = (g_ecx & ~0xFFu) | closed;
                const uint32_t kd = m32(self + 0xD94);
                if ((closed && !kd) || (!closed && kd))
                    gcall_at(0x000980BD, 0x00098680, 0, {}, regs().set(EAX, kd).set(ECX, self));
            }
        }
    }
    g_ebx = oEbx; g_edi = oEdi;
    ret(self, 0);
    avpe_verify_exit(0x00097FC0);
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

/* 0x00097F50  GDoor::Create (generated: tools/classgen.py) */
void sub_00097F50(void)
{
    avpe_verify_enter(0x00097F50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDC0, classgen::CallConstructor{0x00097FC0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00097F50, r);
    ret(r, 12);
    avpe_verify_exit(0x00097F50);
}

/* 0x00097FA0  GDoor::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00097FA0(void)
{
    avpe_verify_enter(0x00097FA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B1C}, 0x00097410, true), 4);
    avpe_verify_exit(0x00097FA0);
}

/* 0x000980D0  the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000980D0(void)
{
    avpe_verify_enter(0x000980D0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000980D8, 0x000980E0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000980D0);
}

/* 0x00098190  GDoor::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00098190[] = {
    {AVPE_STR(0x0022D2D0, "OpenDuration"), 4, 1, 0xD8C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D2C8, "Radius"), 4, 1, 0xD88, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D2B0, "OpenDurationExtraTime"), 4, 1, 0xD98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D2A8, "Locked"), 4, 1, 0xD90, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D29C, "LockedOpen"), 4, 1, 0xD94, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A250, "FOWMode"), 4, 1, 0xDB0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D28C, "pUnitAnimTable"), 4, 33, 0xDB8, AVPE_STR(0x0024F7E0, "CAnimTable *")},
    {AVPE_STR(0x0022D27C, "pLockedResource"), 4, 33, 0xDB4, AVPE_STR(0x0024F808, "CRendResource *")},
};
void sub_00098190(void)
{
    avpe_verify_enter(0x00098190);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0009819E, 0x000974B0, 4, {pp});   /* SpecifyEditable__10GStructureFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00098190);
    ret(n, 4);
    avpe_verify_exit(0x00098190);
}

/* 0x00098680  GDoor::OpenDoor(int) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00098680(void)
{
    avpe_verify_enter(0x00098680);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t r986A0 = 0;
    uint32_t r986AF = 0;
    uint32_t r986CC = 0;
    uint32_t v98685 = m8(self + 0xD80);
    if (!v98685 && in_eax != 0) {
        { GuestFrame pushed(4); r986A0 = gcall(0x000D99F0, 20, {0x1D, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ECX, self).set(ESI, self)); }   /* GAnimatable::ApplyAnim(int, int *, float, bool, bool, bool) */
    }
    if (v98685 && in_eax == 0) {
        { GuestFrame pushed(4); r986AF = gcall(m32(m32(self) + 0x98), 0, {}, regs().set(ECX, self).set(ESI, self)); }
        if ((uint8_t)r986AF == 0) {
            m8(self + 0x65) = 1;
            { GuestFrame pushed(4); r986CC = gcall(0x000D99F0, 20, {0x1E, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ECX, self).set(ESI, self)); }   /* GAnimatable::ApplyAnim(int, int *, float, bool, bool, bool) */
            m8(self + 0xD80) = 0;
        }
    }
    if (!v98685 && in_eax != 0) {
        result = r986A0;
    }
    if (v98685 && in_eax != 0) {
        result = (((uint32_t)in_eax & 0xFFFFFF00) | (uint8_t)v98685);
    }
    if (!v98685 && in_eax == 0) {
        result = (((uint32_t)in_eax & 0xFFFFFF00) | (uint8_t)0);
    }
    if (v98685 && in_eax == 0 && (uint8_t)r986AF == 0) {
        result = r986CC;
    }
    if (v98685 && in_eax == 0 && (uint8_t)r986AF != 0) {
        result = r986AF;
    }
    ret(result, 0);
    avpe_verify_exit(0x00098680);
}

/* 0x001670F0  static initialiser: GDoor class id = GObject::AddClassId("GDoor", Create, 0x88008000, ...) */
void sub_001670F0(void)
{
    avpe_verify_enter(0x001670F0);
    m32(0x00305B1C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022D2E0, "GDoor"), 0x00097F50, 0x88008000, 0x00288C44});
    ret_void(0);
    avpe_verify_exit(0x001670F0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
