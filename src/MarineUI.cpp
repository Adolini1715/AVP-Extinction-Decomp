/* AVPE-INDEX BEGIN
 * MarineUI.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 3, filled-xbox 2, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00071720  GMarineUI::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x00071770  sub_00071770                                             [lifted]  [in: ecx; pops 4]
 *   0x000717B0  sub_000717B0                                             [verified] [pops 0]
 *   0x000717C0  GMarineUI::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x00071810  GMarineUI::ItemActivated(GMenuItem *)                    [lifted]  [in: eax,ecx; pops 4]
 *   0x001644F0  sub_001644F0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/ZArray.h"
#include "avpe/classgen.h"

/* GMarineUI: the Marine command panel (a GAvPMenu). Its special buttons
 * (named "SpecialButton", +0x110) carry the action name's CRC at +0x1C and
 * for the Comm Tech the order panel to open at +0x114. */
namespace {
uint32_t Crc(uint32_t va, const char *s) { return classgen::CRC(AVPE_STR(va, s)); }
}

extern "C" {

/* 0x00071770  GMarineUI::~GMarineUI(): frees its list (+0x294), then the
 * menu item's destructor (vtable 0x214D5C on the way). */
void sub_00071770(void)
{
    avpe_verify_enter(0x00071770);
    uint32_t self = reg(ECX);
    {
        GuestPush saves{g_esi};                    /* push esi */
        m32(self) = 0x00223344;
        if (m32(self + 0x294)) ZFree(m32(self + 0x294));
        m32(self) = 0x00214D5C;
        gcall_at(0x000717A3, 0x000E2AE0, 0, {}, regs().set(ECX, self));   /* GMenuItem::~GMenuItem */
    }
    ret(self, 4);
    avpe_verify_exit(0x00071770);
}

/* 0x00071810  GMarineUI::ItemActivated(GMenuItem *item): a special button
 * runs its unit's ability for the selection (0x2F6AEC), unless the
 * selection cannot act (0x2F060), which gets the refusal sound (the player
 * manager's +0x4B0; the argument slot takes the sound handle):
 *   Comm Tech: open its order panel (+0x114) via the HUD (0xB9EF0), closing
 *     the minimap's pending mode first; refused for more than one unit; not
 *     in shift mode or while the selection is busy (+0x1C0);
 *   Synthetic 0x2CCD0, Atmosphere Processor 0x2D1D0, Demolition Kit 0x2D2C0
 *     (each then the menu's own handling, GAvPMenu::ItemActivated 0xBA3F0);
 *   Loader 0x2D350 in shift mode, else 0x2CCD0.
 * Everything else goes to GAvPMenu::ItemActivated. */
void sub_00071810(void)
{
    avpe_verify_enter(0x00071810);
    uint32_t self = reg(ECX), item = arg(0);
    const uint32_t slot = g_esp + 4;
    enum { Menu, Done } then = Menu;
    {
        GuestPush saves{g_ebp, g_esi, g_edi};                   /* push ebp, esi, edi */
        if (m32(item + 0x110) == Crc(0x0024CF10, "SpecialButton")) {
            uint32_t action = m32(item + 0x1C);
            uint32_t sel = m32(0x002F6AEC);
            bool refuse = (uint8_t)gcall_at(0x00071863, 0x0002F060, 4, {sel}) != 0;
            then = Done;
            if (!refuse) {
                if (action == Crc(0x0023B5A8, "MarineCommTech_SpecialButton")) {
                    uint32_t hud = m32(0x002F68E8), panel = m32(item + 0x114);
                    sel = m32(0x002F6AEC);
                    g_eax = hud;                /* left in eax by the early returns */
                    if (!m8(hud + 0x2A4) && panel && !m8(sel + 0x1C0)) {
                        if ((int32_t)m32(m32(sel + 0x1B8) + 4) > 1) {
                            refuse = true;
                        } else {
                            uint32_t mm = m32(0x002F6990);
                            if (mm && m8(mm + 0x25D) == 1) {
                                m8(mm + 0x25D) = 0;
                                gcall_at(0x00071932, 0x000B9DA0, 0, {}, regs().set(ECX, hud));
                                hud = m32(0x002F68E8);
                            }
                            gcall_at(0x0007193D, 0x000B9EF0, 4, {panel}, regs().set(EAX, hud));   /* open the panel */
                        }
                    }
                } else if (action == Crc(0x0023B588, "MarineSynthetic_SpecialButton")) {
                    gcall(0x0002CCD0, 0, {}, regs().set(EAX, m32(0x002F6AEC)));
                    then = Menu;
                } else if (action == Crc(0x0023B56C, "MarineAtmos_SpecialButton")) {
                    gcall_at(0x000719CA, 0x0002D1D0, 0, {}, regs().set(EAX, m32(0x002F6AEC)));
                    then = Menu;
                } else if (action == Crc(0x0023B550, "MarineDemoKit_SpecialButton")) {
                    gcall_at(0x00071A1B, 0x0002D2C0, 0, {}, regs().set(ESI, m32(0x002F6AEC)));
                    then = Menu;
                } else if (action == Crc(0x0023B534, "MarineLoader_SpecialButton")) {
                    if (m8(m32(0x002F68E8) + 0x2A4)) gcall_at(0x00071A7E, 0x0002D350, 0, {}, regs().set(EAX, m32(0x002F6AEC)));
                    else gcall(0x0002CCD0, 0, {}, regs().set(EAX, m32(0x002F6AEC)));
                } else {
                    then = Menu;
                }
            }
            if (refuse) {
                then = Done;
                uint32_t snd = m32(m32(m32(0x002F6AE4) + 0x78) + 0x4B0);
                gcall_at(0x00071905, 0x000E1620, 8, {m32(0x002F6834), 0}, regs().set(ECX, snd).set(ESI, slot));   /* PlaySound */
            }
        }
        if (then == Menu) gcall(0x000BA3F0, 4, {item}, regs().set(ECX, self));   /* GAvPMenu::ItemActivated */
    }
    ret_void(4);
    avpe_verify_exit(0x00071810);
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

/* 0x00071720  GMarineUI::Create (generated: tools/classgen.py) */
void sub_00071720(void)
{
    avpe_verify_enter(0x00071720);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::BaseThenVtable{0x000BA290, AVPE_REGS2(EAX, ESI), 0x0023B404});
    avpe_probe_note_va(0x00071720, r);
    ret(r, 12);
    avpe_verify_exit(0x00071720);
}

/* 0x000717B0  returns GAvPMenu's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000717B0(void)
{
    avpe_verify_enter(0x000717B0);
    ret(m32(0x003052B8), 0);
    avpe_verify_exit(0x000717B0);
}

/* 0x000717C0  GMarineUI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000717C0(void)
{
    avpe_verify_enter(0x000717C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FC0, 0x003052B8, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000717C0);
}

/* 0x001644F0  static initialiser: GMarineUI class id = GObject::AddClassId("GMarineUI", Create, 0x90008000, ...) */
void sub_001644F0(void)
{
    avpe_verify_enter(0x001644F0);
    m32(0x00305FC0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023B5C8, "GMarineUI"), 0x00071720, 0x90008000, 0x00288A2C});
    ret_void(0);
    avpe_verify_exit(0x001644F0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
