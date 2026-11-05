/* AVPE-INDEX BEGIN
 * PopulationTrigger.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A21D0  GPopulationTrigger::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x000A2220  GPopulationTrigger::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x000A2260  GPopulationTrigger::SpecifyEditable(EditableInfo * &)    [verified] [in: eax; pops 4]
 *   0x000A2630  GPopulationTrigger::Process()                            [verified] [in: ecx; pops 0]
 *   0x00168B40  sub_00168B40                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/Trigger.h"

namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }

/* GPopulationTrigger: true when PlayerId (0: anyone) has at least
 * CountLimit units: active ones (bActiveCheck), alive unless
 * bCountDeadUnits, within Radius of the trigger (0: anywhere), of
 * CreatureType (unless Player_f) and not IgnoreCreatureType; disabled
 * synthetics never count, and units on order count too unless bExists.
 * Undecided while units are on order or a drop pod still carries one.
 * bMaxUnitCheck: the player's unit count instead. */
struct GPopulationTrigger : GTrigger {
    int32_t  Player_f;          /* 0x24C  count every type */
    int32_t  bActiveCheck;      /* 0x250 */
    int32_t  PlayerId;          /* 0x254 */
    int32_t  CountLimit;        /* 0x258 */
    int32_t  bExists;           /* 0x25C */
    float    Radius;            /* 0x260 */
    uint32_t CreatureType;      /* 0x264  class id */
    uint32_t IgnoreCreatureType; /* 0x268  class id */
    int32_t  bCountDeadUnits;   /* 0x26C */
    int32_t  bMaxUnitCheck;     /* 0x270 */

    bool Process();
};
static_assert(sizeof(GPopulationTrigger) == 0x274, "GPopulationTrigger is 0x274 bytes");

enum : uint32_t {
    CVector_Sub         = 0x00027420,   /* eax: out, edx: a, ecx: b; out = a - b */
    CVector_LengthSq    = 0x00027400,   /* eax: v; st(0) */
    GAvPObject_IsFading = 0x00049570,   /* eax: object -> al: its death fade (+0x2E0) has not run out */
    GDropPod_Cargo      = 0x304,        /* the class id of the unit it brings (0: none) */
};

static inline bool IsDerivedFrom(uint32_t obj, uint32_t id)
{
    return (uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {id});
}

/* 0x000A2630 */
bool GPopulationTrigger::Process()
{
    GuestFrame f(0x1C);                                     /* the offset (+0x10), Radius squared (+0xC), ebp, esi, edi */
    {
        CallFrame c;
        GTrigger::Process();
    }
    if (!ReadyToCheck())
        return false;
    uint32_t pm = GetPlayerManager((uint16_t)PlayerId);
    if (bMaxUnitCheck) {
        bResult = pm && AsPlayer(pm)->m_NumUnits >= CountLimit;
        return false;
    }
    if (AsPlayer(pm)->m_NumQueued)
        return false;
    int32_t count = 0;
    uint32_t player = PlayerId ? (uint32_t)PlayerId : 0xFFFFFFFFu;
    float rr = (float)((double)Radius * Radius);
    GObject_Search(true, player);
    for (uint32_t obj = GObject_SearchNext(); obj; obj = GObject_SearchNext()) {
        uint32_t pod = DynCast(obj, rtti::GDropPod);
        if (pod && m32(pod + GDropPod_Cargo))
            return false;
        uint32_t unit = DynCast(obj, rtti::GUnit);
        if (!unit)
            continue;
        if (PlayerId && (int32_t)PlayerOf(unit) != PlayerId)
            continue;
        if (!Player_f && CreatureType && !IsDerivedFrom(unit, CreatureType))
            continue;
        if (IsDerivedFrom(unit, IgnoreCreatureType))
            continue;
        if (bActiveCheck && !AsUnit(unit)->bActive)
            continue;
        if (!bCountDeadUnits && (AsUnit(unit)->bDying || AsUnit(unit)->bKnockedOut))
            continue;
        if (IsDerivedFrom(unit, NameCRC(AVPE_STR(0x00251B68, "GSynthetic"))) && (uint8_t)vcall(unit, VS_IsDisabled, 0))
            continue;
        if (!bCountDeadUnits && AsUnit(unit)->bDying && (uint8_t)gcall(GAvPObject_IsFading, 0, {}, regs().set(EAX, unit)))
            continue;
        if (Radius > 0.0f) {
            uint32_t pos = vcall(unit, VS_GetPos, 0);
            gcall(CVector_Sub, 0, {}, regs().set(EAX, f.va(0x10)).set(EDX, guest(&Locator.Position)).set(ECX, pos));
            gcall(CVector_LengthSq, 0, {}, regs().set(EAX, f.va(0x10)));
            if (fpop() > rr)
                continue;
        }
        count++;
    }
    if (CreatureType && !Player_f && PlayerId && !bExists) {    /* the units on order */
        const GPlayerManager_View *p = AsPlayer(GetPlayerManager((uint16_t)PlayerId));
        for (int32_t i = 0; i < p->m_NumQueued; i++)
            if ((uint32_t)p->m_Queue[i] == CreatureType)
                count++;
    }
    bResult = count >= CountLimit;
    return false;
}

} // namespace avpe

extern "C" {

void sub_000A2630(void)
{
    avpe_verify_enter(0x000A2630);
    ret_al(((GPopulationTrigger *)XBOX_PTR(reg(ECX)))->Process(), 0);
    avpe_verify_exit(0x000A2630);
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

/* 0x000A21D0  GPopulationTrigger::Create (generated: tools/classgen.py) */
void sub_000A21D0(void)
{
    avpe_verify_enter(0x000A21D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x274, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x0022840C});
    avpe_probe_note_va(0x000A21D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000A21D0);
}

/* 0x000A2220  GPopulationTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A2220(void)
{
    avpe_verify_enter(0x000A2220);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305914, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A2220);
}

/* 0x000A2260  GPopulationTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A2260[] = {
    {AVPE_STR(0x00229D38, "Player_f"), 4, 1, 0x24C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229E84, "bActiveCheck"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229D2C, "PlayerId"), 4, 1, 0x254, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229D1C, "CreatureType"), 4, 1, 0x264, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229D08, "IgnoreCreatureType"), 4, 1, 0x268, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229CF8, "bCountDeadUnits"), 4, 1, 0x26C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229CEC, "CountLimit"), 4, 1, 0x258, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229CDC, "bMaxUnitCheck"), 4, 1, 0x270, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D2C8, "Radius"), 4, 1, 0x260, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229CD4, "bExists"), 4, 1, 0x25C, AVPE_STR(0x00216384, "int")},
};
void sub_000A2260(void)
{
    avpe_verify_enter(0x000A2260);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A226E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A2260);
    ret(n, 4);
    avpe_verify_exit(0x000A2260);
}

/* 0x00168B40  static initialiser: GPopulationTrigger class id = GObject::AddClassId("GPopulationTrigger", Create, 0x9A008000, ...) */
void sub_00168B40(void)
{
    avpe_verify_enter(0x00168B40);
    m32(0x00305914) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229D44, "GPopulationTrigger"), 0x000A21D0, 0x9A008000, 0x00288D9C});
    ret_void(0);
    avpe_verify_exit(0x00168B40);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
