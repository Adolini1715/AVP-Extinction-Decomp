/* AVPE-INDEX BEGIN
 * NPCAI.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 19, inferred 7, filled-xbox 2, sinit-class 1
 * 29 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0007AD60  GNPCAI::InitState()                                      [verified] [in: ecx; pops 0]
 *   0x0007AD70  GNPCAI::Attach(GPosRot *)                                [lifted]  [in: ecx; pops 4]
 *   0x0007ADE0  GNPCAI::Create(GObject *, HGOBJECT, ClassTypeEntry *, Ed [verified] [in: ecx,edx; pops 12]
 *   0x0007AE30  GNPCAI::IsDerivedFromClassId(unsigned int)               [verified] [pops 4]
 *   0x0007AE60  sub_0007AE60                                             [verified] [pops 4; returns eax]
 *   0x0007C560  sub_0007C560                                             [verified] [in: eax,ebx; pops 4]
 *   0x0007C620  GNPCAI::Process()                                        [lifted]  [in: ecx; pops 0]
 *   0x0007C670  GNPCAI::IdleState()                                      [verified] [in: ecx; pops 0]
 *   0x0007C6C0  GNPCAI::AttackCondition(bool)                            [verified] [in: ecx; pops 4]
 *   0x0007C800  sub_0007C800                                             [verified] [in: ecx; pops 4]
 *   0x0007C840  sub_0007C840                                             [verified] [in: ecx; pops 4]
 *   0x0007C890  sub_0007C890                                             [lifted]  [?]
 *   0x0007C9B0  sub_0007C9B0                                             [lifted]  [in: ecx; pops 4]
 *   0x0007CA00  sub_0007CA00                                             [verified] [in: ecx; pops 4]
 *   0x0007CA40  sub_0007CA40                                             [verified] [in: ecx; pops 0]
 *   0x0007CB80  sub_0007CB80                                             [verified] [in: ecx; pops 4]
 *   0x0007CC30  sub_0007CC30                                             [verified] [in: ecx; pops 4]
 *   0x0007CCA0  sub_0007CCA0                                             [verified] [in: ecx; pops 0]
 *   0x0007CDF0  sub_0007CDF0                                             [lifted]  [?]
 *   0x0007CFB0  sub_0007CFB0                                             [verified] [in: ecx; pops 4]
 *   0x0007CFF0  sub_0007CFF0                                             [verified] [in: ecx; pops 0]
 *   0x0007D000  sub_0007D000                                             [lifted]  [in: ecx; pops 0]
 *   0x0007D010  sub_0007D010                                             [verified] [in: ecx; pops 4]
 *   0x0007D120  sub_0007D120                                             [verified] [in: ecx; pops 4]
 *   0x0007D150  sub_0007D150                                             [lifted]  [?]
 *   0x0007D240  sub_0007D240                                             [lifted]  [?]
 *   0x0007D350  sub_0007D350                                             [verified] [in: ecx; pops 4]
 *   0x0007D390  sub_0007D390                                             [verified] [in: ecx; pops 0]
 *   0x00165C30  sub_00165C30                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/NPCAI.h"
#include <cstddef>
#include <cstring>

/* GNPCAI drives a civilian (GNPC) through GUnitAI's state machine plus
 * behaviour states: the unit's behaviour (GNPC::m_Behavior, a name CRC set
 * by SetBehavior from what it sees) picks Flee, Follow, Sad, Roam, Worship,
 * MigrateToEgg or a fight. Conditions are `bool Cond(bool)` (this in ecx,
 * ret 4: the argument set means "leaving", always false here), states
 * `void State()`; both are keyed by code address in the state table. */
namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }
static inline uint32_t with_al(uint32_t eax, bool b) { return (eax & ~0xFFu) | (b ? 1u : 0u); }
static inline uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }

/* fnstsw ax after an x87 compare of a with b, `live` values still loaded:
 * the status word over the low half of eax. The oracle's stack starts empty
 * (TOP 0), as Unit.cpp's FnstswAx. */
static inline uint32_t Fnstsw(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}

enum : uint32_t {
    VT_GNPCAI               = 0x0023785C,
    g_StateTableClassId     = 0x002FFDB4,
    CRC_InitState           = 0x844BA087,
    GUnitAI_ctor            = 0x000B3F20,   /* (this) -> this */
    GUnitAI_IdleState       = 0x000B80C0,   /* ecx: this */
    GUnitAI_Attack          = 0x000B63A0,   /* eax: this; (HGOBJECT) */
    GUnit_SendCommand       = 0x00032AA0,   /* eax: unit; (CMessage *) */
    GNPC_InitBoundaries     = 0x0007A040,   /* ecx: npc (InitState's tail jump) */
    GNPC_PlayIdleSound      = 0x00079F30,   /* edi: npc */
    GNPC_RandomPosAway      = 0x0007A450,   /* eax: npc, ebx: out; (angle, spread, distance) -> out (RandomPos(fff)) */
    GNPC_RandomPos          = 0x0007A1E0,   /* eax: CVector * near (0: anywhere), ebx: out, ecx: npc -> out */
    CMoveMessage_Init       = 0x00050230,   /* eax: message, ecx: &position; (0) */
    CFollowMessage_Init     = 0x0005CC20,   /* eax: message, ecx: &position; (0) */
    CAttackMoveMessage_Init = 0x00014200,   /* eax: message, ecx: &position; (0) (an attack-move 0x6007C) */
    GMultiPlay_SendMessage  = 0x000DE590,   /* edi: message; (GMultiPlay *, CRemoteConnection *) */
    g_MultiPlay             = 0x002F6858,
    GAnimatable_ApplyAnimId = 0x000D99F0,   /* esi: this, eax: int *; (anim, speed, bool, bool, bool) */
    GObject_SearchNext      = 0x000D7A20,   /* the next object the search globals select */
    CRT_rand                = 0x001475B7,
    ZeroVector              = 0x00206A88,
    Str_GEgg                = 0x00251A84,   /* "GEgg" */
    /* GObject::Search state (Search inlined into FindClosest) */
    g_SearchFlags = 0x00289E00, g_SearchClassId = 0x00289DFC, g_SearchCursor = 0x00289E04,
    g_SearchEnd = 0x00289E08, g_SearchFirst = 0x00289DF8, g_ObjectListEnd = 0x0027CF60,
};
/* Behaviour name CRCs (FriendListKiller.cpp's static initialisers) */
static inline uint32_t Behavior(uint32_t va) { return m32(va); }
enum : uint32_t {
    Behavior_Fight = 0x00305D60, Behavior_RangedFight = 0x00305D64, Behavior_Flee = 0x00305D68,
    Behavior_Follow = 0x00305D6C, Behavior_Sad = 0x00305D70, Behavior_Roam = 0x00305D78,
    Behavior_Worship = 0x00305D80, Behavior_MigrateToEgg = 0x00305D84,
};
/* Constants the original reads from .rdata (floats) */
static inline float K(uint32_t va) { return mf(va); }
enum : uint32_t {
    K_RandScale = 0x00251F64,   /* 1/32767 */
    K_ThinkInterval = 0x00251F58, /* 0.8 */
    K_4 = 0x00251F98, K_5 = 0x00251FF0, K_10 = 0x00251FF4, K_15 = 0x00252000, K_25 = 0x00251FFC, K_120 = 0x002520F0,
};
/* Unit and mover virtual slots used here */
enum { VSU_GetMover = 18, VSU_GetPos = 19, VSU_VisualRadius = 50, VSU_IsTerminal = 55, VSU_CanAttack = 93,
       VSU_CanBeSeenBy = 151, VSM_Stationary = 32, VSO_Filter = 14, VSO_Receive = 15 };

static inline uint32_t Transition(uint32_t table) { return m32(table + 0x38); }
static inline bool Entering(uint32_t table) { return m8(table + 0x50) != 0; }
static inline double Now() { return (double)g_GameTime(); }
static inline const CVector &Pos(uint32_t obj) { return *(const CVector *)XBOX_PTR(obj + 0x40); }

/* A virtual call made as `mov reg, [obj]; call [reg + 4 * slot]`: reg (eax
 * or edx) holds the vtable at the call. */
static inline uint32_t vcallA(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {})
{
    return vcall(obj, slot, pops, args, regs().set(EAX, m32(obj)));
}
static inline uint32_t vcallD(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {},
                              Regs r = Regs())
{
    return vcall(obj, slot, pops, args, r.set(EDX, m32(obj)));
}

/* GMultiPlay::SendMessage to a local object, inlined: the object's filter,
 * then (when it takes the message) its receive. Returns the last call's
 * eax. filterEdx: the filter call reads the vtable through edx (eax: the
 * message), else through eax. */
static uint32_t Deliver(uint32_t obj, uint32_t msg, bool filterEdx)
{
    uint32_t r = filterEdx ? vcallD(obj, VSO_Filter, 4, {msg}, regs().set(EAX, msg))
                           : vcallA(obj, VSO_Filter, 4, {msg});
    if (!(uint8_t)r)
        return r;
    return vcallD(obj, VSO_Receive, 4, {msg}, regs().set(EAX, msg));
}

/* ---- the default state machine ------------------------------------------ */

/* The 184 GStateTable::TransitionCondition calls of the constructor, in the
 * original's order: from-state, condition, to-state, priority, and the
 * from-state's name. States and conditions are code addresses (a vcall
 * thunk for a virtual one, kept as the original passes it). Names: PS2
 * __ct__6GNPCAIFv, paired call by call (notes/NPCAI_transitions.inc). */
struct NPCAITransition { uint32_t from, cond, to; uint8_t prio; uint32_t name; };
static const NPCAITransition kNPCAITransitions[184] = {
    { 0x04DDF0, 0x04DE40, 0x0270F0, 0x01, 0x24863C }, // InitState: RunOnceCondition -> IdleState
    { 0x0270F0, 0x0276E0, 0x0270E0, 0xF0, 0x251C58 }, // IdleState: DeathCondition -> DeathState
    { 0x0270F0, 0x04DE30, 0x04DDD0, 0xF0, 0x251C58 }, // IdleState: KnockedOutCondition -> KnockedOutState
    { 0x0270F0, 0x0B7000, 0x07E0F0, 0xF0, 0x251C58 }, // IdleState: ChestBurstCondition -> ChestBurstState
    { 0x0270F0, 0x0B7080, 0x027110, 0xF0, 0x251C58 }, // IdleState: KnockbackCondition -> KnockbackState
    { 0x0270F0, 0x0B7110, 0x027120, 0xF0, 0x251C58 }, // IdleState: KnockdownCondition -> KnockdownState
    { 0x0270F0, 0x05CBE0, 0x05CBC0, 0xEF, 0x251C58 }, // IdleState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x0270F0, 0x0B6B30, 0x0270F0, 0xE6, 0x251C58 }, // IdleState: InIdleCondition -> IdleState
    { 0x0270F0, 0x0B76A0, 0x0270C0, 0xDC, 0x251C58 }, // IdleState: CommandMoveCondition -> CommandMoveState
    { 0x0270F0, 0x0B77C0, 0x07E0C0, 0xDC, 0x251C58 }, // IdleState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x0270F0, 0x0B7290, 0x07E0D0, 0xDC, 0x251C58 }, // IdleState: PukeCondition -> PukeState
    { 0x0270F0, 0x07D240, 0x07D390, 0x96, 0x251C58 }, // IdleState: RoamCondition -> RoamState
    { 0x0270F0, 0x07C9B0, 0x07CA40, 0x96, 0x251C58 }, // IdleState: FleeCondition -> FleeState
    { 0x0270F0, 0x07CB80, 0x07CCA0, 0x96, 0x251C58 }, // IdleState: FollowCondition -> FollowState
    { 0x0270F0, 0x07C800, 0x07C890, 0x96, 0x251C58 }, // IdleState: SadCondition -> SadState
    { 0x0270F0, 0x07CDF0, 0x07CFF0, 0x96, 0x251C58 }, // IdleState: MigrateToEggCondition -> MigrateToEggState
    { 0x0270F0, 0x07D010, 0x07D150, 0x96, 0x251C58 }, // IdleState: WorshipCondition -> WorshipState
    { 0x0270F0, 0x0592C0, 0x027100, 0x78, 0x251C58 }, // IdleState: AttackCondition[v55] -> AttackState
    { 0x0270F0, 0x0B74F0, 0x06EFD0, 0x1E, 0x251C58 }, // IdleState: WaypointMoveCondition -> WaypointMoveState
    { 0x06EFD0, 0x0276E0, 0x0270E0, 0xF0, 0x2391E4 }, // WaypointMoveState: DeathCondition -> DeathState
    { 0x06EFD0, 0x0B7000, 0x07E0F0, 0xF0, 0x2391E4 }, // WaypointMoveState: ChestBurstCondition -> ChestBurstState
    { 0x06EFD0, 0x05CBE0, 0x05CBC0, 0xEF, 0x2391E4 }, // WaypointMoveState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x06EFD0, 0x04DE30, 0x04DDD0, 0xEB, 0x2391E4 }, // WaypointMoveState: KnockedOutCondition -> KnockedOutState
    { 0x06EFD0, 0x0B7080, 0x027110, 0xE6, 0x2391E4 }, // WaypointMoveState: KnockbackCondition -> KnockbackState
    { 0x06EFD0, 0x0B7110, 0x027120, 0xE6, 0x2391E4 }, // WaypointMoveState: KnockdownCondition -> KnockdownState
    { 0x06EFD0, 0x0B7760, 0x0270D0, 0xDC, 0x2391E4 }, // WaypointMoveState: CommandAttackCondition -> CommandAttackState
    { 0x06EFD0, 0x0B76A0, 0x0270C0, 0xDC, 0x2391E4 }, // WaypointMoveState: CommandMoveCondition -> CommandMoveState
    { 0x06EFD0, 0x0B7630, 0x0270B0, 0xDC, 0x2391E4 }, // WaypointMoveState: CommandGuardCondition -> CommandGuardState
    { 0x06EFD0, 0x0B7290, 0x07E0D0, 0xDC, 0x2391E4 }, // WaypointMoveState: PukeCondition -> PukeState
    { 0x06EFD0, 0x0B69C0, 0x07E0E0, 0xDC, 0x2391E4 }, // WaypointMoveState: ActivateAlarmCondition -> ActivateAlarmState
    { 0x06EFD0, 0x0B6900, 0x0270F0, 0xD2, 0x2391E4 }, // WaypointMoveState: StopCondition -> IdleState
    { 0x06EFD0, 0x07C9B0, 0x07CA40, 0x96, 0x2391E4 }, // WaypointMoveState: FleeCondition -> FleeState
    { 0x06EFD0, 0x07CB80, 0x07CCA0, 0x96, 0x2391E4 }, // WaypointMoveState: FollowCondition -> FollowState
    { 0x06EFD0, 0x07C800, 0x07C890, 0x96, 0x2391E4 }, // WaypointMoveState: SadCondition -> SadState
    { 0x06EFD0, 0x07D010, 0x07D150, 0x96, 0x2391E4 }, // WaypointMoveState: WorshipCondition -> WorshipState
    { 0x06EFD0, 0x0592C0, 0x027100, 0x32, 0x2391E4 }, // WaypointMoveState: AttackCondition[v55] -> AttackState
    { 0x0270C0, 0x0276E0, 0x0270E0, 0xF0, 0x24F920 }, // CommandMoveState: DeathCondition -> DeathState
    { 0x0270C0, 0x0B7000, 0x07E0F0, 0xF0, 0x24F920 }, // CommandMoveState: ChestBurstCondition -> ChestBurstState
    { 0x0270C0, 0x05CBE0, 0x05CBC0, 0xEF, 0x24F920 }, // CommandMoveState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x0270C0, 0x04DE30, 0x04DDD0, 0xEB, 0x24F920 }, // CommandMoveState: KnockedOutCondition -> KnockedOutState
    { 0x0270C0, 0x0B7080, 0x027110, 0xE6, 0x24F920 }, // CommandMoveState: KnockbackCondition -> KnockbackState
    { 0x0270C0, 0x0B7110, 0x027120, 0xE6, 0x24F920 }, // CommandMoveState: KnockdownCondition -> KnockdownState
    { 0x0270C0, 0x0B7760, 0x0270D0, 0xDC, 0x24F920 }, // CommandMoveState: CommandAttackCondition -> CommandAttackState
    { 0x0270C0, 0x0B76A0, 0x0270C0, 0xDC, 0x24F920 }, // CommandMoveState: CommandMoveCondition -> CommandMoveState
    { 0x0270C0, 0x0B7290, 0x07E0D0, 0xDC, 0x24F920 }, // CommandMoveState: PukeCondition -> PukeState
    { 0x0270C0, 0x0B6900, 0x0270F0, 0xD2, 0x24F920 }, // CommandMoveState: StopCondition -> IdleState
    { 0x0270D0, 0x0276E0, 0x0270E0, 0xF0, 0x251C38 }, // CommandAttackState: DeathCondition -> DeathState
    { 0x0270D0, 0x04DE30, 0x04DDD0, 0xF0, 0x251C38 }, // CommandAttackState: KnockedOutCondition -> KnockedOutState
    { 0x0270D0, 0x0B7000, 0x07E0F0, 0xF0, 0x251C38 }, // CommandAttackState: ChestBurstCondition -> ChestBurstState
    { 0x0270D0, 0x05CBE0, 0x05CBC0, 0xEF, 0x251C38 }, // CommandAttackState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x0270D0, 0x0B7080, 0x027110, 0xEE, 0x251C38 }, // CommandAttackState: KnockbackCondition -> KnockbackState
    { 0x0270D0, 0x0B7110, 0x027120, 0xEE, 0x251C38 }, // CommandAttackState: KnockdownCondition -> KnockdownState
    { 0x0270D0, 0x0B7760, 0x0270D0, 0xDC, 0x251C38 }, // CommandAttackState: CommandAttackCondition -> CommandAttackState
    { 0x0270D0, 0x0B76A0, 0x0270C0, 0xDC, 0x251C38 }, // CommandAttackState: CommandMoveCondition -> CommandMoveState
    { 0x0270D0, 0x0B7290, 0x07E0D0, 0xDC, 0x251C38 }, // CommandAttackState: PukeCondition -> PukeState
    { 0x0270D0, 0x07E0B0, 0x0270F0, 0xD2, 0x251C38 }, // CommandAttackState: AttackStopCondition[v56] -> IdleState
    { 0x07E0C0, 0x0276E0, 0x0270E0, 0xF0, 0x2391CC }, // CommandAttackMoveState: DeathCondition -> DeathState
    { 0x07E0C0, 0x0B7000, 0x07E0F0, 0xF0, 0x2391CC }, // CommandAttackMoveState: ChestBurstCondition -> ChestBurstState
    { 0x07E0C0, 0x05CBE0, 0x05CBC0, 0xEF, 0x2391CC }, // CommandAttackMoveState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x07E0C0, 0x04DE30, 0x04DDD0, 0xEB, 0x2391CC }, // CommandAttackMoveState: KnockedOutCondition -> KnockedOutState
    { 0x07E0C0, 0x0B7080, 0x027110, 0xE6, 0x2391CC }, // CommandAttackMoveState: KnockbackCondition -> KnockbackState
    { 0x07E0C0, 0x0B7110, 0x027120, 0xE6, 0x2391CC }, // CommandAttackMoveState: KnockdownCondition -> KnockdownState
    { 0x07E0C0, 0x0B7760, 0x0270D0, 0xDC, 0x2391CC }, // CommandAttackMoveState: CommandAttackCondition -> CommandAttackState
    { 0x07E0C0, 0x0B76A0, 0x0270C0, 0xDC, 0x2391CC }, // CommandAttackMoveState: CommandMoveCondition -> CommandMoveState
    { 0x07E0C0, 0x0B77C0, 0x07E0C0, 0xDC, 0x2391CC }, // CommandAttackMoveState: CommandAttackMoveCondition -> CommandAttackMoveState
    { 0x07E0C0, 0x0B7290, 0x07E0D0, 0xDC, 0x2391CC }, // CommandAttackMoveState: PukeCondition -> PukeState
    { 0x07E0C0, 0x0592C0, 0x027100, 0xD2, 0x2391CC }, // CommandAttackMoveState: AttackCondition[v55] -> AttackState
    { 0x07E0C0, 0x0B7810, 0x0270F0, 0x64, 0x2391CC }, // CommandAttackMoveState: CommandAttackMoveDoneCondition -> IdleState
    { 0x027100, 0x0276E0, 0x0270E0, 0xF0, 0x251C4C }, // AttackState: DeathCondition -> DeathState
    { 0x027100, 0x04DE30, 0x04DDD0, 0xF0, 0x251C4C }, // AttackState: KnockedOutCondition -> KnockedOutState
    { 0x027100, 0x07E0B0, 0x0270F0, 0xF0, 0x251C4C }, // AttackState: AttackStopCondition[v56] -> IdleState
    { 0x027100, 0x0B7000, 0x07E0F0, 0xF0, 0x251C4C }, // AttackState: ChestBurstCondition -> ChestBurstState
    { 0x027100, 0x0B7080, 0x027110, 0xF0, 0x251C4C }, // AttackState: KnockbackCondition -> KnockbackState
    { 0x027100, 0x0B7110, 0x027120, 0xF0, 0x251C4C }, // AttackState: KnockdownCondition -> KnockdownState
    { 0x027100, 0x05CBE0, 0x05CBC0, 0xEF, 0x251C4C }, // AttackState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x027100, 0x0B76A0, 0x0270C0, 0xDC, 0x251C4C }, // AttackState: CommandMoveCondition -> CommandMoveState
    { 0x027100, 0x0B7290, 0x07E0D0, 0xDC, 0x251C4C }, // AttackState: PukeCondition -> PukeState
    { 0x027100, 0x07D240, 0x07D390, 0x96, 0x251C4C }, // AttackState: RoamCondition -> RoamState
    { 0x027100, 0x07C9B0, 0x07CA40, 0x96, 0x251C4C }, // AttackState: FleeCondition -> FleeState
    { 0x027100, 0x07CB80, 0x07CCA0, 0x96, 0x251C4C }, // AttackState: FollowCondition -> FollowState
    { 0x027100, 0x07C800, 0x07C890, 0x96, 0x251C4C }, // AttackState: SadCondition -> SadState
    { 0x027100, 0x07D010, 0x07D150, 0x96, 0x251C4C }, // AttackState: WorshipCondition -> WorshipState
    { 0x07D390, 0x0276E0, 0x0270E0, 0xF0, 0x2391C0 }, // RoamState: DeathCondition -> DeathState
    { 0x07D390, 0x04DE30, 0x04DDD0, 0xF0, 0x2391C0 }, // RoamState: KnockedOutCondition -> KnockedOutState
    { 0x07D390, 0x0B7000, 0x07E0F0, 0xF0, 0x2391C0 }, // RoamState: ChestBurstCondition -> ChestBurstState
    { 0x07D390, 0x0B7080, 0x027110, 0xF0, 0x2391C0 }, // RoamState: KnockbackCondition -> KnockbackState
    { 0x07D390, 0x0B7110, 0x027120, 0xF0, 0x2391C0 }, // RoamState: KnockdownCondition -> KnockdownState
    { 0x07D390, 0x05CBE0, 0x05CBC0, 0xEF, 0x2391C0 }, // RoamState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x07D390, 0x0B76A0, 0x0270C0, 0xDC, 0x2391C0 }, // RoamState: CommandMoveCondition -> CommandMoveState
    { 0x07D390, 0x0B7290, 0x07E0D0, 0xDC, 0x2391C0 }, // RoamState: PukeCondition -> PukeState
    { 0x07D390, 0x0592C0, 0x027100, 0x64, 0x2391C0 }, // RoamState: AttackCondition[v55] -> AttackState
    { 0x07D390, 0x07C9B0, 0x07CA40, 0x96, 0x2391C0 }, // RoamState: FleeCondition -> FleeState
    { 0x07D390, 0x07CB80, 0x07CCA0, 0x96, 0x2391C0 }, // RoamState: FollowCondition -> FollowState
    { 0x07D390, 0x07C800, 0x07C890, 0x96, 0x2391C0 }, // RoamState: SadCondition -> SadState
    { 0x07D390, 0x07D010, 0x07D150, 0x96, 0x2391C0 }, // RoamState: WorshipCondition -> WorshipState
    { 0x07D390, 0x07D350, 0x0270F0, 0x64, 0x2391C0 }, // RoamState: RoamDoneCondition -> IdleState
    { 0x07CA40, 0x0276E0, 0x0270E0, 0xF0, 0x248630 }, // FleeState: DeathCondition -> DeathState
    { 0x07CA40, 0x04DE30, 0x04DDD0, 0xF0, 0x248630 }, // FleeState: KnockedOutCondition -> KnockedOutState
    { 0x07CA40, 0x0B7000, 0x07E0F0, 0xF0, 0x248630 }, // FleeState: ChestBurstCondition -> ChestBurstState
    { 0x07CA40, 0x0B7080, 0x027110, 0xF0, 0x248630 }, // FleeState: KnockbackCondition -> KnockbackState
    { 0x07CA40, 0x0B7110, 0x027120, 0xF0, 0x248630 }, // FleeState: KnockdownCondition -> KnockdownState
    { 0x07CA40, 0x05CBE0, 0x05CBC0, 0xEF, 0x248630 }, // FleeState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x07CA40, 0x0B76A0, 0x0270C0, 0xDC, 0x248630 }, // FleeState: CommandMoveCondition -> CommandMoveState
    { 0x07CA40, 0x0B7290, 0x07E0D0, 0xDC, 0x248630 }, // FleeState: PukeCondition -> PukeState
    { 0x07CA40, 0x07CB80, 0x07CCA0, 0x96, 0x248630 }, // FleeState: FollowCondition -> FollowState
    { 0x07CA40, 0x07C800, 0x07C890, 0x96, 0x248630 }, // FleeState: SadCondition -> SadState
    { 0x07CA40, 0x07D010, 0x07D150, 0x96, 0x248630 }, // FleeState: WorshipCondition -> WorshipState
    { 0x07CA40, 0x0592C0, 0x027100, 0x78, 0x248630 }, // FleeState: AttackCondition[v55] -> AttackState
    { 0x07CA40, 0x07CA00, 0x0270F0, 0x64, 0x248630 }, // FleeState: FleeDoneCondition -> IdleState
    { 0x07C890, 0x0276E0, 0x0270E0, 0xF0, 0x2391B4 }, // SadState: DeathCondition -> DeathState
    { 0x07C890, 0x04DE30, 0x04DDD0, 0xF0, 0x2391B4 }, // SadState: KnockedOutCondition -> KnockedOutState
    { 0x07C890, 0x0B7000, 0x07E0F0, 0xF0, 0x2391B4 }, // SadState: ChestBurstCondition -> ChestBurstState
    { 0x07C890, 0x0B7080, 0x027110, 0xF0, 0x2391B4 }, // SadState: KnockbackCondition -> KnockbackState
    { 0x07C890, 0x0B7110, 0x027120, 0xF0, 0x2391B4 }, // SadState: KnockdownCondition -> KnockdownState
    { 0x07C890, 0x05CBE0, 0x05CBC0, 0xEF, 0x2391B4 }, // SadState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x07C890, 0x0B76A0, 0x0270C0, 0xDC, 0x2391B4 }, // SadState: CommandMoveCondition -> CommandMoveState
    { 0x07C890, 0x0B7290, 0x07E0D0, 0xDC, 0x2391B4 }, // SadState: PukeCondition -> PukeState
    { 0x07C890, 0x07C9B0, 0x07CA40, 0x96, 0x2391B4 }, // SadState: FleeCondition -> FleeState
    { 0x07C890, 0x07CB80, 0x07CCA0, 0x96, 0x2391B4 }, // SadState: FollowCondition -> FollowState
    { 0x07C890, 0x07D010, 0x07D150, 0x96, 0x2391B4 }, // SadState: WorshipCondition -> WorshipState
    { 0x07C890, 0x0592C0, 0x027100, 0x78, 0x2391B4 }, // SadState: AttackCondition[v55] -> AttackState
    { 0x07C890, 0x07C840, 0x0270F0, 0x64, 0x2391B4 }, // SadState: SadDoneCondition -> IdleState
    { 0x07CCA0, 0x0276E0, 0x0270E0, 0xF0, 0x2391A8 }, // FollowState: DeathCondition -> DeathState
    { 0x07CCA0, 0x04DE30, 0x04DDD0, 0xF0, 0x2391A8 }, // FollowState: KnockedOutCondition -> KnockedOutState
    { 0x07CCA0, 0x0B7000, 0x07E0F0, 0xF0, 0x2391A8 }, // FollowState: ChestBurstCondition -> ChestBurstState
    { 0x07CCA0, 0x0B7080, 0x027110, 0xF0, 0x2391A8 }, // FollowState: KnockbackCondition -> KnockbackState
    { 0x07CCA0, 0x0B7110, 0x027120, 0xF0, 0x2391A8 }, // FollowState: KnockdownCondition -> KnockdownState
    { 0x07CCA0, 0x05CBE0, 0x05CBC0, 0xEF, 0x2391A8 }, // FollowState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x07CCA0, 0x0B76A0, 0x0270C0, 0xDC, 0x2391A8 }, // FollowState: CommandMoveCondition -> CommandMoveState
    { 0x07CCA0, 0x0B7290, 0x07E0D0, 0xDC, 0x2391A8 }, // FollowState: PukeCondition -> PukeState
    { 0x07CCA0, 0x07C9B0, 0x07CA40, 0x96, 0x2391A8 }, // FollowState: FleeCondition -> FleeState
    { 0x07CCA0, 0x07C800, 0x07C890, 0x96, 0x2391A8 }, // FollowState: SadCondition -> SadState
    { 0x07CCA0, 0x07D010, 0x07D150, 0x96, 0x2391A8 }, // FollowState: WorshipCondition -> WorshipState
    { 0x07CCA0, 0x0592C0, 0x027100, 0x78, 0x2391A8 }, // FollowState: AttackCondition[v55] -> AttackState
    { 0x07CCA0, 0x07CC30, 0x0270F0, 0x64, 0x2391A8 }, // FollowState: FollowDoneCondition -> IdleState
    { 0x07CFF0, 0x0276E0, 0x0270E0, 0xF0, 0x239194 }, // MigrateToEggState: DeathCondition -> DeathState
    { 0x07CFF0, 0x04DE30, 0x04DDD0, 0xF0, 0x239194 }, // MigrateToEggState: KnockedOutCondition -> KnockedOutState
    { 0x07CFF0, 0x0B7000, 0x07E0F0, 0xF0, 0x239194 }, // MigrateToEggState: ChestBurstCondition -> ChestBurstState
    { 0x07CFF0, 0x0B7080, 0x027110, 0xF0, 0x239194 }, // MigrateToEggState: KnockbackCondition -> KnockbackState
    { 0x07CFF0, 0x0B7110, 0x027120, 0xF0, 0x239194 }, // MigrateToEggState: KnockdownCondition -> KnockdownState
    { 0x07CFF0, 0x05CBE0, 0x05CBC0, 0xEF, 0x239194 }, // MigrateToEggState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x07CFF0, 0x0B76A0, 0x0270C0, 0xDC, 0x239194 }, // MigrateToEggState: CommandMoveCondition -> CommandMoveState
    { 0x07CFF0, 0x0B7290, 0x07E0D0, 0xDC, 0x239194 }, // MigrateToEggState: PukeCondition -> PukeState
    { 0x07CFF0, 0x07C9B0, 0x07CA40, 0x96, 0x239194 }, // MigrateToEggState: FleeCondition -> FleeState
    { 0x07CFF0, 0x07C800, 0x07C890, 0x96, 0x239194 }, // MigrateToEggState: SadCondition -> SadState
    { 0x07CFF0, 0x07D010, 0x07D150, 0x96, 0x239194 }, // MigrateToEggState: WorshipCondition -> WorshipState
    { 0x07CFF0, 0x0592C0, 0x027100, 0x78, 0x239194 }, // MigrateToEggState: AttackCondition[v55] -> AttackState
    { 0x07CFF0, 0x07CFB0, 0x0270F0, 0x64, 0x239194 }, // MigrateToEggState: MigrateToEggDoneCondition -> IdleState
    { 0x07D150, 0x0276E0, 0x0270E0, 0xF0, 0x239184 }, // WorshipState: DeathCondition -> DeathState
    { 0x07D150, 0x04DE30, 0x04DDD0, 0xF0, 0x239184 }, // WorshipState: KnockedOutCondition -> KnockedOutState
    { 0x07D150, 0x0B7000, 0x07E0F0, 0xF0, 0x239184 }, // WorshipState: ChestBurstCondition -> ChestBurstState
    { 0x07D150, 0x0B7080, 0x027110, 0xF0, 0x239184 }, // WorshipState: KnockbackCondition -> KnockbackState
    { 0x07D150, 0x0B7110, 0x027120, 0xF0, 0x239184 }, // WorshipState: KnockdownCondition -> KnockdownState
    { 0x07D150, 0x05CBE0, 0x05CBC0, 0xEF, 0x239184 }, // WorshipState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x07D150, 0x0B76A0, 0x0270C0, 0xDC, 0x239184 }, // WorshipState: CommandMoveCondition -> CommandMoveState
    { 0x07D150, 0x0B7290, 0x07E0D0, 0xDC, 0x239184 }, // WorshipState: PukeCondition -> PukeState
    { 0x07D150, 0x07C9B0, 0x07CA40, 0x96, 0x239184 }, // WorshipState: FleeCondition -> FleeState
    { 0x07D150, 0x07CB80, 0x07CCA0, 0x96, 0x239184 }, // WorshipState: FollowCondition -> FollowState
    { 0x07D150, 0x07C800, 0x07C890, 0x96, 0x239184 }, // WorshipState: SadCondition -> SadState
    { 0x07D150, 0x0592C0, 0x027100, 0x64, 0x239184 }, // WorshipState: AttackCondition[v55] -> AttackState
    { 0x07D150, 0x07D120, 0x0270F0, 0x64, 0x239184 }, // WorshipState: WorshipDoneCondition -> IdleState
    { 0x07E0F0, 0x0276E0, 0x0270E0, 0x64, 0x249FE8 }, // ChestBurstState: DeathCondition -> DeathState
    { 0x0270E0, 0x0276E0, 0x0270E0, 0x00, 0x2485E8 }, // DeathState: DeathCondition -> DeathState
    { 0x027110, 0x0B70A0, 0x0270F0, 0xF1, 0x248614 }, // KnockbackState: EndKnockbackCondition -> IdleState
    { 0x027110, 0x0276E0, 0x0270E0, 0xF0, 0x248614 }, // KnockbackState: DeathCondition -> DeathState
    { 0x027110, 0x0B7000, 0x07E0F0, 0xF0, 0x248614 }, // KnockbackState: ChestBurstCondition -> ChestBurstState
    { 0x027110, 0x05CBE0, 0x05CBC0, 0xEF, 0x248614 }, // KnockbackState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x027120, 0x0B7130, 0x0270F0, 0xF1, 0x248604 }, // KnockdownState: EndKnockdownCondition -> IdleState
    { 0x027120, 0x0276E0, 0x0270E0, 0xF0, 0x248604 }, // KnockdownState: DeathCondition -> DeathState
    { 0x027120, 0x0B7000, 0x07E0F0, 0xF0, 0x248604 }, // KnockdownState: ChestBurstCondition -> ChestBurstState
    { 0x027120, 0x05CBE0, 0x05CBC0, 0xEF, 0x248604 }, // KnockdownState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x04DDD0, 0x0276E0, 0x0270E0, 0xF0, 0x2485F4 }, // KnockedOutState: DeathCondition -> DeathState
    { 0x04DDD0, 0x0B7000, 0x07E0F0, 0xE6, 0x2485F4 }, // KnockedOutState: ChestBurstCondition -> ChestBurstState
    { 0x04DDD0, 0x05CBE0, 0x05CBC0, 0xEF, 0x2485F4 }, // KnockedOutState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x05CBC0, 0x0276E0, 0x0270E0, 0xF0, 0x249FF8 }, // FaceHuggedState: DeathCondition -> DeathState
    { 0x05CBC0, 0x0B7000, 0x07E0F0, 0xF0, 0x249FF8 }, // FaceHuggedState: ChestBurstCondition -> ChestBurstState
    { 0x05CBC0, 0x0B7080, 0x027110, 0xEF, 0x249FF8 }, // FaceHuggedState: KnockbackCondition -> KnockbackState
    { 0x05CBC0, 0x0B7110, 0x027120, 0xEF, 0x249FF8 }, // FaceHuggedState: KnockdownCondition -> KnockdownState
    { 0x07E0D0, 0x0B72B0, 0x0270F0, 0xDC, 0x239178 }, // PukeState: EndPukeCondition -> IdleState
    { 0x07E0D0, 0x0276E0, 0x0270F0, 0xDC, 0x239178 }, // PukeState: DeathCondition -> IdleState
    { 0x07E0D0, 0x0B7000, 0x0270F0, 0xDC, 0x239178 }, // PukeState: ChestBurstCondition -> IdleState
    { 0x07E0D0, 0x05CBE0, 0x05CBC0, 0xEF, 0x239178 }, // PukeState: FaceHuggedCondition[v61] -> FaceHuggedState
    { 0x07E0D0, 0x0B7080, 0x0270F0, 0xDC, 0x239178 }, // PukeState: KnockbackCondition -> IdleState
    { 0x07E0D0, 0x0B7110, 0x0270F0, 0xDC, 0x239178 }, // PukeState: KnockdownCondition -> IdleState
};

/* 0x0007AE60  GNPCAI::GNPCAI() (this on the stack; returns this): GUnitAI's
 * constructor, then while the class table is built a fresh state table with
 * the transitions above; otherwise the class's registered table (made if
 * missing), started in InitState, and the first think 0..2 s from now. */
uint32_t GNPCAI::Construct()
{
    GuestFrame saves(0x14);                                 /* a local, ebx, ebp, esi, edi */
    const uint32_t self = guest(this);
    const uint32_t local = g_esp + 0x10;                    /* the `push ecx` slot */
    gcall(GUnitAI_ctor, 4, {self});
    m_vtable = VT_GNPCAI;
    /* GStateTable's Create through its class entry: (this, entry; h 0, 0, 0) */
    auto newTable = [&]() -> uint32_t {
        uint32_t entry = gcall(GObject_FindClassType, 0, {}, regs().set(EDI, m32(g_StateTableClassId)));
        if (!entry)
            return 0;
        return gcall(m32(entry + 0x10), 12, {0, 0, 0}, regs().set(ECX, self).set(EDX, entry));
    };
    if (g_ClassTableBuild()) {
        if (pStateMachine)
            vcallA(pStateMachine, VS_Destroy, 0);
        uint32_t table = newTable();
        pStateMachine = table;
        for (const NPCAITransition &t : kNPCAITransitions)
            gcall(GStateTable_TransitionCondition, 16, {table, t.to, t.prio, t.name},
                  regs().set(EAX, t.cond).set(ECX, t.from).set(EBX, table).set(EBP, self)
                        .set(EDI, m32(g_StateTableClassId)));
        gcall(GStateTable_SetTable, 0, {}, regs().set(EBX, table));
        return self;
    }
    if (!pStateMachine)
        pStateMachine = newTable();
    gcall(GStateTable_GetRegisteredTable, 0, {}, regs().set(ESI, pStateMachine));
    gcall(GStateTable_SetState, 0, {}, regs().set(ECX, pStateMachine).set(EDX, CRC_InitState));
    const uint32_t now = m32(0x002F689C);
    m32(local) = now;
    int32_t r = (int32_t)gcall(CRT_rand, 0, {}, regs().set(ECX, now));
    m32(local + 8) = (uint32_t)r;                           /* the argument's slot */
    double t = (double)r * (double)K(K_RandScale);
    m_NextThink = (float)(t + t + (double)mf(local));
    return self;
}

/* 0x0007C560  FindClosest(classId) (eax: class id, ebx: this; (HGOBJECT *out)
 * -> out): the object of that class nearest the civilian on the ground
 * plane (squared distance under 1e7), or a null handle. GObject::Search is
 * inlined (its globals); the best distance lives in the argument's slot. */
uint32_t GNPCAI::FindClosest(uint32_t classId, uint32_t out)
{
    GuestFrame saves(12);                                   /* ebp, esi, edi */
    const uint32_t best = g_esp + 0x10;
    m32(g_SearchEnd) = m32(g_ObjectListEnd);
    m32(g_SearchCursor) = 0;
    m32(g_SearchFlags) = 5;
    m16(g_SearchFirst) = 1;
    if (~classId != 0) {
        m32(g_SearchFlags) = 7;
        m32(g_SearchClassId) = classId;
    }
    m32(best) = 0x4B18967Fu;                                /* 1e7 */
    uint32_t found = 0;
    for (uint32_t o = gcall(GObject_SearchNext, 0, {}); o; o = gcall(GObject_SearchNext, 0, {})) {
        const CVector &p = *(const CVector *)XBOX_PTR(vcallA(o, VSU_GetPos, 0));
        const CVector &n = Pos(m_pNPC);
        double dx = (double)p.x - n.x, dy = (double)p.y - n.y;
        double d = dy * dy + dx * dx;
        if (d < (double)mf(best)) {
            mf(best) = (float)d;
            found = o;
        }
    }
    m32(out) = found ? m32(found + 0x18) : 0;
    return out;
}

/* 0x0007C670  IdleState: entering, the behaviour goes back to the default
 * (GNPC::ClearBehavior, inlined); the idle sound, then GUnitAI::IdleState
 * (a tail jump). */
void GNPCAI::IdleStateBody()
{
    GuestFrame saves(8);                                    /* esi, edi */
    GNPC *n = NPC();
    if (Entering(pStateMachine)) {
        n->m_Behavior = n->Default;
        n->m_hBehaviorTarget.h = 0;
        n->m_DEC = 0;
    }
    gcall(GNPC_PlayIdleSound, 0, {}, regs().set(EDI, m_pNPC).set(ECX, 0));
}

/* 0x0007C6C0  AttackCondition: told to fight (or fight at range) something
 * alive: a target this civilian's side cannot see is only walked towards
 * (an attack-move command, false); otherwise (or with no target) a ranged
 * fighter is told to stand its ground at its position (Attitude 1, else 0)
 * and, when the unit can attack, it attacks the target (engaged, true). */
uint32_t GNPCAI::AttackCondition(uint32_t b, uint32_t eax, uint32_t argSlot)
{
    GuestFrame locals(0x3C);
    GuestFrame saves(8);                                    /* esi, edi */
    const uint32_t E = g_esp;
    eax = (eax & ~0xFFu) | (uint8_t)b;
    if ((uint8_t)b)
        return with_al(eax, false);
    GNPC *n = NPC();
    eax = m_pNPC;
    if (n->m_Behavior != Behavior(Behavior_Fight) && n->m_Behavior != Behavior(Behavior_RangedFight))
        return with_al(eax, false);
    const uint32_t h = n->m_hBehaviorTarget.h;
    m32(argSlot) = h;
    const uint32_t target = GObject_FromHandle(h);
    if (target) {
        const uint32_t who = m32(m_pNPC + 0x18) & 0xFFFFu;
        eax = vcallD(target, VSU_CanBeSeenBy, 4, {who}, regs().set(EAX, who));
        if (!(uint8_t)eax) {
            const CVector p = *(const CVector *)XBOX_PTR(vcallD(target, VSU_GetPos, 0));
            const uint32_t msg = E + 0x14;
            *(CVector *)XBOX_PTR(E + 8) = p;
            gcall(CAttackMoveMessage_Init, 4, {0}, regs().set(EAX, msg).set(ECX, E + 8));
            eax = gcall(GUnit_SendCommand, 4, {msg}, regs().set(EAX, m_pNPC));
            return with_al(eax, false);
        }
    }
    if (n->m_Behavior == Behavior(Behavior_RangedFight)) {
        const CVector &p = *(const CVector *)XBOX_PTR(vcallA(m_pNPC, VSU_GetPos, 0));
        m_CommandPos = p;
        eax = fbits(p.z);
        n->Attitude = 1;
    } else {
        n->Attitude = 0;
    }
    eax = vcallD(m_pUnit, VSU_CanAttack, 0, {}, regs().set(EAX, eax));
    if (!(uint8_t)eax)
        return with_al(eax, false);
    eax = gcall(GUnitAI_Attack, 4, {n->m_hBehaviorTarget.h}, regs().set(EAX, guest(this)).set(ESI, guest(this)));
    m8(m_pNPC + 0x504) = 1;                                 /* engaged */
    return with_al(eax, true);
}

/* 0x0007C840  SadDoneCondition: sad time over, or the cause is gone. */
uint32_t GNPCAI::SadDoneCondition(uint32_t slot)
{
    if ((double)m_SadTime < Now())
        return 1;
    const uint32_t h = NPC()->m_hBehaviorTarget.h;
    m32(slot) = h;
    return GObject_FromHandle(h) ? 0 : 1;
}

/* 0x0007C890  SadState: entering, the unit stops (a 0x44 message) and
 * plays its sad animation (a 0x2002B animation message: anim 0x2B, loop);
 * leaving, the sad time is cleared; otherwise the animation is kept up. */
uint32_t GNPCAI::SadState()
{
    GuestFrame locals(0x38);
    GuestFrame saves(8);                                    /* ebx, esi */
    const uint32_t E = g_esp;
    uint32_t eax = pStateMachine;
    if (Entering(pStateMachine)) {
        GuestFrame edi(4);
        const uint32_t me = m32(m_pNPC + 0x18);
        m32(E + 0x10) = 0;
        m32(E + 0xC) = 0x44;
        m8(E + 0x14) = 5;
        uint32_t obj = GObject_FromHandle(me);
        m32(E + 8) = me;
        m32(E + 0x10) = me;
        m8(E + 0x18) = 0;
        m8(E + 0x19) = 1;
        eax = Deliver(obj, E + 0xC, false);
        const uint32_t me2 = m32(m_pNPC + 0x18);
        m32(E + 0x20) = 0;
        m32(E + 0x1C) = 0x2002B;
        m8(E + 0x24) = 8;
        obj = GObject_FromHandle(me2);
        m32(E + 8) = me2;
        m32(E + 0x20) = me2;
        m32(E + 0x28) = 0x2B;
        m32(E + 0x2C) = 0xFFFFFFFFu;
        m32(E + 0x30) = 0x3F800000u;                        /* 1.0 */
        m8(E + 0x38) = 0;
        m8(E + 0x39) = 1;
        m8(E + 0x3A) = 0;
        m8(E + 0x3B) = 0;
        m8(E + 0x3C) = 1;
        m32(E + 0x34) = 0xFFFFFFFDu;
        eax = Deliver(obj, E + 0x1C, false);
    }
    if (Transition(pStateMachine)) {
        m_SadTime = 0.0f;
        return eax;
    }
    return gcall(GAnimatable_ApplyAnimId, 20, {0x2B, 0x3F800000u, 0, 1, 0}, regs().set(ESI, m_pNPC).set(EAX, 0));
}

/* 0x0007CA00  FleeDoneCondition: stopped (or no mover) and the flee time
 * over. */
uint32_t GNPCAI::FleeDoneCondition()
{
    GuestFrame saves(4);                                    /* esi */
    if (m_B8 && !(uint8_t)vcallA(m_B8, VSM_Stationary, 0))
        return 0;
    return (double)m_FleeTime < Now() ? 1 : 0;
}

/* 0x0007CA40  FleeState: leaving, the flee time is cleared; every 5 s a
 * move (0x38 message) to a random point away from the threat (1.3 rad
 * spread, 10 away), or anywhere when the threat is gone. */
uint32_t GNPCAI::FleeState()
{
    GuestFrame locals(0x40);
    GuestFrame saves(4);                                    /* edi */
    const uint32_t E = g_esp;
    uint32_t eax = pStateMachine;
    if (Transition(pStateMachine)) {
        m_FleeTime = 0.0f;                                  /* stored as the dword 0 */
        return eax;
    }
    if (!((double)m_FleeMoveTime < Now()))
        return Fnstsw(eax, m_FleeMoveTime, Now());
    GNPC *n = NPC();
    const uint32_t h = n->m_hBehaviorTarget.h;
    GuestFrame more(12);                                    /* ebx, ebp, esi */
    m32(E + 4) = h;
    const uint32_t threat = GObject_FromHandle(h);
    const uint32_t M = E + 0x14;                            /* the move message */
    m32(E + 0x18) = 0;
    m32(E + 0x14) = 0x38;
    m8(E + 0x1C) = 5;
    m32(E + 0x24) = m32(ZeroVector);
    m32(E + 0x28) = m32(ZeroVector + 4);
    m32(E + 0x2C) = m32(ZeroVector + 8);
    m32(E + 0x20) = 0;
    m32(E + 0x30) = 0;
    m32(E + 0x34) = 0;
    m32(E + 0x3C) = 0;
    m8(E + 0x38) = 0;
    m8(E + 0x40) = 0;
    m32(E + 0x18) = n->m_Handle;
    uint32_t out;
    if (threat) {
        const CVector &p = *(const CVector *)XBOX_PTR(vcallD(m_pNPC, VSU_GetPos, 0));
        const CVector &t = Pos(threat);
        long double a = x87_fpatan((double)p.x - t.x, (double)t.y - p.y);
        mf(E + 4) = (float)a;
        out = gcall(GNPC_RandomPosAway, 12, {m32(E + 4), 0x3FA66666u, 0x41200000u},
                    regs().set(EAX, m_pNPC).set(EBX, E + 8));
    } else {
        out = gcall(GNPC_RandomPos, 0, {}, regs().set(EAX, 0).set(EBX, E + 8).set(ECX, m_pNPC));
    }
    *(CVector *)XBOX_PTR(E + 0x24) = *(const CVector *)XBOX_PTR(out);
    const uint32_t obj = GObject_FromHandle(m32(E + 0x18));
    eax = Deliver(obj, M, true);
    m_FleeMoveTime = (float)(Now() + (double)K(K_5));
    return eax;
}

/* 0x0007CB80  FollowCondition: told to follow (and not already): note the
 * unit followed (none when it is gone) for 25 s, and the mover. */
uint32_t GNPCAI::FollowCondition(uint32_t b, uint32_t eax, uint32_t argSlot)
{
    GuestFrame saves(4);                                    /* esi */
    eax = (eax & ~0xFFu) | (uint8_t)b;
    if ((uint8_t)b)
        return with_al(eax, false);
    if (!((double)m_FollowTime < Now()))
        return with_al(Fnstsw(eax, m_FollowTime, Now()), false);
    GNPC *n = NPC();
    eax = n->m_Behavior;
    if (eax != Behavior(Behavior_Follow))
        return with_al(eax, false);
    const uint32_t h = n->m_hBehaviorTarget.h;
    m_hFollow.h = h;
    m32(argSlot) = h;
    if (GObject_FromHandle(h)) {
        m32(argSlot) = h;
        m_pTarget = GObject_FromHandle(h);
    } else {
        m_hFollow.h = 0;
    }
    m_FollowTime = (float)(Now() + (double)K(K_25));
    m_B8 = vcallA(m_pNPC, VSU_GetMover, 0);
    return with_al(m_B8, true);
}

/* 0x0007CC30  FollowDoneCondition: (stopped and the follow time over) or
 * the unit followed is gone or dead. */
uint32_t GNPCAI::FollowDoneCondition(uint32_t slot)
{
    GuestFrame saves(4);                                    /* esi */
    bool moving = m_B8 && !(uint8_t)vcallA(m_B8, VSM_Stationary, 0);
    if (!moving && (double)m_FollowTime < Now())
        return 1;
    m32(slot) = m_hFollow.h;
    if (!GObject_FromHandle(m_hFollow.h))
        return 1;
    return (uint8_t)vcallA(m_pTarget, VSU_IsTerminal, 0) ? 1 : 0;
}

/* 0x0007CCA0  FollowState: leaving, follow for 120 s more; while the unit
 * followed exists, every 4 s a follow message to a random point near where
 * it is going (its move target while it moves, else where it is). */
uint32_t GNPCAI::FollowState()
{
    GuestFrame locals(0x40);
    GuestFrame saves(12);                                   /* ebx, esi, edi */
    const uint32_t E = g_esp;
    uint32_t eax = pStateMachine;
    if (Transition(pStateMachine)) {
        m_FollowTime = (float)(Now() + (double)K(K_120));
        return eax;
    }
    m32(E + 0xC) = m_hFollow.h;
    eax = GObject_FromHandle(m_hFollow.h);
    if (!eax)
        return eax;
    if (!((double)m_FollowMoveTime < Now()))
        return Fnstsw(eax, m_FollowMoveTime, Now());
    const uint32_t M = E + 0x1C;                            /* the follow message */
    m32(E + 0x10) = m32(ZeroVector);
    m32(E + 0x14) = m32(ZeroVector + 4);
    m32(E + 0x18) = m32(ZeroVector + 8);
    gcall(CFollowMessage_Init, 4, {0}, regs().set(EAX, M).set(ECX, E + 0x10));
    const CVector *to = nullptr;
    if (vcallA(m_pTarget, VSU_GetMover, 0)) {
        uint32_t mover = vcallD(m_pTarget, VSU_GetMover, 0);
        if (!(uint8_t)vcallD(mover, VSM_Stationary, 0))
            to = (const CVector *)XBOX_PTR(m_pTarget + 0x4A4);   /* GUnit::m_MoveToPos */
    }
    if (!to)
        to = (const CVector *)XBOX_PTR(vcallD(m_pTarget, VSU_GetPos, 0));
    *(CVector *)XBOX_PTR(E + 0x2C) = *to;
    m32(E + 0x20) = NPC()->m_Handle;
    uint32_t out = gcall(GNPC_RandomPos, 0, {}, regs().set(EAX, E + 0x2C).set(EBX, E + 0x10).set(ECX, m_pNPC));
    *(CVector *)XBOX_PTR(E + 0x2C) = *(const CVector *)XBOX_PTR(out);
    eax = gcall(GMultiPlay_SendMessage, 8, {m32(g_MultiPlay), 0}, regs().set(EDI, M));
    m_FollowMoveTime = (float)(Now() + (double)K(K_4));
    return eax;
}

/* 0x0007CDF0  MigrateToEggCondition: told to migrate to an egg, every 10 s
 * at most: the egg noted, else the nearest GEgg; walk (a move command) to a
 * point near it (0.7 rad spread, 15 away), or anywhere when there is no
 * egg. */
uint32_t GNPCAI::MigrateToEggCondition(uint32_t b, uint32_t eax)
{
    GuestFrame locals(0x7C);
    GuestFrame saves(8);                                    /* ebx, esi */
    const uint32_t E = g_esp;
    eax = (eax & ~0xFFu) | (uint8_t)b;
    if ((uint8_t)b)
        return with_al(eax, false);
    if (!((double)m_MigrateTime < Now()))
        return with_al(Fnstsw(eax, m_MigrateTime, Now()), false);
    GNPC *n = NPC();
    eax = n->m_Behavior;
    if (eax != Behavior(Behavior_MigrateToEgg))
        return with_al(eax, false);
    m_B8 = vcallD(m_pNPC, VSU_GetMover, 0);
    bool haveEgg = false;
    if (m_hEgg.h) {
        m32(E + 8) = m_hEgg.h;
        haveEgg = GObject_FromHandle(m_hEgg.h) != 0;
    }
    if (!haveEgg) {
        uint32_t crc = 0xFFFFFFFFu;                         /* CCRC32::GetCRC("GEgg"), inlined */
        for (uint32_t c = Str_GEgg; m8(c); c++)
            crc = m32(0x0026AFA0 + 4 * ((m8(c) ^ crc) & 0xFF)) ^ (crc >> 8);
        uint32_t r;
        {
            GuestFrame a(4);                                /* push &h */
            m32(g_esp) = E + 8;
            CallFrame c;
            r = FindClosest(crc, E + 8);
        }
        m_hEgg.h = m32(r);
        haveEgg = m_hEgg.h != 0;
        if (!haveEgg) {
            uint32_t out = gcall(GNPC_RandomPos, 0, {}, regs().set(EAX, 0).set(EBX, E + 0x18).set(ECX, m_pNPC));
            *(CVector *)XBOX_PTR(E + 0xC) = *(const CVector *)XBOX_PTR(out);
            gcall(CMoveMessage_Init, 4, {0}, regs().set(EAX, E + 0x24).set(ECX, E + 0xC));
            eax = gcall(GUnit_SendCommand, 4, {E + 0x24}, regs().set(EAX, m_pNPC));
            return with_al(eax, true);
        }
    }
    const uint32_t egg = GObject_FromHandle(m_hEgg.h);
    m32(E + 8) = m_hEgg.h;
    const CVector p = *(const CVector *)XBOX_PTR(vcallD(egg, VSU_GetPos, 0));
    *(CVector *)XBOX_PTR(E + 0xC) = p;
    const CVector &np = Pos(m_pNPC);
    long double a = x87_fpatan((double)p.x - np.x, (double)np.y - p.y);
    mf(E + 8) = (float)a;
    uint32_t out = gcall(GNPC_RandomPosAway, 12, {m32(E + 8), 0x3F333333u, 0x41700000u},
                         regs().set(EAX, m_pNPC).set(EBX, E + 0x18));
    *(CVector *)XBOX_PTR(E + 0xC) = *(const CVector *)XBOX_PTR(out);
    gcall(CMoveMessage_Init, 4, {0}, regs().set(EAX, E + 0x54).set(ECX, E + 0xC));
    eax = gcall(GUnit_SendCommand, 4, {E + 0x54}, regs().set(EAX, m_pNPC));
    return with_al(eax, true);
}

/* 0x0007CFB0  MigrateToEggDoneCondition: the mover (noted) stopped, or none. */
uint32_t GNPCAI::MigrateToEggDoneCondition(uint32_t b, uint32_t eax)
{
    GuestFrame saves(4);                                    /* esi */
    eax = (eax & ~0xFFu) | (uint8_t)b;
    if ((uint8_t)b)
        return with_al(eax, false);
    m_B8 = vcallA(m_pNPC, VSU_GetMover, 0);
    if (!m_B8)
        return with_al(0, true);
    eax = vcallD(m_B8, VSM_Stationary, 0);
    return with_al(eax, (uint8_t)eax != 0);
}

/* 0x0007CFF0  MigrateToEggState: leaving, the next egg search in 10 s.
 * (0x7D000, listed as a function, is this one's fadd.) */
uint32_t GNPCAI::MigrateToEggState()
{
    if (Transition(pStateMachine))
        m_MigrateTime = (float)(Now() + (double)K(K_10));
    return pStateMachine;
}

/* 0x0007D010  WorshipCondition: told to worship something that exists:
 * stop (0x44), turn to face it (0x36 with the angle), and a 0x6B command
 * naming it. */
uint32_t GNPCAI::WorshipCondition(uint32_t b, uint32_t eax, uint32_t argSlot)
{
    GuestFrame locals(0x50);
    GuestFrame saves(8);                                    /* ebx, esi */
    const uint32_t E = g_esp;
    eax = (eax & ~0xFFu) | (uint8_t)b;
    if ((uint8_t)b)
        return with_al(eax, false);
    GNPC *n = NPC();
    eax = m_pNPC;
    if (n->m_Behavior != Behavior(Behavior_Worship))
        return with_al(eax, false);
    const uint32_t h = n->m_hBehaviorTarget.h;
    const uint32_t t = GObject_FromHandle(h);
    m32(argSlot) = h;
    m_pTarget = t;
    if (!t)
        return with_al(eax, false);
    m32(E + 8) = 0x44;
    m8(E + 0x10) = 5;
    m32(E + 0xC) = 0;
    m8(E + 0x14) = 0;
    m8(E + 0x15) = 1;
    gcall(GUnit_SendCommand, 4, {E + 8}, regs().set(EAX, m_pNPC));
    m32(E + 0x28) = 0x36;
    m8(E + 0x30) = 5;
    m32(E + 0x2C) = 0;
    const CVector &p = *(const CVector *)XBOX_PTR(vcallA(m_pTarget, VSU_GetPos, 0));
    const CVector &np = Pos(m_pNPC);
    long double a = x87_fpatan((double)p.x - np.x, (double)np.y - p.y);
    m32(E + 0x38) = 0;
    m32(E + 0x3C) = 0;
    m32(E + 0x34) = 0;
    m32(E + 0x50) = 0;
    m32(E + 0x44) = 0;
    mf(E + 0x40) = (float)a;
    gcall(GUnit_SendCommand, 4, {E + 0x28}, regs().set(EAX, m_pNPC));
    const uint32_t h2 = NPC()->m_hBehaviorTarget.h;
    m32(E + 0x18) = 0x6B;
    m8(E + 0x20) = 2;
    m32(E + 0x1C) = 0;
    m32(E + 0x24) = h2;
    eax = gcall(GUnit_SendCommand, 4, {E + 0x18}, regs().set(EAX, m_pNPC));
    return with_al(eax, true);
}

/* 0x0007D120  WorshipDoneCondition: not in animation 0x30 and nothing to
 * worship. */
uint32_t GNPCAI::WorshipDoneCondition(uint32_t b, uint32_t eax)
{
    eax = (eax & ~0xFFu) | (uint8_t)b;
    if ((uint8_t)b)
        return with_al(eax, false);
    GNPC *n = NPC();
    eax = m_pNPC;
    if (n->m_AnimId == 0x30 || n->m_hWorship.h)
        return with_al(eax, false);
    return with_al(eax, true);
}

/* 0x0007D150  WorshipState: while worshipping, when the object worshipped is
 * gone or dead, or the unit worshipped is farther than the product of the
 * two units' visual radii, a 0x6B command with no target. */
uint32_t GNPCAI::WorshipState()
{
    GuestFrame locals(0x14);
    GuestFrame saves(4);                                    /* esi */
    const uint32_t E = g_esp;
    uint32_t eax = pStateMachine;
    if (Transition(pStateMachine))
        return eax;
    GNPC *n = NPC();
    eax = n->m_hWorship.h;
    if (!eax)
        return eax;
    m32(E + 4) = eax;
    bool lost = !GObject_FromHandle(eax) || (uint8_t)vcallA(m_pTarget, VSU_IsTerminal, 0);
    if (!lost) {
        double r2;
        {
            GuestFrame edi(4);
            m32(E + 4) = m_pNPC;
            vcallD(m_pNPC, VSU_VisualRadius, 4, {0});
            mf(E + 4) = (float)fpop();
            vcallA(m_pNPC, VSU_VisualRadius, 4, {0});
            mf(E + 4) = (float)(fpop() * (double)mf(E + 4));
        }
        const CVector &p = *(const CVector *)XBOX_PTR(vcallD(m_pTarget, VSU_GetPos, 0));
        const CVector &np = Pos(m_pNPC);
        double dx = (double)p.x - np.x, dy = (double)p.y - np.y;
        double d = dy * dy + dx * dx;
        r2 = mf(E + 4);
        eax = Fnstsw(guest(&p), d, r2, 2);                  /* GetPos's eax, two values still loaded */
        if (d < r2 || d == r2)
            return eax;
    }
    m32(E + 8) = 0x6B;
    m8(E + 0x10) = 2;
    m32(E + 0xC) = 0;
    m32(E + 0x14) = 0;
    return gcall(GUnit_SendCommand, 4, {E + 8}, regs().set(EAX, m_pNPC));
}

/* 0x0007D240  RoamCondition: a civilian with a roaming area (a boundary
 * not the zero vector), told to roam and due: a move message to a random
 * point in the area. */
uint32_t GNPCAI::RoamCondition(uint32_t b, uint32_t eax)
{
    GuestFrame locals(0x3C);
    GuestFrame saves(12);                                   /* ebx, esi, edi */
    const uint32_t E = g_esp;
    eax = (eax & ~0xFFu) | (uint8_t)b;
    if ((uint8_t)b)
        return with_al(eax, false);
    GNPC *n = NPC();
    const float *bnd = &n->ULBoundary.x;                    /* UL and LR, six floats */
    const float *zero = (const float *)XBOX_PTR(ZeroVector);
    bool area = false;
    for (int i = 0; i < 6; i++) {
        eax = Fnstsw(eax, bnd[i], zero[i % 3]);
        if (!((double)bnd[i] == (double)zero[i % 3])) {
            area = true;
            break;
        }
    }
    if (!area)
        return with_al(eax, false);
    if (!((double)m_RoamTime < Now()))
        return with_al(Fnstsw(eax, m_RoamTime, Now()), false);
    eax = n->m_Behavior;
    if (eax != Behavior(Behavior_Roam))
        return with_al(eax, false);
    uint32_t out = gcall(GNPC_RandomPos, 0, {}, regs().set(EAX, 0).set(EBX, E + 0xC).set(ECX, m_pNPC));
    (void)out;                                              /* the message takes E+0xC (the same buffer) */
    gcall(CMoveMessage_Init, 4, {0}, regs().set(EAX, E + 0x18).set(ECX, E + 0xC));
    m32(E + 0x1C) = NPC()->m_Handle;
    eax = gcall(GMultiPlay_SendMessage, 8, {m32(g_MultiPlay), 0}, regs().set(EDI, E + 0x18));
    return with_al(eax, true);
}

/* 0x0007D350  RoamDoneCondition: no mover, or it stopped. */
uint32_t GNPCAI::RoamDoneCondition()
{
    GuestFrame saves(4);                                    /* esi */
    if (!vcallA(m_pNPC, VSU_GetMover, 0))
        return 1;
    uint32_t mover = vcallD(m_pNPC, VSU_GetMover, 0);
    return (uint8_t)vcallD(mover, VSM_Stationary, 0) ? 1 : 0;
}

/* 0x0007D390  RoamState: leaving, the next roam in 5 to 30 s. */
uint32_t GNPCAI::RoamState()
{
    GuestFrame locals(8);
    GuestFrame saves(4);                                    /* esi */
    const uint32_t E = g_esp;
    if (!Transition(pStateMachine))
        return pStateMachine;
    const uint32_t now = m32(0x002F689C);
    m32(E + 8) = now;
    int32_t r = (int32_t)gcall(CRT_rand, 0, {}, regs().set(ECX, now));
    m32(E + 4) = (uint32_t)r;
    double t = (double)r * (double)K(K_RandScale);
    t = t * (double)K(K_25);
    t = t + (double)mf(E + 8);
    m_RoamTime = (float)(t + (double)K(K_5));
    return (uint32_t)r;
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

extern "C" {
using namespace avpe;

static inline GNPCAI *npcai(uint32_t va) { return (GNPCAI *)XBOX_PTR(va); }

void sub_0007AE60(void)
{
    avpe_verify_enter(0x0007AE60);
    ret(npcai(arg(0))->Construct(), 4);
    avpe_verify_exit(0x0007AE60);
}

/* 0x0007AD60  InitState: the civilian's InitBoundaries (a tail jump). */
void sub_0007AD60(void)
{
    avpe_verify_enter(0x0007AD60);
    g_ecx = npcai(reg(ECX))->m_pNPC;
    tailjump(GNPC_InitBoundaries, 0);
    avpe_verify_exit(0x0007AD60);
}

void sub_0007C560(void)
{
    avpe_verify_enter(0x0007C560);
    ret(npcai(reg(EBX))->FindClosest(reg(EAX), arg(0)), 4);
    avpe_verify_exit(0x0007C560);
}

void sub_0007C670(void)
{
    avpe_verify_enter(0x0007C670);
    const uint32_t self = reg(ECX);
    npcai(self)->IdleStateBody();
    g_ecx = self;
    tailjump(GUnitAI_IdleState, 0);
    avpe_verify_exit(0x0007C670);
}

void sub_0007C6C0(void)
{
    avpe_verify_enter(0x0007C6C0);
    ret(npcai(reg(ECX))->AttackCondition(arg(0), reg(EAX), g_esp + 4), 4);
    avpe_verify_exit(0x0007C6C0);
}

void sub_0007C840(void)
{
    avpe_verify_enter(0x0007C840);
    uint32_t r;
    {
        GuestPush slot{g_ecx};                                 /* push ecx */
        r = npcai(reg(ECX))->SadDoneCondition(g_esp);
    }
    ret(r, 4);
    avpe_verify_exit(0x0007C840);
}

/* bridge-wrapped (a first-call trace in avpe_bridge.c defines sub_0007C890 and
 * runs the translated body): named apart until the bridge calls it. */
void avpe_dec_0007C890(void)
{
    avpe_verify_enter(0x0007C890);
    ret(npcai(reg(ECX))->SadState(), 0);
    avpe_verify_exit(0x0007C890);
}

void sub_0007CA00(void)
{
    avpe_verify_enter(0x0007CA00);
    ret(npcai(reg(ECX))->FleeDoneCondition(), 4);
    avpe_verify_exit(0x0007CA00);
}

void sub_0007CA40(void)
{
    avpe_verify_enter(0x0007CA40);
    ret(npcai(reg(ECX))->FleeState(), 0);
    avpe_verify_exit(0x0007CA40);
}

void sub_0007CB80(void)
{
    avpe_verify_enter(0x0007CB80);
    ret(npcai(reg(ECX))->FollowCondition(arg(0), reg(EAX), g_esp + 4), 4);
    avpe_verify_exit(0x0007CB80);
}

void sub_0007CC30(void)
{
    avpe_verify_enter(0x0007CC30);
    uint32_t r;
    {
        GuestPush slot{g_ecx};                                 /* push ecx */
        r = npcai(reg(ECX))->FollowDoneCondition(g_esp);
    }
    ret(r, 4);
    avpe_verify_exit(0x0007CC30);
}

void sub_0007CCA0(void)
{
    avpe_verify_enter(0x0007CCA0);
    ret(npcai(reg(ECX))->FollowState(), 0);
    avpe_verify_exit(0x0007CCA0);
}

/* bridge-wrapped (a first-call trace in avpe_bridge.c defines sub_0007CDF0 and
 * runs the translated body): named apart until the bridge calls it. */
void avpe_dec_0007CDF0(void)
{
    avpe_verify_enter(0x0007CDF0);
    ret(npcai(reg(ECX))->MigrateToEggCondition(arg(0), reg(EAX)), 4);
    avpe_verify_exit(0x0007CDF0);
}

void sub_0007CFB0(void)
{
    avpe_verify_enter(0x0007CFB0);
    ret(npcai(reg(ECX))->MigrateToEggDoneCondition(arg(0), reg(EAX)), 4);
    avpe_verify_exit(0x0007CFB0);
}

void sub_0007CFF0(void)
{
    avpe_verify_enter(0x0007CFF0);
    ret(npcai(reg(ECX))->MigrateToEggState(), 0);
    avpe_verify_exit(0x0007CFF0);
}

void sub_0007D010(void)
{
    avpe_verify_enter(0x0007D010);
    ret(npcai(reg(ECX))->WorshipCondition(arg(0), reg(EAX), g_esp + 4), 4);
    avpe_verify_exit(0x0007D010);
}

void sub_0007D120(void)
{
    avpe_verify_enter(0x0007D120);
    ret(npcai(reg(ECX))->WorshipDoneCondition(arg(0), reg(EAX)), 4);
    avpe_verify_exit(0x0007D120);
}

/* bridge-wrapped (a first-call trace in avpe_bridge.c defines sub_0007D150 and
 * runs the translated body): named apart until the bridge calls it. */
void avpe_dec_0007D150(void)
{
    avpe_verify_enter(0x0007D150);
    ret(npcai(reg(ECX))->WorshipState(), 0);
    avpe_verify_exit(0x0007D150);
}

/* bridge-wrapped (a first-call trace in avpe_bridge.c defines sub_0007D240 and
 * runs the translated body): named apart until the bridge calls it. */
void avpe_dec_0007D240(void)
{
    avpe_verify_enter(0x0007D240);
    ret(npcai(reg(ECX))->RoamCondition(arg(0), reg(EAX)), 4);
    avpe_verify_exit(0x0007D240);
}

void sub_0007D350(void)
{
    avpe_verify_enter(0x0007D350);
    ret(npcai(reg(ECX))->RoamDoneCondition(), 4);
    avpe_verify_exit(0x0007D350);
}

void sub_0007D390(void)
{
    avpe_verify_enter(0x0007D390);
    ret(npcai(reg(ECX))->RoamState(), 0);
    avpe_verify_exit(0x0007D390);
}

} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0007C620  GNPCAI::Process (ecx): for a non-player NPC (+0x188, player
 * not 1), every 0.8 s (+0x160 against the clock 0x2F689C) 0x7A5B0; then
 * GObjectAI::Process (a tail jump). */
void sub_0007C620(void)
{
    avpe_verify_enter(0x0007C620);
    const uint32_t self = reg(ECX);
    {
        GuestPush s{g_esi, g_edi};
        const uint32_t npc = m32(self + 0x188);
        if (m16(npc + 0x18) != 1) {
            const double t = mf(self + 0x160), now = mf(0x002F689C);
            g_eax = hand::Sw(g_eax, t, now);
            if (t < now) {
                gcall_at(0x0007C649, 0x0007A5B0, 0, {}, regs().set(ESI, npc).set(EDI, self));
                m32(self + 0x160) = hand::Fb((float)((double)mf(0x002F689C) + mf(0x00251F58)));
            }
        }
    }
    g_ecx = self;
    hand::Tail(0x0007E270);
    avpe_verify_exit(0x0007C620);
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

/* 0x0007AD70  GNPCAI::Attach(GPosRot *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0007AD70(void)
{
    avpe_verify_enter(0x0007AD70);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r7AD8D = 0;
    uint32_t r7ADC1 = 0;
    { GuestFrame pushed(8); gcall_at(0x0007AD7E, 0x0007E2D0, 4, {a0}, regs().set(ECX, self).set(ESI, self)); }   /* GObjectAI::Attach(GPosRot *) */
    { GuestFrame pushed(8); r7AD8D = gcall(0x001474DA, 0, {a0, 0, 0x27E72C, 0x2821F4, 0}, regs().set(ECX, self).set(ESI, self)); }
    m32(self + 0xB4) = r7AD8D;
    uint32_t v7AD9E = m32(m32(r7AD8D + 0xABC) + 0x4E0);
    if (v7AD9E) {
        m8(self + 0x11D) = 1;
    }
    { GuestFrame pushed(8); r7ADC1 = gcall(0x001474DA, 0, {a0, 0, 0x27E72C, 0x282FD8, 0}, regs().set(ESI, self)); }
    m32(self + 0x188) = r7ADC1;
    ret(r7ADC1, 4);
    avpe_verify_exit(0x0007AD70);
}

/* 0x0007ADE0  GNPCAI::Create (generated: tools/classgen.py) */
void sub_0007ADE0(void)
{
    avpe_verify_enter(0x0007ADE0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x190, classgen::CallConstructor{0x0007AE60, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x0007ADE0, r);
    ret(r, 12);
    avpe_verify_exit(0x0007ADE0);
}

/* 0x0007AE30  GNPCAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007AE30(void)
{
    avpe_verify_enter(0x0007AE30);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305DBC, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x0007AE30);
}

/* 0x0007C800  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0007C800(void)
{
    avpe_verify_enter(0x0007C800);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t v7C808 = 0;
    uint32_t v7C80E = 0;
    uint32_t v7C814 = 0;
    if ((uint8_t)a0 == 0) {
        v7C808 = m32(self + 0x188);
        v7C80E = m32(v7C808 + 0xDD0);
        v7C814 = m32(0x305D70);
        if (v7C80E == v7C814) {
            mf(self + 0x170) = (float)((double)mf(0x2F689C) + (double)mf(0x251FF4));
            result = (((uint32_t)v7C808 & 0xFFFFFF00) | 1);
        } else {
            result = ((uint32_t)v7C808 & 0xFFFFFF00);
        }
    } else {
        result = ((uint32_t)(((uint32_t)in_eax & 0xFFFFFF00) | (uint8_t)((uint8_t)a0)) & 0xFFFFFF00);
    }
    ret(result, 4);
    avpe_verify_exit(0x0007C800);
}

/* 0x0007C9B0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0007C9B0(void)
{
    avpe_verify_enter(0x0007C9B0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t v7C9BB = 0;
    uint32_t v7C9C1 = 0;
    uint32_t v7C9C7 = 0;
    uint32_t r7C9E3 = 0;
    if ((uint8_t)a0 == 0) {
        v7C9BB = m32(self + 0x188);
        v7C9C1 = m32(v7C9BB + 0xDD0);
        v7C9C7 = m32(0x305D68);
        if (v7C9C1 == v7C9C7) {
            mf(self + 0x168) = (float)((double)mf(0x2F689C) + (double)mf(0x252000));
            { GuestFrame pushed(4); r7C9E3 = gcall(m32(m32(v7C9BB) + 0x48), 0, {}, regs().set(ECX, v7C9BB).set(ESI, self)); }
            m32(self + 0xB8) = r7C9E3;
            result = (((uint32_t)r7C9E3 & 0xFFFFFF00) | 1);
        } else {
            result = ((uint32_t)v7C9C1 & 0xFFFFFF00);
        }
    } else {
        result = ((uint32_t)(((uint32_t)in_eax & 0xFFFFFF00) | (uint8_t)((uint8_t)a0)) & 0xFFFFFF00);
    }
    ret(result, 4);
    avpe_verify_exit(0x0007C9B0);
}

/* 0x00165C30  static initialiser: GNPCAI class id = GObject::AddClassId("GNPCAI", Create, 0x80008000, ...) */
void sub_00165C30(void)
{
    avpe_verify_enter(0x00165C30);
    m32(0x00305DBC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002391F8, "GNPCAI"), 0x0007ADE0, 0x80008000, 0x00288AE8});
    ret_void(0);
    avpe_verify_exit(0x00165C30);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
