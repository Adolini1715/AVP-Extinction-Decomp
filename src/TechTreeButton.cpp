/* AVPE-INDEX BEGIN
 * TechTreeButton.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, filled-xbox 2, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000BEFB0  GTechTreeButton::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000BF000  GTechTreeButton::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000BF040  sub_000BF040                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000BF100  GTechTreeButton::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x000BF410  GTechTreeButton::Joypad(bool)                            [verified] [in: ecx; pops 4]
 *   0x000BF430  sub_000BF430                                             [verified] [in: ecx,edi; pops 0]
 *   0x000BF510  GTechTreeButton::JoyableUpgrades(bool)                   [verified] [in: ebx,edi; pops 0; returns eax]
 *   0x000BF590  GTechTreeButton::Display(bool)                           [verified] [in: ecx; pops 4]
 *   0x0016C3E0  sub_0016C3E0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;


/* GTechTreeButton: a page of the upgrade tree (GMenuItem). +0x260 passed
 * to every upgrade button on it (their +0x26C: the class they upgrade),
 * +0x278 and +0x28C two rows of five upgrade buttons (null: empty); an
 * upgrade button's +0x264 is set once it has been bought. */
namespace {
inline uint32_t Row1(uint32_t self, uint32_t i) { return m32(self + 0x278 + 4 * i); }
inline uint32_t Row2(uint32_t self, uint32_t i) { return m32(self + 0x28C + 4 * i); }
/* the first button of a row not yet bought, or 0 */
uint32_t FirstOpen(uint32_t self, uint32_t row)
{
    for (uint32_t i = 0; i < 5; i++) {
        uint32_t b = m32(self + row + 4 * i);
        if (b && !m8(b + 0x264)) return b;
    }
    return 0;
}
inline void VCall1(uint32_t obj, uint32_t slot, uint32_t a)
{
    uint32_t vt = m32(obj);
    gcall(m32(vt + slot), 4, {a}, regs().set(ECX, obj).set(EAX, vt).set(EDX, vt));
}
}

extern "C" {

/* 0x000BF040  GTechTreeButton::GTechTreeButton() (eax: this, returns it):
 * the menu item, then (outside the attract build) joypad focus on the
 * first open upgrades, and every upgrade button learns the page's class. */
void sub_000BF040(void)
{
    avpe_verify_enter(0x000BF040);
    uint32_t self = reg(EAX);
    {
        GuestFrame saves(8);                    /* push ecx (a local), edi */
        const uint32_t local = g_esp + 4;
        gcall_at(0x000BF049, 0x000E27E0, 0, {}, regs().set(EAX, self));   /* GMenuItem::GMenuItem */
        uint32_t id18 = m32(self + 0x18);
        m32(local) = id18;
        m32(self) = 0x00248964;
        if (m16(local + 2)) {
            m32(self + 0xB8) = id18;
            m32(self + 0x10C) |= 8;
        } else {
            m32(self + 0xB8) = 0;
            m32(self + 0x10C) &= ~8u;
        }
        m32(self) = 0x00221AEC;
        if (!m32(0x0026B410)) {
            {
                GuestPush saves2{g_ebx};           /* push ebx */
                gcall_at(0x000BF09F, 0x000BF510, 0, {}, regs().set(EBX, g_ebx & ~0xFFu).set(EDI, self));   /* JoyableUpgrades(false) */
            }
            for (uint32_t i = 0; i < 5; i++)
                if (uint32_t b = Row1(self, i)) m32(b + 0x26C) = m32(self + 0x260);
            for (uint32_t i = 0; i < 5; i++)
                if (uint32_t b = Row2(self, i)) m32(b + 0x26C) = m32(self + 0x260);
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x000BF040);
}

/* 0x000BF410  GTechTreeButton::Joypad(bool): GMenuItem::Joypad, then the
 * first open upgrades of both rows lose their joypad focus. */
void sub_000BF410(void)
{
    avpe_verify_enter(0x000BF410);
    uint32_t self = reg(ECX), a = arg(0);
    {
        GuestPush saves{g_ebx, g_edi};                    /* push ebx, edi */
        gcall_at(0x000BF41E, 0x000E4500, 4, {a}, regs().set(ECX, self));   /* GMenuItem::Joypad */
        gcall_at(0x000BF425, 0x000BF510, 0, {}, regs().set(EBX, g_ebx & ~0xFFu).set(EDI, self));
    }
    ret_void(4);
    avpe_verify_exit(0x000BF410);
}

/* 0x000BF430  GTechTreeButton::SelectNext(GUpgradeUnitButton *done) (edi:
 * this, ecx: the button just bought): in its row, the next button after it
 * is shown, given joypad focus and focused (vtable slots 43, 47, 44). */
void sub_000BF430(void)
{
    avpe_verify_enter(0x000BF430);
    uint32_t self = reg(EDI), done = reg(ECX);
    uint32_t eax = reg(EAX);                    /* left as the scan leaves it when nothing is selected */
    {
        GuestPush saves{g_esi};                    /* push esi */
        uint32_t next = 0;
        for (uint32_t row : {0x278u, 0x28Cu}) {
            for (uint32_t i = 0; i < 5; i++) {
                eax = m32(self + row + 4 * i);
                if (!eax || eax != done) continue;
                uint32_t j = i + 1;
                if (j >= 5) break;
                for (eax = self + row + 4 * j; j < 5; j++, eax += 4)
                    if (m32(eax)) { next = eax; break; }
                break;
            }
            if (next) break;
        }
        if (next) {
            VCall1(m32(next), 0xAC, 1);         /* Display */
            VCall1(m32(next), 0xBC, 1);         /* Joypad */
            VCall1(m32(next), 0xB0, 1);         /* Focus */
        } else {
            g_eax = eax;
        }
    }
    ret_void(0);
    avpe_verify_exit(0x000BF430);
}

/* 0x000BF510  GTechTreeButton::JoyableUpgrades(bool on) (bl: on, edi:
 * this): the first open upgrade of each row gets joypad on or off (vtable
 * slot 47). Returns the first row's (or 0). */
void sub_000BF510(void)
{
    avpe_verify_enter(0x000BF510);
    uint32_t self = reg(EDI), on = reg(EBX) & 0xFF;
    uint32_t first;
    {
        GuestPush saves{g_esi};                    /* push esi */
        first = FirstOpen(self, 0x278);
        if (first) VCall1(first, 0xBC, on);
        if (uint32_t b = FirstOpen(self, 0x28C)) VCall1(b, 0xBC, on);
    }
    ret(first, 0);
    avpe_verify_exit(0x000BF510);
}

/* 0x000BF590  GTechTreeButton::Display(bool show): GMenuItem::Display; when
 * shown, every upgrade button hides and the first open one of each row
 * shows again (the second a tail call). */
void sub_000BF590(void)
{
    avpe_verify_enter(0x000BF590);
    uint32_t self = reg(ECX), show = arg(0);
    uint32_t tail = 0;
    {
        GuestPush saves{g_ebx, g_ebp};                    /* push ebx, ebp */
        gcall_at(0x000BF59E, 0x000E42C0, 4, {show}, regs().set(ECX, self));   /* GMenuItem::Display */
        if ((uint8_t)show) {
            {
                GuestPush saves2{g_esi, g_edi};           /* push esi, edi */
                for (uint32_t i = 0; i < 5; i++) {
                    if (uint32_t b = Row1(self, i)) VCall1(b, 0xAC, 0);
                    if (uint32_t b = Row2(self, i)) VCall1(b, 0xAC, 0);
                }
            }
            if (uint32_t b = FirstOpen(self, 0x278)) VCall1(b, 0xAC, 1);
            tail = FirstOpen(self, 0x28C);
        }
    }
    if (tail) {
        m32(g_esp + 4) = 1;                     /* our argument slot becomes the callee's */
        g_ecx = tail;
        g_edx = m32(tail);
        g_eax = tail;
        recomp_lookup(m32(g_edx + 0xAC))();
    } else {
        ret_void(4);
    }
    avpe_verify_exit(0x000BF590);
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

/* 0x000BEFB0  GTechTreeButton::Create (generated: tools/classgen.py) */
void sub_000BEFB0(void)
{
    avpe_verify_enter(0x000BEFB0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::CallConstructor{0x000BF040, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000BEFB0, r);
    ret(r, 12);
    avpe_verify_exit(0x000BEFB0);
}

/* 0x000BF000  GTechTreeButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BF000(void)
{
    avpe_verify_enter(0x000BF000);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305314, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BF000);
}

/* 0x000BF100  GTechTreeButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000BF100[] = {
    {AVPE_STR(0x002239A8, "bHumanoid"), 4, 1, 0x268, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002239A0, "pCreate"), 4, 1, 0x260, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00251608, "Cost"), 4, 1, 0x264, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00223990, "pSelectedButton"), 4, 33, 0x270, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x00223980, "pDescription"), 4, 33, 0x26C, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x00223970, "pAttackUpgrades"), 20, 17, 0x278, AVPE_STR(0x00223958, "GUpgradeUnitButton *")},
    {AVPE_STR(0x00223944, "pDefenseUpgrades"), 20, 17, 0x28C, AVPE_STR(0x00223958, "GUpgradeUnitButton *")},
    {AVPE_STR(0x00223930, "bNoUpgradeButtons"), 4, 1, 0x274, AVPE_STR(0x00216384, "int")},
};
void sub_000BF100(void)
{
    avpe_verify_enter(0x000BF100);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000BF10E, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000BF100);
    ret(n, 4);
    avpe_verify_exit(0x000BF100);
}

/* 0x0016C3E0  static initialiser: GTechTreeButton class id = GObject::AddClassId("GTechTreeButton", Create, 0x90008000, ...) */
void sub_0016C3E0(void)
{
    avpe_verify_enter(0x0016C3E0);
    m32(0x00305314) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002239B4, "GTechTreeButton"), 0x000BEFB0, 0x90008000, 0x00288EC0});
    ret_void(0);
    avpe_verify_exit(0x0016C3E0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
