/* AVPE-INDEX BEGIN
 * DeathAllTrigger.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A19A0  GDeathAllTrigger::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000A19F0  GDeathAllTrigger::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000A1A30  GDeathAllTrigger::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4]
 *   0x000A1C20  GDeathAllTrigger::Process()                              [verified] [in: ecx; pops 0]
 *   0x00168AE0  sub_00168AE0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/Trigger.h"

namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }

/* GDeathAllTrigger: true when PlayerNumber has nothing left: no units on
 * order, no drop pods, no embryos in other players' units (an alien
 * player), no living units but hive nodes, atmosphere processors,
 * dropships and sentry guns (and predator sentry guns with
 * bPredGunsDontCount; disabled synthetics). While units are left, the AI
 * players are told to rush it (GAIPlayer::RushEnemy) once RushDelay has
 * passed and RushTime (a minute after it was first seen alive) runs out,
 * unless more than RushLimiter units are left. */
struct GDeathAllTrigger : GTrigger {
    int32_t  PlayerNumber;      /* 0x24C  0: player 1 */
    int32_t  RushLimiter;       /* 0x250 */
    float    RushDelay;         /* 0x254 */
    float    RushTime;          /* 0x258 */
    int32_t  bPredGunsDontCount; /* 0x25C */

    bool Process();
};
static_assert(sizeof(GDeathAllTrigger) == 0x260, "GDeathAllTrigger is 0x260 bytes");

enum : uint32_t {
    DropPod_Id        = 0x00305870,   /* class ids (statics set at boot) */
    HiveNode_Id       = 0x00305858,
    AtmosProcessor_Id = 0x003057E8,
    Dropship_Id       = 0x003057FC,
    SentryGun_Id      = 0x003057F8,
    GAIPlayer_RushEnemy = 0x002F6B18, /* bit per player */
};

/* 0x000A1C20 */
bool GDeathAllTrigger::Process()
{
    GuestFrame f(0x18);                                     /* count / now (+0x14), alive (+0x13), embryos (+0x12), ebx, ebp, esi, edi */
    {
        CallFrame c;
        GTrigger::Process();
    }
    if (!ReadyToCheck())
        return false;
    GPlayerManager_View *p = AsPlayer(GetPlayerManager((uint16_t)PlayerNumber));
    if (!PlayerNumber)
        PlayerNumber = 1;
    if (p->m_NumQueued > 0) {
        bResult = 0;
        return false;
    }
    bool embryos = p->m_114 == 1;
    int32_t count = 0;
    bool alive = false;
    GObject_Search(true, 0xFFFFFFFFu);
    for (uint32_t obj = GObject_SearchNext(); obj; obj = GObject_SearchNext()) {
        if ((int32_t)PlayerOf(guest(this)) != PlayerNumber && embryos) {
            uint32_t unit = DynCast(obj, rtti::GUnit);
            if (unit && AsUnit(unit)->bPregnant && AsUnit(unit)->EmbryoPlayer == PlayerNumber) {
                bResult = 0;
                return false;
            }
        }
        if ((int32_t)PlayerOf(obj) != PlayerNumber || m32(guest(this) + 0x18) == m32(obj + 0x18))
            continue;
        if ((uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {m32(DropPod_Id)}) && !AsUnit(obj)->bDying) {
            bResult = 0;
            return false;
        }
        if ((int32_t)PlayerOf(obj) != PlayerNumber)
            continue;
        uint32_t unit = DynCast(obj, rtti::GUnit);
        if (!unit)
            continue;
        if (GetClassId(unit) == m32(HiveNode_Id) || GetClassId(unit) == m32(AtmosProcessor_Id) ||
            GetClassId(unit) == m32(Dropship_Id) || GetClassId(unit) == m32(SentryGun_Id))
            continue;
        if (bPredGunsDontCount &&
            (uint8_t)vcall(obj, VS_IsDerivedFromClassId, 4, {NameCRC(AVPE_STR(0x0025193C, "GPredSentryGun"))}))
            continue;
        if (GetClassId(unit) == NameCRC(AVPE_STR(0x00251B68, "GSynthetic")) && (uint8_t)vcall(unit, VS_IsDisabled, 0))
            continue;
        if (AsUnit(unit)->bKnockedOut || AsUnit(unit)->bDying)
            continue;
        alive = true;
        if (!RushLimiter) {
            bResult = 0;
            return false;
        }
        if (++count > RushLimiter) {
            RushTime = 0.0f;
            bResult = 0;
            return false;
        }
    }
    float now = g_GameTime();
    if (!alive) {
        bResult = 1;
        return false;
    }
    if (RushTime < 1.0f)
        RushTime = (float)((double)now + 60.0);
    if (RushDelay < now && RushTime < now)
        m32(GAIPlayer_RushEnemy) |= 1u << (PlayerNumber & 31);
    bResult = 0;
    return false;
}

} // namespace avpe

extern "C" {

void sub_000A1C20(void)
{
    avpe_verify_enter(0x000A1C20);
    ret_al(((GDeathAllTrigger *)XBOX_PTR(reg(ECX)))->Process(), 0);
    avpe_verify_exit(0x000A1C20);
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

/* 0x000A19A0  GDeathAllTrigger::Create (generated: tools/classgen.py) */
void sub_000A19A0(void)
{
    avpe_verify_enter(0x000A19A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00228CD4});
    avpe_probe_note_va(0x000A19A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000A19A0);
}

/* 0x000A19F0  GDeathAllTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A19F0(void)
{
    avpe_verify_enter(0x000A19F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305908, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A19F0);
}

/* 0x000A1A30  GDeathAllTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A1A30[] = {
    {AVPE_STR(0x00229DB0, "bPredGunsDontCount"), 4, 1, 0x25C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229DA0, "PlayerNumber"), 4, 1, 0x24C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229D94, "RushLimiter"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229D88, "RushDelay"), 4, 1, 0x254, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229D7C, "RushTime"), 4, 0, 0x258, AVPE_STR(0x0021637C, "float")},
};
void sub_000A1A30(void)
{
    avpe_verify_enter(0x000A1A30);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A1A3E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A1A30);
    ret(n, 4);
    avpe_verify_exit(0x000A1A30);
}

/* 0x00168AE0  static initialiser: GDeathAllTrigger class id = GObject::AddClassId("GDeathAllTrigger", Create, 0x9A008000, ...) */
void sub_00168AE0(void)
{
    avpe_verify_enter(0x00168AE0);
    m32(0x00305908) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229DC4, "GDeathAllTrigger"), 0x000A19A0, 0x9A008000, 0x00288DA8});
    ret_void(0);
    avpe_verify_exit(0x00168AE0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
