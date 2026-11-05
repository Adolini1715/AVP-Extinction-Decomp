/* AVPE-INDEX BEGIN
 * SpecialM2LoseTrigger.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, nearest 1, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000AE190  GSpecialM2LoseTrigger::Create(GObject *, HGOBJECT, Class [lifted]  [in: ecx,edx; pops 12]
 *   0x000AE1E0  GSpecialM2LoseTrigger::IsDerivedFromClassId(unsigned int [lifted]  [pops 4]
 *   0x000AE220  GSpecialM2LoseTrigger::Process()                         [lifted]  [in: ecx; pops 0]
 *   0x000AE370  sub_000AE370                                             [lifted]  [in: ecx; pops 4]
 *   0x001691C0  sub_001691C0                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/Trigger.h"

namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }

/* GSpecialM2LoseTrigger (marine mission 2): true when the human player has
 * no units on order, no living comm tech and no working synthetic. */
struct GSpecialM2LoseTrigger : GTrigger {
    bool Process();
};
static_assert(sizeof(GSpecialM2LoseTrigger) == 0x24C, "GSpecialM2LoseTrigger is 0x24C bytes");

static inline bool IsDerivedFrom(uint32_t obj, uint32_t name)
{
    return (uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {NameCRC(name)});
}

/* 0x000AE220 */
bool GSpecialM2LoseTrigger::Process()
{
    GuestFrame f(0xC);                                      /* ebx, esi, edi */
    {
        CallFrame c;
        GTrigger::Process();
    }
    if (!ReadyToCheck())
        return false;
    const GPlayerManager_View *human = AsPlayer(GetPlayerManager(1));
    GObject_Search(true, 1);
    if (human->m_NumQueued) {
        bResult = 0;
        return false;
    }
    for (uint32_t obj = GObject_SearchNext(); obj; obj = GObject_SearchNext()) {
        uint32_t unit = DynCast(obj, rtti::GUnit);
        if (!unit || AsUnit(unit)->bKnockedOut || AsUnit(unit)->bDying)
            continue;
        if (IsDerivedFrom(obj, AVPE_STR(0x00251B80, "GMarineCommTech")) ||
            (IsDerivedFrom(obj, AVPE_STR(0x00251B68, "GSynthetic")) && !(uint8_t)vcall(obj, VS_IsDisabled, 0))) {
            bResult = 0;
            return false;
        }
    }
    bResult = 1;
    return false;
}

/* GTurretAI::Attach (0xAE370; TurretAI.cpp by its symbol, placed here by
 * address): attach the AI, and keep the object as a GTurret. */
struct GTurretAI {
    uint8_t  _00[0x84];
    uint32_t m_pTurret;         /* +0x84  GTurret * */

    void Attach(uint32_t pos);
};

enum : uint32_t {
    GObjectAI_Attach = 0x0007E2D0,  /* ecx: AI; (GPosRot *) */
};

void GTurretAI::Attach(uint32_t pos)
{
    GuestFrame f(8);                                        /* esi, edi */
    gcall(GObjectAI_Attach, 4, {pos}, regs().set(ECX, guest(this)));
    m_pTurret = DynCast(pos, rtti::GTurret, rtti::GPosRot);
}

} // namespace avpe

extern "C" {

void sub_000AE220(void)
{
    avpe_verify_enter(0x000AE220);
    ret_al(((GSpecialM2LoseTrigger *)XBOX_PTR(reg(ECX)))->Process(), 0);
    avpe_verify_exit(0x000AE220);
}

void sub_000AE370(void)
{
    avpe_verify_enter(0x000AE370);
    ((GTurretAI *)XBOX_PTR(reg(ECX)))->Attach(arg(0));
    ret_void(4);
    avpe_verify_exit(0x000AE370);
}

} // extern "C"
