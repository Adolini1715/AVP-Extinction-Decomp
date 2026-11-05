/* AVPE-INDEX BEGIN
 * PredatorUI.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: nearest 4, class 3, sinit-nearest 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00089810  GPredatorUI::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x00089860  GPredatorUI::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000898B0  GPredatorUI::ItemActivated(GMenuItem *)                  [lifted]  [in: eax,ecx; pops 4]
 *   0x00089B20  sub_00089B20                                             [lifted]  [pops 4; returns eax]
 *   0x00089BB0  sub_00089BB0                                             [lifted]  [pops 0]
 *   0x00089BE0  sub_00089BE0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00089C30  sub_00089C30                                             [lifted]  [in: esi; pops 0]
 *   0x00166210  sub_00166210                                             [lifted]  [in: edi; pops 0]
 *   0x00166910  sub_00166910                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/ZArray.h"
#include "avpe/classgen.h"

/* GPredatorUI: the Predator command panel (a GAvPMenu). Like the Marine's,
 * its special buttons ("SpecialButton" at +0x110) carry the action name's
 * CRC at +0x1C and, for the Skull Keeper, the order panel at +0x114. */
namespace {
uint32_t Crc(uint32_t va, const char *s) { return classgen::CRC(AVPE_STR(va, s)); }
}

extern "C" {

/* 0x000898B0  GPredatorUI::ItemActivated(GMenuItem *item): a special
 * button runs its ability for the selection (0x2F6AEC):
 *   Skull Keeper: open its order panel (+0x114) via the HUD (0xB9EF0),
 *     closing the minimap's pending mode first; refused (sound) without a
 *     panel or when 0x89B20 says the selection holds more than one able
 *     unit; nothing in shift mode or while the selection is busy (+0x1C0);
 *   Sentry Gun 0x2D1D0;
 *   in shift mode any other (or a refused Skull Keeper / Sentry Gun)
 *     button runs 0x2DF90; otherwise a selection that cannot act (0x2F060)
 *     gets the refusal sound (the player manager's +0x4B0; the argument
 *     slot takes the sound handle);
 *   Basic 0x2DFD0, Hydra and Ender 0x2D760.
 * Everything else goes to GAvPMenu::ItemActivated (0xBA3F0). The original
 * returns whatever eax its last call (or load) left. */
void sub_000898B0(void)
{
    avpe_verify_enter(0x000898B0);
    uint32_t self = reg(ECX), item = arg(0);
    const uint32_t slot = g_esp + 4;
    enum { Menu, Done, Refuse } then = Menu;
    {
        GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                   /* push ebx, ebp, esi, edi */
        if (m32(item + 0x110) == Crc(0x0024CF10, "SpecialButton")) {
            uint32_t action = m32(item + 0x1C);
            bool busy = (uint8_t)gcall(0x0002F060, 4, {m32(0x002F6AEC)}) != 0;
            then = Done;
            if (action == Crc(0x00231534, "PredatorSkullKeeper_SpecialButton") && !busy) {
                uint32_t panel = m32(item + 0x114);
                if (!panel || !(uint8_t)gcall_at(0x00089950, 0x00089B20, 4, {self})) {
                    then = Refuse;
                } else {
                    uint32_t hud = m32(0x002F68E8);
                    g_eax = hud;                /* left in eax by the early returns */
                    if (!m8(hud + 0x2A4) && !m8(m32(0x002F6AEC) + 0x1C0)) {
                        uint32_t mm = m32(0x002F6990);
                        panel = m32(item + 0x114);
                        if (mm && m8(mm + 0x25D) == 1) {
                            m8(mm + 0x25D) = 0;
                            gcall_at(0x000899AC, 0x000B9DA0, 0, {}, regs().set(ECX, hud));
                            hud = m32(0x002F68E8);
                        }
                        gcall_at(0x000899B7, 0x000B9EF0, 4, {panel}, regs().set(EAX, hud));   /* open the panel */
                    }
                }
            } else if (action == Crc(0x00231514, "PredatorSentryGun_SpecialButton") && !busy) {
                gcall_at(0x000899FE, 0x0002D1D0, 0, {}, regs().set(EAX, m32(0x002F6AEC)));
            } else if (m8(m32(0x002F68E8) + 0x2A4)) {
                gcall_at(0x00089A1F, 0x0002DF90, 0, {}, regs().set(ESI, m32(0x002F6AEC)));
            } else if ((uint8_t)gcall(0x0002F060, 4, {m32(0x002F6AEC)})) {
                then = Refuse;
            } else if (action == Crc(0x002314F8, "PredatorBasic_SpecialButton")) {
                gcall_at(0x00089A9B, 0x0002DFD0, 0, {}, regs().set(EBX, m32(0x002F6AEC)));
            } else if (action == Crc(0x002314DC, "PredatorHydra_SpecialButton") ||
                       action == Crc(0x002314C0, "PredatorEnder_SpecialButton")) {
                gcall_at(0x00089B0A, 0x0002D760, 0, {}, regs().set(EAX, m32(0x002F6AEC)));
            } else {
                then = Menu;
            }
            if (then == Refuse) {
                uint32_t snd = m32(m32(m32(0x002F6AE4) + 0x78) + 0x4B0);
                gcall_at(0x00089A57, 0x000E1620, 8, {m32(0x002F6834), 0}, regs().set(ECX, snd).set(ESI, slot));   /* PlaySound */
            }
        }
        if (then == Menu) gcall_at(0x00089B19, 0x000BA3F0, 4, {item}, regs().set(ECX, self));   /* GAvPMenu::ItemActivated */
    }
    ret_void(4);
    avpe_verify_exit(0x000898B0);
}

/* 0x00089B20  (GPredatorUI *, unused): true unless more than one unit in
 * the player's selection (player manager +0x78: the ZArray of handles at
 * +0x3C0) answers its vtable slot 0x74; a single selected unit is true
 * without asking. The al result keeps eax's upper bytes. */
void sub_00089B20(void)
{
    avpe_verify_enter(0x00089B20);
    uint32_t pm = m32(0x002F6AE4), r = pm;
    {
        GuestFrame f(12);                       /* push ecx (a local), ebx, edi */
        uint32_t list = m32(pm + 0x78);
        int32_t n = (int32_t)m32(list + 0x3C4);
        if (n == 1) {
            r = (r & ~0xFFu) | 1;
        } else {
            GuestPush g{g_ebp, g_esi};                    /* push ebp, esi */
            int able = 0;
            for (int i = 0; i < n; i++) {
                int32_t cnt = (int32_t)m32(list + 0x3C4);
                uint32_t h = (i <= cnt - 1 && i >= 0) ? m32(m32(list + 0x3C0) + 4 * i) : m32(list + 0x3CC);
                uint32_t obj = GObject_FromHandle(h);
                f.at<uint32_t>(8) = h;
                r = gcall(m32(m32(obj) + 0x74), 0, {}, regs().set(ECX, obj).set(EDX, m32(obj)));
                if ((uint8_t)r) able++;
            }
            r = (r & ~0xFFu) | (able > 1 ? 0 : 1);
        }
    }
    ret(r, 4);
    avpe_verify_exit(0x00089B20);
}

/* 0x00089BB0  creates the DamageListKiller (class id 0x305C28) through its
 * class entry's Create (+0x10) with no parent and no handle; 0 when the
 * class is not registered. */
void sub_00089BB0(void)
{
    avpe_verify_enter(0x00089BB0);
    uint32_t r;
    {
        GuestPush saves{g_esi, g_edi};                    /* push esi, edi */
        uint32_t entry = gcall_at(0x00089BBF, 0x000D6BB0, 0, {}, regs().set(EDI, m32(0x00305C28)));
        r = entry ? gcall(m32(entry + 0x10), 12, {0, 0, 0}, regs().set(ECX, 0).set(EDX, entry)) : 0;
    }
    ret(r, 0);
    avpe_verify_exit(0x00089BB0);
}

/* 0x00089C30  DamageListKiller::~DamageListKiller body (esi: this): clears
 * the global instance pointer (0x2F6958) and frees its three static
 * ZArrays (0x305BF4, 0x305C04, 0x305C14). */
void sub_00089C30(void)
{
    avpe_verify_enter(0x00089C30);
    uint32_t self = reg(ESI);
    m32(self) = 0x00230F14;
    m32(0x002F6958) = 0;
    for (uint32_t a : {0x00305BF4u, 0x00305C04u, 0x00305C14u}) {
        g_eax = m32(a);
        if (g_eax) { g_edx = m32(m32(g_eax - 4) + 8); ZFree(g_eax); g_eax = m32(g_eax - 4); }
        m32(a) = 0; m32(a + 8) = 0; m32(a + 4) = 0;
    }
    m32(self) = 0x00250D54;                     /* GObject vtable */
    g_ecx = 0;
    ret_void(0);
    avpe_verify_exit(0x00089C30);
}

/* 0x00166210  static initialiser: looks up the texture name
 * "__avp_art_maps_tileart_desert_rockanddirtul2_tga" in a static
 * CTbdFixupManager (0x30BD34, constructed on first use) and keeps its
 * element at 0x305C5C. */
void sub_00166210(void)
{
    avpe_verify_enter(0x00166210);
    {
        GuestPush saves{g_edi};                    /* push edi */
        if (!(m8(0x0030BD3C) & 1)) {
            m32(0x0030BD3C) |= 1;
            gcall_at(0x00166237, 0x000DFB90, 4, {0x4B}, regs().set(ECX, 8).set(EDI, 0x0030BD34));
            gcall_at(0x00166241, 0x001476B9, 0, {0x00170700});            /* atexit */
        }
        m32(0x002CC350) = 0x0030BD34;
        uint32_t name = AVPE_STR(0x0023574C, "__avp_art_maps_tileart_desert_rockanddirtul2_tga");
        uint32_t crc = classgen::CRC(name);
        uint32_t bucket = m32(0x0030BD38) + 12 * (m32(0x0030BD34) & crc);
        uint32_t e = gcall_at(0x00166293, 0x000DE730, 0, {}, regs().set(EAX, bucket).set(EDI, crc));
        m32(0x00305C5C) = e;
        m32(e + 8) = name;
    }
    ret_void(0);
    avpe_verify_exit(0x00166210);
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

/* 0x00089810  GPredatorUI::Create (generated: tools/classgen.py) */
void sub_00089810(void)
{
    avpe_verify_enter(0x00089810);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::BaseThenVtable{0x000BA290, AVPE_REGS2(EAX, ESI), 0x002313C4});
    avpe_probe_note_va(0x00089810, r);
    ret(r, 12);
    avpe_verify_exit(0x00089810);
}

/* 0x00089860  GPredatorUI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00089860(void)
{
    avpe_verify_enter(0x00089860);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C58, 0x003052B8, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00089860);
}

/* 0x00089BE0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00089BE0(void)
{
    avpe_verify_enter(0x00089BE0);
    uint32_t self = reg(ECX);
    double f89BE0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f89BE0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v89BFB = m32(self + 0x28);
    if (v89BFB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x230F14;   /* DamageListKiller vtable */
    m32(0x2F6958) = self;
    m32(self + 0x2C) = m32(0x206C70);
    ret(self, 0);
    avpe_verify_exit(0x00089BE0);
}

/* 0x00166910  static initialiser: GPredatorUI class id = GObject::AddClassId("GPredatorUI", Create, 0x80008000, ...) */
void sub_00166910(void)
{
    avpe_verify_enter(0x00166910);
    m32(0x00305C58) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00231558, "GPredatorUI"), 0x00089810, 0x80008000, 0x00288B84});
    ret_void(0);
    avpe_verify_exit(0x00166910);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
