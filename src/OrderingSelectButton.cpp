/* AVPE-INDEX BEGIN
 * OrderingSelectButton.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, nearest 3, filled-xbox 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00050270  GOrderingSelectButton::Enable(bool)                      [verified] [in: ecx; pops 4]
 *   0x00050280  GOrderingSelectButton::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000502D0  sub_000502D0                                             [verified] [pops 0]
 *   0x000502E0  GOrderingSelectButton::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x00050330  GOrderingSelectButton::TryActivation()                   [verified] [in: ecx; pops 0]
 *   0x00050360  sub_00050360                                             [verified] [in: eax,ecx; pops 12]
 *   0x00050540  sub_00050540                                             [verified] [in: edi; pops 0; returns eax]
 *   0x00050580  sub_00050580                                             [verified] [in: edi; pops 0; returns eax]
 *   0x001616A0  sub_001616A0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;


/* GOrderingSelectButton: the Comm Tech order panel's confirm button. */
namespace {
const uint32_t kObjTable = 0x00289E40;
/* CCRC32 of a string as Zono's inlined form computes it (table 0x26AFA0,
 * start ~0, no final inversion) */
uint32_t Crc(const char *s)
{
    uint32_t c = 0xFFFFFFFFu;
    for (; *s; s++) c = m32(0x0026AFA0 + 4 * ((c ^ (uint8_t)*s) & 0xFF)) ^ (c >> 8);
    return c;
}
/* the class name CRC of an object's class entry (+0x24), 0 without one */
inline uint32_t ClassCrc(uint32_t obj) { uint32_t e = m32(obj + 0x24); return e ? m32(e) : 0; }
/* the editable field `name` (4 bytes) of class `id`'s default fill data, 0 if none */
uint32_t ClassField(uint32_t id, uint32_t name)
{
    uint32_t v = 0;
    GuestFrame saves(8);                        /* push ecx (the value), esi */
    const uint32_t out = g_esp + 4;
    m32(out) = 0;
    uint32_t entry = gcall(0x000D6BB0, 0, {}, regs().set(EDI, id));   /* GObject::FindClassType */
    if (entry && m32(entry + 0x18)) {
        gcall(0x000D7410, 4, {out}, regs().set(EAX, m32(entry + 0x18)).set(ECX, 4).set(EDX, name));   /* GetDataItem */
        v = m32(out);
    }
    return v;
}
}

extern "C" {

/* 0x00050330  GOrderingSelectButton::TryActivation(): when the button is
 * disabled (+0x260 clear) plays its refusal sound (+0x168, at the listener
 * 0x2F6834) and fails. */
void sub_00050330(void)
{
    avpe_verify_enter(0x00050330);
    uint32_t self = reg(ECX);
    uint8_t ok;
    {
        GuestFrame saves(4);                    /* push ecx: a local */
        const uint32_t local = g_esp;
        if (m8(self + 0x260)) {
            ok = 1;
        } else {
            if (uint32_t snd = m32(self + 0x168)) {
                GuestPush saves2{g_esi};           /* push esi */
                gcall_at(0x00050357, 0x000E1620, 8, {m32(0x002F6834), 0}, regs().set(ECX, snd).set(ESI, local));   /* PlaySound */
            }
            ok = 0;
        }
    }
    ret_al(ok, 0);
    avpe_verify_exit(0x00050330);
}

/* 0x00050360  PlaceOrder(player in ax; cost, supply, GObject *dropTo):
 * player `ax` (under 32) orders the queued unit types (0x2F6A90..0x2F6AA8,
 * taken from the last, each cleared) if it has no order pending (+0xF0) and
 * pays `cost` (GPlayerManager::Spend, 0x5E930): they go to its incoming list (+0xA0, count
 * +0xE8), +0xEC = supply, and +0xE4 = where they land: `dropTo`'s landing
 * position (0x6F5B0) when it is a Comm Tech, else its handle (+0x18); with no
 * dropTo, the first unit of the player's list (+0x3C0) that is a GUnit
 * (dynamic cast) and answers vtable slot 29: again a Comm Tech's landing
 * position, else its handle. */
void sub_00050360(void)
{
    avpe_verify_enter(0x00050360);
    uint16_t who = (uint16_t)reg(EAX);
    const uint32_t A0 = g_esp + 4;              /* the argument slots (the first is reused as scratch) */
    int32_t cost = (int32_t)arg(0);
    uint32_t supply = arg(1), drop = arg(2);
    const uint32_t commTech = Crc("GMarineCommTech");
    {
        GuestPush saves{g_ebp, g_esi};                    /* push ebp, esi */
        uint32_t pm = who < 0x20 ? m32(m32(0x002F6AE4) + 0x74 + 4 * who) : 0;
        if (cost && !m8(pm + 0xF0)) {
            float fcost = (float)cost;          /* fild; pushed as a float */
            uint32_t bits;
            std::memcpy(&bits, &fcost, 4);
            uint8_t afford = (uint8_t)gcall_at(0x000503A6, 0x0005E930, 4, {bits}, regs().set(ECX, pm));   /* GPlayerManager::Spend: pays if it can */
            if (afford) {
                GuestPush saves2{g_ebx, g_edi};           /* push ebx, edi */
                for (uint32_t q = 0x002F6AA8; q >= 0x002F6A90; q -= 4) {
                    if (uint32_t type = m32(q)) {
                        uint32_t n = m32(pm + 0xE8);
                        m32(pm + 0xA0 + 4 * n) = type;
                        m32(pm + 0xE8) = n + 1;
                        m8(pm + 0xF0) = 1;
                        m32(q) = 0;
                    }
                }
                m32(pm + 0xEC) = supply;
                if (drop) {
                    if (ClassCrc(drop) == commTech)
                        m32(pm + 0xE4) = m32(gcall(0x0006F5B0, 4, {A0}, regs().set(EBX, drop)));   /* landing position */
                    else
                        m32(pm + 0xE4) = m32(drop + 0x18);
                    g_eax = m32(pm + 0xE4);
                } else {
                    int32_t n = (int32_t)m32(pm + 0x3C4);
                    for (int32_t i = 0; i < n; i++) {
                        int32_t last = (int32_t)m32(pm + 0x3C4) - 1;
                        uint32_t h = (i <= last && i >= 0) ? m32(m32(pm + 0x3C0) + 4 * i) : m32(pm + 0x3CC);
                        uint32_t unit;
                        {
                            GuestFrame pushed(12);      /* push 0, 0x2821F4, 0x27E09C */
                            m32(A0) = h;
                            unit = gcall_at(0x000504B6, 0x001474DA, 0, {m32(kObjTable + 4 * (h >> 16)), 0, 0x0027E09C, 0x002821F4, 0});   /* __RTDynamicCast */
                        }
                        if (!unit) continue;
                        uint32_t vt = m32(unit);
                        if (!(uint8_t)gcall(m32(vt + 0x74), 0, {}, regs().set(ECX, unit).set(EDX, vt))) continue;
                        if (ClassCrc(unit) == commTech)
                            m32(pm + 0xE4) = m32(gcall(0x0006F5B0, 4, {A0}, regs().set(EBX, unit)));
                        else
                            m32(pm + 0xE4) = m32(unit + 0x18);
                        break;
                    }
                }
            }
        }
    }
    ret_void(12);
    avpe_verify_exit(0x00050360);
}

/* 0x00050540  the "Cost" field of class `edi` (0 if none). */
void sub_00050540(void)
{
    avpe_verify_enter(0x00050540);
    ret(ClassField(reg(EDI), AVPE_STR(0x00251608, "Cost")), 0);
    avpe_verify_exit(0x00050540);
}

/* 0x00050580  the "UpgradeCost" field of class `edi` (0 if none). */
void sub_00050580(void)
{
    avpe_verify_enter(0x00050580);
    ret(ClassField(reg(EDI), AVPE_STR(0x002468B0, "UpgradeCost")), 0);
    avpe_verify_exit(0x00050580);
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

/* 0x00050270  GOrderingSelectButton::Enable(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00050270(void)
{
    avpe_verify_enter(0x00050270);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    m8(self + 0x260) = (uint8_t)a0;
    ret_al((uint8_t)a0, 4);
    avpe_verify_exit(0x00050270);
}

/* 0x00050280  GOrderingSelectButton::Create (generated: tools/classgen.py) */
void sub_00050280(void)
{
    avpe_verify_enter(0x00050280);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, classgen::BaseThenVtable{0x000BFE10, AVPE_REGS2(EAX, ESI), 0x00245F34});
    avpe_probe_note_va(0x00050280, r);
    ret(r, 12);
    avpe_verify_exit(0x00050280);
}

/* 0x000502D0  returns GNonCursorableButton's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000502D0(void)
{
    avpe_verify_enter(0x000502D0);
    ret(m32(0x00305324), 0);
    avpe_verify_exit(0x000502D0);
}

/* 0x000502E0  GOrderingSelectButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000502E0(void)
{
    avpe_verify_enter(0x000502E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065D0, 0x00305324, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000502E0);
}

/* 0x001616A0  static initialiser: GOrderingSelectButton class id = GObject::AddClassId("GOrderingSelectButton", Create, 0x90008000, ...) */
void sub_001616A0(void)
{
    avpe_verify_enter(0x001616A0);
    m32(0x003065D0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002468BC, "GOrderingSelectButton"), 0x00050280, 0x90008000, 0x002887F4});
    ret_void(0);
    avpe_verify_exit(0x001616A0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
