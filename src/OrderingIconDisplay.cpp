/* AVPE-INDEX BEGIN
 * OrderingIconDisplay.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 10, filled-xbox 2, nearest 2, sinit-class 1
 * 15 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000505C0  GOrderingIconDisplay::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x00050610  GOrderingIconDisplay::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x00050650  sub_00050650                                             [verified] [in: ebx; pops 0; returns eax]
 *   0x000507E0  GOrderingIconDisplay::Display(bool)                      [verified] [in: ecx; pops 4]
 *   0x000508D0  GOrderingIconDisplay::WithinSupplyLimit(int)             [verified] [in: ecx; pops 4; returns eax]
 *   0x00050910  GOrderingIconDisplay::Add(GOrderingButton *)             [verified] [in: eax,edi; pops 0]
 *   0x00050A00  GOrderingIconDisplay::OrderOfOrderSelected(int)          [verified] [in: eax,ecx; pops 0]
 *   0x00050AA0  GOrderingIconDisplay::TotalCost()                        [verified] [in: ecx; pops 0; returns eax]
 *   0x00050B30  GOrderingIconDisplay::TotalSupply()                      [verified] [in: ecx; pops 0; returns eax]
 *   0x00050BC0  sub_00050BC0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00050C30  sub_00050C30                                             [verified] [in: esi; pops 0]
 *   0x00054620  GOrderingIconDisplay::~GOrderingIconDisplay()            [verified] [in: ecx; pops 4]
 *   0x00054630  sub_00054630                                             [verified] [in: ebx; pops 0]
 *   0x00054690  GOrderingIconDisplay::SpecifyEditable(EditableInfo * &)  [verified] [in: eax; pops 4]
 *   0x001616C0  sub_001616C0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;


#include "avpe/ZArray.h"

/* GOrderingIconDisplay: the Comm Tech order panel's queue of unit icons
 * (GMenuItem; one display, its address also kept at 0x2F6AAC). Seven icon
 * slots of 0x7C bytes from +0x260: a CRender (0x6C) drawing the ordered
 * button's icon (+0x78 the GOrderingButton), its screen position at +0x6C.
 * Slots 0..5 fill in order (+0x250 how many); slot 6 is the special order
 * (an upgrade or the like: buttons with +0x28C set). +0x5C4 a ZArray of slot
 * numbers in the order they were added (count +0x5C8, default +0x5D0), so
 * the last can be taken back. Buttons: +0x27C icon resource, +0x280 unit
 * type, +0x284 cost, +0x288 supply. */
namespace {
const uint32_t kSlots = 0x260, kSlotSize = 0x7C, kOrder = 0x5C4;
const uint32_t RenderList = 0x00304DF0;    /* sentinel; first at +4 */
inline uint32_t Slot(uint32_t self, uint32_t i) { return self + kSlots + kSlotSize * i; }
uint32_t PlayerManager() { return m32(m32(0x002F6AE4) + 0x78); }

/* the render list link, inlined (no relink flag here); returns eax as the
 * inlined code leaves it */
uint32_t LinkSlot(uint32_t r)
{
    if (m32(r + 4)) return m32(r + 4);
    if (m32(r)) return 0;
    uint32_t first = m32(RenderList + 4);
    m32(r + 4) = first;
    if (m32(RenderList + 4)) m32(first) = r;
    m32(r) = RenderList;
    m32(RenderList + 4) = r;
    return first;
}
/* CRender::Unlink, inlined */
void UnlinkSlot(uint32_t r)
{
    uint32_t prev = m32(r);
    bool linked = true;
    if (prev) m32(prev + 4) = m32(r + 4);
    else if (!m32(r + 4)) linked = false;
    if (linked) {
        if (uint32_t next = m32(r + 4)) m32(next) = m32(r);
        m32(r + 0x44) &= ~1u;
        m32(r + 4) = 0;
        m32(r) = 0;
    }
    if (uint32_t fx = m32(r + 0x1C)) {
        uint32_t vt = m32(fx);
        gcall(m32(vt + 8), 4, {r}, regs().set(ECX, fx).set(EAX, vt));
    }
}
/* ZArray<int>::Get as inlined: out of range reads the default */
inline uint32_t OrderAt(uint32_t self, int32_t i)
{
    int32_t n = (int32_t)m32(self + kOrder + 4);
    return (i <= n - 1 && i >= 0) ? m32(m32(self + kOrder) + 4 * i) : m32(self + kOrder + 0xC);
}
/* ZArray<int>::Remove(i) as inlined */
void OrderRemove(uint32_t self, int32_t i)
{
    int32_t last = (int32_t)m32(self + kOrder + 4) - 1;
    if (i > last || i < 0) return;
    m32(self + kOrder + 4) = (uint32_t)last;
    for (; i < (int32_t)m32(self + kOrder + 4); i++)
        m32(m32(self + kOrder) + 4 * i) = m32(m32(self + kOrder) + 4 * i + 4);
}
}

extern "C" {

/* 0x00050650  GOrderingIconDisplay::GOrderingIconDisplay() (ebx: this,
 * returns it): the slots' renders cleared (flags 2, sort key 0x40008000);
 * outside the attract build (0x26B410 clear) each slot is placed from the
 * layout table at 0x2843A4 / 0x284388 (x, y in units of +0x130 / +0x134
 * from +0x1CC / +0x1D0), drawn at the panel's depth (+0x170 & 0x1F), and
 * slot 6 moved to x = +0x254 + +0x1CC. A slot render's collision box
 * rotation code is kept although the effect it needs is always null here
 * (so it never runs; fsin/fcos there would keep 64 bits in the original). */
void sub_00050650(void)
{
    avpe_verify_enter(0x00050650);
    uint32_t self = reg(EBX);
    {
        GuestFrame frame(8);
        GuestPush saves{g_ebp, g_esi, g_edi};                   /* push ebp, esi, edi */
        gcall_at(0x0005065D, 0x000E27E0, 0, {}, regs().set(EAX, self));   /* GMenuItem::GMenuItem */
        m32(self) = 0x00245A7C;
        for (uint32_t i = 0; i < 7; i++) {
            uint32_t r = Slot(self, i);
            for (uint32_t o = 0; o < 0x6C; o += 4) m32(r + o) = 0;
            m32(r + 0x44) = 2;
            m16(r + 0x30) = 0;
            m32(r + 0x40) = 0x40008000;
            m32(r + 0x4C) = 0;
            if (uint32_t fx = m32(r + 0x1C)) {
                uint32_t vt = m32(fx);
                uint32_t box = gcall(m32(vt + 0x30), 0, {}, regs().set(ECX, fx).set(EAX, vt));
                if (box) {
                    uint32_t v = r + 0x5C;
                    if (v) {
                        m32(v) = 0; m32(v + 4) = 0; m32(v + 8) = 0;
                        uint32_t rot = m32(r + 0xC);
                        if (!(mf(box) == mf(0x00251EF8)) && rot) {
                            double sn = x87_fsin(mf(rot + 8)), cs = x87_fcos(mf(rot + 8));
                            mf(v) = (float)(cs * mf(box) - sn * mf(box + 4));
                            mf(v + 4) = (float)(sn * mf(box) + cs * mf(box + 4));
                        }
                    }
                    mf(r + 0x68) = mf(box + 8);
                } else {
                    m32(r + 0x68) = 0;
                }
            }
        }
        m32(self + kOrder) = 0;
        m32(self + kOrder + 8) = 0;
        m32(self + kOrder + 4) = 0;
        m32(self + kOrder + 0xC) = 0;
        if (!m32(0x0026B410)) {
            m32(0x002F6AAC) = self;
            for (uint32_t i = 0; i < 7; i++) {
                uint32_t r = Slot(self, i), pos = r + 0x6C;
                mf(pos) = (float)((double)mf(0x002843A4 + 4 * i) * mf(self + 0x130) + mf(self + 0x1CC));
                m32(r + 8) = pos;
                m32(r + 0xC) = self + 0x4C;
                m32(r + 0x18) = 0;
                mf(pos + 4) = (float)((double)mf(0x00284388 + 4 * i) * mf(self + 0x134) + mf(self + 0x1D0));
                m32(r + 0x10) = 0;
                m16(r + 0x42) = 0x8000;
                m32(r + 0x48) = 0;
                m16(r + 0x30) = (uint16_t)(m8(self + 0x170) & 0x1F);
            }
            mf(self + 0x5B4) = (float)((double)mf(self + 0x254) + mf(self + 0x1CC));
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x00050650);
}

/* 0x000507E0  GOrderingIconDisplay::Display(bool show): shows the slots
 * that hold a button (relinked fresh when marked for relinking), hides the
 * rest, then GMenuItem::Display. */
void sub_000507E0(void)
{
    avpe_verify_enter(0x000507E0);
    uint32_t self = reg(ECX), showArg = arg(0);
    uint8_t show = (uint8_t)showArg;
    {
        GuestPush saves{g_ecx, g_ebx, g_ebp, g_esi, g_edi};                   /* push ecx, ebx, ebp, esi, edi */
        for (uint32_t i = 0; i < 7; i++) {
            uint32_t r = Slot(self, i);
            if (show && m32(r + 0x78)) {
                if (m32(r + 0x44) & 1) UnlinkSlot(r);
                LinkSlot(r);
            } else {
                UnlinkSlot(r);
            }
        }
        gcall_at(0x000508C0, 0x000E42C0, 4, {showArg}, regs().set(ECX, self));   /* GMenuItem::Display */
    }
    ret_void(4);
    avpe_verify_exit(0x000507E0);
}

/* 0x000508D0  GOrderingIconDisplay::WithinSupplyLimit(int more): the
 * queue's supply, the player's units (+0x508) and units on the way (+0xEC)
 * plus `more` within the cap (+0x50C). */
void sub_000508D0(void)
{
    avpe_verify_enter(0x000508D0);
    uint32_t self = reg(ECX), pm;
    int32_t sum, more = (int32_t)arg(0);
    {
        GuestPush saves{g_esi};                    /* push esi */
        pm = PlayerManager();
        sum = (int32_t)gcall_at(0x000508DE, 0x00050B30, 0, {}, regs().set(ECX, self));   /* TotalSupply */
        sum += (int32_t)m32(pm + 0x508) + (int32_t)m32(pm + 0xEC) + more;
    }
    g_eax = (uint32_t)sum;
    g_ecx = sum <= (int32_t)m32(pm + 0x50C);
    ret_al((uint8_t)g_ecx, 4);
    avpe_verify_exit(0x000508D0);
}

/* 0x00050910  GOrderingIconDisplay::Add(GOrderingButton *b) (eax: b, edi:
 * this): over the supply cap, shows the "too many units" message
 * (0x24687C, through 0xC01E0); otherwise b's icon takes the next slot (slot
 * 6 for special orders; nothing when the six are full), the order list
 * remembers it, and the slot render is linked. */
void sub_00050910(void)
{
    avpe_verify_enter(0x00050910);
    uint32_t b = reg(EAX), self = reg(EDI);
    {
        GuestFrame saves(12);                   /* push ecx (a local), ebx, esi */
        const uint32_t local = g_esp + 8;
        uint32_t pm = PlayerManager();
        int32_t sum = (int32_t)gcall_at(0x00050924, 0x00050B30, 0, {}, regs().set(ECX, self)) + (int32_t)m32(pm + 0x508);
        if (sum + (int32_t)m32(pm + 0xEC) + 1 > (int32_t)m32(pm + 0x50C)) {
            gcall_at(0x0005094C, 0x001368C0, 4, {0}, regs().set(ESI, 0x0024687C).set(EBX, local));   /* FindFillData */
            gcall_at(0x0005095F, 0x000C01E0, 8, {m32(0x002F6914), m32(m32(local))});
        } else {
            uint32_t r = 0;
            if (m32(b + 0x28C)) {
                gcall(0x00050A00, 0, {}, regs().set(EAX, 6).set(ECX, self));
                r = Slot(self, 6);
            } else if (m32(self + 0x250) == 6) {
                g_eax = 6;
            } else {
                gcall(0x00050A00, 0, {}, regs().set(EAX, m32(self + 0x250)).set(ECX, self));
                uint32_t n = m32(self + 0x250);
                r = Slot(self, n);
                m32(self + 0x250) = n + 1;
            }
            if (r) {
                m32(r + 0x78) = b;
                gcall_at(0x000509BD, 0x000DAAF0, 8, {m32(b + 0x27C), 0}, regs().set(ESI, r));   /* CRender::SetResource */
                if (m8(r + 0x44) & 1) gcall_at(0x000509CA, 0x000DAA20, 0, {}, regs().set(EAX, r));   /* CRender::Unlink */
                g_eax = LinkSlot(r);
            }
        }
    }
    ret_void(0);
    avpe_verify_exit(0x00050910);
}

/* 0x00050A00  GOrderingIconDisplay::OrderOfOrderSelected(int slot) (eax:
 * slot, ecx: this): appends the slot to the order list; slot 6 moves to
 * the end if already there. */
void sub_00050A00(void)
{
    avpe_verify_enter(0x00050A00);
    uint32_t slot = reg(EAX), self = reg(ECX);
    {
        GuestPush saves{g_ebx};                    /* push ebx */
        if (slot == 6) {
            GuestPush saves2{g_esi, g_edi};               /* push esi, edi */
            int32_t n = (int32_t)m32(self + kOrder + 4);
            for (int32_t i = 0; i < n; i++)
                if (OrderAt(self, i) == 6) { OrderRemove(self, i); break; }
        }
        gcall(0x000C2930, 4, {slot}, regs().set(EBX, self + kOrder));   /* ZArray<int>::Add */
    }
    ret_void(0);
    avpe_verify_exit(0x00050A00);
}

namespace {
/* the sum of a field over the buttons in the seven slots */
uint32_t SumOver(uint32_t self, uint32_t field)
{
    uint32_t sum = 0;
    for (uint32_t i = 0; i < 7; i++)
        if (uint32_t b = m32(Slot(self, i) + 0x78)) sum += m32(b + field);
    return sum;
}
}

/* 0x00050AA0  GOrderingIconDisplay::TotalCost() */
void sub_00050AA0(void)
{
    avpe_verify_enter(0x00050AA0);
    uint32_t self = reg(ECX);
    g_ecx = Slot(self, 6);
    ret(SumOver(self, 0x284), 0);
    avpe_verify_exit(0x00050AA0);
}

/* 0x00050B30  GOrderingIconDisplay::TotalSupply() */
void sub_00050B30(void)
{
    avpe_verify_enter(0x00050B30);
    uint32_t self = reg(ECX);
    g_ecx = Slot(self, 6);
    ret(SumOver(self, 0x288), 0);
    avpe_verify_exit(0x00050B30);
}

/* 0x00050BC0  GOrderingIconDisplay::Order() (eax: this, returns the cost):
 * nothing queued: 0; while the player's order is locked (+0xF0): -1;
 * otherwise the unit types of the slots go to 0x2F6A90 (seven words, empty
 * slots leave theirs) and the order is placed (0x50360). */
void sub_00050BC0(void)
{
    avpe_verify_enter(0x00050BC0);
    uint32_t self = reg(EAX), result;
    {
        GuestPush saves{g_esi, g_edi};                    /* push esi, edi */
        uint32_t cost = gcall_at(0x00050BCB, 0x00050AA0, 0, {}, regs().set(ECX, self));
        if (!cost) {
            result = 0;
        } else {
            uint32_t supply = gcall_at(0x00050BDB, 0x00050B30, 0, {}, regs().set(ECX, self));
            if (m8(PlayerManager() + 0xF0)) {
                result = 0xFFFFFFFF;
            } else {
                for (uint32_t i = 0; i < 7; i++)
                    if (uint32_t b = m32(Slot(self, i) + 0x78)) m32(0x002F6A90 + 4 * i) = m32(b + 0x280);
                gcall_at(0x00050C2A, 0x00050360, 12, {cost, supply, 0}, regs().set(EAX, 1).set(ECX, 0x002F6AAC));
                result = cost;
            }
        }
    }
    ret(result, 0);
    avpe_verify_exit(0x00050BC0);
}

/* 0x00050C30  GOrderingIconDisplay::RemoveLast() (esi: this): takes back the
 * last order: its slot empties and unlinks (a regular slot also shortens
 * the queue). */
void sub_00050C30(void)
{
    avpe_verify_enter(0x00050C30);
    uint32_t self = reg(ESI);
    if (m32(self + kOrder + 4)) {
        GuestPush saves{g_edi};                    /* push edi */
        int32_t i = (int32_t)m32(self + kOrder + 4) - 1;
        uint32_t slot = OrderAt(self, i);
        if (slot != 6) m32(self + 0x250) = m32(self + 0x250) - 1;
        m32(self + kSlots + kSlotSize * slot + 0x78) = 0;
        gcall_at(0x00050C7E, 0x000DAA20, 0, {}, regs().set(EAX, Slot(self, slot)));   /* CRender::Unlink */
        OrderRemove(self, i);
    }
    ret_void(0);
    avpe_verify_exit(0x00050C30);
}

/* 0x00054630  GOrderingIconDisplay::~GOrderingIconDisplay() (ebx: this):
 * the order list freed, the slot renders destroyed last to first, then
 * GMenuItem's destructor (a tail jump). */
void sub_00054630(void)
{
    avpe_verify_enter(0x00054630);
    uint32_t self = reg(EBX);
    m32(self) = 0x00245A7C;
    m32(0x002F6AAC) = 0;
    {
        GuestPush saves{g_esi, g_edi};                    /* push esi, edi */
        if (m32(self + kOrder)) ZFree(m32(self + kOrder));
        m32(self + kOrder) = 0;
        for (int i = 6; i >= 0; i--)
            gcall_at(0x0005467A, 0x000DA940, 0, {}, regs().set(ECX, Slot(self, (uint32_t)i)));   /* CRender::~CRender */
    }
    g_ecx = self;
    recomp_lookup(0x000E2AE0)();                /* GMenuItem::~GMenuItem */
    avpe_verify_exit(0x00054630);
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

/* 0x000505C0  GOrderingIconDisplay::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000505C0(void)
{
    avpe_verify_enter(0x000505C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x5E0, [](uint32_t mem) -> uint32_t {
        uint32_t r505E4 = 0;
        { GuestFrame pushed(4); r505E4 = gcall_at(0x000505E9, 0x00050650, 0, {}, regs().set(EAX, mem).set(EBX, mem)); }
        return r505E4;
    });
    avpe_probe_note_va(0x000505C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000505C0);
}

/* 0x00050610  GOrderingIconDisplay::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00050610(void)
{
    avpe_verify_enter(0x00050610);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065D4, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00050610);
}

/* 0x00054620  GOrderingIconDisplay::~GOrderingIconDisplay(): the same code as its twins in notes/twins.md row S20 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00054620(void)
{
    avpe_verify_enter(0x00054620);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00054628, 0x00054630, 0, {}, regs().set(ECX, self).set(EBX, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00054620);
}

/* 0x00054690  GOrderingIconDisplay::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00054690[] = {
    {AVPE_STR(0x00245A60, "VehicleIconPos.X"), 4, 1, 0x254, AVPE_STR(0x0021637C, "float")},
};
void sub_00054690(void)
{
    avpe_verify_enter(0x00054690);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0005469D, 0x000E2B80, 4, {pp});   /* SpecifyEditable__9GMenuItemFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00054690);
    ret(n, 4);
    avpe_verify_exit(0x00054690);
}

/* 0x001616C0  static initialiser: GOrderingIconDisplay class id = GObject::AddClassId("GOrderingIconDisplay", Create, 0x80008000, ...) */
void sub_001616C0(void)
{
    avpe_verify_enter(0x001616C0);
    m32(0x003065D4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00246898, "GOrderingIconDisplay"), 0x000505C0, 0x80008000, 0x002887F0});
    ret_void(0);
    avpe_verify_exit(0x001616C0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
