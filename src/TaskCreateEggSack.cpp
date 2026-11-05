/* AVPE-INDEX BEGIN
 * TaskCreateEggSack.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 1, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00012B70  GTaskCreateEggSack::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x00012BC0  GTaskCreateEggSack::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x00012BF0  sub_00012BF0                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00012C70  GTaskCreateEggSack::Notify(CUnitList *, unsigned int)    [lifted]  [in: ecx; pops 8]
 *   0x00012CC0  GTaskCreateEggSack::ProcessTask()                        [lifted]  [in: ecx; pops 0]
 *   0x00155BE0  sub_00155BE0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include <cstring>
using namespace avpe;

/* ======================================================================
 * GTaskCreateEggSack::ProcessTask 0x00012CC0 (ecx: this; st0 1).
 * Fields: +0x4C round-robin index over the members (+0x58 data, +0x5C
 * count, +0x64 null), +0x50 the player (+0x4C its manager), +0x74 the
 * builder, +0x78 the cost, +0x7C..+0x84 the build spot (x, y, facing).
 * A member that is free, alive, idle (0x33220) and due becomes the
 * builder (its spot remembered once); a builder that is not building
 * (+0xDB4) and whose AI is in the 0x307848 state pays the cost (0x14110)
 * and builds: on a random one of the level's egg-sack spots (0x306CBC,
 * placed by 0x19690 / 0x8D650) if that works, else at its spot on
 * the ground: 0x14070's order, then 0x14030's, then 0x5D, queued.
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

double CES_ProcessTask(uint32_t self)
{
    GuestFrame f(0x6C);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x6C - x; };
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp};
    g_ebp = self;
    GuestPush s2{g_esi, g_edi};
    Regs R = regs().set(EBP, self);
    const double one = mf(0x002070BC);
    if ((int32_t)m32(self + 0x4C) >= (int32_t)m32(self + 0x5C))
        m32(self + 0x4C) = 0;
    const int32_t idx = (int32_t)m32(self + 0x4C);
    const int32_t last = (int32_t)m32(self + 0x5C) - 1;
    const uint32_t mem = m32((idx > last || idx < 0) ? self + 0x64 : m32(self + 0x58) + 4 * idx);
    m32(self + 0x4C) = (uint32_t)(idx + 1);
    R.set(ESI, mem);
    uint32_t u = m32(mem + 4);
    const uint32_t r55 = vcall(u, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(u)));
    if ((uint8_t)r55)
        return one;
    u = m32(mem + 4);
    R.set(EDI, u);
    if (m8(u + 0x26C))
        return one;
    if (!(uint8_t)gcall(0x00033220, 4, {u}, Regs(R).set(EAX, (r55 & ~0xFFu) | m8(u + 0x26C))))
        return one;
    if (!(mf(mem) < mf(0x002F689C)) || mf(mem) < mf(0x00251EF8))
        return one;
    if (m32(self + 0x74) != u)
        m32(self + 0x74) = u;
    {
        const uint32_t b = m32(self + 0x74);
        if (b && mf(self + 0x7C) == mf(0x00206A88) && mf(self + 0x80) == mf(0x00206A8C) && mf(self + 0x84) == mf(0x00206A90)) {
            const uint32_t p = vcall(b, 19, 0, {}, Regs(R).set(EDX, m32(b)));
            m32(self + 0x7C) = m32(p);
            m32(self + 0x80) = m32(p + 4);
            m32(self + 0x84) = m32(p + 8);
            const uint32_t b2 = m32(self + 0x74);
            const uint32_t r = vcall(b2, 20, 0, {}, Regs(R).set(EDX, m32(b2)));
            m32(self + 0x84) = m32(r + 8);
        }
    }
    const uint32_t b = m32(self + 0x74);
    if (!b || m32(b + 0xDB4))
        return one;
    const uint32_t ai = m32(b + 0x29C);
    const uint32_t st = (ai && m32(ai + 0x78)) ? m32(m32(ai + 0x78) + 0x40) : 0;
    if (st != m32(0x00307848))
        return one;
    {
        const float cost = (float)(int32_t)m32(self + 0x78);
        uint32_t cb;
        std::memcpy(&cb, &cost, 4);
        const uint32_t pl = m32(self + 0x50);
        gcall(0x00014110, 4, {cb}, Regs(R).set(EAX, m32(pl + 0x4C)).set(ECX, pl));
    }
    m32(E(0x6C)) = 0x5D;
    m8(E(0x64)) = 8;
    m32(E(0x68)) = 0;
    gcall(0x00014070, 4, {0}, Regs(R).set(EAX, E(0x60)).set(ECX, 0x00206A88));
    gcall(0x00014030, 0, {}, Regs(R).set(EAX, E(0x30)).set(EDX, 0x00206A88));
    bool placed = false, spot = true;
    const uint32_t n = m32(0x00306CC0);
    if (n) {
        const uint32_t a = gcall(0x00014290, 4, {n - 1}, Regs(R).set(ECX, 0));   /* rand() % n */
        const uint32_t e = gcall(0x00013F20, 0, {}, Regs(R).set(EAX, 0x00306CBC).set(ECX, a));
        const uint32_t o = m32(e);
        R.set(ESI, o);
        if (o) {
            gcall(0x00019690, 0, {}, Regs(R).set(EBX, E(0x18)).set(EDI, E(0x50)).set(ESI, o).set(ECX, a));
            R.set(EBX, E(0x18)).set(EDI, E(0x50));
            const uint32_t b3 = m32(self + 0x74);
            R.set(ESI, b3);
            placed = (uint8_t)gcall(0x0008D650, 4, {m32(E(0x18))}, Regs(R).set(EAX, E(0x50)).set(EDX, m32(E(0x18))));
            spot = false;
        }
    }
    if (placed)
        return one;
    if (spot) {
        const uint32_t sp = self + 0x7C;
        m32(E(0x50)) = m32(sp);
        m32(E(0x4C)) = m32(sp + 4);
        m32(E(0x48)) = m32(sp + 8);
        const uint32_t world = m32(0x002F6880);
        gcall(0x000DB250, 16, {world, m32(sp), m32(sp + 4), m32(sp + 8)}, Regs(R).set(ECX, world).set(EAX, m32(sp + 8)).set(EDX, g_esp - 12));
        mf(E(0x48)) = (float)fpop();
        m32(E(0x18)) = m32(self + 0x84);
    }
    const uint32_t b4 = m32(self + 0x74);
    gcall(0x00032AA0, 4, {E(0x60)}, Regs(R).set(EAX, b4));
    const uint32_t ai2 = m32(m32(self + 0x74) + 0x29C);
    if (ai2)
        gcall(0x00079400, 4, {E(0x30)}, Regs(R).set(EAX, ai2 + 0x58).set(ECX, E(0x30)));
    const uint32_t bb = m32(self + 0x74);
    R.set(EBP, bb);
    g_ebp = bb;
    const uint32_t ai3 = m32(bb + 0x29C);
    if (ai3)
        gcall(0x00079400, 4, {E(0x6C)}, Regs(R).set(EAX, ai3 + 0x58).set(EDX, E(0x6C)));
    return one;
}

} // namespace

extern "C" {
void sub_00012CC0(void) { avpe_verify_enter(0x00012CC0); double d = CES_ProcessTask(reg(ECX)); ret_st0(d, 0); avpe_verify_exit(0x00012CC0); }
} // extern "C"


#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00012BF0  (esi) constructor: the task base (start time +0x2C
 * clamped, default when flagged +0x28), cleared state (+0x58..+0x64), the
 * vtable; outside the editor reads the egg sack's Cost (+0x78) from its
 * class data (0x3078F4). Returns esi. */
void sub_00012BF0(void)
{
    avpe_verify_enter(0x00012BF0);
    const uint32_t self = reg(ESI);
    {
        GuestPush s{g_ebx};
        const double a = mf(self + 0x2C), b = mf(0x00251FC4);
        m32(self) = 0x00250D54;
        g_eax = hand::Sw(g_eax, a, b);
        if (a > b)
            m32(self + 0x2C) = 0;
        if (m32(self + 0x28)) {
            g_eax = m32(0x002070C8);
            m32(self + 0x2C) = g_eax;
            m32(self + 0x28) = 0;
        }
        m32(self + 0x58) = 0;
        m32(self + 0x60) = 0;
        m32(self + 0x5C) = 0;
        g_ecx = self + 0x64;
        m32(self + 0x64) = 0;
        m32(self) = 0x00251044;
        if (!m32(0x0026B410)) {
            uint32_t c;
            {
                GuestPush d{g_edi};
                c = gcall_at(0x00012C44, 0x000D6BB0, 0, {}, regs().set(EDI, m32(0x003078F4)).set(EBX, 0).set(ESI, self));
            }
            c = c ? m32(c + 0x18) : 0;
            gcall_at(0x00012C63, 0x000D7410, 4, {self + 0x78}, regs().set(EAX, c).set(ECX, 4).set(EDX, AVPE_STR(0x00251608, "Cost")).set(EBX, 0).set(ESI, self));
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x00012BF0);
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

/* 0x00012B70  GTaskCreateEggSack::Create (generated: tools/classgen.py) */
void sub_00012B70(void)
{
    avpe_verify_enter(0x00012B70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x88, classgen::CallConstructor{0x00012BF0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00012B70, r);
    ret(r, 12);
    avpe_verify_exit(0x00012B70);
}

/* 0x00012BC0  GTaskCreateEggSack::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00012BC0(void)
{
    avpe_verify_enter(0x00012BC0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030798C, 0x00307978, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00012BC0);
}

/* 0x00012C70  GTaskCreateEggSack::Notify(CUnitList *, unsigned int) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00012C70(void)
{
    avpe_verify_enter(0x00012C70);
    uint32_t self = reg(ECX);
    uint32_t in_esi = reg(ESI);
    uint32_t in_edi = reg(EDI);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t v12C9E = 0;
    uint32_t r12CAE = 0;
    uint32_t r12C8A = gcall_at(0x00012C8F, 0x001474DA, 0, {m32(a0 + 0x4), 0, 0x2821F4, 0x2827D0, 0, in_edi, in_esi}, regs().set(ECX, self).set(ESI, self));
    m32(self + 0x74) = r12C8A;
    if ((uint8_t)((uint32_t)((uint8_t)a1) & 0x30) != 0) {
        v12C9E = m32(a0 + 0x4);
        if (v12C9E == r12C8A) {
            m32(self + 0x74) = 0;
        }
    }
    { GuestFrame pushed(8); r12CAE = gcall_at(0x00012CB3, 0x0001A690, 8, {a0, a1}, regs().set(ECX, self).set(ESI, self)); }   /* GTask::Notify(CUnitList *, unsigned int) */
    ret(r12CAE, 8);
    avpe_verify_exit(0x00012C70);
}

/* 0x00155BE0  static initialiser: GTaskCreateEggSack class id = GObject::AddClassId("GTaskCreateEggSack", Create, 0x108080EF, ...) */
void sub_00155BE0(void)
{
    avpe_verify_enter(0x00155BE0);
    m32(0x0030798C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251674, "GTaskCreateEggSack"), 0x00012B70, 0x108080EF, 0x00288610});
    ret_void(0);
    avpe_verify_exit(0x00155BE0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
