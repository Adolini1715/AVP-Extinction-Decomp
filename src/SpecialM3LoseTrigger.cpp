/* AVPE-INDEX BEGIN
 * SpecialM3LoseTrigger.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, sinit-class 1
 * 4 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000ADC00  GSpecialM3LoseTrigger::Create(GObject *, HGOBJECT, Class [lifted]  [in: ecx,edx; pops 12]
 *   0x000ADC50  GSpecialM3LoseTrigger::IsDerivedFromClassId(unsigned int [lifted]  [pops 4]
 *   0x000ADC90  GSpecialM3LoseTrigger::Process()                         [lifted]  [in: ecx; pops 0]
 *   0x00169160  sub_00169160                                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/Trigger.h"

namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }

/* GSpecialM3LoseTrigger (alien mission 3): true unless there are at least
 * two living egg carriers and two living eggs. */
struct GSpecialM3LoseTrigger : GTrigger {
    bool Process();
};
static_assert(sizeof(GSpecialM3LoseTrigger) == 0x24C, "GSpecialM3LoseTrigger is 0x24C bytes");

static inline bool IsDerivedFrom(uint32_t obj, uint32_t name)
{
    return (uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {NameCRC(name)});
}

/* 0x000ADC90 */
bool GSpecialM3LoseTrigger::Process()
{
    GuestFrame f(0x10);                                     /* this, ebp, esi, edi */
    {
        CallFrame c;
        GTrigger::Process();
    }
    if (!ReadyToCheck())
        return false;
    GObject_Search(true, 0xFFFFFFFFu);
    int32_t carriers = 0, eggs = 0;
    for (uint32_t obj = GObject_SearchNext(); obj; obj = GObject_SearchNext()) {
        uint32_t unit = DynCast(obj, rtti::GUnit);
        if (!unit || AsUnit(unit)->bDying)
            continue;
        if (IsDerivedFrom(obj, AVPE_STR(0x0024C154, "GEggCarrier")))
            carriers++;
        else if (IsDerivedFrom(obj, AVPE_STR(0x00251A84, "GEgg")))
            eggs++;
    }
    bResult = !(carriers >= 2 && eggs >= 2);
    return false;
}

} // namespace avpe

extern "C" {

void sub_000ADC90(void)
{
    avpe_verify_enter(0x000ADC90);
    ret_al(((GSpecialM3LoseTrigger *)XBOX_PTR(reg(ECX)))->Process(), 0);
    avpe_verify_exit(0x000ADC90);
}

} // extern "C"
