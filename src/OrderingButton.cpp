/* AVPE-INDEX BEGIN
 * OrderingButton.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, filled-xbox 1, nearest 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00052120  GOrderingButton::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00052170  GOrderingButton::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000521B0  sub_000521B0                                             [verified] [in: esi; pops 0; returns eax]
 *   0x000523E0  GOrderingButton::Display(bool)                           [verified] [in: ecx,esi; pops 4]
 *   0x000524A0  GOrderingButton::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4; returns eax]
 *   0x00052930  GOrderingButton::Focus(bool)                             [verified] [in: ecx; pops 4]
 *   0x00054580  GOrderingButton::ItemActivated(GMenuItem *)              [verified] [in: ecx; pops 4]
 *   0x000545B0  sub_000545B0                                             [verified] [in: eax,edi; pops 0]
 *   0x00161760  sub_00161760                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/classgen.h"

/* GOrderingButton: a unit button in the Comm Tech order panel (GMenuItem).
 * +0x260 its description (a format string for the info panel), +0x264 the
 * header text, +0x26C/+0x270 icon (+0x270 after the upgrade), +0x274/+0x278
 * portrait (likewise), +0x280 the unit's class id, +0x284 cost, +0x288
 * supply. The tech tree (0x2F6950, records of 8 bytes from +0x38: class id,
 * then flags: +5 researched, +6 upgraded, +7 available) decides whether its
 * child UpgradeButton shows. The info panel is 0x2F6AB8, the portrait
 * 0x2F6AB0. */
namespace {
const uint32_t kInfo = 0x002F6AB8, kPortrait = 0x002F6AB0, kTechTree = 0x002F6950;
/* the tech tree record of class `id` that is available (+7 == 1), or 0 */
uint32_t TechRecord(uint32_t id)
{
    uint32_t tt = m32(kTechTree);
    if (!tt) return 0;
    for (uint32_t r = tt + 0x38; m32(r); r += 8)
        if (m32(r) == id && m8(r + 7) == 1) return r;
    return 0;
}
/* the info panel shows this button's unit: header (0x545B0), cost, supply,
 * name, stats */
void ShowInfo(uint32_t self, uint32_t esi)
{
    gcall(0x000545B0, 0, {}, regs().set(EAX, m32(kInfo)).set(EDI, m32(self + 0x264)));
    uint32_t eax = gcall(0x0004A570, 4, {m32(self + 0x284)}, regs().set(EAX, m32(kInfo)));
    gcall(0x00051E50, 4, {m32(kInfo)}, regs().set(EAX, eax & ~0xFFu).set(ECX, m32(self + 0x280)));   /* al = 0 */
    gcall(0x00051D50, 4, {m32(kInfo)}, regs().set(EAX, m32(self + 0x280)));
    gcall(0x00051FA0, 4, {m32(self + 0x280)}, regs().set(EBX, m32(kInfo)).set(ESI, esi));
}
}

extern "C" {

/* 0x000521B0  GOrderingButton::GOrderingButton() (esi: this, returns it):
 * the menu item, then (outside the attract build) the cost and supply of its
 * unit class (UnitStats.Supply), the upgraded icon and portrait default to
 * the plain ones, and the first child UpgradeButton is set up for the
 * unit's upgrade (cost UpgradeCost, or free once upgraded) or hidden
 * (vtable slot 2) when the tech tree does not offer it. */
void sub_000521B0(void)
{
    avpe_verify_enter(0x000521B0);
    uint32_t self = reg(ESI);
    {
        GuestFrame saves(16);                   /* push ecx (a local), ebx, ebp, edi */
        const uint32_t local = g_esp + 0xC;
        gcall_at(0x000521BB, 0x000E27E0, 0, {}, regs().set(EAX, self));   /* GMenuItem::GMenuItem */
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
        m32(self) = 0x00246374;
        if (!m32(0x0026B410)) {
            if (!m32(self + 0xF0)) m32(self + 0x10C) |= 1;
            m32(local) = 0;
            uint32_t entry = gcall_at(0x00052227, 0x000D6BB0, 0, {}, regs().set(EDI, m32(self + 0x280)));   /* GObject::FindClassType */
            if (entry && m32(entry + 0x18)) {
                gcall_at(0x00052246, 0x000D7410, 4, {local}, regs().set(EAX, m32(entry + 0x18)).set(ECX, 4).set(EDX, AVPE_STR(0x00251608, "Cost")));
                if (m32(local)) m32(self + 0x284) = m32(local);
            }
            m32(local) = 0;
            gcall_at(0x0005226F, 0x000D7470, 8, {local, 4}, regs().set(EAX, m32(self + 0x280)).set(EBX, AVPE_STR(0x0024AAD8, "UnitStats.Supply")));
            if (m32(local)) m32(self + 0x288) = m32(local);
            if (!m32(self + 0x278)) m32(self + 0x278) = m32(self + 0x274);
            if (!m32(self + 0x270)) m32(self + 0x270) = m32(self + 0x26C);
            uint32_t child = gcall_at(0x000522B0, 0x000E3A50, 0, {}, regs().set(EAX, self));   /* first child */
            while (child && m32(child + 0x110) != m32(0x003065CC))   /* "UpgradeButton" */
                child = gcall_at(0x000522D5, 0x000E3A10, 0, {}, regs().set(EAX, child));   /* GMenuItem::Next */
            if (child) {
                uint32_t id = m32(self + 0x280);
                /* the record decides: offered when researched, or else upgraded */
                uint32_t r = m32(kTechTree) ? TechRecord(id) : 0;
                bool offer;
                if (!m32(kTechTree)) offer = false;
                else if (r && m8(r + 5)) offer = true;
                else offer = r && m8(r + 6);
                if (!offer) {
                    uint32_t vt = m32(child);
                    gcall(m32(vt + 8), 0, {}, regs().set(ECX, child).set(EAX, vt));   /* hide */
                } else {
                    uint32_t r3 = TechRecord(id);
                    if (r3 && m8(r3 + 6)) m32(child + 0x284) = 0;
                    else if (!m32(child + 0x284)) m32(child + 0x284) = gcall_at(0x00052382, 0x00050580, 0, {}, regs().set(EDI, id));   /* UpgradeCost */
                    m32(child + 0x280) = m32(self + 0x280);
                    m32(child + 0x26C) = m32(self + 0x270);
                    m32(child + 0x270) = m32(self + 0x270);
                }
            }
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x000521B0);
}

/* 0x000523E0  GOrderingButton::Display(bool show): when shown while
 * focused (+0x10C & 0x20), the info panel shows its unit with the plain or
 * upgraded icon (0x92F90: is the class upgraded), then GMenuItem::Display. */
void sub_000523E0(void)
{
    avpe_verify_enter(0x000523E0);
    uint32_t self = reg(ECX), showArg = arg(0);
    {
        GuestPush saves{g_ebp};                    /* push ebp */
        if ((uint8_t)showArg && (m8(self + 0x10C) & 0x20)) {
            GuestPush saves2{g_ebx, g_esi, g_edi};              /* push ebx, esi, edi */
            ShowInfo(self, g_esi);
            uint8_t up = (uint8_t)gcall_at(0x00052465, 0x00092F90, 0, {}, regs().set(ESI, m32(self + 0x280)).set(EDX, (g_edx & ~0xFFu) | 1));
            gcall_at(0x00052481, 0x000520B0, 0, {}, regs().set(EAX, m32(kInfo)).set(EDI, up ? m32(self + 0x270) : m32(self + 0x26C)));
        }
        gcall_at(0x00052490, 0x000E42C0, 4, {showArg}, regs().set(ECX, self));   /* GMenuItem::Display */
    }
    ret_void(4);
    avpe_verify_exit(0x000523E0);
}

/* 0x00052930  GOrderingButton::Focus(bool on): on focus the info panel gets
 * its description (SetTextf) and unit, and the portrait (0x2F6AB0) shows the
 * plain or, once upgraded, the upgraded picture (vtable slot 43, restarted
 * when it changes); then GMenuItem::Focus. */
void sub_00052930(void)
{
    avpe_verify_enter(0x00052930);
    uint32_t self = reg(ECX), onArg = arg(0);
    {
        GuestPush saves{g_ebp};                    /* push ebp */
        if ((uint8_t)onArg) {
            GuestPush saves2{g_ebx, g_esi, g_edi};              /* push ebx, esi, edi */
            gcall_at(0x00052954, 0x000E3FE0, 0, {m32(self + 0x260)}, regs().set(ESI, m32(kInfo)));   /* GMenuItem::SetTextf */
            ShowInfo(self, m32(kInfo));
            uint32_t r = TechRecord(m32(self + 0x280));
            bool up = r && m8(r + 6);
            uint32_t pic = up ? m32(self + 0x278) : m32(self + 0x274);
            uint32_t p = m32(kPortrait);
            m32(p + 0x2DC) = 0;
            if (m32(p + 0xF0) != pic) {
                m32(p + 0xF0) = pic;
                m32(p + 0x54) = 0;
            }
            uint32_t vt = m32(p);
            if (up) gcall(m32(vt + 0xAC), 4, {1}, regs().set(ECX, p).set(EAX, pic).set(EDX, vt));
            else gcall(m32(vt + 0xAC), 4, {1}, regs().set(ECX, p).set(EAX, vt).set(EDX, 0));
            gcall_at(0x00052A1F, 0x000520B0, 0, {}, regs().set(EAX, m32(kInfo)).set(EDI, up ? m32(self + 0x270) : m32(self + 0x26C)));
        }
        gcall_at(0x00052A2E, 0x000E4340, 4, {onArg}, regs().set(ECX, self));   /* GMenuItem::Focus */
    }
    ret_void(4);
    avpe_verify_exit(0x00052930);
}

/* 0x00054580  GOrderingButton::ItemActivated(GMenuItem *): passed on to the
 * parent (+0xC) if it is the order panel (dynamic cast; a tail jump to its
 * vtable slot 52); otherwise ignored. */
void sub_00054580(void)
{
    avpe_verify_enter(0x00054580);
    uint32_t self = reg(ECX);
    uint32_t panel;
    {
        GuestFrame pushed(0);
        panel = gcall_at(0x00054597, 0x001474DA, 0, {m32(self + 0xC), 0, 0x0027E09C, 0x0027EF80, 0});   /* __RTDynamicCast */
    }
    if (panel) {
        g_ecx = panel;
        g_edx = m32(panel);
        recomp_lookup(m32(g_edx + 0xD0))();
    } else {
        ret_void(4);
    }
    avpe_verify_exit(0x00054580);
}

/* 0x000545B0  the "TextHeader" child of a menu (eax) gets text `edi` (its
 * vtable slot 58); nothing without one. */
void sub_000545B0(void)
{
    avpe_verify_enter(0x000545B0);
    uint32_t menu = reg(EAX), text = reg(EDI);
    uint32_t c = gcall_at(0x000545B5, 0x000E3A50, 0, {}, regs().set(EAX, menu));
    if (c) {
        GuestPush saves{g_ebx, g_esi};                    /* push ebx, esi */
        const uint32_t header = classgen::CRC(AVPE_STR(0x00245B6C, "TextHeader"));
        while (c && m32(c + 0x110) != header)
            c = m32(c + 0x10);
        if (c) {
            uint32_t vt = m32(c);
            gcall(m32(vt + 0xE8), 4, {text}, regs().set(ECX, c).set(EDX, vt));
        }
    }
    ret_void(0);
    avpe_verify_exit(0x000545B0);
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

/* 0x00052120  GOrderingButton::Create (generated: tools/classgen.py) */
void sub_00052120(void)
{
    avpe_verify_enter(0x00052120);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x290, classgen::CallConstructor{0x000521B0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00052120, r);
    ret(r, 12);
    avpe_verify_exit(0x00052120);
}

/* 0x00052170  GOrderingButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00052170(void)
{
    avpe_verify_enter(0x00052170);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065E8, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00052170);
}

/* 0x000524A0  GOrderingButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000524A0[] = {
    {AVPE_STR(0x00246744, "pTipText"), 4, 1, 0x260, AVPE_STR(0x0024B93C, "const char *")},
    {AVPE_STR(0x00246738, "pTipHeading"), 4, 1, 0x264, AVPE_STR(0x0024B93C, "const char *")},
    {AVPE_STR(0x00246724, "pTipHeadingDisabled"), 4, 1, 0x268, AVPE_STR(0x0024B93C, "const char *")},
    {AVPE_STR(0x00248FC4, "pAttackText"), 4, 1, 0x26C, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x00246710, "pAttackTextUpgrade"), 4, 1, 0x270, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x00248FDC, "p3dResource"), 4, 1, 0x274, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x002466FC, "p3dResourceUpgrade"), 4, 1, 0x278, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x002466EC, "pIconResource"), 4, 1, 0x27C, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x00248FD0, "CreateId"), 4, 1, 0x280, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00251608, "Cost"), 4, 1, 0x284, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002466E4, "Supply"), 4, 1, 0x288, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002466D8, "IsVehicle"), 4, 1, 0x28C, AVPE_STR(0x00216384, "int")},
};
void sub_000524A0(void)
{
    avpe_verify_enter(0x000524A0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000524AE, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000524A0);
    ret(n, 4);
    avpe_verify_exit(0x000524A0);
}

/* 0x00161760  static initialiser: GOrderingButton class id = GObject::AddClassId("GOrderingButton", Create, 0x90008000, ...) */
void sub_00161760(void)
{
    avpe_verify_enter(0x00161760);
    m32(0x003065E8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00246750, "GOrderingButton"), 0x00052120, 0x90008000, 0x002887DC});
    ret_void(0);
    avpe_verify_exit(0x00161760);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
