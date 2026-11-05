/* AVPE-INDEX BEGIN
 * UnitAI.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: sinit-nearest 87, filled-xbox 42, class 41, nearest 8, class-substr 3, sinit-class 2, filled 1
 * 184 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000271A0  GUnitAI::GetHealth()                                     [verified] [in: ecx; pops 0]
 *   0x000271C0  GUnitAI::GetAttachPos(CCRC32)                            [verified] [in: ecx; pops 8]
 *   0x000B3D70  UnitAIStaticsKiller::~UnitAIStaticsKiller()              [verified] [in: ecx; pops 4]
 *   0x000B3D80  UnitAIStaticsKiller::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x000B3DD0  UnitAIStaticsKiller::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x000B3E60  GUnitAI::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x000B3EB0  GUnitAI::IsDerivedFromClassId(unsigned int)              [verified] [pops 4]
 *   0x000B3EE0  GetMoveToCooldown(float)                                 [verified] [pops 4]
 *   0x000B3F20  sub_000B3F20                                             [verified] [pops 4; returns eax]
 *   0x000B6110  GUnitAI::Attach(GPosRot *)                               [verified] [in: ecx; pops 4]
 *   0x000B6160  GUnitAI::ChangePlayer(unsigned short)                    [verified] [in: ecx; pops 4]
 *   0x000B61A0  sub_000B61A0                                             [verified] [pops 8; returns eax]
 *   0x000B6240  GUnitAI::OnFilterMessage(CMessage *)                     [verified] [in: ecx; pops 4]
 *   0x000B6290  GUnitAI::OnCollision(HGOBJECT, bool)                     [verified] [in: ecx; pops 8]
 *   0x000B62C0  GUnitAI::OnDoorCollision(HGOBJECT, bool)                 [verified] [in: ecx; pops 8]
 *   0x000B6360  sub_000B6360                                             [verified] [in: ecx,esi; pops 0; returns eax]
 *   0x000B63A0  GUnitAI::Attack(HGOBJECT)                                [verified] [in: eax; pops 4]
 *   0x000B6420  GUnitAI::UpdateAttackData(HGOBJECT)                      [verified] [in: esi; pops 4]
 *   0x000B6570  GUnitAI::HelpRequested(HGOBJECT)                         [verified] [in: esi; pops 4; returns eax]
 *   0x000B65C0  GUnitAI::CanBeHealed(GUnit *)                            [verified] [in: edi,esi; pops 0; returns eax]
 *   0x000B6680  sub_000B6680                                             [lifted]  [pops 8]
 *   0x000B6900  sub_000B6900                                             [verified] [in: ecx; pops 4; returns eax]
 *   0x000B69A0  sub_000B69A0                                             [verified] [in: ecx; pops 4]
 *   0x000B69C0  sub_000B69C0                                             [verified] [in: ecx; pops 4]
 *   0x000B6A10  sub_000B6A10                                             [verified] [in: ecx; pops 4]
 *   0x000B6A30  GUnitAI::EnterCondition(bool)                            [verified] [in: ecx; pops 4]
 *   0x000B6A50  GUnitAI::ExitCondition(bool)                             [verified] [in: ecx; pops 4]
 *   0x000B6AA0  sub_000B6AA0                                             [verified] [in: ecx; pops 4]
 *   0x000B6AC0  sub_000B6AC0                                             [verified] [in: ecx; pops 4]
 *   0x000B6B10  sub_000B6B10                                             [verified] [in: ecx; pops 4]
 *   0x000B6B30  sub_000B6B30                                             [verified] [in: ecx; pops 4]
 *   0x000B6BB0  GUnitAI::AttackCondition(bool)                           [lifted]  [in: ecx; pops 4]
 *   0x000B6DC0  sub_000B6DC0                                             [verified] [in: ecx; pops 4]
 *   0x000B6EB0  sub_000B6EB0                                             [verified] [in: ecx; pops 4]
 *   0x000B6FB0  sub_000B6FB0                                             [verified] [in: ecx; pops 4]
 *   0x000B7000  sub_000B7000                                             [verified] [in: ecx; pops 4]
 *   0x000B7080  sub_000B7080                                             [verified] [in: ecx; pops 4]
 *   0x000B70A0  sub_000B70A0                                             [verified] [in: ecx; pops 4]
 *   0x000B70C0  sub_000B70C0                                             [verified] [in: ecx; pops 4]
 *   0x000B7110  sub_000B7110                                             [verified] [in: ecx; pops 4]
 *   0x000B7130  sub_000B7130                                             [verified] [in: ecx; pops 4]
 *   0x000B7150  sub_000B7150                                             [verified] [in: ecx; pops 4]
 *   0x000B7270  sub_000B7270                                             [verified] [in: ecx; pops 4]
 *   0x000B7290  sub_000B7290                                             [verified] [in: ecx; pops 4]
 *   0x000B72B0  sub_000B72B0                                             [verified] [in: ecx; pops 4]
 *   0x000B72D0  sub_000B72D0                                             [verified] [in: ecx; pops 4]
 *   0x000B7350  sub_000B7350                                             [verified] [in: ecx; pops 4]
 *   0x000B73C0  sub_000B73C0                                             [verified] [in: ecx; pops 4]
 *   0x000B73E0  sub_000B73E0                                             [verified] [in: ecx; pops 4]
 *   0x000B7450  sub_000B7450                                             [verified] [in: ecx; pops 4]
 *   0x000B7470  sub_000B7470                                             [verified] [in: ecx; pops 4]
 *   0x000B74A0  sub_000B74A0                                             [verified] [in: ecx; pops 4]
 *   0x000B74F0  sub_000B74F0                                             [verified] [in: ecx; pops 4]
 *   0x000B75F0  sub_000B75F0                                             [verified] [in: ecx; pops 4]
 *   0x000B7630  sub_000B7630                                             [verified] [in: ecx; pops 4]
 *   0x000B7680  sub_000B7680                                             [verified] [in: ecx; pops 4]
 *   0x000B76A0  sub_000B76A0                                             [verified] [in: ecx; pops 4]
 *   0x000B7760  sub_000B7760                                             [verified] [in: ecx; pops 4]
 *   0x000B77C0  sub_000B77C0                                             [verified] [in: ecx; pops 4]
 *   0x000B7810  sub_000B7810                                             [verified] [in: ecx; pops 4]
 *   0x000B7830  GUnitAI::AttackStopCondition(bool)                       [lifted]  [in: ecx; pops 4]
 *   0x000B7C00  GUnitAI::CommandHealCondition(bool)                      [verified] [in: ecx; pops 4]
 *   0x000B7C50  GUnitAI::EndCommandHealCondition(bool)                   [verified] [in: ecx; pops 4]
 *   0x000B7C90  sub_000B7C90                                             [verified] [in: ecx; pops 4]
 *   0x000B7F50  GUnitAI::FaceHuggedCondition(bool)                       [verified] [in: ecx; pops 4]
 *   0x000B7F60  sub_000B7F60                                             [verified] [in: ecx; pops 4]
 *   0x000B7F80  sub_000B7F80                                             [verified] [in: ecx; pops 4]
 *   0x000B7FE0  GUnitAI::HuggerSwatState()                               [verified] [in: ecx; pops 0]
 *   0x000B8050  GUnitAI::LeapState()                                     [verified] [in: ecx; pops 0]
 *   0x000B80A0  GUnitAI::OpeningDoorState()                              [verified] [in: ecx; pops 0]
 *   0x000B80C0  GUnitAI::IdleState()                                     [verified] [in: ecx; pops 0]
 *   0x000B8300  GUnitAI::ScavengeState()                                 [lifted]  [in: ecx; pops 0]
 *   0x000B85D0  GUnitAI::Scavenge(HGOBJECT &, CCoreHandleFilterParams *) [lifted]  [in: ecx; pops 8]
 *   0x000B88D0  GUnitAI::ScavengeFlags()                                 [verified] [pops 0]
 *   0x000B88E0  GUnitAI::AttackState()                                   [verified] [in: ecx; pops 0]
 *   0x000B8990  GUnitAI::PukeState()                                     [verified] [in: ecx; pops 0]
 *   0x000B89E0  GUnitAI::WaypointMoveState()                             [verified] [in: ecx; pops 0]
 *   0x000B8A90  GUnitAI::CommandGuardState()                             [verified] [in: ecx; pops 0]
 *   0x000B8B40  GUnitAI::CommandMoveState()                              [verified] [in: ecx; pops 0]
 *   0x000B8D30  GUnitAI::CommandAttackState()                            [verified] [in: ecx; pops 0]
 *   0x000B8E00  GUnitAI::CommandAttackMoveState()                        [verified] [in: ecx; pops 0]
 *   0x000B8ED0  GUnitAI::CommandHealState()                              [verified] [in: ecx; pops 0]
 *   0x000B8F70  GUnitAI::HealState()                                     [verified] [in: ecx; pops 0]
 *   0x000B8FB0  GUnitAI::HealSubState(bool)                              [lifted]  [in: esi; pops 4]
 *   0x000B91D0  GUnitAI::GoHomeState()                                   [verified] [in: ecx; pops 0]
 *   0x000B92D0  GUnitAI::ChestBurstState()                               [verified] [in: ecx; pops 0]
 *   0x000B92F0  GUnitAI::AttackSubState()                                [verified] [in: ecx; pops 0]
 *   0x000B93A0  GUnitAI::AttackContinue()                                [lifted]  [in: ecx; pops 0]
 *   0x000B99D0  sub_000B99D0                                             [verified] [in: ecx; pops 0]
 *   0x000B99E0  sub_000B99E0                                             [verified] [in: ecx; pops 0]
 *   0x000B99F0  sub_000B99F0                                             [verified] [in: ecx; pops 0]
 *   0x000B9A00  sub_000B9A00                                             [verified] [in: ecx; pops 0]
 *   0x000B9A10  sub_000B9A10                                             [verified] [in: ecx; pops 0]
 *   0x000B9A20  sub_000B9A20                                             [verified] [in: ecx; pops 0]
 *   0x000B9A30  sub_000B9A30                                             [verified] [in: ecx; pops 0]
 *   0x00169240  sub_00169240                                             [verified] [in: eax; pops 0]
 *   0x00169280  sub_00169280                                             [verified] [in: eax; pops 0]
 *   0x001692C0  sub_001692C0                                             [verified] [in: eax; pops 0]
 *   0x00169300  sub_00169300                                             [verified] [in: eax; pops 0]
 *   0x00169340  sub_00169340                                             [verified] [in: eax; pops 0]
 *   0x00169380  sub_00169380                                             [verified] [in: eax; pops 0]
 *   0x001693C0  sub_001693C0                                             [verified] [in: eax; pops 0]
 *   0x00169400  sub_00169400                                             [verified] [in: eax; pops 0]
 *   0x00169440  sub_00169440                                             [verified] [in: eax; pops 0]
 *   0x00169480  sub_00169480                                             [verified] [in: eax; pops 0]
 *   0x001694C0  sub_001694C0                                             [verified] [in: eax; pops 0]
 *   0x00169500  sub_00169500                                             [verified] [in: eax; pops 0]
 *   0x00169540  sub_00169540                                             [verified] [in: eax; pops 0]
 *   0x00169580  sub_00169580                                             [verified] [in: eax; pops 0]
 *   0x001695C0  sub_001695C0                                             [verified] [in: eax; pops 0]
 *   0x00169600  sub_00169600                                             [verified] [in: eax; pops 0]
 *   0x00169640  sub_00169640                                             [verified] [in: eax; pops 0]
 *   0x00169680  sub_00169680                                             [verified] [in: eax; pops 0]
 *   0x001696C0  sub_001696C0                                             [verified] [in: eax; pops 0]
 *   0x00169700  sub_00169700                                             [verified] [in: eax; pops 0]
 *   0x00169740  sub_00169740                                             [verified] [in: eax; pops 0]
 *   0x00169780  sub_00169780                                             [verified] [in: eax; pops 0]
 *   0x001697C0  sub_001697C0                                             [verified] [in: eax; pops 0]
 *   0x00169800  sub_00169800                                             [verified] [in: eax; pops 0]
 *   0x00169840  sub_00169840                                             [verified] [in: eax; pops 0]
 *   0x00169880  sub_00169880                                             [verified] [in: eax; pops 0]
 *   0x001698C0  sub_001698C0                                             [verified] [in: eax; pops 0]
 *   0x00169900  sub_00169900                                             [verified] [in: eax; pops 0]
 *   0x00169940  sub_00169940                                             [verified] [in: eax; pops 0]
 *   0x00169980  sub_00169980                                             [verified] [in: eax; pops 0]
 *   0x001699C0  sub_001699C0                                             [verified] [in: eax; pops 0]
 *   0x00169A00  sub_00169A00                                             [verified] [in: eax; pops 0]
 *   0x00169A40  sub_00169A40                                             [verified] [in: eax; pops 0]
 *   0x00169A80  sub_00169A80                                             [verified] [in: eax; pops 0]
 *   0x00169AC0  sub_00169AC0                                             [verified] [in: eax; pops 0]
 *   0x00169B00  sub_00169B00                                             [verified] [in: eax; pops 0]
 *   0x00169B40  sub_00169B40                                             [verified] [in: eax; pops 0]
 *   0x00169B80  sub_00169B80                                             [verified] [in: eax; pops 0]
 *   0x00169BC0  sub_00169BC0                                             [verified] [in: eax; pops 0]
 *   0x00169C00  sub_00169C00                                             [verified] [in: eax; pops 0]
 *   0x00169C40  sub_00169C40                                             [verified] [in: eax; pops 0]
 *   0x00169C80  sub_00169C80                                             [verified] [in: eax; pops 0]
 *   0x00169CC0  sub_00169CC0                                             [verified] [in: eax; pops 0]
 *   0x00169D00  sub_00169D00                                             [verified] [in: eax; pops 0]
 *   0x00169D40  sub_00169D40                                             [verified] [in: eax; pops 0]
 *   0x00169D80  sub_00169D80                                             [verified] [in: eax; pops 0]
 *   0x00169DC0  sub_00169DC0                                             [verified] [in: eax; pops 0]
 *   0x00169E00  sub_00169E00                                             [verified] [in: eax; pops 0]
 *   0x00169E40  sub_00169E40                                             [verified] [in: eax; pops 0]
 *   0x00169E80  sub_00169E80                                             [verified] [in: eax; pops 0]
 *   0x00169EC0  sub_00169EC0                                             [verified] [in: eax; pops 0]
 *   0x00169F00  sub_00169F00                                             [verified] [in: eax; pops 0]
 *   0x00169F40  sub_00169F40                                             [verified] [in: eax; pops 0]
 *   0x00169F80  sub_00169F80                                             [verified] [in: eax; pops 0]
 *   0x00169FC0  sub_00169FC0                                             [verified] [in: eax; pops 0]
 *   0x0016A000  sub_0016A000                                             [verified] [in: eax; pops 0]
 *   0x0016A040  sub_0016A040                                             [verified] [in: eax; pops 0]
 *   0x0016A080  sub_0016A080                                             [verified] [in: eax; pops 0]
 *   0x0016A0C0  sub_0016A0C0                                             [verified] [in: eax; pops 0]
 *   0x0016A100  sub_0016A100                                             [verified] [in: eax; pops 0]
 *   0x0016A140  sub_0016A140                                             [verified] [in: eax; pops 0]
 *   0x0016A180  sub_0016A180                                             [verified] [in: eax; pops 0]
 *   0x0016A1C0  sub_0016A1C0                                             [verified] [in: eax; pops 0]
 *   0x0016A200  sub_0016A200                                             [verified] [in: eax; pops 0]
 *   0x0016A240  sub_0016A240                                             [verified] [in: eax; pops 0]
 *   0x0016A280  sub_0016A280                                             [verified] [in: eax; pops 0]
 *   0x0016A2C0  sub_0016A2C0                                             [verified] [in: eax; pops 0]
 *   0x0016A300  sub_0016A300                                             [verified] [in: eax; pops 0]
 *   0x0016A340  sub_0016A340                                             [verified] [in: eax; pops 0]
 *   0x0016A380  sub_0016A380                                             [verified] [in: eax; pops 0]
 *   0x0016A3C0  sub_0016A3C0                                             [verified] [in: eax; pops 0]
 *   0x0016A400  sub_0016A400                                             [verified] [in: eax; pops 0]
 *   0x0016A440  sub_0016A440                                             [verified] [pops 0]
 *   0x0016A4C0  sub_0016A4C0                                             [verified] [pops 0]
 *   0x0016A530  sub_0016A530                                             [verified] [pops 0]
 *   0x0016A5B0  sub_0016A5B0                                             [verified] [in: eax; pops 0]
 *   0x0016A5F0  sub_0016A5F0                                             [verified] [in: eax; pops 0]
 *   0x0016A630  sub_0016A630                                             [verified] [in: eax; pops 0]
 *   0x0016A670  sub_0016A670                                             [verified] [pops 0]
 *   0x0016AB80  sub_0016AB80                                             [verified] [pops 0]
 *   0x0016ABC0  sub_0016ABC0                                             [verified] [pops 0]
 *   0x0016ABE0  sub_0016ABE0                                             [verified] [in: eax; pops 0]
 *   0x0016AC20  sub_0016AC20                                             [verified] [in: eax; pops 0]
 *   0x0016AC60  sub_0016AC60                                             [verified] [in: eax; pops 0]
 *   0x0016ACA0  sub_0016ACA0                                             [verified] [in: eax; pops 0]
 *   0x0016ACE0  sub_0016ACE0                                             [verified] [in: eax; pops 0]
 *   0x0016AD20  sub_0016AD20                                             [verified] [in: eax; pops 0]
 *   0x0016AD60  sub_0016AD60                                             [verified] [in: eax; pops 0]
 *   0x0016ADA0  sub_0016ADA0                                             [verified] [in: eax; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/UnitAI.h"
#include "avpe/Unit.h"
#include <cstddef>
#include <cstring>

/* UnitAI.cpp: GUnitAI, the unit AI base class. Its constructor registers the
 * default state machine every unit AI starts from (275 transitions; the
 * species' AI constructors add theirs after it); the conditions and states
 * here are the shared ones. Layout: include/avpe/UnitAI.h; names and
 * evidence: notes/UnitAI.md.
 *
 * eax: the conditions return bool in al. Most load the unit pointer into
 * eax first (`mov eax, [ecx+0xB4]`) and build the result elsewhere, so the
 * upper bytes of eax are the unit's address; callers may read them, and the
 * entries return the whole register as the original leaves it. */

namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }
static inline GUnit *unit(uint32_t va) { return (GUnit *)XBOX_PTR(va); }
/* al = b over the rest of eax */
static inline uint32_t with_al(uint32_t eax, bool b) { return (eax & ~0xFFu) | (b ? 1u : 0u); }
static inline uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }

enum : uint32_t {
    GMultiPlay_SendMessage = 0x000DE590,   /* edi: message; (GMultiPlay *, CRemoteConnection *) */
    g_MultiPlay            = 0x002F6858,   /* GMultiPlay::pThe */
    RTTI_GPosRot_          = 0x0027E72C,
    RTTI_GUnit_            = 0x002821F4,
    RTTI_GDoor             = 0x00282370,   /* the class OnDoorCollision casts to (+0xD90: open) */
    UnitAIStaticsKiller_Destruct = 0x000B3D00, /* esi: this (Markers.cpp) */
    g_StateTableClassId    = 0x002FFDB4,   /* the class id GStateTable registered */
    CRC_InitState          = 0x844BA087,
};

/* GUnitAI virtual slots */
enum GUnitAISlot {
    VSA_ChangePlayer = 9, VSA_HealState = 41, VSA_HuggerSwatState = 42, VSA_HuntState = 43,
    VSA_LeapState = 48, VSA_VampiricGrowthState = 53, VSA_CommandHealCondition = 57,
    VSA_EndCommandHealCondition = 58, VSA_OnDoorCollision = 64,
};
enum { VSU_GetHealth = 36, VSU_GetAttachPos = 26 };     /* GUnit slots the forwards use */

/* `fnstsw ax` after comparing a with b: condition codes (C0 below, C3
 * equal, C0 C2 C3 unordered) and the stack top (8 - live: the values this
 * function still has loaded, on the empty stack the callers leave); the
 * rest of eax kept. As Unit.cpp's FnstswAx. */
static inline uint32_t Fnstsw(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}

enum : uint32_t {
    CMsgDeque_Pop          = 0x000795A0,   /* ecx: deque; returns the message or 0 */
    GUnit_ResetOnSendCommand = 0x00033080, /* eax: unit, edx: message */
    GUnit_IsVampiricReady  = 0x0003E260,   /* ecx: unit; bool (name ours) */
    GUnit_CanBeHealedBy    = 0x000B65C0,   /* GUnitAI::CanBeHealed: edi: AI, esi: unit */
    GUnit_GetWaypoints     = 0x0003BCF0,   /* edi: unit; the waypoint list or 0 (name ours) */
    GWaypointManager_Next  = 0x000C39E0,   /* eax: manager, ebx: &unit+0x4E8; (unit, &+0x4EC, &+0x4F0): CVector * */
    GUnit_SendCommand      = 0x00032AA0,   /* eax: unit; (CMessage *) */
    GUnit_CanLeapAt        = 0x0003D910,   /* esi: unit, edi: target; bool (name ours) */
    GUnit_GetLeap          = 0x0003D9B0,   /* (unit, target, out) */
    GObjectAI_DoTargeting  = 0x0007E5C0,   /* esi: targeter, edi: out; (ai, bool, bool): HGOBJECT * */
    RTTI_GSquadLike        = 0x0027E75C,   /* what StopCondition casts the unit's +0x4A0 object to */
};
enum { VSU_GetMover = 18, VSU_IsDead = 55, VSU_CanHunt = 93, VSU_IsEnemyOf = 91, VSU_WantsHunt = 94,
       VSU_GetWeapon = 51, VSU_InRange = 90, VSM_Stationary = 32, VSQ_45 = 45 };
enum { VSA_OnFilterMessage = 14, VSA_OnReceiveMessage = 15, VSA_AskForHelp = 20, VSA_AttackCondition = 55 };

/* A message to the unit itself, through its own filter and receive (the
 * hugger swat 0x74, vampiric growth 0x75): type, from, flags 5. at: the
 * message's address in the frame; eax: the last call's. */
static uint32_t TellSelf(uint32_t handle, uint32_t at, uint32_t type)
{
    m32(at) = type;
    m32(at + 4) = handle;
    m8(at + 8) = 5;
    uint32_t obj = GObject_FromHandle(handle);
    uint32_t r = vcall(obj, VSA_OnFilterMessage, 4, {at}, regs().set(EAX, at).set(EDX, m32(obj)));
    if ((uint8_t)r)
        r = vcall(obj, VSA_OnReceiveMessage, 4, {at}, regs().set(EAX, at).set(EDX, m32(obj)));
    return r;
}

/* GStateTable, as the states read it: +0x38 the transition under way (its
 * +4: the name CRC of the state being entered), +0x40 the previous state's
 * name CRC, +0x50 set on the frame a state is entered. */
static inline uint32_t Transition(uint32_t table) { return m32(table + 0x38); }
static inline uint32_t Previous(uint32_t table) { return m32(table + 0x40); }
static inline bool Entering(uint32_t table) { return m8(table + 0x50) != 0; }
/* the state-name CRCs (static initialisers below) */
static inline uint32_t CRC_State(uint32_t va) { return m32(va); }
enum : uint32_t {
    sAttackState = 0x00305530, sCommandAttackState = 0x00305534, sCommandAttackMoveState = 0x00305538,
    sWaypointMoveState = 0x00305540, sCommandHealState = 0x00305544, sHuggerSwatState = 0x00305548,
    sPukeState = 0x0030554C,
    CMsgDeque_Push       = 0x000794D0,   /* edx: deque; (CMessage *): a copy goes to the back */
    GUnitAI_HealSubState = 0x000B8FB0,   /* esi: this; (bool) */
    GUnit_DisengageHealing = 0x0003D650, /* edi: unit */
};
enum { VST_Reset = 23, VSM_SetActive = 26, VSA_AttackSubState = 62, VSU_GetPos = 19 };

enum : uint32_t {
    GUnit_IsBleeding     = 0x000275B0,   /* eax: unit; bool */
    GUnit_HasCysts       = 0x00027220,   /* eax: unit; bool */
    GUnit_IsAfflicted3D6E0 = 0x0003D6E0, /* ecx: unit; bool (another affliction test) */
    GUnit_HasFullHealth3D6B0 = 0x0003D6B0, /* ecx: unit; bool */
    GAlarm_Find          = 0x00097B60,   /* eax: alarm manager, ebx: unit, edi: out slot; HGOBJECT * */
    g_AlarmManager       = 0x002F693C,
    GUnitAI_GetBestHealee = 0x000B6680,  /* (this, HGOBJECT *out) */
    GUnit_MoveTo         = 0x0003B4F0,   /* esi: unit, eax: CVector *; (HGOBJECT, int, float, bool, int) */
    sCommandMoveState    = 0x0030553C,
};
enum { VSU_WantsHelp = 92, VSU_NeedsHealing = 105, VSU_IsDoorBlocked = 64, VSU_CanHeal = 109,
       VSU_AttackRange = 50, VSU_AcceptsAlarm = 151, VSA_AttackContinue = 63 };

/* ---- the default state machine ------------------------------------------ */

/* The 275 GStateTable::TransitionCondition calls of the constructor, in the
 * original's order: from-state, condition, to-state, priority, and the
 * from-state's name. States and conditions are code addresses (a vcall
 * thunk for a virtual one, kept as the original passes it). Names: PS2
 * __ct__7GUnitAIFv, paired call by call. Row 233 (DeathState on
 * NullCondition) pushes a register holding 0 as its priority. */
struct UnitAITransition { uint32_t from, cond, to; uint8_t prio; uint32_t name; };
static const UnitAITransition kUnitAITransitions[275] = {
    { 0x04DDF0, 0x04DE40, 0x0270F0, 0x01, 0x24863C }, // InitState: RunOnceCondition -> IdleState
    { 0x0270F0, 0x0276E0, 0x0270E0, 0xF0, 0x251C58 }, // IdleState: DeathCondition -> DeathState
    { 0x0270F0, 0x04DE30, 0x04DDD0, 0xF0, 0x251C58 }, // IdleState: KnockedOutCondition -> KnockedOutState
    { 0x0270F0, 0x0B7080, 0x027110, 0xF0, 0x251C58 }, // IdleState: KnockbackCondition -> KnockbackState
    { 0x0270F0, 0x0B7110, 0x027120, 0xF0, 0x251C58 }, // IdleState: KnockdownCondition -> KnockdownState
    { 0x0270F0, 0x0B7000, 0x07E0F0, 0xF0, 0x251C58 }, // IdleState: ChestBurstCondition -> ChestBurstState
    { 0x0270F0, 0x05CBE0, 0x05CBC0, 0xEF, 0x251C58 }, // IdleState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x0270F0, 0x0B6B30, 0x0270F0, 0xE6, 0x251C58 }, // IdleState: InIdleCondition -> IdleState
    { 0x0270F0, 0x0B7760, 0x0270D0, 0xDC, 0x251C58 }, // IdleState: CommandAttackCondition -> CommandAttackState
    { 0x0270F0, 0x0B76A0, 0x0270C0, 0xDC, 0x251C58 }, // IdleState: CommandMoveCondition -> CommandMoveState
    { 0x0270F0, 0x0B77C0, 0x07E0C0, 0xDC, 0x251C58 }, // IdleState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x0270F0, 0x0B7630, 0x0270B0, 0xDC, 0x251C58 }, // IdleState: CommandGuardCondition -> CommandGuardState
    { 0x0270F0, 0x0B99F0, 0x071710, 0xDC, 0x251C58 }, // IdleState: CommandHealCondition[v57] -> CommandHealState
    { 0x0270F0, 0x0B7290, 0x07E0D0, 0xDC, 0x251C58 }, // IdleState: PukeCondition -> PukeState
    { 0x0270F0, 0x0B69C0, 0x07E0E0, 0xDC, 0x251C58 }, // IdleState: ActivateAlarmCondition -> ActivateAlarmState
    { 0x0270F0, 0x0B74A0, 0x089800, 0xDC, 0x251C58 }, // IdleState: PickUpCondition -> PickUpState
    { 0x0270F0, 0x04DDE0, 0x04DE10, 0xDC, 0x251C58 }, // IdleState: EnterCondition[v59] -> EnterState
    { 0x0270F0, 0x0B72D0, 0x0B9A10, 0xD7, 0x251C58 }, // IdleState: HuggerSwatCondition -> HuggerSwatState
    { 0x0270F0, 0x0B6AC0, 0x02F360, 0xBE, 0x251C58 }, // IdleState: ScavengeCondition -> ScavengeState
    { 0x0270F0, 0x0B7470, 0x05CBD0, 0xB9, 0x251C58 }, // IdleState: GoHomeCondition -> GoHomeState
    { 0x0270F0, 0x0592C0, 0x027100, 0x32, 0x251C58 }, // IdleState: AttackCondition[v55] -> AttackState
    { 0x0270F0, 0x0B6DC0, 0x0B9A20, 0x2D, 0x251C58 }, // IdleState: HuntCondition -> HuntState
    { 0x0270F0, 0x0B7C90, 0x0B99E0, 0x28, 0x251C58 }, // IdleState: HealCondition -> HealState
    { 0x0270F0, 0x0B73E0, 0x0B9A30, 0x23, 0x251C58 }, // IdleState: VampiricGrowthCondition -> VampiricGrowthState
    { 0x0270F0, 0x0B74F0, 0x06EFD0, 0x1E, 0x251C58 }, // IdleState: WaypointMoveCondition -> WaypointMoveState
    { 0x0B9A20, 0x0B77C0, 0x07E0C0, 0x01, 0x2243DC }, // HuntState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x06EFD0, 0x0276E0, 0x0270E0, 0xF0, 0x2391E4 }, // WaypointMoveState: DeathCondition -> DeathState
    { 0x06EFD0, 0x0B7000, 0x07E0F0, 0xF0, 0x2391E4 }, // WaypointMoveState: ChestBurstCondition -> ChestBurstState
    { 0x06EFD0, 0x05CBE0, 0x05CBC0, 0xEF, 0x2391E4 }, // WaypointMoveState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x06EFD0, 0x04DE30, 0x04DDD0, 0xEB, 0x2391E4 }, // WaypointMoveState: KnockedOutCondition -> KnockedOutState
    { 0x06EFD0, 0x0B7080, 0x027110, 0xE6, 0x2391E4 }, // WaypointMoveState: KnockbackCondition -> KnockbackState
    { 0x06EFD0, 0x0B7110, 0x027120, 0xE6, 0x2391E4 }, // WaypointMoveState: KnockdownCondition -> KnockdownState
    { 0x06EFD0, 0x0B7760, 0x0270D0, 0xDC, 0x2391E4 }, // WaypointMoveState: CommandAttackCondition -> CommandAttackState
    { 0x06EFD0, 0x0B76A0, 0x0270C0, 0xDC, 0x2391E4 }, // WaypointMoveState: CommandMoveCondition -> CommandMoveState
    { 0x06EFD0, 0x0B77C0, 0x07E0C0, 0xDC, 0x2391E4 }, // WaypointMoveState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x06EFD0, 0x0B7630, 0x0270B0, 0xDC, 0x2391E4 }, // WaypointMoveState: CommandGuardCondition -> CommandGuardState
    { 0x06EFD0, 0x0B99F0, 0x071710, 0xDC, 0x2391E4 }, // WaypointMoveState: CommandHealCondition[v57] -> CommandHealState
    { 0x06EFD0, 0x0B7290, 0x07E0D0, 0xDC, 0x2391E4 }, // WaypointMoveState: PukeCondition -> PukeState
    { 0x06EFD0, 0x0B69C0, 0x07E0E0, 0xDC, 0x2391E4 }, // WaypointMoveState: ActivateAlarmCondition -> ActivateAlarmState
    { 0x06EFD0, 0x0B72D0, 0x0B9A10, 0xD7, 0x2391E4 }, // WaypointMoveState: HuggerSwatCondition -> HuggerSwatState
    { 0x06EFD0, 0x0B6900, 0x0270F0, 0xD2, 0x2391E4 }, // WaypointMoveState: StopCondition -> IdleState
    { 0x06EFD0, 0x0592C0, 0x027100, 0x32, 0x2391E4 }, // WaypointMoveState: AttackCondition[v55] -> AttackState
    { 0x02F360, 0x0276E0, 0x0270E0, 0xF0, 0x2243CC }, // ScavengeState: DeathCondition -> DeathState
    { 0x02F360, 0x0B7000, 0x07E0F0, 0xF0, 0x2243CC }, // ScavengeState: ChestBurstCondition -> ChestBurstState
    { 0x02F360, 0x05CBE0, 0x05CBC0, 0xEF, 0x2243CC }, // ScavengeState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x02F360, 0x04DE30, 0x04DDD0, 0xEB, 0x2243CC }, // ScavengeState: KnockedOutCondition -> KnockedOutState
    { 0x02F360, 0x0B7080, 0x027110, 0xE6, 0x2243CC }, // ScavengeState: KnockbackCondition -> KnockbackState
    { 0x02F360, 0x0B7110, 0x027120, 0xE6, 0x2243CC }, // ScavengeState: KnockdownCondition -> KnockdownState
    { 0x02F360, 0x0B7760, 0x0270D0, 0xDC, 0x2243CC }, // ScavengeState: CommandAttackCondition -> CommandAttackState
    { 0x02F360, 0x0B76A0, 0x0270C0, 0xDC, 0x2243CC }, // ScavengeState: CommandMoveCondition -> CommandMoveState
    { 0x02F360, 0x0B77C0, 0x07E0C0, 0xDC, 0x2243CC }, // ScavengeState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x02F360, 0x0B7630, 0x0270B0, 0xDC, 0x2243CC }, // ScavengeState: CommandGuardCondition -> CommandGuardState
    { 0x02F360, 0x0B99F0, 0x071710, 0xDC, 0x2243CC }, // ScavengeState: CommandHealCondition[v57] -> CommandHealState
    { 0x02F360, 0x0B7290, 0x07E0D0, 0xDC, 0x2243CC }, // ScavengeState: PukeCondition -> PukeState
    { 0x02F360, 0x0B75F0, 0x06EFD0, 0x1E, 0x2243CC }, // ScavengeState: CommandWaypointMoveCondition -> WaypointMoveState
    { 0x02F360, 0x0B6FB0, 0x027100, 0x0F, 0x2243CC }, // ScavengeState: SpecialAttackCondition -> AttackState
    { 0x02F360, 0x0B6B10, 0x0270F0, 0x0A, 0x2243CC }, // ScavengeState: ScavengeDoneCondition -> IdleState
    { 0x0270B0, 0x0276E0, 0x0270E0, 0xF0, 0x24F780 }, // CommandGuardState: DeathCondition -> DeathState
    { 0x0270B0, 0x0B7000, 0x07E0F0, 0xF0, 0x24F780 }, // CommandGuardState: ChestBurstCondition -> ChestBurstState
    { 0x0270B0, 0x05CBE0, 0x05CBC0, 0xEF, 0x24F780 }, // CommandGuardState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x0270B0, 0x04DE30, 0x04DDD0, 0xEB, 0x24F780 }, // CommandGuardState: KnockedOutCondition -> KnockedOutState
    { 0x0270B0, 0x0B7080, 0x027110, 0xE6, 0x24F780 }, // CommandGuardState: KnockbackCondition -> KnockbackState
    { 0x0270B0, 0x0B7110, 0x027120, 0xE6, 0x24F780 }, // CommandGuardState: KnockdownCondition -> KnockdownState
    { 0x0270B0, 0x0B7F60, 0x091180, 0xE6, 0x24F780 }, // CommandGuardState: DoorCollisionCondition -> OpeningDoorState
    { 0x0270B0, 0x0B7760, 0x0270D0, 0xDC, 0x24F780 }, // CommandGuardState: CommandAttackCondition -> CommandAttackState
    { 0x0270B0, 0x0B76A0, 0x0270C0, 0xDC, 0x24F780 }, // CommandGuardState: CommandMoveCondition -> CommandMoveState
    { 0x0270B0, 0x0B77C0, 0x07E0C0, 0xDC, 0x24F780 }, // CommandGuardState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x0270B0, 0x0B99F0, 0x071710, 0xDC, 0x24F780 }, // CommandGuardState: CommandHealCondition[v57] -> CommandHealState
    { 0x0270B0, 0x0B7290, 0x07E0D0, 0xDC, 0x24F780 }, // CommandGuardState: PukeCondition -> PukeState
    { 0x0270B0, 0x0B69C0, 0x07E0E0, 0xDC, 0x24F780 }, // CommandGuardState: ActivateAlarmCondition -> ActivateAlarmState
    { 0x0270B0, 0x0B72D0, 0x0B9A10, 0xD7, 0x24F780 }, // CommandGuardState: HuggerSwatCondition -> HuggerSwatState
    { 0x0270B0, 0x0592C0, 0x027100, 0x32, 0x24F780 }, // CommandGuardState: AttackCondition[v55] -> AttackState
    { 0x0270B0, 0x0B7C90, 0x0B99E0, 0x28, 0x24F780 }, // CommandGuardState: HealCondition -> HealState
    { 0x0270B0, 0x0B75F0, 0x06EFD0, 0x1E, 0x24F780 }, // CommandGuardState: CommandWaypointMoveCondition -> WaypointMoveState
    { 0x0270B0, 0x0B7680, 0x0270F0, 0x19, 0x24F780 }, // CommandGuardState: CommandGuardDoneCondition -> IdleState
    { 0x05CBD0, 0x0276E0, 0x0270E0, 0xF0, 0x242D28 }, // GoHomeState: DeathCondition -> DeathState
    { 0x05CBD0, 0x04DE30, 0x04DDD0, 0xF0, 0x242D28 }, // GoHomeState: KnockedOutCondition -> KnockedOutState
    { 0x05CBD0, 0x0B7080, 0x027110, 0xF0, 0x242D28 }, // GoHomeState: KnockbackCondition -> KnockbackState
    { 0x05CBD0, 0x0B7110, 0x027120, 0xF0, 0x242D28 }, // GoHomeState: KnockdownCondition -> KnockdownState
    { 0x05CBD0, 0x0B7000, 0x07E0F0, 0xF0, 0x242D28 }, // GoHomeState: ChestBurstCondition -> ChestBurstState
    { 0x05CBD0, 0x05CBE0, 0x05CBC0, 0xEF, 0x242D28 }, // GoHomeState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x05CBD0, 0x0B7760, 0x0270D0, 0xDC, 0x242D28 }, // GoHomeState: CommandAttackCondition -> CommandAttackState
    { 0x05CBD0, 0x0B76A0, 0x0270C0, 0xDC, 0x242D28 }, // GoHomeState: CommandMoveCondition -> CommandMoveState
    { 0x05CBD0, 0x0B77C0, 0x07E0C0, 0xDC, 0x242D28 }, // GoHomeState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x05CBD0, 0x0B7630, 0x0270B0, 0xDC, 0x242D28 }, // GoHomeState: CommandGuardCondition -> CommandGuardState
    { 0x05CBD0, 0x0B99F0, 0x071710, 0xDC, 0x242D28 }, // GoHomeState: CommandHealCondition[v57] -> CommandHealState
    { 0x05CBD0, 0x0B7290, 0x07E0D0, 0xDC, 0x242D28 }, // GoHomeState: PukeCondition -> PukeState
    { 0x05CBD0, 0x0B69C0, 0x07E0E0, 0xDC, 0x242D28 }, // GoHomeState: ActivateAlarmCondition -> ActivateAlarmState
    { 0x05CBD0, 0x0B72D0, 0x0B9A10, 0xD7, 0x242D28 }, // GoHomeState: HuggerSwatCondition -> HuggerSwatState
    { 0x05CBD0, 0x0B6900, 0x0270F0, 0xD2, 0x242D28 }, // GoHomeState: StopCondition -> IdleState
    { 0x05CBD0, 0x0592C0, 0x027100, 0x32, 0x242D28 }, // GoHomeState: AttackCondition[v55] -> AttackState
    { 0x027100, 0x0276E0, 0x0270E0, 0xF0, 0x251C4C }, // AttackState: DeathCondition -> DeathState
    { 0x027100, 0x04DE30, 0x04DDD0, 0xF0, 0x251C4C }, // AttackState: KnockedOutCondition -> KnockedOutState
    { 0x027100, 0x0B7000, 0x07E0F0, 0xF0, 0x251C4C }, // AttackState: ChestBurstCondition -> ChestBurstState
    { 0x027100, 0x05CBE0, 0x05CBC0, 0xEF, 0x251C4C }, // AttackState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x027100, 0x0B7080, 0x027110, 0xEF, 0x251C4C }, // AttackState: KnockbackCondition -> KnockbackState
    { 0x027100, 0x0B7110, 0x027120, 0xEF, 0x251C4C }, // AttackState: KnockdownCondition -> KnockdownState
    { 0x027100, 0x0B7760, 0x0270D0, 0xDC, 0x251C4C }, // AttackState: CommandAttackCondition -> CommandAttackState
    { 0x027100, 0x0B76A0, 0x0270C0, 0xDC, 0x251C4C }, // AttackState: CommandMoveCondition -> CommandMoveState
    { 0x027100, 0x0B77C0, 0x07E0C0, 0xDC, 0x251C4C }, // AttackState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x027100, 0x0B7630, 0x0270B0, 0xDC, 0x251C4C }, // AttackState: CommandGuardCondition -> CommandGuardState
    { 0x027100, 0x0B99F0, 0x071710, 0xDC, 0x251C4C }, // AttackState: CommandHealCondition[v57] -> CommandHealState
    { 0x027100, 0x0B7290, 0x07E0D0, 0xDC, 0x251C4C }, // AttackState: PukeCondition -> PukeState
    { 0x027100, 0x0B7150, 0x0B99D0, 0xD7, 0x251C4C }, // AttackState: LeapCondition -> LeapState
    { 0x027100, 0x0B72D0, 0x0B9A10, 0xD7, 0x251C4C }, // AttackState: HuggerSwatCondition -> HuggerSwatState
    { 0x027100, 0x07E0B0, 0x0270F0, 0xD2, 0x251C4C }, // AttackState: AttackStopCondition[v56] -> IdleState
    { 0x07E0E0, 0x0276E0, 0x0270E0, 0xF0, 0x2243B8 }, // ActivateAlarmState: DeathCondition -> DeathState
    { 0x07E0E0, 0x04DE30, 0x04DDD0, 0xF0, 0x2243B8 }, // ActivateAlarmState: KnockedOutCondition -> KnockedOutState
    { 0x07E0E0, 0x0B7000, 0x07E0F0, 0xF0, 0x2243B8 }, // ActivateAlarmState: ChestBurstCondition -> ChestBurstState
    { 0x07E0E0, 0x05CBE0, 0x05CBC0, 0xEF, 0x2243B8 }, // ActivateAlarmState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x07E0E0, 0x0B7080, 0x027110, 0xEF, 0x2243B8 }, // ActivateAlarmState: KnockbackCondition -> KnockbackState
    { 0x07E0E0, 0x0B7110, 0x027120, 0xEF, 0x2243B8 }, // ActivateAlarmState: KnockdownCondition -> KnockdownState
    { 0x07E0E0, 0x0B7760, 0x0270D0, 0xDC, 0x2243B8 }, // ActivateAlarmState: CommandAttackCondition -> CommandAttackState
    { 0x07E0E0, 0x0B76A0, 0x0270C0, 0xDC, 0x2243B8 }, // ActivateAlarmState: CommandMoveCondition -> CommandMoveState
    { 0x07E0E0, 0x0B77C0, 0x07E0C0, 0xDC, 0x2243B8 }, // ActivateAlarmState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x07E0E0, 0x0B7630, 0x0270B0, 0xDC, 0x2243B8 }, // ActivateAlarmState: CommandGuardCondition -> CommandGuardState
    { 0x07E0E0, 0x0B99F0, 0x071710, 0xDC, 0x2243B8 }, // ActivateAlarmState: CommandHealCondition[v57] -> CommandHealState
    { 0x07E0E0, 0x0B7290, 0x07E0D0, 0xDC, 0x2243B8 }, // ActivateAlarmState: PukeCondition -> PukeState
    { 0x07E0E0, 0x0B6A10, 0x0270F0, 0x64, 0x2243B8 }, // ActivateAlarmState: ActivateAlarmDoneCondition -> IdleState
    { 0x089800, 0x0276E0, 0x0270E0, 0xF0, 0x2243AC }, // PickUpState: DeathCondition -> DeathState
    { 0x089800, 0x04DE30, 0x04DDD0, 0xF0, 0x2243AC }, // PickUpState: KnockedOutCondition -> KnockedOutState
    { 0x089800, 0x0B7000, 0x07E0F0, 0xF0, 0x2243AC }, // PickUpState: ChestBurstCondition -> ChestBurstState
    { 0x089800, 0x0B7080, 0x027110, 0xF0, 0x2243AC }, // PickUpState: KnockbackCondition -> KnockbackState
    { 0x089800, 0x0B7110, 0x027120, 0xF0, 0x2243AC }, // PickUpState: KnockdownCondition -> KnockdownState
    { 0x089800, 0x05CBE0, 0x05CBC0, 0xEF, 0x2243AC }, // PickUpState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x089800, 0x0B7760, 0x0270D0, 0xDC, 0x2243AC }, // PickUpState: CommandAttackCondition -> CommandAttackState
    { 0x089800, 0x0B76A0, 0x0270C0, 0xDC, 0x2243AC }, // PickUpState: CommandMoveCondition -> CommandMoveState
    { 0x089800, 0x0B77C0, 0x07E0C0, 0xDC, 0x2243AC }, // PickUpState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x089800, 0x0B7630, 0x0270B0, 0xDC, 0x2243AC }, // PickUpState: CommandGuardCondition -> CommandGuardState
    { 0x089800, 0x0B74A0, 0x089800, 0xDC, 0x2243AC }, // PickUpState: PickUpCondition -> PickUpState
    { 0x089800, 0x0B69A0, 0x0270F0, 0x64, 0x2243AC }, // PickUpState: CarryCondition -> IdleState
    { 0x04DE10, 0x0276E0, 0x0270E0, 0xF0, 0x248624 }, // EnterState: DeathCondition -> DeathState
    { 0x04DE10, 0x04DE30, 0x04DDD0, 0xF0, 0x248624 }, // EnterState: KnockedOutCondition -> KnockedOutState
    { 0x04DE10, 0x0B7000, 0x07E0F0, 0xF0, 0x248624 }, // EnterState: ChestBurstCondition -> ChestBurstState
    { 0x04DE10, 0x05CBE0, 0x05CBC0, 0xEF, 0x248624 }, // EnterState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x04DE10, 0x04DE00, 0x04DE20, 0xEF, 0x248624 }, // EnterState: ExitCondition[v60] -> ExitState
    { 0x04DE20, 0x0276E0, 0x0270E0, 0xF0, 0x249F04 }, // ExitState: DeathCondition -> DeathState
    { 0x04DE20, 0x04DE30, 0x04DDD0, 0xF0, 0x249F04 }, // ExitState: KnockedOutCondition -> KnockedOutState
    { 0x04DE20, 0x0B7000, 0x07E0F0, 0xF0, 0x249F04 }, // ExitState: ChestBurstCondition -> ChestBurstState
    { 0x04DE20, 0x05CBE0, 0x05CBC0, 0xEF, 0x249F04 }, // ExitState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x04DE20, 0x0B6AA0, 0x0270F0, 0xEF, 0x249F04 }, // ExitState: ExitDoneCondition -> IdleState
    { 0x0270D0, 0x0276E0, 0x0270E0, 0xF0, 0x251C38 }, // CommandAttackState: DeathCondition -> DeathState
    { 0x0270D0, 0x04DE30, 0x04DDD0, 0xF0, 0x251C38 }, // CommandAttackState: KnockedOutCondition -> KnockedOutState
    { 0x0270D0, 0x0B7000, 0x07E0F0, 0xF0, 0x251C38 }, // CommandAttackState: ChestBurstCondition -> ChestBurstState
    { 0x0270D0, 0x05CBE0, 0x05CBC0, 0xEF, 0x251C38 }, // CommandAttackState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x0270D0, 0x0B7080, 0x027110, 0xEE, 0x251C38 }, // CommandAttackState: KnockbackCondition -> KnockbackState
    { 0x0270D0, 0x0B7110, 0x027120, 0xEE, 0x251C38 }, // CommandAttackState: KnockdownCondition -> KnockdownState
    { 0x0270D0, 0x0B7F60, 0x091180, 0xE6, 0x251C38 }, // CommandAttackState: DoorCollisionCondition -> OpeningDoorState
    { 0x0270D0, 0x0B7760, 0x0270D0, 0xDC, 0x251C38 }, // CommandAttackState: CommandAttackCondition -> CommandAttackState
    { 0x0270D0, 0x0B76A0, 0x0270C0, 0xDC, 0x251C38 }, // CommandAttackState: CommandMoveCondition -> CommandMoveState
    { 0x0270D0, 0x0B77C0, 0x07E0C0, 0xDC, 0x251C38 }, // CommandAttackState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x0270D0, 0x0B7630, 0x0270B0, 0xDC, 0x251C38 }, // CommandAttackState: CommandGuardCondition -> CommandGuardState
    { 0x0270D0, 0x0B99F0, 0x071710, 0xDC, 0x251C38 }, // CommandAttackState: CommandHealCondition[v57] -> CommandHealState
    { 0x0270D0, 0x0B7290, 0x07E0D0, 0xDC, 0x251C38 }, // CommandAttackState: PukeCondition -> PukeState
    { 0x0270D0, 0x0B7150, 0x0B99D0, 0xD7, 0x251C38 }, // CommandAttackState: LeapCondition -> LeapState
    { 0x0270D0, 0x0B72D0, 0x0B9A10, 0xD7, 0x251C38 }, // CommandAttackState: HuggerSwatCondition -> HuggerSwatState
    { 0x0270D0, 0x07E0B0, 0x0270F0, 0xD2, 0x251C38 }, // CommandAttackState: AttackStopCondition[v56] -> IdleState
    { 0x0270D0, 0x0B75F0, 0x06EFD0, 0x1E, 0x251C38 }, // CommandAttackState: CommandWaypointMoveCondition -> WaypointMoveState
    { 0x0270C0, 0x0276E0, 0x0270E0, 0xF0, 0x24F920 }, // CommandMoveState: DeathCondition -> DeathState
    { 0x0270C0, 0x0B7000, 0x07E0F0, 0xF0, 0x24F920 }, // CommandMoveState: ChestBurstCondition -> ChestBurstState
    { 0x0270C0, 0x05CBE0, 0x05CBC0, 0xEF, 0x24F920 }, // CommandMoveState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x0270C0, 0x04DE30, 0x04DDD0, 0xEB, 0x24F920 }, // CommandMoveState: KnockedOutCondition -> KnockedOutState
    { 0x0270C0, 0x0B7080, 0x027110, 0xE6, 0x24F920 }, // CommandMoveState: KnockbackCondition -> KnockbackState
    { 0x0270C0, 0x0B7110, 0x027120, 0xE6, 0x24F920 }, // CommandMoveState: KnockdownCondition -> KnockdownState
    { 0x0270C0, 0x0B7F60, 0x091180, 0xE1, 0x24F920 }, // CommandMoveState: DoorCollisionCondition -> OpeningDoorState
    { 0x0270C0, 0x0B7760, 0x0270D0, 0xDC, 0x24F920 }, // CommandMoveState: CommandAttackCondition -> CommandAttackState
    { 0x0270C0, 0x0B77C0, 0x07E0C0, 0xDC, 0x24F920 }, // CommandMoveState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x0270C0, 0x0B76A0, 0x0270C0, 0xDC, 0x24F920 }, // CommandMoveState: CommandMoveCondition -> CommandMoveState
    { 0x0270C0, 0x0B7630, 0x0270B0, 0xDC, 0x24F920 }, // CommandMoveState: CommandGuardCondition -> CommandGuardState
    { 0x0270C0, 0x0B99F0, 0x071710, 0xDC, 0x24F920 }, // CommandMoveState: CommandHealCondition[v57] -> CommandHealState
    { 0x0270C0, 0x0B7290, 0x07E0D0, 0xDC, 0x24F920 }, // CommandMoveState: PukeCondition -> PukeState
    { 0x0270C0, 0x0B72D0, 0x0B9A10, 0xD7, 0x24F920 }, // CommandMoveState: HuggerSwatCondition -> HuggerSwatState
    { 0x0270C0, 0x0B6900, 0x0270F0, 0xD2, 0x24F920 }, // CommandMoveState: StopCondition -> IdleState
    { 0x0270C0, 0x0B6EB0, 0x0270C0, 0x64, 0x24F920 }, // CommandMoveState: OpportunityAttackCondition -> CommandMoveState
    { 0x0270C0, 0x0B75F0, 0x06EFD0, 0x1E, 0x24F920 }, // CommandMoveState: CommandWaypointMoveCondition -> WaypointMoveState
    { 0x07E0C0, 0x0276E0, 0x0270E0, 0xF0, 0x2391CC }, // CommandAttackMoveState: DeathCondition -> DeathState
    { 0x07E0C0, 0x0B7000, 0x07E0F0, 0xF0, 0x2391CC }, // CommandAttackMoveState: ChestBurstCondition -> ChestBurstState
    { 0x07E0C0, 0x05CBE0, 0x05CBC0, 0xEF, 0x2391CC }, // CommandAttackMoveState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x07E0C0, 0x04DE30, 0x04DDD0, 0xEB, 0x2391CC }, // CommandAttackMoveState: KnockedOutCondition -> KnockedOutState
    { 0x07E0C0, 0x0B7080, 0x027110, 0xE6, 0x2391CC }, // CommandAttackMoveState: KnockbackCondition -> KnockbackState
    { 0x07E0C0, 0x0B7110, 0x027120, 0xE6, 0x2391CC }, // CommandAttackMoveState: KnockdownCondition -> KnockdownState
    { 0x07E0C0, 0x0B7F60, 0x091180, 0xE1, 0x2391CC }, // CommandAttackMoveState: DoorCollisionCondition -> OpeningDoorState
    { 0x07E0C0, 0x0B7760, 0x0270D0, 0xDC, 0x2391CC }, // CommandAttackMoveState: CommandAttackCondition -> CommandAttackState
    { 0x07E0C0, 0x0B76A0, 0x0270C0, 0xDC, 0x2391CC }, // CommandAttackMoveState: CommandMoveCondition -> CommandMoveState
    { 0x07E0C0, 0x0B7630, 0x0270B0, 0xDC, 0x2391CC }, // CommandAttackMoveState: CommandGuardCondition -> CommandGuardState
    { 0x07E0C0, 0x0B77C0, 0x07E0C0, 0xDC, 0x2391CC }, // CommandAttackMoveState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x07E0C0, 0x0B99F0, 0x071710, 0xDC, 0x2391CC }, // CommandAttackMoveState: CommandHealCondition[v57] -> CommandHealState
    { 0x07E0C0, 0x0B7290, 0x07E0D0, 0xDC, 0x2391CC }, // CommandAttackMoveState: PukeCondition -> PukeState
    { 0x07E0C0, 0x0B72D0, 0x0B9A10, 0xD7, 0x2391CC }, // CommandAttackMoveState: HuggerSwatCondition -> HuggerSwatState
    { 0x07E0C0, 0x0592C0, 0x027100, 0xD2, 0x2391CC }, // CommandAttackMoveState: AttackCondition[v55] -> AttackState
    { 0x07E0C0, 0x0B7810, 0x0270F0, 0x64, 0x2391CC }, // CommandAttackMoveState: CommandAttackMoveDoneCondition -> IdleState
    { 0x07E0C0, 0x0B75F0, 0x06EFD0, 0x1E, 0x2391CC }, // CommandAttackMoveState: CommandWaypointMoveCondition -> WaypointMoveState
    { 0x071710, 0x0276E0, 0x0270E0, 0xF0, 0x23B870 }, // CommandHealState: DeathCondition -> DeathState
    { 0x071710, 0x04DE30, 0x04DDD0, 0xF0, 0x23B870 }, // CommandHealState: KnockedOutCondition -> KnockedOutState
    { 0x071710, 0x0B7000, 0x07E0F0, 0xF0, 0x23B870 }, // CommandHealState: ChestBurstCondition -> ChestBurstState
    { 0x071710, 0x05CBE0, 0x05CBC0, 0xEF, 0x23B870 }, // CommandHealState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x071710, 0x0B7080, 0x027110, 0xEE, 0x23B870 }, // CommandHealState: KnockbackCondition -> KnockbackState
    { 0x071710, 0x0B7110, 0x027120, 0xEE, 0x23B870 }, // CommandHealState: KnockdownCondition -> KnockdownState
    { 0x071710, 0x0B7F60, 0x091180, 0xE6, 0x23B870 }, // CommandHealState: DoorCollisionCondition -> OpeningDoorState
    { 0x071710, 0x0B7760, 0x0270D0, 0xDC, 0x23B870 }, // CommandHealState: CommandAttackCondition -> CommandAttackState
    { 0x071710, 0x0B76A0, 0x0270C0, 0xDC, 0x23B870 }, // CommandHealState: CommandMoveCondition -> CommandMoveState
    { 0x071710, 0x0B77C0, 0x07E0C0, 0xDC, 0x23B870 }, // CommandHealState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x071710, 0x0B7630, 0x0270B0, 0xDC, 0x23B870 }, // CommandHealState: CommandGuardCondition -> CommandGuardState
    { 0x071710, 0x0B99F0, 0x071710, 0xDC, 0x23B870 }, // CommandHealState: CommandHealCondition[v57] -> CommandHealState
    { 0x071710, 0x0B7290, 0x07E0D0, 0xDC, 0x23B870 }, // CommandHealState: PukeCondition -> PukeState
    { 0x071710, 0x0B9A00, 0x0270F0, 0x64, 0x23B870 }, // CommandHealState: EndCommandHealCondition[v58] -> IdleState
    { 0x071710, 0x0B75F0, 0x06EFD0, 0x1E, 0x23B870 }, // CommandHealState: CommandWaypointMoveCondition -> WaypointMoveState
    { 0x0B99E0, 0x0276E0, 0x0270E0, 0xF0, 0x2243A0 }, // HealState: DeathCondition -> DeathState
    { 0x0B99E0, 0x04DE30, 0x04DDD0, 0xF0, 0x2243A0 }, // HealState: KnockedOutCondition -> KnockedOutState
    { 0x0B99E0, 0x0B7000, 0x07E0F0, 0xF0, 0x2243A0 }, // HealState: ChestBurstCondition -> ChestBurstState
    { 0x0B99E0, 0x05CBE0, 0x05CBC0, 0xEF, 0x2243A0 }, // HealState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x0B99E0, 0x0B7080, 0x027110, 0xEE, 0x2243A0 }, // HealState: KnockbackCondition -> KnockbackState
    { 0x0B99E0, 0x0B7110, 0x027120, 0xEE, 0x2243A0 }, // HealState: KnockdownCondition -> KnockdownState
    { 0x0B99E0, 0x0B7760, 0x0270D0, 0xDC, 0x2243A0 }, // HealState: CommandAttackCondition -> CommandAttackState
    { 0x0B99E0, 0x0B76A0, 0x0270C0, 0xDC, 0x2243A0 }, // HealState: CommandMoveCondition -> CommandMoveState
    { 0x0B99E0, 0x0B77C0, 0x07E0C0, 0xDC, 0x2243A0 }, // HealState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x0B99E0, 0x0B7630, 0x0270B0, 0xDC, 0x2243A0 }, // HealState: CommandGuardCondition -> CommandGuardState
    { 0x0B99E0, 0x0B99F0, 0x071710, 0xDC, 0x2243A0 }, // HealState: CommandHealCondition[v57] -> CommandHealState
    { 0x0B99E0, 0x0B7290, 0x07E0D0, 0xDC, 0x2243A0 }, // HealState: PukeCondition -> PukeState
    { 0x0B99E0, 0x0592C0, 0x027100, 0x32, 0x2243A0 }, // HealState: AttackCondition[v55] -> AttackState
    { 0x0B99E0, 0x0B6DC0, 0x0B9A20, 0x2D, 0x2243A0 }, // HealState: HuntCondition -> HuntState
    { 0x0B99E0, 0x0B7D80, 0x0B99E0, 0x28, 0x2243A0 }, // HealState: SwitchHealCondition -> HealState
    { 0x0B99E0, 0x0B7EC0, 0x0270F0, 0x28, 0x2243A0 }, // HealState: EndHealCondition -> IdleState
    { 0x0B99E0, 0x0B75F0, 0x06EFD0, 0x1E, 0x2243A0 }, // HealState: CommandWaypointMoveCondition -> WaypointMoveState
    { 0x091180, 0x0276E0, 0x0270E0, 0xF0, 0x22F6C0 }, // OpeningDoorState: DeathCondition -> DeathState
    { 0x091180, 0x0B7000, 0x07E0F0, 0xF0, 0x22F6C0 }, // OpeningDoorState: ChestBurstCondition -> ChestBurstState
    { 0x091180, 0x05CBE0, 0x05CBC0, 0xEF, 0x22F6C0 }, // OpeningDoorState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x091180, 0x04DE30, 0x04DDD0, 0xEB, 0x22F6C0 }, // OpeningDoorState: KnockedOutCondition -> KnockedOutState
    { 0x091180, 0x0B7080, 0x027110, 0xE6, 0x22F6C0 }, // OpeningDoorState: KnockbackCondition -> KnockbackState
    { 0x091180, 0x0B7110, 0x027120, 0xE6, 0x22F6C0 }, // OpeningDoorState: KnockdownCondition -> KnockdownState
    { 0x091180, 0x0B72D0, 0x0B9A10, 0xD7, 0x22F6C0 }, // OpeningDoorState: HuggerSwatCondition -> HuggerSwatState
    { 0x091180, 0x0B7F80, 0x0270F0, 0x28, 0x22F6C0 }, // OpeningDoorState: DoorClearCondition -> IdleState
    { 0x07E0F0, 0x0276E0, 0x0270E0, 0x64, 0x249FE8 }, // ChestBurstState: DeathCondition -> DeathState
    { 0x0270E0, 0x1390B0, 0x0270E0, 0x00, 0x2485E8 }, // DeathState: NullCondition -> DeathState
    { 0x027110, 0x0B70A0, 0x0270F0, 0xF1, 0x248614 }, // KnockbackState: EndKnockbackCondition -> IdleState
    { 0x027110, 0x0276E0, 0x0270E0, 0xF0, 0x248614 }, // KnockbackState: DeathCondition -> DeathState
    { 0x027110, 0x0B7000, 0x07E0F0, 0xF0, 0x248614 }, // KnockbackState: ChestBurstCondition -> ChestBurstState
    { 0x027110, 0x05CBE0, 0x05CBC0, 0xEF, 0x248614 }, // KnockbackState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x027110, 0x04DE30, 0x04DDD0, 0xEB, 0x248614 }, // KnockbackState: KnockedOutCondition -> KnockedOutState
    { 0x027110, 0x0B70C0, 0x0270C0, 0xDC, 0x248614 }, // KnockbackState: EscapeKnockbackCondition -> CommandMoveState
    { 0x027120, 0x0B7130, 0x0270F0, 0xF1, 0x248604 }, // KnockdownState: EndKnockdownCondition -> IdleState
    { 0x027120, 0x0276E0, 0x0270E0, 0xF0, 0x248604 }, // KnockdownState: DeathCondition -> DeathState
    { 0x027120, 0x0B7000, 0x07E0F0, 0xF0, 0x248604 }, // KnockdownState: ChestBurstCondition -> ChestBurstState
    { 0x027120, 0x05CBE0, 0x05CBC0, 0xEF, 0x248604 }, // KnockdownState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x027120, 0x04DE30, 0x04DDD0, 0xEB, 0x248604 }, // KnockdownState: KnockedOutCondition -> KnockedOutState
    { 0x04DDD0, 0x0276E0, 0x0270E0, 0xF0, 0x2485F4 }, // KnockedOutState: DeathCondition -> DeathState
    { 0x04DDD0, 0x0B7000, 0x07E0F0, 0xE6, 0x2485F4 }, // KnockedOutState: ChestBurstCondition -> ChestBurstState
    { 0x04DDD0, 0x05CBE0, 0x05CBC0, 0xEF, 0x2485F4 }, // KnockedOutState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x05CBC0, 0x0276E0, 0x0270E0, 0xF0, 0x249FF8 }, // FaceHuggedState: DeathCondition -> DeathState
    { 0x05CBC0, 0x0B7000, 0x07E0F0, 0xF0, 0x249FF8 }, // FaceHuggedState: ChestBurstCondition -> ChestBurstState
    { 0x05CBC0, 0x0B7080, 0x027110, 0xEF, 0x249FF8 }, // FaceHuggedState: KnockbackCondition -> KnockbackState
    { 0x05CBC0, 0x0B7110, 0x027120, 0xEF, 0x249FF8 }, // FaceHuggedState: KnockdownCondition -> KnockdownState
    { 0x0B99D0, 0x0B7270, 0x0270F0, 0xD2, 0x224394 }, // LeapState: EndLeapCondition -> IdleState
    { 0x0B99D0, 0x0276E0, 0x0270E0, 0xF0, 0x224394 }, // LeapState: DeathCondition -> DeathState
    { 0x07E0D0, 0x0B72B0, 0x0270F0, 0xDC, 0x239178 }, // PukeState: EndPukeCondition -> IdleState
    { 0x07E0D0, 0x0276E0, 0x0270F0, 0xDC, 0x239178 }, // PukeState: DeathCondition -> IdleState
    { 0x07E0D0, 0x0B7000, 0x0270F0, 0xDC, 0x239178 }, // PukeState: ChestBurstCondition -> IdleState
    { 0x07E0D0, 0x05CBE0, 0x05CBC0, 0xEF, 0x239178 }, // PukeState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x07E0D0, 0x0B7080, 0x0270F0, 0xDC, 0x239178 }, // PukeState: KnockbackCondition -> IdleState
    { 0x07E0D0, 0x0B7110, 0x0270F0, 0xDC, 0x239178 }, // PukeState: KnockdownCondition -> IdleState
    { 0x0B9A10, 0x0B7350, 0x0B9A10, 0xD2, 0x2243E8 }, // HuggerSwatState: ContinueHuggerSwatCondition -> HuggerSwatState
    { 0x0B9A10, 0x0B73C0, 0x0270F0, 0xD2, 0x2243E8 }, // HuggerSwatState: EndHuggerSwatCondition -> IdleState
    { 0x0B9A10, 0x0276E0, 0x0270E0, 0xF0, 0x2243E8 }, // HuggerSwatState: DeathCondition -> DeathState
    { 0x0B9A10, 0x0B7000, 0x07E0F0, 0xF0, 0x2243E8 }, // HuggerSwatState: ChestBurstCondition -> ChestBurstState
    { 0x0B9A10, 0x05CBE0, 0x05CBC0, 0xEF, 0x2243E8 }, // HuggerSwatState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x0B9A10, 0x04DE30, 0x04DDD0, 0xEB, 0x2243E8 }, // HuggerSwatState: KnockedOutCondition -> KnockedOutState
    { 0x0B9A10, 0x0B7080, 0x027110, 0xE6, 0x2243E8 }, // HuggerSwatState: KnockbackCondition -> KnockbackState
    { 0x0B9A10, 0x0B7110, 0x027120, 0xE6, 0x2243E8 }, // HuggerSwatState: KnockdownCondition -> KnockdownState
    { 0x0B9A30, 0x0276E0, 0x0270E0, 0xF0, 0x224380 }, // VampiricGrowthState: DeathCondition -> DeathState
    { 0x0B9A30, 0x0B7000, 0x07E0F0, 0xF0, 0x224380 }, // VampiricGrowthState: ChestBurstCondition -> ChestBurstState
    { 0x0B9A30, 0x05CBE0, 0x05CBC0, 0xEF, 0x224380 }, // VampiricGrowthState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x0B9A30, 0x04DE30, 0x04DDD0, 0xEB, 0x224380 }, // VampiricGrowthState: KnockedOutCondition -> KnockedOutState
    { 0x0B9A30, 0x0B7080, 0x027110, 0xE6, 0x224380 }, // VampiricGrowthState: KnockbackCondition -> KnockbackState
    { 0x0B9A30, 0x0B7110, 0x027120, 0xE6, 0x224380 }, // VampiricGrowthState: KnockdownCondition -> KnockdownState
    { 0x0B9A30, 0x0B7450, 0x0270F0, 0x28, 0x224380 }, // VampiricGrowthState: EndVampiricGrowthCondition -> IdleState
};

struct GUnitAIImpl : GUnitAI {
    GUnit *Unit() const { return unit(m_pUnit); }
    uint32_t UnitEax(bool b) const { return with_al(m_pUnit, b); }
    uint32_t Construct();
    uint32_t CheckCommandMessage(uint32_t k);
    uint32_t CheckCommand(uint32_t k);
    uint32_t CommandAttackCondition();
    uint32_t CommandAttackMoveCondition();
    uint32_t CommandMoveCondition();
    uint32_t GoHomeCondition();
    uint32_t Attach(uint32_t pos);
    uint32_t ChangePlayer(uint32_t player, uint32_t eax);
    uint32_t OnFilterMessage(uint32_t msg);
    uint32_t OnCollision(HGOBJECT h, uint32_t b);
    uint32_t OnDoorCollision(HGOBJECT h, uint32_t b);
    uint32_t GetAttachPos(uint32_t out, uint32_t crc);
    uint32_t InIdleCondition(uint8_t b, uint32_t eax);
    uint32_t EscapeKnockbackCondition();
    uint32_t HuggerSwatCondition();
    uint32_t ContinueHuggerSwatCondition();
    uint32_t VampiricGrowthCondition();
    uint32_t DoorClearCondition();
    uint32_t EndCommandHealCondition();
    uint32_t SpecialAttackCondition(uint32_t b, uint32_t eax);
    uint32_t ChestBurstCondition();
    uint32_t WaypointMoveCondition();
    uint32_t CommandWaypointMoveCondition(uint32_t b);
    uint32_t StopCondition();
    uint32_t HuntCondition(uint32_t eax);
    uint32_t OpportunityAttackCondition();
    uint32_t LeapCondition(uint32_t eax);
    uint32_t HuggerSwatState();
    uint32_t LeapState();
    uint32_t PukeState();
    uint32_t HealState();
    uint32_t PushCommand(uint32_t msg);
    uint32_t PopCommand();
    uint32_t CommandGuardState();
    uint32_t WaypointMoveState();
    uint32_t CommandAttackState();
    uint32_t CommandAttackMoveState();
    uint32_t CommandHealState();
    uint32_t GoHomeState();
    uint32_t Attack(HGOBJECT target, uint32_t esi);
    uint32_t UpdateAttackData(HGOBJECT h, uint32_t edi);
    uint32_t HelpRequested(HGOBJECT h, uint32_t eax);
    uint32_t CanBeHealed(uint32_t t, uint32_t eax);
    uint32_t AttackState(bool &tail, uint32_t ebx, uint32_t esi, uint32_t edi);
    uint32_t AttackSubState(uint32_t ebx, uint32_t esi, uint32_t edi);
    uint32_t HealCondition(uint32_t argSlot);
    uint32_t CommandMoveState();
    uint32_t IdleState();
    uint32_t m_114bits() const { return m32(guest_va(this) + 0x114); }
};
static_assert(sizeof(GUnitAIImpl) == sizeof(GUnitAI), "no fields");
static inline GUnitAIImpl *ai(uint32_t va) { return (GUnitAIImpl *)XBOX_PTR(va); }

/* 0x000B3F20  GUnitAI::GUnitAI() (this on the stack; returns this). While
 * the class table is built: a fresh state table with the default
 * transitions; otherwise: the class's registered table (made if missing),
 * started in InitState, and a 256-entry command queue. */
uint32_t GUnitAIImpl::Construct()
{
    GuestFrame saves(16);                                   /* ebx, ebp, esi, edi */
    const uint32_t self = guest(this);
    gcall(GObjectAI_ctor, 0, {}, regs().set(ECX, self));
    m_vtable = VT_GUnitAI;
    m_CmdType = 0x31;
    m_CmdFlags = 5;
    m_CmdFrom = 0;
    m_Scavenge.m_pData = 0;
    m_Scavenge.m_Size = 0;
    m_Scavenge.m_Count = 0;
    m_Scavenge.m_Default.h = 0;
    m_MoveType = 0x6A;
    m_MoveFlags = 2;
    m_MoveFrom = 0;
    /* GStateTable's Create through its class entry: (this, entry; h 0, 0, 0) */
    auto newTable = [&]() -> uint32_t {
        uint32_t entry = gcall(GObject_FindClassType, 0, {}, regs().set(EDI, m32(g_StateTableClassId)));
        if (!entry)
            return 0;
        return gcall(m32(entry + 0x10), 12, {0, 0, 0}, regs().set(ECX, self).set(EDX, entry));
    };
    if (g_ClassTableBuild()) {
        if (pStateMachine)
            vcall(pStateMachine, VS_Destroy, 0, {}, regs().set(EDX, m32(pStateMachine)));
        uint32_t table = newTable();
        pStateMachine = table;
        for (const UnitAITransition &t : kUnitAITransitions)
            gcall(GStateTable_TransitionCondition, 16, {table, t.to, t.prio, t.name},
                  regs().set(EAX, t.cond).set(ECX, t.from).set(EBX, table).set(EBP, self).set(ESI, 0));
        gcall(GStateTable_SetTable, 0, {}, regs().set(EBX, table));
        return self;
    }
    if (!pStateMachine)
        pStateMachine = newTable();
    gcall(GStateTable_GetRegisteredTable, 0, {}, regs().set(ESI, pStateMachine));
    gcall(GStateTable_SetState, 0, {}, regs().set(ECX, pStateMachine).set(EDX, CRC_InitState));
    gcall(CMsgDeque_Configure, 0, {}, regs().set(ESI, guest(&m_Commands)).set(EBX, 0x100));
    return self;
}

/* ---- commands ------------------------------------------------------------ */

/* 0x000B6360  CheckCommandMessage(k) (ecx: this, esi: k; plain ret): the
 * unit's last command is k: take it (the command position zeroed, the
 * unit's note cleared). Inlined, the same test is most command conditions. */
uint32_t GUnitAIImpl::CheckCommandMessage(uint32_t k)
{
    GUnit *u = Unit();
    if ((uint32_t)u->m_46C != k)
        return UnitEax(false);
    m_CommandPos = *(const CVector *)XBOX_PTR(0x00206A88);    /* the zero vector */
    u->m_46C = 0;
    return UnitEax(true);
}
uint32_t GUnitAIImpl::CheckCommand(uint32_t k) { return CheckCommandMessage(k); }

/* 0x000B7760  CommandAttackCondition: command 0x60030, which also resets the
 * clear-shot check. */
uint32_t GUnitAIImpl::CommandAttackCondition()
{
    uint32_t r = CheckCommandMessage(0x60030);
    if ((uint8_t)r) {
        m_bClearShot = 0;
        m_ClearShotTime = 0.0f;
    }
    return r;
}

/* 0x000B77C0  CommandAttackMoveCondition: command 0x6007C; sets m_E4. */
uint32_t GUnitAIImpl::CommandAttackMoveCondition()
{
    uint32_t r = CheckCommandMessage(0x6007C);
    if ((uint8_t)r)
        m_E4 = 1;
    return r;
}

/* 0x000B76A0  CommandMoveCondition: commands 0x60032 and 0x60039 (tested
 * inline) or 0x36 (CheckCommandMessage), noted as the command type. */
uint32_t GUnitAIImpl::CommandMoveCondition()
{
    GuestFrame saves(8);                                    /* ebx, edi */
    int32_t c = Unit()->m_46C;
    if (c == 0x60032 || c == 0x60039) {
        uint32_t r = CheckCommandMessage((uint32_t)c);
        m_CommandType = (uint32_t)c;
        return r;
    }
    GuestFrame esi(4);
    CallFrame call;
    uint32_t r = CheckCommandMessage(0x36);
    if ((uint8_t)r)
        m_CommandType = 0x36;
    return r;
}

/* 0x000B7470  GoHomeCondition: command 0x7E, taken without touching the
 * command position. */
uint32_t GUnitAIImpl::GoHomeCondition()
{
    GUnit *u = Unit();
    if (u->m_46C != 0x7E)
        return UnitEax(false);
    u->m_46C = 0;
    return UnitEax(true);
}

/* ---- GUnitAI virtuals ---------------------------------------------------- */

/* 0x000B6110  Attach(pos): the AI drives pos as a GUnit (cast without a
 * null check: a non-unit would crash, as in the original); it is under an
 * AI player when the unit's player manager has one. eax: the manager. */
uint32_t GUnitAIImpl::Attach(uint32_t pos)
{
    GuestFrame saves(8);                                    /* esi, edi */
    const uint32_t self = guest(this);
    gcall(GObjectAI_Attach, 4, {pos}, regs().set(ECX, self));
    m_pUnit = gcall(RTDynamicCast, 0, {pos, 0, RTTI_GPosRot_, RTTI_GUnit_, 0});
    uint32_t pm = Unit()->m_pPlayerManager;
    if (m32(pm + 0x4E0))
        m_bAIPlayerControlled = 1;
    return pm;
}

/* 0x000B6160  ChangePlayer(player): forget the help target, take the player
 * number, and pass it to every child. eax: the last child's answer. */
uint32_t GUnitAIImpl::ChangePlayer(uint32_t player, uint32_t eax)
{
    GuestFrame saves(8);                                    /* esi, edi */
    uint32_t c = m32(guest(this) + 8);                      /* first child */
    m_hHelpTarget.h = 0;
    m16(guest(this) + 0x18) = (uint16_t)player;             /* the player number */
    for (; c; c = m32(c + 0x10))                            /* next sibling */
        eax = vcall(c, VSA_ChangePlayer, 4, {player}, regs().set(EAX, m32(c)));
    return eax;
}

/* 0x000B6240  OnFilterMessage: move and attack orders (0x60039, 0x60032,
 * 0x60030, 0x68) are refused while the unit is dying, pregnant or knocked
 * out; everything else is taken. */
uint32_t GUnitAIImpl::OnFilterMessage(uint32_t msg)
{
    uint32_t t = m32(msg);
    if (t != 0x60039 && t != 0x60032 && t != 0x60030 && t != 0x68)
        return with_al(t, true);
    GUnit *u = Unit();
    return UnitEax(!u->bDying && !u->bPregnant && !u->bKnockedOut);
}

/* 0x000B6290  OnCollision(h, b): a door collision (slot 64) for anything
 * but the -1 marker. */
uint32_t GUnitAIImpl::OnCollision(HGOBJECT h, uint32_t b)
{
    if (h.h == 0xFFFFFFFFu)
        return with_al(h.h, true);
    GuestFrame saves(4);                                    /* esi */
    uint32_t r = vcall(guest(this), VSA_OnDoorCollision, 8, {h.h, b}, regs().set(EAX, h.h).set(EDX, m_vtable));
    return with_al(r, (uint8_t)r != 0);
}

/* 0x000B62C0  OnDoorCollision(h, b): the first closed door bumped into is
 * remembered and asked to open (message 0x5C from the unit, through the
 * multiplayer layer). False otherwise. */
uint32_t GUnitAIImpl::OnDoorCollision(HGOBJECT h, uint32_t)
{
    GuestFrame f(0x14);                                     /* the message, esi */
    uint32_t door = gcall(RTDynamicCast, 0, {GObject_FromHandle(h.h), 0, RTTI_GObject, RTTI_GDoor, 0});
    if (m_hDoor || !door || m32(door + 0xD90))
        return door & ~0xFFu;
    GuestFrame g(4);                                        /* edi */
    const uint32_t M = g.va(8);                             /* the message: type, from, flags, door */
    m_hDoor = h.h;
    m32(M + 4) = 0;
    m32(M) = 0x5C;
    m8(M + 8) = 5;
    m32(M + 0xC) = h.h;
    m32(M + 4) = Unit()->m_Handle;
    return gcall(GMultiPlay_SendMessage, 8, {m32(g_MultiPlay), 0}, regs().set(EDI, M));
}

/* 0x000271C0  GetAttachPos(crc) (result by pointer): the unit's. */
uint32_t GUnitAIImpl::GetAttachPos(uint32_t out, uint32_t crc)
{
    GuestFrame saves(4);                                    /* esi */
    vcall(m_pUnit, VSU_GetAttachPos, 8, {out, crc}, regs().set(EAX, m32(m_pUnit)).set(EDX, crc));
    return out;
}

/* 0x000B3EE0  GetMoveToCooldown(d): the value of the last of four
 * thresholds d is not below (from the top), else 0. eax: the last
 * compare's status word. */
static double GetMoveToCooldown(float d, uint32_t &eax)
{
    const float *limit = (const float *)XBOX_PTR(0x00206B54), *value = (const float *)XBOX_PTR(0x00206B64);
    for (int i = 3; i >= 0; i--) {
        eax = Fnstsw(eax, d, limit[i]);
        if (!(eax & 0x0100))
            return value[i];
    }
    return mf(0x00251EF8);
}

/* 0x000B6B30  InIdleCondition(b): while a command is waiting (or b asks),
 * hand the next queued command to the AI itself (filter, receive) and note
 * it on the unit as taken; the flag drops once the queue is empty. Never
 * changes state (false). */
uint32_t GUnitAIImpl::InIdleCondition(uint8_t b, uint32_t eax)
{
    GuestFrame saves(4);                                    /* esi */
    const uint32_t self = guest(this);
    if (b)
        m_15C = 1;
    if (!m_15C)
        return eax & ~0xFFu;
    GuestFrame edi(4);
    uint32_t msg = gcall(CMsgDeque_Pop, 0, {}, regs().set(ECX, guest(&m_Commands)));
    if (msg) {
        gcall(GUnit_ResetOnSendCommand, 0, {}, regs().set(EAX, m_pUnit).set(EDX, msg));
        uint32_t r = vcall(self, VSA_OnFilterMessage, 4, {msg}, regs().set(EAX, m_vtable));
        bool taken = true;
        if ((uint8_t)r)
            taken = (uint8_t)vcall(self, VSA_OnReceiveMessage, 4, {msg}, regs().set(EDX, m_vtable));
        if (taken)
            Unit()->m_46C = (int32_t)m32(msg);
    }
    uint32_t n = m_Commands.m_Count;
    if (!n)
        m_15C = 0;
    m_bStateEntered = 1;
    return n & ~0xFFu;
}

/* 0x000B70C0  EscapeKnockbackCondition: a knocked-back unit (+0x604 == 1)
 * given a move (0x60039) takes it. */
uint32_t GUnitAIImpl::EscapeKnockbackCondition()
{
    GUnit *u = Unit();
    if (m32(guest(u) + 0x604) != 1 || u->m_46C != 0x60039)
        return UnitEax(false);
    return CheckCommandMessage(0x60039);
}

/* 0x000B72D0  HuggerSwatCondition: the unit starts a swat (state 1): it
 * tells itself (message 0x74) and the state is entered afresh. */
uint32_t GUnitAIImpl::HuggerSwatCondition()
{
    GuestFrame f(0x20);                                     /* locals, edi */
    GUnit *u = Unit();
    if (u->m_HuggerSwatState != 1)
        return UnitEax(false);
    const uint32_t L = f.va(4);
    uint32_t h = u->m_Handle;
    m32(L) = h;                                             /* a handle copy */
    uint32_t r;
    {
        GuestFrame esi(4);
        r = TellSelf(h, L + 4, 0x74);
    }
    m_bStateEntered = 0;
    return with_al(r, true);
}

/* 0x000B7350  ContinueHuggerSwatCondition: the same while the swat goes on,
 * without re-entering the state. */
uint32_t GUnitAIImpl::ContinueHuggerSwatCondition()
{
    GuestFrame f(0x1C);                                     /* locals */
    GUnit *u = Unit();
    if (u->m_HuggerSwatState != 1)
        return UnitEax(false);
    const uint32_t L = f.va(0);
    uint32_t h = u->m_Handle;
    m32(L) = h;
    GuestFrame esi(4);
    return with_al(TellSelf(h, L + 4, 0x74), true);
}

/* 0x000B73E0  VampiricGrowthCondition: when the unit is ready, its owner
 * (this AI's parent) tells itself to grow (message 0x75). */
uint32_t GUnitAIImpl::VampiricGrowthCondition()
{
    GuestFrame f(0x14);                                     /* locals, ebx */
    const uint32_t self = guest(this);
    uint32_t r = gcall(GUnit_IsVampiricReady, 0, {}, regs().set(ECX, m_pUnit).set(EDX, self));
    uint8_t ready = (uint8_t)r;
    if (!ready)
        return r;
    const uint32_t L = f.va(4);
    uint32_t h = m32(m32(g_edx + 0xC) + 0x18);             /* edx survives the call: this AI's parent's handle */
    GuestFrame esi(4);
    m32(L) = h;
    return with_al(TellSelf(h, L + 4, 0x75), ready);
}

/* 0x000B7F80  DoorClearCondition: the remembered door is gone or open
 * (+0xD80): forget it. */
uint32_t GUnitAIImpl::DoorClearCondition()
{
    GuestFrame f(8);                                        /* a handle copy, esi */
    uint32_t h = m_hDoor;
    f.at<uint32_t>(4) = h;
    uint32_t door = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GDoor, 0});
    if (door && !m8(door + 0xD80))
        return door & ~0xFFu;
    m_hDoor = 0;
    return with_al(door, true);
}

/* 0x000B7C50  EndCommandHealCondition: no healee, or one that can no
 * longer be healed. */
uint32_t GUnitAIImpl::EndCommandHealCondition()
{
    GuestFrame f(4);                                        /* a handle copy */
    uint32_t h = Unit()->m_hHealee.h;
    f.at<uint32_t>(0) = h;
    if (!h)
        return 1;
    GuestFrame saves(8);                                    /* esi, edi */
    uint32_t r = gcall(GUnit_CanBeHealedBy, 0, {}, regs().set(EDI, guest(this)).set(ESI, GObject_FromHandle(h)));
    return with_al(r, !(uint8_t)r);
}

/* 0x000B6FB0  SpecialAttackCondition(b): under an AI player, the attack
 * condition (slot 55); when it holds, the command queue is emptied and the
 * state entered afresh. */
uint32_t GUnitAIImpl::SpecialAttackCondition(uint32_t b, uint32_t eax)
{
    GuestFrame saves(4);                                    /* esi */
    if (!m_bAIPlayerControlled)
        return eax & ~0xFFu;
    uint32_t r = vcall(guest(this), VSA_AttackCondition, 4, {b}, regs().set(EAX, m_vtable));
    if (!(uint8_t)r)
        return r & ~0xFFu;
    uint32_t buf = m_Commands.m_pBuffer, end = m_Commands.m_pEnd;
    m_Commands.m_Cursor[0] = buf;
    m_Commands.m_Cursor[2] = buf;
    m_Commands.m_Cursor[3] = buf;
    m_Commands.m_Cursor[1] = end;
    m_Commands.m_Count = 0;
    m_bStateEntered = 0;
    return with_al(buf, true);
}

/* 0x000B7000  ChestBurstCondition: an embryo (+0x8B4 points at one) whose
 * time (+0x27C, past the 0x251FC8 floor) has come: the unit announces the
 * burst (message 0x46, flags 8, through the multiplayer layer). */
uint32_t GUnitAIImpl::ChestBurstCondition()
{
    GuestFrame f(0xC);                                      /* the message */
    GUnit *u = Unit();
    uint32_t eax = m32(guest(u) + 0x8B4);
    if (!m32(eax))
        return eax & ~0xFFu;
    float t = mf(guest(u) + 0x27C);
    eax = Fnstsw(eax, t, mf(0x00251FC8));
    if (!(t > mf(0x00251FC8)))
        return eax & ~0xFFu;
    eax = Fnstsw(eax, t, g_GameTime());
    if (!(t < g_GameTime()))
        return eax & ~0xFFu;
    GuestFrame edi(4);
    const uint32_t M = edi.va(4);
    m32(M + 4) = 0;
    m32(M) = 0x46;
    m8(M + 8) = 8;
    m32(M + 4) = u->m_Handle;
    return with_al(gcall(GMultiPlay_SendMessage, 8, {m32(g_MultiPlay), 0}, regs().set(EDI, M)), true);
}

/* 0x000B74F0  WaypointMoveCondition: a unit with waypoints, not paused at
 * one (+0x4E4), sends itself a move (0x3C) to the next (unless its x is
 * negative: then false at once); then the move command is taken if it is
 * the unit's last (m_E4 set). */
uint32_t GUnitAIImpl::WaypointMoveCondition()
{
    GuestFrame f(0x20);                                     /* locals, esi, edi */
    GUnit *u = Unit();
    const uint32_t ua = m_pUnit;
    uint32_t r = gcall(GUnit_GetWaypoints, 0, {}, regs().set(EDI, ua));
    if (r && !m8(ua + 0x4E4)) {
        uint32_t p;
        {
            GuestFrame ebx(4);
            p = gcall(GWaypointManager_Next, 12, {ua, ua + 0x4EC, ua + 0x4F0},
                      regs().set(EAX, m32(ua + 0x4E0)).set(EBX, ua + 0x4E8));
        }
        if (p) {
            const CVector &v = *(const CVector *)XBOX_PTR(p);
            if (v.x < 0.0f)
                return Fnstsw(p, v.x, 0.0) & ~0xFFu;
            m8(m_pUnit + 0xF8) &= 0xFE;
            const uint32_t M = f.va(8);                     /* type, 0, flags, the point */
            m32(M + 0xC) = fbits(v.x);
            m32(M + 0x10) = fbits(v.y);
            m32(M) = 0x3C;
            m8(M + 8) = 5;
            m32(M + 4) = 0;
            m32(M + 0x14) = fbits(v.z);
            gcall(GUnit_SendCommand, 4, {M}, regs().set(EAX, m_pUnit));
        }
    }
    if (u->m_46C != 0x3C)
        return UnitEax(false);
    uint32_t e = CheckCommandMessage(0x3C);
    m_E4 = 1;
    return e;
}

/* 0x000B75F0  CommandWaypointMoveCondition: WaypointMoveCondition, for a
 * unit with waypoints whose manager is commanded (+0x10C). */
uint32_t GUnitAIImpl::CommandWaypointMoveCondition(uint32_t b)
{
    GuestFrame saves(8);                                    /* esi, edi */
    const uint32_t se = g_esi, sd = g_edi;
    saves.at<uint32_t>(4) = se;                             /* the caller's registers stay in the frame (stale reads) */
    saves.at<uint32_t>(0) = sd;
    const uint32_t ua = m_pUnit;
    g_esi = guest(this);
    uint32_t r = gcall(GUnit_GetWaypoints, 0, {}, regs().set(EDI, ua));
    m32(saves.va(0) - 4) = 0x000B75FF;                      /* real return address in the dead frame */
    if (!r) {
        g_esi = se; g_edi = sd;
        return 0;
    }
    uint32_t m = m32(ua + 0x4E0);
    if (!m8(m + 0x10C)) {
        g_esi = se; g_edi = sd;
        return m & ~0xFFu;
    }
    uint32_t res;
    {
        GuestFrame push(4);
        push.at<uint32_t>(0) = b;
        CallFrame call;
        call.at<uint32_t>(0) = 0x000B761F;
        g_edi = ua;
        res = WaypointMoveCondition();
    }
    g_esi = se; g_edi = sd;
    return res;
}

/* 0x000B6900  StopCondition: no mover (true); a +0x4A0 group that says so
 * (slot 45, true); otherwise, with no group, a stationary mover. eax: 0/1
 * whole on the last two answers. */
uint32_t GUnitAIImpl::StopCondition()
{
    GuestFrame f(8);                                        /* a handle copy, esi */
    f.at<uint32_t>(4) = guest(this);                        /* push ecx (the slot is reused for the handle copy) */
    f.at<uint32_t>(0) = g_esi;                              /* push esi */
    uint32_t mv = vcall(m_pUnit, VSU_GetMover, 0, {}, regs().set(EAX, m32(m_pUnit)));
    m32(f.va(0) - 4) = 0x000B690F;                          /* the real return addresses stay in the dead frame (stale reads) */
    m_B8 = mv;
    if (!mv)
        return 1;
    if (uint32_t h = m32(m_pUnit + 0x4A0)) {
        f.at<uint32_t>(4) = h;
        uint32_t g = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GSquadLike, 0});
        m32(f.va(0) - 24) = 0x000B694D;
        if (g) {
            uint32_t r = vcall(g, VSQ_45, 0, {}, regs().set(EDX, m32(g)));
            m32(f.va(0) - 4) = 0x000B695E;
            if (r)
                return with_al(r, true);
        }
    }
    if (m32(m_pUnit + 0x4A0))
        return 0;
    uint32_t r = vcall(m_B8, VSM_Stationary, 0, {}, regs().set(EDX, m32(m_B8)));
    m32(f.va(0) - 4) = 0x000B6980;
    return (uint8_t)r ? 1 : 0;
}

/* 0x000B6DC0  HuntCondition: a unit that may hunt (not ordered to hold: the
 * stance 3 / m_E4 / +0x504 test) whose hunt timer (+0xA98) runs, with a
 * hunter (+0x24C) that is another unit, an enemy of this AI's owner, and
 * keen: the help target is the hunter, the AI asks for help (slot 20, range
 * 4) and notes it (m_C9). Never changes state (false). */
uint32_t GUnitAIImpl::HuntCondition(uint32_t eax)
{
    GuestFrame f(8);                                        /* a handle copy, esi */
    const uint32_t self = guest(this);
    GUnit *u = Unit();
    if (m32(guest(u) + 0x474) == 3 && !m_E4 && !m8(guest(u) + 0x504))
        return eax & ~0xFFu;
    GuestFrame edi(4);
    float t = mf(guest(u) + 0xA98);
    eax = Fnstsw(eax, t, g_GameTime());
    if (!(t > g_GameTime()))
        return eax & ~0xFFu;
    eax = vcall(m_pUnit, VSU_CanHunt, 0, {}, regs().set(EAX, m32(m_pUnit)));
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    uint32_t h = m32(m_pUnit + 0x24C);
    edi.at<uint32_t>(8) = h;
    uint32_t t2 = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GUnit_, 0});
    if (!t2 || t2 == m_pUnit)
        return t2 & ~0xFFu;
    uint32_t owner = m32(m_Parent + 0x18);
    eax = vcall(t2, VSU_IsEnemyOf, 4, {owner}, regs().set(EAX, owner).set(EDX, m32(t2)));
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    uint32_t uh = m32(m_pUnit + 0x18);
    eax = vcall(t2, VSU_WantsHunt, 8, {uh, 1}, regs().set(EAX, uh).set(EDX, m32(t2)));
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    uint32_t th = m32(t2 + 0x18);
    m_hHelpTarget.h = th;
    eax = vcall(self, VSA_AskForHelp, 12, {th, 0x40800000, 0}, regs().set(EAX, m_vtable));
    m_C9 = 1;
    return eax & ~0xFFu;
}

/* 0x000B6EB0  OpportunityAttackCondition: a unit free to act (as in Hunt),
 * not already fighting its attacker (+0x864 alive with +0x900 == 3), whose
 * weapon (slot 51, +0x310) is in range and whose attack timer (+0x524) has
 * passed: the targeter picks a target; if one, this AI's move message
 * (0x140) goes out with it. Never changes state (false). */
uint32_t GUnitAIImpl::OpportunityAttackCondition()
{
    GuestFrame f(8);                                        /* a handle copy, ebx */
    const uint32_t self = guest(this);
    const uint32_t ua = m_pUnit;
    if (m32(ua + 0x474) == 3 && !m_E4 && !m8(ua + 0x504))
        return 0;
    uint32_t h = m32(ua + 0x864);
    f.at<uint32_t>(4) = h;
    GuestFrame esi(4);
    if (GObject_FromHandle(h) && m32(ua + 0x900) == 3)
        return 0;
    uint32_t w = vcall(ua, VSU_GetWeapon, 0, {}, regs().set(EAX, m32(ua)));
    if (!w)
        return 0;
    uint32_t a = m32(w + 0x310);
    uint32_t r = vcall(m_pUnit, VSU_InRange, 4, {a}, regs().set(EAX, a).set(EDX, m32(m_pUnit)));
    if (!(uint8_t)r)
        return r & ~0xFFu;
    float t = mf(m_pUnit + 0x524);
    r = Fnstsw(r, t, g_GameTime());
    if (!(t < g_GameTime()))
        return r & ~0xFFu;
    GuestFrame edi(4);
    uint32_t p = gcall(GObjectAI_DoTargeting, 12, {self, 1, 1}, regs().set(ESI, pTargeter).set(EDI, edi.va(0xC)));
    uint32_t t2 = m32(p);
    m_14C = t2;
    if (!t2)
        return 0;
    m_MoveFrom = m32(m_Parent + 0x18);
    m_150 = *(const CVector *)XBOX_PTR(0x00206A88);
    return gcall(GMultiPlay_SendMessage, 8, {m32(g_MultiPlay), 0}, regs().set(EDI, guest(&m_MoveType))) & ~0xFFu;
}

/* 0x000B7150  LeapCondition: a unit that can leap (+0x988 > 0, a jump
 * mover, not leaping) at a living target it can reach (0x3D910), once the
 * leap timer has run: GetLeap works out the leap; if there is one the leap
 * message (0x73) goes out and the state is entered afresh. The timer is
 * reset either way (now + 0x206B50). */
uint32_t GUnitAIImpl::LeapCondition(uint32_t eax)
{
    GuestFrame f(0x2C);                                     /* locals, ebx, ebp, edi */
    const uint32_t L = f.va(0xC);
    const uint32_t ua = m_pUnit;
    float lp = mf(ua + 0x988);
    eax = Fnstsw(eax, lp, 0.0);
    if (!(lp > 0.0f))
        return eax & ~0xFFu;
    eax = m32(ua + 0x4C0);
    if (!eax || m8(ua + 0x8A1))
        return eax & ~0xFFu;
    uint32_t h = m32(ua + 0xDC);
    uint32_t tgt = GObject_FromHandle(h);
    m32(L) = h;
    if (!tgt)
        return (h >> 16) & ~0xFFu;
    eax = vcall(tgt, VSU_IsDead, 0, {}, regs().set(EDX, m32(tgt)));
    if ((uint8_t)eax)
        return eax & ~0xFFu;
    {
        GuestFrame esi(4);
        eax = gcall(GUnit_CanLeapAt, 0, {}, regs().set(ESI, m_pUnit).set(EDI, tgt));
    }
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    float now = g_GameTime();
    mf(L) = now;
    eax = Fnstsw(eax, now, m_LeapTime);
    if (now < m_LeapTime)
        return eax & ~0xFFu;
    m32(L + 8) = 0;
    m32(L + 4) = 0x73;
    m8(L + 0xC) = 5;
    m32(L + 0x10) = h;
    m32(L + 8) = m32(m_Parent + 0x18);
    uint32_t r = gcall(GUnit_GetLeap, 12, {m_pUnit, tgt, L + 0x14});
    uint8_t ok = (uint8_t)r;
    if (ok) {
        r = gcall(GMultiPlay_SendMessage, 8, {m32(g_MultiPlay), 0}, regs().set(EDI, L + 4));
        m_bStateEntered = 0;
    }
    m_LeapTime = (float)((double)mf(0x00206B50) + mf(L));
    return (r & ~0xFFu) | ok;
}

/* ---- states ---------------------------------------------------------------- */

/* Leaving an attack-like state: unless the next state is an attack, the
 * unit drops its target; the targeter is reset (slot 23: 7, 0). */
static uint32_t LeaveAttack(GUnitAIImpl *a, uint32_t next)
{
    if (next != CRC_State(sCommandAttackState) && next != CRC_State(sAttackState)) {
        m8(a->m_pUnit + 0x504) = 0;
        m32(a->m_pUnit + 0xDC) = 0;
    }
    GuestFrame zero(4);                                     /* push ecx; [esp] = 0: the second argument */
    zero.at<uint32_t>(0) = 0;
    uint32_t t = a->pTargeter;
    return gcall(m32(m32(t) + 4 * VST_Reset), 4, {7}, regs().set(ECX, t).set(EAX, zero.va(0)).set(EDX, m32(t)));
}

/* 0x000B7FE0  HuggerSwatState: on leaving, the swat ends (+0x654/+0x658)
 * unless re-entered, and the attack is left. */
uint32_t GUnitAIImpl::HuggerSwatState()
{
    uint32_t tr = Transition(pStateMachine);
    if (!tr)
        return 0;
    if (m32(tr + 4) != CRC_State(sHuggerSwatState)) {
        m32(m_pUnit + 0x654) = 0;
        m32(m_pUnit + 0x658) = 0;
    }
    return LeaveAttack(this, m32(Transition(pStateMachine) + 4));
}

/* 0x000B8050  LeapState: on leaving, the attack is left. */
uint32_t GUnitAIImpl::LeapState()
{
    uint32_t tr = Transition(pStateMachine);
    if (!tr)
        return 0;
    return LeaveAttack(this, m32(tr + 4));
}

/* 0x000B8990  PukeState: the walk mover (+0x4BC) is switched off on entry
 * and back on when leaving (slot 26). */
uint32_t GUnitAIImpl::PukeState()
{
    GuestFrame saves(4);                                    /* esi */
    if (Entering(pStateMachine)) {
        if (uint32_t m = m32(m_pUnit + 0x4BC))
            vcall(m, VSM_SetActive, 4, {1}, regs().set(EDX, m32(m)).set(EAX, pStateMachine));
    }
    uint32_t t = pStateMachine;
    if (Transition(t)) {
        if (uint32_t m = m32(m_pUnit + 0x4BC))
            return vcall(m, VSM_SetActive, 4, {0}, regs().set(EDX, m32(m)).set(EAX, t));
    }
    return t;
}

/* 0x000B8F70  HealState: heal (HealSubState(false)); when leaving for
 * anything but a commanded heal, stop healing and forget the healee. */
uint32_t GUnitAIImpl::HealState()
{
    uint32_t tr = Transition(pStateMachine);
    if (!tr) {
        GuestFrame esi(4);
        return gcall(GUnitAI_HealSubState, 4, {0}, regs().set(ESI, guest(this)).set(EAX, 0));
    }
    if (m32(tr + 4) == CRC_State(sCommandHealState))
        return tr;
    GuestFrame edi(4);
    uint32_t r = gcall(GUnit_DisengageHealing, 0, {}, regs().set(EDI, m_pUnit).set(EAX, tr));
    m32(m_pUnit + 0x5E0) = 0;
    return r;
}

/* The command states share a shape: on entry the command they carry out is
 * pushed back onto the queue (so it survives an interruption) and the state
 * notes it is entered; on leaving, the queued copy is dropped again unless
 * an attack (or the like) interrupts. */
uint32_t GUnitAIImpl::PushCommand(uint32_t msg)
{
    gcall(CMsgDeque_Push, 4, {msg}, regs().set(EDX, guest(&m_Commands)));
    uint32_t t = pStateMachine;
    if (!Transition(t))
        m_bStateEntered = 1;
    return t;
}
uint32_t GUnitAIImpl::PopCommand() { return gcall(CMsgDeque_Pop, 0, {}, regs().set(ECX, guest(&m_Commands))); }

/* 0x000B8A90  CommandGuardState: guard the unit's guard post (0x20033);
 * while in the state, the command position follows the unit. */
uint32_t GUnitAIImpl::CommandGuardState()
{
    GuestFrame f(0x14);                                     /* the message, esi */
    uint32_t t = pStateMachine;
    if (Entering(t)) {
        const uint32_t M = f.va(4);
        uint32_t h = m32(m_pUnit + 0x264);
        m32(M) = 0x20033;
        m8(M + 8) = 5;
        m32(M + 4) = 0;
        m32(M + 0xC) = h;
        t = PushCommand(M);
    }
    if (!Transition(t)) {
        uint32_t p = vcall(m_pUnit, VSU_GetPos, 0, {}, regs().set(EAX, m32(m_pUnit)));
        m_CommandPos = *(const CVector *)XBOX_PTR(p);
        return m32(p + 8);
    }
    if (!m_bStateEntered || Previous(t) == CRC_State(sAttackState))
        return t;
    return PopCommand();
}

/* 0x000B89E0  WaypointMoveState: re-queue the waypoint move (0x3C to m_94);
 * leaving for anything but an attack or another move clears m_E4. */
uint32_t GUnitAIImpl::WaypointMoveState()
{
    GuestFrame f(0x1C);                                     /* the message, esi */
    uint32_t t = pStateMachine;
    if (Entering(t)) {
        const uint32_t M = f.va(4);
        m32(M + 0xC) = fbits(m_94.x);
        m32(M + 0x10) = fbits(m_94.y);
        m32(M) = 0x3C;
        m8(M + 8) = 5;
        m32(M + 4) = 0;
        m32(M + 0x14) = fbits(m_94.z);
        t = PushCommand(M);
    }
    uint32_t tr = Transition(t);
    if (!tr)
        return t;
    uint32_t n = m32(tr + 4), atk = CRC_State(sAttackState);
    if (n != atk && n != CRC_State(sCommandAttackMoveState) && n != CRC_State(sWaypointMoveState))
        m_E4 = 0;
    if (!m_bStateEntered)
        return t;
    uint32_t prev = Previous(t);
    if (prev == atk || prev == CRC_State(sPukeState))
        return prev;
    return PopCommand();
}

/* 0x000B8D30  CommandAttackState: re-queue the attack on the unit's target
 * (0x60030); in the state, the attack itself (slot 62); leaving, the target
 * is kept in m_10C and, unless re-entered, +0x504 cleared. */
uint32_t GUnitAIImpl::CommandAttackState()
{
    GuestFrame f(0x24);                                     /* the message, esi */
    f.at<uint32_t>(0) = g_esi;                              /* push esi */
    const uint32_t ua = m_pUnit;
    uint32_t t = pStateMachine;
    if (Entering(t)) {
        const uint32_t M = f.va(4);
        m32(M + 0x10) = m32(ua + 0xE0);
        m32(M + 0xC) = m32(ua + 0xDC);
        m32(M + 0x14) = m32(ua + 0xE4);
        m32(M) = 0x60030;
        m8(M + 8) = 5;
        m32(M + 4) = 0;
        m32(M + 0x18) = m32(ua + 0xE8);
        m8(M + 0x1C) = 0;
        t = PushCommand(M);
    }
    uint32_t tr = Transition(t);
    if (!tr)
        return vcall(guest(this), VSA_AttackSubState, 0, {}, regs().set(EAX, m_vtable).set(ESI, guest(this)));
    m32(guest(this) + 0x10C) = m32(m_pUnit + 0xDC);
    if (m32(tr + 4) != CRC_State(sCommandAttackState))
        m8(m_pUnit + 0x504) = 0;
    if (!m_bStateEntered)
        return tr & ~0xFFu;
    return PopCommand();
}

/* 0x000B8E00  CommandAttackMoveState: re-queue the attack-move (0x6007C,
 * from the kept command message); leaving as in WaypointMoveState, but an
 * attack keeps the queued copy. */
uint32_t GUnitAIImpl::CommandAttackMoveState()
{
    GuestFrame f(0x38);                                     /* the message, ebx, esi */
    uint32_t t = pStateMachine;
    if (Entering(t)) {
        const uint32_t M = f.va(8);
        m32(M + 0x10) = fbits(m_94.x);
        m32(M + 0x14) = fbits(m_94.y);
        m32(M + 0x18) = fbits(m_94.z);
        m32(M + 0xC) = fbits(m_90);
        m32(M + 0x1C) = m_A0;
        m32(M) = 0x6007C;
        m8(M + 8) = 5;
        m32(M + 4) = 0;
        m32(M + 0x20) = 0;
        m8(M + 0x24) = 0;
        m8(M + 0x2C) = 0;
        m32(M + 0x28) = fbits(m_AC);
        t = PushCommand(M);
    }
    uint32_t tr = Transition(t);
    if (!tr)
        return 0;
    uint32_t n = m32(tr + 4);
    if (n == CRC_State(sAttackState))
        return n;
    if (n != CRC_State(sCommandAttackMoveState) && n != CRC_State(sWaypointMoveState))
        m_E4 = 0;
    if (!m_bStateEntered)
        return n;
    return PopCommand();
}

/* 0x000B8ED0  CommandHealState: re-queue the heal (0x4E on the healee); in
 * the state, HealSubState(true); leaving for anything else stops healing. */
uint32_t GUnitAIImpl::CommandHealState()
{
    GuestFrame f(0x14);                                     /* the message, esi */
    uint32_t t = pStateMachine;
    if (Entering(t)) {
        const uint32_t M = f.va(4);
        uint32_t h = m32(m_pUnit + 0x5E0);
        m32(M) = 0x4E;
        m8(M + 8) = 5;
        m32(M + 4) = 0;
        m32(M + 0xC) = h;
        t = PushCommand(M);
    }
    uint32_t tr = Transition(t);
    if (!tr)
        return gcall(GUnitAI_HealSubState, 4, {1}, regs().set(ESI, guest(this)).set(EAX, 0));
    uint32_t r = m32(tr + 4);
    if (r != CRC_State(sCommandHealState)) {
        GuestFrame edi(4);
        r = gcall(GUnit_DisengageHealing, 0, {}, regs().set(EDI, m_pUnit).set(EAX, r));
        m32(m_pUnit + 0x5E0) = 0;
    }
    if (!m_bStateEntered)
        return r & ~0xFFu;
    return PopCommand();
}

/* 0x000B91D0  GoHomeState: on entry the unit is told to move to the command
 * position (0x38, through its own filter and receive) and the go-home
 * command (0x7E) is re-queued; leaving, it is dropped with the position. */
uint32_t GUnitAIImpl::GoHomeState()
{
    GuestFrame f(0x48);                                     /* the messages, ebx, esi */
    uint32_t t = pStateMachine;
    if (Entering(t)) {
        const uint32_t L = f.va(8);
        const uint32_t M2 = L + 0x10;                       /* the move: type, from, flags, 0, the position, ... */
        m32(L + 0x20) = fbits(m_CommandPos.x);
        m32(L + 0x24) = fbits(m_CommandPos.y);
        m32(M2 + 4) = 0;
        m32(M2) = 0x38;
        m8(M2 + 8) = 5;
        m32(L + 0x28) = fbits(m_CommandPos.z);
        m32(L + 0x1C) = 0;
        m32(L + 0x2C) = 0;
        m32(L + 0x30) = 0;
        m32(L + 0x38) = 0;
        m8(L + 0x34) = 0;
        m8(L + 0x3C) = 0;
        uint32_t h = m32(m_pUnit + 0x18);
        GuestFrame edi(4);
        uint32_t obj = GObject_FromHandle(h);
        m32(L) = h;
        m32(M2 + 4) = h;
        uint32_t r = vcall(obj, VSA_OnFilterMessage, 4, {M2}, regs().set(EAX, m32(obj)));
        if ((uint8_t)r)
            vcall(obj, VSA_OnReceiveMessage, 4, {M2}, regs().set(EAX, M2).set(EDX, m32(obj)));
        const uint32_t M1 = L + 4;
        m32(M1) = 0x7E;
        m8(M1 + 8) = 5;
        m32(M1 + 4) = 0;
        gcall(CMsgDeque_Push, 4, {M1}, regs().set(EDX, guest(&m_Commands)));
        t = pStateMachine;
        if (!Transition(t)) {
            m_bStateEntered = 1;
            return t;
        }
    } else if (!Transition(t)) {
        return t;
    }
    if (!m_bStateEntered)
        return t;
    m_CommandPos = *(const CVector *)XBOX_PTR(0x00206A88);
    return PopCommand();
}

/* ---- attacking ------------------------------------------------------------- */

/* 0x000B63A0  Attack(h) (this in eax): the owner tells itself to attack h
 * (message 0x2F, flags 2, to the zero vector). */
uint32_t GUnitAIImpl::Attack(HGOBJECT target, uint32_t esi)
{
    GuestFrame f(0x24);                                     /* the message, esi */
    f.at<uint32_t>(0) = esi;                                /* (saved: later code reads this depth) */
    const uint32_t L = f.va(4), M = L + 4;
    uint32_t h = m32(m_Parent + 0x18);
    m32(M + 4) = 0;
    m32(M) = 0x2F;
    m8(M + 8) = 2;
    m32(M + 4) = h;
    m32(L) = h;
    const CVector &z = *(const CVector *)XBOX_PTR(0x00206A88);
    m32(M + 0x10) = fbits(z.x);
    m32(M + 0xC) = target.h;
    m32(M + 0x14) = fbits(z.y);
    m32(M + 0x18) = fbits(z.z);
    uint32_t obj = GObject_FromHandle(h);
    uint32_t r = vcall(obj, VSA_OnFilterMessage, 4, {M}, regs().set(EAX, M).set(EDX, m32(obj)));
    if ((uint8_t)r)
        r = vcall(obj, VSA_OnReceiveMessage, 4, {M}, regs().set(EAX, M).set(EDX, m32(obj)));
    return r;
}

/* 0x000B6420  UpdateAttackData(h) (this in esi): the target object (kept as
 * a pointer in m_hAttackTarget's slot) and its position; the two sizes
 * (+0xD8 of target and unit); with the unit's weapon stats (+0x508 ->
 * +0x310): the three ranges padded by both sizes, and the attack reach
 * (slot 50 twice, +0x478) into m_D8. eax: the weapon stats. */
uint32_t GUnitAIImpl::UpdateAttackData(HGOBJECT h, uint32_t edi)
{
    GuestFrame saves(4);                                    /* edi */
    saves.at<uint32_t>(0) = edi;
    uint32_t obj = GObject_FromHandle(h.h);
    m_hAttackTarget.h = obj;
    if (!obj)
        return h.h >> 16;
    uint32_t p = vcall(obj, VSU_GetPos, 0, {}, regs().set(EAX, h.h >> 16).set(EDX, m32(obj)));
    m_AttackPos = *(const CVector *)XBOX_PTR(p);
    m_AttackData[0] = mf(m_hAttackTarget.h + 0xD8);
    const uint32_t ua = m_pUnit;
    m_AttackData[1] = mf(ua + 0xD8);
    uint32_t w = m32(m32(ua + 0x508) + 0x310);
    m_EC = w;
    if (!w) {
        m32(guest(this) + 0xE0) = 0;
        m32(guest(this) + 0xDC) = 0;
        m32(guest(this) + 0x100) = 0;
        m32(guest(this) + 0xFC) = 0;
        m32(guest(this) + 0xF8) = 0;
        return 0;
    }
    const double a = m_AttackData[0], b = m_AttackData[1];
    m_AttackData[2] = (float)((double)mf(w + 0xF8) + a + b);
    m_AttackData[3] = (float)((double)mf(w + 0xFC) + a + b);
    m_AttackData[4] = (float)((double)mf(w + 0xF4) + a + b);
    vcall(ua, VSU_AttackRange, 4, {1}, regs().set(EAX, m32(ua)).set(EDX, w));
    m_D8.x = (float)(fpop() + mf(m_EC + 0xF8));
    vcall(m_pUnit, VSU_AttackRange, 4, {1}, regs().set(EDX, m32(m_pUnit)));
    m_D8.y = (float)(fpop() + mf(m_EC + 0xF8));
    m_D8.z = (float)((double)mf(m_pUnit + 0x478) + mf(m_EC + 0xF8));
    return m_EC;
}

/* 0x000B6570  HelpRequested(h) (this in esi): help is given (the help
 * target set) when the unit wants to help h (slot 92) and can move; no h
 * clears it. */
uint32_t GUnitAIImpl::HelpRequested(HGOBJECT h, uint32_t eax)
{
    GuestFrame saves(4);                                    /* edi */
    if (!h.h) {
        m_hHelpTarget.h = 0;
        return with_al(eax, true);
    }
    uint32_t r = vcall(m_pUnit, VSU_WantsHelp, 8, {h.h, 1}, regs().set(EAX, m32(m_pUnit)));
    if (!(uint8_t)r)
        return r & ~0xFFu;
    r = vcall(m_pUnit, VSU_GetMover, 0, {}, regs().set(EDX, m32(m_pUnit)));
    if (!r)
        return 0;
    m_hHelpTarget.h = h.h;
    return with_al(r, true);
}

/* 0x000B65C0  CanBeHealed(t) (this in edi, t in esi): t is a living unit no
 * other healer has, of this unit's kind (+0x950 against +0x954), and
 * either not at full health (0x3D6B0) or this unit is able (slot 109,
 * asked twice) and t needs it (slot 105, slot 64, bleeding, cysts or
 * 0x3D6E0). */
uint32_t GUnitAIImpl::CanBeHealed(uint32_t t, uint32_t eax)
{
    if (!t)
        return eax & ~0xFFu;
    const uint32_t ua = m_pUnit;
    eax = m32(t + 0x5E8);
    if (eax && eax != m32(ua + 0x18))
        return eax & ~0xFFu;
    eax = vcall(t, VSU_IsDead, 0, {}, regs().set(EAX, eax).set(EDX, m32(t)));
    if ((uint8_t)eax)
        return eax & ~0xFFu;
    if (m32(ua + 0x950) != m32(t + 0x954))
        return ua & ~0xFFu;
    GuestFrame saves(4);                                    /* ebx */
    bool needs = (uint8_t)vcall(t, VSU_NeedsHealing, 0, {}, regs().set(EAX, ua).set(EDX, m32(t))) ||
                 (uint8_t)vcall(t, VSU_IsDoorBlocked, 0, {}, regs().set(EAX, m32(t))) ||
                 (uint8_t)gcall(GUnit_IsBleeding, 0, {}, regs().set(EAX, t)) ||
                 (uint8_t)gcall(GUnit_HasCysts, 0, {}, regs().set(EAX, t)) ||
                 (uint8_t)gcall(GUnit_IsAfflicted3D6E0, 0, {}, regs().set(ECX, t));
    uint32_t r = gcall(GUnit_HasFullHealth3D6B0, 0, {}, regs().set(ECX, t));
    if ((uint8_t)r)
        return with_al(r, true);
    r = vcall(m_pUnit, VSU_CanHeal, 0, {}, regs().set(EDX, m32(m_pUnit)));
    if (!(uint8_t)r)
        return r & ~0xFFu;
    r = vcall(m_pUnit, VSU_CanHeal, 0, {}, regs().set(EAX, m32(m_pUnit)));
    if (!(uint8_t)r)
        return with_al(r, true);
    return with_al(r, needs);
}

/* 0x000B61A0  CheckForAlarm(this, h) (both on the stack): an attacker of
 * player 1 (h's low word) near an alarm this unit's player may use (slot
 * 151) sends the unit to raise it (command 0x56). The unit pointer's
 * argument slot is the alarm search's out slot. */
static uint32_t CheckForAlarm(uint32_t self, uint32_t h, uint32_t selfSlot, uint32_t eax)
{
    GuestFrame f(0x14);                                     /* the message, ebp */
    if ((uint16_t)h != 1)
        return eax & ~0xFFu;
    GuestFrame esi(4);
    uint32_t mgr = m32(g_AlarmManager);
    if (!mgr)
        return 0;
    uint32_t p;
    {
        GuestFrame saves(8);                                /* ebx, edi */
        p = gcall(GAlarm_Find, 0, {}, regs().set(EAX, mgr).set(EBX, ai(self)->m_pUnit).set(EDI, selfSlot));
    }
    uint32_t alarm = m32(p);
    if (!alarm)
        return p & ~0xFFu;
    uint32_t obj = GObject_FromHandle(h);
    uint32_t pl = (uint16_t)m32(self + 0x18);
    uint32_t r = vcall(obj, VSU_AcceptsAlarm, 4, {pl}, regs().set(EAX, pl).set(EDX, m32(obj)));
    if (!(uint8_t)r)
        return r & ~0xFFu;
    const uint32_t M = esi.va(8);
    m32(M) = 0x56;
    m8(M + 8) = 2;
    m32(M + 4) = 0;
    m32(M + 0xC) = alarm;
    r = gcall(GUnit_SendCommand, 4, {M}, regs().set(EAX, ai(self)->m_pUnit));
    return (uint8_t)r ? with_al(r, true) : r & ~0xFFu;
}

/* 0x000B88E0  AttackState: on entry, attack the help target's attacker
 * (m_114) and take its data; in the state, AttackSubState (slot 62, a tail
 * call); leaving, the target is kept in m_10C, the attack timers cleared,
 * m_E4 kept only for a move on, the unit's target dropped unless for a
 * commanded attack, and the targeter reset. */
uint32_t GUnitAIImpl::AttackState(bool &tail, uint32_t ebx, uint32_t esi, uint32_t edi)
{
    GuestFrame saves(12);                                   /* ebx, esi, edi: written, since the tail */
    saves.at<uint32_t>(8) = ebx;                            /* call's AttackSubState reads its local */
    saves.at<uint32_t>(4) = esi;                            /* uninitialised where ebx was saved */
    saves.at<uint32_t>(0) = edi;
    tail = false;
    uint32_t eax = pStateMachine;
    if (Entering(eax)) {
        {
            GuestFrame push(4);
            push.at<uint32_t>(0) = m_114bits();
            CallFrame call;
            Attack(HGOBJECT{m_114bits()}, guest(this));
        }
        {
            GuestFrame push(4);
            push.at<uint32_t>(0) = m_114bits();
            CallFrame call;
            eax = UpdateAttackData(HGOBJECT{m_114bits()}, edi);
        }
    }
    uint32_t t = pStateMachine;
    if (!Transition(t)) {
        tail = true;
        return eax;
    }
    const uint32_t ua = m_pUnit;
    m32(guest(this) + 0x10C) = m32(ua + 0xDC);
    m_C4 = 0.0f;
    m_C8 = 0;
    uint32_t n = m32(Transition(t) + 4);
    if (n != CRC_State(sCommandAttackMoveState) && n != CRC_State(sWaypointMoveState))
        m_E4 = 0;
    uint32_t tr = Transition(t);
    if (m32(tr + 4) != CRC_State(sCommandAttackState)) {
        m8(ua + 0x504) = 0;
        m32(m_pUnit + 0xDC) = 0;
    }
    GuestFrame zero(4);
    zero.at<uint32_t>(0) = 0;
    uint32_t tg = pTargeter;
    return gcall(m32(m32(tg) + 4 * VST_Reset), 4, {7}, regs().set(ECX, tg).set(EAX, m32(tg)).set(EDX, tr));
}

/* 0x000B92F0  AttackSubState: with a unit and a weapon: leaving, the
 * targeter is reset; a unit already engaged (+0x504) goes on (slot 63);
 * else the targeter picks a target: a new one is taken (data, then the
 * attack order), otherwise go on attacking the current one. */
uint32_t GUnitAIImpl::AttackSubState(uint32_t ebx, uint32_t esi, uint32_t edi)
{
    GuestFrame f(0x10);                                     /* a handle, ebx, esi, edi */
    f.at<uint32_t>(8) = ebx;
    f.at<uint32_t>(4) = esi;
    f.at<uint32_t>(0) = edi;
    const uint32_t self = guest(this);
    uint32_t ua = m_pUnit;
    if (!ua || !m32(ua + 0x508))
        return ua;
    uint32_t t = pStateMachine;
    if (Transition(t)) {
        GuestFrame zero(4);
        zero.at<uint32_t>(0) = 0;
        uint32_t tg = pTargeter;
        return gcall(m32(m32(tg) + 4 * VST_Reset), 4, {7}, regs().set(ECX, tg).set(EAX, zero.va(0)).set(EDX, m32(tg)));
    }
    if (m8(ua + 0x504))
        return vcall(self, VSA_AttackContinue, 0, {}, regs().set(EAX, m_vtable).set(EBX, self).set(ESI, esi).set(EDI, edi));
    const uint32_t slot = f.va(0xC);                        /* left as it was when nothing is found */
    gcall(GObjectAI_DoTargeting, 12, {self, 0, 0}, regs().set(ESI, pTargeter).set(EDI, slot));
    uint32_t h = m32(slot);
    if (h && h != m32(m_pUnit + 0xDC)) {
        {
            GuestFrame push(4);
            push.at<uint32_t>(0) = h;
            CallFrame call;
            UpdateAttackData(HGOBJECT{h}, h);
        }
        GuestFrame push(4);
        push.at<uint32_t>(0) = h;
        CallFrame call;
        return Attack(HGOBJECT{h}, self);
    }
    return vcall(self, VSA_AttackContinue, 0, {}, regs().set(EDX, m_vtable).set(EBX, self).set(ESI, pTargeter).set(EDI, h));
}

/* 0x000B7C90  HealCondition(b): a healer unit (+0x950), not asked to stay
 * (b), every 0x206B4C seconds looks for the best healee; found, it stops
 * what healing it did, takes the new healee, walks to it and gives up its
 * guard post; the state is entered afresh. The bool's slot is the search's
 * out slot. */
uint32_t GUnitAIImpl::HealCondition(uint32_t argSlot)
{
    GuestFrame f(0x18);                                     /* the position, ebp, esi, edi */
    const uint32_t self = guest(this);
    uint32_t ua = m_pUnit;
    if (!m32(ua + 0x950) || m8(argSlot))
        return ua & ~0xFFu;
    double now = g_GameTime();
    uint32_t eax = Fnstsw(ua, now, m_HealCheckTime, 1);
    if (!(now > m_HealCheckTime))
        return eax & ~0xFFu;
    m_HealCheckTime = (float)((double)mf(0x00206B4C) + now);
    uint32_t r = gcall(GUnitAI_GetBestHealee, 8, {self, argSlot});
    uint32_t h = m32(argSlot);
    if (!h)
        return r & ~0xFFu;
    uint32_t obj = GObject_FromHandle(h);
    uint32_t p = vcall(obj, VSU_GetPos, 0, {}, regs().set(EAX, m32(obj)));
    const uint32_t P = f.va(0xC);
    *(CVector *)XBOX_PTR(P) = *(const CVector *)XBOX_PTR(p);
    gcall(GUnit_DisengageHealing, 0, {}, regs().set(EDI, m_pUnit).set(EAX, m32(p + 8)));
    m32(m_pUnit + 0x5E0) = h;
    r = gcall(GUnit_MoveTo, 20, {0, 0, 0x3F800000, 0, 0}, regs().set(EAX, P).set(ESI, m_pUnit));
    m32(m_pUnit + 0x264) = 0;
    m_bStateEntered = 0;
    return with_al(r, true);
}

/* 0x000B8B40  CommandMoveState: on entry re-queue the move it carries out
 * (the command type m_CommandType: 0x60032, 0x60039 or 0x36, from the kept
 * command message; 0x36 without its +0xC) and clear the type; leaving,
 * drop the queued copy and, if the unit is following something (+0x260)
 * and not moving on with another move, send this AI's move message empty. */
uint32_t GUnitAIImpl::CommandMoveState()
{
    GuestFrame f(0x38);                                     /* the message, ebx, esi */
    const uint32_t L = f.va(8);
    uint32_t t = pStateMachine;
    if (Entering(t)) {
        auto queue = [&](uint32_t type, bool withC) {
            m32(L) = type;
            m32(L + 0x10) = fbits(m_94.x);
            m32(L + 0x14) = fbits(m_94.y);
            m32(L + 0x18) = fbits(m_94.z);
            m32(L + 0xC) = withC ? fbits(m_90) : 0;
            m32(L + 0x1C) = m_A0;
            m8(L + 8) = 5;
            m32(L + 4) = 0;
            m32(L + 0x20) = 0;
            m8(L + 0x24) = 0;
            m8(L + 0x2C) = 0;
            m32(L + 0x28) = fbits(m_AC);
            gcall(CMsgDeque_Push, 4, {L}, regs().set(EDX, guest(&m_Commands)));
        };
        if (m_CommandType == 0x60032)
            queue(0x60032, true);
        if (m_CommandType == 0x60039)
            queue(0x60039, true);
        if (m_CommandType == 0x36)
            queue(0x36, false);
        t = pStateMachine;
        m_CommandType = 0;
        if (!Transition(t)) {
            m_bStateEntered = 1;
            return t;
        }
    } else if (!Transition(t)) {
        return t;
    }
    uint32_t e = t;
    if (m_bStateEntered)
        e = PopCommand();
    if (!m32(m_pUnit + 0x260))
        return e;
    uint32_t tr = Transition(pStateMachine);
    if (m32(tr + 4) == CRC_State(sCommandMoveState))
        return tr;
    m_MoveFrom = m32(m_Parent + 0x18);
    m_14C = 0;
    m_150 = *(const CVector *)XBOX_PTR(0x00206A88);
    GuestFrame edi(4);
    return gcall(GMultiPlay_SendMessage, 8, {m32(g_MultiPlay), 0}, regs().set(EDI, guest(&m_MoveType)));
}

enum : uint32_t {
    CVector_Equals         = 0x000140B0,   /* ecx, edx: vectors; al */
    CCommandMoveMessage_Init = 0x00014200, /* eax: message, ecx: const CVector *; (int): an attack-move (0x6007C) */
};

/* 0x000B80C0  IdleState: on entry the help target is dropped, a unit under
 * a waypoint manager marked (+0xF8 bit 0), and (unless +0x4C8) the owner
 * announces it has stopped (message 0x44). While idle, every 2 seconds:
 * a unit away from its command position (more than 1 on the ground) is
 * sent home (command 0x7E), else the position follows the unit. Between
 * checks, a unit under an AI player with a rally point (+0xA9C, +0x10)
 * more than 2.5 away attack-moves there; the rally point is then cleared. */
uint32_t GUnitAIImpl::IdleState()
{
    GuestFrame f(0x48);                                     /* locals, ebp, esi */
    const uint32_t L = f.va(8);                             /* the message (edi is pushed below it) */
    uint32_t t = pStateMachine;
    if (Entering(t)) {
        m_hHelpTarget.h = 0;
        if (m32(m_pUnit + 0x4E0))
            m8(m_pUnit + 0xF8) |= 1;
    }
    GuestFrame edi(4);
    t = pStateMachine;
    if (Transition(t))
        return t;
    if (Entering(t)) {
        uint8_t busy = m8(m_pUnit + 0x4C8);
        if (busy)
            return (t & ~0xFFu) | busy;
        m32(L + 4) = 0;
        m32(L) = 0x44;
        m8(L + 8) = 5;
        m32(L + 4) = m32(m_Parent + 0x18);
        return gcall(GMultiPlay_SendMessage, 8, {m32(g_MultiPlay), 0}, regs().set(EDI, L));
    }
    float now = g_GameTime();
    uint32_t eax = Fnstsw(t, m_IdleTime, now);
    if (m_IdleTime < now) {
        const CVector &z = *(const CVector *)XBOX_PTR(0x00206A88);
        bool zero = true;
        eax = Fnstsw(eax, m_CommandPos.x, z.x);
        if (m_CommandPos.x == z.x) {
            eax = Fnstsw(eax, m_CommandPos.y, z.y);
            if (m_CommandPos.y == z.y) {
                eax = Fnstsw(eax, m_CommandPos.z, z.z);
                zero = m_CommandPos.z == z.z;
            } else {
                zero = false;
            }
        } else {
            zero = false;
        }
        bool follow = true;
        if (!zero) {
            const GUnit *u = Unit();
            double dx = (double)m_CommandPos.x - u->Locator.Position.x;
            double dy = (double)m_CommandPos.y - u->Locator.Position.y;
            double d2 = dy * dy + dx * dx;
            eax = Fnstsw(eax, d2, mf(0x00251F00), 2);       /* 1 */
            if (!(d2 <= mf(0x00251F00))) {
                m32(L) = 0x7E;
                m8(L + 8) = 5;
                m32(L + 4) = 0;
                eax = gcall(GUnit_SendCommand, 4, {L}, regs().set(EAX, m_pUnit));
                follow = false;
            }
        }
        if (follow) {
            uint32_t p = vcall(m_pUnit, VSU_GetPos, 0, {}, regs().set(EAX, m32(m_pUnit)));
            m_CommandPos = *(const CVector *)XBOX_PTR(p);
            eax = m32(p + 8);
        }
        m_IdleTime = (float)((double)g_GameTime() + mf(0x00251F34));   /* 2 */
        return eax;
    }
    if (!m_bAIPlayerControlled)
        return eax & ~0xFFu;
    const uint32_t ua = m_pUnit;
    const uint32_t rally = m32(ua + 0xA9C) + 0x10;
    uint32_t r = gcall(CVector_Equals, 0, {}, regs().set(ECX, 0x00206A88).set(EDX, rally).set(EAX, rally - 0x10));
    if ((uint8_t)r)
        return r;
    const CVector &v = *(const CVector *)XBOX_PTR(rally);
    const GUnit *u = Unit();
    double dx = (double)v.x - u->Locator.Position.x;
    double dy = (double)v.y - u->Locator.Position.y;
    double d2 = dy * dy + dx * dx;
    if (!(d2 <= mf(0x00252060))) {                          /* 2.5 */
        const uint32_t M = L + 0x10;
        gcall(CCommandMoveMessage_Init, 4, {0}, regs().set(EAX, M).set(ECX, m32(m_pUnit + 0xA9C) + 0x10));
        mf(M + 0x28) = 1.0f;
        gcall(GUnit_SendCommand, 4, {M}, regs().set(EAX, m_pUnit));
    }
    uint32_t a = m32(m_pUnit + 0xA9C) + 0x10;
    *(CVector *)XBOX_PTR(a) = *(const CVector *)XBOX_PTR(0x00206A88);
    return a;
}

} // namespace avpe

/* ---- guest entry points ------------------------------------------------- */

/* A tail jump: the callee runs on this function's return address and
 * argument slots and returns straight to our caller. */
static void tailjump(uint32_t va, uint32_t nargs)
{
    avpe_verify_call(va, nargs);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

/* vcall thunk (`mov eax, [ecx]; jmp [eax + 4 * slot]`): the state tables'
 * key for a virtual state or condition. */
static void vthunk(int slot, uint32_t nargs)
{
    uint32_t vt = m32(g_ecx);
    g_eax = vt;
    tailjump(m32(vt + 4 * slot), nargs);
}

extern "C" {

void sub_000B3F20(void)
{
    avpe_verify_enter(0x000B3F20);
    ret(ai(arg(0))->Construct(), 4);
    avpe_verify_exit(0x000B3F20);
}

/* the thunks: states forward nothing; the two conditions their bool */
void sub_000B99D0(void) { avpe_verify_enter(0x000B99D0); vthunk(VSA_LeapState, 0); avpe_verify_exit(0x000B99D0); }
void sub_000B99E0(void) { avpe_verify_enter(0x000B99E0); vthunk(VSA_HealState, 0); avpe_verify_exit(0x000B99E0); }
void sub_000B99F0(void) { avpe_verify_enter(0x000B99F0); vthunk(VSA_CommandHealCondition, 1); avpe_verify_exit(0x000B99F0); }
void sub_000B9A00(void) { avpe_verify_enter(0x000B9A00); vthunk(VSA_EndCommandHealCondition, 1); avpe_verify_exit(0x000B9A00); }
void sub_000B9A10(void) { avpe_verify_enter(0x000B9A10); vthunk(VSA_HuggerSwatState, 0); avpe_verify_exit(0x000B9A10); }
void sub_000B9A20(void) { avpe_verify_enter(0x000B9A20); vthunk(VSA_HuntState, 0); avpe_verify_exit(0x000B9A20); }
void sub_000B9A30(void) { avpe_verify_enter(0x000B9A30); vthunk(VSA_VampiricGrowthState, 0); avpe_verify_exit(0x000B9A30); }

/* Conditions that test one unit field (eax: the unit, al: the result). */
/* CarryCondition */
void sub_000B69A0(void)
{
    avpe_verify_enter(0x000B69A0);
    GUnitAIImpl *a = ai(reg(ECX));
    const GUnit *u = a->Unit();
    ret(a->UnitEax(u->m_hPickUp.h == 0), 4);
    avpe_verify_exit(0x000B69A0);
}
/* ActivateAlarmDoneCondition */
void sub_000B6A10(void)
{
    avpe_verify_enter(0x000B6A10);
    GUnitAIImpl *a = ai(reg(ECX));
    const GUnit *u = a->Unit();
    ret(a->UnitEax(u->m_468 == 0), 4);
    avpe_verify_exit(0x000B6A10);
}
/* EnterCondition */
void sub_000B6A30(void)
{
    avpe_verify_enter(0x000B6A30);
    GUnitAIImpl *a = ai(reg(ECX));
    const GUnit *u = a->Unit();
    ret(a->UnitEax(u->hEnter.h != 0), 4);
    avpe_verify_exit(0x000B6A30);
}
/* ExitDoneCondition */
void sub_000B6AA0(void)
{
    avpe_verify_enter(0x000B6AA0);
    GUnitAIImpl *a = ai(reg(ECX));
    const GUnit *u = a->Unit();
    ret(a->UnitEax(u->hEnter.h == 0), 4);
    avpe_verify_exit(0x000B6AA0);
}
/* EndLeapCondition */
void sub_000B7270(void)
{
    avpe_verify_enter(0x000B7270);
    GUnitAIImpl *a = ai(reg(ECX));
    const GUnit *u = a->Unit();
    ret(a->UnitEax(u->m_bLeaping == 0), 4);
    avpe_verify_exit(0x000B7270);
}
/* EndKnockbackCondition */
void sub_000B70A0(void)
{
    avpe_verify_enter(0x000B70A0);
    GUnitAIImpl *a = ai(reg(ECX));
    const GUnit *u = a->Unit();
    ret(a->UnitEax(u->m_600 == 0), 4);
    avpe_verify_exit(0x000B70A0);
}
/* EndKnockdownCondition */
void sub_000B7130(void)
{
    avpe_verify_enter(0x000B7130);
    GUnitAIImpl *a = ai(reg(ECX));
    const GUnit *u = a->Unit();
    ret(a->UnitEax(u->m_60C == 0), 4);
    avpe_verify_exit(0x000B7130);
}
/* EndHuggerSwatCondition */
void sub_000B73C0(void)
{
    avpe_verify_enter(0x000B73C0);
    GUnitAIImpl *a = ai(reg(ECX));
    const GUnit *u = a->Unit();
    ret(a->UnitEax(u->m_HuggerSwatState == 0), 4);
    avpe_verify_exit(0x000B73C0);
}
/* EndVampiricGrowthCondition */
void sub_000B7450(void)
{
    avpe_verify_enter(0x000B7450);
    GUnitAIImpl *a = ai(reg(ECX));
    const GUnit *u = a->Unit();
    ret(a->UnitEax(u->m_664 == 0), 4);
    avpe_verify_exit(0x000B7450);
}
/* CommandGuardDoneCondition */
void sub_000B7680(void)
{
    avpe_verify_enter(0x000B7680);
    GUnitAIImpl *a = ai(reg(ECX));
    const GUnit *u = a->Unit();
    ret(a->UnitEax(u->hGuard.h == 0), 4);
    avpe_verify_exit(0x000B7680);
}
/* EndPukeCondition */
void sub_000B72B0(void)
{
    avpe_verify_enter(0x000B72B0);
    GUnitAIImpl *a = ai(reg(ECX));
    const GUnit *u = a->Unit();
    ret(a->UnitEax(u->m_AnimId != 0x37), 4);
    avpe_verify_exit(0x000B72B0);
}

/* Conditions that, when true, also clear bStateEntered. al: the field
 * itself where the original returns it unnormalised. */
/* PukeCondition: the puke animation (0x37) plays */
void sub_000B7290(void)
{
    avpe_verify_enter(0x000B7290);
    GUnitAIImpl *a = ai(reg(ECX));
    bool b = a->Unit()->m_AnimId == 0x37;
    if (b)
        a->m_bStateEntered = 0;
    ret(a->UnitEax(b), 4);
    avpe_verify_exit(0x000B7290);
}
/* KnockbackCondition */
void sub_000B7080(void)
{
    avpe_verify_enter(0x000B7080);
    GUnitAIImpl *a = ai(reg(ECX));
    uint8_t b = a->Unit()->m_600;
    if (b)
        a->m_bStateEntered = 0;
    ret((a->m_pUnit & ~0xFFu) | b, 4);
    avpe_verify_exit(0x000B7080);
}
/* KnockdownCondition */
void sub_000B7110(void)
{
    avpe_verify_enter(0x000B7110);
    GUnitAIImpl *a = ai(reg(ECX));
    bool b = a->Unit()->m_60C != 0;
    if (b)
        a->m_bStateEntered = 0;
    ret(a->UnitEax(b), 4);
    avpe_verify_exit(0x000B7110);
}
/* FaceHuggedCondition: bAmHugged as it is */
void sub_000B7F50(void)
{
    avpe_verify_enter(0x000B7F50);
    GUnitAIImpl *a = ai(reg(ECX));
    ret((a->m_pUnit & ~0xFFu) | a->Unit()->bAmHugged, 4);
    avpe_verify_exit(0x000B7F50);
}
/* DoorCollisionCondition: a door was bumped into */
void sub_000B7F60(void)
{
    avpe_verify_enter(0x000B7F60);
    GUnitAIImpl *a = ai(reg(ECX));
    uint32_t d = a->m_hDoor;
    if (d)
        a->m_bStateEntered = 0;
    ret(d ? with_al(d, true) : 0, 4);
    avpe_verify_exit(0x000B7F60);
}
/* ScavengeDoneCondition(b): not b and no scavenge time */
void sub_000B6B10(void)
{
    avpe_verify_enter(0x000B6B10);
    GUnitAIImpl *a = ai(reg(ECX));
    ret(!(uint8_t)arg(0) && !a->m_ScavengeTime ? 1 : 0, 4);
    avpe_verify_exit(0x000B6B10);
}
/* CommandAttackMoveDoneCondition(b): StopCondition(b) */
void sub_000B7810(void)
{
    avpe_verify_enter(0x000B7810);
    uint32_t r;
    {
        GuestFrame push(4);                                 /* the bool, passed on */
        push.at<uint32_t>(0) = arg(0);
        CallFrame call;
        MEM32(g_esp) = 0x000B781Au;                         /* the call's return address (a later message copies its bytes) */
        r = ai(reg(ECX))->StopCondition();
    }
    ret(with_al(r, (uint8_t)r != 0), 4);
    avpe_verify_exit(0x000B7810);
}

/* the command conditions: CheckCommandMessage inlined with k */
/* ActivateAlarmCondition */
void sub_000B69C0(void) { avpe_verify_enter(0x000B69C0); ret(ai(reg(ECX))->CheckCommandMessage(0x56), 4); avpe_verify_exit(0x000B69C0); }
/* ExitCondition */
void sub_000B6A50(void) { avpe_verify_enter(0x000B6A50); ret(ai(reg(ECX))->CheckCommandMessage(0x49), 4); avpe_verify_exit(0x000B6A50); }
/* ScavengeCondition */
void sub_000B6AC0(void) { avpe_verify_enter(0x000B6AC0); ret(ai(reg(ECX))->CheckCommandMessage(0x7A), 4); avpe_verify_exit(0x000B6AC0); }
/* PickUpCondition */
void sub_000B74A0(void) { avpe_verify_enter(0x000B74A0); ret(ai(reg(ECX))->CheckCommandMessage(0x60047), 4); avpe_verify_exit(0x000B74A0); }
/* CommandGuardCondition */
void sub_000B7630(void) { avpe_verify_enter(0x000B7630); ret(ai(reg(ECX))->CheckCommandMessage(0x20033), 4); avpe_verify_exit(0x000B7630); }
/* CommandHealCondition */
void sub_000B7C00(void) { avpe_verify_enter(0x000B7C00); ret(ai(reg(ECX))->CheckCommandMessage(0x4E), 4); avpe_verify_exit(0x000B7C00); }

void sub_000B6360(void)
{
    avpe_verify_enter(0x000B6360);
    ret(ai(reg(ECX))->CheckCommandMessage(reg(ESI)), 0);
    avpe_verify_exit(0x000B6360);
}
void sub_000B7760(void) { avpe_verify_enter(0x000B7760); ret(ai(reg(ECX))->CommandAttackCondition(), 4); avpe_verify_exit(0x000B7760); }
void sub_000B77C0(void) { avpe_verify_enter(0x000B77C0); ret(ai(reg(ECX))->CommandAttackMoveCondition(), 4); avpe_verify_exit(0x000B77C0); }
void sub_000B76A0(void) { avpe_verify_enter(0x000B76A0); ret(ai(reg(ECX))->CommandMoveCondition(), 4); avpe_verify_exit(0x000B76A0); }
void sub_000B7470(void) { avpe_verify_enter(0x000B7470); ret(ai(reg(ECX))->GoHomeCondition(), 4); avpe_verify_exit(0x000B7470); }

/* ---- medium conditions ---- */
void sub_000B6B30(void) { avpe_verify_enter(0x000B6B30); ret(ai(reg(ECX))->InIdleCondition((uint8_t)arg(0), reg(EAX)), 4); avpe_verify_exit(0x000B6B30); }
void sub_000B70C0(void) { avpe_verify_enter(0x000B70C0); ret(ai(reg(ECX))->EscapeKnockbackCondition(), 4); avpe_verify_exit(0x000B70C0); }
void sub_000B72D0(void) { avpe_verify_enter(0x000B72D0); ret(ai(reg(ECX))->HuggerSwatCondition(), 4); avpe_verify_exit(0x000B72D0); }
void sub_000B7350(void) { avpe_verify_enter(0x000B7350); ret(ai(reg(ECX))->ContinueHuggerSwatCondition(), 4); avpe_verify_exit(0x000B7350); }
void sub_000B73E0(void) { avpe_verify_enter(0x000B73E0); ret(ai(reg(ECX))->VampiricGrowthCondition(), 4); avpe_verify_exit(0x000B73E0); }
void sub_000B7F80(void) { avpe_verify_enter(0x000B7F80); ret(ai(reg(ECX))->DoorClearCondition(), 4); avpe_verify_exit(0x000B7F80); }
void sub_000B7C50(void) { avpe_verify_enter(0x000B7C50); ret(ai(reg(ECX))->EndCommandHealCondition(), 4); avpe_verify_exit(0x000B7C50); }
void sub_000B6FB0(void) { avpe_verify_enter(0x000B6FB0); ret(ai(reg(ECX))->SpecialAttackCondition(arg(0), reg(EAX)), 4); avpe_verify_exit(0x000B6FB0); }
void sub_000B7000(void) { avpe_verify_enter(0x000B7000); ret(ai(reg(ECX))->ChestBurstCondition(), 4); avpe_verify_exit(0x000B7000); }
void sub_000B74F0(void) { avpe_verify_enter(0x000B74F0); ret(ai(reg(ECX))->WaypointMoveCondition(), 4); avpe_verify_exit(0x000B74F0); }
void sub_000B75F0(void) { avpe_verify_enter(0x000B75F0); ret(ai(reg(ECX))->CommandWaypointMoveCondition(arg(0)), 4); avpe_verify_exit(0x000B75F0); }
void sub_000B6900(void) { avpe_verify_enter(0x000B6900); ret(ai(reg(ECX))->StopCondition(), 4); avpe_verify_exit(0x000B6900); }
void sub_000B6DC0(void) { avpe_verify_enter(0x000B6DC0); ret(ai(reg(ECX))->HuntCondition(reg(EAX)), 4); avpe_verify_exit(0x000B6DC0); }
void sub_000B6EB0(void) { avpe_verify_enter(0x000B6EB0); ret(ai(reg(ECX))->OpportunityAttackCondition(), 4); avpe_verify_exit(0x000B6EB0); }
void sub_000B7150(void) { avpe_verify_enter(0x000B7150); ret(ai(reg(ECX))->LeapCondition(reg(EAX)), 4); avpe_verify_exit(0x000B7150); }

/* states */
void sub_000B80C0(void) { avpe_verify_enter(0x000B80C0); ret(ai(reg(ECX))->IdleState(), 0); avpe_verify_exit(0x000B80C0); }
void sub_000B63A0(void) { avpe_verify_enter(0x000B63A0); ret(ai(reg(EAX))->Attack(HGOBJECT{arg(0)}, reg(ESI)), 4); avpe_verify_exit(0x000B63A0); }
void sub_000B6420(void) { avpe_verify_enter(0x000B6420); ret(ai(reg(ESI))->UpdateAttackData(HGOBJECT{arg(0)}, reg(EDI)), 4); avpe_verify_exit(0x000B6420); }
void sub_000B6570(void) { avpe_verify_enter(0x000B6570); ret(ai(reg(ESI))->HelpRequested(HGOBJECT{arg(0)}, reg(EAX)), 4); avpe_verify_exit(0x000B6570); }
void sub_000B65C0(void) { avpe_verify_enter(0x000B65C0); ret(ai(reg(EDI))->CanBeHealed(reg(ESI), reg(EAX)), 0); avpe_verify_exit(0x000B65C0); }
void sub_000B61A0(void) { avpe_verify_enter(0x000B61A0); ret(CheckForAlarm(arg(0), arg(1), g_esp + 4, reg(EAX)), 8); avpe_verify_exit(0x000B61A0); }
void sub_000B92F0(void) { avpe_verify_enter(0x000B92F0); ret(ai(reg(ECX))->AttackSubState(reg(EBX), reg(ESI), reg(EDI)), 0); avpe_verify_exit(0x000B92F0); }
void sub_000B7C90(void) { avpe_verify_enter(0x000B7C90); ret(ai(reg(ECX))->HealCondition(g_esp + 4), 4); avpe_verify_exit(0x000B7C90); }
void sub_000B8B40(void) { avpe_verify_enter(0x000B8B40); ret(ai(reg(ECX))->CommandMoveState(), 0); avpe_verify_exit(0x000B8B40); }
/* 0x000B88E0  AttackState: in the state, a tail jump to AttackSubState (slot 62) */
void sub_000B88E0(void)
{
    avpe_verify_enter(0x000B88E0);
    GUnitAIImpl *a = ai(reg(ECX));
    bool tail;
    uint32_t r = a->AttackState(tail, reg(EBX), reg(ESI), reg(EDI));
    if (tail) {
        g_eax = r;
        g_ecx = guest(a);                       /* mov ecx, esi: the calls on entry changed ecx */
        g_edx = a->m_vtable;
        tailjump(m32(a->m_vtable + 4 * VSA_AttackSubState), 0);
    } else {
        ret(r, 0);
    }
    avpe_verify_exit(0x000B88E0);
}
void sub_000B7FE0(void) { avpe_verify_enter(0x000B7FE0); ret(ai(reg(ECX))->HuggerSwatState(), 0); avpe_verify_exit(0x000B7FE0); }
void sub_000B8050(void) { avpe_verify_enter(0x000B8050); ret(ai(reg(ECX))->LeapState(), 0); avpe_verify_exit(0x000B8050); }
void sub_000B8990(void) { avpe_verify_enter(0x000B8990); ret(ai(reg(ECX))->PukeState(), 0); avpe_verify_exit(0x000B8990); }
void sub_000B8F70(void) { avpe_verify_enter(0x000B8F70); ret(ai(reg(ECX))->HealState(), 0); avpe_verify_exit(0x000B8F70); }
void sub_000B8A90(void) { avpe_verify_enter(0x000B8A90); ret(ai(reg(ECX))->CommandGuardState(), 0); avpe_verify_exit(0x000B8A90); }
void sub_000B89E0(void) { avpe_verify_enter(0x000B89E0); ret(ai(reg(ECX))->WaypointMoveState(), 0); avpe_verify_exit(0x000B89E0); }
void sub_000B8D30(void) { avpe_verify_enter(0x000B8D30); ret(ai(reg(ECX))->CommandAttackState(), 0); avpe_verify_exit(0x000B8D30); }
void sub_000B8E00(void) { avpe_verify_enter(0x000B8E00); ret(ai(reg(ECX))->CommandAttackMoveState(), 0); avpe_verify_exit(0x000B8E00); }
void sub_000B8ED0(void) { avpe_verify_enter(0x000B8ED0); ret(ai(reg(ECX))->CommandHealState(), 0); avpe_verify_exit(0x000B8ED0); }
void sub_000B91D0(void) { avpe_verify_enter(0x000B91D0); ret(ai(reg(ECX))->GoHomeState(), 0); avpe_verify_exit(0x000B91D0); }
/* OpeningDoorState: forget the door once the table has a state (+0x38) */
void sub_000B80A0(void)
{
    avpe_verify_enter(0x000B80A0);
    GUnitAIImpl *a = ai(reg(ECX));
    uint32_t t = a->pStateMachine;
    if (m32(t + 0x38))
        a->m_hDoor = 0;
    ret(t, 0);
    avpe_verify_exit(0x000B80A0);
}
/* ChestBurstState: the unit is fully allied with this AI's player */
void sub_000B92D0(void)
{
    avpe_verify_enter(0x000B92D0);
    GUnitAIImpl *a = ai(reg(ECX));
    uint32_t player = m16(reg(ECX) + 0x18);
    a->Unit()->m_Alliance[player] = 1.0f;
    ret(player, 0);
    avpe_verify_exit(0x000B92D0);
}
/* ScavengeFlags */
void sub_000B88D0(void)
{
    avpe_verify_enter(0x000B88D0);
    ret(0x2003001A, 0);
    avpe_verify_exit(0x000B88D0);
}

/* virtuals */
void sub_000B6110(void) { avpe_verify_enter(0x000B6110); ret(ai(reg(ECX))->Attach(arg(0)), 4); avpe_verify_exit(0x000B6110); }
void sub_000B6160(void) { avpe_verify_enter(0x000B6160); ret(ai(reg(ECX))->ChangePlayer(arg(0), reg(EAX)), 4); avpe_verify_exit(0x000B6160); }
void sub_000B6240(void) { avpe_verify_enter(0x000B6240); ret(ai(reg(ECX))->OnFilterMessage(arg(0)), 4); avpe_verify_exit(0x000B6240); }
void sub_000B6290(void) { avpe_verify_enter(0x000B6290); ret(ai(reg(ECX))->OnCollision(HGOBJECT{arg(0)}, arg(1)), 8); avpe_verify_exit(0x000B6290); }
void sub_000B62C0(void) { avpe_verify_enter(0x000B62C0); ret(ai(reg(ECX))->OnDoorCollision(HGOBJECT{arg(0)}, arg(1)), 8); avpe_verify_exit(0x000B62C0); }
void sub_000271C0(void) { avpe_verify_enter(0x000271C0); ret(ai(reg(ECX))->GetAttachPos(arg(0), arg(1)), 8); avpe_verify_exit(0x000271C0); }

/* 0x000271A0  GetHealth: the unit's (a tail call), or 0 without one */
void sub_000271A0(void)
{
    avpe_verify_enter(0x000271A0);
    uint32_t u = ai(reg(ECX))->m_pUnit;
    g_ecx = u;
    if (u) {
        g_eax = m32(u);
        tailjump(m32(m32(u) + 4 * VSU_GetHealth), 0);
    } else {
        ret_st0(mf(0x00251EF8), 0);
    }
    avpe_verify_exit(0x000271A0);
}

/* 0x000B3D70  UnitAIStaticsKiller's deleting destructor: the body only
 * (the object is static, never freed); returns this. */
void sub_000B3D70(void)
{
    avpe_verify_enter(0x000B3D70);
    uint32_t self = reg(ECX);
    {
        GuestFrame saves(4);                                /* esi */
        gcall(UnitAIStaticsKiller_Destruct, 0, {}, regs().set(ESI, self));
    }
    ret(self, 4);
    avpe_verify_exit(0x000B3D70);
}

void sub_000B3EE0(void)
{
    avpe_verify_enter(0x000B3EE0);
    uint32_t eax = reg(EAX);
    double r = GetMoveToCooldown(argf(0), eax);
    g_eax = eax;
    ret_st0(r, 4);
    avpe_verify_exit(0x000B3EE0);
}

/* Static initialisers: tables of state-name CRCs copied from the CRC
 * statics (the order the source lists them in). */
static void CopyWords(uint32_t dst, std::initializer_list<uint32_t> src)
{
    for (uint32_t s : src) {
        m32(dst) = m32(s);
        dst += 4;
    }
}
void sub_0016A440(void)
{
    avpe_verify_enter(0x0016A440);
    CopyWords(0x00305710, {0x00305618, 0x0030561C, 0x00305620, 0x00305624, 0x00305628, 0x0030562C,
                           0x00305634, 0x00305604, 0x00305610, 0x00305638});
    ret(m32(0x00305638), 0);
    avpe_verify_exit(0x0016A440);
}
void sub_0016A4C0(void)
{
    avpe_verify_enter(0x0016A4C0);
    CopyWords(0x00305738, {0x003055E8, 0x003055B0, 0x003055BC, 0x003055AC, 0x003055B4, 0x003055A8,
                           0x003055B8, 0x003055C0, 0x003055A0});
    ret(m32(0x003055B8), 0);
    avpe_verify_exit(0x0016A4C0);
}
void sub_0016A530(void)
{
    avpe_verify_enter(0x0016A530);
    CopyWords(0x0030575C, {0x00305574, 0x00305578, 0x0030555C, 0x00305568, 0x00305560, 0x0030556C,
                           0x00305570, 0x0030557C, 0x00305580, 0x00305594});
    ret(m32(0x00305594), 0);
    avpe_verify_exit(0x0016A530);
}
/* 0x0016A670  a static at 0x305788: (c + 1.0, c', 0, c', 0 x 5) */
void sub_0016A670(void)
{
    avpe_verify_enter(0x0016A670);
    mf(0x00305788) = (float)((double)mf(0x00206B84) + mf(0x00251F00));
    m32(0x0030578C) = m32(0x00206B80);
    m32(0x00305790) = 0;
    m32(0x00305794) = m32(0x00206B80);
    for (uint32_t a = 0x00305798; a <= 0x003057A8; a += 4)
        m32(a) = 0;
    ret(0, 0);
    avpe_verify_exit(0x0016A670);
}

} // extern "C"

/* ======================================================================
 * Hand-written 2026-10-22 (flat style): the heal-target search and
 * GUnitAI::AttackCondition.
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

struct UaKeepEbp { uint32_t v = g_ebp; ~UaKeepEbp() { g_ebp = v; } };

/* 0x000B6680  (stdcall: GUnitAI *ai, HGOBJECT *out) A healer's target:
 * its current one (unit +0x264) while it can still be healed
 * (GUnitAI::CanBeHealed 0xB65C0); else the units in its heal radius
 * (+0x958, filter 0xE001D, into the shared list 0x305514) ranked:
 * 6 slot 105, 5 slot 64, 4 something at +0x864, 3 health +0x558 above
 * zero, 1 armour +0x104 above zero (those four only when the healer's
 * slot 109 says so), 2 hurt at all; the highest rank, ties to the most
 * hurt (max health +0x100 - armour - slot 36). 0 if none. */
void UA_FindHealTarget(uint32_t ai, uint32_t out)
{
    const uint32_t A0 = g_esp + 4;
    GuestFrame f(0x30);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x30 - x; };
    UaKeepEbp keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    g_ebp = 0;
    Regs R = regs().set(EBX, ai).set(EBP, 0);
    const uint32_t cur = m32(m32(ai + 0xB4) + 0x264);
    if (cur) {
        const uint32_t t = GObject_FromHandle(cur);
        m32(A0) = cur;
        if (t && (uint8_t)gcall(0x000B65C0, 0, {}, Regs(R).set(EDI, ai).set(ESI, t).set(ECX, cur >> 16))) {
            m32(out) = m32(m32(ai + 0xB4) + 0x264);
            g_eax = out;
            return;
        }
        m32(out) = 0;
        g_eax = out;
        return;
    }
    if (!m32(0x002F6924)) {
        const uint32_t e = gcall_at(0x000B66F5, 0x000D6BB0, 0, {}, Regs(R).set(EDI, m32(0x00305524)).set(ESI, 0));
        R.set(EDI, m32(0x00305524)).set(ESI, 0);
        if (e)
            gcall(m32(e + 0x10), 12, {0, 0, 0}, Regs(R).set(EDX, e).set(ECX, 0).set(EAX, e));
    }
    m32(0x00305518) = 0;
    const uint32_t u = m32(ai + 0xB4);
    const uint32_t pos = vcall(u, 19, 0, {}, Regs(R).set(EDX, m32(u)));
    {
        const uint32_t u2 = m32(ai + 0xB4);
        const uint32_t h = m32(u2 + 0x18), sm = m32(0x002CC2F8);
        m16(E(0x10)) = (uint16_t)h;
        m32(E(0x8)) = h;
        m32(E(0xC)) = 0xE001D;
        m32(E(0x4)) = 0;
        gcall_at(0x000B6754, 0x000DD2B0, 20, {0x00305514, pos, m32(u2 + 0x958), 0x0002FAA0, E(0x10)},
              Regs(R).set(EDI, sm).set(ECX, m32(u2 + 0x958)).set(EDX, E(0x10)));
        R.set(EDI, sm);
    }
    const int32_t n = (int32_t)m32(0x00305518);
    m32(E(0x14)) = (uint32_t)n;
    if (!n) {
        m32(out) = 0;
        g_eax = out;
        return;
    }
    const uint32_t u3 = m32(ai + 0xB4);
    const uint8_t keen = (uint8_t)vcall(u3, 0x1B4 / 4, 0, {}, Regs(R).set(EDX, m32(u3)).set(ESI, (uint32_t)n));
    m8(E(0x2D)) = keen;
    m32(E(0x1C)) = 0;
    m32(E(0x28)) = 0;
    m32(E(0x24)) = 0;
    const double zero = mf(0x00251EF8);
    for (int32_t i = 0; i < n; i++) {
        const int32_t last = (int32_t)m32(0x00305518) - 1;
        const uint32_t slot = (i > last || i < 0) ? 0x00305520 : m32(0x00305514) + 4 * i;
        const uint32_t h = m32(slot);
        const uint32_t t = GObject_FromHandle(h);
        m32(E(0x2C)) = h;
        R.set(EBX, (uint32_t)i).set(EBP, h).set(ESI, t);
        g_ebp = h;
        if (!(uint8_t)gcall(0x000B65C0, 0, {}, Regs(R).set(EDI, ai).set(EDX, h >> 16)))
            continue;
        R.set(EDI, 0);
        vcall(t, 0x90 / 4, 0, {}, Regs(R).set(EAX, m32(t)));
        const double hp = fpop();
        m32(E(0x20)) = m32(t + 0x104);
        mf(E(0x2C)) = (float)(((double)mf(t + 0x100) - mf(E(0x20))) - hp);
        int32_t prio = 0;
        if (keen) {
            if ((uint8_t)vcall(t, 0x100 / 4, 0, {}, Regs(R).set(EDX, m32(t)))) {
                prio = 5;
            } else {
                const uint32_t q = m32(t + 0x864);
                m32(E(0x18)) = q;
                if (GObject_FromHandle(q))
                    prio = 4;
                else if (mf(t + 0x558) > zero)
                    prio = 3;
                else if (mf(E(0x20)) > zero)
                    prio = 1;
            }
            R.set(EDI, (uint32_t)prio);
        }
        if ((uint8_t)vcall(t, 0x1A4 / 4, 0, {}, Regs(R).set(EDX, m32(t)))) {
            prio = 6;
        } else if (mf(E(0x2C)) > zero && prio < 2) {
            prio = 2;
        }
        const int32_t best = (int32_t)m32(E(0x1C));
        if (prio > best) {
            m32(E(0x1C)) = (uint32_t)prio;
            m32(E(0x28)) = m32(E(0x2C));
            m32(E(0x24)) = h;
        } else if (prio == best && mf(E(0x2C)) > mf(E(0x28))) {
            m32(E(0x28)) = m32(E(0x2C));
            m32(E(0x24)) = h;
        }
    }
    m32(out) = m32(E(0x24));
    g_eax = out;
}

/* 0x000B6BB0  GUnitAI::AttackCondition(bool quiet) (ecx: this; ret 4):
 * whether to attack: a unit of team 3 only when ordered (+0xE4) or
 * enraged (unit +0x504); the unit must be able to (slot 93). The target:
 * the mover's (+0x40) if it has one (slot 21), switching (slot 20, 4 s)
 * when it differs from the remembered one (+0x110); else the remembered
 * one if attackable (slot 94). After UpdateAttackData and unless 0xB61A0
 * vetoes, an unordered unit of team 0 / 1 / 2 must have it in its range
 * (+0xD8 / +0xDC / +0xE0, 0xD8D40) unless quiet; then it is the target
 * (+0x114), player 1 hears the attack sound, and the state's timers are
 * cleared. */
uint32_t UA_AttackCondition(uint32_t ai, uint32_t quiet)
{
    const uint32_t A0 = g_esp + 4;
    UaKeepEbp keepEbp;
    GuestPush s{g_ecx, g_ebp};
    const uint32_t L = g_esp + 4;                /* the pushed ecx: a local */
    g_ebp = ai;
    Regs R = regs().set(EBP, ai);
    uint32_t u = m32(ai + 0xB4);
    uint32_t eax = g_eax;
    if (m32(u + 0x474) == 3 && !m8(ai + 0xE4)) {
        eax = (eax & ~0xFFu) | m8(ai + 0xE4);
        eax = (eax & ~0xFFu) | m8(u + 0x504);
        if (!m8(u + 0x504))
            return eax & ~0xFFu;
    }
    eax = vcall(u, 0x174 / 4, 0, {}, Regs(R).set(EAX, m32(u)));
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    GuestPush s2{g_ebx, g_esi, g_edi};
    R.set(EDI, 0);
    uint32_t tgt = 0;                            /* ebx */
    bool have = false;
    const uint32_t mv = m32(ai + 0x40);
    R.set(ESI, mv);
    if (mv && (uint8_t)vcall(mv, 0x48 / 4, 0, {}, Regs(R).set(EDX, m32(mv)))) {
        vcall(mv, 0x50 / 4, 0, {}, Regs(R).set(EAX, m32(mv)));
        vcall(mv, 0x54 / 4, 12, {L, 0, 0}, Regs(R).set(EDX, m32(mv)).set(EAX, L));
        tgt = m32(L);
        R.set(EBX, tgt);
        have = tgt != 0;
    }
    if (have) {
        if (m16(L + 2) != m16(ai + 0x112)) {
            m32(ai + 0x110) = 0;
            vcall(ai, 0x50 / 4, 12, {tgt, 0x40800000, 0}, Regs(R).set(EDX, m32(ai)).set(EAX, tgt));
        }
    } else {
        const uint32_t h0 = m32(ai + 0x110);
        if (!h0)
            return h0 & ~0xFFu;
        m32(L) = h0;
        const uint32_t c = gcall_at(0x000B6C50, 0x001474DA, 0, {GObject_FromHandle(h0), 0, 0x0027E09C, 0x002821F4, 0},
                                 Regs(R).set(ECX, h0 >> 16));
        R.set(ESI, c);
        m32(ai + 0x110) = 0;
        if (!c)
            return c & ~0xFFu;
        const uint32_t uu = m32(ai + 0xB4);
        eax = vcall(c, 0x178 / 4, 8, {m32(uu + 0x18), 1}, Regs(R).set(EDX, m32(c)).set(EAX, m32(uu + 0x18)));
        if (!(uint8_t)eax)
            return eax & ~0xFFu;
        tgt = m32(c + 0x18);
        R.set(EBX, tgt);
    }
    gcall_at(0x000B6CB1, 0x000B6420, 4, {tgt}, Regs(R).set(ESI, ai));
    R.set(ESI, ai);
    eax = gcall_at(0x000B6CB8, 0x000B61A0, 8, {ai, tgt}, R);
    if ((uint8_t)eax)
        return eax & ~0xFFu;
    u = m32(ai + 0xB4);
    eax = m32(u + 0x474);
    uint32_t ecx = u;
    const bool free = !m8(ai + 0xE4) && !m8(u + 0x504);
    uint32_t range = 0, at = 0;
    bool test = false, first = false;
    if (eax == 0 && free) {
        if (m8(A0))
            return eax & ~0xFFu;            /* quiet: L7 clears al */
        at = vcall(u, 19, 0, {}, Regs(R).set(EAX, m32(u)));
        range = m32(ai + 0xD8);
        test = first = true;
    } else if (eax == 1 && free) {
        if (m8(A0))
            return eax & ~0xFFu;            /* quiet: L7 clears al */
        range = m32(ai + 0xDC);
        at = ai + 0xCC;
        test = true;
    } else if (eax == 2 && free) {
        if (m8(A0))
            return eax & ~0xFFu;            /* quiet: L7 clears al */
        range = m32(ai + 0xE0);
        at = ai + 0xCC;
        test = true;
    }
    (void)quiet;
    if (test) {
        const uint32_t uu = m32(ai + 0xB4);
        eax = gcall_at(0x000B6D08, 0x000D8D40, 8, {uu, range}, Regs(R).set(EAX, at).set(EDI, m32(ai + 0xC0)).set(ESI, 0)
                    .set(ECX, first ? range : uu).set(EDX, first ? uu : range));
        if (!(uint8_t)eax)
            return eax & ~0xFFu;
        ecx = g_ecx;
    }
    m32(ai + 0x114) = tgt;
    eax = m32(0x002F6918);
    if (eax && m16(ai + 0x18) == 1)
        eax = gcall_at(0x000B6D9A, 0x000C0E90, 0, {}, Regs(R).set(EBX, eax).set(ECX, ecx).set(EDI, 3));
    m8(ai + 0x108) = 0;
    m32(ai + 0x104) = 0;
    return (eax & ~0xFFu) | 1;
}

} // namespace

extern "C" {
void sub_000B6680(void) { avpe_verify_enter(0x000B6680); UA_FindHealTarget(arg(0), arg(1)); g_esp += 4 + 8; avpe_verify_exit(0x000B6680); }
void handwritten_000B6BB0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x000B6BB0); ret(UA_AttackCondition(reg(ECX), arg(0)), 4); avpe_verify_exit(0x000B6BB0); }
} // extern "C"


namespace {

/* 0x000B7830  GUnitAI::AttackStopCondition(bool quiet) (ecx: this; ret 4):
 * true (al) when the attack should stop. With a queued switch (+0xC4, not
 * mid order +0xC0): a valid, reachable and free new target replaces the
 * unit's (+0xDC), else stop unless the mover still moves (slot 32). Then
 * the unit is asked whether it can go on (slot 92, with +0x11D); in the
 * attack state an unordered unit of team 3 stops, of team 1 / 2 stops
 * when its order target is out of its range (+0xDC / +0xE0). Stopping
 * with an order target (+0xC0) for an enraged unit or one that had a
 * queued switch: farther than +0xF8 it walks back there (0x5CC20, sent
 * to the player manager) and keeps going (+0xC4 = its target); else it
 * is told 0x44. Either way the unit gets 0x2F (stance 2) toward the
 * remembered spot (+0x34) and the order is cleared; enrage restored. */
uint32_t UA_AttackStopCondition(uint32_t ai, uint32_t a0)
{
    const uint32_t A0 = g_esp + 4;
    GuestFrame f(0x64);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x64 - x; };
    UaKeepEbp keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    g_ebp = ai;
    Regs R = regs().set(EBP, ai).set(ESI, ai);
    uint32_t u = m32(ai + 0xB4);
    uint32_t tgt = m32(u + 0xDC);
    R.set(EDI, tgt);
    uint32_t eax = gcall(0x000B6420, 4, {tgt}, R);
    (void)a0;
    if (m8(A0))
        return eax & ~0xFFu;
    const uint8_t hadSwitch = m8(ai + 0xC9);
    const uint32_t sw = m32(ai + 0xC4);
    R.set(EBX, 0);
    m8(A0) = 1;
    m8(E(0x62)) = hadSwitch;
    m8(ai + 0xC9) = 0;
    if (sw) {
        m32(E(0x60)) = sw;
        const uint32_t c = gcall_at(0x000B789D, 0x001474DA, 0, {GObject_FromHandle(sw), 0, 0x0027E09C, 0x002821F4, 0},
                                 Regs(R).set(EDX, sw >> 16));
        R.set(ESI, c);
        if (m32(ai + 0xC0)) {
            m32(ai + 0xC4) = 0;
        } else {
            if (!c) {
                m32(ai + 0xC4) = 0;
                return 1;
            }
            const uint32_t own = (uint16_t)m32(ai + 0x18);
            bool take = (uint8_t)vcall(c, 0x25C / 4, 4, {own}, Regs(R).set(EDX, m32(c)).set(EAX, own));
            if (take)
                take = !(uint8_t)vcall(c, 0xDC / 4, 0, {}, Regs(R).set(EDX, m32(c)));
            if (take) {
                m32(m32(ai + 0xB4) + 0xDC) = m32(ai + 0xC4);
                tgt = m32(m32(ai + 0xB4) + 0xDC);
                R.set(EDI, tgt);
                m32(ai + 0xC4) = 0;
                gcall(0x000B6420, 4, {tgt}, Regs(R).set(ESI, ai));
                R.set(ESI, ai);
            } else {
                const uint32_t uu = m32(ai + 0xB4);
                const uint32_t mv = vcall(uu, 0x48 / 4, 0, {}, Regs(R).set(EAX, m32(uu)));
                eax = vcall(mv, 0x80 / 4, 0, {}, Regs(R).set(EDX, m32(mv)));
                if (!(uint8_t)eax)
                    return eax & ~0xFFu;
                m32(ai + 0xC4) = 0;
                return (eax & ~0xFFu) | 1;
            }
        }
    }
    u = m32(ai + 0xB4);
    const uint32_t keep = m8(ai + 0x11D);
    uint8_t bl = (uint8_t)vcall(u, 0x170 / 4, 8, {tgt, keep}, Regs(R).set(EAX, m32(u)).set(EDX, keep));
    R.set(EBX, bl);
    bool stop = false;                           /* to L10 */
    if (m32(m32(m32(ai + 0x78) + 0x34) + 4) == m32(0x00305530)) {
        u = m32(ai + 0xB4);
        const uint32_t team = m32(u + 0x474);
        const bool free = !m8(ai + 0xE4) && !m8(u + 0x504);
        if (team == 3 && free) {
            m8(A0) = 0;
            stop = true;
        } else if (team == 1 && free) {
            const uint32_t o = m32(ai + 0xC0);
            if (o) {
                R.set(EDI, o);
                eax = gcall(0x000D8D40, 8, {u, m32(ai + 0xDC)}, Regs(R).set(EAX, ai + 0xCC).set(ESI, 0).set(ECX, u).set(EDX, m32(ai + 0xDC)));
                R.set(ESI, 0);
                if (!(uint8_t)eax) {
                    m8(A0) = 0;
                    stop = true;
                }
            }
        } else if (team == 2 && free) {
            const uint32_t o = m32(ai + 0xC0);
            bool out = false;
            if (o) {
                R.set(EDI, o);
                eax = gcall(0x000D8D40, 8, {u, m32(ai + 0xE0)}, Regs(R).set(EAX, ai + 0xCC).set(ESI, 0).set(ECX, u).set(EDX, m32(ai + 0xE0)));
                R.set(ESI, 0);
                out = !(uint8_t)eax;
            }
            if (out || !bl) {
                m8(A0) = 0;
                stop = true;
            }
        }
    }
    if (!stop && bl)
        return bl == 0;
    u = m32(ai + 0xB4);
    const uint8_t rage = m8(u + 0x504);
    m8(E(0x61)) = rage;
    const uint32_t o = m32(ai + 0xC0);
    bool walked = false;
    if (m8(A0) && o && (rage || m8(E(0x62)))) {
        const double r = mf(ai + 0xF8);
        mf(A0) = (float)(r * r);
        const uint32_t p = vcall(o, 19, 0, {}, Regs(R).set(EAX, m32(o)));
        const uint32_t uu = m32(ai + 0xB4);
        const double dx = (double)mf(p) - mf(uu + 0x40), dy = (double)mf(p + 4) - mf(uu + 0x44);
        const double d2 = dy * dy + dx * dx;
        if (!(d2 < mf(A0)) && !(d2 == mf(A0))) {
            const uint32_t p2 = vcall(o, 19, 0, {}, Regs(R).set(EDX, m32(o)));
            m32(ai + 0x34) = m32(p2);
            m32(ai + 0x38) = m32(p2 + 4);
            m32(ai + 0x3C) = m32(p2 + 8);
            R.set(ESI, ai + 0x34);
            gcall_at(0x000B7AEB, 0x0005CC20, 4, {0}, Regs(R).set(EAX, E(0x30)).set(ECX, ai + 0x34));
            const uint32_t u4 = m32(ai + 0xB4), pm = m32(0x002F6858);
            m32(E(0x2C)) = m32(u4 + 0x18);
            gcall_at(0x000B7B09, 0x000DE590, 8, {pm, 0}, Regs(R).set(EDI, E(0x30)).set(EAX, pm).set(ECX, u4).set(EDX, m32(u4 + 0x18)));
            R.set(EDI, E(0x30));
            m32(ai + 0xC4) = m32(m32(ai + 0xB4) + 0xDC);
            bl = 1;
            walked = true;
        }
    }
    if (!walked) {
        R.set(ESI, ai + 0x34);
        m32(ai + 0x34) = m32(0x00206A88);
        m32(ai + 0x38) = m32(0x00206A8C);
        m32(ai + 0x3C) = m32(0x00206A90);
        m32(E(0x58)) = 0;
        m32(E(0x5C)) = 0x44;
        m8(E(0x54)) = 5;
        m8(E(0x50)) = 0;
        m8(E(0x4F)) = 0;
        const uint32_t h = m32(u + 0x18);
        m32(E(0x58)) = h;
        m32(A0) = h;
        const uint32_t to = GObject_FromHandle(h);
        R.set(EDI, to);
        if ((uint8_t)vcall(to, 14, 4, {E(0x5C)}, Regs(R).set(EAX, m32(to))))
            vcall(to, 15, 4, {E(0x5C)}, Regs(R).set(EDX, m32(to)).set(EAX, E(0x5C)));
        bl = 0;
    }
    R.set(EBX, bl);
    m32(E(0x3C)) = m32(ai + 0x34);
    m32(ai + 0xC0) = 0;
    m32(E(0x48)) = 0;
    m32(E(0x34)) = m32(ai + 0x3C);
    m32(E(0x40)) = 0;
    m32(E(0x4C)) = 0x2F;
    m8(E(0x44)) = 2;
    m32(E(0x38)) = m32(ai + 0x38);
    const uint32_t u5 = m32(ai + 0xB4);
    vcall(u5, 15, 4, {E(0x4C)}, Regs(R).set(EDX, m32(u5)).set(EAX, E(0x4C)));
    if (bl)
        m8(m32(ai + 0xB4) + 0x504) = m8(E(0x61));
    return bl == 0;
}

} // namespace

extern "C" {
void sub_000B7830(void) { avpe_verify_enter(0x000B7830); ret(UA_AttackStopCondition(reg(ECX), arg(0)), 4); avpe_verify_exit(0x000B7830); }
} // extern "C"


namespace {

/* 0x000B8300  GUnitAI::ScavengeState() (ecx: this): while no transition
 * is under way, a unit with no scavenge target (+0x138) gathers what its
 * filter (slot 65 flags, its team +0xA0, its handles) finds within +0x488
 * of +0x47C (into the shared list 0x305504) and inserts each, nearest
 * first, into its own list (+0x128 data, +0x12C count, +0x134 null).
 * Then slot 66 picks (+0x138); failing that, a random one of the nearest
 * third is taken out of the list. A transition clears both. */
void UA_ScavengeState(uint32_t ai)
{
    GuestFrame f(0x2C);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x2C - x; };
    UaKeepEbp keepEbp;
    GuestPush s{g_ebx};
    Regs R = regs().set(EBX, ai);
    if (m32(m32(ai + 0x78) + 0x38)) {
        m32(ai + 0x138) = 0;
        m32(ai + 0x12C) = 0;
        g_eax = 0;
        return;
    }
    const uint32_t u = m32(ai + 0xB4);
    const uint32_t own = m32(ai + 0x18);
    GuestPush s2{g_ebp, g_esi, g_edi};
    g_ebp = own;
    const uint16_t team = m16(u + 0xA0);
    R.set(EBP, own).set(ESI, (g_esi & 0xFFFF0000u) | team).set(EDI, m32(u + 0x18));
    m32(E(0xC)) = vcall(ai, 0x104 / 4, 0, {}, Regs(R).set(EDX, m32(ai)));
    m32(E(0x4)) = (uint32_t)(int32_t)(int16_t)team;
    m16(E(0x10)) = (uint16_t)own;
    m32(E(0x8)) = m32(u + 0x18);
    if (!m32(ai + 0x138)) {
        if (!m32(0x002F6924))
            gcall_at(0x000B8373, 0x000B3C80, 0, {}, R);
        const uint32_t sm = m32(0x002CC2F8);
        R.set(EDI, sm);
        m32(0x00305508) = 0;
        const uint32_t uu = m32(ai + 0xB4);
        gcall_at(0x000B83AA, 0x000DD2B0, 20, {0x00305504, uu + 0x47C, m32(uu + 0x488), 0x0002FAA0, E(0x10)},
              Regs(R).set(EAX, uu + 0x47C).set(ECX, E(0x10)).set(EDX, m32(uu + 0x488)));
        m32(E(0x28)) = 0;
        if ((int32_t)m32(0x00305508) > 0) {
            const uint32_t L = ai + 0x128;       /* edi: the unit's list */
            R.set(EDI, L);
            do {
                const int32_t i = (int32_t)m32(E(0x28));
                const int32_t cnt = (int32_t)m32(ai + 0x12C);
                R.set(EBP, (uint32_t)cnt);
                g_ebp = (uint32_t)cnt;
                const int32_t nlast = (int32_t)m32(0x00305508) - 1;
                const uint32_t slot = (i > nlast || i < 0) ? 0x00305510 : m32(0x00305504) + 4 * i;
                const uint32_t h = m32(slot);
                m32(E(0x2C)) = h;
                const uint32_t o = GObject_FromHandle(h);
                const uint32_t p = vcall(o, 19, 0, {}, Regs(R).set(EAX, m32(o)));
                m32(E(0x1C)) = m32(p);
                m32(E(0x18)) = m32(p + 4);
                m32(E(0x14)) = m32(p + 8);
                int32_t k = 0;
                for (; k < cnt; k++) {
                    R.set(ESI, (uint32_t)k);
                    const int32_t klast = (int32_t)m32(L + 4) - 1;
                    const uint32_t ks = (k > klast || k < 0) ? L + 0xC : m32(L) + 4 * k;
                    const uint32_t hk = m32(ks);
                    const uint32_t ok = GObject_FromHandle(hk);
                    m32(E(0x20)) = hk;
                    if (!ok)
                        continue;
                    const uint32_t ux = m32(ai + 0xB4);
                    mf(E(0x20)) = (float)((double)mf(E(0x1C)) - mf(ux + 0x40));
                    mf(E(0x24)) = (float)((double)mf(E(0x18)) - mf(ux + 0x44));
                    const uint32_t q = vcall(ok, 19, 0, {}, Regs(R).set(EDX, m32(ok)));
                    const uint32_t uy = m32(ai + 0xB4);
                    const double a = (double)mf(q) - mf(uy + 0x40), b = (double)mf(q + 4) - mf(uy + 0x44);
                    const double d1 = (double)mf(E(0x24)) * mf(E(0x24)) + (double)mf(E(0x20)) * mf(E(0x20));
                    const double d2 = b * b + a * a;
                    if (!(d2 < d1) && !(d2 == d1) && d2 == d2 && d1 == d1)
                        break;                   /* the new one is nearer than k */
                }
                R.set(ESI, (uint32_t)k);
                if (k > (int32_t)m32(L + 4) - 1) {
                    do
                        gcall(0x00026F40, 8, {L, m32(L + 0xC)}, Regs(R).set(ECX, m32(L + 0xC)));
                    while (k > (int32_t)m32(L + 4) - 1);
                } else {
                    gcall(0x00026F40, 8, {L, m32(L + 0xC)}, Regs(R).set(EDX, m32(L + 0xC)));
                    for (int32_t j = (int32_t)m32(L + 4) - 1; j > k; j--)
                        m32(m32(L) + 4 * j) = m32(m32(L) + 4 * j - 4);
                }
                m32(m32(L) + 4 * k) = m32(E(0x2C));
                m32(E(0x28)) = (uint32_t)(i + 1);
            } while ((int32_t)m32(E(0x28)) < (int32_t)m32(0x00305508));
        }
    }
    const uint32_t pick = ai + 0x138;
    R.set(EDI, pick);
    vcall(ai, 0x108 / 4, 8, {pick, E(0x10)}, Regs(R).set(EDX, m32(ai)).set(EAX, E(0x10)));
    if (m32(pick))
        return;
    const int32_t cnt = (int32_t)m32(ai + 0x12C);
    if (!cnt)
        return;
    R.set(ESI, (uint32_t)cnt);
    const int32_t rnd = (int32_t)gcall_at(0x000B8547, 0x001475B7, 0, {}, R);
    R.set(EBP, (uint32_t)rnd);
    g_ebp = (uint32_t)rnd;
    const int32_t span = (cnt - 1) / 3 + 1;
    const int32_t idx = rnd % span;
    const int32_t last = (int32_t)m32(ai + 0x12C) - 1;
    const uint32_t slot = (idx > last || idx < 0) ? ai + 0x134 : m32(ai + 0x128) + 4 * idx;
    m32(pick) = m32(slot);
    const int32_t c2 = (int32_t)m32(ai + 0x12C) - 1;
    if (idx > c2 || idx < 0)
        return;
    m32(ai + 0x12C) = (uint32_t)c2;
    for (int32_t j = idx; j < (int32_t)m32(ai + 0x12C); j++)
        m32(m32(ai + 0x128) + 4 * j) = m32(m32(ai + 0x128) + 4 * j + 4);
}

} // namespace

extern "C" {
void sub_000B8300(void) { avpe_verify_enter(0x000B8300); UA_ScavengeState(reg(ECX)); ret_void(0); avpe_verify_exit(0x000B8300); }
} // extern "C"


namespace {

/* 0x000B8FB0  GUnitAI::HealSubState(bool first) (esi: this; ret 4): with a
 * healee (unit +0x5E0): on entering, a move order toward it (0x5CC20 at
 * its radius +0xD8 plus the reach unit +0xD8) goes to the player manager.
 * Within the heal radius (+0x958): a mover at rest and no transition
 * starts the heal (0x3D570); else healing stops (0x3D650) and, when the
 * cooldown (+0x7C) is past, a unit blocking the path (BlockedOnPathSegment)
 * is told to step aside (0x44). Out of range: healing stops and, on the
 * first call after the cooldown, the move order is renewed. A renewal sets
 * the next cooldown (GetMoveToCooldown of the distance squared). */
uint32_t UA_HealSubState(uint32_t ai, uint32_t first)
{
    const uint32_t A0 = g_esp + 4;
    GuestFrame f(0x50);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x50 - x; };
    UaKeepEbp keepEbp;
    (void)first;
    GuestPush s{g_ebx, g_edi};
    const uint32_t u = m32(ai + 0xB4);
    const uint32_t h = m32(u + 0x5E0);
    const uint32_t t = GObject_FromHandle(h);
    m32(E(0x4C)) = h;
    if (!t)
        return u;
    GuestPush s2{g_ebp};
    Regs R = regs().set(ESI, ai).set(EBX, t).set(EDI, h);
    const uint32_t tp = vcall(t, 19, 0, {}, Regs(R).set(EDX, m32(t)));
    R.set(EBP, tp);
    g_ebp = tp;
    m32(E(0x48)) = m32(m32(ai + 0xB4) + 0x70 + 0x68);
    auto order = [&](uint32_t to) {
        gcall(0x0005CC20, 4, {m32(E(0x4C))}, Regs(R).set(EAX, E(0x30)).set(ECX, to));
        const uint32_t uu = m32(ai + 0xB4), pm = m32(0x002F6858);
        mf(E(0x8)) = (float)((double)mf(t + 0xD8) + mf(E(0x48)));
        m32(E(0x2C)) = m32(uu + 0x18);
        gcall(0x000DE590, 8, {pm, 0}, Regs(R).set(EDI, E(0x30)).set(EAX, pm).set(ECX, uu).set(EDX, m32(uu + 0x18)));
        R.set(EDI, E(0x30));
    };
    if (m8(m32(ai + 0x78) + 0x50) && m8(A0)) {
        const uint32_t p2 = vcall(t, 19, 0, {}, Regs(R).set(EDX, m32(t)));
        gcall(0x0005CC20, 4, {h}, Regs(R).set(EAX, E(0x30)).set(ECX, p2));
        const uint32_t uu = m32(ai + 0xB4), pm = m32(0x002F6858);
        mf(E(0x8)) = (float)((double)mf(t + 0xD8) + mf(E(0x48)));
        m32(E(0x2C)) = m32(uu + 0x18);
        gcall(0x000DE590, 8, {pm, 0}, Regs(R).set(EDI, E(0x30)).set(EDX, pm).set(ECX, m32(uu + 0x18)));
        R.set(EDI, E(0x30));
    }
    const uint32_t u0 = m32(ai + 0xB4);
    const uint32_t mv = vcall(u0, 0x48 / 4, 0, {}, Regs(R).set(EAX, m32(u0)));
    const uint32_t u1 = m32(ai + 0xB4);
    R.set(EDI, u1);
    const double dx = (double)mf(tp) - mf(u1 + 0x40), dy = (double)mf(tp + 4) - mf(u1 + 0x44);
    m32(E(0x50)) = m32(0x002F689C);
    const double d2 = dy * dy + dx * dx;
    mf(E(0x44)) = (float)d2;
    const double r = mf(u1 + 0x958);
    const double r2 = r * r;
    const bool inRange = d2 < r2 || d2 == r2;
    /* 0x3D570 / 0x3D650 leave eax as they find it: pass the caller's */
    const uint32_t swr = Fnstsw(mv, d2, r2, 1);
    if (inRange) {
        const uint32_t r32 = vcall(mv, 0x80 / 4, 0, {}, Regs(R).set(EAX, m32(mv)).set(ECX, mv));
        uint32_t ea = r32;
        if ((uint8_t)r32) {
            ea = (r32 & ~0xFFu) | m8(m32(ai + 0x78) + 0x50);
            if (!m8(m32(ai + 0x78) + 0x50))
                return gcall_at(0x000B90BE, 0x0003D570, 0, {}, Regs(R).set(EAX, ea).set(EDI, m32(ai + 0xB4)));
        }
        R.set(EDI, m32(ai + 0xB4));
        const uint32_t sw = Fnstsw(gcall(0x0003D650, 0, {}, Regs(R).set(EAX, ea)), mf(E(0x50)), mf(ai + 0x7C));
        if (!(mf(E(0x50)) > mf(ai + 0x7C)))
            return sw;
        const uint32_t u2 = m32(ai + 0xB4);
        const uint32_t p = vcall(u2, 19, 0, {}, Regs(R).set(EDX, m32(u2)).set(ECX, u2));
        const uint32_t u3 = m32(ai + 0xB4), sm = m32(0x002CC2F8);
        R.set(EDI, u3);
        gcall_at(0x000B9111, 0x000DDD70, 20, {sm, A0, m32(E(0x48)), 2, 0xFFFFFFFEu}, Regs(R).set(EAX, p).set(EBX, tp).set(ECX, sm).set(EDX, A0));
        R.set(EBX, tp);
        const uint32_t b = m32(A0);
        if (b != m32(E(0x4C)) && b) {
            const uint32_t uu = m32(ai + 0xB4), pm = m32(0x002F6858);
            m32(E(0x3C)) = 0;
            m32(E(0x40)) = 0x44;
            m8(E(0x38)) = 5;
            m8(E(0x34)) = 0;
            m8(E(0x33)) = 0;
            m32(E(0x3C)) = m32(uu + 0x18);
            gcall(0x000DE590, 8, {pm, 0}, Regs(R).set(EDI, E(0x40)).set(ECX, pm).set(EAX, m32(uu + 0x18)).set(EDX, uu));
            R.set(EDI, E(0x40));
        }
    } else {
        const uint32_t r = (gcall(0x0003D650, 0, {}, Regs(R).set(EAX, swr)) & ~0xFFu) | m8(A0);
        if (!m8(A0))
            return r;
        const uint32_t sw = Fnstsw(r, mf(E(0x50)), mf(ai + 0x7C));
        if (!(mf(E(0x50)) > mf(ai + 0x7C)))
            return sw;
        order(tp);
    }
    const uint32_t rc = gcall_at(0x000B91C0, 0x000B3EE0, 4, {m32(E(0x44))}, R);
    mf(ai + 0x7C) = (float)(fpop() + mf(E(0x50)));
    return rc;
}

} // namespace

extern "C" {
void sub_000B8FB0(void) { avpe_verify_enter(0x000B8FB0); ret(UA_HealSubState(reg(ESI), arg(0)), 4); avpe_verify_exit(0x000B8FB0); }
} // extern "C"


#include <cmath>
namespace {

/* 0x000B93A0  GUnitAI::AttackContinue() (ecx: this): with an order target
 * (+0xC0) and its spot (+0x34): near = the unit within +0x100 of the spot;
 * inReach = within its player's weapon reach (+0xF0, 0xD8D40); the mover
 * (slot 18) is kept in +0xB8. Every cooldown (+0x104) the clear shot is
 * rechecked (+0x108). A unit at rest, near, out of reach, with a clear
 * shot and not already sidestepping (+0xC8): if a unit stands in its line
 * (0xDD560) that is moving or immobile it sidesteps (a point on the circle
 * through the spot, 0.18 + a random 0..0.17 rad off its bearing), else it
 * tells the blocker to step aside (0x44). Otherwise, when the timer (+0x7C)
 * is past and the unit can move: with a clear shot it walks to the spot
 * (inside +0xFC: 0x50230, else 0x5CC20); without, in reach it backs off to
 * its reach along the line from the target (slot 116 permitting), else it
 * walks to the spot. The next timer: the move cooldown, at least 0.5 s,
 * 2.5 / 5 / 10 s for squads over 5 / 10 / 20, 3 / 4 s beyond 15 / 20. */
uint32_t UA_AttackContinue(uint32_t ai)
{
    GuestFrame f(0x6C);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x6C - x; };
    UaKeepEbp keepEbp;
    GuestPush s{g_ebx, g_ebp};
    g_ebp = ai;
    GuestPush s2{g_esi, g_edi};
    if (!m32(ai + 0xC0))
        return 0;
    const uint32_t spot = ai + 0x34;
    Regs R = regs().set(EBP, ai).set(EBX, spot);
    uint32_t u = m32(ai + 0xB4);
    {
        const double dx = (double)mf(spot) - mf(u + 0x40), dy = (double)mf(spot + 4) - mf(u + 0x44);
        const double d2 = dy * dy + dx * dx;
        mf(E(0x60)) = (float)d2;
        const double r = mf(ai + 0x100);
        m8(E(0x69)) = d2 < r * r;
    }
    m32(E(0x64)) = m32(0x002F689C);
    const double now = mf(E(0x64));
    const uint32_t mv = vcall(u, 0x48 / 4, 0, {}, Regs(R).set(EDX, m32(u)));
    m32(ai + 0xB8) = mv;
    u = m32(ai + 0xB4);
    const uint32_t pl = m32(m32(u + 0x508) + 0x310);
    m32(E(0x68)) = pl;
    R.set(EDI, pl);
    m8(E(0x6A)) = 0;
    if (mf(pl + 0xF0) > mf(0x00251EF8)) {
        const uint32_t rr = gcall_at(0x000B9455, 0x000D8D40, 8, {u, m32(pl + 0xF0)},
                                  Regs(R).set(EAX, 0).set(EDI, m32(ai + 0xC0)).set(ESI, 0).set(ECX, u).set(EDX, m32(pl + 0xF0)));
        R.set(ESI, 0);
        m8(E(0x6A)) = (uint8_t)rr ? 1 : 0;
    }
    gcall_at(0x000B9471, 0x000B3EE0, 4, {m32(E(0x60))}, R);
    mf(E(0x68)) = (float)fpop();
    if (mf(ai + 0x104) < now) {
        const uint32_t th = m32(m32(ai + 0xC0) + 0x18);
        const uint32_t cs = gcall_at(0x000B9499, 0x0007E6B0, 8, {th, 0}, Regs(R).set(ESI, ai).set(EAX, th));
        R.set(ESI, ai);
        m8(ai + 0x108) = (uint8_t)cs;
        mf(ai + 0x104) = (float)((double)mf(E(0x68)) + now);
    }
    const uint32_t mvb = m32(ai + 0xB8);
    const uint32_t r32 = vcall(mvb, 0x80 / 4, 0, {}, Regs(R).set(EDX, m32(mvb)));
    const uint8_t moving = (uint8_t)r32;
    if (!moving && !m8(E(0x6A)) && m8(E(0x69)) && m8(ai + 0x108)) {
        if (m8(ai + 0xC8))
            return (r32 & ~0xFFu) | m8(ai + 0xC8);
        const uint32_t ub = m32(ai + 0xB4);
        GuestPush q{0, 2};                       /* 0xDD560's last two arguments */
        const uint32_t p = vcall(ub, 19, 0, {}, Regs(R).set(EAX, m32(ub)));
        const uint32_t sm = m32(0x002CC2F8);
        gcall_at(0x000B951E, 0x000DD560, 20, {sm, E(0x60), m32(ai + 0xB4)}, Regs(R).set(EAX, p).set(ECX, sm).set(EDX, E(0x60)));
        const uint16_t bi = m16(E(0x5E));
        bool side = false;
        if (bi) {
            const uint32_t o = m32(0x00289E40 + 4 * bi);
            const uint32_t c = gcall(0x001474DA, 0, {o, 0, 0x0027E09C, 0x002821F4, 0}, Regs(R).set(EDX, bi));
            R.set(ESI, c);
            if (c) {
                if (!vcall(c, 0x48 / 4, 0, {}, Regs(R).set(EAX, m32(c)))) {
                    side = true;
                } else {
                    const uint32_t m2 = vcall(c, 0x48 / 4, 0, {}, Regs(R).set(EDX, m32(c)));
                    side = (uint8_t)vcall(m2, 0x80 / 4, 0, {}, Regs(R).set(EDX, m32(m2))) != 0;
                }
            }
        }
        if (side) {
            m8(ai + 0xC8) = 1;
            const uint32_t uc = m32(ai + 0xB4);
            const uint32_t pc = vcall(uc, 19, 0, {}, Regs(R).set(EAX, m32(uc)));
            const uint32_t tg = m32(ai + 0xC0);
            mf(E(0x60)) = (float)x87_fpatan((double)mf(pc) - mf(tg + 0x40), (double)mf(tg + 0x44) - mf(pc + 4));
            gcall(0x000140E0, 4, {m32(E(0x60))}, Regs(R).set(ECX, m32(E(0x60))));
            mf(E(0x60)) = (float)fpop();
            gcall_at(0x000B95BC, 0x00014190, 4, {0x3E2E147B}, Regs(R).set(ECX, m32(E(0x60))));
            mf(E(0x60)) = (float)((fpop() + mf(E(0x60))) + mf(0x0025218C));
            gcall(0x000140E0, 4, {m32(E(0x60))}, Regs(R).set(EDX, m32(E(0x60))));
            const double ang = fpop();
            const uint32_t ud = m32(ai + 0xB4);
            const double sx = (double)mf(spot) - mf(ud + 0x40), sy = (double)mf(spot + 4) - mf(ud + 0x44);
            m32(E(0x58)) = m32(spot);
            m32(E(0x54)) = m32(spot + 4);
            m32(E(0x50)) = m32(spot + 8);
            const double dist = std::sqrt(sy * sy + sx * sx);
            mf(E(0x58)) = (float)(x87_fsin(ang) * dist + mf(E(0x58)));
            mf(E(0x54)) = (float)((double)mf(E(0x54)) - x87_fcos(ang) * dist);
            gcall(0x0005CC20, 4, {0}, Regs(R).set(EAX, E(0x30)).set(ECX, E(0x58)).set(EDX, m32(spot + 8)));
            const uint32_t ue = m32(ai + 0xB4), pm = m32(0x002F6858);
            m32(E(0x2C)) = m32(ue + 0x18);
            gcall(0x000DE590, 8, {pm, 0}, Regs(R).set(EDI, E(0x30)).set(EDX, pm).set(ECX, m32(ue + 0x18)).set(EAX, ue));
            mf(ai + 0x7C) = (float)((double)mf(E(0x68)) + now);
            return g_eax;
        }
        const uint32_t uf = m32(ai + 0xB4), pm = m32(0x002F6858);
        m32(E(0x3C)) = 0;
        m32(E(0x40)) = 0x44;
        m8(E(0x38)) = 5;
        m8(E(0x34)) = 0;
        m8(E(0x33)) = 0;
        m32(E(0x3C)) = m32(uf + 0x18);
        return gcall(0x000DE590, 8, {pm, 0}, Regs(R).set(EDI, E(0x40)).set(EDX, pm).set(ECX, m32(uf + 0x18)).set(EAX, uf));
    }
    uint32_t eax = Fnstsw(r32, mf(ai + 0x7C), now);
    if (!(mf(ai + 0x7C) < now))
        return eax;
    u = m32(ai + 0xB4);
    eax = (eax & ~0xFFu) | m8(u + 0x498);
    if (!m8(u + 0x498))
        return eax;
    if (m32(u + 0x474) == 2) {
        eax = (eax & ~0xFFu) | m8(ai + 0xE4);
        if (!m8(ai + 0xE4)) {
            eax = (eax & ~0xFFu) | m8(u + 0x504);
            if (!m8(u + 0x504)) {
                eax = Fnstsw(eax, mf(u + 0x478), mf(0x00251EF8));
                if (mf(u + 0x478) == mf(0x00251EF8))
                    return eax;
            }
        }
    }
    m8(ai + 0xC8) = 0;
    bool sent = false;
    if (m8(ai + 0x108)) {
        const uint32_t m3 = m32(ai + 0xB8);
        if (!(uint8_t)vcall(m3, 0x80 / 4, 0, {}, Regs(R).set(EAX, m32(m3)))) {
            const double r = mf(ai + 0xFC);
            const bool inside = (double)mf(E(0x60)) < r * r;
            gcall(inside ? 0x00050230 : 0x0005CC20, 4, {0}, Regs(R).set(EAX, E(0x30)).set(ECX, spot));
            sent = true;
        }
    } else {
        m32(E(0x4C)) = m32(spot);
        m32(E(0x48)) = m32(spot + 4);
        m32(E(0x44)) = m32(spot + 8);
        bool go = true;
        if (m8(E(0x6A))) {
            go = (uint8_t)vcall(u, 0x1D0 / 4, 0, {}, Regs(R).set(EAX, m32(u))) != 0;
            if (go) {
                const uint32_t tp = gcall_at(0x000B97A5, 0x0007E5A0, 0, {}, Regs(R).set(EAX, ai));
                R.set(ESI, tp);
                m32(E(0x58)) = m32(0x00206A88);
                m32(E(0x54)) = m32(0x00206A8C);
                m32(E(0x50)) = m32(0x00206A90);
                mf(E(0x58)) = (float)((double)mf(spot) - mf(tp));
                double y = (double)mf(spot + 4) - mf(tp + 4);
                for (;;) {
                    mf(E(0x54)) = (float)y;
                    if (!(mf(E(0x58)) == mf(0x00206A88)))
                        break;
                    if (!(y == mf(0x00206A8C)))
                        break;
                    if (!(mf(E(0x50)) == mf(0x00206A90)))
                        break;
                    gcall(0x00027630, 4, {0x40000000}, R);
                    mf(E(0x58)) = (float)((double)mf(0x00251F00) - fpop());
                    gcall(0x00027630, 4, {0x40000000}, R);
                    y = (double)mf(0x00251F00) - fpop();
                }
                gcall_at(0x000B9836, 0x00027360, 0, {}, Regs(R).set(EAX, E(0x58)));
                const double k = -(double)mf(pl + 0xF0);
                mf(E(0x58)) = (float)(mf(E(0x58)) * k);
                mf(E(0x54)) = (float)(mf(E(0x54)) * k);
                mf(E(0x50)) = (float)(mf(E(0x50)) * k);
                const uint32_t v = gcall_at(0x000B986D, 0x0002AC70, 0, {}, Regs(R).set(EAX, E(0x40)).set(ECX, E(0x58)).set(EDX, tp));
                m32(E(0x4C)) = m32(v);
                m32(E(0x48)) = m32(v + 4);
                m32(E(0x44)) = m32(v + 8);
            }
        }
        if (go) {
            gcall(0x0005CC20, 4, {0}, Regs(R).set(EAX, E(0x30)).set(ECX, E(0x4C)));
            sent = true;
        }
    }
    if (sent) {
        const uint32_t ug = m32(ai + 0xB4), pm = m32(0x002F6858);
        m32(E(0x2C)) = m32(ug + 0x18);
        gcall(0x000DE590, 8, {pm, 0}, Regs(R).set(EDI, E(0x30)).set(EAX, pm).set(EDX, m32(ug + 0x18)).set(ECX, ug));
        R.set(EDI, E(0x30));
    }
    /* the next timer */
    m32(E(0x5C)) = 0x3F000000;
    if (!(mf(0x00251F38) < mf(E(0x68))))
        m32(E(0x68)) = m32(E(0x5C));
    {
        const uint32_t m4 = m32(ai + 0xB8);
        const uint32_t c = gcall(0x001474DA, 0, {m4, 0, 0x00282D70, 0x00282D34, 0}, Regs(R).set(EDX, m4).set(ECX, m32(E(0x68))));
        eax = c;
        uint32_t q = c ? m32(c + 0xE4) : 0;
        if (c)
            eax = q;
        if (q) {
            const int32_t n = (int32_t)m32(q + 4) + 1;
            eax = (uint32_t)n;
            uint32_t cst = 0;
            if (n > 20)
                cst = m32(0x00251FF4);
            else if (n > 10)
                cst = m32(0x00251FF0);
            else if (n > 5)
                cst = m32(0x00252060);
            if (cst) {
                m32(E(0x5C)) = cst;
                const bool keep = mf(E(0x5C)) < mf(E(0x68));
                eax = keep ? E(0x68) : E(0x5C);
                if (!keep)
                    m32(E(0x68)) = m32(E(0x5C));
            }
        }
    }
    double wait = mf(E(0x68));
    uint32_t cst = 0;
    eax = Fnstsw(eax, mf(E(0x60)), mf(0x00252188), 1);
    if (mf(E(0x60)) > mf(0x00252188)) {
        cst = m32(0x00251F98);
    } else {
        eax = Fnstsw(eax, mf(E(0x60)), mf(0x00252184), 1);
        if (mf(E(0x60)) > mf(0x00252184))
            cst = m32(0x00251F2C);
    }
    if (cst) {
        m32(E(0x5C)) = cst;
        const bool keep = mf(E(0x5C)) < mf(E(0x68));
        wait = keep ? mf(E(0x68)) : mf(E(0x5C));
        eax = keep ? E(0x68) : E(0x5C);
    }
    mf(ai + 0x7C) = (float)(wait + mf(E(0x64)));
    return eax;
}

} // namespace

extern "C" {
void sub_000B93A0(void) { avpe_verify_enter(0x000B93A0); ret(UA_AttackContinue(reg(ECX)), 0); avpe_verify_exit(0x000B93A0); }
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
/* 0x000B6BB0  AttackCondition__7GUnitAIFb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000B6BB0(void)
{
    avpe_verify_enter(0x000B6BB0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    ebp = ecx;
    ecx = MEM32(ebp + 0xB4);
    if (MEM32(ecx + 0x474) != 3) goto loc_000B6BD7; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebp + 0xE4));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B6BD7; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ecx + 0x504));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000B6BE3; /* je: equal / zero */

loc_000B6BD7: ;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x174); PUSH32(esp, 0x000B6BDFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B6BD9u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B6BEA; /* jne: not equal / not zero */

loc_000B6BE3: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000B6BB0); return; } /* ret 4 */

loc_000B6BEA: ;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0x40);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    if (esi == edi) goto loc_000B6C20; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x000B6BFDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B6BFAu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000B6C20; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x000B6C08u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B6C05u); } /* indirect call */
    }

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    eax = esp + 0x18;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x54); PUSH32(esp, 0x000B6C16u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B6C13u); } /* indirect call */
    }

    eax = MEM32(esp + 0x10);
    ebx = eax;
    if (eax != edi) goto loc_000B6C86; /* jne: not equal / not zero */

loc_000B6C20: ;
    eax = MEM32(ebp + 0x110);
    if (eax == edi) goto loc_000B6D0C; /* je: equal / zero */

    PUSH32(esp, edi);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B6C50u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    MEM32(ebp + 0x110) = edi;
    if (esi == edi) goto loc_000B6D0C; /* je: equal / zero */

    edx = MEM32(ebp + 0xB4);
    eax = MEM32(edx + 0x18);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x178); PUSH32(esp, 0x000B6C79u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B6C73u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000B6D0C; /* je: equal / zero */

    ebx = MEM32(esi + 0x18);
    goto loc_000B6CA9;

loc_000B6C86: ;
    SET_LO16(ecx, MEM16(esp + 0x12));
    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) == ((MEM16(ebp + 0x112) & 0xFFFFu))) goto loc_000B6CA9; /* je: equal / zero */

    edx = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0x40800000);
    PUSH32(esp, eax);
    ecx = ebp;
    MEM32(ebp + 0x110) = edi;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x000B6CA9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B6CA6u); } /* indirect call */
    }

loc_000B6CA9: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    esi = ebp;
    PUSH32(esp, 0x000B6CB1u); RECOMP_ICALL_SAFE(0x000B6420u, _icall_esp); /* UpdateAttackData__7GUnitAIF8HGOBJECT */ /* manual call 0x000B6420 */
    }

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B6CB8u); RECOMP_ICALL_SAFE(0x000B61A0u, _icall_esp); /* manual call 0x000B61A0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B6D0C; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0xB4);
    eax = MEM32(ecx + 0x474);
    if (eax != edi) goto loc_000B6D16; /* jne: not equal / not zero */

    SET_LO8(edx, MEM8(ebp + 0xE4));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B6D16; /* jne: not equal / not zero */

    SET_LO8(edx, MEM8(ecx + 0x504));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B6D16; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esp + 0x18));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B6D0C; /* jne: not equal / not zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000B6CEDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B6CEAu); } /* indirect call */
    }

    ecx = MEM32(ebp + 0xD8);
    edx = MEM32(ebp + 0xB4);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);

loc_000B6CFB: ;
    edi = MEM32(ebp + 0xC0);
    esi = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B6D08u); RECOMP_ICALL_SAFE(0x000D8D40u, _icall_esp); /* manual call 0x000D8D40 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B6D78; /* jne: not equal / not zero */

loc_000B6D0C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000B6BB0); return; } /* ret 4 */

loc_000B6D16: ;
    if (eax != 1) goto loc_000B6D47; /* jne: not equal / not zero */

    SET_LO8(edx, MEM8(ebp + 0xE4));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B6D47; /* jne: not equal / not zero */

    SET_LO8(edx, MEM8(ecx + 0x504));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B6D47; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esp + 0x18));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B6D0C; /* jne: not equal / not zero */

    edx = MEM32(ebp + 0xDC);
    PUSH32(esp, edx);
    eax = ebp + 0xCC;
    PUSH32(esp, ecx);
    goto loc_000B6CFB;

loc_000B6D47: ;
    if (eax != 2) goto loc_000B6D78; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebp + 0xE4));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B6D78; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ecx + 0x504));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B6D78; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esp + 0x18));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B6D0C; /* jne: not equal / not zero */

    edx = MEM32(ebp + 0xE0);
    PUSH32(esp, edx);
    eax = ebp + 0xCC;
    PUSH32(esp, ecx);
    goto loc_000B6CFB;

loc_000B6D78: ;
    eax = MEM32(0x2F6918);
    MEM32(ebp + 0x114) = ebx;
    if (eax == 0) goto loc_000B6D9A; /* je: equal / zero */

    if (((MEM16(ebp + 0x18) & 0xFFFFu)) != ((1 & 0xFFFFu))) goto loc_000B6D9A; /* jne: not equal / not zero */

    edi = 3;
    ebx = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B6D9Au); RECOMP_ICALL_SAFE(0x000C0E90u, _icall_esp); /* Play__16GInterfaceSoundsFi */ /* manual call 0x000C0E90 */
    }

loc_000B6D9A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    MEM8(ebp + 0x108) = 0;
    MEM32(ebp + 0x104) = 0;
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000B6BB0); return; } /* ret 4 */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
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
/* 0x000B85D0  Scavenge__7GUnitAIFR8HGOBJECTP23CCoreHandleFilterParams
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000B85D0(void)
{
    avpe_verify_enter(0x000B85D0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x58;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0xB4);
    ecx = MEM32(eax + 0x250);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    if (ecx == ebx) goto loc_000B8739; /* je: equal / zero */

    eax = eax + 0x48C;
    MEM32(esp + 0x38) = 0x60032;
    MEM8(esp + 0x40) = 5;
    MEM32(esp + 0x3C) = ebx;
    ecx = MEM32(eax);
    MEM32(esp + 0x48) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x4C) = edx;
    eax = MEM32(eax + 8);
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x44) = ebx;
    MEM32(esp + 0x54) = ebx;
    MEM32(esp + 0x58) = ebx;
    MEM32(esp + 0x60) = ebx;
    MEM8(esp + 0x5C) = LO8(ebx);
    MEM8(esp + 0x64) = LO8(ebx);
    PUSH32(esp, 0x000B8636u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0x70) = eax;
    fp_push((double)SMEM32(esp + 0x70)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F98)); /* fmul dword ptr [0x251f98] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x48)); /* fadd dword ptr [esp + 0x48] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F34)); /* fsub dword ptr [0x251f34] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000B865Du); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0x70) = eax;
    fp_push((double)SMEM32(esp + 0x70)); /* fild */
    eax = MEM32(esi + 0xB4);
    ecx = esp + 0x38;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F98)); /* fmul dword ptr [0x251f98] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x50)); /* fadd dword ptr [esp + 0x50] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F34)); /* fsub dword ptr [0x251f34] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000B868Fu); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    eax = MEM32(esi + 0xB4);
    eax = MEM32(eax + 0x29C);
    MEM32(esp + 0x10) = 0x42;
    MEM8(esp + 0x18) = 5;
    MEM32(esp + 0x14) = ebx;
    if (eax == ebx) goto loc_000B86BD; /* je: equal / zero */

    edx = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = eax + 0x58;
    PUSH32(esp, 0x000B86BDu); RECOMP_ICALL_SAFE(0x00079400u, _icall_esp); /* manual call 0x00079400 */
    }

loc_000B86BD: ;
    esi = MEM32(esi + 0xB4);
    eax = esi + 0x47C;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x20) = edx;
    edx = esi + 0x48C;
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(esi + 0x488);
    esi = MEM32(esi + 0x29C);
    MEM32(esp + 0x24) = eax;
    eax = MEM32(edx);
    MEM32(esp + 0x28) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x10) = 0x7A;
    MEM8(esp + 0x18) = 8;
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x34) = edx;
    if (esi == ebx) goto loc_000B8729; /* je: equal / zero */

    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esi + 0x58;
    PUSH32(esp, 0x000B8729u); RECOMP_ICALL_SAFE(0x00079400u, _icall_esp); /* manual call 0x00079400 */
    }

loc_000B8729: ;
    ecx = MEM32(esp + 0x6C);
    MEM32(ecx) = ebx;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x58;
    esp += 12; { avpe_verify_exit(0x000B85D0); return; } /* ret 8 */

loc_000B8739: ;
    ebp = MEM32(esp + 0x6C);
    eax = MEM32(ebp);
    if (eax == ebx) goto loc_000B88C2; /* je: equal / zero */

    ecx = MEM32(esp + 0x70);
    edx = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000B8754u); RECOMP_ICALL_SAFE(0x0002FAA0u, _icall_esp); /* AvPHandleFilter__F8HGOBJECTPv */ /* manual call 0x0002FAA0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000B88BF; /* je: equal / zero */

    eax = MEM32(ebp);
    PUSH32(esp, ebx);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x78) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B8781u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = eax;
    SET_LO8(eax, MEM8(edi + 0x26A));
    esp = esp + 0x14;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000B87E0; /* je: equal / zero */

    eax = MEM32(esi + 0xB4);
    edx = eax + 0x48C;
    ecx = 0x206A88;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B87A6u); RECOMP_ICALL_SAFE(0x000140B0u, _icall_esp); /* manual call 0x000140B0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000B87D4; /* jne: not equal / not zero */

    edx = MEM32(ebp);
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(esi + 0xB4);
    MEM32(esp + 0x14) = 0x60047;
    MEM8(esp + 0x1C) = 5;
    MEM32(esp + 0x18) = ebx;
    MEM32(esp + 0x20) = edx;
    PUSH32(esp, 0x000B87D2u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    goto loc_000B8849;

loc_000B87D4: ;
    if (((MEM8(edi + 0x26A) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000B88BF; /* jne: not equal / not zero */

loc_000B87E0: ;
    if (((MEM16(ebp) & 0xFFFFu)) != ((9 & 0xFFFFu))) goto loc_000B88BF; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = ebx;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000B87F7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000B87F4u); } /* indirect call */
    }

    ecx = eax;
    eax = esp + 0x3C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B8802u); RECOMP_ICALL_SAFE(0x00014070u, _icall_esp); /* manual call 0x00014070 */
    }

    eax = esp + 0x38;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(esi + 0xB4);
    MEM32(esp + 0x64) = 0x40000000;
    PUSH32(esp, 0x000B881Au); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    ecx = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = 0x206A88;
    eax = esp + 0x14;
    PUSH32(esp, 0x000B882Cu); RECOMP_ICALL_SAFE(0x00017E00u, _icall_esp); /* manual call 0x00017E00 */
    }

    eax = MEM32(esi + 0xB4);
    eax = MEM32(eax + 0x29C);
    if (eax == ebx) goto loc_000B8849; /* je: equal / zero */

    edx = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = eax + 0x58;
    PUSH32(esp, 0x000B8849u); RECOMP_ICALL_SAFE(0x00079400u, _icall_esp); /* manual call 0x00079400 */
    }

loc_000B8849: ;
    esi = MEM32(esi + 0xB4);
    eax = esi + 0x47C;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x20) = edx;
    edx = esi + 0x48C;
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(esi + 0x488);
    esi = MEM32(esi + 0x29C);
    MEM32(esp + 0x24) = eax;
    eax = MEM32(edx);
    MEM32(esp + 0x28) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x10) = 0x7A;
    MEM8(esp + 0x18) = 8;
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x34) = edx;
    if (esi == ebx) goto loc_000B88C2; /* je: equal / zero */

    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esi + 0x58;
    PUSH32(esp, 0x000B88B5u); RECOMP_ICALL_SAFE(0x00079400u, _icall_esp); /* manual call 0x00079400 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x58;
    esp += 12; { avpe_verify_exit(0x000B85D0); return; } /* ret 8 */

loc_000B88BF: ;
    MEM32(ebp) = ebx;

loc_000B88C2: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x58;
    esp += 12; { avpe_verify_exit(0x000B85D0); return; } /* ret 8 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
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

/* 0x000B3D80  UnitAIStaticsKiller::Create (generated: tools/classgen.py) */
void sub_000B3D80(void)
{
    avpe_verify_enter(0x000B3D80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x34, classgen::CallConstructor{0x000B3CB0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000B3D80, r);
    ret(r, 12);
    avpe_verify_exit(0x000B3D80);
}

/* 0x000B3DD0  UnitAIStaticsKiller::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B3DD0(void)
{
    avpe_verify_enter(0x000B3DD0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305524}, 0x00014250), 4);
    avpe_verify_exit(0x000B3DD0);
}

/* 0x000B3E60  GUnitAI::Create (generated: tools/classgen.py) */
void sub_000B3E60(void)
{
    avpe_verify_enter(0x000B3E60);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x160, classgen::CallConstructor{0x000B3F20, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x000B3E60, r);
    ret(r, 12);
    avpe_verify_exit(0x000B3E60);
}

/* 0x000B3EB0  GUnitAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B3EB0(void)
{
    avpe_verify_enter(0x000B3EB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x000B3EB0);
}

/* 0x00169240  static initialiser: CRC("GTaskPredatorRogue") */
void sub_00169240(void)
{
    avpe_verify_enter(0x00169240);
    m32(0x00305550) = classgen::CRC(AVPE_STR(0x00251C24, "GTaskPredatorRogue"));
    ret_void(0);
    avpe_verify_exit(0x00169240);
}

/* 0x00169280  static initialiser: CRC("GTaskMarineRogue") */
void sub_00169280(void)
{
    avpe_verify_enter(0x00169280);
    m32(0x00305554) = classgen::CRC(AVPE_STR(0x00251C10, "GTaskMarineRogue"));
    ret_void(0);
    avpe_verify_exit(0x00169280);
}

/* 0x001692C0  static initialiser: CRC("GTaskMarineSyntheticRogue") */
void sub_001692C0(void)
{
    avpe_verify_enter(0x001692C0);
    m32(0x00305558) = classgen::CRC(AVPE_STR(0x00251BF4, "GTaskMarineSyntheticRogue"));
    ret_void(0);
    avpe_verify_exit(0x001692C0);
}

/* 0x00169300  static initialiser: CRC("GMarineInfantry") */
void sub_00169300(void)
{
    avpe_verify_enter(0x00169300);
    m32(0x0030555C) = classgen::CRC(AVPE_STR(0x00251BE4, "GMarineInfantry"));
    ret_void(0);
    avpe_verify_exit(0x00169300);
}

/* 0x00169340  static initialiser: CRC("GMarineSniper") */
void sub_00169340(void)
{
    avpe_verify_enter(0x00169340);
    m32(0x00305560) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x00169340);
}

/* 0x00169380  static initialiser: CRC("GMarineSniper") */
void sub_00169380(void)
{
    avpe_verify_enter(0x00169380);
    m32(0x00305564) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x00169380);
}

/* 0x001693C0  static initialiser: CRC("GMarinePyro") */
void sub_001693C0(void)
{
    avpe_verify_enter(0x001693C0);
    m32(0x00305568) = classgen::CRC(AVPE_STR(0x00251BC8, "GMarinePyro"));
    ret_void(0);
    avpe_verify_exit(0x001693C0);
}

/* 0x00169400  static initialiser: CRC("GMarineSmartGunner") */
void sub_00169400(void)
{
    avpe_verify_enter(0x00169400);
    m32(0x0030556C) = classgen::CRC(AVPE_STR(0x00251BB4, "GMarineSmartGunner"));
    ret_void(0);
    avpe_verify_exit(0x00169400);
}

/* 0x00169440  static initialiser: CRC("GMarineSadarTrooper") */
void sub_00169440(void)
{
    avpe_verify_enter(0x00169440);
    m32(0x00305570) = classgen::CRC(AVPE_STR(0x00251BA0, "GMarineSadarTrooper"));
    ret_void(0);
    avpe_verify_exit(0x00169440);
}

/* 0x00169480  static initialiser: CRC("GMarineMedic") */
void sub_00169480(void)
{
    avpe_verify_enter(0x00169480);
    m32(0x00305574) = classgen::CRC(AVPE_STR(0x00251B90, "GMarineMedic"));
    ret_void(0);
    avpe_verify_exit(0x00169480);
}

/* 0x001694C0  static initialiser: CRC("GMarineCommTech") */
void sub_001694C0(void)
{
    avpe_verify_enter(0x001694C0);
    m32(0x00305578) = classgen::CRC(AVPE_STR(0x00251B80, "GMarineCommTech"));
    ret_void(0);
    avpe_verify_exit(0x001694C0);
}

/* 0x00169500  static initialiser: CRC("GExoSuit") */
void sub_00169500(void)
{
    avpe_verify_enter(0x00169500);
    m32(0x0030557C) = classgen::CRC(AVPE_STR(0x00251B74, "GExoSuit"));
    ret_void(0);
    avpe_verify_exit(0x00169500);
}

/* 0x00169540  static initialiser: CRC("GSynthetic") */
void sub_00169540(void)
{
    avpe_verify_enter(0x00169540);
    m32(0x00305580) = classgen::CRC(AVPE_STR(0x00251B68, "GSynthetic"));
    ret_void(0);
    avpe_verify_exit(0x00169540);
}

/* 0x00169580  static initialiser: CRC("GAtmosProcessor") */
void sub_00169580(void)
{
    avpe_verify_enter(0x00169580);
    m32(0x00305584) = classgen::CRC(AVPE_STR(0x00251B58, "GAtmosProcessor"));
    ret_void(0);
    avpe_verify_exit(0x00169580);
}

/* 0x001695C0  static initialiser: CRC("GAPC") */
void sub_001695C0(void)
{
    avpe_verify_enter(0x001695C0);
    m32(0x00305588) = classgen::CRC(AVPE_STR(0x00251B50, "GAPC"));
    ret_void(0);
    avpe_verify_exit(0x001695C0);
}

/* 0x00169600  static initialiser: CRC("GPowerLoader") */
void sub_00169600(void)
{
    avpe_verify_enter(0x00169600);
    m32(0x0030558C) = classgen::CRC(AVPE_STR(0x00251B40, "GPowerLoader"));
    ret_void(0);
    avpe_verify_exit(0x00169600);
}

/* 0x00169640  static initialiser: CRC("GDemolitionKit") */
void sub_00169640(void)
{
    avpe_verify_enter(0x00169640);
    m32(0x00305590) = classgen::CRC(AVPE_STR(0x00251B30, "GDemolitionKit"));
    ret_void(0);
    avpe_verify_exit(0x00169640);
}

/* 0x00169680  static initialiser: CRC("GSentryGun") */
void sub_00169680(void)
{
    avpe_verify_enter(0x00169680);
    m32(0x00305594) = classgen::CRC(AVPE_STR(0x00251B24, "GSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00169680);
}

/* 0x001696C0  static initialiser: CRC("GDropShip") */
void sub_001696C0(void)
{
    avpe_verify_enter(0x001696C0);
    m32(0x00305598) = classgen::CRC(AVPE_STR(0x00251B18, "GDropShip"));
    ret_void(0);
    avpe_verify_exit(0x001696C0);
}

/* 0x00169700  static initialiser: CRC("GGenerator") */
void sub_00169700(void)
{
    avpe_verify_enter(0x00169700);
    m32(0x0030559C) = classgen::CRC(AVPE_STR(0x00251B0C, "GGenerator"));
    ret_void(0);
    avpe_verify_exit(0x00169700);
}

/* 0x00169740  static initialiser: CRC("GQueen") */
void sub_00169740(void)
{
    avpe_verify_enter(0x00169740);
    m32(0x003055A0) = classgen::CRC(AVPE_STR(0x00251B04, "GQueen"));
    ret_void(0);
    avpe_verify_exit(0x00169740);
}

/* 0x00169780  static initialiser: CRC("GPredQueen") */
void sub_00169780(void)
{
    avpe_verify_enter(0x00169780);
    m32(0x003055A4) = classgen::CRC(AVPE_STR(0x00251AF8, "GPredQueen"));
    ret_void(0);
    avpe_verify_exit(0x00169780);
}

/* 0x001697C0  static initialiser: CRC("GAlienPraetorian") */
void sub_001697C0(void)
{
    avpe_verify_enter(0x001697C0);
    m32(0x003055A8) = classgen::CRC(AVPE_STR(0x00251AE4, "GAlienPraetorian"));
    ret_void(0);
    avpe_verify_exit(0x001697C0);
}

/* 0x00169800  static initialiser: CRC("GAlienWarrior") */
void sub_00169800(void)
{
    avpe_verify_enter(0x00169800);
    m32(0x003055AC) = classgen::CRC(AVPE_STR(0x00251AD4, "GAlienWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00169800);
}

/* 0x00169840  static initialiser: CRC("GAlienDrone") */
void sub_00169840(void)
{
    avpe_verify_enter(0x00169840);
    m32(0x003055B0) = classgen::CRC(AVPE_STR(0x00251AC8, "GAlienDrone"));
    ret_void(0);
    avpe_verify_exit(0x00169840);
}

/* 0x00169880  static initialiser: CRC("GPredAlien") */
void sub_00169880(void)
{
    avpe_verify_enter(0x00169880);
    m32(0x003055B4) = classgen::CRC(AVPE_STR(0x00251ABC, "GPredAlien"));
    ret_void(0);
    avpe_verify_exit(0x00169880);
}

/* 0x001698C0  static initialiser: CRC("GAlienCarrier") */
void sub_001698C0(void)
{
    avpe_verify_enter(0x001698C0);
    m32(0x003055B8) = classgen::CRC(AVPE_STR(0x00251AAC, "GAlienCarrier"));
    ret_void(0);
    avpe_verify_exit(0x001698C0);
}

/* 0x00169900  static initialiser: CRC("GAlienRunner") */
void sub_00169900(void)
{
    avpe_verify_enter(0x00169900);
    m32(0x003055BC) = classgen::CRC(AVPE_STR(0x00251A9C, "GAlienRunner"));
    ret_void(0);
    avpe_verify_exit(0x00169900);
}

/* 0x00169940  static initialiser: CRC("GAlienRavager") */
void sub_00169940(void)
{
    avpe_verify_enter(0x00169940);
    m32(0x003055C0) = classgen::CRC(AVPE_STR(0x00251A8C, "GAlienRavager"));
    ret_void(0);
    avpe_verify_exit(0x00169940);
}

/* 0x00169980  static initialiser: CRC("GEgg") */
void sub_00169980(void)
{
    avpe_verify_enter(0x00169980);
    m32(0x003055C4) = classgen::CRC(AVPE_STR(0x00251A84, "GEgg"));
    ret_void(0);
    avpe_verify_exit(0x00169980);
}

/* 0x001699C0  static initialiser: CRC("GEggFertileSmall") */
void sub_001699C0(void)
{
    avpe_verify_enter(0x001699C0);
    m32(0x003055C8) = classgen::CRC(AVPE_STR(0x00251A70, "GEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x001699C0);
}

/* 0x00169A00  static initialiser: CRC("GEggFertileMedium") */
void sub_00169A00(void)
{
    avpe_verify_enter(0x00169A00);
    m32(0x003055CC) = classgen::CRC(AVPE_STR(0x00251A5C, "GEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x00169A00);
}

/* 0x00169A40  static initialiser: CRC("GEggFertileLarge") */
void sub_00169A40(void)
{
    avpe_verify_enter(0x00169A40);
    m32(0x003055D0) = classgen::CRC(AVPE_STR(0x00251A48, "GEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x00169A40);
}

/* 0x00169A80  static initialiser: CRC("GPraetorianEggFertileSmall") */
void sub_00169A80(void)
{
    avpe_verify_enter(0x00169A80);
    m32(0x003055D4) = classgen::CRC(AVPE_STR(0x00251A2C, "GPraetorianEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x00169A80);
}

/* 0x00169AC0  static initialiser: CRC("GPraetorianEggFertileMedium") */
void sub_00169AC0(void)
{
    avpe_verify_enter(0x00169AC0);
    m32(0x003055D8) = classgen::CRC(AVPE_STR(0x00251A10, "GPraetorianEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x00169AC0);
}

/* 0x00169B00  static initialiser: CRC("GPraetorianEggFertileLarge") */
void sub_00169B00(void)
{
    avpe_verify_enter(0x00169B00);
    m32(0x003055DC) = classgen::CRC(AVPE_STR(0x002519F4, "GPraetorianEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x00169B00);
}

/* 0x00169B40  static initialiser: CRC("GPraetorianEgg") */
void sub_00169B40(void)
{
    avpe_verify_enter(0x00169B40);
    m32(0x003055E0) = classgen::CRC(AVPE_STR(0x002519E4, "GPraetorianEgg"));
    ret_void(0);
    avpe_verify_exit(0x00169B40);
}

/* 0x00169B80  static initialiser: CRC("GPraetorianHugger") */
void sub_00169B80(void)
{
    avpe_verify_enter(0x00169B80);
    m32(0x003055E4) = classgen::CRC(AVPE_STR(0x002519D0, "GPraetorianHugger"));
    ret_void(0);
    avpe_verify_exit(0x00169B80);
}

/* 0x00169BC0  static initialiser: CRC("GHugger") */
void sub_00169BC0(void)
{
    avpe_verify_enter(0x00169BC0);
    m32(0x003055E8) = classgen::CRC(AVPE_STR(0x002519C8, "GHugger"));
    ret_void(0);
    avpe_verify_exit(0x00169BC0);
}

/* 0x00169C00  static initialiser: CRC("GChestBurster") */
void sub_00169C00(void)
{
    avpe_verify_enter(0x00169C00);
    m32(0x003055EC) = classgen::CRC(AVPE_STR(0x002519B8, "GChestBurster"));
    ret_void(0);
    avpe_verify_exit(0x00169C00);
}

/* 0x00169C40  static initialiser: CRC("GEggSack") */
void sub_00169C40(void)
{
    avpe_verify_enter(0x00169C40);
    m32(0x003055F0) = classgen::CRC(AVPE_STR(0x002519AC, "GEggSack"));
    ret_void(0);
    avpe_verify_exit(0x00169C40);
}

/* 0x00169C80  static initialiser: CRC("GHiveNode") */
void sub_00169C80(void)
{
    avpe_verify_enter(0x00169C80);
    m32(0x003055F4) = classgen::CRC(AVPE_STR(0x002519A0, "GHiveNode"));
    ret_void(0);
    avpe_verify_exit(0x00169C80);
}

/* 0x00169CC0  static initialiser: CRC("GCocoon") */
void sub_00169CC0(void)
{
    avpe_verify_enter(0x00169CC0);
    m32(0x003055F8) = classgen::CRC(AVPE_STR(0x00251998, "GCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00169CC0);
}

/* 0x00169D00  static initialiser: CRC("GRoyalCocoon") */
void sub_00169D00(void)
{
    avpe_verify_enter(0x00169D00);
    m32(0x003055FC) = classgen::CRC(AVPE_STR(0x00251988, "GRoyalCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00169D00);
}

/* 0x00169D40  static initialiser: CRC("GRoyalEggCocoon") */
void sub_00169D40(void)
{
    avpe_verify_enter(0x00169D40);
    m32(0x00305600) = classgen::CRC(AVPE_STR(0x00251978, "GRoyalEggCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00169D40);
}

/* 0x00169D80  static initialiser: CRC("GSkullKeeper") */
void sub_00169D80(void)
{
    avpe_verify_enter(0x00169D80);
    m32(0x00305604) = classgen::CRC(AVPE_STR(0x00251968, "GSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x00169D80);
}

/* 0x00169DC0  static initialiser: CRC("GPredCloaker") */
void sub_00169DC0(void)
{
    avpe_verify_enter(0x00169DC0);
    m32(0x00305608) = classgen::CRC(AVPE_STR(0x00251958, "GPredCloaker"));
    ret_void(0);
    avpe_verify_exit(0x00169DC0);
}

/* 0x00169E00  static initialiser: CRC("GDropPod") */
void sub_00169E00(void)
{
    avpe_verify_enter(0x00169E00);
    m32(0x0030560C) = classgen::CRC(AVPE_STR(0x0025194C, "GDropPod"));
    ret_void(0);
    avpe_verify_exit(0x00169E00);
}

/* 0x00169E40  static initialiser: CRC("GPredSentryGun") */
void sub_00169E40(void)
{
    avpe_verify_enter(0x00169E40);
    m32(0x00305610) = classgen::CRC(AVPE_STR(0x0025193C, "GPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00169E40);
}

/* 0x00169E80  static initialiser: CRC("GPredAntiAircraftGun") */
void sub_00169E80(void)
{
    avpe_verify_enter(0x00169E80);
    m32(0x00305614) = classgen::CRC(AVPE_STR(0x00251924, "GPredAntiAircraftGun"));
    ret_void(0);
    avpe_verify_exit(0x00169E80);
}

/* 0x00169EC0  static initialiser: CRC("GPredatorUnBlooded") */
void sub_00169EC0(void)
{
    avpe_verify_enter(0x00169EC0);
    m32(0x00305618) = classgen::CRC(AVPE_STR(0x00251910, "GPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00169EC0);
}

/* 0x00169F00  static initialiser: CRC("GPredatorBlooded") */
void sub_00169F00(void)
{
    avpe_verify_enter(0x00169F00);
    m32(0x0030561C) = classgen::CRC(AVPE_STR(0x002518FC, "GPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00169F00);
}

/* 0x00169F40  static initialiser: CRC("GPredatorSilentHunter") */
void sub_00169F40(void)
{
    avpe_verify_enter(0x00169F40);
    m32(0x00305620) = classgen::CRC(AVPE_STR(0x002518E4, "GPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x00169F40);
}

/* 0x00169F80  static initialiser: CRC("GPredatorMasterHunter") */
void sub_00169F80(void)
{
    avpe_verify_enter(0x00169F80);
    m32(0x00305624) = classgen::CRC(AVPE_STR(0x002518CC, "GPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x00169F80);
}

/* 0x00169FC0  static initialiser: CRC("GPredatorWarrior") */
void sub_00169FC0(void)
{
    avpe_verify_enter(0x00169FC0);
    m32(0x00305628) = classgen::CRC(AVPE_STR(0x002518B8, "GPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00169FC0);
}

/* 0x0016A000  static initialiser: CRC("GPredatorBlazer") */
void sub_0016A000(void)
{
    avpe_verify_enter(0x0016A000);
    m32(0x0030562C) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0016A000);
}

/* 0x0016A040  static initialiser: CRC("GPredatorBlazer") */
void sub_0016A040(void)
{
    avpe_verify_enter(0x0016A040);
    m32(0x00305630) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0016A040);
}

/* 0x0016A080  static initialiser: CRC("GPredatorHydra") */
void sub_0016A080(void)
{
    avpe_verify_enter(0x0016A080);
    m32(0x00305634) = classgen::CRC(AVPE_STR(0x00251898, "GPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x0016A080);
}

/* 0x0016A0C0  static initialiser: CRC("GPredatorVanguard") */
void sub_0016A0C0(void)
{
    avpe_verify_enter(0x0016A0C0);
    m32(0x00305638) = classgen::CRC(AVPE_STR(0x00251884, "GPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x0016A0C0);
}

/* 0x0016A100  static initialiser: CRC("GPredatorAncient") */
void sub_0016A100(void)
{
    avpe_verify_enter(0x0016A100);
    m32(0x0030563C) = classgen::CRC(AVPE_STR(0x00251870, "GPredatorAncient"));
    ret_void(0);
    avpe_verify_exit(0x0016A100);
}

/* 0x0016A140  static initialiser: CRC("GPredatorEnder") */
void sub_0016A140(void)
{
    avpe_verify_enter(0x0016A140);
    m32(0x00305640) = classgen::CRC(AVPE_STR(0x00251860, "GPredatorEnder"));
    ret_void(0);
    avpe_verify_exit(0x0016A140);
}

/* 0x0016A180  static initialiser: CRC("GRivalPredSentryGun") */
void sub_0016A180(void)
{
    avpe_verify_enter(0x0016A180);
    m32(0x00305644) = classgen::CRC(AVPE_STR(0x0025184C, "GRivalPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0016A180);
}

/* 0x0016A1C0  static initialiser: CRC("GRivalSkullKeeper") */
void sub_0016A1C0(void)
{
    avpe_verify_enter(0x0016A1C0);
    m32(0x00305648) = classgen::CRC(AVPE_STR(0x00251838, "GRivalSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x0016A1C0);
}

/* 0x0016A200  static initialiser: CRC("GRivalPredatorUnBlooded") */
void sub_0016A200(void)
{
    avpe_verify_enter(0x0016A200);
    m32(0x0030564C) = classgen::CRC(AVPE_STR(0x00251820, "GRivalPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0016A200);
}

/* 0x0016A240  static initialiser: CRC("GRivalPredatorBlooded") */
void sub_0016A240(void)
{
    avpe_verify_enter(0x0016A240);
    m32(0x00305650) = classgen::CRC(AVPE_STR(0x00251808, "GRivalPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0016A240);
}

/* 0x0016A280  static initialiser: CRC("GRivalPredatorSilentHunter") */
void sub_0016A280(void)
{
    avpe_verify_enter(0x0016A280);
    m32(0x00305654) = classgen::CRC(AVPE_STR(0x002517EC, "GRivalPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x0016A280);
}

/* 0x0016A2C0  static initialiser: CRC("GRivalPredatorMasterHunter") */
void sub_0016A2C0(void)
{
    avpe_verify_enter(0x0016A2C0);
    m32(0x00305658) = classgen::CRC(AVPE_STR(0x002517D0, "GRivalPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x0016A2C0);
}

/* 0x0016A300  static initialiser: CRC("GRivalPredatorWarrior") */
void sub_0016A300(void)
{
    avpe_verify_enter(0x0016A300);
    m32(0x0030565C) = classgen::CRC(AVPE_STR(0x002517B8, "GRivalPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0016A300);
}

/* 0x0016A340  static initialiser: CRC("GRivalPredatorBlazer") */
void sub_0016A340(void)
{
    avpe_verify_enter(0x0016A340);
    m32(0x00305660) = classgen::CRC(AVPE_STR(0x002517A0, "GRivalPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0016A340);
}

/* 0x0016A380  static initialiser: CRC("GRivalPredatorDualBlazer") */
void sub_0016A380(void)
{
    avpe_verify_enter(0x0016A380);
    m32(0x00305664) = classgen::CRC(AVPE_STR(0x00251784, "GRivalPredatorDualBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0016A380);
}

/* 0x0016A3C0  static initialiser: CRC("GRivalPredatorHydra") */
void sub_0016A3C0(void)
{
    avpe_verify_enter(0x0016A3C0);
    m32(0x00305668) = classgen::CRC(AVPE_STR(0x00251770, "GRivalPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x0016A3C0);
}

/* 0x0016A400  static initialiser: CRC("GRivalPredatorVanguard") */
void sub_0016A400(void)
{
    avpe_verify_enter(0x0016A400);
    m32(0x0030566C) = classgen::CRC(AVPE_STR(0x00251758, "GRivalPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x0016A400);
}

/* 0x0016A5B0  static initialiser: CRC("IdleState") */
void sub_0016A5B0(void)
{
    avpe_verify_enter(0x0016A5B0);
    m32(0x00305670) = classgen::CRC(AVPE_STR(0x00251C58, "IdleState"));
    ret_void(0);
    avpe_verify_exit(0x0016A5B0);
}

/* 0x0016A5F0  static initialiser: CRC("AttackState") */
void sub_0016A5F0(void)
{
    avpe_verify_enter(0x0016A5F0);
    m32(0x00305674) = classgen::CRC(AVPE_STR(0x00251C4C, "AttackState"));
    ret_void(0);
    avpe_verify_exit(0x0016A5F0);
}

/* 0x0016A630  static initialiser: CRC("CommandAttackState") */
void sub_0016A630(void)
{
    avpe_verify_enter(0x0016A630);
    m32(0x00305678) = classgen::CRC(AVPE_STR(0x00251C38, "CommandAttackState"));
    ret_void(0);
    avpe_verify_exit(0x0016A630);
}

/* 0x0016AB80  static initialiser: UnitAIStaticsKiller class id = GObject::AddClassId("UnitAIStaticsKiller", Create, 0x8000, ...) */
void sub_0016AB80(void)
{
    avpe_verify_enter(0x0016AB80);
    m32(0x00305524) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022440C, "UnitAIStaticsKiller"), 0x000B3D80, 0x8000, 0x00288E64});
    ret_void(0);
    avpe_verify_exit(0x0016AB80);
}

/* 0x0016ABC0  static initialiser: GUnitAI class id = GObject::AddClassId("GUnitAI", Create, 0x10008000, ...) */
void sub_0016ABC0(void)
{
    avpe_verify_enter(0x0016ABC0);
    m32(0x0030552C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002243F8, "GUnitAI"), 0x000B3E60, 0x10008000, 0x00288E5C});
    ret_void(0);
    avpe_verify_exit(0x0016ABC0);
}

/* 0x0016ABE0  static initialiser: CRC("AttackState") */
void sub_0016ABE0(void)
{
    avpe_verify_enter(0x0016ABE0);
    m32(0x00305530) = classgen::CRC(AVPE_STR(0x00251C4C, "AttackState"));
    ret_void(0);
    avpe_verify_exit(0x0016ABE0);
}

/* 0x0016AC20  static initialiser: CRC("CommandAttackState") */
void sub_0016AC20(void)
{
    avpe_verify_enter(0x0016AC20);
    m32(0x00305534) = classgen::CRC(AVPE_STR(0x00251C38, "CommandAttackState"));
    ret_void(0);
    avpe_verify_exit(0x0016AC20);
}

/* 0x0016AC60  static initialiser: CRC("CommandAttackMoveState") */
void sub_0016AC60(void)
{
    avpe_verify_enter(0x0016AC60);
    m32(0x00305538) = classgen::CRC(AVPE_STR(0x002391CC, "CommandAttackMoveState"));
    ret_void(0);
    avpe_verify_exit(0x0016AC60);
}

/* 0x0016ACA0  static initialiser: CRC("CommandMoveState") */
void sub_0016ACA0(void)
{
    avpe_verify_enter(0x0016ACA0);
    m32(0x0030553C) = classgen::CRC(AVPE_STR(0x0024F920, "CommandMoveState"));
    ret_void(0);
    avpe_verify_exit(0x0016ACA0);
}

/* 0x0016ACE0  static initialiser: CRC("WaypointMoveState") */
void sub_0016ACE0(void)
{
    avpe_verify_enter(0x0016ACE0);
    m32(0x00305540) = classgen::CRC(AVPE_STR(0x002391E4, "WaypointMoveState"));
    ret_void(0);
    avpe_verify_exit(0x0016ACE0);
}

/* 0x0016AD20  static initialiser: CRC("CommandHealState") */
void sub_0016AD20(void)
{
    avpe_verify_enter(0x0016AD20);
    m32(0x00305544) = classgen::CRC(AVPE_STR(0x0023B870, "CommandHealState"));
    ret_void(0);
    avpe_verify_exit(0x0016AD20);
}

/* 0x0016AD60  static initialiser: CRC("HuggerSwatState") */
void sub_0016AD60(void)
{
    avpe_verify_enter(0x0016AD60);
    m32(0x00305548) = classgen::CRC(AVPE_STR(0x002243E8, "HuggerSwatState"));
    ret_void(0);
    avpe_verify_exit(0x0016AD60);
}

/* 0x0016ADA0  static initialiser: CRC("PukeState") */
void sub_0016ADA0(void)
{
    avpe_verify_enter(0x0016ADA0);
    m32(0x0030554C) = classgen::CRC(AVPE_STR(0x00239178, "PukeState"));
    ret_void(0);
    avpe_verify_exit(0x0016ADA0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
