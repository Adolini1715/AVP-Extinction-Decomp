/* AVPE-INDEX BEGIN
 * PraetorianShiftActionButton.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000BE590  GPraetorianShiftActionButton::GetParentClassId()         [verified] [pops 0]
 *   0x000BE5A0  GPraetorianShiftActionButton::IsDerivedFromClassId(unsig [verified] [pops 4]
 *   0x000BE5F0  GPraetorianShiftActionButton::SpecifyEditable(EditableIn [verified] [in: eax; pops 4]
 *   0x000BE6C0  GPraetorianShiftActionButton::Process()                  [lifted]  [in: ecx,esi; pops 0]
 *   0x0016C340  sub_0016C340                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/classgen.h"

extern "C" {

/* the icon pair at +off (icon, colour at +4) becomes the shown one */
static void SetIcon(uint32_t self, uint32_t off)
{
    uint32_t icon = m32(self + off);
    if (m32(self + 0xF0) == icon) return;
    m32(self + 0xF0) = icon;
    m32(self + 0x12C) = m32(self + off + 4);
    gcall(0x000DAAF0, 8, {icon, 0}, regs().set(ESI, self + 0x70));   /* CRender::SetResource */
    uint32_t vt = m32(self);
    gcall(m32(vt + 0xEC), 0, {}, regs().set(ECX, self).set(EAX, vt));
}

/* the "Cost" field of the class named by crc (0 without the class) */
static void ClassCost(uint32_t crc, uint32_t local)
{
    uint32_t entry = gcall(0x000D6BB0, 0, {}, regs().set(EDI, crc));      /* GObject::FindClassType */
    uint32_t data = entry ? m32(entry + 0x18) : 0;
    gcall(0x000D7410, 4, {local}, regs().set(EAX, data).set(ECX, 4).set(EDX, AVPE_STR(0x00251608, "Cost")));
}

/* the cost line (0x2F6910) shows v ("%d"; empty when 0) */
static void ShowCost(uint32_t v)
{
    uint32_t line = m32(0x002F6910);
    if (v) gcall(0x000E3FE0, 0, {AVPE_STR(0x00248A58, "%d"), v}, regs().set(ESI, line));
    else gcall(0x000E3FE0, 0, {0}, regs().set(ESI, line));
}

/* 0x000BE6C0  GPraetorianShiftActionButton::Process(): after the Alien
 * button's own Process (0xBE3D0), unless the icon is the disabled one
 * (+0x2A0):
 *   when the player cannot morph (the player manager's vtable 0x4C false)
 *   the button offers the Queen: icon +0x2B0, the GQueen cost, enabled and
 *   shown (vtable 0xAC, 0xB8);
 *   otherwise, with GAlienPraetorian researched (0x92F90), the cost is a
 *   GAlienRavager's (shift mode, icon +0x268) or a GAlienCarrier's (icon
 *   +0x260) times the selected Praetorians (controllers cast to 0x284A4C);
 *   without it the button is hidden and disabled.
 * Returns false. The original calls vtable 0xAC (and on the Praetorian
 * path 0xB8) with whatever ecx 0xBDEA0 left. */
void sub_000BE6C0(void)
{
    avpe_verify_enter(0x000BE6C0);
    uint32_t self = reg(ECX);
    {
        GuestFrame saves(8);                    /* push ecx (a local), ebx */
        const uint32_t local = g_esp + 4;
        gcall_at(0x000BE6C9, 0x000BE3D0, 0, {}, regs().set(ECX, self));   /* GAlienShiftActionButton::Process */
        g_eax = m32(self + 0xF0);
        if (m32(self + 0xF0) != m32(self + 0x2A0)) {
            GuestPush saves2{g_esi, g_edi};               /* push esi, edi */
            uint32_t pm = m32(m32(0x002F6AE4) + 0x78), vt = m32(pm);
            if (!(uint8_t)gcall(m32(vt + 0x4C), 0, {}, regs().set(ECX, pm).set(EDX, vt))) {
                SetIcon(self, 0x2B0);
                uint32_t crc = gcall(0x000DA400, 0, {}, regs().set(EDX, AVPE_STR(0x00251B04, "GQueen")));
                ClassCost(crc, local);
                uint32_t v = m32(local);
                ShowCost(v);
                gcall(0x000BDEA0, 4, {v}, regs().set(ECX, self));
                uint32_t bvt = m32(self);
                gcall(m32(bvt + 0xAC), 4, {1}, regs().set(EDX, bvt));
                gcall(m32(m32(self) + 0xB8), 4, {1}, regs().set(ECX, self).set(EAX, m32(self)));
            } else if (!(uint8_t)gcall_at(0x000BE7D2, 0x00092F90, 0, {}, regs().set(ESI, classgen::CRC(AVPE_STR(0x00251AE4, "GAlienPraetorian")))
                                                     .set(EDX, (g_edx & ~0xFFu) | 1))) {
                uint32_t bvt = m32(self);
                gcall(m32(bvt + 0xAC), 4, {0}, regs().set(ECX, self).set(EAX, bvt));
                bvt = m32(self);
                gcall(m32(bvt + 0xB8), 4, {0}, regs().set(ECX, self).set(EDX, bvt));
            } else {
                uint32_t v;
                {
                    GuestPush saves3{g_ebp};       /* push ebp */
                    int32_t n = (int32_t)m32(m32(m32(0x002F6AEC) + 0x1B8) + 4);
                    int32_t count = 0;
                    for (int32_t i = 0; i < n; i++) {
                        uint32_t list = m32(m32(0x002F6AEC) + 0x1B8);
                        int32_t last = (int32_t)m32(list + 4) - 1;
                        uint32_t u = (i <= last && i >= 0) ? m32(m32(list) + 4 * i) : m32(list + 0xC);
                        if (gcall_at(0x000BE82F, 0x001474DA, 0, {m32(u + 0xA8), 0, 0x0027E72C, 0x00284A4C, 0}))   /* __RTDynamicCast */
                            count++;
                    }
                    uint32_t name;
                    if (m8(m32(0x002F68E8) + 0x2A4)) {
                        SetIcon(self, 0x268);
                        name = AVPE_STR(0x00251A8C, "GAlienRavager");
                    } else {
                        SetIcon(self, 0x260);
                        name = AVPE_STR(0x00251AAC, "GAlienCarrier");
                    }
                    ClassCost(gcall(0x000DA400, 0, {}, regs().set(EDX, name)), local);
                    v = (uint32_t)(count * (int32_t)m32(local));
                }
                ShowCost(v);
                gcall(0x000BDEA0, 4, {v}, regs().set(ECX, self));
                uint32_t bvt = m32(self);
                gcall(m32(bvt + 0xB8), 4, {1}, regs().set(EDX, bvt));
            }
        }
    }
    ret_al(0, 0);
    avpe_verify_exit(0x000BE6C0);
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

/* 0x000BE590  GPraetorianShiftActionButton::GetParentClassId (generated: tools/classgen.py) */
void sub_000BE590(void)
{
    avpe_verify_enter(0x000BE590);
    ret(m32(0x003052FC), 0);
    avpe_verify_exit(0x000BE590);
}

/* 0x000BE5A0  GPraetorianShiftActionButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BE5A0(void)
{
    avpe_verify_enter(0x000BE5A0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305300, 0x003052FC, 0x003052F0, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BE5A0);
}

/* 0x000BE5F0  GPraetorianShiftActionButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000BE5F0[] = {
    {AVPE_STR(0x00223A34, "pMakeQueenShiftedResource"), 4, 1, 0x2B0, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x00223A10, "pMakeQueenShiftedFocusedResource"), 4, 1, 0x2B4, AVPE_STR(0x0024F808, "CRendResource *")},
};
void sub_000BE5F0(void)
{
    avpe_verify_enter(0x000BE5F0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000BE5FE, 0x000BE360, 4, {pp});   /* SpecifyEditable__23GAlienShiftActionButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000BE5F0);
    ret(n, 4);
    avpe_verify_exit(0x000BE5F0);
}

/* 0x0016C340  static initialiser: GPraetorianShiftActionButton class id = GObject::AddClassId("GPraetorianShiftActionButton", Create, 0x90008000, ...) */
void sub_0016C340(void)
{
    avpe_verify_enter(0x0016C340);
    m32(0x00305300) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223A50, "GPraetorianShiftActionButton"), 0x000BE540, 0x90008000, 0x00288ED4});
    ret_void(0);
    avpe_verify_exit(0x0016C340);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
