/* AVPE-INDEX BEGIN
 * SkullKeeper.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: sinit-nearest 77, filled 21, class 14, sinit-class 10, filled-xbox 9, class-substr 9, nearest 7
 * 147 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00049620  GSkullKeeper::CanRecharge()                              [lifted]  [in: ecx; pops 0; returns eax]
 *   0x00049660  sub_00049660                                             [verified] [in: eax; pops 0]
 *   0x000496F0  sub_000496F0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00049710  sub_00049710                                             [verified] [in: eax; pops 4]
 *   0x00091A30  GSkullKeeper::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x00091A80  GSkullKeeper::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x00091AA0  sub_00091AA0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00091BC0  sub_00091BC0                                             [verified] [in: ecx; pops 4]
 *   0x00091BD0  sub_00091BD0                                             [lifted]  [in: esi; pops 0]
 *   0x00091CB0  GSkullKeeper::DoTerminalEffects()                        [lifted]  [in: ecx; pops 0]
 *   0x00091CE0  GSkullKeeper::GetFrameAlignedBeamEndPoints(unsigned int, [lifted]  [in: ecx; pops 12]
 *   0x00091D80  sub_00091D80                                             [lifted]  [in: edi; pops 0]
 *   0x00091EA0  sub_00091EA0                                             [lifted]  [in: eax; pops 0]
 *   0x00091F30  GSkullKeeper::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x00092300  GSkullKeeper::Process()                                  [lifted]  [in: ecx,edi; pops 0]
 *   0x00092320  GSkullKeeper::OnFilterMessage(CMessage *)                [lifted]  [in: ecx; pops 4]
 *   0x000923A0  GSkullKeeper::AnimTriggered(int)                         [lifted]  [in: ebx,ecx; pops 4]
 *   0x00092450  GSkullKeeper::AnimOverwrite(int, int)                    [lifted]  [in: ebx,ecx,edi; pops 8]
 *   0x00092500  GSkullKeeper::ProcessEnergy()                            [lifted]  [in: esi; pops 0]
 *   0x00092750  GSkullKeeper::ProcessSpines()                            [lifted]  [in: eax; pops 0]
 *   0x000927B0  GSkullKeeper::ProcessSounds()                            [lifted]  [in: esi; pops 0]
 *   0x000928A0  GSkullKeeperAI::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000928F0  sub_000928F0                                             [verified] [in: ecx; pops 4]
 *   0x00092900  GSkullKeeperAI::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00092930  GSkullKeeperAI::Process()                                [lifted]  [in: ecx; pops 0]
 *   0x000929C0  GRivalSkullKeeper::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x00092A10  GRivalSkullKeeper::GetParentClassId()                    [verified] [pops 0]
 *   0x00092A20  GRivalSkullKeeper::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x00092A50  GPredCloaker::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x00092AA0  GPredCloaker::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x00092AC0  GSkullKeeper::AcquireRecharge(HGOBJECT, float)           [lifted]  [pops 12]
 *   0x000C1990  GStatBaseDisplay::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4; returns eax]
 *   0x000C1A90  GStatBarDisplay::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4; returns eax]
 *   0x000C21C0  GStatSkullKeeperEnergyDisplay::Update(GUnit *)           [lifted]  [in: ecx; pops 4]
 *   0x000C2270  GStatSkullKeeperEnergyDisplay::Create(GObject *, HGOBJEC [verified] [in: ecx,edx; pops 12]
 *   0x000C22C0  GStatSkullKeeperEnergyDisplay::IsDerivedFromClassId(unsi [verified] [pops 4]
 *   0x000C2310  GStatGoldDisplay::Update(GUnit *)                        [lifted]  [in: ecx; pops 4]
 *   0x000C23B0  GStatGoldDisplay::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000C2400  GStatGoldDisplay::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000C2450  GUnitCapDisplay::Process()                               [lifted]  [in: ecx; pops 0]
 *   0x000C24E0  GUnitCapDisplay::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000C2530  sub_000C2530                                             [verified] [pops 0]
 *   0x000C2540  GUnitCapDisplay::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000C2590  GStatSkullsDisplay::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x000C25E0  GStatSkullsDisplay::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x000C2620  GStatAttitudeDisplay::SpecifyEditable(EditableInfo * &)  [verified] [in: eax; pops 4]
 *   0x000C2690  GStatAttitudeDisplay::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x000C26E0  sub_000C26E0                                             [verified] [pops 0]
 *   0x000C26F0  GStatAttitudeDisplay::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x000C2730  GStatAttitudeDisplay::Update(GUnit *)                    [lifted]  [in: ecx; pops 4]
 *   0x000C2780  GSpecOpsListButton::SpecifyEditable(EditableInfo * &)    [verified] [in: eax; pops 4]
 *   0x000C27F0  GSpecOpsListButton::Activate(bool)                       [lifted]  [in: ecx; pops 4]
 *   0x000C2830  GSpecOpsListButton::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x000C2880  sub_000C2880                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000C28D0  GSpecOpsListButton::GetParentClassId()                   [verified] [pops 0]
 *   0x000C28E0  GSpecOpsListButton::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x000C2930  sub_000C2930                                             [lifted]  [in: ebx; pops 4; returns eax]
 *   0x000C29C0  ZxArray<OnScreenText, 32>::~ZxArray()                    [lifted]  [in: eax; pops 0]
 *   0x000C2A10  sub_000C2A10                                             [lifted]  [in: edi,esi; pops 0]
 *   0x000C2A80  sub_000C2A80                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00166D70  sub_00166D70                                             [verified] [pops 0]
 *   0x00166D90  sub_00166D90                                             [verified] [pops 0]
 *   0x00166DB0  sub_00166DB0                                             [verified] [pops 0]
 *   0x00166DD0  sub_00166DD0                                             [verified] [pops 0]
 *   0x0016AB60  sub_0016AB60                                             [verified] [pops 0]
 *   0x0016AB70  sub_0016AB70                                             [verified] [pops 0]
 *   0x0016ADE0  sub_0016ADE0                                             [verified] [in: eax; pops 0]
 *   0x0016AE20  sub_0016AE20                                             [verified] [in: eax; pops 0]
 *   0x0016AE60  sub_0016AE60                                             [verified] [in: eax; pops 0]
 *   0x0016AEA0  sub_0016AEA0                                             [verified] [in: eax; pops 0]
 *   0x0016AEE0  sub_0016AEE0                                             [verified] [in: eax; pops 0]
 *   0x0016AF20  sub_0016AF20                                             [verified] [in: eax; pops 0]
 *   0x0016AF60  sub_0016AF60                                             [verified] [in: eax; pops 0]
 *   0x0016AFA0  sub_0016AFA0                                             [verified] [in: eax; pops 0]
 *   0x0016AFE0  sub_0016AFE0                                             [verified] [in: eax; pops 0]
 *   0x0016B020  sub_0016B020                                             [verified] [in: eax; pops 0]
 *   0x0016B060  sub_0016B060                                             [verified] [in: eax; pops 0]
 *   0x0016B0A0  sub_0016B0A0                                             [verified] [in: eax; pops 0]
 *   0x0016B0E0  sub_0016B0E0                                             [verified] [in: eax; pops 0]
 *   0x0016B120  sub_0016B120                                             [verified] [in: eax; pops 0]
 *   0x0016B160  sub_0016B160                                             [verified] [in: eax; pops 0]
 *   0x0016B1A0  sub_0016B1A0                                             [verified] [in: eax; pops 0]
 *   0x0016B1E0  sub_0016B1E0                                             [verified] [in: eax; pops 0]
 *   0x0016B220  sub_0016B220                                             [verified] [in: eax; pops 0]
 *   0x0016B260  sub_0016B260                                             [verified] [in: eax; pops 0]
 *   0x0016B2A0  sub_0016B2A0                                             [verified] [in: eax; pops 0]
 *   0x0016B2E0  sub_0016B2E0                                             [verified] [in: eax; pops 0]
 *   0x0016B320  sub_0016B320                                             [verified] [in: eax; pops 0]
 *   0x0016B360  sub_0016B360                                             [verified] [in: eax; pops 0]
 *   0x0016B3A0  sub_0016B3A0                                             [verified] [in: eax; pops 0]
 *   0x0016B3E0  sub_0016B3E0                                             [verified] [in: eax; pops 0]
 *   0x0016B420  sub_0016B420                                             [verified] [in: eax; pops 0]
 *   0x0016B460  sub_0016B460                                             [verified] [in: eax; pops 0]
 *   0x0016B4A0  sub_0016B4A0                                             [verified] [in: eax; pops 0]
 *   0x0016B4E0  sub_0016B4E0                                             [verified] [in: eax; pops 0]
 *   0x0016B520  sub_0016B520                                             [verified] [in: eax; pops 0]
 *   0x0016B560  sub_0016B560                                             [verified] [in: eax; pops 0]
 *   0x0016B5A0  sub_0016B5A0                                             [verified] [in: eax; pops 0]
 *   0x0016B5E0  sub_0016B5E0                                             [verified] [in: eax; pops 0]
 *   0x0016B620  sub_0016B620                                             [verified] [in: eax; pops 0]
 *   0x0016B660  sub_0016B660                                             [verified] [in: eax; pops 0]
 *   0x0016B6A0  sub_0016B6A0                                             [verified] [in: eax; pops 0]
 *   0x0016B6E0  sub_0016B6E0                                             [verified] [in: eax; pops 0]
 *   0x0016B720  sub_0016B720                                             [verified] [in: eax; pops 0]
 *   0x0016B760  sub_0016B760                                             [verified] [in: eax; pops 0]
 *   0x0016B7A0  sub_0016B7A0                                             [verified] [in: eax; pops 0]
 *   0x0016B7E0  sub_0016B7E0                                             [verified] [in: eax; pops 0]
 *   0x0016B820  sub_0016B820                                             [verified] [in: eax; pops 0]
 *   0x0016B860  sub_0016B860                                             [verified] [in: eax; pops 0]
 *   0x0016B8A0  sub_0016B8A0                                             [verified] [in: eax; pops 0]
 *   0x0016B8E0  sub_0016B8E0                                             [verified] [in: eax; pops 0]
 *   0x0016B920  sub_0016B920                                             [verified] [in: eax; pops 0]
 *   0x0016B960  sub_0016B960                                             [verified] [in: eax; pops 0]
 *   0x0016B9A0  sub_0016B9A0                                             [verified] [in: eax; pops 0]
 *   0x0016B9E0  sub_0016B9E0                                             [verified] [in: eax; pops 0]
 *   0x0016BA20  sub_0016BA20                                             [verified] [in: eax; pops 0]
 *   0x0016BA60  sub_0016BA60                                             [verified] [in: eax; pops 0]
 *   0x0016BAA0  sub_0016BAA0                                             [verified] [in: eax; pops 0]
 *   0x0016BAE0  sub_0016BAE0                                             [verified] [in: eax; pops 0]
 *   0x0016BB20  sub_0016BB20                                             [verified] [in: eax; pops 0]
 *   0x0016BB60  sub_0016BB60                                             [verified] [in: eax; pops 0]
 *   0x0016BBA0  sub_0016BBA0                                             [verified] [in: eax; pops 0]
 *   0x0016BBE0  sub_0016BBE0                                             [verified] [in: eax; pops 0]
 *   0x0016BC20  sub_0016BC20                                             [verified] [in: eax; pops 0]
 *   0x0016BC60  sub_0016BC60                                             [verified] [in: eax; pops 0]
 *   0x0016BCA0  sub_0016BCA0                                             [verified] [in: eax; pops 0]
 *   0x0016BCE0  sub_0016BCE0                                             [verified] [in: eax; pops 0]
 *   0x0016BD20  sub_0016BD20                                             [verified] [in: eax; pops 0]
 *   0x0016BD60  sub_0016BD60                                             [verified] [in: eax; pops 0]
 *   0x0016BDA0  sub_0016BDA0                                             [verified] [in: eax; pops 0]
 *   0x0016BDE0  sub_0016BDE0                                             [verified] [in: eax; pops 0]
 *   0x0016BE20  sub_0016BE20                                             [verified] [in: eax; pops 0]
 *   0x0016BE60  sub_0016BE60                                             [verified] [in: eax; pops 0]
 *   0x0016BEA0  sub_0016BEA0                                             [verified] [in: eax; pops 0]
 *   0x0016BEE0  sub_0016BEE0                                             [verified] [in: eax; pops 0]
 *   0x0016BF20  sub_0016BF20                                             [verified] [in: eax; pops 0]
 *   0x0016BF60  sub_0016BF60                                             [verified] [in: eax; pops 0]
 *   0x0016BFA0  sub_0016BFA0                                             [verified] [in: eax; pops 0]
 *   0x0016BFE0  sub_0016BFE0                                             [verified] [pops 0]
 *   0x0016C060  sub_0016C060                                             [verified] [pops 0]
 *   0x0016C0D0  sub_0016C0D0                                             [verified] [pops 0]
 *   0x0016C600  sub_0016C600                                             [verified] [pops 0]
 *   0x0016C620  sub_0016C620                                             [verified] [pops 0]
 *   0x0016C640  sub_0016C640                                             [verified] [pops 0]
 *   0x0016C660  sub_0016C660                                             [verified] [pops 0]
 *   0x0016C680  sub_0016C680                                             [verified] [pops 0]
 *   0x0016C6A0  sub_0016C6A0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include <cstring>
#include "avpe/guest.h"
#include "avpe/classgen.h"
#include "avpe/classes.h"
#include "avpe/GObject.h"
using namespace avpe;

namespace {
/* dynamic_cast between two RTTI descriptors (the compiled call: obj, 0, from, to, 0) */
inline uint32_t DynCast(uint32_t obj, uint32_t from, uint32_t to)
{
    return gcall(0x001474DA, 0, {obj, 0, from, to, 0});
}
inline int32_t Ftol(double v)
{
    fpush(v);
    return (int32_t)gcall(0x0014EFA4, 0, {});     /* _ftol: truncates */
}
enum : uint32_t {
    RTTI_GObject_ = 0x0027E09C, RTTI_GUnit_ = 0x002821F4,
    MenuItem_SetTextf = 0x000E3FE0,                /* cdecl (item, values...) */
    VS_Display_ = 43,                              /* GMenuItem::Display(bool) */
};
/* A stat bar (GStatBar-like menu item): value +0x258, maximum +0x250, +0x254
 * cleared; a shown one (+0x10C & 4) is displayed again. */
} // namespace

/* 0x000C21C0  GStatSkullKeeperEnergyDisplay::Update(unit): as the energy
 * display, from the skull keeper's +0xD9C / +0xDA0 (both kept in the
 * argument slot and a temporary). */
static uint32_t GStatSkullKeeperEnergyDisplay_Update(uint32_t self, uint32_t unit, uint32_t argslot)
{
    GuestFrame tmp(4);
    GuestPush saves{g_esi};
    uint32_t p = DynCast(unit, RTTI_GUnit_, 0x00282598);
    if (!p)
        return 0;
    const uint32_t t = g_esp + 4;
    m32(argslot) = m32(p + 0xD9C);
    m32(t) = m32(p + 0xDA0);
    int32_t a = Ftol(mf(argslot));
    int32_t b = Ftol(mf(t));
    gcall(MenuItem_SetTextf, 0, {m32(self + 0x250), (uint32_t)b, (uint32_t)a});
    uint32_t bar = m32(self + 0x260);
    if (!bar)
        return 0;
    m32(bar + 0x254) = 0;
    m32(bar + 0x258) = m32(argslot);
    bar = m32(self + 0x260);
    g_edx = m32(t);
    m32(bar + 0x250) = g_edx;
    g_ecx = bar;
    if (!(m8(bar + 0x10C) & 4))
        return m32(self + 0x260);
    m32(argslot) = 1;
    return vcall(bar, VS_Display_, 4, {1}, regs().set(EAX, m32(bar)));
}

/* 0x000C2310  GStatGoldDisplay::Update(unit): "gold / maximum" from the
 * unit's +0xDB0 and +0xDAC, and the bar. */
static uint32_t GStatGoldDisplay_Update(uint32_t self, uint32_t unit, uint32_t argslot)
{
    GuestPush saves{g_esi, g_edi};
    uint32_t p = DynCast(unit, RTTI_GUnit_, 0x002848D0);
    if (!p)
        return 0;
    int32_t a = Ftol(mf(p + 0xDB0));
    int32_t b = Ftol(mf(p + 0xDAC));
    gcall(MenuItem_SetTextf, 0, {m32(self + 0x250), (uint32_t)b, (uint32_t)a});
    uint32_t bar = m32(self + 0x260);
    if (!bar)
        return 0;
    m32(bar + 0x254) = 0;
    mf(bar + 0x258) = mf(p + 0xDB0);
    bar = m32(self + 0x260);
    g_edx = m32(p + 0xDAC);
    m32(bar + 0x250) = g_edx;
    g_ecx = bar;
    if (!(m8(bar + 0x10C) & 4))
        return m32(self + 0x260);
    m32(argslot) = 1;
    return vcall(bar, VS_Display_, 4, {1}, regs().set(EAX, m32(bar)));
}
extern "C" {
void sub_000C21C0(void)
{
    avpe_verify_enter(0x000C21C0);
    ret(GStatSkullKeeperEnergyDisplay_Update(reg(ECX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x000C21C0);
}
void sub_000C2310(void)
{
    avpe_verify_enter(0x000C2310);
    ret(GStatGoldDisplay_Update(reg(ECX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x000C2310);
}
}


/* ======================================================================
 * GSkullKeeper, hand-written (first part). 0xD80 / 0xD84 its two sounds
 * (statuses 0xD8C / 0xD90), 0xD94 the beam fill data, 0xD98 a recharge
 * rate (2 by default), 0xDBC a heap block, 0xDD0 the beam origin (unset:
 * 0x206F8C), 0xDE0 beams on, 0xDE4 five beams.
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

void SKTail(uint32_t va)
{
    avpe_verify_call(va, 0);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

uint32_t SK_PlayerOf(uint32_t own)
{
    return (uint16_t)own < 0x20 ? m32(m32(0x002F6AE4) + 4 * (uint16_t)own + 0x74) : 0;
}

/* 0x00091AA0  GSkullKeeper::GSkullKeeper() (eax: this): the unit, its
 * beam state cleared; outside the class-table build its mover in the
 * squad slot (path 0), it joins its player's skull keeper list (+0x3C0),
 * an unset recharge rate becomes 2, vision radii. */
uint32_t SK_Ctor(uint32_t self)
{
    GuestPush s{g_ebx, g_edi};
    Regs R = regs().set(EDI, self);
    gcall_at(0x00091AA9, 0x00032280, 0, {}, Regs(R).set(EAX, self));
    m32(self) = 0x0022E49C;
    R.set(EBX, 0);
    m32(self + 0xDC8) = 0;
    m32(self + 0xDCC) = 0;
    m32(self + 0xDBC) = 0;
    m32(self + 0xDC4) = 0;
    m32(self + 0xDC0) = 0;
    if (m32(0x0026B410))
        return self;
    {
        GuestPush e{g_esi};
        const uint32_t mv = m32(self + 0x4BC);
        m32(self + 0x6C) = m8(self + 0x4D8);
        const uint32_t c0 = m32(self + 0x3C);
        if (c0 != mv) {
            if (c0) {
                vcall(c0, 0x70 / 4, 0, {}, Regs(R).set(EDX, m32(c0)).set(ESI, mv));
                const uint32_t c = m32(self + 0x3C);
                vcall(c, 5, 4, {m32(0x00206F98)}, Regs(R).set(EDX, m32(0x00206F98)).set(EAX, m32(c)).set(ESI, mv));
            }
            m32(self + 0x3C) = mv;
        }
    }
    const uint32_t c = m32(self + 0x3C);
    if (c)
        vcall(c, 6, 0, {}, Regs(R).set(EAX, m32(c)));
    m32(self + 0x6C) = m8(self + 0x4D8);
    m32(self + 0x4C4) = 0;
    if ((uint8_t)vcall(self, 0x128 / 4, 0, {}, Regs(R).set(EDX, m32(self)))) {
        const uint32_t a = m32(self + 0x4BC);
        if (a) {
            m32(a + 0xB0) = 0;
            vcall(a, 0x74 / 4, 4, {0}, Regs(R).set(EAX, m32(a)));
            const uint32_t b = m32(self + 0x4BC);
            vcall(b, 0x48 / 4, 0, {}, Regs(R).set(EDX, m32(b)));
        }
    }
    const uint32_t own = m32(self + 0x18);
    const uint32_t pl = SK_PlayerOf(own);
    gcall_at(0x00091B95, 0x00026F40, 8, {pl + 0x3C0, own}, Regs(R).set(EAX, own).set(ECX, pl + 0x3C0));
    if (mf(self + 0xD98) == mf(0x00251EF8))
        m32(self + 0xD98) = 0x40000000;
    gcall_at(0x00091BB8, 0x000460D0, 4, {self}, R);
    return self;
}

/* 0x00091BD0  ~GSkullKeeper body (esi: this): outside the class-table
 * build, off its player's skull keeper list (0x5FAD0) and its two sounds
 * stopped if playing; the block freed; then ~GUnit (a tail jump). */
void SK_DtorBody(uint32_t self)
{
    const uint32_t build = m32(0x0026B410);
    m32(self) = 0x0022E49C;
    Regs R = regs().set(ESI, self);
    if (!build) {
        const uint32_t own = m32(self + 0x18);
        const uint32_t pl = SK_PlayerOf(own);
        m32(self + 0xABC) = pl;
        if (pl)
            gcall_at(0x00091C0F, 0x0005FAD0, 4, {own}, Regs(R).set(EAX, own & ~0xFFu).set(ECX, pl));
        GuestPush s{g_ebx, g_edi};
        const uint32_t pos = gcall_at(0x00091C18, 0x000D9040, 0, {}, Regs(R).set(ECX, self));
        R.set(EBX, pos);
        for (uint32_t k = 0; k < 2; k++) {
            const uint32_t st = self + 0xD8C + 4 * k;
            if ((uint8_t)gcall(0x000E1960, 8, {m32(0x002F6834), m32(self + 0xD80 + 4 * k)}, Regs(R).set(EAX, pos).set(EDI, st)))
                gcall(0x000E15A0, 4, {m32(0x002F6834)}, Regs(R).set(EDX, st).set(EDI, st));
        }
    }
    const uint32_t b = m32(self + 0xDBC);
    if (b) {
        const uint32_t h = m32(b - 4), c = m32(h + 8);
        m32(h + 8) = 0;
        if (m32(c) > h)
            m32(c) = h;
    }
    m32(self + 0xDBC) = 0;
    g_ecx = self;
    SKTail(0x00032830);
}

/* 0x00091CB0  GSkullKeeper::DoTerminalEffects(): off its player's list,
 * GUnit's effects, collision off if it goes on death. */
uint32_t SK_DoTerminalEffects(uint32_t self)
{
    GuestPush s{g_esi};
    Regs R = regs().set(ESI, self);
    const uint32_t pl = m32(self + 0xABC);
    if (pl)
        gcall_at(0x00091CC8, 0x0005FAD0, 4, {m32(self + 0x18)}, Regs(R).set(ECX, pl).set(EAX, m32(self + 0x18) & ~0xFFu));
    gcall_at(0x00091CCF, 0x00041E50, 0, {}, Regs(R).set(ECX, self));
    const uint32_t e = m32(self + 0xD7C);
    if (e)
        m8(self + 0x65) = 0;
    return e;
}

/* 0x00091CE0  GSkullKeeper::GetFrameAlignedBeamEndPoints(unsigned int i,
 * CVector *from, CVector *to) (ret 12): the beam origin (its render's
 * attach point 0x305248, taken once) and beam i's attach point (table
 * 0x30524C). */
uint32_t SK_BeamEnds(uint32_t self, uint32_t args)
{
    GuestPush s{g_ebx};
    const uint32_t pt = m32(0x0030524C + 4 * m32(args));
    GuestPush s2{g_esi, g_edi};
    const uint32_t L = g_esp;
    const uint32_t org = self + 0xDD0;
    Regs R = regs().set(EBX, pt).set(EDI, self).set(ESI, org);
    if (mf(org) == mf(0x00206F8C)) {
        struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
        GuestPush e{g_ebp};
        const uint32_t r = m32(self + 0x8C);
        const uint32_t p = vcall(r, 0x60 / 4, 16, {self + 0x70, m32(0x00305248), L + 0x10, 0},
                                 Regs(R).set(EDX, m32(r)).set(EAX, self + 0x70).set(EBP, m32(0x00305248)));
        m32(org) = m32(p);
        m32(org + 4) = m32(p + 4);
        m32(org + 8) = m32(p + 8);
    }
    const uint32_t r = m32(self + 0x8C);
    const uint32_t p = vcall(r, 0x60 / 4, 16, {self + 0x70, pt, L + 0x10, 0}, Regs(R).set(EDX, m32(r)).set(EAX, self + 0x70).set(EDI, L + 0x10));
    const uint32_t to = m32(args + 8), from = m32(args + 4);
    m32(to) = m32(p);
    m32(to + 4) = m32(p + 4);
    m32(to + 8) = m32(p + 8);
    m32(from) = m32(org);
    m32(from + 4) = m32(org + 4);
    m32(from + 8) = m32(org + 8);
    g_ecx = from;
    g_edx = m32(org + 8);
    return m32(org + 4);
}

/* 0x00091D80  (edi: this) The beams on: the first sound (when audible)
 * kept playing in 0xD8C; each of the five beams remade from the fill data
 * (the factory registered for its class), told its keeper and index (slot
 * 34) and made to last; the spines refreshed. */
uint32_t SK_StartBeams(uint32_t self)
{
    GuestFrame f(0xC);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi};
    const uint32_t L = g_esp;
    Regs R = regs().set(EDI, self);
    m8(self + 0xDE0) = 1;
    const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EAX, m32(self)));
    const uint32_t snd = m32(self + 0xD80);
    R.set(ESI, pos).set(EBX, snd);
    uint32_t st = 0;
    if ((uint8_t)vcall(self, 0x25C / 4, 4, {1}, Regs(R).set(EDX, m32(self)))) {
        gcall_at(0x00091DBE, 0x000E1620, 8, {m32(0x002F6834), pos}, Regs(R).set(ECX, snd).set(ESI, L + 0xC));
        st = m32(L + 0xC);
    }
    m32(self + 0xD8C) = st;
    m32(L + 0x14) = m32(self + 0x18);
    m32(L + 0xC) = 0;
    for (uint32_t i = 0; i < 5; i++) {
        const uint32_t slot = self + 0xDE4 + 4 * i;
        R.set(EBX, slot);
        const uint32_t c = m32(slot);
        if (c) {
            vcall(c, VS_Destroy, 0, {}, Regs(R).set(EDX, m32(c)));
            m32(slot) = 0;
        }
        const uint32_t list = m32(0x002C9E40);
        const uint32_t fill = m32(self + 0xD94);
        R.set(EBP, list).set(ESI, fill);
        m32(L + 0x10) = m32(list + 4) - 1;
        uint32_t beam = 0;
        for (int32_t k = 0;; k++) {
            const uint32_t at = (k <= (int32_t)m32(L + 0x10) && k >= 0) ? m32(list) + 4 * k : list + 0xC;
            const uint32_t e = m32(at);
            if (!e)
                break;
            if (m32(e) == m32(fill + 4)) {
                beam = gcall(m32(e + 0x10), 12, {0, m32(fill + 0xC), 0}, Regs(R).set(ECX, self).set(EDX, e).set(EAX, L - 0xC));
                break;
            }
        }
        m32(beam + 0x1C) = m32(fill + 8);
        m32(slot) = beam;
        const uint32_t own = m32(L + 0x14);
        R.set(ESI, i);
        vcall(beam, 0x88 / 4, 8, {own, i}, Regs(R).set(EDX, m32(beam)).set(EAX, beam));
        gcall_at(0x00091E73, 0x0011B1A0, 8, {0x7F7FFFFF, 0}, Regs(R).set(ECX, m32(slot)));
        m32(L + 0xC) = i + 1;
    }
    return gcall_at(0x00091E8B, 0x00092750, 0, {}, Regs(R).set(EAX, self));
}

} // namespace

extern "C" {
void sub_00091AA0(void) { avpe_verify_enter(0x00091AA0); ret(SK_Ctor(reg(EAX)), 0); avpe_verify_exit(0x00091AA0); }
void sub_00091BD0(void) { avpe_verify_enter(0x00091BD0); SK_DtorBody(reg(ESI)); avpe_verify_exit(0x00091BD0); }
void sub_00091CB0(void) { avpe_verify_enter(0x00091CB0); ret(SK_DoTerminalEffects(reg(ECX)), 0); avpe_verify_exit(0x00091CB0); }
void sub_00091CE0(void) { avpe_verify_enter(0x00091CE0); ret(SK_BeamEnds(reg(ECX), g_esp + 4), 12); avpe_verify_exit(0x00091CE0); }
void sub_00091D80(void) { avpe_verify_enter(0x00091D80); ret(SK_StartBeams(reg(EDI)), 0); avpe_verify_exit(0x00091D80); }
} // extern "C"

namespace {
/* 0x00091EA0  (eax: this) The beams off: the loop sound stopped, the
 * stop sound (0xD88) when audible, each beam set to fade out over what
 * remains of its life (0x18C - 0x194). */
uint32_t SK_StopBeams(uint32_t self)
{
    GuestPush s{g_ecx, g_ebx, g_esi, g_edi};
    const uint32_t L = g_esp;
    Regs R = regs().set(EDI, self);
    m8(self + 0xDE0) = 0;
    gcall_at(0x00091EBE, 0x000E15A0, 4, {m32(0x002F6834)}, Regs(R).set(EDX, self + 0xD90).set(EAX, m32(0x002F6834)));
    const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
    const uint32_t snd = m32(self + 0xD88);
    R.set(EBX, snd).set(ESI, pos);
    if ((uint8_t)vcall(self, 0x25C / 4, 4, {1}, Regs(R).set(EAX, m32(self))))
        gcall_at(0x00091EF0, 0x000E1620, 8, {m32(0x002F6834), pos}, Regs(R).set(ECX, snd).set(ESI, L + 0xC));
    uint32_t eax = 0;
    for (uint32_t i = 0; i < 5; i++) {
        const uint32_t c = m32(self + 0xDE4 + 4 * i);
        const uint32_t life = m32(c + 0x18C);
        m32(L + 0xC) = life;
        const float rest = (float)((double)mf(L + 0xC) - mf(c + 0x194));
        uint32_t rb;
        std::memcpy(&rb, &rest, 4);
        eax = gcall_at(0x00091F22, 0x0011B1A0, 8, {life, rb}, Regs(R).set(ECX, c).set(EAX, life).set(EDX, life).set(ESI, self + 0xDE4 + 4 * i).set(EDI, 5 - i));
    }
    return eax;
}
} // namespace
extern "C" {
void sub_00091EA0(void) { avpe_verify_enter(0x00091EA0); ret(SK_StopBeams(reg(EAX)), 0); avpe_verify_exit(0x00091EA0); }
} // extern "C"

namespace {

uint32_t SK_Crc(uint32_t str)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (uint32_t p = str; m8(p); p++)
        crc = (crc >> 8) ^ m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF));
    return crc;
}

/* the skull it carries (attached by the class name at 0x235608) is let go
 * (slot 44 (1, 0)) and destroyed. out: where GetAttached writes. */
uint32_t SK_DropSkull(uint32_t self, uint32_t out, uint32_t slot, Regs R)
{
    const uint32_t crc = SK_Crc(0x00235608);
    const uint32_t p = gcall(0x00031B60, 0, {}, Regs(R).set(EAX, self).set(EDI, out).set(EBX, crc));
    const uint32_t h = m32(p);
    m32(slot) = h;
    const uint32_t o = GObject_FromHandle(h);
    const uint32_t u = gcall(0x001474DA, 0, {o, 0, 0x0027E09C, 0x00282C6C, 0}, Regs(R).set(EAX, o).set(ECX, h).set(EDX, h >> 16).set(EBX, crc));
    if (!u)
        return u;
    vcall(u, 0xB0 / 4, 8, {1, 0}, Regs(R).set(EAX, m32(u)).set(ESI, u));
    return vcall(u, VS_Destroy, 0, {}, Regs(R).set(EDX, m32(u)).set(ESI, u));
}

/* 0x00092320  GSkullKeeper::OnFilterMessage(CMessage *) (ret 4): while
 * channelling (state 0x31) only 0x4C and 0x43; one that is not in a squad
 * slot takes no orders (0x60032 0x60039 0x6007C 0x20033 0x3C); else
 * GUnit's (a tail jump). */
bool SK_FilterBlocks(uint32_t self, uint32_t t, uint32_t &eax)
{
    eax = t;
    if (m32(self + 0x1C0) == 0x31) {
        if (t != 0x4C && t != 0x43)
            return true;
        return false;
    }
    eax = m32(self + 0x3C);
    if (eax)
        return false;
    eax = t;
    return t == 0x60032 || t == 0x60039 || t == 0x6007C || t == 0x20033 || t == 0x3C;
}

/* 0x00092750  GSkullKeeper::ProcessSpines() (eax: this): the beam origin
 * reset; beams whose time is up are destroyed. */
uint32_t SK_ProcessSpines(uint32_t self, uint32_t eax)
{
    m32(self + 0xDD0) = m32(0x00304EDC);
    m32(self + 0xDD4) = m32(0x00304EE0);
    m32(self + 0xDD8) = m32(0x00304EE4);
    g_edx = m32(0x00304EE4);
    GuestPush s{g_esi, g_edi};
    for (uint32_t i = 0; i < 5; i++) {
        const uint32_t slot = self + 0xDE4 + 4 * i;
        const uint32_t c = m32(slot);
        g_ecx = c;
        if (!c)
            continue;
        const double now = mf(0x002F689C), t = mf(c + 0x104);
        const uint32_t cc = (now != now || t != t) ? 0x4500 : now < t ? 0x0100 : now == t ? 0x4000 : 0;
        eax = (eax & 0xFFFF0000u) | cc;
        if (now < t || now != now || t != t)
            continue;
        eax = vcall(c, VS_Destroy, 0, {}, regs().set(EAX, m32(c)).set(ESI, slot).set(EDI, 5 - i));
        m32(slot) = 0;
    }
    return eax;
}

/* 0x000927B0  GSkullKeeper::ProcessSounds() (esi: this): busy, both
 * sounds stop; beaming, the loop sound (0xD84) starts when neither plays. */
uint32_t SK_ProcessSounds(uint32_t self)
{
    GuestPush s{g_ecx, g_ebx, g_edi};
    const uint32_t L = g_esp;
    Regs R = regs().set(ESI, self);
    uint32_t eax = vcall(self, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(self)));
    if ((uint8_t)eax) {
        const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
        R.set(EBX, pos);
        for (uint32_t k = 0; k < 2; k++) {
            const uint32_t st = self + 0xD8C + 4 * k;
            eax = gcall(0x000E1960, 8, {m32(0x002F6834), m32(self + 0xD80 + 4 * k)}, Regs(R).set(EAX, pos).set(EDI, st));
            if ((uint8_t)eax)
                eax = gcall(0x000E15A0, 4, {m32(0x002F6834)}, Regs(R).set(EDX, st).set(EDI, st));
        }
        return eax;
    }
    if (!m8(self + 0xDE0))
        return (eax & ~0xFFu) | m8(self + 0xDE0);
    const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EAX, m32(self)));
    R.set(EBX, pos);
    eax = gcall(0x000E1960, 8, {m32(0x002F6834), m32(self + 0xD80)}, Regs(R).set(EAX, pos).set(EDI, self + 0xD8C));
    if ((uint8_t)eax)
        return eax;
    eax = gcall(0x000E1960, 8, {m32(0x002F6834), m32(self + 0xD84)}, Regs(R).set(EAX, pos).set(EDI, self + 0xD90));
    if ((uint8_t)eax)
        return eax;
    const uint32_t r = gcall_at(0x0009288A, 0x00039290, 8, {m32(self + 0xD84), pos}, Regs(R).set(ECX, self).set(EAX, L + 8).set(EDI, self + 0xD90));
    m32(self + 0xD90) = m32(r);
    return m32(r);
}

void SK_Tail(uint32_t va)
{
    avpe_verify_call(va, 0);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

} // namespace

extern "C" {
/* 0x00092300  GSkullKeeper::Process(): energy, spines, sounds, then
 * GStructure's (a tail jump). */
void sub_00092300(void)
{
    avpe_verify_enter(0x00092300);
    const uint32_t self = reg(ECX);
    {
        GuestPush s{g_esi};
        gcall_at(0x00092308, 0x00092500, 0, {}, regs().set(ESI, self));
        gcall_at(0x0009230F, 0x00092750, 0, {}, regs().set(EAX, self).set(ESI, self));
        gcall_at(0x00092314, 0x000927B0, 0, {}, regs().set(ESI, self));
    }
    g_ecx = self;
    SK_Tail(0x000975E0);
    avpe_verify_exit(0x00092300);
}
void sub_00092320(void)
{
    avpe_verify_enter(0x00092320);
    const uint32_t self = reg(ECX), msg = arg(0);
    uint32_t eax;
    g_edx = msg;
    if (SK_FilterBlocks(self, m32(msg), eax)) {
        ret(eax & ~0xFFu, 4);
    } else {
        g_eax = eax;
        SK_Tail(0x00039880);
    }
    avpe_verify_exit(0x00092320);
}
/* 0x000923A0  GSkullKeeper::AnimTriggered(int) (ret 4): GUnit's; with no
 * state queued, the end of channelling (0x31) drops its skull. */
void sub_000923A0(void)
{
    avpe_verify_enter(0x000923A0);
    const uint32_t self = reg(ECX), a = arg(0);
    uint32_t eax;
    {
        GuestPush s{g_ecx, g_esi, g_edi};
        const uint32_t L = g_esp;
        Regs R = regs().set(ESI, self).set(EDI, a);
        gcall_at(0x000923AF, 0x0003A9C0, 4, {a}, Regs(R).set(ECX, self));
        eax = m32(self + 0x1C4);
        if ((int32_t)eax < 0 && a == 0x31) {
            GuestPush b{g_ebx};
            eax = SK_DropSkull(self, L + 8, L + 0x10, R);
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x000923A0);
}
/* 0x00092450  GSkullKeeper::AnimOverwrite(int, int) (ret 8): channelling
 * cut off drops its skull; then GUnit's. */
void sub_00092450(void)
{
    avpe_verify_enter(0x00092450);
    const uint32_t self = reg(ECX), a = arg(0), b = arg(1);
    uint32_t r;
    {
        GuestFrame f(8);
        struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
        GuestPush s{g_ebp};
        const uint32_t L1 = g_esp;
        Regs R = regs().set(EBP, self);
        if (a == 0x31) {
            GuestPush e{g_ebx, g_esi, g_edi};
            SK_DropSkull(self, L1 + 8, L1 + 4, R);
        }
        r = gcall_at(0x000924EE, 0x0003A810, 8, {a, b}, Regs(R).set(ECX, self).set(EAX, b));
    }
    ret(r, 8);
    avpe_verify_exit(0x00092450);
}
void sub_00092750(void) { avpe_verify_enter(0x00092750); ret(SK_ProcessSpines(reg(EAX), reg(EAX)), 0); avpe_verify_exit(0x00092750); }
void sub_000927B0(void) { avpe_verify_enter(0x000927B0); ret(SK_ProcessSounds(reg(ESI)), 0); avpe_verify_exit(0x000927B0); }
/* 0x00092930  GSkullKeeperAI::Process(): the beams come on when its unit
 * has work (a squad slot with members, a target or a recharge client) and
 * go off when it has none (the slot told when empty); then GObjectAI's
 * (a tail jump). */
void sub_00092930(void)
{
    avpe_verify_enter(0x00092930);
    const uint32_t self = reg(ECX);
    {
        GuestPush s{g_esi, g_edi};
        const uint32_t c = m32(self + 0x40);
        const int32_t n = (int32_t)m32(c + 0x54);
        const uint32_t u = m32(self + 0xB4);
        const bool active = n > 0 || m32(u + 0xDC) || m32(u + 0x260);
        const uint8_t on = m8(self + 0x160);
        Regs R = regs().set(ESI, self).set(EDI, (uint32_t)n);
        if (!on && active) {
            m8(self + 0x160) = 1;
            gcall_at(0x00092983, 0x00091D80, 0, {}, Regs(R).set(EDI, m32(self + 0xC)));
        } else if (on && !active) {
            if (n == 0)
                vcall(c, 0x50 / 4, 0, {}, Regs(R).set(EAX, m32(c)));
            m8(self + 0x160) = 0;
            gcall_at(0x000929AC, 0x00091EA0, 0, {}, Regs(R).set(EAX, m32(self + 0xC)));
        }
    }
    g_ecx = self;
    SK_Tail(0x0007E270);
    avpe_verify_exit(0x00092930);
}
} // extern "C"

namespace {
inline uint32_t SK_Sw(uint32_t eax, double a, double b, int live)
{
    const uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}

/* 0x00092500  GSkullKeeper::ProcessEnergy() (esi: this): on every tick
 * (0xDB0 s, counted down in 0xDB4 by the frame time since 0xD60) the
 * energy (0xDA0, capped at 0xD9C) grows by the fast rate (0xDA8) once the
 * idle delay (0xDB8) has run out, else by the slow one (0xDAC). Pending
 * recharge requests (handle, amount pairs at 0xDBC, 0xDC0 of them) restart
 * the delay (0xDA4) and are served nearest first: each live unit gets what
 * it asked for or what energy is left (slot 160), and the list empties. */
uint32_t SK_ProcessEnergy(uint32_t self, uint32_t eax)
{
    GuestFrame f(0x1C);
    const uint32_t L0 = g_esp;
    Regs R = regs().set(ESI, self);
    const double dt = (double)mf(0x002F689C) - mf(self + 0xD60);
    const double a = (double)mf(self + 0xDB4) - dt;
    mf(self + 0xDB4) = (float)a;
    const double b = (double)mf(self + 0xDB8) - dt;
    mf(L0 + 8) = (float)b;
    mf(self + 0xDB8) = (float)b;
    eax = SK_Sw(eax, a, mf(0x00251EF8), 1);
    if (!(a < (double)mf(0x00251EF8)))
        return eax;
    const double bf = mf(L0 + 8);
    eax = m32(self + 0xDB0);
    m32(self + 0xDB4) = eax;
    eax = SK_Sw(eax, bf, mf(0x00251EF8), 0);
    const bool delayOver = bf < (double)mf(0x00251EF8) || bf == (double)mf(0x00251EF8);
    const double v = (double)(delayOver ? mf(self + 0xDA8) : mf(self + 0xDAC)) + mf(self + 0xDA0);
    mf(self + 0xDA0) = (float)v;
    eax = SK_Sw(eax, v, mf(self + 0xD9C), 0);
    if (v > (double)mf(self + 0xD9C)) {
        m32(self + 0xDA0) = m32(self + 0xD9C);
        g_ecx = m32(self + 0xD9C);
    }
    GuestPush s{g_edi};
    int32_t n = (int32_t)m32(self + 0xDC0);
    m32(L0) = (uint32_t)n;
    if (n > 0) {
        m32(self + 0xDB8) = m32(self + 0xDA4);
        struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
        GuestPush s2{g_ebx, g_ebp};
        const uint32_t L = g_esp;
        do {
            int32_t best = -1;
            m32(L + 0x10) = 0x7F7FFFFF;
            for (int32_t i = 0; i < (int32_t)m32(L + 0xC); i++) {
                const int32_t cnt = (int32_t)m32(self + 0xDC0);
                const uint32_t e = (i <= cnt - 1 && i >= 0) ? m32(self + 0xDBC) + 8 * i : self + 0xDC8;
                const uint32_t h = m32(e);
                m32(L + 0x20) = h;
                m32(L + 0x24) = m32(e + 4);
                const uint32_t u = GObject_FromHandle(h);
                if (!u)
                    continue;
                Regs Q = Regs(R).set(EBX, (uint32_t)i).set(EBP, (uint32_t)best).set(EDI, u);
                eax = vcall(u, 0xDC / 4, 0, {}, Regs(Q).set(EDX, m32(u)));
                if ((uint8_t)eax)
                    continue;
                const uint32_t p = vcall(u, VS_GetPos, 0, {}, Regs(Q).set(EAX, m32(u)));
                const double dx = (double)mf(p) - mf(self + 0x40), dy = (double)mf(p + 4) - mf(self + 0x44);
                const double d = dy * dy + dx * dx;
                eax = SK_Sw(p, d, mf(L + 0x10), 1);
                if (d < (double)mf(L + 0x10)) {
                    mf(L + 0x10) = (float)d;
                    best = i;
                }
            }
            n = (int32_t)m32(L + 0xC);
            const int32_t cnt = (int32_t)m32(self + 0xDC0);
            const uint32_t e = (best <= cnt - 1 && best >= 0) ? m32(self + 0xDBC) + 8 * best : self + 0xDC8;
            m32(L + 0x18) = m32(e);
            m32(L + 0x1C) = m32(e + 4);
            if (best <= cnt - 1 && best >= 0) {
                m32(self + 0xDC0) = (uint32_t)(cnt - 1);
                for (int32_t i = best; i < (int32_t)m32(self + 0xDC0); i++) {
                    const uint32_t d = m32(self + 0xDBC) + 8 * i;
                    m32(d) = m32(d + 8);
                    m32(d + 4) = m32(d + 0xC);
                }
            }
            const uint32_t obj = GObject_FromHandle(m32(L + 0x18));
            n--;
            m32(L + 0xC) = (uint32_t)n;
            const double en = mf(self + 0xDA0), amt = mf(L + 0x1C);
            eax = SK_Sw(m32(L + 0x18) >> 16, en, amt, 0);
            const double give = (en < amt || en == amt || en != en || amt != amt) ? en : amt;
            mf(L + 0x14) = (float)give;
            eax = SK_Sw(eax, give, mf(0x00251EF8), 0);
            if (give > (double)mf(0x00251EF8)) {
                eax = vcall(obj, 0x280 / 4, 4, {m32(L + 0x14)}, Regs(R).set(EDX, m32(obj)).set(EAX, m32(L + 0x14)).set(EBP, (uint32_t)best));
                mf(self + 0xDA0) = (float)((double)mf(self + 0xDA0) - mf(L + 0x14));
                n = (int32_t)m32(L + 0xC);
            }
        } while (n > 0);
    }
    m32(self + 0xDC0) = 0;
    return eax;
}
} // namespace
extern "C" {
void sub_00092500(void) { avpe_verify_enter(0x00092500); ret(SK_ProcessEnergy(reg(ESI), reg(EAX)), 0); avpe_verify_exit(0x00092500); }
} // extern "C"

extern "C" {
/* 0x00049620  GSkullKeeper::CanRecharge() (ecx: the unit): any of its
 * three energy users (0x7F4, 0x80C, 0x824) present. al. */
void sub_00049620(void)
{
    avpe_verify_enter(0x00049620);
    const uint32_t u = reg(ECX);
    uint32_t n = m32(u + 0x7F4) ? 1 : 0;
    if (m32(u + 0x80C))
        n++;
    g_edx = m32(u + 0x824);
    if (g_edx)
        n++;
    g_ecx = (int32_t)n > 0 ? 1 : 0;
    ret(g_ecx, 0);
    avpe_verify_exit(0x00049620);
}
/* 0x000496F0  (eax: CVector *) unset (x is the 0x206F8C marker). */
void sub_000496F0(void)
{
    avpe_verify_enter(0x000496F0);
    ret(mf(reg(EAX)) == mf(0x00206F8C) ? 1 : 0, 0);
    avpe_verify_exit(0x000496F0);
}
} // extern "C"

namespace {

/* a heap block back to its CTypedHeap (the free inlined everywhere) */
uint32_t UI_HeapFree(uint32_t b)
{
    const uint32_t h = m32(b - 4), c = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(c) > h)
        m32(c) = h;
    g_ecx = c;
    return h;
}

/* _ftol on a float */
uint32_t UI_Ftol(uint32_t bits)
{
    float f;
    std::memcpy(&f, &bits, 4);
    fpush(f);
    return gcall(0x0014EFA4, 0, {});
}

/* the bar (+0x260) shows value of max; blinking bars (flag 4) refreshed
 * (slot 43 (1), a tail jump in the callers). Returns the bar to refresh. */
uint32_t UI_SetBar(uint32_t self, uint32_t maxBits, uint32_t valBits)
{
    const uint32_t bar = m32(self + 0x260);
    if (!bar)
        return 0;
    m32(bar + 0x254) = 0;
    m32(bar + 0x258) = maxBits;
    const uint32_t b2 = m32(self + 0x260);
    m32(b2 + 0x250) = valBits;
    return (m8(b2 + 0x10C) & 4) ? b2 : 0;
}

void UI_Tail(uint32_t va)
{
    avpe_verify_call(va, 0);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

} // namespace

extern "C" {
/* 0x000C2450  GUnitCapDisplay::Process(): the local player's units of its
 * cap (0x508 / 0x50C) as text and on the bar; then GStatBaseDisplay's (a
 * tail jump). */
void sub_000C2450(void)
{
    avpe_verify_enter(0x000C2450);
    const uint32_t self = reg(ECX);
    {
        GuestFrame f(8);
        GuestPush s{g_esi};
        const uint32_t L = g_esp;
        const uint32_t pl = m32(m32(0x002F6AE4) + 0x78);
        if (pl) {
            const uint32_t a = m32(pl + 0x508), b = m32(pl + 0x50C);
            m32(L + 8) = a;
            m32(L + 4) = b;
            gcall_at(0x000C2484, 0x000E3FE0, 0, {m32(self + 0x250), a, b}, regs().set(ESI, self).set(ECX, m32(self + 0x250)).set(EAX, b));
            const uint32_t bar = m32(self + 0x260);
            if (bar) {
                m32(bar + 0x254) = 0;
                mf(bar + 0x258) = (float)(int32_t)m32(L + 4);
                const uint32_t b2 = m32(self + 0x260);
                mf(b2 + 0x250) = (float)(int32_t)m32(L + 8);
                if (m8(b2 + 0x10C) & 4)
                    vcall(b2, 0xAC / 4, 4, {1}, regs().set(EDX, m32(b2)).set(ESI, self).set(EAX, m8(b2 + 0x10C)));
            }
        }
    }
    g_ecx = self;
    UI_Tail(0x000C1910);
    avpe_verify_exit(0x000C2450);
}
/* 0x000C27F0  GSpecOpsListButton::Activate(bool) (ret 4): its script
 * (+0x270) played unless already playing; then GMenuButton's. */
void sub_000C27F0(void)
{
    avpe_verify_enter(0x000C27F0);
    const uint32_t self = reg(ECX), b = arg(0);
    uint32_t r;
    {
        GuestPush s{g_edi};
        Regs R = regs().set(EDI, self);
        const uint32_t sc = m32(self + 0x270);
        if (sc) {
            GuestPush e{g_esi};
            if (!gcall_at(0x000C2805, 0x000EAE50, 0, {}, Regs(R).set(EAX, sc).set(ESI, 0)))
                gcall_at(0x000C281A, 0x000EAEC0, 4, {m32(0x002F689C)}, Regs(R).set(ESI, m32(self + 0x270)).set(EAX, m32(0x002F689C)));
        }
        r = gcall_at(0x000C2827, 0x000E49E0, 4, {b}, Regs(R).set(ECX, self));
    }
    ret(r, 4);
    avpe_verify_exit(0x000C27F0);
}
/* 0x000C2880  (esi: this) a unit-tied menu item's constructor: the base
 * item; owned by a unit (handle index), it tracks it (0xB8, flag 8). */
void sub_000C2880(void)
{
    avpe_verify_enter(0x000C2880);
    const uint32_t self = reg(ESI);
    {
        GuestPush s{g_ecx};
        const uint32_t L = g_esp;
        gcall_at(0x000C2888, 0x000E27E0, 0, {}, regs().set(EAX, self));
        const uint32_t h = m32(self + 0x18);
        m32(L) = h;
        m32(self) = 0x00248964;
        m32(self) = 0x00222E64;
        if (m16(L + 2)) {
            m32(self + 0xB8) = h;
            m32(self + 0x10C) |= 8;
        } else {
            m32(self + 0x10C) &= ~8u;
            m32(self + 0xB8) = 0;
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x000C2880);
}
/* 0x00092AC0  ZArray<{HGOBJECT, float}, 32>::Add(array, HGOBJECT, float)
 * (ret 12; GSkullKeeper::AcquireRecharge's list): grown by 32 entries
 * when full (each new one constructed by 0x91A20), the pair appended. */
void sub_00092AC0(void)
{
    avpe_verify_enter(0x00092AC0);
    const uint32_t arr = arg(0), h = arg(1), f = arg(2);
    {
        GuestPush s{g_ebx};
        GuestPush s2{g_esi};
        uint32_t cap = m32(arr + 8);
        if (m32(arr + 4) == cap) {
            struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
            GuestPush e{g_ebp};
            const uint32_t old = m32(arr);
            GuestPush e2{g_edi};
            cap += 0x20;
            m32(arr + 8) = cap;
            Regs R = regs().set(EBX, arr).set(ESI, cap).set(EBP, old);
            uint32_t p = gcall_at(0x00092AEE, 0x000DC4D0, 12, {0x002CC2E4, cap * 8, 0x10}, Regs(R).set(EAX, cap * 8));
            if (p) {
                gcall_at(0x00092B66, 0x000274D0, 16, {p, 8, cap, 0x00091A20}, Regs(R).set(EDI, p));
            } else {
                gcall_at(0x00092AFE, 0x0011A640, 0, {0x00215BB0}, R);
                p = 0;
            }
            m32(arr) = p;
            if (old) {
                const uint32_t n = m32(arr + 4) * 8;
                for (uint32_t i = 0; i < n; i += 4)
                    m32(p + i) = m32(old + i);
                UI_HeapFree(old);
            }
        }
        const uint32_t i = m32(arr + 4), d = m32(arr);
        m32(d + 8 * i) = h;
        m32(d + 8 * i + 4) = f;
        m32(arr + 4) = i + 1;
        g_ecx = d;
        g_edx = f;
        g_eax = d + 8 * (i + 1) - 8;
    }
    ret(g_eax, 12);
    avpe_verify_exit(0x00092AC0);
}
/* 0x000C2A10  (esi: the array, edi: index) ZxArray<OnScreenText *>::Remove:
 * the element destroyed (0xDA940) and freed, later ones shifted down. al:
 * 1 when there was nothing to remove or the index is out of range. */
void handwritten_000C2A10(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000C2A10);
    const uint32_t arr = reg(ESI);
    const int32_t idx = (int32_t)reg(EDI);
    const int32_t last = (int32_t)m32(arr + 4) - 1;
    const uint32_t at = (idx <= last && idx >= 0) ? m32(arr) + 4 * idx : arr + 0xC;
    uint32_t eax = at;
    {
        GuestPush s{g_ebx};
        const uint32_t e = m32(at);
        if (e) {
            gcall_at(0x000C2A34, 0x000DA940, 0, {}, regs().set(ECX, e).set(EBX, e));
            UI_HeapFree(e);
            const int32_t c = (int32_t)m32(arr + 4) - 1;
            g_ecx = (uint32_t)c;
            eax = (uint32_t)idx;
            if (idx <= c && idx >= 0) {
                m32(arr + 4) = (uint32_t)c;
                int32_t i = idx;
                while (i < (int32_t)m32(arr + 4)) {
                    m32(m32(arr) + 4 * i) = m32(m32(arr) + 4 * i + 4);
                    i++;
                }
                g_ecx = m32(arr + 4);
                eax = (uint32_t)i & ~0xFFu;
                ret(eax, 0);
                avpe_verify_exit(0x000C2A10);
                return;
            }
        }
    }
    ret((eax & ~0xFFu) | 1, 0);
    avpe_verify_exit(0x000C2A10);
}
/* 0x000C29C0  ZxArray<OnScreenText, 32>::~ZxArray() (eax: this): every
 * element removed from the end, the block freed. */
void handwritten_000C29C0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000C29C0);
    const uint32_t arr = reg(EAX);
    {
        GuestPush s{g_esi};
        if (m32(arr + 4)) {
            GuestPush e{g_edi};
            while (m32(arr + 4))
                gcall_at(0x000C29D9, 0x000C2A10, 0, {}, regs().set(ESI, arr).set(EDI, m32(arr + 4) - 1));
        }
        const uint32_t b = m32(arr);
        if (b)
            UI_HeapFree(b);
        m32(arr) = 0;
    }
    ret(m32(arr) ? 0 : g_eax, 0);
    avpe_verify_exit(0x000C29C0);
}
} // extern "C"

#include "avpe/guest.h"
#include "avpe/lifted.h"
using namespace avpe;
extern "C" {
#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x000C29C0  __dt__26ZxArray<12OnScreenText,32>Fv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000C29C0(void)
{
    avpe_verify_enter(0x000C29C0);

    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi + 4);
    if (eax == 0) goto loc_000C29E1; /* je: equal / zero */

    PUSH32(esp, edi);
    goto loc_000C29D0;

loc_000C29D0: ;
    edi = MEM32(esi + 4);
    edi--;
    PUSH32(esp, 0x000C29D9u); RECOMP_ABI_CALL(0x000C2A10u, lfn(0x000C2A10u)); /* call 0x000C2A10 */

    eax = MEM32(esi + 4);
    if (eax != 0) goto loc_000C29D0; /* jne: not equal / not zero */

    POP32(esp, edi);

loc_000C29E1: ;
    eax = MEM32(esi);
    if (eax == 0) goto loc_000C29FA; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_000C29FA; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000C29FA: ;
    MEM32(esi) = 0;
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000C29C0); return; } /* ret */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x000C2A10  sub_000C2A10
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000C2A10(void)
{
    avpe_verify_enter(0x000C2A10);

    eax = MEM32(esi + 4);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_000C2A23; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_000C2A23; /* jl: less (signed <) */

    ecx = MEM32(esi);
    eax = ecx + edi * 4;
    goto loc_000C2A26;

loc_000C2A23: ;
    eax = esi + 0xC;

loc_000C2A26: ;
    PUSH32(esp, ebx);
    ebx = MEM32(eax);
    if (ebx == 0) goto loc_000C2A76; /* je: equal / zero */

    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000C2A34u); RECOMP_ICALL_SAFE(0x000DA940u, _icall_esp); /* __dt__7CRenderFv */ /* manual call 0x000DA940 */
    }

    eax = MEM32(ebx + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_000C2A47; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000C2A47: ;
    ecx = MEM32(esi + 4);
    ecx--;
    eax = edi;
    if ((int32_t)edi > (int32_t)ecx) goto loc_000C2A76; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_000C2A76; /* jl: less (signed <) */

    MEM32(esi + 4) = ecx;
    if ((int32_t)edi >= (int32_t)ecx) goto loc_000C2A72; /* jge: greater or equal (signed >=) */

loc_000C2A60: ;
    edx = MEM32(esi);
    ecx = edx + eax * 4;
    edx = MEM32(ecx + 4);
    MEM32(ecx) = edx;
    ecx = MEM32(esi + 4);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000C2A60; /* jl: less (signed <) */

loc_000C2A72: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x000C2A10); return; } /* ret */

loc_000C2A76: ;
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x000C2A10); return; } /* ret */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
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

/* 0x00049660  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00049660(void)
{
    avpe_verify_enter(0x00049660);
    uint32_t in_eax = reg(EAX);
    m32(in_eax + 0xC) = 0;
    m32(in_eax + 0x10) = 0;
    m32(in_eax + 0x14) = 0;
    m32(in_eax + 0x18) = m32(0x304EDC);
    m32(in_eax + 0x1C) = m32(0x304EE0);
    m32(in_eax + 0x20) = m32(0x304EE4);
    m32(in_eax + 0x24) = m32(0x304EDC);
    m32(in_eax + 0x28) = m32(0x304EE0);
    m32(in_eax + 0x2C) = m32(0x304EE4);
    m32(in_eax + 0x30) = m32(0x304EDC);
    m32(in_eax + 0x34) = m32(0x304EE0);
    m32(in_eax + 0x38) = m32(0x304EE4);
    m32(in_eax + 0x3C) = m32(0x304EDC);
    m32(in_eax + 0x40) = m32(0x304EE0);
    m32(in_eax + 0x44) = m32(0x304EE4);
    m32(in_eax + 0x48) = 1;
    m32(in_eax + 0x4C) = 1;
    m32(in_eax + 0x50) = 0;
    ret(in_eax, 0);
    avpe_verify_exit(0x00049660);
}

/* 0x00049710  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00049710(void)
{
    avpe_verify_enter(0x00049710);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    m32(in_eax) = 0x45;
    m8(in_eax + 0x8) = 8;
    m32(in_eax + 0x4) = 0;
    m32(in_eax + 0xC) = a0;
    m32(in_eax + 0x10) = 0;
    m32(in_eax + 0x14) = 0;
    m32(in_eax + 0x18) = 0;
    ret(in_eax, 4);
    avpe_verify_exit(0x00049710);
}

/* 0x00091A30  GSkullKeeper::Create (generated: tools/classgen.py) */
void sub_00091A30(void)
{
    avpe_verify_enter(0x00091A30);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE00, classgen::CallConstructor{0x00091AA0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00091A30, r);
    ret(r, 12);
    avpe_verify_exit(0x00091A30);
}

/* 0x00091A80  GSkullKeeper::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00091A80(void)
{
    avpe_verify_enter(0x00091A80);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B74}, 0x00097410, true), 4);
    avpe_verify_exit(0x00091A80);
}

/* 0x00091BC0  the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00091BC0(void)
{
    avpe_verify_enter(0x00091BC0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00091BC8, 0x00091BD0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00091BC0);
}

/* 0x00091F30  GSkullKeeper::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00091F30[] = {
    {AVPE_STR(0x0022ECE0, "Sound_ChargeUpId"), 4, 1, 0xD80, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022ECC8, "Sound_ChargedStateId"), 4, 1, 0xD84, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022ECB4, "Sound_ChargeDownId"), 4, 1, 0xD88, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022ECA8, "MaxEnergy"), 4, 1, 0xD9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022ECA0, "Energy"), 4, 1, 0xDA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022EC8C, "LoadFreeCooldown"), 4, 1, 0xDA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022EC74, "AutochargeLoadIncrement"), 4, 1, 0xDA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022EC5C, "AutochargeFreeIncrement"), 4, 1, 0xDAC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022EC48, "AutochargeCooldown"), 4, 1, 0xDB0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022EC40, "pBeamFX"), 4, 1, 0xD94, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_00091F30(void)
{
    avpe_verify_enter(0x00091F30);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00091F3E, 0x000974B0, 4, {pp});   /* SpecifyEditable__10GStructureFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00091F30);
    ret(n, 4);
    avpe_verify_exit(0x00091F30);
}

/* 0x000928A0  GSkullKeeperAI::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000928A0(void)
{
    avpe_verify_enter(0x000928A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x164, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000928C9, 0x000B3F20, 4, {mem}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x22EB24;   /* GSkullKeeperAI vtable */
        return mem;
    });
    avpe_probe_note_va(0x000928A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000928A0);
}

/* 0x000928F0  the same code as its twins in notes/twins.md row S5 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000928F0(void)
{
    avpe_verify_enter(0x000928F0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000928FA, 0x0001FFF0, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000928F0);
}

/* 0x00092900  GSkullKeeperAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00092900(void)
{
    avpe_verify_enter(0x00092900);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B78, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x00092900);
}

/* 0x000929C0  GRivalSkullKeeper::Create (generated: tools/classgen.py) */
void sub_000929C0(void)
{
    avpe_verify_enter(0x000929C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE00, classgen::BaseThenVtable{0x00091AA0, AVPE_REGS2(EAX, ESI), 0x0022E21C});
    avpe_probe_note_va(0x000929C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000929C0);
}

/* 0x00092A10  GRivalSkullKeeper::GetParentClassId (generated: tools/classgen.py) */
void sub_00092A10(void)
{
    avpe_verify_enter(0x00092A10);
    ret(m32(0x00305B74), 0);
    avpe_verify_exit(0x00092A10);
}

/* 0x00092A20  GRivalSkullKeeper::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00092A20(void)
{
    avpe_verify_enter(0x00092A20);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B7C, 0x00305B74}, 0x00097410, true), 4);
    avpe_verify_exit(0x00092A20);
}

/* 0x00092A50  GPredCloaker::Create (generated: tools/classgen.py) */
void sub_00092A50(void)
{
    avpe_verify_enter(0x00092A50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD80, classgen::BaseThenVtable{0x00032280, AVPE_REGS2(EAX, EDI), 0x0022E71C});
    avpe_probe_note_va(0x00092A50, r);
    ret(r, 12);
    avpe_verify_exit(0x00092A50);
}

/* 0x00092AA0  GPredCloaker::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00092AA0(void)
{
    avpe_verify_enter(0x00092AA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B80}, 0x00097410, true), 4);
    avpe_verify_exit(0x00092AA0);
}

/* 0x000C1990  GStatBaseDisplay::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000C1990[] = {
    {AVPE_STR(0x002236BC, "pFormatText"), 4, 1, 0x250, AVPE_STR(0x00245B78, "const char*")},
};
void sub_000C1990(void)
{
    avpe_verify_enter(0x000C1990);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000C199D, 0x000E2B80, 4, {pp});   /* SpecifyEditable__9GMenuItemFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000C1990);
    ret(n, 4);
    avpe_verify_exit(0x000C1990);
}

/* 0x000C1A90  GStatBarDisplay::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000C1A90[] = {
    {AVPE_STR(0x00223698, "pBarIndicator"), 4, 1, 0x260, AVPE_STR(0x00223684, "GMenuBarIndicator*")},
    {AVPE_STR(0x0022366C, "pDisabledBarIndicator"), 4, 1, 0x264, AVPE_STR(0x00223684, "GMenuBarIndicator*")},
    {AVPE_STR(0x0022364C, "pPermanentDamageBarIndicator"), 4, 1, 0x268, AVPE_STR(0x00223684, "GMenuBarIndicator*")},
};
void sub_000C1A90(void)
{
    avpe_verify_enter(0x000C1A90);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000C1A9E, 0x000C1990, 4, {pp});   /* SpecifyEditable__16GStatBaseDisplayFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000C1A90);
    ret(n, 4);
    avpe_verify_exit(0x000C1A90);
}

/* 0x000C2270  GStatSkullKeeperEnergyDisplay::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000C2270(void)
{
    avpe_verify_enter(0x000C2270);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000C2298, 0x000E27E0, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x222744;   /* GStatSkullKeeperEnergyDisplay vtable */
        gcall_at(0x000C22A5, 0x000C1910, 0, {}, regs().set(ECX, mem).set(ESI, mem));   /* GStatBaseDisplay::Process() */
        return mem;
    });
    avpe_probe_note_va(0x000C2270, r);
    ret(r, 12);
    avpe_verify_exit(0x000C2270);
}

/* 0x000C22C0  GStatSkullKeeperEnergyDisplay::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C22C0(void)
{
    avpe_verify_enter(0x000C22C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305358, 0x0030534C, 0x00305348, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C22C0);
}

/* 0x000C23B0  GStatGoldDisplay::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000C23B0(void)
{
    avpe_verify_enter(0x000C23B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000C23D8, 0x000E27E0, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x2218FC;   /* GStatGoldDisplay vtable */
        gcall_at(0x000C23E5, 0x000C1910, 0, {}, regs().set(ECX, mem).set(ESI, mem));   /* GStatBaseDisplay::Process() */
        return mem;
    });
    avpe_probe_note_va(0x000C23B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000C23B0);
}

/* 0x000C2400  GStatGoldDisplay::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C2400(void)
{
    avpe_verify_enter(0x000C2400);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030535C, 0x0030534C, 0x00305348, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C2400);
}

/* 0x000C24E0  GUnitCapDisplay::Create (generated: tools/classgen.py) */
void sub_000C24E0(void)
{
    avpe_verify_enter(0x000C24E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, classgen::BaseThenVtable{0x000E27E0, AVPE_REGS2(EAX, ESI), 0x00221E84});
    avpe_probe_note_va(0x000C24E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000C24E0);
}

/* 0x000C2530  returns GStatBarDisplay's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000C2530(void)
{
    avpe_verify_enter(0x000C2530);
    ret(m32(0x0030534C), 0);
    avpe_verify_exit(0x000C2530);
}

/* 0x000C2540  GUnitCapDisplay::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C2540(void)
{
    avpe_verify_enter(0x000C2540);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305360, 0x0030534C, 0x00305348, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C2540);
}

/* 0x000C2590  GStatSkullsDisplay::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000C2590(void)
{
    avpe_verify_enter(0x000C2590);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000C25B8, 0x000E27E0, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x2211E4;   /* GStatSkullsDisplay vtable */
        gcall_at(0x000C25C5, 0x000C1910, 0, {}, regs().set(ECX, mem).set(ESI, mem));   /* GStatBaseDisplay::Process() */
        return mem;
    });
    avpe_probe_note_va(0x000C2590, r);
    ret(r, 12);
    avpe_verify_exit(0x000C2590);
}

/* 0x000C25E0  GStatSkullsDisplay::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C25E0(void)
{
    avpe_verify_enter(0x000C25E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305364, 0x00305348, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C25E0);
}

/* 0x000C2620  GStatAttitudeDisplay::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000C2620[] = {
    {AVPE_STR(0x00223570, "pIconArray"), 4, 17, 0x260, AVPE_STR(0x00223564, "CTbdArray*")},
};
void sub_000C2620(void)
{
    avpe_verify_enter(0x000C2620);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000C262D, 0x000C1990, 4, {pp});   /* SpecifyEditable__16GStatBaseDisplayFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000C2620);
    ret(n, 4);
    avpe_verify_exit(0x000C2620);
}

/* 0x000C2690  GStatAttitudeDisplay::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000C2690(void)
{
    avpe_verify_enter(0x000C2690);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000C26B8, 0x000E27E0, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x22216C;   /* GStatAttitudeDisplay vtable */
        gcall_at(0x000C26C5, 0x000C1910, 0, {}, regs().set(ECX, mem).set(ESI, mem));   /* GStatBaseDisplay::Process() */
        return mem;
    });
    avpe_probe_note_va(0x000C2690, r);
    ret(r, 12);
    avpe_verify_exit(0x000C2690);
}

/* 0x000C26E0  returns GStatBaseDisplay's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000C26E0(void)
{
    avpe_verify_enter(0x000C26E0);
    ret(m32(0x00305348), 0);
    avpe_verify_exit(0x000C26E0);
}

/* 0x000C26F0  GStatAttitudeDisplay::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C26F0(void)
{
    avpe_verify_enter(0x000C26F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305368, 0x00305348, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C26F0);
}

/* 0x000C2780  GSpecOpsListButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000C2780[] = {
    {AVPE_STR(0x00241A44, "pScript"), 4, 1, 0x270, AVPE_STR(0x00241A30, "CRecordedScript*")},
};
void sub_000C2780(void)
{
    avpe_verify_enter(0x000C2780);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000C278D, 0x000BC560, 4, {pp});   /* SpecifyEditable__18GCommandListButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000C2780);
    ret(n, 4);
    avpe_verify_exit(0x000C2780);
}

/* 0x000C2830  GSpecOpsListButton::Create (generated: tools/classgen.py) */
void sub_000C2830(void)
{
    avpe_verify_enter(0x000C2830);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::CallConstructor{0x000C2880, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000C2830, r);
    ret(r, 12);
    avpe_verify_exit(0x000C2830);
}

/* 0x000C28D0  GSpecOpsListButton::GetParentClassId (generated: tools/classgen.py) */
void sub_000C28D0(void)
{
    avpe_verify_enter(0x000C28D0);
    ret(m32(0x003052C0), 0);
    avpe_verify_exit(0x000C28D0);
}

/* 0x000C28E0  GSpecOpsListButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C28E0(void)
{
    avpe_verify_enter(0x000C28E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030536C, 0x003052C0, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C28E0);
}

/* 0x00166D70  static initialiser: GSkullKeeper class id = GObject::AddClassId("GSkullKeeper", Create, 0x8A008000, ...) */
void sub_00166D70(void)
{
    avpe_verify_enter(0x00166D70);
    m32(0x00305B74) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251968, "GSkullKeeper"), 0x00091A30, 0x8A008000, 0x00288BF4});
    ret_void(0);
    avpe_verify_exit(0x00166D70);
}

/* 0x00166D90  static initialiser: GSkullKeeperAI class id = GObject::AddClassId("GSkullKeeperAI", Create, 0x80008000, ...) */
void sub_00166D90(void)
{
    avpe_verify_enter(0x00166D90);
    m32(0x00305B78) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022EC30, "GSkullKeeperAI"), 0x000928A0, 0x80008000, 0x00288BF0});
    ret_void(0);
    avpe_verify_exit(0x00166D90);
}

/* 0x00166DB0  static initialiser: GRivalSkullKeeper class id = GObject::AddClassId("GRivalSkullKeeper", Create, 0x8A008000, ...) */
void sub_00166DB0(void)
{
    avpe_verify_enter(0x00166DB0);
    m32(0x00305B7C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251838, "GRivalSkullKeeper"), 0x000929C0, 0x8A008000, 0x00288BEC});
    ret_void(0);
    avpe_verify_exit(0x00166DB0);
}

/* 0x00166DD0  static initialiser: GPredCloaker class id = GObject::AddClassId("GPredCloaker", Create, 0x8A008000, ...) */
void sub_00166DD0(void)
{
    avpe_verify_enter(0x00166DD0);
    m32(0x00305B80) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251958, "GPredCloaker"), 0x00092A50, 0x8A008000, 0x00288BE8});
    ret_void(0);
    avpe_verify_exit(0x00166DD0);
}

/* 0x0016AB60  static initialiser: atexit(0x00170560), a static object's destructor */
void sub_0016AB60(void)
{
    avpe_verify_enter(0x0016AB60);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170560}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016AB60);
}

/* 0x0016AB70  static initialiser: atexit(0x00170590), a static object's destructor */
void sub_0016AB70(void)
{
    avpe_verify_enter(0x0016AB70);
    ret(gcall(classgen::CRT_atexit, 0, {0x00170590}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016AB70);
}

/* 0x0016ADE0  static initialiser: CRC("GTaskPredatorRogue") */
void sub_0016ADE0(void)
{
    avpe_verify_enter(0x0016ADE0);
    m32(0x00305370) = classgen::CRC(AVPE_STR(0x00251C24, "GTaskPredatorRogue"));
    ret_void(0);
    avpe_verify_exit(0x0016ADE0);
}

/* 0x0016AE20  static initialiser: CRC("GTaskMarineRogue") */
void sub_0016AE20(void)
{
    avpe_verify_enter(0x0016AE20);
    m32(0x00305374) = classgen::CRC(AVPE_STR(0x00251C10, "GTaskMarineRogue"));
    ret_void(0);
    avpe_verify_exit(0x0016AE20);
}

/* 0x0016AE60  static initialiser: CRC("GTaskMarineSyntheticRogue") */
void sub_0016AE60(void)
{
    avpe_verify_enter(0x0016AE60);
    m32(0x00305378) = classgen::CRC(AVPE_STR(0x00251BF4, "GTaskMarineSyntheticRogue"));
    ret_void(0);
    avpe_verify_exit(0x0016AE60);
}

/* 0x0016AEA0  static initialiser: CRC("GMarineInfantry") */
void sub_0016AEA0(void)
{
    avpe_verify_enter(0x0016AEA0);
    m32(0x0030537C) = classgen::CRC(AVPE_STR(0x00251BE4, "GMarineInfantry"));
    ret_void(0);
    avpe_verify_exit(0x0016AEA0);
}

/* 0x0016AEE0  static initialiser: CRC("GMarineSniper") */
void sub_0016AEE0(void)
{
    avpe_verify_enter(0x0016AEE0);
    m32(0x00305380) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x0016AEE0);
}

/* 0x0016AF20  static initialiser: CRC("GMarineSniper") */
void sub_0016AF20(void)
{
    avpe_verify_enter(0x0016AF20);
    m32(0x00305384) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x0016AF20);
}

/* 0x0016AF60  static initialiser: CRC("GMarinePyro") */
void sub_0016AF60(void)
{
    avpe_verify_enter(0x0016AF60);
    m32(0x00305388) = classgen::CRC(AVPE_STR(0x00251BC8, "GMarinePyro"));
    ret_void(0);
    avpe_verify_exit(0x0016AF60);
}

/* 0x0016AFA0  static initialiser: CRC("GMarineSmartGunner") */
void sub_0016AFA0(void)
{
    avpe_verify_enter(0x0016AFA0);
    m32(0x0030538C) = classgen::CRC(AVPE_STR(0x00251BB4, "GMarineSmartGunner"));
    ret_void(0);
    avpe_verify_exit(0x0016AFA0);
}

/* 0x0016AFE0  static initialiser: CRC("GMarineSadarTrooper") */
void sub_0016AFE0(void)
{
    avpe_verify_enter(0x0016AFE0);
    m32(0x00305390) = classgen::CRC(AVPE_STR(0x00251BA0, "GMarineSadarTrooper"));
    ret_void(0);
    avpe_verify_exit(0x0016AFE0);
}

/* 0x0016B020  static initialiser: CRC("GMarineMedic") */
void sub_0016B020(void)
{
    avpe_verify_enter(0x0016B020);
    m32(0x00305394) = classgen::CRC(AVPE_STR(0x00251B90, "GMarineMedic"));
    ret_void(0);
    avpe_verify_exit(0x0016B020);
}

/* 0x0016B060  static initialiser: CRC("GMarineCommTech") */
void sub_0016B060(void)
{
    avpe_verify_enter(0x0016B060);
    m32(0x00305398) = classgen::CRC(AVPE_STR(0x00251B80, "GMarineCommTech"));
    ret_void(0);
    avpe_verify_exit(0x0016B060);
}

/* 0x0016B0A0  static initialiser: CRC("GExoSuit") */
void sub_0016B0A0(void)
{
    avpe_verify_enter(0x0016B0A0);
    m32(0x0030539C) = classgen::CRC(AVPE_STR(0x00251B74, "GExoSuit"));
    ret_void(0);
    avpe_verify_exit(0x0016B0A0);
}

/* 0x0016B0E0  static initialiser: CRC("GSynthetic") */
void sub_0016B0E0(void)
{
    avpe_verify_enter(0x0016B0E0);
    m32(0x003053A0) = classgen::CRC(AVPE_STR(0x00251B68, "GSynthetic"));
    ret_void(0);
    avpe_verify_exit(0x0016B0E0);
}

/* 0x0016B120  static initialiser: CRC("GAtmosProcessor") */
void sub_0016B120(void)
{
    avpe_verify_enter(0x0016B120);
    m32(0x003053A4) = classgen::CRC(AVPE_STR(0x00251B58, "GAtmosProcessor"));
    ret_void(0);
    avpe_verify_exit(0x0016B120);
}

/* 0x0016B160  static initialiser: CRC("GAPC") */
void sub_0016B160(void)
{
    avpe_verify_enter(0x0016B160);
    m32(0x003053A8) = classgen::CRC(AVPE_STR(0x00251B50, "GAPC"));
    ret_void(0);
    avpe_verify_exit(0x0016B160);
}

/* 0x0016B1A0  static initialiser: CRC("GPowerLoader") */
void sub_0016B1A0(void)
{
    avpe_verify_enter(0x0016B1A0);
    m32(0x003053AC) = classgen::CRC(AVPE_STR(0x00251B40, "GPowerLoader"));
    ret_void(0);
    avpe_verify_exit(0x0016B1A0);
}

/* 0x0016B1E0  static initialiser: CRC("GDemolitionKit") */
void sub_0016B1E0(void)
{
    avpe_verify_enter(0x0016B1E0);
    m32(0x003053B0) = classgen::CRC(AVPE_STR(0x00251B30, "GDemolitionKit"));
    ret_void(0);
    avpe_verify_exit(0x0016B1E0);
}

/* 0x0016B220  static initialiser: CRC("GSentryGun") */
void sub_0016B220(void)
{
    avpe_verify_enter(0x0016B220);
    m32(0x003053B4) = classgen::CRC(AVPE_STR(0x00251B24, "GSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0016B220);
}

/* 0x0016B260  static initialiser: CRC("GDropShip") */
void sub_0016B260(void)
{
    avpe_verify_enter(0x0016B260);
    m32(0x003053B8) = classgen::CRC(AVPE_STR(0x00251B18, "GDropShip"));
    ret_void(0);
    avpe_verify_exit(0x0016B260);
}

/* 0x0016B2A0  static initialiser: CRC("GGenerator") */
void sub_0016B2A0(void)
{
    avpe_verify_enter(0x0016B2A0);
    m32(0x003053BC) = classgen::CRC(AVPE_STR(0x00251B0C, "GGenerator"));
    ret_void(0);
    avpe_verify_exit(0x0016B2A0);
}

/* 0x0016B2E0  static initialiser: CRC("GQueen") */
void sub_0016B2E0(void)
{
    avpe_verify_enter(0x0016B2E0);
    m32(0x003053C0) = classgen::CRC(AVPE_STR(0x00251B04, "GQueen"));
    ret_void(0);
    avpe_verify_exit(0x0016B2E0);
}

/* 0x0016B320  static initialiser: CRC("GPredQueen") */
void sub_0016B320(void)
{
    avpe_verify_enter(0x0016B320);
    m32(0x003053C4) = classgen::CRC(AVPE_STR(0x00251AF8, "GPredQueen"));
    ret_void(0);
    avpe_verify_exit(0x0016B320);
}

/* 0x0016B360  static initialiser: CRC("GAlienPraetorian") */
void sub_0016B360(void)
{
    avpe_verify_enter(0x0016B360);
    m32(0x003053C8) = classgen::CRC(AVPE_STR(0x00251AE4, "GAlienPraetorian"));
    ret_void(0);
    avpe_verify_exit(0x0016B360);
}

/* 0x0016B3A0  static initialiser: CRC("GAlienWarrior") */
void sub_0016B3A0(void)
{
    avpe_verify_enter(0x0016B3A0);
    m32(0x003053CC) = classgen::CRC(AVPE_STR(0x00251AD4, "GAlienWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0016B3A0);
}

/* 0x0016B3E0  static initialiser: CRC("GAlienDrone") */
void sub_0016B3E0(void)
{
    avpe_verify_enter(0x0016B3E0);
    m32(0x003053D0) = classgen::CRC(AVPE_STR(0x00251AC8, "GAlienDrone"));
    ret_void(0);
    avpe_verify_exit(0x0016B3E0);
}

/* 0x0016B420  static initialiser: CRC("GPredAlien") */
void sub_0016B420(void)
{
    avpe_verify_enter(0x0016B420);
    m32(0x003053D4) = classgen::CRC(AVPE_STR(0x00251ABC, "GPredAlien"));
    ret_void(0);
    avpe_verify_exit(0x0016B420);
}

/* 0x0016B460  static initialiser: CRC("GAlienCarrier") */
void sub_0016B460(void)
{
    avpe_verify_enter(0x0016B460);
    m32(0x003053D8) = classgen::CRC(AVPE_STR(0x00251AAC, "GAlienCarrier"));
    ret_void(0);
    avpe_verify_exit(0x0016B460);
}

/* 0x0016B4A0  static initialiser: CRC("GAlienRunner") */
void sub_0016B4A0(void)
{
    avpe_verify_enter(0x0016B4A0);
    m32(0x003053DC) = classgen::CRC(AVPE_STR(0x00251A9C, "GAlienRunner"));
    ret_void(0);
    avpe_verify_exit(0x0016B4A0);
}

/* 0x0016B4E0  static initialiser: CRC("GAlienRavager") */
void sub_0016B4E0(void)
{
    avpe_verify_enter(0x0016B4E0);
    m32(0x003053E0) = classgen::CRC(AVPE_STR(0x00251A8C, "GAlienRavager"));
    ret_void(0);
    avpe_verify_exit(0x0016B4E0);
}

/* 0x0016B520  static initialiser: CRC("GEgg") */
void sub_0016B520(void)
{
    avpe_verify_enter(0x0016B520);
    m32(0x003053E4) = classgen::CRC(AVPE_STR(0x00251A84, "GEgg"));
    ret_void(0);
    avpe_verify_exit(0x0016B520);
}

/* 0x0016B560  static initialiser: CRC("GEggFertileSmall") */
void sub_0016B560(void)
{
    avpe_verify_enter(0x0016B560);
    m32(0x003053E8) = classgen::CRC(AVPE_STR(0x00251A70, "GEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x0016B560);
}

/* 0x0016B5A0  static initialiser: CRC("GEggFertileMedium") */
void sub_0016B5A0(void)
{
    avpe_verify_enter(0x0016B5A0);
    m32(0x003053EC) = classgen::CRC(AVPE_STR(0x00251A5C, "GEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x0016B5A0);
}

/* 0x0016B5E0  static initialiser: CRC("GEggFertileLarge") */
void sub_0016B5E0(void)
{
    avpe_verify_enter(0x0016B5E0);
    m32(0x003053F0) = classgen::CRC(AVPE_STR(0x00251A48, "GEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x0016B5E0);
}

/* 0x0016B620  static initialiser: CRC("GPraetorianEggFertileSmall") */
void sub_0016B620(void)
{
    avpe_verify_enter(0x0016B620);
    m32(0x003053F4) = classgen::CRC(AVPE_STR(0x00251A2C, "GPraetorianEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x0016B620);
}

/* 0x0016B660  static initialiser: CRC("GPraetorianEggFertileMedium") */
void sub_0016B660(void)
{
    avpe_verify_enter(0x0016B660);
    m32(0x003053F8) = classgen::CRC(AVPE_STR(0x00251A10, "GPraetorianEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x0016B660);
}

/* 0x0016B6A0  static initialiser: CRC("GPraetorianEggFertileLarge") */
void sub_0016B6A0(void)
{
    avpe_verify_enter(0x0016B6A0);
    m32(0x003053FC) = classgen::CRC(AVPE_STR(0x002519F4, "GPraetorianEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x0016B6A0);
}

/* 0x0016B6E0  static initialiser: CRC("GPraetorianEgg") */
void sub_0016B6E0(void)
{
    avpe_verify_enter(0x0016B6E0);
    m32(0x00305400) = classgen::CRC(AVPE_STR(0x002519E4, "GPraetorianEgg"));
    ret_void(0);
    avpe_verify_exit(0x0016B6E0);
}

/* 0x0016B720  static initialiser: CRC("GPraetorianHugger") */
void sub_0016B720(void)
{
    avpe_verify_enter(0x0016B720);
    m32(0x00305404) = classgen::CRC(AVPE_STR(0x002519D0, "GPraetorianHugger"));
    ret_void(0);
    avpe_verify_exit(0x0016B720);
}

/* 0x0016B760  static initialiser: CRC("GHugger") */
void sub_0016B760(void)
{
    avpe_verify_enter(0x0016B760);
    m32(0x00305408) = classgen::CRC(AVPE_STR(0x002519C8, "GHugger"));
    ret_void(0);
    avpe_verify_exit(0x0016B760);
}

/* 0x0016B7A0  static initialiser: CRC("GChestBurster") */
void sub_0016B7A0(void)
{
    avpe_verify_enter(0x0016B7A0);
    m32(0x0030540C) = classgen::CRC(AVPE_STR(0x002519B8, "GChestBurster"));
    ret_void(0);
    avpe_verify_exit(0x0016B7A0);
}

/* 0x0016B7E0  static initialiser: CRC("GEggSack") */
void sub_0016B7E0(void)
{
    avpe_verify_enter(0x0016B7E0);
    m32(0x00305410) = classgen::CRC(AVPE_STR(0x002519AC, "GEggSack"));
    ret_void(0);
    avpe_verify_exit(0x0016B7E0);
}

/* 0x0016B820  static initialiser: CRC("GHiveNode") */
void sub_0016B820(void)
{
    avpe_verify_enter(0x0016B820);
    m32(0x00305414) = classgen::CRC(AVPE_STR(0x002519A0, "GHiveNode"));
    ret_void(0);
    avpe_verify_exit(0x0016B820);
}

/* 0x0016B860  static initialiser: CRC("GCocoon") */
void sub_0016B860(void)
{
    avpe_verify_enter(0x0016B860);
    m32(0x00305418) = classgen::CRC(AVPE_STR(0x00251998, "GCocoon"));
    ret_void(0);
    avpe_verify_exit(0x0016B860);
}

/* 0x0016B8A0  static initialiser: CRC("GRoyalCocoon") */
void sub_0016B8A0(void)
{
    avpe_verify_enter(0x0016B8A0);
    m32(0x0030541C) = classgen::CRC(AVPE_STR(0x00251988, "GRoyalCocoon"));
    ret_void(0);
    avpe_verify_exit(0x0016B8A0);
}

/* 0x0016B8E0  static initialiser: CRC("GRoyalEggCocoon") */
void sub_0016B8E0(void)
{
    avpe_verify_enter(0x0016B8E0);
    m32(0x00305420) = classgen::CRC(AVPE_STR(0x00251978, "GRoyalEggCocoon"));
    ret_void(0);
    avpe_verify_exit(0x0016B8E0);
}

/* 0x0016B920  static initialiser: CRC("GSkullKeeper") */
void sub_0016B920(void)
{
    avpe_verify_enter(0x0016B920);
    m32(0x00305424) = classgen::CRC(AVPE_STR(0x00251968, "GSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x0016B920);
}

/* 0x0016B960  static initialiser: CRC("GPredCloaker") */
void sub_0016B960(void)
{
    avpe_verify_enter(0x0016B960);
    m32(0x00305428) = classgen::CRC(AVPE_STR(0x00251958, "GPredCloaker"));
    ret_void(0);
    avpe_verify_exit(0x0016B960);
}

/* 0x0016B9A0  static initialiser: CRC("GDropPod") */
void sub_0016B9A0(void)
{
    avpe_verify_enter(0x0016B9A0);
    m32(0x0030542C) = classgen::CRC(AVPE_STR(0x0025194C, "GDropPod"));
    ret_void(0);
    avpe_verify_exit(0x0016B9A0);
}

/* 0x0016B9E0  static initialiser: CRC("GPredSentryGun") */
void sub_0016B9E0(void)
{
    avpe_verify_enter(0x0016B9E0);
    m32(0x00305430) = classgen::CRC(AVPE_STR(0x0025193C, "GPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0016B9E0);
}

/* 0x0016BA20  static initialiser: CRC("GPredAntiAircraftGun") */
void sub_0016BA20(void)
{
    avpe_verify_enter(0x0016BA20);
    m32(0x00305434) = classgen::CRC(AVPE_STR(0x00251924, "GPredAntiAircraftGun"));
    ret_void(0);
    avpe_verify_exit(0x0016BA20);
}

/* 0x0016BA60  static initialiser: CRC("GPredatorUnBlooded") */
void sub_0016BA60(void)
{
    avpe_verify_enter(0x0016BA60);
    m32(0x00305438) = classgen::CRC(AVPE_STR(0x00251910, "GPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0016BA60);
}

/* 0x0016BAA0  static initialiser: CRC("GPredatorBlooded") */
void sub_0016BAA0(void)
{
    avpe_verify_enter(0x0016BAA0);
    m32(0x0030543C) = classgen::CRC(AVPE_STR(0x002518FC, "GPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0016BAA0);
}

/* 0x0016BAE0  static initialiser: CRC("GPredatorSilentHunter") */
void sub_0016BAE0(void)
{
    avpe_verify_enter(0x0016BAE0);
    m32(0x00305440) = classgen::CRC(AVPE_STR(0x002518E4, "GPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x0016BAE0);
}

/* 0x0016BB20  static initialiser: CRC("GPredatorMasterHunter") */
void sub_0016BB20(void)
{
    avpe_verify_enter(0x0016BB20);
    m32(0x00305444) = classgen::CRC(AVPE_STR(0x002518CC, "GPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x0016BB20);
}

/* 0x0016BB60  static initialiser: CRC("GPredatorWarrior") */
void sub_0016BB60(void)
{
    avpe_verify_enter(0x0016BB60);
    m32(0x00305448) = classgen::CRC(AVPE_STR(0x002518B8, "GPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0016BB60);
}

/* 0x0016BBA0  static initialiser: CRC("GPredatorBlazer") */
void sub_0016BBA0(void)
{
    avpe_verify_enter(0x0016BBA0);
    m32(0x0030544C) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0016BBA0);
}

/* 0x0016BBE0  static initialiser: CRC("GPredatorBlazer") */
void sub_0016BBE0(void)
{
    avpe_verify_enter(0x0016BBE0);
    m32(0x00305450) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0016BBE0);
}

/* 0x0016BC20  static initialiser: CRC("GPredatorHydra") */
void sub_0016BC20(void)
{
    avpe_verify_enter(0x0016BC20);
    m32(0x00305454) = classgen::CRC(AVPE_STR(0x00251898, "GPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x0016BC20);
}

/* 0x0016BC60  static initialiser: CRC("GPredatorVanguard") */
void sub_0016BC60(void)
{
    avpe_verify_enter(0x0016BC60);
    m32(0x00305458) = classgen::CRC(AVPE_STR(0x00251884, "GPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x0016BC60);
}

/* 0x0016BCA0  static initialiser: CRC("GPredatorAncient") */
void sub_0016BCA0(void)
{
    avpe_verify_enter(0x0016BCA0);
    m32(0x0030545C) = classgen::CRC(AVPE_STR(0x00251870, "GPredatorAncient"));
    ret_void(0);
    avpe_verify_exit(0x0016BCA0);
}

/* 0x0016BCE0  static initialiser: CRC("GPredatorEnder") */
void sub_0016BCE0(void)
{
    avpe_verify_enter(0x0016BCE0);
    m32(0x00305460) = classgen::CRC(AVPE_STR(0x00251860, "GPredatorEnder"));
    ret_void(0);
    avpe_verify_exit(0x0016BCE0);
}

/* 0x0016BD20  static initialiser: CRC("GRivalPredSentryGun") */
void sub_0016BD20(void)
{
    avpe_verify_enter(0x0016BD20);
    m32(0x00305464) = classgen::CRC(AVPE_STR(0x0025184C, "GRivalPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0016BD20);
}

/* 0x0016BD60  static initialiser: CRC("GRivalSkullKeeper") */
void sub_0016BD60(void)
{
    avpe_verify_enter(0x0016BD60);
    m32(0x00305468) = classgen::CRC(AVPE_STR(0x00251838, "GRivalSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x0016BD60);
}

/* 0x0016BDA0  static initialiser: CRC("GRivalPredatorUnBlooded") */
void sub_0016BDA0(void)
{
    avpe_verify_enter(0x0016BDA0);
    m32(0x0030546C) = classgen::CRC(AVPE_STR(0x00251820, "GRivalPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0016BDA0);
}

/* 0x0016BDE0  static initialiser: CRC("GRivalPredatorBlooded") */
void sub_0016BDE0(void)
{
    avpe_verify_enter(0x0016BDE0);
    m32(0x00305470) = classgen::CRC(AVPE_STR(0x00251808, "GRivalPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0016BDE0);
}

/* 0x0016BE20  static initialiser: CRC("GRivalPredatorSilentHunter") */
void sub_0016BE20(void)
{
    avpe_verify_enter(0x0016BE20);
    m32(0x00305474) = classgen::CRC(AVPE_STR(0x002517EC, "GRivalPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x0016BE20);
}

/* 0x0016BE60  static initialiser: CRC("GRivalPredatorMasterHunter") */
void sub_0016BE60(void)
{
    avpe_verify_enter(0x0016BE60);
    m32(0x00305478) = classgen::CRC(AVPE_STR(0x002517D0, "GRivalPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x0016BE60);
}

/* 0x0016BEA0  static initialiser: CRC("GRivalPredatorWarrior") */
void sub_0016BEA0(void)
{
    avpe_verify_enter(0x0016BEA0);
    m32(0x0030547C) = classgen::CRC(AVPE_STR(0x002517B8, "GRivalPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0016BEA0);
}

/* 0x0016BEE0  static initialiser: CRC("GRivalPredatorBlazer") */
void sub_0016BEE0(void)
{
    avpe_verify_enter(0x0016BEE0);
    m32(0x00305480) = classgen::CRC(AVPE_STR(0x002517A0, "GRivalPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0016BEE0);
}

/* 0x0016BF20  static initialiser: CRC("GRivalPredatorDualBlazer") */
void sub_0016BF20(void)
{
    avpe_verify_enter(0x0016BF20);
    m32(0x00305484) = classgen::CRC(AVPE_STR(0x00251784, "GRivalPredatorDualBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0016BF20);
}

/* 0x0016BF60  static initialiser: CRC("GRivalPredatorHydra") */
void sub_0016BF60(void)
{
    avpe_verify_enter(0x0016BF60);
    m32(0x00305488) = classgen::CRC(AVPE_STR(0x00251770, "GRivalPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x0016BF60);
}

/* 0x0016BFA0  static initialiser: CRC("GRivalPredatorVanguard") */
void sub_0016BFA0(void)
{
    avpe_verify_enter(0x0016BFA0);
    m32(0x0030548C) = classgen::CRC(AVPE_STR(0x00251758, "GRivalPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x0016BFA0);
}

/* 0x0016BFE0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016BFE0(void)
{
    avpe_verify_enter(0x0016BFE0);
    m32(0x305490) = m32(0x305438);
    m32(0x305494) = m32(0x30543C);
    m32(0x305498) = m32(0x305440);
    m32(0x30549C) = m32(0x305444);
    m32(0x3054A0) = m32(0x305448);
    m32(0x3054A4) = m32(0x30544C);
    m32(0x3054A8) = m32(0x305454);
    m32(0x3054AC) = m32(0x305424);
    m32(0x3054B0) = m32(0x305430);
    m32(0x3054B4) = m32(0x305458);
    ret_void(0);
    avpe_verify_exit(0x0016BFE0);
}

/* 0x0016C060  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016C060(void)
{
    avpe_verify_enter(0x0016C060);
    m32(0x3054B8) = m32(0x305408);
    m32(0x3054BC) = m32(0x3053D0);
    m32(0x3054C0) = m32(0x3053DC);
    m32(0x3054C4) = m32(0x3053CC);
    m32(0x3054C8) = m32(0x3053D4);
    m32(0x3054CC) = m32(0x3053C8);
    m32(0x3054D0) = m32(0x3053D8);
    m32(0x3054D4) = m32(0x3053E0);
    m32(0x3054D8) = m32(0x3053C0);
    ret_void(0);
    avpe_verify_exit(0x0016C060);
}

/* 0x0016C0D0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016C0D0(void)
{
    avpe_verify_enter(0x0016C0D0);
    m32(0x3054DC) = m32(0x305394);
    m32(0x3054E0) = m32(0x305398);
    m32(0x3054E4) = m32(0x30537C);
    m32(0x3054E8) = m32(0x305388);
    m32(0x3054EC) = m32(0x305380);
    m32(0x3054F0) = m32(0x30538C);
    m32(0x3054F4) = m32(0x305390);
    m32(0x3054F8) = m32(0x30539C);
    m32(0x3054FC) = m32(0x3053A0);
    m32(0x305500) = m32(0x3053B4);
    ret_void(0);
    avpe_verify_exit(0x0016C0D0);
}

/* 0x0016C600  static initialiser: GStatSkullKeeperEnergyDisplay class id = GObject::AddClassId("GStatSkullKeeperEnergyDisplay", Create, 0x80008000, ...) */
void sub_0016C600(void)
{
    avpe_verify_enter(0x0016C600);
    m32(0x00305358) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002235B4, "GStatSkullKeeperEnergyDisplay"), 0x000C2270, 0x80008000, 0x00288E7C});
    ret_void(0);
    avpe_verify_exit(0x0016C600);
}

/* 0x0016C620  static initialiser: GStatGoldDisplay class id = GObject::AddClassId("GStatGoldDisplay", Create, 0x80008000, ...) */
void sub_0016C620(void)
{
    avpe_verify_enter(0x0016C620);
    m32(0x0030535C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002235A0, "GStatGoldDisplay"), 0x000C23B0, 0x80008000, 0x00288E78});
    ret_void(0);
    avpe_verify_exit(0x0016C620);
}

/* 0x0016C640  static initialiser: GUnitCapDisplay class id = GObject::AddClassId("GUnitCapDisplay", Create, 0x80008000, ...) */
void sub_0016C640(void)
{
    avpe_verify_enter(0x0016C640);
    m32(0x00305360) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223590, "GUnitCapDisplay"), 0x000C24E0, 0x80008000, 0x00288E74});
    ret_void(0);
    avpe_verify_exit(0x0016C640);
}

/* 0x0016C660  static initialiser: GStatSkullsDisplay class id = GObject::AddClassId("GStatSkullsDisplay", Create, 0x80008000, ...) */
void sub_0016C660(void)
{
    avpe_verify_enter(0x0016C660);
    m32(0x00305364) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022357C, "GStatSkullsDisplay"), 0x000C2590, 0x80008000, 0x00288E70});
    ret_void(0);
    avpe_verify_exit(0x0016C660);
}

/* 0x0016C680  static initialiser: GStatAttitudeDisplay class id = GObject::AddClassId("GStatAttitudeDisplay", Create, 0x80008000, ...) */
void sub_0016C680(void)
{
    avpe_verify_enter(0x0016C680);
    m32(0x00305368) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022354C, "GStatAttitudeDisplay"), 0x000C2690, 0x80008000, 0x00288E6C});
    ret_void(0);
    avpe_verify_exit(0x0016C680);
}

/* 0x0016C6A0  static initialiser: GSpecOpsListButton class id = GObject::AddClassId("GSpecOpsListButton", Create, 0x90008000, ...) */
void sub_0016C6A0(void)
{
    avpe_verify_enter(0x0016C6A0);
    m32(0x0030536C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223538, "GSpecOpsListButton"), 0x000C2830, 0x90008000, 0x00288E68});
    ret_void(0);
    avpe_verify_exit(0x0016C6A0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
