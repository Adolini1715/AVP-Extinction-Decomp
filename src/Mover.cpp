/* AVPE-INDEX BEGIN
 * Mover.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 87, filled-xbox 29, class 16, sinit-class 12, nearest 10, sinit-nearest 3
 * 157 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000765F0  GStraightMover::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x00076640  sub_00076640                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00076690  GStraightMover::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x000766C0  GStraightMover::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x000767F0  GStraightMover::MoveTo(HGOBJECT)                         [verified] [in: ecx; pops 4]
 *   0x00076870  GStraightMover::MoveTo(const CVector &)                  [verified] [in: ecx; pops 4]
 *   0x000769C0  GStraightMover::ProcessTimeslice()                       [verified] [in: ecx; pops 0]
 *   0x00076A20  GBallisticMover::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00076A70  sub_00076A70                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00076AC0  GBallisticMover::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00076AF0  GBallisticMover::Attach(CMoverCustomData *)              [verified] [in: ecx; pops 4]
 *   0x00076B30  GBallisticMover::MoveTo(const CVector &)                 [lifted]  [in: ecx; pops 4]
 *   0x00076DA0  GBallisticMover::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4; returns eax]
 *   0x000771D0  GBallisticMover::Move()                                  [verified] [in: ecx; pops 0]
 *   0x00077220  GBallisticMover::Rotate()                                [verified] [in: ecx; pops 0]
 *   0x000772C0  GBallisticMover::ProcessTimeslice()                      [verified] [in: ecx; pops 0]
 *   0x000773E0  GHurlMover::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x00077430  sub_00077430                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00077480  GHurlMover::GetParentClassId()                           [verified] [pops 0]
 *   0x00077490  GHurlMover::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x000774D0  GHurlMover::Attach(CMoverCustomData *)                   [verified] [in: ecx; pops 4]
 *   0x00077520  GHurlMover::MoveTo(const CVector &)                      [verified] [in: ecx; pops 0]
 *   0x00077530  GHurlMover::ProcessTimeslice()                           [verified] [in: ecx; pops 0]
 *   0x000776C0  GHurlMover::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x00077790  GHurlMover::Rotate()                                     [verified] [in: ecx; pops 0]
 *   0x00077810  GGuidedMover::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x00077860  sub_00077860                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000778B0  sub_000778B0                                             [verified] [pops 0]
 *   0x000778C0  GGuidedMover::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000778F0  GGuidedMover::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4; returns eax]
 *   0x00077CC0  GGuidedMover::OnProjectileConfigured()                   [verified] [in: ecx; pops 0]
 *   0x00077D10  GGuidedMover::MoveTo(HGOBJECT)                           [verified] [in: ecx; pops 4]
 *   0x00077D60  GGuidedMover::ProcessTimeslice()                         [lifted]  [in: ecx; pops 0]
 *   0x00078260  sub_00078260                                             [verified] [in: esi; pops 0]
 *   0x00078290  GGuidedMover::GetTargetPos(CVector &)                    [verified] [in: ecx; pops 4]
 *   0x000782D0  GGuidedMover::ProcessGround()                            [verified] [in: ecx; pops 0]
 *   0x00078330  GGuidedMover::ProcessBounce(float *, float *)            [lifted]  [in: ecx; pops 8]
 *   0x000785B0  GGuidedMover::GenerateTargetOffset()                     [verified] [in: ecx; pops 0]
 *   0x00078650  sub_00078650                                             [verified] [in: eax; pops 0]
 *   0x000786D0  sub_000786D0                                             [verified] [in: edx; pops 16; returns eax]
 *   0x00078770  GSmartGunBulletMover::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x000787C0  sub_000787C0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00078810  GSmartGunBulletMover::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x00078850  GSmartGunBulletMover::OnTargetDead()                     [verified] [in: ecx; pops 0]
 *   0x00078880  GAMagMover::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x000788D0  sub_000788D0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00078920  GAMagMover::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x00078960  GAMagMover::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x00078A30  GAMagMover::GenerateTargetOffset()                       [verified] [in: ecx; pops 0]
 *   0x00078AD0  GAMagMover::GetCollidee()                                [verified] [in: ecx; pops 4]
 *   0x00078BE0  GDiscMover::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x00078C30  sub_00078C30                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00078C80  sub_00078C80                                             [verified] [pops 0]
 *   0x00078C90  GDiscMover::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x00078CD0  GDiscMover::OnTargetDead()                               [verified] [in: ecx; pops 0]
 *   0x00078CE0  GLandingMover::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00078D30  sub_00078D30                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00078D80  GLandingMover::GetParentClassId()                        [verified] [pops 0]
 *   0x00078D90  GLandingMover::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00078DD0  GLandingMover::MoveTo(const CVector &)                   [lifted]  [in: ecx; pops 4]
 *   0x00078F60  GLandingMover::ProcessTimeslice()                        [verified] [in: ecx; pops 0]
 *   0x00078FF0  GTurretMover::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x00079060  GTurretMover::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x00079090  GTurretMover::TurnTo(float, float, float)                [verified] [in: ecx; pops 12]
 *   0x000790B0  GTurretMover::ProcessTimeslice()                         [verified] [in: ecx; pops 0]
 *   0x000790D0  CMover::Paused()                                         [verified] [in: ecx; pops 0]
 *   0x000790E0  CMover::BackingUp()                                      [verified] [in: ecx; pops 0]
 *   0x000790F0  CMover::Stationary()                                     [verified] [in: ecx; pops 0]
 *   0x00079100  CMover::Moving()                                         [verified] [in: ecx; pops 0]
 *   0x00079110  CMover::Turning()                                        [verified] [in: ecx; pops 0]
 *   0x00079120  CMover::Stop()                                           [verified] [in: ecx; pops 0]
 *   0x00079130  CMover::Pause(bool)                                      [verified] [in: ecx; pops 4]
 *   0x00079140  CMover::Attach(HGOBJECT)                                 [verified] [in: ecx; pops 4]
 *   0x00079150  sub_00079150                                             [verified] [pops 4]
 *   0x00079190  sub_00079190                                             [verified] [pops 8]
 *   0x00079280  sub_00079280                                             [verified] [in: ebx; pops 4]
 *   0x00079390  sub_00079390                                             [verified] [in: ebx,esi; pops 0]
 *   0x00079400  sub_00079400                                             [verified] [in: eax; pops 4]
 *   0x000794D0  sub_000794D0                                             [verified] [in: edx; pops 4]
 *   0x0007F390  GPathfindingMover::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x0007F3E0  sub_0007F3E0                                             [verified] [pops 0]
 *   0x0007F3F0  GPathfindingMover::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x0007F420  sub_0007F420                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x0007F470  GPathfindingMover::Wakeup()                              [verified] [in: ecx; pops 0]
 *   0x0007F490  GPathfindingMover::SpecifyEditable(EditableInfo * &)     [verified] [in: eax; pops 4]
 *   0x0007F7A0  GPathfindingMover::Update()                              [verified] [in: ecx; pops 0]
 *   0x0007F800  GPathfindingMover::Process()                             [verified] [in: ecx; pops 0]
 *   0x0007FAF0  GPathfindingMover::SetOnGround(LocationEntry *)          [verified] [in: ecx; pops 4]
 *   0x0007FC90  sub_0007FC90                                             [verified] [in: eax; pops 4; returns eax]
 *   0x0007FD10  GPathfindingMover::PlayArrivalSound()                    [verified] [in: eax; pops 0]
 *   0x0007FD40  GUnitMover::Stationary()                                 [verified] [in: ecx; pops 0]
 *   0x0007FD50  GUnitMover::GetSegmentIncrement()                        [verified] [in: ecx; pops 0]
 *   0x0007FD60  GUnitMover::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0007FDB0  GUnitMover::GetParentClassId()                           [verified] [pops 0]
 *   0x0007FDC0  GUnitMover::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0007FDF0  sub_0007FDF0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x0007FE50  sub_0007FE50                                             [verified] [in: ecx; pops 4]
 *   0x0007FE90  GUnitMover::UpdateMaxRunSpeed(float)                     [verified] [in: ecx; pops 4]
 *   0x0007FEB0  GUnitMover::Attach(HGOBJECT)                             [verified] [in: ecx; pops 4]
 *   0x0007FF10  GUnitMover::MoveTo(const CVector &)                      [verified] [in: ecx; pops 4]
 *   0x0007FFF0  GUnitMover::MoveTo(HGOBJECT)                             [verified] [in: ecx; pops 4]
 *   0x00080008  sub_00080008                                             [lifted]  [pops 0]
 *   0x0008000E  sub_0008000E                                             [lifted]  [pops 0]
 *   0x00080010  GUnitMover::TurnTo(float, float, float)                  [verified] [in: ecx; pops 12]
 *   0x00080080  GUnitMover::Stop()                                       [verified] [in: ecx; pops 0]
 *   0x000800A0  GUnitMover::FullStop()                                   [verified] [in: ecx; pops 0]
 *   0x000800C0  GUnitMover::MoveOffSomeone()                             [verified] [in: ecx; pops 0]
 *   0x00080240  sub_00080240                                             [verified] [in: ecx; pops 0]
 *   0x000802B0  GUnitMover::ApplyAuxiliaryMotion()                       [verified] [in: ecx; pops 0]
 *   0x000803B0  GUnitMover::ProcessTimeslice()                           [verified] [in: ecx; pops 0]
 *   0x00080490  GUnitMover::PopTargetVector()                            [verified] [in: ecx; pops 0]
 *   0x000804F0  GUnitMover::SetIdleState()                               [verified] [in: esi; pops 0]
 *   0x00080540  sub_00080540                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00080680  GUnitMover::OnTurn(float)                                [verified] [in: ecx; pops 4]
 *   0x00080690  GUnitMover::DoTurning()                                  [verified] [in: eax; pops 0; returns eax]
 *   0x000806E0  GUnitMover::DoProximityCheck()                           [verified] [in: eax; pops 0; returns eax]
 *   0x000808F0  GUnitMover::DoAcceleration()                             [verified] [in: ecx; pops 0]
 *   0x00080A50  GUnitMover::DoMoveState()                                [verified] [in: ecx; pops 0]
 *   0x00080CE0  sub_00080CE0                                             [verified] [in: eax; pops 0]
 *   0x00080D60  sub_00080D60                                             [verified] [in: eax; pops 0]
 *   0x00080DC0  sub_00080DC0                                             [verified] [in: eax; pops 0]
 *   0x00080E20  sub_00080E20                                             [verified] [in: esi; pops 0]
 *   0x00080F30  sub_00080F30                                             [verified] [in: edi; pops 0; returns eax]
 *   0x00081080  sub_00081080                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00081210  sub_00081210                                             [verified] [in: esi; pops 0]
 *   0x000812E0  GUnitMover::FindClearDestination(const CVector &, bool,  [verified] [in: eax,edx; pops 12; returns eax]
 *   0x00081590  GUnitMover::CanStraightPath(CVector &)                   [verified] [in: edi,esi; pops 0; returns eax]
 *   0x00081720  GPathfindingMover::UpdateMaxRunSpeed(float)              [verified] [in: ecx; pops 4]
 *   0x00081730  GPathfindingMover::Waiting()                             [verified] [in: ecx; pops 0]
 *   0x00081780  GPathfindingMover::SetMaxSpeed(float)                    [verified] [in: ecx; pops 4]
 *   0x00081790  sub_00081790                                             [verified] [in: eax,ecx,edx; pops 0; returns eax]
 *   0x00121C70  CMover::Create(GObject *, HGOBJECT, ClassTypeEntry *, Ed [verified] [in: ecx,edx; pops 12]
 *   0x00121CE0  CMover::IsDerivedFromClassId(unsigned int)               [verified] [pops 4]
 *   0x00121D00  CMover::PostConstruction()                               [verified] [in: ecx; pops 0]
 *   0x00121D10  CMover::MoveTo(HGOBJECT)                                 [verified] [in: ecx; pops 4]
 *   0x00121D80  CMover::ApplyAuxiliaryMotion()                           [verified] [in: ecx; pops 0]
 *   0x00121EA0  CMover::ClearAuxiliaryMotion()                           [verified] [in: ecx; pops 0]
 *   0x00121EB0  CMover::Process()                                        [verified] [in: ecx; pops 0]
 *   0x00122000  CMover::SpecifyEditable(EditableInfo * &)                [verified] [in: eax; pops 4; returns eax]
 *   0x00122430  sub_00122430                                             [verified] [in: ecx; pops 0]
 *   0x00122440  sub_00122440                                             [verified] [in: ecx; pops 4]
 *   0x00122450  sub_00122450                                             [verified] [in: ecx,edi; pops 4]
 *   0x001656D0  sub_001656D0                                             [verified] [pops 0]
 *   0x001656F0  sub_001656F0                                             [verified] [pops 0]
 *   0x00165710  sub_00165710                                             [verified] [pops 0]
 *   0x00165730  sub_00165730                                             [verified] [pops 0]
 *   0x00165750  sub_00165750                                             [verified] [pops 0]
 *   0x00165770  sub_00165770                                             [verified] [pops 0]
 *   0x00165790  sub_00165790                                             [verified] [pops 0]
 *   0x001657B0  sub_001657B0                                             [verified] [pops 0]
 *   0x001657D0  sub_001657D0                                             [verified] [pops 0]
 *   0x00165F80  sub_00165F80                                             [verified] [pops 0]
 *   0x00165FA0  sub_00165FA0                                             [verified] [pops 0]
 *   0x0016FA50  sub_0016FA50                                             [verified] [pops 0]
 *   0x0016FA80  sub_0016FA80                                             [verified] [pops 0]
 *   0x0016FAA0  sub_0016FAA0                                             [verified] [pops 0]
 *   0x0016FAC0  sub_0016FAC0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/GObject.h"
#include "avpe/PosRot.h"
#include "avpe/ZArray.h"
#include <cmath>
#include <cstddef>
#include <cstring>
using namespace avpe;

/*
 * GUnitMover: moves a unit (a marine, an alien, a predator) along the path
 * the path finder gives it, at walk or run speed. One per unit, attached to
 * it. The speed the run-speed mod changes is MoverData.MaxRunSpeed (+0xA4),
 * loaded from the unit's editable data and turned into m_StepLength by
 * UpdateSpeed.
 *
 * Field names without the m_ prefix are Zono's: the editable-field tables
 * (SpecifyEditable, tools/editables.py) name them. m_XXX fields are ours.
 *
 * Class chain (Xbox RTTI): GUnitMover : GPathfindingMover : CMover : GObject.
 * sizeof(GUnitMover) = 0x16C (the size Create allocates). GPathfindingMover's
 * destructor is shared: GUnitMover adds nothing to it, so the linker kept one
 * copy (vtable slot 0 of both).
 *
 * MoveTo(HGOBJECT) is 0x7FFF0 (it stores a 4-byte handle) and
 * MoveTo(const CVector &) is 0x7FF10 (it copies a vector through a pointer):
 * MSVC lays overloaded virtuals out in reverse declaration order, so the PS2
 * vtable's order is swapped for them (tools/vtmatch.py now accounts for it).
 */

namespace avpe {

/* CPathFinder's result: a stack of waypoints, popped from the top. */
struct CPathStack {
    gptr<CVector> m_Points;
    int32_t       m_Top;            /* index of the next waypoint; < 0: empty */
};
static_assert(sizeof(CPathStack) == 8, "CPathStack");

/* CMover: moves its parent object; Process runs ProcessTimeslice at a fixed
 * step. 0x98 bytes. */
struct CMover : GObject {
    CVector  TargetVector;      /* 0x34  where the mover is heading this step */
    uint32_t m_40;              /* 0x40  auxiliary motion source */
    float    m_44;              /* 0x44  vertical auxiliary motion so far; ClearAuxiliaryMotion zeroes it */
    CVector  m_AuxMotion;       /* 0x48 */
    CVector  RotationalOffset;  /* 0x54  added to the orientation each process */
    float    TimeRemaining;     /* 0x60  unprocessed time for the fixed step */
    float    TargetAngle;       /* 0x64 */
    uint32_t Flags;             /* 0x68  1 moving, 2 (TurnTo), 4 turning, 8 backing up */
    float    Speed;             /* 0x6C */
    float    TargetSpeed;       /* 0x70  Speed takes it when positive */
    CVector  m_Pos;             /* 0x74  parent's position (GetPos) */
    CVector  m_Rot;             /* 0x80  parent's orientation (GetRot); z is the heading */
    HGOBJECT m_Attached;        /* 0x8C */
    uint8_t  _90[0x04];
    uint8_t  m_Paused;          /* 0x94  Pause(bool) / Paused() */
    uint8_t  _95[0x03];

    void PostConstruction();
    uint32_t MoveTo(HGOBJECT target);
    void ClearAuxiliaryMotion();
    bool ApplyAuxiliaryMotion();
    bool Process();
    /* inline in the class declaration (PS2: weak symbols) */
    uint8_t  Paused() const     { return m_Paused; }
    uint32_t BackingUp() const  { return (Flags >> 3) & 1; }
    uint32_t Stationary() const { return (uint8_t)~(uint8_t)Flags & 1; }
    uint32_t Moving() const     { return Flags & 1; }
    uint32_t Turning() const    { return (Flags >> 2) & 1; }
    void     Stop()             { Flags &= ~1u; }
    void     Pause(bool b)      { m_Paused = b; }
    void     Attach(HGOBJECT h) { m_Attached = h; }
};
static_assert(sizeof(CMover) == 0x98, "CMover is 0x98 bytes");

/* GPathfindingMover: follows a CPathFinder path. 0x128 bytes. */
struct GPathfindingMover : CMover {
    struct {
        float WalkAcceleration; /* 0x098 */
        float MaxWalkSpeed;     /* 0x09C */
        float RunAcceleration;  /* 0x0A0 */
        float MaxRunSpeed;      /* 0x0A4  what the run-speed mod changes */
        float TurnRate;         /* 0x0A8 */
        float TerrainSensitivity; /* 0x0AC */
    } MoverData;
    int32_t  m_SpeedMode;       /* 0x0B0  -2 run, 0 or -1 walk, else stopped */
    float    m_TurnStep;        /* 0x0B4  TurnRate * m_SpeedScale (Update) */
    float    m_AccelStep;       /* 0x0B8  the mode's acceleration * m_SpeedScale */
    float    m_DecelTime;       /* 0x0BC  0.3 / the mode's acceleration */
    CVector  m_LastPos;         /* 0x0C0  the unit's position at the last Process (Waiting compares) */
    CVector  m_Velocity;        /* 0x0CC */
    CVector  m_Heading;         /* 0x0D8 */
    gptr<CPathStack> m_Path;    /* 0x0E4 */
    CVector  m_Dest;            /* 0x0E8  final destination */
    float    m_ToTargetX;       /* 0x0F4  TargetVector - m_Velocity, this timeslice */
    float    m_ToTargetY;       /* 0x0F8 */
    uint8_t  _0FC[0x05];
    uint8_t  m_101;             /* 0x101 */
    uint8_t  _102[0x02];
    uint32_t m_Unit;            /* 0x104  the GUnit this moves (dynamic_cast of the parent) */
    HGOBJECT m_UnitHandle;      /* 0x108 */
    float    m_SpeedOverride;   /* 0x10C  used instead of the mode's speed when non-zero */
    int32_t  m_MoveState;       /* 0x110  4: idle / no path */
    uint32_t m_114;             /* 0x114 */
    int32_t  bAvoidsSpecialCollision; /* 0x118 */
    float    m_SpeedScale;      /* 0x11C  0.02 */
    float    m_WakeupTime;      /* 0x120  game time of the last Wakeup */
    int32_t  bTurnIndifference; /* 0x124 */

    GPathfindingMover *Construct();
    static uint32_t GetParentClassId();
    void Wakeup();
    void Update();
    void SetOnGround(uint32_t loc, uint32_t argSlot);
    bool Process();
};
static_assert(sizeof(GPathfindingMover) == 0x128, "GPathfindingMover is 0x128 bytes");

/* GUnitMover: a unit's mover. 0x16C bytes. */
struct GUnitMover : GPathfindingMover {
    HGOBJECT m_TargetObject;    /* 0x128  object to move to */
    uint32_t m_hBlocker;        /* 0x12C  HGOBJECT of what blocked the last collision check */
    float    m_CollisionAngle;  /* 0x130  where it hit, relative to the heading; its sign picks the scooch side */
    uint8_t  _134[0x04];
    int32_t  m_ExtractCount;    /* 0x138  DoExtractingState: steps taken */
    float    m_TurnLeft;        /* 0x13C  the turn still to make */
    uint32_t m_140;             /* 0x140 */
    float    m_LastDistSq;      /* 0x144  m_DistSq of the previous timeslice */
    float    m_DistSq;          /* 0x148  squared distance to TargetVector */
    uint32_t m_14C;             /* 0x14C */
    float    m_StepLength;      /* 0x150  distance per step, from UpdateSpeed */
    CVector  m_ScoochDir;       /* 0x154 */
    float    m_160;             /* 0x160 */
    uint8_t  m_164;             /* 0x164 */
    uint8_t  _165[0x03];
    float    m_StopTime;        /* 0x168  game time Stop() was called + 3 s */

    static uint32_t Create(uint32_t parent, uint32_t type, HGOBJECT h, uint32_t fill, uint32_t load);
    GUnitMover *Construct();
    GUnitMover *Destroy();
    static uint32_t GetParentClassId();
    static bool IsDerivedFromClassId(uint32_t id);
    uint32_t UpdateSpeed(uint32_t eax);
    uint32_t UpdateMaxRunSpeed(float speed);
    void Attach(HGOBJECT h, uint32_t &argSlot);
    void MoveTo(const CVector &v);
    void MoveTo(HGOBJECT target);
    uint32_t TurnTo(float a, float b, float heading);
    uint32_t Stop();
    uint32_t FullStop();
    uint32_t PopTargetVector();
    uint32_t SetIdleState();
    bool OnTurn(float heading);
    /* second pass */
    void DoMove();
    uint32_t GetPath(bool local, uint32_t argSlot);
    uint32_t SetupForLocalPath(uint32_t eax);
    int32_t DoNotBlockedState(bool &tail);
    uint32_t DoScoochingState(uint32_t eax);
    uint32_t DoExtractingState();
    uint32_t ProcessTimeslice();
    uint32_t DoMoveState();
    int32_t DoCollisionCheck();
    uint32_t DoScooch();
    uint32_t TurnStep();
    uint32_t DoTurning();
    void DoAcceleration();
    bool ApplyAuxiliaryMotion();
    bool DoProximityCheck();
    bool CanStraightPath(const CVector &to);
    void MoveOffSomeone();
};
static_assert(sizeof(GUnitMover) == 0x16C, "GUnitMover is 0x16C bytes");
static_assert(offsetof(GUnitMover, MoverData.MaxRunSpeed) == 0xA4 && offsetof(GUnitMover, m_Path) == 0xE4 &&
              offsetof(GUnitMover, m_Unit) == 0x104 && offsetof(GUnitMover, m_StepLength) == 0x150 &&
              offsetof(GUnitMover, Flags) == 0x68 && offsetof(GUnitMover, m_Attached) == 0x8C, "mover layout");

static inline uint32_t &GUnitMover_ClassId()        { return m32(0x00305D34); }
static inline uint32_t &GPathfindingMover_ClassId() { return m32(0x00305D30); }
static inline uint32_t &CMover_ClassId()            { return m32(0x002F6CE8); }
static inline uint32_t &g_PathFinder()              { return m32(0x002CCAA4); }  /* CPathFinder * */
static const uint32_t g_ZeroVector = 0x00206A88;                                 /* const CVector (0,0,0) */

enum : uint32_t {
    CPathFinder_FreePathStack  = 0x0011A2F0,  /* eax: path finder, edx: stack */
    GUnitMover_SetPath         = 0x00081590,  /* edi: this, esi: &m_Dest; returns al */
    RTTI_GUnit                 = 0x0027E744,
    VT_GPathfindingMover       = 0x00235BB4,
    VT_GUnitMover              = 0x00235C6C,
};
enum : uint32_t { RTTI_GPhysical = 0x0027E72C };
enum {
    VT_Update = 18,           /* CMover::Update (GPathfindingMover's) */
    VT_MoveToVector = 24,     /* MoveTo(const CVector &) */
    VTP_GetPos = 19,          /* GPhysical (GAttachable::GetPos) */
    VT_PostConstruction = 1,  /* CMover::PostConstruction */
    VT_Stop = 27,             /* GUnitMover::Stop */
    VTU_GetPos = 19,          /* GUnit (GAttachable::GetPos): returns const CVector * */
    VTU_39 = 39,              /* GUnit slot 39 (GObject's returns 0) */
};

static inline uint32_t guest(const void *p) { return gptr<uint8_t>::from((const uint8_t *)p).va; }

/* eax as `fnstsw ax` leaves it after comparing a with b: the high half
 * kept, the status word below (C0: a < b, C3: equal, C0 C2 C3: unordered;
 * the stack top with `live` values still loaded, from an empty stack at
 * entry as the calling convention has it). */
static inline uint32_t FnstswAx(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}

static inline uint32_t FreePath(GUnitMover *m)
{
    uint32_t r = gcall(CPathFinder_FreePathStack, 0, {}, regs().set(EAX, g_PathFinder()).set(EDX, guest((CPathStack *)m->m_Path)));
    m->m_Path = nullptr;
    return r;
}

/* ---- CMover ---------------------------------------------------------- */

/* 0x00121D00  After construction, compute the derived values (Update, virtual). */
void CMover::PostConstruction()
{
    gcall(m32(m_vtable + 4 * VT_Update), 0, {}, regs().set(ECX, guest(this)));
}

/* 0x00121D10  CMover::MoveTo(HGOBJECT): to the object's position if the
 * handle names a physical object (MoveTo(const CVector &), virtual), else
 * just start moving at the target speed. eax: MoveTo(const CVector &)'s,
 * else the speed's test over 0 (the handle's index, or the cast's 0), or
 * the speed. */
uint32_t CMover::MoveTo(HGOBJECT target)
{
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t eax = target.h >> 16;
    if ((uint16_t)eax) {
        uint32_t obj = gcall(RTDynamicCast, 0, {GObject_FromHandle(target.h), 0, RTTI_GObject, RTTI_GPhysical, 0});
        if (obj) {
            GuestPush saves2{g_edi};                       /* push edi */
            uint32_t pos = gcall(m32(m32(obj) + 4 * VTP_GetPos), 0, {}, regs().set(ECX, obj));
            return gcall(m32(m_vtable + 4 * VT_MoveToVector), 4, {pos}, regs().set(ECX, guest(this)));
        }
        eax = 0;
    }
    eax = FnstswAx(eax, TargetSpeed, 0.0);
    if (TargetSpeed > 0.0f) {
        Speed = TargetSpeed;
        std::memcpy(&eax, &TargetSpeed, 4);
    }
    Flags |= 1;
    return eax;
}

/* 0x00121EA0 */
void CMover::ClearAuxiliaryMotion() { m_44 = 0; }

/* ---- GPathfindingMover ------------------------------------------------ */

/* 0x0007F420  GPathfindingMover::GPathfindingMover (GObject's constructor
 * inlined; this in ecx) */
GPathfindingMover *GPathfindingMover::Construct()
{
    if (SleepyTime > -1.0e10f)
        SleepyTime = 0.0f;
    m_vtable = VT_GObject;
    if (Sleeping) {
        SleepyTime = -1.0e10f;
        Sleeping = 0;
    }
    m_vtable = VT_GPathfindingMover;
    if (!g_ClassTableBuild())
        m_SpeedScale = 0.02f;
    return this;
}

/* 0x0007F3E0 */
uint32_t GPathfindingMover::GetParentClassId() { return CMover_ClassId(); }

/* 0x0007F470  Wake up now: remember when, process next frame. */
void GPathfindingMover::Wakeup()
{
    m_WakeupTime = g_GameTime();
    SleepyTime = 0.0f;
    m_Flags05 = 0x11;
}

/* 0x0007F7A0  Derived per-step values from the editable data, for the
 * current mode's acceleration (run, walk, or none). */
void GPathfindingMover::Update()
{
    double accel = 0.0;
    if (m_SpeedMode == -2)
        accel = MoverData.RunAcceleration;
    else if (m_SpeedMode == 0 || m_SpeedMode == -1)
        accel = MoverData.WalkAcceleration;
    m_TurnStep = (float)((double)MoverData.TurnRate * (double)m_SpeedScale);
    m_AccelStep = (float)(accel * (double)m_SpeedScale);
    m_DecelTime = (float)((double)0.3f / accel);
}

/* 0x0007FD60  GUnitMover::Create (static factory). parent in ecx, type in edx. */
uint32_t GUnitMover::Create(uint32_t parent, uint32_t type, HGOBJECT h, uint32_t fill, uint32_t load)
{
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t mem = gcall(GObject_op_new, 16, {h.h, type, fill, load},
                         regs().set(EAX, parent).set(ECX, sizeof(GUnitMover)));
    GUnitMover *obj = nullptr;
    if (mem) {
        CallFrame call;
        obj = ((GUnitMover *)XBOX_PTR(mem))->Construct();
    }
    if (!g_ClassTableBuild()) {
        uint32_t self = obj ? guest(obj) : 0;           /* called even when allocation failed */
        gcall(m32(m32(self) + 4 * VT_PostConstruction), 0, {}, regs().set(ECX, self));
    }
    return obj ? guest(obj) : 0;
}

/* 0x0007FDF0  GUnitMover::GUnitMover, with CMover's and GPathfindingMover's
 * constructors inlined (this in ecx). */
GUnitMover *GUnitMover::Construct()
{
    /* CMover: schedule the first process now (0), or "not scheduled" when a
     * wake was pending. */
    if (SleepyTime > -1.0e10f)
        SleepyTime = 0.0f;
    m_vtable = VT_GObject;
    if (Sleeping) {
        SleepyTime = -1.0e10f;
        Sleeping = 0;
    }
    m_vtable = VT_GPathfindingMover;
    if (!g_ClassTableBuild())
        m_SpeedScale = 0.02f;
    m_vtable = VT_GUnitMover;
    if (!g_ClassTableBuild()) {
        m_MoveState = 4;
        CallFrame call;
        UpdateSpeed(0);                                 /* its eax is not used here */
    }
    return this;
}

/* 0x0007FE50  ~GPathfindingMover (vtable slot 0 of GPathfindingMover and
 * GUnitMover; this in ecx, one stack argument it ignores). */
GUnitMover *GUnitMover::Destroy()
{
    GuestPush saves{g_esi};                                /* push esi */
    m_vtable = VT_GPathfindingMover;
    if (m_Path)
        FreePath(this);
    m_vtable = VT_GObject;
    return this;
}

/* 0x0007FDB0 */
uint32_t GUnitMover::GetParentClassId() { return GPathfindingMover_ClassId(); }

/* 0x0007FDC0  GPathfindingMover's and CMover's versions inlined; GObject's
 * is the tail call. */
bool GUnitMover::IsDerivedFromClassId(uint32_t id)
{
    if (id == GUnitMover_ClassId() || id == GPathfindingMover_ClassId() || id == CMover_ClassId())
        return true;
    return (uint8_t)gcall(GObject_IsDerivedFrom, 4, {id}, regs().set(EAX, id));
}

/* 0x00080240  (not named on PS2; this in ecx) The step length: the override
 * if set, else run or walk speed by mode, scaled. Evaluated at the game's
 * 53-bit x87 precision, which double reproduces. eax: the override's test
 * (over the caller's eax; 0.0 still loaded), or the mode. */
uint32_t GUnitMover::UpdateSpeed(uint32_t eax)
{
    double speed = 0.0;
    eax = FnstswAx(eax, m_SpeedOverride, 0.0, 1);
    if (m_SpeedOverride == 0.0f)
        eax = (uint32_t)m_SpeedMode;
    if (!(m_SpeedOverride == 0.0f))
        speed = m_SpeedOverride;
    else if (m_SpeedMode == -2)
        speed = MoverData.MaxRunSpeed;
    else if (m_SpeedMode == 0 || m_SpeedMode == -1)
        speed = MoverData.MaxWalkSpeed;
    m_StepLength = (float)((double)2.1f * (double)m_SpeedScale * speed - (double)0.001f);
    return eax;
}

/* 0x0007FE90  eax: UpdateSpeed's (a tail call; eax held the speed) */
uint32_t GUnitMover::UpdateMaxRunSpeed(float speed)
{
    MoverData.MaxRunSpeed = speed;
    CallFrame call;
    uint32_t bits;
    std::memcpy(&bits, &speed, 4);
    return UpdateSpeed(bits);
}

/* 0x0007FEB0  Remember what we are attached to and, the first time, find the
 * GUnit that owns this mover. The original reuses its own argument slot for
 * the owner's handle, so the caller's copy of `h` is overwritten (argSlot). */
void GUnitMover::Attach(HGOBJECT h, uint32_t &argSlot)
{
    GuestPush saves{g_esi};                                /* push esi */
    m_Attached = h;
    if (!m_Unit) {
        uint32_t oh = ((GObject *)XBOX_PTR(m_Parent))->m_Handle;
        argSlot = oh;
        m_UnitHandle = HGOBJECT{oh};
        m_Unit = gcall(RTDynamicCast, 0, {GObject_FromHandle(oh), 0, RTTI_GObject, RTTI_GUnit, 0});
    }
}

/* 0x0007FF10  GUnitMover::MoveTo(const CVector &) */
void GUnitMover::MoveTo(const CVector &v)
{
    GuestFrame saves(8);                                /* push ebx; push edi */
    if ((Flags & 1) && v.x == m_Dest.x && v.y == m_Dest.y)
        return;                                         /* already going there */
    GuestPush saves2{g_esi};                               /* push esi */
    m_114 = gcall(m32(m32(m_Unit) + 4 * VTU_39), 0, {}, regs().set(ECX, m_Unit));
    m_Dest = v;
    TargetVector = v;
    bool found = (uint8_t)gcall(GUnitMover_SetPath, 0, {}, regs().set(EDI, guest(this)).set(ESI, guest(&m_Dest)));
    if (found) {
        if (m_Path)
            FreePath(this);
        m_MoveState = 0;
    } else {
        m_MoveState = 4;
    }
    Flags = (Flags & ~0xAu) | 1;
    m_101 = 0;
    m_140 = 0;
    m_14C = 0;
    m_164 = 0;
}

/* 0x0007FFF0  GUnitMover::MoveTo(HGOBJECT) */
void GUnitMover::MoveTo(HGOBJECT target)
{
    m_TargetObject = target;
    m_164 = 0;
}

/* 0x00080010  Face `heading` (radians): aim one unit along it from the unit's
 * position. The first two arguments are not used. */
uint32_t GUnitMover::TurnTo(float, float, float heading)
{
    GuestFrame saves(8);                                /* push esi; push edi */
    uint32_t pos = gcall(m32(m32(m_Unit) + 4 * VTU_GetPos), 0, {}, regs().set(ECX, m_Unit));
    double s = x87_fsin(heading);
    TargetVector = *(CVector *)XBOX_PTR(pos);
    Speed = 0.0f;
    m_MoveState = 0;
    m_14C = 0;
    m_164 = 0;
    TargetVector.x = (float)(s + (double)TargetVector.x);
    Flags = (Flags & ~9u) | 2;
    TargetVector.y = (float)((double)TargetVector.y - x87_fcos(heading));
    return 0;                                           /* eax: the zero it stored with */
}

/* 0x00080080  Returns SetIdleState's eax (callers in Unit.cpp pass it on). */
uint32_t GUnitMover::Stop()
{
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t r;
    {
        CallFrame call;
        r = SetIdleState();
    }
    m_StopTime = (float)((double)g_GameTime() + 3.0);
    return r;
}

/* 0x000800A0  Stop (virtually: a subclass may add to it), then clear every flag. */
uint32_t GUnitMover::FullStop()
{
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t r = gcall(m32(m_vtable + 4 * VT_Stop), 0, {}, regs().set(ECX, guest(this)));
    Flags = 0;
    return r;                                           /* eax: Stop's */
}

/* 0x00080490  Take the next waypoint off the path; drop the path once empty. */
uint32_t GUnitMover::PopTargetVector()
{
    GuestPush saves{g_esi};                                /* push esi */
    CPathStack *p = m_Path;
    if (!p)
        return 0;
    if (p->m_Top >= 0) {
        TargetVector = m_Path->m_Points[p->m_Top];
        p->m_Top--;
    }
    uint32_t eax = (uint32_t)m_Path->m_Top;             /* eax: the new top, or FreePathStack's */
    if (m_Path->m_Top < 0 && m_Path)
        eax = FreePath(this);
    return eax;
}

/* 0x000804F0  (this in esi). eax: &m_Dest, or FreePathStack's result when
 * there was a path to free. */
uint32_t GUnitMover::SetIdleState()
{
    m_Dest = *(const CVector *)XBOX_PTR(g_ZeroVector);
    uint32_t r = guest(&m_Dest);
    if (m_Path)
        r = FreePath(this);
    Flags &= ~9u;
    Speed = 0.0f;
    return r;
}

/* 0x00080680 */
bool GUnitMover::OnTurn(float heading)
{
    m_Rot.z = heading;                  /* the yaw component of the orientation */
    return true;
}

} // namespace avpe

/* ---- guest entry points ------------------------------------------------- */
extern "C" {
using namespace avpe;

static inline GUnitMover *mover(uint32_t va) { return (GUnitMover *)XBOX_PTR(va); }

void sub_0007FD60(void)
{
    avpe_verify_enter(0x0007FD60);
    uint32_t r = GUnitMover::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2));
    avpe_probe_note_va(0x0007FD60, r);
    ret(r, 12);
    avpe_verify_exit(0x0007FD60);
}

void sub_0007FDF0(void)
{
    avpe_verify_enter(0x0007FDF0);
    ret(guest(mover(reg(ECX))->Construct()), 0);
    avpe_verify_exit(0x0007FDF0);
}

void sub_0007FE50(void)
{
    avpe_verify_enter(0x0007FE50);
    ret(guest(mover(reg(ECX))->Destroy()), 4);
    avpe_verify_exit(0x0007FE50);
}

void sub_0007FDB0(void)
{
    avpe_verify_enter(0x0007FDB0);
    ret(GUnitMover::GetParentClassId(), 0);
    avpe_verify_exit(0x0007FDB0);
}

void sub_0007FDC0(void)
{
    avpe_verify_enter(0x0007FDC0);
    uint32_t id = arg(0);
    g_eax = id;                         /* true is returned as al = 1 over eax = id */
    ret_al(GUnitMover::IsDerivedFromClassId(id), 4);
    avpe_verify_exit(0x0007FDC0);
}

void sub_00080240(void)
{
    avpe_verify_enter(0x00080240);
    ret(mover(reg(ECX))->UpdateSpeed(reg(EAX)), 0);
    avpe_verify_exit(0x00080240);
}

void sub_0007FE90(void)
{
    avpe_verify_enter(0x0007FE90);
    ret(mover(reg(ECX))->UpdateMaxRunSpeed(argf(0)), 4);
    avpe_verify_exit(0x0007FE90);
}

void sub_0007FEB0(void)
{
    avpe_verify_enter(0x0007FEB0);
    mover(reg(ECX))->Attach(HGOBJECT{arg(0)}, m32(g_esp + 4));
    ret_void(4);
    avpe_verify_exit(0x0007FEB0);
}

void sub_0007FF10(void)
{
    avpe_verify_enter(0x0007FF10);
    mover(reg(ECX))->MoveTo(*(const CVector *)XBOX_PTR(arg(0)));
    ret_void(4);
    avpe_verify_exit(0x0007FF10);
}

void sub_0007FFF0(void)
{
    avpe_verify_enter(0x0007FFF0);
    uint32_t h = arg(0);
    mover(reg(ECX))->MoveTo(HGOBJECT{h});
    ret(h, 4);                          /* eax keeps the handle, as in the original */
    avpe_verify_exit(0x0007FFF0);
}

void sub_00080010(void)
{
    avpe_verify_enter(0x00080010);
    ret(mover(reg(ECX))->TurnTo(argf(0), argf(1), argf(2)), 12);
    avpe_verify_exit(0x00080010);
}

void sub_00080080(void)
{
    avpe_verify_enter(0x00080080);
    ret(mover(reg(ECX))->Stop(), 0);
    avpe_verify_exit(0x00080080);
}

void sub_000800A0(void)
{
    avpe_verify_enter(0x000800A0);
    ret(mover(reg(ECX))->FullStop(), 0);
    avpe_verify_exit(0x000800A0);
}

void sub_00080490(void)
{
    avpe_verify_enter(0x00080490);
    ret(mover(reg(ECX))->PopTargetVector(), 0);
    avpe_verify_exit(0x00080490);
}

void sub_000804F0(void)
{
    avpe_verify_enter(0x000804F0);
    ret(mover(reg(ESI))->SetIdleState(), 0);
    avpe_verify_exit(0x000804F0);
}

static inline CMover *cmover(uint32_t va) { return (CMover *)XBOX_PTR(va); }

void sub_00121D00(void)
{
    avpe_verify_enter(0x00121D00);
    cmover(reg(ECX))->PostConstruction();
    ret_void(0);
    avpe_verify_exit(0x00121D00);
}

void sub_00121D10(void)
{
    avpe_verify_enter(0x00121D10);
    ret(cmover(reg(ECX))->MoveTo(HGOBJECT{arg(0)}), 4);
    avpe_verify_exit(0x00121D10);
}

void sub_00121EA0(void)
{
    avpe_verify_enter(0x00121EA0);
    cmover(reg(ECX))->ClearAuxiliaryMotion();
    ret_void(0);
    avpe_verify_exit(0x00121EA0);
}

void sub_000790D0(void) { avpe_verify_enter(0x000790D0); ret_al(cmover(reg(ECX))->Paused(), 0); avpe_verify_exit(0x000790D0); }
void sub_000790E0(void) { avpe_verify_enter(0x000790E0); ret(cmover(reg(ECX))->BackingUp(), 0); avpe_verify_exit(0x000790E0); }
void sub_000790F0(void) { avpe_verify_enter(0x000790F0); ret(cmover(reg(ECX))->Stationary(), 0); avpe_verify_exit(0x000790F0); }
void sub_00079100(void) { avpe_verify_enter(0x00079100); ret(cmover(reg(ECX))->Moving(), 0); avpe_verify_exit(0x00079100); }
void sub_00079110(void) { avpe_verify_enter(0x00079110); ret(cmover(reg(ECX))->Turning(), 0); avpe_verify_exit(0x00079110); }
void sub_00079120(void) { avpe_verify_enter(0x00079120); cmover(reg(ECX))->Stop(); ret_void(0); avpe_verify_exit(0x00079120); }
void sub_00079130(void)
{
    avpe_verify_enter(0x00079130);
    uint8_t b = (uint8_t)arg(0);
    cmover(reg(ECX))->Pause(b);
    g_eax = (g_eax & ~0xFFu) | b;       /* al keeps the argument, as in the original */
    ret_void(4);
    avpe_verify_exit(0x00079130);
}
void sub_00079140(void)
{
    avpe_verify_enter(0x00079140);
    uint32_t h = arg(0);
    cmover(reg(ECX))->Attach(HGOBJECT{h});
    ret(h, 4);
    avpe_verify_exit(0x00079140);
}

static inline GPathfindingMover *pfmover(uint32_t va) { return (GPathfindingMover *)XBOX_PTR(va); }

void sub_0007F420(void)
{
    avpe_verify_enter(0x0007F420);
    ret(guest(pfmover(reg(ECX))->Construct()), 0);
    avpe_verify_exit(0x0007F420);
}

void sub_0007F3E0(void) { avpe_verify_enter(0x0007F3E0); ret(GPathfindingMover::GetParentClassId(), 0); avpe_verify_exit(0x0007F3E0); }

void sub_0007F470(void)
{
    avpe_verify_enter(0x0007F470);
    pfmover(reg(ECX))->Wakeup();
    ret_void(0);
    avpe_verify_exit(0x0007F470);
}

void sub_0007F7A0(void)
{
    avpe_verify_enter(0x0007F7A0);
    pfmover(reg(ECX))->Update();
    ret_void(0);
    avpe_verify_exit(0x0007F7A0);
}

void sub_00080680(void)
{
    avpe_verify_enter(0x00080680);
    uint32_t a = arg(0);
    g_eax = a;                          /* al = 1 over eax = the argument */
    ret_al(mover(reg(ECX))->OnTurn(argf(0)), 4);
    avpe_verify_exit(0x00080680);
}

} // extern "C"

/* ---- small methods, constructors, library helpers (second pass) ------- */
namespace avpe {

enum : uint32_t {
    VT_GStraightMover       = 0x002394D4,
    VT_GBallisticMover      = 0x00239414,
    VT_GHurlMover           = 0x00239A1C,
    VT_GGuidedMover         = 0x0023988C,
    VT_GSmartGunBulletMover = 0x00239954,
    VT_GAMagMover           = 0x00239644,
    VT_GDiscMover           = 0x002397C4,
    VT_GLandingMover        = 0x0023958C,
    g_InterfaceSounds       = 0x002F6918,  /* GInterfaceSounds * */
    GInterfaceSounds_Play   = 0x000C0E90,  /* ebx: sounds, edi: sound, ecx */
    GBallisticMover_MoveTo  = 0x00076B30,
};
enum { VSP_OnTargetDead = 49 };          /* the parent's slot 49 (GDiscMover::OnTargetDead forwards) */

/* A tail jump from a decompiled entry: the callee runs on our caller's
 * stack frame and returns to it (popping our arguments itself). */
static inline void TailJump(uint32_t va) { recomp_lookup(va)(); }

/* The projectile movers' constructors (this in ecx): GObject's constructor
 * inlined, GProjectileMover's part (no target), then the class's vtable. */
static uint32_t ConstructProjectileMover(uint32_t self, uint32_t vtable)
{
    GObject *o = (GObject *)XBOX_PTR(self);
    o->ConstructGObject();
    m32(self + 0x98) = 0;
    m32(self + 0x9C) = 0xFFFFFFFFu;                     /* target: none */
    o->m_vtable = vtable;
    return self;
}

/* 0x00079150  Sign(float): 1, -1 or 0 (NaN: 0), in st0. */
static double Sign(float v)
{
    if (v > 0.0f)
        return 1.0;
    if (v < 0.0f)
        return -1.0;
    return 0.0;
}

/* 0x0007FD10  GPathfindingMover::PlayArrivalSound (this in eax): the
 * interface's arrival sound, for player 1's units only. */
static void PlayArrivalSound(uint32_t self)
{
    GuestPush saves{g_ebx};                                /* push ebx */
    uint32_t sounds = m32(g_InterfaceSounds);
    uint32_t parent = ((GObject *)XBOX_PTR(self))->m_Parent;
    if (sounds && m16(parent + 0x18) == 1) {
        GuestPush saves2{g_edi};                           /* push edi */
        gcall(GInterfaceSounds_Play, 0, {}, regs().set(EBX, sounds).set(EDI, 2).set(ECX, parent));
    }
}

/* 0x00081730  GPathfindingMover::Waiting: the unit has not moved since the
 * last Process. */
static bool Waiting(GPathfindingMover *m)
{
    GuestPush saves{g_esi};                                /* push esi */
    const CVector &p = *(const CVector *)XBOX_PTR(vcall(m->m_Unit, VTU_GetPos, 0));
    return m->m_LastPos.x == p.x && m->m_LastPos.y == p.y && m->m_LastPos.z == p.z;
}

} // namespace avpe

extern "C" {
using namespace avpe;

/* 0x0007FD40  GUnitMover::Stationary: no movement flag at all. */
void sub_0007FD40(void)
{
    avpe_verify_enter(0x0007FD40);
    ret(cmover(reg(ECX))->Flags == 0, 0);
    avpe_verify_exit(0x0007FD40);
}

/* 0x0007FD50  GUnitMover::GetSegmentIncrement: the unit's float at 0xD8, in
 * st0; eax is left pointing at the unit's 0x70. */
void sub_0007FD50(void)
{
    avpe_verify_enter(0x0007FD50);
    uint32_t unit = mover(reg(ECX))->m_Unit;
    g_eax = unit + 0x70;
    ret_st0(mf(unit + 0xD8), 0);
    avpe_verify_exit(0x0007FD50);
}

/* 0x00081720  GPathfindingMover::UpdateMaxRunSpeed(float); eax: the bits */
void sub_00081720(void)
{
    avpe_verify_enter(0x00081720);
    uint32_t v = arg(0);
    std::memcpy(&pfmover(reg(ECX))->MoverData.MaxRunSpeed, &v, 4);
    ret(v, 4);
    avpe_verify_exit(0x00081720);
}

/* 0x00081780  GPathfindingMover::SetMaxSpeed(float): the speed override */
void sub_00081780(void)
{
    avpe_verify_enter(0x00081780);
    uint32_t v = arg(0);
    std::memcpy(&pfmover(reg(ECX))->m_SpeedOverride, &v, 4);
    ret(v, 4);
    avpe_verify_exit(0x00081780);
}

void sub_00081730(void)
{
    avpe_verify_enter(0x00081730);
    ret_al(Waiting(pfmover(reg(ECX))), 0);
    avpe_verify_exit(0x00081730);
}

void sub_0007FD10(void)
{
    avpe_verify_enter(0x0007FD10);
    PlayArrivalSound(reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x0007FD10);
}

/* 0x00078CD0  GDiscMover::OnTargetDead: the parent's (slot 49), a tail jump */
void sub_00078CD0(void)
{
    avpe_verify_enter(0x00078CD0);
    uint32_t parent = cmover(reg(ECX))->m_Parent;
    g_ecx = parent;
    g_eax = m32(parent);
    TailJump(m32(m32(parent) + 4 * VSP_OnTargetDead));
    avpe_verify_exit(0x00078CD0);
}

/* 0x00077520  GHurlMover::MoveTo(const CVector &): clear byte 0xE4, then
 * GBallisticMover::MoveTo (a tail jump) */
void sub_00077520(void)
{
    avpe_verify_enter(0x00077520);
    m8(reg(ECX) + 0xE4) = 0;
    TailJump(GBallisticMover_MoveTo);
    avpe_verify_exit(0x00077520);
}

/* 0x00079090  GTurretMover::TurnTo(float, float, float): aim at the angles */
void sub_00079090(void)
{
    avpe_verify_enter(0x00079090);
    CMover *m = cmover(reg(ECX));
    uint32_t a = arg(0), b = arg(1), c = arg(2);
    std::memcpy(&m->TargetVector.x, &a, 4);
    std::memcpy(&m->TargetVector.z, &c, 4);
    std::memcpy(&m->TargetVector.y, &b, 4);
    m->Flags |= 2;
    g_edx = b;
    ret(c, 12);
    avpe_verify_exit(0x00079090);
}

/* 0x000790B0  GTurretMover::ProcessTimeslice: turn there at once; 0 */
void sub_000790B0(void)
{
    avpe_verify_enter(0x000790B0);
    CMover *m = cmover(reg(ECX));
    m->m_Rot = m->TargetVector;
    ret(0, 0);
    avpe_verify_exit(0x000790B0);
}

/* 0x00122430  a trivial destructor (folded): set the base vtable */
void sub_00122430(void)
{
    avpe_verify_enter(0x00122430);
    if (reg(ECX))
        m32(reg(ECX)) = 0x0020FE80;
    ret_void(0);
    avpe_verify_exit(0x00122430);
}

/* 0x00122440  a trivial deleting destructor (folded, slot 0 of 15 vtables):
 * set the base vtable, free nothing, return this */
void sub_00122440(void)
{
    avpe_verify_enter(0x00122440);
    uint32_t self = reg(ECX);
    m32(self) = 0x002157F4;
    ret(self, 4);
    avpe_verify_exit(0x00122440);
}

void sub_00079150(void)
{
    avpe_verify_enter(0x00079150);
    ret_st0(Sign(argf(0)), 4);
    avpe_verify_exit(0x00079150);
}

void sub_00076640(void) { avpe_verify_enter(0x00076640); ret(ConstructProjectileMover(reg(ECX), VT_GStraightMover), 0); avpe_verify_exit(0x00076640); }
void sub_00076A70(void) { avpe_verify_enter(0x00076A70); ret(ConstructProjectileMover(reg(ECX), VT_GBallisticMover), 0); avpe_verify_exit(0x00076A70); }
void sub_00077430(void) { avpe_verify_enter(0x00077430); ret(ConstructProjectileMover(reg(ECX), VT_GHurlMover), 0); avpe_verify_exit(0x00077430); }
void sub_00077860(void) { avpe_verify_enter(0x00077860); ret(ConstructProjectileMover(reg(ECX), VT_GGuidedMover), 0); avpe_verify_exit(0x00077860); }
void sub_000787C0(void) { avpe_verify_enter(0x000787C0); ret(ConstructProjectileMover(reg(ECX), VT_GSmartGunBulletMover), 0); avpe_verify_exit(0x000787C0); }
void sub_000788D0(void) { avpe_verify_enter(0x000788D0); ret(ConstructProjectileMover(reg(ECX), VT_GAMagMover), 0); avpe_verify_exit(0x000788D0); }
void sub_00078C30(void) { avpe_verify_enter(0x00078C30); ret(ConstructProjectileMover(reg(ECX), VT_GDiscMover), 0); avpe_verify_exit(0x00078C30); }
void sub_00078D30(void) { avpe_verify_enter(0x00078D30); ret(ConstructProjectileMover(reg(ECX), VT_GLandingMover), 0); avpe_verify_exit(0x00078D30); }

/* 0x0016FA50  static initialiser: the performance counter's frequency
 * (64-bit, from 0x1410A1) into 0x2F6CF0 */
void sub_0016FA50(void)
{
    avpe_verify_enter(0x0016FA50);
    {
        GuestFrame freq(8);
        uint32_t p = g_esp;
        gcall_at(0x0016FA5D, 0x001410A1, 4, {p});
        m32(0x002F6CF0) = m32(p);
        m32(0x002F6CF4) = m32(p + 4);
    }
    ret_void(0);
    avpe_verify_exit(0x0016FA50);
}

/* 0x0016FA80  static initialiser: seconds per count, 1 / frequency */
void sub_0016FA80(void)
{
    avpe_verify_enter(0x0016FA80);
    int64_t f;
    std::memcpy(&f, gp(0x002F6CF0), 8);
    mf(0x002F6CF8) = (float)(1.0 / (double)f);
    ret_void(0);
    avpe_verify_exit(0x0016FA80);
}

/* 0x0016FAA0  static initialiser: construct the object at 0x2F6D00
 * (0x1218B0, ebx) and register its destructor 0x170A50 with atexit */
void sub_0016FAA0(void)
{
    avpe_verify_enter(0x0016FAA0);
    {
        GuestPush saves{g_ebx};                            /* push ebx */
        gcall_at(0x0016FAAB, 0x001218B0, 0, {}, regs().set(EBX, 0x002F6D00));
        gcall_at(0x0016FAB5, 0x001476B9, 0, {0x00170A50});             /* atexit */
    }
    ret_void(0);
    avpe_verify_exit(0x0016FAA0);
}

} // extern "C"

/* ---- GUnitMover: the movement state machine (second pass) -------------- */
namespace avpe {

static inline double SinMul(long double v, float m);
static inline double CosMul(long double v, float m);

enum : uint32_t {
    GPosRot_GetHeightData      = 0x000DB250,  /* (world, CVector by value) -> st0; stdcall */
    g_World                    = 0x002F6880,
    CPathFinder_GetLocalPath   = 0x00118D70,  /* eax: unit, esi: finder, edi: bool *; (path, from, to) */
    CPathFinder_GetGlobalPath  = 0x00118DF0,  /* eax: unit, ebx: &dest, ecx: from, esi: finder; (path, bool *) */
    GUnitMover_FindClearDest   = 0x000812E0,  /* eax: &pos, dl: flag; (this, bool *, int) -> CVector * */
    GUnitMover_DoCollisionCheck = 0x00080F30, /* edi: this -> eax */
    GUnitMover_DoScooch        = 0x00081080,  /* esi: this -> eax */
    GUnitMover_DoTurning       = 0x00080690,  /* eax: this -> al */
    GUnitMover_DoProximityCheck = 0x000806E0, /* eax: this -> al */
    GUnitMover_DoAcceleration  = 0x000808F0,  /* ecx: this */
};
enum { VT_PopTargetVector = 44, VT_DoMoveState = 47 };

/* 0x00080E20  GUnitMover::DoMove (this in esi): step along the heading at
 * Speed (unless idle, or held while not airborne), straight onto
 * TargetVector when this step would reach it; then sit on the ground. */
void GUnitMover::DoMove()
{
    GuestFrame frame(0xC);
    uint32_t F = g_esp;                                 /* F+0 dx, F+4 dy, F+8 the step squared */
    GuestPush saves{g_edi};                                /* push edi */
    uint8_t air = m8(m_Unit + 6);
    if (!air && (m_MoveState == 4 || m_MoveState == 6 || m_MoveState == 5 || m_MoveState == 7))
        return;
    if (m_164)
        return;
    float dx = (float)(SinMul(m_Rot.z, Speed) * (double)m_SpeedScale);
    float dy = (float)(-CosMul(m_Rot.z, Speed) * (double)m_SpeedScale);
    mf(F) = dx;
    mf(F + 4) = dy;
    bool arrived = false;
    if (!air) {
        float step = (float)((double)dy * dy + (double)dx * dx);
        mf(F + 8) = step;
        double r;
        {
            CallFrame call;
            r = ((GPosRot *)XBOX_PTR(m_Unit))->GetRangeSq(TargetVector, &m_Velocity);
        }
        if (r < (double)step) {
            m_Velocity = TargetVector;
            arrived = true;
        }
    }
    if (!arrived) {
        m_Velocity.x = (float)((double)dx + m_Velocity.x);
        m_Velocity.y = (float)((double)dy + m_Velocity.y);
    }
    uint32_t v[3];
    std::memcpy(v, &m_Velocity, 12);
    gcall(GPosRot_GetHeightData, 16, {m32(g_World), v[0], v[1], v[2]});
    m_Velocity.z = (float)fpop();
}

/* 0x0007FC90  GPathfindingMover::GetPath(bool local) (the flag in al, this
 * on the stack): a local path to TargetVector or the global one to m_Dest,
 * replacing m_Path. eax: the finder's success flag, which it writes over
 * the `this` argument's slot. */
uint32_t GUnitMover::GetPath(bool local, uint32_t argSlot)
{
    GuestPush saves{g_ebp, g_esi};                                /* push ebp, esi */
    uint32_t unit = m_Unit;
    if (local) {
        GuestPush saves2{g_edi};                           /* push edi */
        uint32_t pos;
        {
            GuestFrame early(4);                        /* &TargetVector is pushed before GetPos */
            m32(g_esp) = guest(&TargetVector);
            pos = vcall(unit, VTU_GetPos, 0);
        }
        uint32_t path = gcall(CPathFinder_GetLocalPath, 12, {guest((CPathStack *)m_Path), pos, guest(&TargetVector)},
                              regs().set(EAX, unit).set(ESI, g_PathFinder()).set(EDI, argSlot));
        m_Path = gptr<CPathStack>(path);
    } else {
        GuestPush saves2{g_ebx};                           /* push ebx */
        uint32_t pos;
        {
            GuestFrame early(4);                        /* the flag's address is pushed before GetPos */
            m32(g_esp) = argSlot;
            pos = vcall(unit, VTU_GetPos, 0);
        }
        uint32_t path = gcall(CPathFinder_GetGlobalPath, 8, {guest((CPathStack *)m_Path), argSlot},
                              regs().set(EAX, unit).set(EBX, guest(&m_Dest)).set(ECX, pos).set(ESI, g_PathFinder()));
        m_Path = gptr<CPathStack>(path);
    }
    return m32(argSlot);
}

/* The squared ground distance from the current position to TargetVector, as
 * SetupForLocalPath computes it; eax as its fnstsw against 16 leaves it. */
static double DistSqToTarget(GUnitMover *m)
{
    double dx = (double)m->m_Velocity.x - m->TargetVector.x;
    double dy = (double)m->m_Velocity.y - m->TargetVector.y;
    return dy * dy + dx * dx;
}

/* 0x00081210  GUnitMover::SetupForLocalPath (this in esi): with no path,
 * head for a clear spot near m_Dest; take the next waypoint, and skip
 * waypoints closer than 4 units. Then the state is 6 (local path). eax:
 * the last thing that wrote it (a fnstsw, the path pointer, or the
 * waypoint call). */
uint32_t GUnitMover::SetupForLocalPath(uint32_t eax)
{
    GuestFrame frame(0xC);                              /* +0: FindClearDestination's flag */
    uint32_t F = g_esp;
    eax = guest((CPathStack *)m_Path);
    if (!m_Path) {
        uint32_t p = gcall(GUnitMover_FindClearDest, 12, {guest(this), F, 0},
                           regs().set(EAX, guest(&m_Dest)).set(EDX, 0));
        TargetVector = *(const CVector *)XBOX_PTR(p);
        eax = p;
    }
    eax = vcall(guest(this), VT_PopTargetVector, 0, {}, regs().set(EAX, eax).set(EDX, m_vtable));
    double d = DistSqToTarget(this);
    eax = FnstswAx(eax, d, 16.0, 2);
    if (d < 16.0) {
        while ((eax = guest((CPathStack *)m_Path)) != 0) {
            eax = vcall(guest(this), VT_PopTargetVector, 0, {}, regs().set(EAX, m_vtable));
            d = DistSqToTarget(this);
            eax = FnstswAx(eax, d, 16.0, 2);
            if (d >= 16.0)                              /* NaN keeps going */
                break;
        }
    }
    m_MoveState = 6;
    return eax;
}

/* 0x00080CE0  GUnitMover::DoNotBlockedState (this in eax): move, then on a
 * collision (3 or 2) back to the last heading and re-run the state machine
 * in state 1 or 3 (a tail jump: `tail` set, the entry makes it). Returns
 * DoCollisionCheck's result. */
int32_t GUnitMover::DoNotBlockedState(bool &tail)
{
    GuestPush saves{g_esi, g_edi};                                /* push esi, edi */
    {
        CallFrame call;
        DoMove();
    }
    int32_t r = (int32_t)gcall(GUnitMover_DoCollisionCheck, 0, {}, regs().set(EDI, guest(this)));
    tail = false;
    if (r == 3 || r == 2) {
        m_Velocity = m_Heading;
        m_MoveState = r == 3 ? 1 : 3;
        tail = true;
    }
    return r;
}

/* 0x00080D60  GUnitMover::DoScoochingState (this in eax): scooch; done (1):
 * forget the scooch direction, back to the last heading, set up a local
 * path (whose eax it returns); stuck (0): state 0. */
uint32_t GUnitMover::DoScoochingState(uint32_t eax)
{
    GuestPush saves{g_esi};                                /* push esi */
    int32_t r = (int32_t)gcall(GUnitMover_DoScooch, 0, {}, regs().set(ESI, guest(this)));
    if (r == 1) {
        m_ScoochDir = *(const CVector *)XBOX_PTR(g_ZeroVector);
        m_Velocity = m_Heading;
        CallFrame call;
        return SetupForLocalPath(eax);
    }
    if (r == 0)
        m_MoveState = 0;
    return (uint32_t)r;
}

/* 0x00080DC0  GUnitMover::DoExtractingState (this in eax): move; when the
 * way is clear take the local path (or idle without one); after three steps
 * back to state 1. eax: the collision check's, or SetupForLocalPath's, or
 * 0 (no path). */
uint32_t GUnitMover::DoExtractingState()
{
    GuestPush saves{g_esi, g_edi};                                /* push esi, edi */
    m_ExtractCount++;
    {
        CallFrame call;
        DoMove();
    }
    uint32_t eax = gcall(GUnitMover_DoCollisionCheck, 0, {}, regs().set(EDI, guest(this)));
    if (!eax) {
        if (m_Path) {
            CallFrame call;
            eax = SetupForLocalPath(0);
        } else {
            m_MoveState = 4;
        }
    }
    if (m_ExtractCount == 3) {
        m_ExtractCount = 0;
        m_MoveState = 1;
    }
    return eax;
}

/* 0x000803B0  GUnitMover::ProcessTimeslice: aim at TargetVector, turn;
 * unless turning, check arrival, accelerate and run the state machine
 * (virtual DoMoveState), facing the target for the timeslice when the
 * unit does not care which way it faces. eax: the move state. */
uint32_t GUnitMover::ProcessTimeslice()
{
    GuestFrame frame(4);                                /* push ecx: the heading */
    uint32_t F = g_esp;
    GuestPush saves{g_esi};                                /* push esi */
    m_ToTargetX = (float)((double)TargetVector.x - m_Velocity.x);
    m_ToTargetY = (float)((double)TargetVector.y - m_Velocity.y);
    m_Heading = m_Velocity;
    if ((uint8_t)gcall(GUnitMover_DoTurning, 0, {}, regs().set(EAX, guest(this))))
        return (uint32_t)m_MoveState;
    uint32_t heading;
    std::memcpy(&heading, &m_Rot.z, 4);
    m32(F) = heading;
    if (bTurnIndifference)
        m_Rot.z = (float)x87_fpatan(m_ToTargetX, -(long double)m_ToTargetY);
    m_DistSq = (float)((double)m_ToTargetX * m_ToTargetX + (double)m_ToTargetY * m_ToTargetY);
    if (!(uint8_t)gcall(GUnitMover_DoProximityCheck, 0, {}, regs().set(EAX, guest(this)))) {
        gcall(GUnitMover_DoAcceleration, 0, {}, regs().set(ECX, guest(this)));
        m_LastDistSq = m_DistSq;
        vcall(guest(this), VT_DoMoveState, 0, {}, regs().set(EDX, m_vtable));
    }
    std::memcpy(&m_Rot.z, &heading, 4);
    return (uint32_t)m_MoveState;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_00080E20(void)
{
    avpe_verify_enter(0x00080E20);
    mover(reg(ESI))->DoMove();
    ret_void(0);
    avpe_verify_exit(0x00080E20);
}

void sub_0007FC90(void)
{
    avpe_verify_enter(0x0007FC90);
    ret(mover(arg(0))->GetPath((uint8_t)reg(EAX), g_esp + 4), 4);
    avpe_verify_exit(0x0007FC90);
}

void sub_00081210(void)
{
    avpe_verify_enter(0x00081210);
    ret(mover(reg(ESI))->SetupForLocalPath(reg(EAX)), 0);
    avpe_verify_exit(0x00081210);
}

/* The collision cases end in a tail jump to DoMoveState (virtual), which
 * returns to our caller. */
void sub_00080CE0(void)
{
    avpe_verify_enter(0x00080CE0);
    GUnitMover *m = mover(reg(EAX));
    bool tail;
    int32_t r = m->DoNotBlockedState(tail);
    if (tail) {
        g_ecx = guest(m);
        g_edx = m->m_vtable;
        std::memcpy(&g_eax, &m->m_Heading.z, 4);
        TailJump(m32(m->m_vtable + 4 * VT_DoMoveState));
    } else {
        ret((uint32_t)r, 0);
    }
    avpe_verify_exit(0x00080CE0);
}

void sub_00080D60(void)
{
    avpe_verify_enter(0x00080D60);
    ret(mover(reg(EAX))->DoScoochingState(reg(EAX)), 0);
    avpe_verify_exit(0x00080D60);
}

void sub_00080DC0(void)
{
    avpe_verify_enter(0x00080DC0);
    ret(mover(reg(EAX))->DoExtractingState(), 0);
    avpe_verify_exit(0x00080DC0);
}

void sub_000803B0(void)
{
    avpe_verify_enter(0x000803B0);
    ret(mover(reg(ECX))->ProcessTimeslice(), 0);
    avpe_verify_exit(0x000803B0);
}

} // extern "C"

/* ---- GUnitMover: collision, scooch, turning (second pass) -------------- */
namespace avpe {

enum : uint32_t {
    GSectionMgr_Blocked       = 0x000DD560,  /* eax: &pos; (mgr, HGOBJECT *ret, GPhysical *, int, flags) -> eax = ret */
    GPhysical_NotifyCollision = 0x000D8C70,  /* esi: this; (HGOBJECT) */
    LastCollisionPoints       = 0x00124040,  /* edx, esi: two CVector * filled */
    AngleDifferenceVA         = 0x00017DA0,  /* (a, b): b - a folded into [-PI, PI], st0 (AIPlayer.cpp) */
    CRT_fmodVA                = 0x00151FB2,  /* fmod(st(1), st(0)) -> st(0) */
    g_SectionMgrM             = 0x002CC2F8,
};
enum { VT_OnTurn = 46 };

/* fmod as the CRT's x87 helper computes it. */
static double CRTfmod(double a, double b)
{
    fpush(a);
    fpush(b);
    gcall(CRT_fmodVA, 0, {});
    return fpop();
}

/* The library angle difference (b - a, wrapped). */
static double AngleDiff(float a, float b)
{
    uint32_t ab, bb;
    std::memcpy(&ab, &a, 4);
    std::memcpy(&bb, &b, 4);
    gcall(AngleDifferenceVA, 8, {ab, bb});
    return fpop();
}

/* fsin / fcos keep 64 bits; the product with a float is rounded to 53 bits
 * under the game's control word. */
static inline double SinMul(long double v, float m)
{
    long double r = v;
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfsin\n\tfmuls %3\n\tfldcw %1" : "+t"(r), "=m"(old) : "m"(cw), "m"(m));
    return (double)r;
}
static inline double CosMul(long double v, float m)
{
    long double r = v;
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfcos\n\tfmuls %3\n\tfldcw %1" : "+t"(r), "=m"(old) : "m"(cw), "m"(m));
    return (double)r;
}

/* Blocked(pos): the handle of what blocks this unit at pos, or 0. The
 * original passes the return slot (`ret`) itself. */
static uint32_t Blocked(GUnitMover *m, const CVector *pos, uint32_t ret)
{
    return m32(gcall(GSectionMgr_Blocked, 20, {m32(g_SectionMgrM), ret, m->m_Unit, 2, m->m_114 | 0x10},
                     regs().set(EAX, guest(pos))));
}

/* 0x00080F30  GUnitMover::DoCollisionCheck (this in edi): 2 when the next
 * position is blocked, 3 when the current one is, else 0. When something
 * blocks: tell the unit (NotifyCollision) and, unless scooching, aim the
 * scooch at the collision point (m_CollisionAngle, relative to the
 * heading). */
static bool UnstickOption()
{
    static int on = -1;
    if (on < 0) { const char *e = getenv("AVPE_PC_PATHFIX"); on = e && (atoi(e) & 4); }
    return on;
}

int32_t GUnitMover::DoCollisionCheck()
{
    GuestFrame frame(0x1C);
    uint32_t F = g_esp;                                 /* F+0 Blocked's result, F+4 and F+0x10 the collision points */
    GuestPush saves{g_ebx, g_ebp};                                /* push ebx, ebp */
    int32_t result = 0;
    m_hBlocker = Blocked(this, &m_Velocity, F);
    if (m_hBlocker) {
        result = 2;
        /* PC option (AVPE_PC_PATHFIX bit 4, off by default): two units of one side whose bodies
         * already overlap block every step either of them tries, so in the original they back off
         * (extract) toward a clear spot, fail, and repeat for minutes: groupmates locked in pairs,
         * "caught behind" (tester report; notes/pathfinding_review.md). With the option a unit
         * that already overlaps a unit of its own side may step past that one unit; anything else
         * still blocks. */
        if (UnstickOption() && m_hBlocker != 0xFFFFFFFFu && !((m_hBlocker ^ m32(m_Unit + 0x18)) & 0xFFFFu)
            && Blocked(this, &m_Pos, F + 0x18) == m_hBlocker) {
            m_hBlocker = 0;
            result = 0;
        }
    } else {
        m_hBlocker = Blocked(this, &m_Pos, F);
        if (m_hBlocker)
            result = 3;
        if (result == 3 && UnstickOption() && m_hBlocker != 0xFFFFFFFFu && !((m_hBlocker ^ m32(m_Unit + 0x18)) & 0xFFFFu)) {
            m_hBlocker = 0;                             /* overlapping a friend, next step clear: go */
            result = 0;
        }
    }
    if (m_hBlocker != 0xFFFFFFFFu && m_hBlocker) {
        GuestPush saves2{g_esi};                           /* push esi */
        gcall(GPhysical_NotifyCollision, 4, {m_hBlocker}, regs().set(ESI, m_Unit));
        const CVector &zero = *(const CVector *)XBOX_PTR(g_ZeroVector);
        if (m_ScoochDir.x == zero.x && m_ScoochDir.y == zero.y && m_ScoochDir.z == zero.z) {
            uint32_t c1 = F + 4, c2 = F + 0x10;
            gcall(LastCollisionPoints, 0, {}, regs().set(ESI, c2).set(EDX, c1));
            uint32_t c = c1;
            if (mf(c1) == m_Velocity.x && mf(c1 + 4) == m_Velocity.y)
                c = c2;
            uint32_t u = m_Unit;
            float a = (float)x87_fpatan((double)mf(c) - mf(u + 0x40), (double)mf(u + 0x44) - mf(c + 4));
            mf(F) = a;
            m_CollisionAngle = (float)AngleDiff(m_Rot.z, a);
        }
    }
    return result;
}

/* 0x00081080  GUnitMover::DoScooch (this in esi): side-step a quarter turn
 * from the heading (the side m_CollisionAngle's sign gives; a non-negative
 * one is set to 0.5), one m_StepLength. Blocked: step back, try the other
 * side next time, 1. Clear: 1 once the direction to TargetVector has
 * turned more than a quarter turn from where the scooch began (kept in
 * m_ScoochDir.z), else 0. */
uint32_t GUnitMover::DoScooch()
{
    GuestFrame frame(0xC);
    uint32_t F = g_esp;                                 /* F+0 dx, F+4 dy, F+8 Blocked's result */
    GuestPush saves{g_ebx, g_ebp, g_edi};                               /* push ebx, ebp, edi */
    if (!(m_ScoochDir.x == TargetVector.x) || !(m_ScoochDir.y == TargetVector.y)) {
        long double a = x87_fpatan((double)TargetVector.x - m_Velocity.x, (double)m_Velocity.y - TargetVector.y);
        m_ScoochDir = TargetVector;
        m_ScoochDir.z = (float)a;
    }
    const float quarter = mf(0x00206CFC), twoPi = mf(0x002070CC);
    double h;
    if (m_CollisionAngle < 0.0f) {
        h = (double)quarter + m_Rot.z;
    } else {
        m_CollisionAngle = 0.5f;
        h = (double)m_Rot.z - quarter;
    }
    float hf = (float)h;
    mf(F) = hf;
    double r = CRTfmod(hf, twoPi);
    if (r < 0.0)
        r += twoPi;
    float dx = (float)SinMul(r, m_StepLength);
    float dy = (float)-CosMul(r, m_StepLength);
    mf(F) = dx;
    mf(F + 4) = dy;
    m_Velocity.x = (float)((double)dx + m_Velocity.x);
    m_Velocity.y = (float)((double)dy + m_Velocity.y);
    Blocked(this, &m_Velocity, F + 8);
    if (!m32(F + 8)) {
        long double a = x87_fpatan((double)TargetVector.x - m_Velocity.x, (double)m_Velocity.y - TargetVector.y);
        double d = std::fabs((double)x87_add53(a, -(long double)m_ScoochDir.z));
        if (!(d > (double)quarter))
            return 0;
    } else {
        m_Velocity.x = (float)((double)m_Velocity.x - mf(F));
        m_Velocity.y = (float)((double)m_Velocity.y - mf(F + 4));
    }
    m_CollisionAngle = -m_CollisionAngle;
    return 1;
}

/* 0x00080540  The turn step of DoTurning (this in esi): face the target
 * (TargetAngle; the heading itself when on it), turn by at most m_TurnStep
 * (OnTurn, virtual), keeping the heading in [0, 2PI) when it passes PI.
 * 4 while still turning (and the unit cares which way it faces), else 0. */
uint32_t GUnitMover::TurnStep()
{
    GuestFrame frame(4);                                /* push ecx: the new heading */
    uint32_t F = g_esp;
    GuestPush saves{g_edi};                                /* push edi */
    uint32_t turning = 0;
    if (m_ToTargetX == 0.0f && m_ToTargetY == 0.0f)
        TargetAngle = m_Rot.z;
    else
        TargetAngle = (float)x87_fpatan(m_ToTargetX, -(long double)m_ToTargetY);
    double d = AngleDiff(m_Rot.z, TargetAngle);
    mf(F) = (float)d;
    m_TurnLeft = (float)d;
    if (d == 0.0)
        return 0;
    const float pi = mf(0x00206D04), twoPi = mf(0x00206D00);
    double h = m_Rot.z;
    if (!(std::fabs((double)mf(F)) > (double)m_TurnStep)) {
        mf(F) = TargetAngle;
        m_TurnLeft = 0.0f;
    } else if (mf(F) > 0.0f) {
        double t = h + m_TurnStep;
        mf(F) = (float)t;
        if (t > (double)pi)
            mf(F) = (float)((double)mf(F) - twoPi);
        turning = 4;
    } else {
        mf(F) = (float)(h - m_TurnStep);
        if (-(double)pi > (double)mf(F))
            mf(F) = (float)((double)twoPi + mf(F));
        turning = 4;
    }
    uint32_t a = m32(F);
    if (!(uint8_t)vcall(guest(this), VT_OnTurn, 4, {a}, regs().set(EAX, a).set(EDX, m_vtable)) || bTurnIndifference)
        turning = 0;
    return turning;
}

/* 0x00080690  GUnitMover::DoTurning (this in eax): take the turn step; keep
 * Flags bit 4 (turning) and m_164 in step. A TurnTo (Flags bit 2) is done
 * when the turn is: clear bit 2, true. Else: true while turning with m_164
 * set. Returns the whole of eax. */
uint32_t GUnitMover::DoTurning()
{
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t r;
    {
        CallFrame call;
        r = TurnStep();
    }
    uint8_t dl = 0;
    if (r) {
        Flags |= r;
        if (m_164)
            dl = 1;
    } else {
        Flags &= ~4u;
        m_164 = 0;
    }
    uint32_t f = Flags;
    if (f & 2) {
        uint32_t eax = r;
        if (!(f & 4)) {
            eax = ~(r | 2) & f;
            Flags = eax;
        }
        return (eax & ~0xFFu) | 1;
    }
    return (r & ~0xFFu) | dl;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_00080F30(void)
{
    avpe_verify_enter(0x00080F30);
    ret((uint32_t)mover(reg(EDI))->DoCollisionCheck(), 0);
    avpe_verify_exit(0x00080F30);
}

void sub_00081080(void)
{
    avpe_verify_enter(0x00081080);
    ret(mover(reg(ESI))->DoScooch(), 0);
    avpe_verify_exit(0x00081080);
}

void sub_00080540(void)
{
    avpe_verify_enter(0x00080540);
    ret(mover(reg(ESI))->TurnStep(), 0);
    avpe_verify_exit(0x00080540);
}

void sub_00080690(void)
{
    avpe_verify_enter(0x00080690);
    g_eax = mover(reg(EAX))->DoTurning();
    ret_al((uint8_t)g_eax, 0);
    avpe_verify_exit(0x00080690);
}

} // extern "C"

/* ---- CMsgDeque (MsgDeque.cpp's code, filed here), matrix transform,
 * acceleration, auxiliary motion (second pass) -------------------------- */
namespace avpe {

/* CMsgDeque: a ring buffer of messages, each stored as {size, bytes}. */
struct CMsgDeque {
    int32_t  m_Capacity;        /* +0x00 */
    int32_t  m_Count;           /* +0x04 */
    uint32_t m_pBuffer;         /* +0x08 */
    uint32_t m_pEnd;            /* +0x0C  m_pBuffer + capacity */
    uint32_t m_pWrapEnd;        /* +0x10  where the data stops when Push wrapped */
    uint32_t m_pDataEnd;        /* +0x14  where the data stops when Queue wrapped */
    uint32_t m_pHead;           /* +0x18  next to read */
    uint32_t m_pTail;           /* +0x1C  next to write */
};
static_assert(sizeof(CMsgDeque) == 0x20, "CMsgDeque is 0x20 bytes");

enum : uint32_t { MessageTypes = 0x002891F8 };  /* 12-byte entries {create, size, name}; size -1: the message's u16 at +0xC */

/* A message's size from its type's entry (a type with no factory reads the
 * size from address 4, as the original does). */
static uint32_t MessageSize(uint32_t msg)
{
    uint32_t e = MessageTypes + 12 * (m32(msg) & 0xFF);
    uint32_t entry = m32(e) ? e : 0;
    uint32_t size = m32(entry + 4);
    if (size == 0xFFFFFFFFu)
        size = m16(msg + 0xC);
    return size;
}

/* rep movsd, then rep movsb: forward. */
static void CopyForward(uint32_t dst, uint32_t src, uint32_t n)
{
    uint32_t i = 0, nd = n & ~3u;
    for (; i < nd; i += 4)
        m32(dst + i) = m32(src + i);
    for (; i < n; i++)
        m8(dst + i) = m8(src + i);
}

/* 0x00079390  CMsgDeque::Configure(int capacity) (this in esi, capacity in
 * ebx): a new, empty buffer. eax: the buffer. */
static uint32_t MsgDequeConfigure(CMsgDeque *d, int32_t cap)
{
    GuestPush saves{g_edi};                                /* push edi */
    if (d->m_pBuffer) {
        ZFree(d->m_pBuffer);
        d->m_pBuffer = 0;
    }
    d->m_pBuffer = 0;
    d->m_pEnd = 0;
    d->m_pWrapEnd = 0;
    d->m_pDataEnd = 0;
    d->m_pHead = 0;
    d->m_pTail = 0;
    d->m_Capacity = cap;
    d->m_Count = 0;
    uint32_t p = gcall(Heap_Alloc, 12, {g_GameHeap, (uint32_t)cap, 0x10});
    if (!p) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        p = 0;
    }
    d->m_Count = 0;
    d->m_pBuffer = p;
    d->m_pEnd = p + cap;
    d->m_pWrapEnd = p;
    d->m_pDataEnd = p + cap;
    d->m_pHead = p;
    d->m_pTail = p;
    return p;
}

/* 0x00079400  CMsgDeque::Queue(CMessage *) (this in eax): append a copy at
 * the tail, wrapping to the start of the buffer when it does not fit
 * before the end. false when it does not fit at all. */
static bool MsgDequeQueue(CMsgDeque *d, uint32_t msg)
{
    GuestFrame frame(4);                                /* push ecx: +3 the "restart" flag */
    uint32_t F = g_esp;
    GuestPush saves{g_ebx, g_esi, g_edi};                               /* push ebx, esi, edi */
    uint32_t size = MessageSize(msg), need = size + 4;
    if ((int32_t)need > d->m_Capacity)
        return false;
    GuestPush saves2{g_ebp};                               /* push ebp */
    uint32_t tail = d->m_pTail, at = tail, end = tail + need;
    bool wrapped = false;
    m8(F + 3) = 0;
    if (end > d->m_pEnd) {
        at = d->m_pBuffer;
        end = need + at;
        if (d->m_pHead == tail)
            m8(F + 3) = 1;                              /* empty: restart at the beginning */
        else
            wrapped = true;
    }
    uint32_t head = d->m_pHead;
    if (end > head && (tail < head || !(end > tail)))
        return false;
    if (wrapped)
        d->m_pDataEnd = tail;
    if (m8(F + 3))
        d->m_pHead = at;
    d->m_pTail = end;
    m32(at) = size;
    CopyForward(at + 4, msg, size);
    d->m_Count++;
    return true;
}

/* 0x000794D0  CMsgDeque::Push(CMessage *) (this in edx): insert a copy
 * before the head (wrapping to the end of the buffer). false when it does
 * not fit. */
static uint32_t MsgDequePush(CMsgDeque *d, uint32_t msg)
{
    GuestFrame frame(4);                                /* push ecx: +3 the "restart" flag */
    uint32_t F = g_esp;
    GuestPush saves{g_ebp, g_esi, g_edi};                               /* push ebp, esi, edi */
    uint32_t size = MessageSize(msg), need = size + 4;
    if ((int32_t)need > d->m_Capacity)
        return (uint32_t)d->m_Capacity & ~0xFFu;        /* al = 0 over the capacity */
    GuestPush saves2{g_ebx};                               /* push ebx */
    uint32_t head = d->m_pHead, at = head - need;
    bool wrapped = false;
    m8(F + 3) = 0;
    if (at < d->m_pBuffer) {
        at = d->m_pEnd - need;
        if (head == d->m_pTail)
            m8(F + 3) = 1;
        else
            wrapped = true;
    }
    uint32_t tail = d->m_pTail;
    if (at < tail && (tail < head || !(at < head)))
        return at & ~0xFFu;
    if (wrapped)
        d->m_pWrapEnd = head;
    if (m8(F + 3))
        d->m_pTail = at + need;
    d->m_pHead = at;
    m32(at) = size;
    CopyForward(at + 4, msg, size);
    d->m_Count++;
    return ((uint32_t)d->m_Count & ~0xFFu) | 1;
}

/* 0x00081790  out = M * v + M.row3 (a CMatrix point transform; eax: out,
 * ecx: the matrix, edx: v). Each component is three products summed in
 * the x87 and stored once; out is written last, so it may alias v. */
static uint32_t TransformPoint(uint32_t out, uint32_t mtx, uint32_t vp)
{
    GuestFrame frame(0xC);
    const float *m = (const float *)XBOX_PTR(mtx);
    CVector v = *(const CVector *)XBOX_PTR(vp);
    float x = (float)(((double)m[8] * v.z + (double)m[4] * v.y) + (double)m[0] * v.x + (double)m[12]);
    float y = (float)(((double)m[9] * v.z + (double)m[1] * v.x) + (double)m[5] * v.y + (double)m[13]);
    float z = (float)(((double)m[10] * v.z + (double)m[2] * v.x) + (double)m[6] * v.y + (double)m[14]);
    mf(g_esp) = x;
    mf(g_esp + 4) = y;
    mf(g_esp + 8) = z;
    CVector &o = *(CVector *)XBOX_PTR(out);
    o.x = x;
    o.y = y;
    o.z = z;
    return out;
}

/* 0x000808F0  GUnitMover::DoAcceleration: choose the target speed (the
 * override, else run or walk speed), slow to 0.1 near the destination
 * (within the stopping distance), slow while turning (to a tenth when
 * getting no closer; to 0 when the turn left is large for the distance),
 * then accelerate or brake (twice as hard) towards it. */
void GUnitMover::DoAcceleration()
{
    GuestFrame frame(4);                                /* push ecx: the stopping distance squared */
    uint32_t F = g_esp;
    double a = (double)m_DecelTime * Speed * Speed;
    float stop = (float)(a * a);
    mf(F) = stop;
    double ts = 0.0;
    if (!(m_SpeedOverride == 0.0f))
        ts = m_SpeedOverride;
    else if (m_SpeedMode == -2)
        ts = MoverData.MaxRunSpeed;
    else if (m_SpeedMode == 0 || m_SpeedMode == -1)
        ts = MoverData.MaxWalkSpeed;
    TargetSpeed = (float)ts;
    double dx = (double)m_Dest.x - m_Velocity.x, dy = (double)m_Dest.y - m_Velocity.y;
    if (m_DistSq < stop && dy * dy + dx * dx < (double)stop)
        std::memcpy(&TargetSpeed, gp(0x00206CD4), 4);  /* 0.1 */
    if (Flags & 4) {
        if (m_LastDistSq < m_DistSq)
            TargetSpeed = (float)((double)0.1f * ts);
        double t = m_TurnLeft;
        if ((double)m_DistSq < t * t * 10.0 * ts)
            TargetSpeed = 0.0f;
    }
    double acc = m_AccelStep;
    if (TargetSpeed < Speed)
        acc = -(2.0 * (double)m_AccelStep);
    if (std::fabs(acc) > std::fabs((double)TargetSpeed - Speed))
        std::memcpy(&Speed, &TargetSpeed, 4);
    else
        Speed = (float)(acc + Speed);
}

/* 0x000802B0  GUnitMover::ApplyAuxiliaryMotion: add the auxiliary motion
 * (m_40 points at it; rotated by the orientation) to the position, and
 * stay put if that is blocked. true when there was any. The frame is
 * 16-byte aligned (and esp, -16). */
bool GUnitMover::ApplyAuxiliaryMotion()
{
    uint32_t saved = g_esp;
    g_esp -= 4;
    MEM32(g_esp) = g_ebp;                               /* push ebp */
    g_ebp = g_seh_ebp = g_esp;                          /* mov ebp, esp: the lifted body publishes the frame and never restores it */
    g_esp = (g_esp & ~0xFu) - 0x54;
    uint32_t B = g_esp;                                 /* B+4 Blocked's result, B+8 the motion, B+0x14 the matrix */
    g_esp -= 12;                                        /* push ebx, esi, edi */
    /* the pushed caller registers sit in the frame (callees' dead stack reads them) */
    const uint32_t cebx = g_ebx, cesi = g_esi, cedi = g_edi;
    MEM32(B - 4) = cebx;
    MEM32(B - 8) = cesi;
    MEM32(B - 12) = cedi;
    g_edi = guest(this);                                /* mov edi, ecx */
    g_ebx = m_40;
    bool r = false;
    const CVector &zero = *(const CVector *)XBOX_PTR(g_ZeroVector);
    const CVector *aux = (const CVector *)XBOX_PTR(m_40);
    if (m_40 && !(aux->x == zero.x && aux->y == zero.y && aux->z == zero.z)) {
        g_esi = g_ZeroVector;                           /* mov esi, 0x206a88 */
        gcall_at(0x00080310, 0x000E9F60, 0, {}, regs().set(ECX, B + 0x14).set(EDX, guest(&m_Rot)).set(ESI, g_ZeroVector));
        uint32_t o;
        {
            CallFrame call;
            o = TransformPoint(B + 8, B + 0x14, m_40);
        }
        m_AuxMotion = *(const CVector *)XBOX_PTR(o);
        m_Velocity.x = (float)((double)m_AuxMotion.x + m_Velocity.x);
        m_Velocity.y = (float)((double)m_AuxMotion.y + m_Velocity.y);
        m_Velocity.z = (float)((double)m_AuxMotion.z + m_Velocity.z);
        g_esi = guest(&m_Velocity);                     /* lea esi, [edi + 0xcc] */
        uint32_t h = m32(gcall_at(0x00080379, 0x000DD560, 20, {m32(0x002CC2F8), B + 4, m_Parent, 2, m_114 | 0x10},
                               regs().set(EAX, guest(&m_Velocity))));
        m32(B - 36) = 0x00080379;                           /* the call's return address (0x80374 + 5), left in dead stack */
        if (h)
            m_Velocity = m_Pos;
        r = true;
    }
    g_ebx = cebx; g_esi = cesi; g_edi = cedi;           /* pop edi, esi, ebx */
    g_esp = saved;
    return r;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_00079390(void)
{
    avpe_verify_enter(0x00079390);
    ret(MsgDequeConfigure((CMsgDeque *)XBOX_PTR(reg(ESI)), (int32_t)reg(EBX)), 0);
    avpe_verify_exit(0x00079390);
}

void sub_00079400(void)
{
    avpe_verify_enter(0x00079400);
    uint32_t d = reg(EAX);
    bool r = MsgDequeQueue((CMsgDeque *)XBOX_PTR(d), arg(0));
    g_eax = d;                                          /* al over the deque pointer */
    ret_al(r, 4);
    avpe_verify_exit(0x00079400);
}

void sub_000794D0(void)
{
    avpe_verify_enter(0x000794D0);
    g_eax = MsgDequePush((CMsgDeque *)XBOX_PTR(reg(EDX)), arg(0));
    ret_al((uint8_t)g_eax, 4);
    avpe_verify_exit(0x000794D0);
}

void sub_00081790(void)
{
    avpe_verify_enter(0x00081790);
    ret(TransformPoint(reg(EAX), reg(ECX), reg(EDX)), 0);
    avpe_verify_exit(0x00081790);
}

void sub_000808F0(void)
{
    avpe_verify_enter(0x000808F0);
    mover(reg(ECX))->DoAcceleration();
    ret_void(0);
    avpe_verify_exit(0x000808F0);
}

void sub_000802B0(void)
{
    avpe_verify_enter(0x000802B0);
    ret_al(mover(reg(ECX))->ApplyAuxiliaryMotion(), 0);
    avpe_verify_exit(0x000802B0);
}

} // extern "C"

/* ---- GUnitMover: arrival, straight paths, making room (second pass) ---- */
namespace avpe {

enum : uint32_t {
    CVector_Sub              = 0x00027420,  /* eax: out = *edx - *ecx */
    GSectionMgr_UnMarkOccupied = 0x000DE1F0, /* edx: manager; (handle) */
    GSectionMgr_MarkOccupied = 0x000DE100,  /* edi: manager; (handle, packed cell) */
    CRT_ftolVA               = 0x0014EFA4,  /* st(0) -> eax, truncated */
    GUnit_DoingNothing       = 0x00033220,  /* (GUnit *) -> al */
    RTTI_GUnitM              = 0x002821F4,
    RTTI_GPhysicalM          = 0x0027E744,
};
enum { VTM_Stationary = 32 };              /* CMover::Stationary */

static inline int32_t ftol(double v)
{
    fpush(v);
    return (int32_t)gcall(CRT_ftolVA, 0, {});
}

/* 0x000806E0  GUnitMover::DoProximityCheck (this in eax): on a path, take
 * the next waypoint within 0.5 units. At the destination (within the
 * distance still to go): if the spot is free, or its occupant is moving,
 * stand on it, play the arrival sound and go idle (true); if a standing
 * unit holds it, retarget a clear spot nearby and mark its cell. */
bool GUnitMover::DoProximityCheck()
{
    GuestFrame frame(0x10);
    uint32_t F = g_esp;                                 /* F+0 Blocked's result / the cell, F+4 the step */
    GuestPush saves{g_ebx, g_esi, g_edi};                               /* push ebx, esi, edi */
    if (m_Path) {
        if (m_DistSq < 0.25f || m_DistSq == 0.25f)
            vcall(guest(this), VT_PopTargetVector, 0, {}, regs().set(EAX, m_vtable));
        return false;
    }
    if (m_MoveState == 4 || m_MoveState == 6 || m_MoveState == 5 || m_MoveState == 7)
        return false;
    if (m_101) {
        m_MoveState = 4;
        m_101 = 0;
        return false;
    }
    gcall(CVector_Sub, 0, {}, regs().set(EAX, F + 4).set(ECX, guest(&m_Pos)).set(EDX, guest(&m_Velocity)));
    double step = (double)mf(F + 8) * mf(F + 8) + (double)mf(F + 4) * mf(F + 4);
    if (step < (double)m_DistSq - (double)0.001f)
        return false;
    gcall(GSectionMgr_Blocked, 20, {m32(g_SectionMgrM), F, m_Unit, bAvoidsSpecialCollision ? 0x12u : 2u, m_114},
          regs().set(EAX, guest(&TargetVector)));
    uint32_t occupant = gcall(RTDynamicCast, 0, {m32(0x00289E40 + 4 * m16(F + 2)), 0, RTTI_GObject, RTTI_GUnitM, 0});
    bool take = true;
    if (m32(F)) {
        take = false;
        if (occupant) {
            uint32_t mv = vcall(occupant, VS_GetMover, 0);
            if (mv && !(uint8_t)vcall(mv, VTM_Stationary, 0))
                take = true;
        }
    }
    if (take) {
        gcall(GSectionMgr_UnMarkOccupied, 4, {m32(m_Unit + 0x18)}, regs().set(EDX, m32(g_SectionMgrM)));
        m_Velocity = TargetVector;
        uint32_t v[3];
        std::memcpy(v, &TargetVector, 12);
        gcall(GPosRot_GetHeightData, 16, {m32(g_World), v[0], v[1], v[2]});
        m_Velocity.z = (float)fpop();
        {
            CallFrame call;
            PlayArrivalSound(guest(this));
        }
        {
            CallFrame call;
            SetIdleState();
        }
        return true;
    }
    uint32_t p = gcall(GUnitMover_FindClearDest, 12, {guest(this), F + 4, 0}, regs().set(EAX, guest(&TargetVector)).set(EDX, 1));
    TargetVector = *(const CVector *)XBOX_PTR(p);
    m16(F) = (uint16_t)(ftol(TargetVector.x) + 1);
    m16(F + 2) = (uint16_t)(ftol(TargetVector.y) + 1);
    gcall(GSectionMgr_MarkOccupied, 8, {m32(m_Unit + 0x18), m32(F)}, regs().set(EDI, m32(g_SectionMgrM)));
    return false;
}

/* 0x00081590  GUnitMover::CanStraightPath(CVector &to) (this in edi, to in
 * esi): within 12 units, walk half-unit steps from the unit to `to`; true
 * if nothing but the unit's own target blocks the way (the last step snaps
 * onto `to`). */
bool GUnitMover::CanStraightPath(const CVector &to)
{
    GuestFrame frame(0x24);
    uint32_t F = g_esp;                                 /* F+0 the step, F+0xC the walker, F+0x18 the start */
    GuestPush saves{g_ebx, g_ebp};                                /* push ebx, ebp */
    CVector start = *(const CVector *)XBOX_PTR(vcall(m_Unit, VTU_GetPos, 0));
    *(CVector *)XBOX_PTR(F + 0x18) = start;
    double dx = (double)to.x - start.x, dy = (double)to.y - start.y;
    if (dy * dy + dx * dx > 144.0)
        return false;
    gcall(GSectionMgr_Blocked, 20, {m32(g_SectionMgrM), F, m_Unit, 2, 0x10}, regs().set(EAX, F + 0x18));
    if (m32(F))
        return false;
    CVector &cur = *(CVector *)XBOX_PTR(F + 0xC);
    cur = start;
    long double a = x87_fpatan((double)to.x - mf(F + 0x18), -((double)to.y - mf(F + 0x1C)));
    float sx = (float)SinMul(a, 0.5f), sy = (float)-CosMul(a, 0.5f);
    mf(F) = sx;
    mf(F + 4) = sy;
    for (;;) {
        if (cur.x == to.x && cur.y == to.y && cur.z == to.z)
            return true;
        cur.x = (float)((double)cur.x + mf(F));
        cur.y = (float)((double)cur.y + mf(F + 4));
        double ex = (double)to.x - cur.x, ey = (double)to.y - cur.y;
        double d2 = ex * ex + ey * ey;
        if (d2 < 0.25 || d2 == 0.25)
            cur = to;
        uint32_t h = m32(gcall(GSectionMgr_Blocked, 20, {m32(g_SectionMgrM), F + 8, m_Unit, 2, 0x10}, regs().set(EAX, F + 0xC)));
        if (h && h != m32(m_Unit + 0xDC))
            return false;
    }
}

/* 0x000800C0  GUnitMover::MoveOffSomeone: some time after it stopped, an
 * idle unit standing where another unit is (one that is idle itself, or has
 * no mover, or a standing one) walks off to a clear spot. A busy unit
 * waits another while (m_StopTime). */
void GUnitMover::MoveOffSomeone()
{
    GuestFrame frame(0x10);
    uint32_t F = g_esp;                                 /* F+0 Blocked's result, F+4 the flag */
    GuestPush saves{g_esi};                                /* push esi */
    if (!(m_StopTime > 0.0f) || !(m_StopTime < g_GameTime()))
        return;
    uint32_t u = gcall(RTDynamicCast, 0, {m_Unit, 0, RTTI_GPhysicalM, RTTI_GUnitM, 0});
    if (!u || !(uint8_t)gcall(GUnit_DoingNothing, 4, {u}, regs().set(EAX, u))) {
        m_StopTime = (float)((double)g_GameTime() + (double)mf(0x00251F98));
        return;
    }
    GuestPush saves2{g_ebx, g_ebp, g_edi};                              /* push ebx, ebp, edi */
    gcall(GSectionMgr_Blocked, 20, {m32(g_SectionMgrM), F, m_Unit, bAvoidsSpecialCollision ? 0x12u : 2u, m_114},
          regs().set(EAX, guest(&m_Pos)));
    bool move = m32(F) == 0xFFFFFFFFu;
    if (!move) {
        uint32_t o = gcall(RTDynamicCast, 0, {m32(0x00289E40 + 4 * m16(F + 2)), 0, RTTI_GObject, RTTI_GUnitM, 0});
        if (o) {
            uint32_t mv = vcall(o, VS_GetMover, 0);
            move = !mv || (uint8_t)gcall(GUnit_DoingNothing, 4, {o}, regs().set(EAX, mv)) || (uint8_t)vcall(mv, VTM_Stationary, 0);
        }
    }
    if (move) {
        m_140 = 0;
        m_14C = 0;
        m_164 = 0;
        Flags |= 1;
        m_MoveState = 1;
        uint32_t p = gcall(GUnitMover_FindClearDest, 12, {guest(this), F + 4, 1}, regs().set(EAX, guest(&m_Pos)).set(EDX, 1));
        m_Dest = *(const CVector *)XBOX_PTR(p);
    }
    std::memcpy(&m_StopTime, "\x00\x00\x80\xBF", 4);    /* -1.0 */
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_000806E0(void)
{
    avpe_verify_enter(0x000806E0);
    ret_al(mover(reg(EAX))->DoProximityCheck(), 0);
    avpe_verify_exit(0x000806E0);
}

void sub_00081590(void)
{
    avpe_verify_enter(0x00081590);
    ret_al(mover(reg(EDI))->CanStraightPath(*(const CVector *)XBOX_PTR(reg(ESI))), 0);
    avpe_verify_exit(0x00081590);
}

void sub_000800C0(void)
{
    avpe_verify_enter(0x000800C0);
    mover(reg(ECX))->MoveOffSomeone();
    ret_void(0);
    avpe_verify_exit(0x000800C0);
}

} // extern "C"

/* ---- GUnitMover: finding a clear spot, the state machine (second pass) - */
namespace avpe {

enum : uint32_t {
    GfsWorld_ClipToWorld = 0x000DBE80,  /* eax: world, edx: CVector &, ecx: LocationEntry *; (float margin) */
    g_GfsWorld           = 0x002F6AE4,
};
enum { VTM_35 = 35 };                    /* CMover slot 35 (bool) */

/* 0x000812E0  GUnitMover::FindClearDestination(const CVector &pos, bool
 * keepFlags, ...) (pos in eax, the flag in dl; on the stack the mover, the
 * CVector to fill and `search`): pos itself when nothing blocks it (unless
 * `search`), else the first clear point on growing rings around it (0.5,
 * 1.0, ... out; four sides, then four diagonals), clipped to the world and
 * set on the ground (+0.3). A point held by a moving unit counts as clear.
 * The original reuses the `search` argument's slot for the ring step.
 * eax: the vector filled. */
static uint32_t FindClearDestination(uint32_t posVa, uint8_t keepFlags, uint32_t args)
{
    GuestFrame frame(0x2C);
    uint32_t F = g_esp;                                 /* F+0 ring, F+4 filter, F+8 flags, F+0x14 candidate, F+0x20 centre */
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                               /* push ebx, ebp, esi, edi */
    /* The prologue pushes leave the caller's registers in the frame, and the
     * body keeps esi = pos, ebp = ring index, edi / ebx = candidate x / y
     * bits: the callees (0xDD560 pushes all four) leave them in dead stack
     * that later routines read (replay frame 6850). */
    struct RegGuard {
        uint32_t b = g_ebx, p = g_ebp, s = g_esi, d = g_edi;
        ~RegGuard() { g_ebx = b; g_ebp = p; g_esi = s; g_edi = d; }
    } guard;
    m32(g_esp + 12) = g_ebx;
    m32(g_esp + 8) = g_ebp;
    m32(g_esp + 4) = g_esi;
    m32(g_esp + 0) = g_edi;
    g_esi = posVa;
    GUnitMover *m = (GUnitMover *)XBOX_PTR(m32(args + 4));
    uint32_t out = m32(args + 8), stepSlot = args + 0xC;
    uint32_t filter = m->bAvoidsSpecialCollision ? 0x12u : 2u;
    uint32_t flags = keepFlags ? m->m_114 : m->m_114 | 0x10;
    m32(F + 4) = filter;
    m32(F + 8) = flags;
    if (!m8(stepSlot)) {
        uint32_t h = m32(gcall(GSectionMgr_Blocked, 20, {m32(g_SectionMgrM), stepSlot, m->m_Unit, filter, flags},
                               regs().set(EAX, posVa)));
        if (!h) {
            *(CVector *)XBOX_PTR(out) = *(const CVector *)XBOX_PTR(posVa);
            return out;
        }
    }
    CVector &P = *(CVector *)XBOX_PTR(F + 0x20);
    CVector &C = *(CVector *)XBOX_PTR(F + 0x14);
    P = *(const CVector *)XBOX_PTR(posVa);
    gcall(GfsWorld_ClipToWorld, 4, {0x40000000u}, regs().set(EAX, m32(g_GfsWorld)).set(ECX, 0).set(EDX, F + 0x20));
    mf(F) = 0.5f;
    for (;;) {
        float &d = mf(stepSlot);
        d = mf(F);
        for (int32_t k = 0; k < 8; k++) {
            g_ebp = (uint32_t)k;
            C = P;
            if (k > 3) {
                double r = mf(F);
                d = (float)std::sqrt(r * r + r * r);
            }
            switch (k) {
            case 0: C.x = (float)((double)P.x + d); break;
            case 1: C.y = (float)((double)P.y + d); break;
            case 2: C.x = (float)((double)P.x - d); break;
            case 3: C.y = (float)((double)P.y - d); break;
            case 4: C.x = (float)((double)P.x - d); C.y = (float)((double)C.y - d); break;
            case 5: C.x = (float)((double)P.x + d); C.y = (float)((double)C.y - d); break;
            case 6: C.x = (float)((double)P.x + d); C.y = (float)((double)C.y + d); break;
            case 7: C.x = (float)((double)P.x - d); C.y = (float)((double)C.y + d); break;
            }
            gcall(GfsWorld_ClipToWorld, 4, {0x40000000u}, regs().set(EAX, m32(g_GfsWorld)).set(ECX, 0).set(EDX, F + 0x14));
            float cx = C.x, cy = C.y;
            std::memcpy(&g_edi, &C.x, 4);
            std::memcpy(&g_ebx, &C.y, 4);
            uint32_t v[3];
            std::memcpy(v, &C, 12);
            gcall(GPosRot_GetHeightData, 16, {m32(g_World), v[0], v[1], v[2]});
            C.z = (float)(fpop() + (double)0.3f);
            uint32_t h = m32(gcall(GSectionMgr_Blocked, 20, {m32(g_SectionMgrM), F + 0x10, m->m_Unit, m32(F + 4), m32(F + 8)},
                                   regs().set(EAX, F + 0x14)));
            m32(F + 0xC) = h;
            bool clear = !h;
            if (h && h != 0xFFFFFFFFu) {
                uint32_t o = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GUnitM, 0});
                if (o) {
                    uint32_t mv = vcall(o, VS_GetMover, 0);
                    g_esi = mv;                         /* mov esi, eax: kept for the later rings */
                    clear = mv && !(uint8_t)vcall(mv, VTM_Stationary, 0) && !(uint8_t)vcall(mv, VTM_35, 0);
                }
            }
            if (clear) {
                CVector &o = *(CVector *)XBOX_PTR(out);
                o.x = cx;
                o.y = cy;
                o.z = C.z;
                return out;
            }
        }
        mf(F) = (float)((double)mf(F) + 0.5);
    }
}

/* FindClearDestination as its callers make the call. */
static uint32_t CallFindClear(GUnitMover *m, uint32_t pos, uint8_t keep, uint32_t out, uint32_t search)
{
    GuestFrame args(12);
    m32(g_esp) = guest(m);
    m32(g_esp + 4) = out;
    m32(g_esp + 8) = search;
    CallFrame call;
    return FindClearDestination(pos, keep, g_esp);
}

/* GetPath as DoMoveState calls it (the flag in al, this on the stack). */
static uint32_t CallGetPath(GUnitMover *m, bool local)
{
    GuestFrame args(4);
    m32(g_esp) = guest(m);
    uint32_t slot = g_esp;
    CallFrame call;
    return m->GetPath(local, slot);
}

/* 0x00080A50  GUnitMover::DoMoveState: one step of the movement state
 * machine. 0 not blocked, 1 blocked (find a clear spot near, go to
 * extracting), 2 extracting, 3 scooching, 4 / 5 on the global path (5:
 * waiting to re-path), 6 / 7 on a local path (7: waiting). Paths are asked
 * for again at m_160 (0.5 s, or the path finder's time * 0.06 for a local
 * one); GetPath's result: 0 none yet, 1 pending, 2 blocked, 3 arrived.
 * eax: the last call's (the helpers', DoScooch's, ...). */
uint32_t GUnitMover::DoMoveState()
{
    GuestFrame frame(0xC);
    uint32_t F = g_esp;                                 /* FindClearDestination's vector */
    GuestPush saves{g_edi};                                /* push edi */
    m32(g_esp) = g_edi;                                 /* the pushes leave the caller's registers in the frame */
    struct EdiGuard {                                   /* mov edi, ecx: callees see edi = this, the caller gets its edi back */
        uint32_t d = g_edi;
        ~EdiGuard() { g_edi = d; }
    } ediGuard;
    g_edi = guest(this);
    int32_t s = m_MoveState;
    if ((uint32_t)s > 7)
        return (uint32_t)s;
    GuestPush saves2{g_esi};                               /* push esi */
    m32(g_esp) = g_esi;
    uint32_t eax;
    switch (s) {
    case 0: {
        bool tail;
        {
            CallFrame call;
            eax = (uint32_t)DoNotBlockedState(tail);
        }
        if (tail) {                                     /* its tail jump to DoMoveState */
            uint32_t z;
            std::memcpy(&z, &m_Heading.z, 4);
            eax = vcall(guest(this), VT_DoMoveState, 0, {}, regs().set(EAX, z).set(EDX, m_vtable));
        }
        return eax;
    }
    case 3: {
        CallFrame call;
        return DoScoochingState(0);
    }
    case 1: {
        uint32_t p = CallFindClear(this, guest(&m_Velocity), 0, F, 1);
        TargetVector = *(const CVector *)XBOX_PTR(p);
        m_MoveState = 2;
        m_164 = 1;
        return m32(p + 8);
    }
    case 2: {
        CallFrame call;
        return DoExtractingState();
    }
    case 6: {
        uint32_t r;
        {
            CallFrame call;
            r = (uint32_t)DoCollisionCheck();
        }
        if (r) {
            m_MoveState = 1;
            return r;
        }
        bool ok;
        {
            CallFrame call;
            ok = CanStraightPath(TargetVector);
        }
        eax = ok ? 0 : 7;
        m_MoveState = (int32_t)eax;
        return eax;
    }
    case 7: {
        uint32_t g = 0;
        if (!(m_160 > g_GameTime())) {
            g = CallGetPath(this, true);
            if (g == 2) {
                m_MoveState = 1;
                return g;
            }
            if (g != 0 && g != 1) {
                vcall(guest(this), VT_PopTargetVector, 0, {}, regs().set(EAX, g).set(EDX, m_vtable));
                eax = g_PathFinder();
                m_MoveState = 0;
                m_164 = 1;
                m_160 = (float)((double)mf(eax) * (double)0.06f + g_GameTime());
                return eax;
            }
            if (g == 1) {
                m_MoveState = 7;
                return g;
            }
        }
        {
            CallFrame call;
            DoMove();
        }
        {
            CallFrame call;
            eax = (uint32_t)DoCollisionCheck();
        }
        if (eax) {
            m_Velocity = m_Heading;
            CallFrame call;
            eax = DoScooch();
        }
        m_MoveState = 7;
        return eax;
    }
    default: {                                          /* 4, 5 */
        if (s == 4) {
            uint32_t r;
            {
                CallFrame call;
                r = (uint32_t)DoCollisionCheck();
            }
            if (r) {
                m_MoveState = 1;
                return r;
            }
        }
        uint32_t g = 0;
        bool arrived = false;
        if (!(m_160 > g_GameTime())) {
            g = CallGetPath(this, false);
            arrived = g == 3;
        }
        m_101 = arrived || (m_Path && m8(guest((CPathStack *)m_Path) + 0xC));
        if (g == 2) {
            m_MoveState = 1;
            return g;
        }
        if (g == 0 || g == 1) {
            {
                CallFrame call;
                DoMove();
            }
            {
                CallFrame call;
                eax = (uint32_t)DoCollisionCheck();
            }
            if (eax) {
                m_Velocity = m_Heading;
                CallFrame call;
                eax = DoScooch();
            }
            m_MoveState = 5;
            return eax;
        }
        eax = vcall(guest(this), VT_PopTargetVector, 0, {}, regs().set(EAX, m_vtable));
        m_MoveState = 0;
        m_160 = (float)((double)g_GameTime() + (double)0.5f);
        return eax;
    }
    }
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_000812E0(void)
{
    avpe_verify_enter(0x000812E0);
    ret(FindClearDestination(reg(EAX), (uint8_t)reg(EDX), g_esp), 12);
    avpe_verify_exit(0x000812E0);
}

void sub_00080A50(void)
{
    avpe_verify_enter(0x00080A50);
    ret(mover(reg(ECX))->DoMoveState(), 0);
    avpe_verify_exit(0x00080A50);
}

} // extern "C"

/* ---- GPathfindingMover::Process and SetOnGround (second pass) ---------- */
namespace avpe {

enum : uint32_t {
    GfsWorld_GetLocation = 0x000DBD10,  /* eax: world, edx: CVector *; (mask) -> LocationEntry * */
    g_World2             = 0x002F687C,
    GetHeightNormal      = 0x000DB560,  /* eax: CVector *, ecx: the location's surface; (CVector *normal) -> st0 */
    CRT_acosVA           = 0x0014F01C,  /* st(0) -> st(0) */
};
enum {
    VTP_Update = 18, VTP_Stationary = 32, VTP_Paused34 = 34, VTP_ProcessTimeslice = 38,
    VTP_ApplyAuxiliaryMotion = 39, VTP_MoveOffSomeone = 41, VTP_SetOnGround = 42, VTU_SetPosRot = 25,
};

/* x87 product of two extended values, rounded to 53 bits. */
static inline double Mul53(long double a, long double b)
{
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfmulp\n\tfldcw %1" : "+t"(a), "=m"(old) : "m"(cw), "u"(b) : "st(1)");
    return (double)a;
}
static inline long double FCos(long double v) { __asm__("fcos" : "+t"(v)); return v; }
static inline long double FSin(long double v) { __asm__("fsin" : "+t"(v)); return v; }

/* The turn towards a tilt, clamped to `rate` (the inlined Sign(d) * rate). */
static double ClampTurn(double d, float rate)
{
    if (!(std::fabs(d) > (double)rate))
        return d;
    double s = d > 0.0 ? 1.0 : d < 0.0 ? -1.0 : 0.0;
    return s * rate;
}

/* 0x0007FAF0  GPathfindingMover::SetOnGround(LocationEntry *): stand on the
 * ground (+0.05) and, on a slope (normal z under 0.99), tilt towards it by
 * TerrainSensitivity, at most half the speed (or 10 steps) per call. The
 * original reuses the argument's slot for the turn rate. */
void GPathfindingMover::SetOnGround(uint32_t loc, uint32_t argSlot)
{
    GuestFrame frame(0x20);
    uint32_t F = g_esp;                                 /* F+0 tilt, F+8 the normal, F+0x14 the position */
    GuestPush saves{g_esi};                                /* push esi */
    *(CVector *)XBOX_PTR(F + 0x14) = m_Velocity;
    mf(F) = 0.0f;
    mf(F + 4) = 0.0f;
    gcall(GetHeightNormal, 4, {F + 8}, regs().set(EAX, F + 0x14).set(ECX, m32(loc + 0x20) + 0xC));
    m_Velocity.z = (float)(fpop() + (double)0.05f);
    if (mf(F + 0x10) < 0.99f) {
        fpush(mf(F + 0x10));
        gcall(CRT_acosVA, 0, {});
        double a = fpop();
        long double b = x87_fpatan(mf(F + 8), -(long double)mf(F + 0xC));
        long double h = x87_add53(b, -(long double)m_Rot.z);
        mf(F) = (float)(Mul53(FCos(h), a) * (double)MoverData.TerrainSensitivity);
        mf(F + 4) = (float)(Mul53(FSin(h), a) * (double)MoverData.TerrainSensitivity);
    }
    float maxStep = (float)((double)m_SpeedScale * 10.0);
    mf(argSlot) = maxStep;
    double s = Speed;
    if (s < (double)maxStep)
        s = maxStep;
    float rate = (float)(0.5 * s);
    mf(argSlot) = rate;
    double d = ClampTurn(AngleDiff(m_Rot.x, mf(F)), rate);
    m_Rot.x = (float)(d + m_Rot.x);
    d = ClampTurn(AngleDiff(m_Rot.y, mf(F + 4)), rate);
    m_Rot.y = (float)(d + m_Rot.y);
}

/* gcall/vcall that leave ebp as the callee left it. The lifted code
 * publishes its frame in g_ebp (_ftol and frame functions never restore it)
 * and a lifted body calling them keeps that, while gcall puts the caller's
 * ebp back. Later frameless callees inherit g_ebp and may store it, so
 * Process must hand on what the lifted body would. */
static inline uint32_t xgcall(uint32_t va, uint32_t pops, std::initializer_list<uint32_t> args, const Regs &r = Regs())
{
    uint32_t save_ebx = g_ebx, save_esi = g_esi, save_edi = g_edi;
    const uint32_t *a = args.begin();
    for (size_t i = args.size(); i-- > 0;) PUSH32(g_esp, a[i]);
    PUSH32(g_esp, 0xDEC0DE00u);
    if (r.has[EAX]) g_eax = r.v[EAX];
    if (r.has[ECX]) g_ecx = r.v[ECX];
    if (r.has[EDX]) g_edx = r.v[EDX];
    if (r.has[EBX]) g_ebx = r.v[EBX];
    if (r.has[ESI]) g_esi = r.v[ESI];
    if (r.has[EDI]) g_edi = r.v[EDI];
    avpe_verify_call(va, (uint32_t)args.size());
    recomp_func_t fn = recomp_lookup(va);
    if (!avpe_verify_stub(va)) fn();
    avpe_verify_return(va);
    if (pops == 0) g_esp += 4 * (uint32_t)args.size();
    /* ebx is left as the callee left it: a callee the LTO build compiled with
     * ebx as a scratch register (sub_0007FAF0 and friends) clobbers it, and
     * Process pushes it again for SetPosRot */
    (void)save_ebx;
    g_esi = save_esi; g_edi = save_edi;
    return g_eax;
}
static inline uint32_t xvcall(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {}, Regs r = Regs())
{
    return xgcall(m32(m32(obj) + 4 * slot), pops, args, r.set(ECX, obj));
}

/* 0x0007F800  GPathfindingMover::Process: take the unit's position and
 * orientation (plus RotationalOffset: a half turn while walking backwards,
 * mode -1), apply auxiliary motion, then run fixed timeslices
 * (ProcessTimeslice) for the time since the last process, unless paused or
 * carried; the step is 1/30 s, or the real time for a slow non-player unit
 * near the end of its path. Then settle on the ground (SetOnGround; back to
 * the last good position when off the map) and hand the result to the
 * unit (SetPosRot). false. */
bool GPathfindingMover::Process()
{
    GuestFrame frame(0xC);
    uint32_t F = g_esp;                                 /* F+3 carried, F+4 the time step, F+8 &m_Velocity */
    const uint32_t sebx = g_ebx, sebp = g_seh_ebp, sesi = g_esi, sedi = g_edi;
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                               /* push ebx, ebp, esi, edi */
    /* the pushes leave the caller's registers in the dead stack; later
     * callees at this depth read them as stale locals */
    m32(F - 4) = sebx; m32(F - 8) = sebp; m32(F - 12) = sesi; m32(F - 16) = sedi;
    /* so do the return addresses of its calls (n argument words down from the pushes) */
    auto ra = [&](int n, uint32_t a) { m32(F - 20 - 4 * n) = a; };
    uint32_t gp0 = xvcall(m_Unit, VTU_GetPos, 0);
    ra(0, 0x0007F814);
    m_Pos = *(const CVector *)XBOX_PTR(gp0);
    uint32_t gp1 = xvcall(m_Unit, 20, 0);
    ra(0, 0x0007F834);
    m_Rot = *(const CVector *)XBOX_PTR(gp1);
    m_Velocity = m_Pos;
    m32(F + 8) = guest(&m_Velocity);
    if (m_SpeedMode == -1)
        m32(guest(this) + 0x5C) = 0x40490FD0;           /* RotationalOffset.z = 3.14159 */
    else
        RotationalOffset.z = 0.0f;
    xvcall(guest(this), VTP_ApplyAuxiliaryMotion, 0);
    ra(0, 0x0007F88B);
    m_Rot.x = (float)((double)RotationalOffset.x + m_Rot.x);
    m_Rot.y = (float)((double)RotationalOffset.y + m_Rot.y);
    m_Rot.z = (float)((double)RotationalOffset.z + m_Rot.z);
    float now = g_GameTime();
    float dt = (float)((double)now - m_WakeupTime);
    m_WakeupTime = now;
    mf(F + 4) = dt;
    uint32_t p90 = m32(guest(this) + 0x90);
    bool carried = p90 && m8(p90) && m_40;
    m8(F + 3) = carried;
    bool paused = (uint8_t)xvcall(guest(this), VTP_Paused34, 0);
    ra(0, 0x0007F8E8);
    if (!paused && !carried) {
        TimeRemaining = (float)((double)dt + TimeRemaining);
        std::memcpy(&m_SpeedScale, gp(0x00206D08), 4);  /* 1/30 */
        uint32_t parent = m_Parent;
        if (!m8(parent + 6) && !(dt == 0.0f) && m16(parent + 0x18) != 1 && m_Path && m_Path->m_Top < 2)
            m_SpeedScale = dt;
        xvcall(guest(this), VTP_Update, 0);
        ra(0, 0x0007F954);
        if (TimeRemaining > m_SpeedScale) {
            for (;;) {
                bool still = (uint8_t)xvcall(guest(this), VTP_Stationary, 0);
                ra(0, 0x0007F96E);
                if (still) {
                    TimeRemaining = 0.0f;
                    xvcall(guest(this), VTP_MoveOffSomeone, 0);
                    ra(0, 0x0007F9BE);
                    break;
                }
                TimeRemaining = (float)((double)TimeRemaining - m_SpeedScale);
                int32_t r = (int32_t)xvcall(guest(this), VTP_ProcessTimeslice, 0);
                ra(0, 0x0007F988);
                if (r == 4 || r == 5 || r == 6 || r == 7 || r == 2) {
                    TimeRemaining = 0.0f;
                    break;
                }
                if (!(TimeRemaining > m_SpeedScale))
                    break;
            }
        }
    }
    m_Rot.x = (float)((double)m_Rot.x - RotationalOffset.x);
    m_Rot.y = (float)((double)m_Rot.y - RotationalOffset.y);
    m_Rot.z = (float)((double)m_Rot.z - RotationalOffset.z);
    uint32_t world = m32(g_World2);
    uint32_t loc = xgcall(GfsWorld_GetLocation, 4, {0x7FFFFFFF}, regs().set(EAX, world).set(EDX, guest(&m_Velocity)));
    ra(1, 0x0007F9F0);
    if (loc) {
        xvcall(guest(this), VTP_SetOnGround, 4, {loc});
        ra(1, 0x0007F9FF);
    } else {
        m_Velocity = m_LastPos;
        uint32_t dl = xgcall(GfsWorld_GetLocation, 4, {0x7FFFFFFF}, regs().set(EAX, world).set(EDX, guest(&m_Dest)));
        ra(1, 0x0007FA2F);
        if (!dl) {
            m_Dest = m_LastPos;
            TargetVector = m_LastPos;
        }
        loc = xgcall(GfsWorld_GetLocation, 4, {0x7FFFFFFF}, regs().set(EAX, world).set(EDX, guest(&m_Velocity)));
        ra(1, 0x0007FA6B);
        xvcall(guest(this), VTP_SetOnGround, 4, {loc});
        ra(1, 0x0007FA74);
    }
    if (carried) {
        double s = (double)mf(m_40 + 8) + m_44;
        m_44 = (float)s;
        m_Velocity.z = (float)(s + m_Velocity.z);
    } else {
        m_44 = 0.0f;
    }
    m_LastPos = m_Pos;
    if (bTurnIndifference) {
        m_Rot.x = 0.0f;
        m_Rot.y = 0.0f;
    }
    xvcall(m_Unit, VTU_SetPosRot, 8, {guest(&m_Velocity), guest(&m_Rot)}, regs().set(ESI, m_Unit).set(EDI, guest(&m_Rot)));
    ra(2, 0x0007FAE1);
    return false;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_0007FAF0(void)
{
    avpe_verify_enter(0x0007FAF0);
    pfmover(reg(ECX))->SetOnGround(arg(0), g_esp + 4);
    ret_void(4);
    avpe_verify_exit(0x0007FAF0);
}

void sub_0007F800(void)
{
    avpe_verify_enter(0x0007F800);
    ret_al(pfmover(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x0007F800);
}

} // extern "C"

/* ---- CMover: Process, auxiliary motion; a sphere-collision helper ------ */
namespace avpe {

enum { VTC_Paused = 34, VTC_Stationary = 32, VTC_ProcessTimeslice = 38, VTC_ApplyAuxiliaryMotion = 39, VTC_KeepInWorld = 37,
       VTP_SetPosRot = 25 };
enum : uint32_t { CMatrix_SetEulerXYZS = 0x000E9F60, RTTI_GPhysicalC = 0x0027E72C };

/* 0x00121D80  CMover::ApplyAuxiliaryMotion: move the position by the
 * auxiliary motion (m_40; rotated by the orientation), keeping the height
 * above the ground, unless that spot is blocked. true when there is a
 * motion source. 16-byte aligned frame. */
bool CMover::ApplyAuxiliaryMotion()
{
    uint32_t saved = g_esp;
    g_esp -= 4;
    MEM32(g_esp) = g_ebp;                               /* push ebp */
    g_ebp = g_seh_ebp = g_esp;                          /* mov ebp, esp: the lifted body publishes the frame and never restores it */
    g_esp = (g_esp & ~0xFu) - 0x64;
    uint32_t B = g_esp;                                 /* B+4 the new height, B+8 Blocked's result, B+0xC the new
                                                           position, B+0x18 the motion, B+0x24 the matrix */
    g_esp -= 12;                                        /* push ebx, esi, edi */
    bool r = false;
    if (m_40) {
        gcall(CMatrix_SetEulerXYZS, 0, {}, regs().set(ECX, B + 0x24).set(EDX, guest(&m_Rot)).set(ESI, 0x00206A88));
        uint32_t o;
        {
            CallFrame call;
            o = TransformPoint(B + 0x18, B + 0x24, m_40);
        }
        m_AuxMotion = *(const CVector *)XBOX_PTR(o);
        CVector n;
        n.x = (float)((double)m_AuxMotion.x + m_Pos.x);
        n.y = (float)((double)m_AuxMotion.y + m_Pos.y);
        n.z = (float)((double)m_AuxMotion.z + m_Pos.z);
        *(CVector *)XBOX_PTR(B + 0x18) = n;
        *(CVector *)XBOX_PTR(B + 0xC) = n;
        uint32_t world = m32(g_World);
        uint32_t v[3];
        std::memcpy(v, &n, 12);
        gcall(GPosRot_GetHeightData, 16, {world, v[0], v[1], v[2]});
        float hNew = (float)fpop();
        mf(B + 4) = hNew;
        std::memcpy(v, &m_Pos, 12);
        gcall(GPosRot_GetHeightData, 16, {world, v[0], v[1], v[2]});
        double hOld = fpop();
        mf(B + 0x14) = (float)((double)hNew - hOld + (double)n.z);
        uint32_t h = m32(gcall(GSectionMgr_Blocked, 20, {m32(g_SectionMgrM), B + 8, m_Parent, 2, 0},
                               regs().set(EAX, B + 0xC)));
        if (!h)
            m_Pos = *(const CVector *)XBOX_PTR(B + 0xC);
        r = true;
    }
    g_esp = saved;
    return r;
}

/* 0x00121EB0  CMover::Process: take the parent's position and orientation
 * (plus RotationalOffset), apply auxiliary motion, run fixed timeslices
 * (1/30 s) for the frame time unless paused or stationary, keep it in the
 * world if asked (slot 37), and give the parent (if physical) the result.
 * false. */
bool CMover::Process()
{
    GuestPush saves{g_ebx, g_esi, g_edi};                               /* push ebx, esi, edi */
    uint32_t parent = m_Parent;
    m_Pos = *(const CVector *)XBOX_PTR(vcall(parent, VS_GetPos, 0));
    m_Rot = *(const CVector *)XBOX_PTR(vcall(parent, VS_GetRot, 0));
    vcall(guest(this), VTC_ApplyAuxiliaryMotion, 0);
    m_Rot.x = (float)((double)RotationalOffset.x + m_Rot.x);
    m_Rot.y = (float)((double)RotationalOffset.y + m_Rot.y);
    m_Rot.z = (float)((double)RotationalOffset.z + m_Rot.z);
    if (!(uint8_t)vcall(guest(this), VTC_Paused, 0)) {
        const float step = mf(0x002069C0);
        double t = (double)g_FrameTime() + TimeRemaining;
        TimeRemaining = (float)t;
        if (t > (double)step) {
            for (;;) {
                if ((uint8_t)vcall(guest(this), VTC_Stationary, 0)) {
                    TimeRemaining = 0.0f;
                    break;
                }
                TimeRemaining = (float)((double)TimeRemaining - step);
                vcall(guest(this), VTC_ProcessTimeslice, 0);
                if (!(TimeRemaining > step))
                    break;
            }
        }
    }
    if ((uint8_t)vcall(guest(this), VTC_KeepInWorld, 0)) {
        GuestPush saves2{g_ebp};                           /* push ebp */
        uint32_t world = m32(0x002F687C);
        uint32_t loc = gcall_at(0x00121FA0, 0x000DBD10, 4, {0x7FFFFFFF}, regs().set(EAX, world).set(EDX, guest(&m_Pos)));
        gcall_at(0x00121FB0, 0x000DBE80, 4, {m32(0x002069BC)}, regs().set(EAX, world).set(ECX, loc).set(EDX, guest(&m_Pos)));
    }
    m_Rot.x = (float)((double)m_Rot.x - RotationalOffset.x);
    m_Rot.y = (float)((double)m_Rot.y - RotationalOffset.y);
    m_Rot.z = (float)((double)m_Rot.z - RotationalOffset.z);
    uint32_t p = gcall(RTDynamicCast, 0, {m_Parent, 0, RTTI_GObject, RTTI_GPhysicalC, 0});
    if (p)
        vcall(p, VTP_SetPosRot, 8, {guest(&m_Pos), guest(&m_Rot)});
    return false;
}

/* 0x00122450  (ecx: a {.., .., CVector *pos, CVector *euler} record, edi:
 * out; on the stack a record whose CVector at +8 is an offset) out = pos,
 * or pos plus the offset rotated by the euler angles when its x is not 0.
 * 16-byte aligned frame. */
static void OffsetPoint(uint32_t rec, uint32_t out, uint32_t arg)
{
    uint32_t saved = g_esp;
    g_esp -= 4;
    MEM32(g_esp) = g_ebp;                               /* push ebp */
    g_ebp = g_seh_ebp = g_esp;                          /* mov ebp, esp: the lifted body publishes the frame and never restores it */
    g_esp = (g_esp & ~0xFu) - 0x58;
    uint32_t B = g_esp;                                 /* B+0xC the result, B+0x18 the matrix */
    g_esp -= 8;                                         /* push ebx, esi */
    uint32_t src;
    if (mf(arg + 8) == 0.0f) {
        src = m32(rec + 8);
    } else {
        gcall(CMatrix_SetEulerXYZS, 0, {}, regs().set(ECX, B + 0x18).set(EDX, m32(rec + 0xC)).set(ESI, m32(rec + 8)));
        CallFrame call;
        src = TransformPoint(B + 0xC, B + 0x18, arg + 8);
    }
    *(CVector *)XBOX_PTR(out) = *(const CVector *)XBOX_PTR(src);
    g_esp = saved;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_00121D80(void)
{
    avpe_verify_enter(0x00121D80);
    ret_al(cmover(reg(ECX))->ApplyAuxiliaryMotion(), 0);
    avpe_verify_exit(0x00121D80);
}

void sub_00121EB0(void)
{
    avpe_verify_enter(0x00121EB0);
    ret_al(cmover(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x00121EB0);
}

void sub_00122450(void)
{
    avpe_verify_enter(0x00122450);
    OffsetPoint(reg(ECX), reg(EDI), arg(0));
    ret_void(4);
    avpe_verify_exit(0x00122450);
}

} // extern "C"

/* ---- projectile movers: the simple ones (second pass) ------------------ */
namespace avpe {

/* GProjectileMover's fields (Projectile.cpp's class; its movers live here),
 * and the ballistic / hurl movers' own. Offsets from the base of the mover. */
enum : uint32_t {
    PM_Target    = 0x98,   /* the target handle (MoveTo(HGOBJECT)) */
    PM_Speed     = 0xA0,
    PM_Bounces   = 0xA0,   /* GBallisticMover: non-zero: bounce on landing */
    PM_HasPitch  = 0xA8,   /* Rotate pitches along the velocity */
    PM_Velocity  = 0xAC,   /* GStraightMover's velocity (CVector) */
    BM_Bounce    = 0xB0,   /* bounce factor */
    BM_B8        = 0xB8,
    BM_Spin      = 0xBC,   /* CVector added to the orientation each step */
    BM_Gravity   = 0xC8,
    BM_Velocity  = 0xCC,   /* CVector */
    HM_E0        = 0xE0,
};
enum { VTPM_CheckHit = 43, VTPM_Move = 44, VTPM_Rotate = 45, VTPM_Stop = 27, VTPP_38 = 38 };
enum : uint32_t { CRT_asinVA = 0x00151EDC };

static inline double TimeStep() { return mf(0x00206D50); }   /* the projectile timeslice */

/* m_Pos += step * velocity (z rounded to float first, as the original
 * stores it). */
static void StepPosition(CMover *m, uint32_t vel)
{
    GuestFrame frame(0xC);
    double dx = TimeStep() * mf(vel), dy = TimeStep() * mf(vel + 4);
    float dz = (float)(TimeStep() * mf(vel + 8));
    mf(g_esp + 8) = dz;
    m->m_Pos.x = (float)(dx + m->m_Pos.x);
    m->m_Pos.y = (float)(dy + m->m_Pos.y);
    m->m_Pos.z = (float)((double)dz + m->m_Pos.z);
}

/* 0x000767F0  GStraightMover::MoveTo(HGOBJECT): fly along the parent's
 * orientation at the projectile speed, towards the target handle. */
static void StraightMoveToObject(CMover *m, uint32_t h)
{
    GuestFrame frame(0xC);
    uint32_t F = g_esp;
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t self = guest(m);
    m32(self + PM_Target) = h;
    CVector r = *(const CVector *)XBOX_PTR(vcall(m->m_Parent, VS_GetRot, 0));
    *(CVector *)XBOX_PTR(F) = r;
    m->Flags |= 1;
    float speed = mf(self + PM_Speed);
    long double cx = FCos(r.x);
    mf(self + PM_Velocity) = (float)(Mul53(FSin(r.z), cx) * (double)speed);
    mf(self + PM_Velocity + 4) = (float)-(Mul53(FCos(r.z), cx) * (double)speed);
    mf(self + PM_Velocity + 8) = (float)-SinMul(r.x, speed);
}

/* 0x00076AF0 / 0x000774D0  GBallisticMover / GHurlMover::Attach(CMoverCustomData *):
 * speed, 0xB8, the spin, gravity (and the hurl mover's 0xE0). eax: the last
 * field copied. */
static uint32_t BallisticAttach(CMover *m, uint32_t d, bool hurl)
{
    GuestPush saves{g_esi, g_edi};                                /* push esi, edi */
    uint32_t self = guest(m);
    std::memcpy(&m->Speed, gp(d), 4);
    m32(self + BM_B8) = m32(d + 4);
    *(CVector *)XBOX_PTR(self + BM_Spin) = *(const CVector *)XBOX_PTR(d + 8);
    m32(self + BM_Gravity) = m32(d + 0x14);
    if (!hurl)
        return m32(d + 0x14);
    m32(self + HM_E0) = m32(d + 0x18);
    return m32(d + 0x18);
}

/* 0x00077220  GBallisticMover::Rotate: spin; with pitch on, point the
 * nose along the velocity (asin of -vz / |v|). */
static void BallisticRotate(CMover *m)
{
    GuestFrame frame(0xC);
    uint32_t F = g_esp;
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t self = guest(m);
    m->m_Rot.x = (float)((double)mf(self + BM_Spin) + m->m_Rot.x);
    m->m_Rot.y = (float)((double)mf(self + BM_Spin + 4) + m->m_Rot.y);
    m->m_Rot.z = (float)((double)mf(self + BM_Spin + 8) + m->m_Rot.z);
    if (!m32(self + PM_HasPitch))
        return;
    CVector v = *(const CVector *)XBOX_PTR(self + BM_Velocity);
    *(CVector *)XBOX_PTR(F) = v;
    double len = std::sqrt((double)v.y * v.y + (double)v.x * v.x + (double)v.z * v.z);
    double s = 1.0 / len * v.z;
    mf(F + 8) = (float)s;
    fpush(-s);
    gcall(CRT_asinVA, 0, {});
    m->m_Rot.x = (float)fpop();
}

/* 0x000772C0  GBallisticMover::ProcessTimeslice: fall, move, rotate; on
 * the parent's say-so (its slot 38) check for a hit; below the ground land:
 * stop, or bounce (velocity and spin scaled by the bounce factor) until
 * slow. 1. */
static uint32_t BallisticProcessTimeslice(CMover *m)
{
    GuestFrame frame(4);                                /* push ecx: the ground height */
    uint32_t F = g_esp;
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t self = guest(m);
    mf(self + BM_Velocity + 8) = (float)(TimeStep() * mf(self + BM_Gravity) + mf(self + BM_Velocity + 8));
    vcall(self, VTPM_Move, 0, {}, regs().set(EAX, m->m_vtable));
    vcall(self, VTPM_Rotate, 0, {}, regs().set(EDX, m->m_vtable));
    uint32_t v[3];
    std::memcpy(v, &m->m_Pos, 12);
    gcall(GPosRot_GetHeightData, 16, {m32(g_World), v[0], v[1], v[2]});
    mf(F) = (float)fpop();
    bool land;
    if ((uint8_t)vcall(m->m_Parent, VTPP_38, 0)) {
        int32_t r = (int32_t)vcall(self, VTPM_CheckHit, 0);
        if (r != -1) {
            if (r)
                vcall(self, VTPM_Stop, 0);
            return 1;
        }
        land = true;
    } else {
        land = mf(F) > m->m_Pos.z;
    }
    if (!land)
        return 1;
    m->m_Pos.z = (float)((double)mf(F) + (double)0.05f);
    if (!m32(self + PM_Bounces)) {
        vcall(self, VTPM_Stop, 0);
        return 1;
    }
    float b = mf(self + BM_Bounce);
    mf(self + BM_Velocity + 8) = (float)((double)b * mf(self + BM_Velocity + 8) - mf(self + BM_Velocity + 8));
    mf(self + BM_Spin) = (float)((double)b * mf(self + BM_Spin));
    mf(self + BM_Spin + 4) = (float)((double)b * mf(self + BM_Spin + 4));
    mf(self + BM_Spin + 8) = (float)((double)b * mf(self + BM_Spin + 8));
    if (std::fabs((double)mf(self + BM_Velocity + 8)) < 1.0)
        vcall(self, VTPM_Stop, 0);
    return 1;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_000767F0(void)
{
    avpe_verify_enter(0x000767F0);
    StraightMoveToObject(cmover(reg(ECX)), arg(0));
    ret_void(4);
    avpe_verify_exit(0x000767F0);
}

/* 0x000769C0  GStraightMover::ProcessTimeslice: 0 while not moving; else
 * step and tail-jump to the hit check (slot 43), which returns for us. */
void sub_000769C0(void)
{
    avpe_verify_enter(0x000769C0);
    CMover *m = cmover(reg(ECX));
    if (!m->Flags) {
        ret(0, 0);
    } else {
        StepPosition(m, guest(m) + PM_Velocity);
        g_eax = m->m_vtable;
        g_ecx = guest(m);
        TailJump(m32(m->m_vtable + 4 * VTPM_CheckHit));
    }
    avpe_verify_exit(0x000769C0);
}

void sub_00076AF0(void)
{
    avpe_verify_enter(0x00076AF0);
    ret(BallisticAttach(cmover(reg(ECX)), arg(0), false), 4);
    avpe_verify_exit(0x00076AF0);
}

void sub_000774D0(void)
{
    avpe_verify_enter(0x000774D0);
    ret(BallisticAttach(cmover(reg(ECX)), arg(0), true), 4);
    avpe_verify_exit(0x000774D0);
}

/* 0x000771D0  GBallisticMover::Move */
void sub_000771D0(void)
{
    avpe_verify_enter(0x000771D0);
    CMover *m = cmover(reg(ECX));
    StepPosition(m, guest(m) + BM_Velocity);
    ret_void(0);
    avpe_verify_exit(0x000771D0);
}

void sub_00077220(void)
{
    avpe_verify_enter(0x00077220);
    BallisticRotate(cmover(reg(ECX)));
    ret_void(0);
    avpe_verify_exit(0x00077220);
}

void sub_000772C0(void)
{
    avpe_verify_enter(0x000772C0);
    ret(BallisticProcessTimeslice(cmover(reg(ECX))), 0);
    avpe_verify_exit(0x000772C0);
}

} // extern "C"

/* ---- guided, smart-gun, A-mag and landing movers: the small methods ---- */
namespace avpe {

/* GGuidedMover's fields (offsets from the mover). */
enum : uint32_t {
    GM_TargetOffset = 0xB8,  /* CVector added to the target's position */
    GM_Spread       = 0xC4,  /* GenerateTargetOffset's range */
    GM_GroundHeight = 0xC8,  /* ProcessGround: stay this high above the ground (0: off) */
    GM_HomingTarget = 0xD0,  /* u8: the target is homable (its byte 0x26A) */
    GM_CourseTime   = 0xDC,
    GM_CourseVel    = 0xE0,  /* CVector: the set-course velocity */
    GM_CourseStart  = 0xEC,
    GM_CourseEnd    = 0xF0,
    GM_LaunchTime   = 0xF4,
    PM_TargetHandle = 0x9C,
    HM_Pitch        = 0xE0,  /* GHurlMover: pitch offset */
    HM_Held         = 0xE4,  /* GHurlMover: u8, no pitching */
    LM_TurnRate     = 0xB8,  /* GLandingMover */
    LM_Heading      = 0xBC,
    GProjectileMover_GetTargetPos = 0x000763B0,
    GStraightMover_ProcessTimesliceVA = 0x000769C0,
    CRT_rand        = 0x001475B7,
};
enum { VTPM_GenerateTargetOffset = 47, VTPM_GetTargetPos = 41, VTPM_MoveToObject = 23 };

/* 0x00078650  GGuidedMover::GenerateSetCourseVelocity (this in eax): the
 * parent's facing at the launch speed (times the timeslice), into the
 * course velocity and the velocity. eax: the y component's bits. */
static uint32_t GenerateSetCourseVelocity(CMover *m)
{
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t self = guest(m);
    const CVector &r = *(const CVector *)XBOX_PTR(vcall(m->m_Parent, VS_GetRot, 0));
    double s = TimeStep() * mf(self + PM_Speed);
    CVector &c = *(CVector *)XBOX_PTR(self + GM_CourseVel);
    c.x = (float)Mul53(FCos(r.x), FSin(r.z));
    c.y = (float)-Mul53(FCos(r.x), FCos(r.z));
    c.z = (float)-FSin(r.x);
    c.x = (float)(s * c.x);
    c.y = (float)(s * c.y);
    c.z = (float)(s * c.z);
    *(CVector *)XBOX_PTR(self + PM_Velocity) = c;
    uint32_t y;
    std::memcpy(&y, &c.y, 4);
    return y;
}

/* 0x000785B0  GGuidedMover::GenerateTargetOffset: a random offset within
 * +-Spread/2 on each axis (three rand() calls). */
static void GuidedGenerateTargetOffset(CMover *m)
{
    GuestFrame frame(8);
    uint32_t F = g_esp;
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t self = guest(m);
    const double k = mf(0x00206D28);                    /* 1 / 32767 */
    int32_t r = (int32_t)gcall(CRT_rand, 0, {});
    m32(F) = (uint32_t)r;
    mf(self + GM_TargetOffset) = (float)((double)r * mf(self + GM_Spread) * k);
    r = (int32_t)gcall(CRT_rand, 0, {});
    m32(F) = (uint32_t)r;
    mf(self + GM_TargetOffset + 4) = (float)((double)r * mf(self + GM_Spread) * k);
    float half = (float)(0.5 * mf(self + GM_Spread));
    mf(F) = half;
    mf(self + GM_TargetOffset) = (float)((double)mf(self + GM_TargetOffset) - half);
    mf(self + GM_TargetOffset + 4) = (float)((double)mf(self + GM_TargetOffset + 4) - half);
    r = (int32_t)gcall(CRT_rand, 0, {});
    m32(F + 4) = (uint32_t)r;
    mf(self + GM_TargetOffset + 8) = (float)((double)r * mf(self + GM_Spread) * k - half);
}

/* 0x00078A30  GAMagMover::GenerateTargetOffset: a point Spread away from
 * the target, at an angle from the launcher plus the handle (as an int)
 * times a fixed step; no height offset. */
static void AMagGenerateTargetOffset(CMover *m)
{
    GuestFrame frame(0x10);
    uint32_t F = g_esp;                                 /* F+0 the angle, F+4 the target position */
    GuestPush saves{g_esi, g_edi};                                /* push esi, edi */
    uint32_t self = guest(m);
    const CVector &p = *(const CVector *)XBOX_PTR(vcall(m->m_Parent, VS_GetPos, 0));
    vcall(self, VTPM_GetTargetPos, 4, {F + 4});
    long double a = x87_fpatan((double)mf(F + 4) - p.x, -((double)mf(F + 8) - p.y));
    mf(F) = (float)a;
    const float twoPi = mf(0x002070CC);
    double r = CRTfmod((double)a, twoPi);
    if (r < 0.0)
        r += twoPi;
    r = r + (double)(int32_t)m32(self + PM_TargetHandle) * mf(0x00305E08);
    m32(self + GM_TargetOffset + 8) = 0;
    mf(self + GM_TargetOffset) = (float)SinMul(r, mf(self + GM_Spread));
    mf(self + GM_TargetOffset + 4) = (float)-CosMul(r, mf(self + GM_Spread));
}

/* 0x00077790  GHurlMover::Rotate: unless held, pitch along the velocity
 * (minus the asin of vz / |v|) from the pitch offset. */
static void HurlRotate(CMover *m)
{
    GuestFrame frame(0xC);
    uint32_t F = g_esp;
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t self = guest(m);
    if (!m32(self + PM_HasPitch) || m8(self + HM_Held))
        return;
    CVector v = *(const CVector *)XBOX_PTR(self + BM_Velocity);
    *(CVector *)XBOX_PTR(F) = v;
    double len = std::sqrt((double)v.y * v.y + (double)v.x * v.x + (double)v.z * v.z);
    double s = 1.0 / len * v.z;
    mf(F + 8) = (float)s;
    fpush(-s);
    gcall(CRT_asinVA, 0, {});
    m->m_Rot.x = (float)((double)mf(self + HM_Pitch) - fpop());
}

/* 0x00078290  GGuidedMover::GetTargetPos(CVector &): the projectile mover's
 * plus the target offset. eax: the base call's. */
static uint32_t GuidedGetTargetPos(CMover *m, uint32_t out)
{
    GuestPush saves{g_esi, g_edi};                                /* push esi, edi */
    uint32_t self = guest(m);
    uint32_t eax = gcall(GProjectileMover_GetTargetPos, 4, {out}, regs().set(ECX, self));
    CVector &o = *(CVector *)XBOX_PTR(out);
    o.x = (float)((double)mf(self + GM_TargetOffset) + o.x);
    o.y = (float)((double)mf(self + GM_TargetOffset + 4) + o.y);
    o.z = (float)((double)mf(self + GM_TargetOffset + 8) + o.z);
    return eax;
}

/* 0x000782D0  GGuidedMover::ProcessGround: keep GroundHeight above the
 * ground. */
static void GuidedProcessGround(CMover *m)
{
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t self = guest(m);
    if (!(mf(self + GM_GroundHeight) > 0.0f))
        return;
    uint32_t v[3];
    std::memcpy(v, &m->m_Pos, 12);
    gcall(GPosRot_GetHeightData, 16, {m32(g_World), v[0], v[1], v[2]});
    double h = fpop();
    if (h > (double)m->m_Pos.z)
        m->m_Pos.z = (float)(h + mf(self + GM_GroundHeight));
}

/* 0x00077CC0  GGuidedMover::OnProjectileConfigured: target the parent's
 * target (0x170), pick an offset, start the course timer now, set the
 * course velocity and start moving. eax: GenerateSetCourseVelocity's. */
static uint32_t GuidedOnProjectileConfigured(CMover *m)
{
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t self = guest(m);
    m32(self + PM_TargetHandle) = m32(m->m_Parent + 0x170);
    vcall(self, VTPM_GenerateTargetOffset, 0, {}, regs().set(EDX, m->m_vtable));
    uint32_t now = m32(0x002F689C);
    m32(self + GM_CourseStart) = now;
    mf(self + GM_CourseEnd) = (float)((double)mf(self + GM_CourseTime) + mf(self + GM_CourseStart));
    m32(self + GM_LaunchTime) = now;
    uint32_t eax;
    {
        CallFrame call;
        eax = GenerateSetCourseVelocity(m);
    }
    m->Flags |= 1;
    return eax;
}

/* 0x00078260  GGuidedMover::RestartCourseTime (this in esi): a new offset;
 * the course runs again from the launch time; then the set-course velocity
 * (a tail jump: its eax). */
static uint32_t RestartCourseTime(CMover *m)
{
    uint32_t self = guest(m);
    vcall(self, VTPM_GenerateTargetOffset, 0, {}, regs().set(EAX, m->m_vtable));
    double t = mf(self + GM_LaunchTime);
    mf(self + GM_CourseStart) = (float)t;
    mf(self + GM_CourseEnd) = (float)(t + mf(self + GM_CourseTime));
    return GenerateSetCourseVelocity(m);
}

/* 0x00078F60  GLandingMover::ProcessTimeslice: while turning (Flags 4)
 * turn towards the landing heading by at most TurnRate * 0xA4 per step;
 * within 0x252028 of it stop turning; then GStraightMover's (a tail jump). */
static void LandingTurn(CMover *m)
{
    GuestPush frame{g_ecx};                                /* push ecx */
    uint32_t F = g_esp;
    uint32_t self = guest(m);
    const double tol = mf(0x00252028);
    if (m->Flags & 4) {
        double step = (double)mf(self + LM_TurnRate) * mf(self + 0xA4) * TimeStep();
        float left = (float)((double)mf(self + LM_Heading) - m->m_Rot.z);
        mf(F) = left;
        if (step > (double)left)
            step = left;
        m->m_Rot.z = (float)(step + m->m_Rot.z);
    }
    if ((double)mf(self + LM_Heading) + tol > (double)m->m_Rot.z &&
        (double)mf(self + LM_Heading) - tol < (double)m->m_Rot.z)
        m->Flags &= ~4u;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_00078650(void)
{
    avpe_verify_enter(0x00078650);
    ret(GenerateSetCourseVelocity(cmover(reg(EAX))), 0);
    avpe_verify_exit(0x00078650);
}

void sub_000785B0(void)
{
    avpe_verify_enter(0x000785B0);
    GuidedGenerateTargetOffset(cmover(reg(ECX)));
    ret_void(0);
    avpe_verify_exit(0x000785B0);
}

void sub_00078A30(void)
{
    avpe_verify_enter(0x00078A30);
    AMagGenerateTargetOffset(cmover(reg(ECX)));
    ret_void(0);
    avpe_verify_exit(0x00078A30);
}

void sub_00077790(void)
{
    avpe_verify_enter(0x00077790);
    HurlRotate(cmover(reg(ECX)));
    ret_void(0);
    avpe_verify_exit(0x00077790);
}

void sub_00078290(void)
{
    avpe_verify_enter(0x00078290);
    ret(GuidedGetTargetPos(cmover(reg(ECX)), arg(0)), 4);
    avpe_verify_exit(0x00078290);
}

void sub_000782D0(void)
{
    avpe_verify_enter(0x000782D0);
    GuidedProcessGround(cmover(reg(ECX)));
    ret_void(0);
    avpe_verify_exit(0x000782D0);
}

void sub_00077CC0(void)
{
    avpe_verify_enter(0x00077CC0);
    ret(GuidedOnProjectileConfigured(cmover(reg(ECX))), 0);
    avpe_verify_exit(0x00077CC0);
}

void sub_00078260(void)
{
    avpe_verify_enter(0x00078260);
    ret(RestartCourseTime(cmover(reg(ESI))), 0);
    avpe_verify_exit(0x00078260);
}

/* 0x00077D10  GGuidedMover::MoveTo(HGOBJECT): home on it; eax: whether it
 * is homable (also kept at 0xD0). */
void sub_00077D10(void)
{
    avpe_verify_enter(0x00077D10);
    CMover *m = cmover(reg(ECX));
    uint32_t h = arg(0), self = guest(m);
    m32(self + PM_Target) = h;
    m->Flags |= 1;
    uint32_t o = GObject_FromHandle(h);
    uint32_t r = o && m8(o + 0x26A) ? 1 : 0;
    m8(self + GM_HomingTarget) = (uint8_t)r;
    g_edx = h >> 16;
    ret(r, 4);
    avpe_verify_exit(0x00077D10);
}

/* 0x00078850  GSmartGunBulletMover::OnTargetDead: drop the target
 * (MoveTo(0), virtual), forget its handle, then the parent's slot 49 (a
 * tail jump). */
void sub_00078850(void)
{
    avpe_verify_enter(0x00078850);
    CMover *m = cmover(reg(ECX));
    uint32_t self = guest(m);
    {
        GuestPush saves{g_esi};                            /* push esi */
        vcall(self, VTPM_MoveToObject, 4, {0}, regs().set(EAX, m->m_vtable));
        m32(self + PM_TargetHandle) = 0xFFFFFFFFu;
    }
    uint32_t parent = m->m_Parent;
    g_ecx = parent;
    g_edx = m32(parent);
    TailJump(m32(m32(parent) + 4 * VSP_OnTargetDead));
    avpe_verify_exit(0x00078850);
}

void sub_00078F60(void)
{
    avpe_verify_enter(0x00078F60);
    CMover *m = cmover(reg(ECX));
    LandingTurn(m);
    g_ecx = guest(m);
    g_edx = m->Flags;
    TailJump(GStraightMover_ProcessTimesliceVA);
    avpe_verify_exit(0x00078F60);
}

} // extern "C"

/* ---- GHurlMover::ProcessTimeslice (second pass) ------------------------ */
namespace avpe {

enum : uint32_t { HM_Bounce = 0xD8, HM_BounceGravity = 0xDC };

/* 0x00077530  GHurlMover::ProcessTimeslice: fall, move, rotate. Hitting
 * something its parent minds (NotifyCollision true): back to where it was;
 * below the ground: stand on it and stop; else if the spot is clear bounce
 * off (level out, reverse and damp the horizontal velocity, scale gravity),
 * otherwise stop. Below the ground without a hit: tell the parent (-1),
 * stand on it, stop. Held (0xE4) once it has hit. 1. */
static uint32_t HurlProcessTimeslice(CMover *m)
{
    GuestFrame frame(0x18);
    uint32_t F = g_esp;                                 /* F+0 ground, F+4 ground + 0.05, F+8 Blocked's result, F+0x10 the old y, z */
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                               /* push ebx, ebp, esi, edi */
    uint32_t self = guest(m);
    mf(self + BM_Velocity + 8) = (float)(TimeStep() * mf(self + BM_Gravity) + mf(self + BM_Velocity + 8));
    uint32_t oldX = m32(self + 0x74);
    m32(F + 0x10) = m32(self + 0x78);
    m32(F + 0x14) = m32(self + 0x7C);
    vcall(self, VTPM_Move, 0, {}, regs().set(EAX, m->m_vtable));
    vcall(self, VTPM_Rotate, 0, {}, regs().set(EDX, m->m_vtable));
    uint32_t v[3];
    std::memcpy(v, &m->m_Pos, 12);
    gcall(GPosRot_GetHeightData, 16, {m32(g_World), v[0], v[1], v[2]});
    mf(F) = (float)fpop();
    uint32_t parent = m->m_Parent;
    mf(F + 4) = (float)((double)mf(0x00206D30) + mf(F));
    gcall(GSectionMgr_Blocked, 20, {m32(g_SectionMgrM), F + 8, parent, 2, 0x10}, regs().set(EAX, guest(&m->m_Pos)));
    uint32_t h = m32(F + 8);
    if (h && (uint8_t)gcall(GPhysical_NotifyCollision, 4, {h}, regs().set(ESI, parent))) {
        m32(self + 0x74) = oldX;
        m32(self + 0x78) = m32(F + 0x10);
        m32(self + 0x7C) = m32(F + 0x14);
        m8(self + HM_Held) = 1;
        if (m->m_Pos.z < mf(F)) {
            m32(self + 0x7C) = m32(F + 4);
            vcall(self, VTPM_Stop, 0);
            return 1;
        }
        if (m32(gcall(GSectionMgr_Blocked, 20, {m32(g_SectionMgrM), F + 8, parent, 2, 0x10}, regs().set(EAX, guest(&m->m_Pos))))) {
            vcall(self, VTPM_Stop, 0);
            return 1;
        }
        m->m_Rot.x = 0.0f;
        mf(self + BM_Velocity) = (float)-((double)mf(self + HM_Bounce) * mf(self + BM_Velocity));
        mf(self + BM_Velocity + 4) = (float)-((double)mf(self + HM_Bounce) * mf(self + BM_Velocity + 4));
        mf(self + BM_Gravity) = (float)((double)mf(self + HM_BounceGravity) * mf(self + BM_Gravity));
    }
    if (m->m_Pos.z < mf(F)) {
        gcall(GPhysical_NotifyCollision, 4, {0xFFFFFFFFu}, regs().set(ESI, parent));
        m32(self + 0x7C) = m32(F + 4);
        vcall(self, VTPM_Stop, 0);
    }
    return 1;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_00077530(void)
{
    avpe_verify_enter(0x00077530);
    ret(HurlProcessTimeslice(cmover(reg(ECX))), 0);
    avpe_verify_exit(0x00077530);
}

} // extern "C"

/* ---- CMsgDeque: saving and loading (MsgDeque.cpp's code, filed here) --- */
namespace avpe {

/* CMsgDeque::Pop, inlined into Save: the head message (0 when empty). */
static uint32_t MsgDequePop(CMsgDeque *d)
{
    if (!d->m_Count)
        return 0;
    uint32_t msg = d->m_pHead + 4;
    uint32_t next = msg + m32(d->m_pHead);
    uint32_t end = d->m_pEnd;
    d->m_pHead = next;
    if (next >= end) {
        if (next == d->m_pTail)
            d->m_pTail = d->m_pWrapEnd;
        d->m_pHead = d->m_pWrapEnd;
        d->m_pWrapEnd = d->m_pBuffer;
        d->m_pDataEnd = end;
    } else if (next >= d->m_pDataEnd) {
        d->m_pHead = d->m_pBuffer;
        d->m_pDataEnd = end;
    }
    d->m_Count--;
    return msg;
}

/* A CLoadSaveBuffer's cursor (+4). The original copies through it with a
 * check that the source is not the cursor itself (a templated copy). */
static inline uint32_t &Cursor(uint32_t buf) { return m32(buf + 4); }

/* 0x00079280  CMsgDeque::Save(CLoadSaveBuffer &) (this in ebx): the count,
 * then each message (its type word, then the message), taking each off the
 * head and queueing it again so the deque ends as it began. The original
 * keeps each size in the buffer argument's slot (dead). */
static void MsgDequeSave(CMsgDeque *d, uint32_t buf, uint32_t argSlot)
{
    GuestFrame frame(4);                                /* push ecx: the index */
    uint32_t F = g_esp;
    GuestPush saves{g_ebp};                                /* push ebp */
    uint32_t cur = Cursor(buf);
    if (guest(&d->m_Count) != cur)
        m32(cur) = (uint32_t)d->m_Count;
    Cursor(buf) += 4;
    m32(F) = 0;
    g_eax = guest(&d->m_Count);                         /* eax as the original leaves it: the count's address, then the count */
    if (d->m_Count <= 0)
        return;
    GuestPush saves2{g_esi, g_edi};                               /* push esi, edi */
    int32_t i = 0;
    do {
        uint32_t msg = MsgDequePop(d);
        cur = Cursor(buf);
        if (argSlot != cur)
            m32(cur) = m32(msg);
        cur = Cursor(buf) += 4;
        uint32_t size = MessageSize(msg);
        m32(argSlot) = size;
        if (msg != cur)
            CopyForward(cur, msg, size);
        Cursor(buf) = cur + size;
        {
            GuestFrame arg(4);
            m32(g_esp) = msg;
            CallFrame call;
            MsgDequeQueue(d, msg);
        }
        m32(F) = (uint32_t)++i;
        g_eax = (uint32_t)i;
    } while (i < d->m_Count);
}

/* 0x00079190  CMsgDeque::Load(CLoadSaveBuffer &) (the deque and the buffer
 * on the stack): the count, then each message: make one of its type
 * (the type's factory), read it over, queue it, free it. The original
 * keeps the count and the type word in its own slots and the buffer
 * argument's. */
static void MsgDequeLoad(uint32_t deque, uint32_t buf, uint32_t bufSlot)
{
    GuestFrame frame(4);                                /* push ecx: the count left */
    uint32_t F = g_esp;
    GuestPush saves{g_ebp};                                /* push ebp */
    uint32_t cur = Cursor(buf);
    int32_t n = (int32_t)(bufSlot != cur ? m32(cur) : m32(bufSlot));
    Cursor(buf) = cur + 4;
    g_eax = cur + 4;                                    /* eax as the original leaves it (dead to the callers) */
    if (n <= 0)
        return;
    GuestPush saves2{g_ebx, g_esi, g_edi};                              /* push ebx, esi, edi */
    m32(F) = (uint32_t)n;
    do {
        cur = Cursor(buf);
        if (bufSlot != cur)
            m32(bufSlot) = m32(cur);
        Cursor(buf) = cur + 4;
        uint32_t create = m32(MessageTypes + 12 * (m32(bufSlot) & 0xFF));
        uint32_t msg = create ? gcall(create, 0, {}) : 0;
        uint32_t size = MessageSize(msg);
        cur = Cursor(buf);
        if (msg != cur)
            CopyForward(msg, cur, size);
        Cursor(buf) = cur + size;
        {
            GuestFrame arg(4);
            m32(g_esp) = msg;
            CallFrame call;
            MsgDequeQueue((CMsgDeque *)XBOX_PTR(deque), msg);
        }
        g_eax = m32(m32(msg - 4) + 8);                  /* the freed record's pool: the last eax */
        ZFree(msg);
        m32(F) = m32(F) - 1;
    } while (m32(F));
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_00079280(void)
{
    avpe_verify_enter(0x00079280);
    MsgDequeSave((CMsgDeque *)XBOX_PTR(reg(EBX)), arg(0), g_esp + 4);
    ret_void(4);
    avpe_verify_exit(0x00079280);
}

void sub_00079190(void)
{
    avpe_verify_enter(0x00079190);
    MsgDequeLoad(arg(0), arg(1), g_esp + 8);
    ret_void(8);
    avpe_verify_exit(0x00079190);
}

} // extern "C"

/* ---- GGuidedMover::IsBounceablePosition (second pass) ------------------ */
namespace avpe {

enum : uint32_t {
    GfsWorld_GetPassibility = 0x000DB7F0,  /* esi: LocationEntry *; (x, y) -> byte * */
    RTTI_2841D0             = 0x002841D0,
};

/* 0x000786D0  GGuidedMover::IsBounceablePosition(LocationEntry *, x, y, z)
 * (edx: where the location entry pointer is; the mover and x, y, z on the
 * stack): true where the ground cell is of kind 0xE0, where it is blocked
 * by the world (-1) or by an object of class 0x2841D0. The original passes
 * the x argument's slot as Blocked's result. */
static bool IsBounceablePosition(uint32_t locPtr, uint32_t args)
{
    GuestFrame frame(0xC);
    uint32_t F = g_esp;                                 /* the position */
    uint32_t mover = m32(args + 4), x = m32(args + 8), y = m32(args + 0xC), z = m32(args + 0x10);
    uint32_t p;
    {
        GuestPush saves{g_esi};                            /* push esi */
        p = gcall(GfsWorld_GetPassibility, 8, {x, y}, regs().set(ESI, m32(locPtr)));
    }
    if ((m8(p) & 0xF0) == 0xE0)
        return true;
    m32(F) = x;
    m32(F + 4) = y;
    m32(F + 8) = z;
    uint32_t h = m32(gcall(GSectionMgr_Blocked, 20, {m32(g_SectionMgrM), args + 8, m32(mover + 0xC), 2, 0},
                           regs().set(EAX, F)));
    if (!h)
        return false;
    if (h == 0xFFFFFFFFu)
        return true;
    return gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_2841D0, 0}) != 0;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_000786D0(void)
{
    avpe_verify_enter(0x000786D0);
    ret_al(IsBounceablePosition(reg(EDX), g_esp), 16);
    avpe_verify_exit(0x000786D0);
}

} // extern "C"

/* ---- GAMagMover::GetCollidee (second pass) ----------------------------- */
namespace avpe {

enum : uint32_t {
    AngleRange   = 0x000272C0,  /* esi: &hi; (centre, half width, &lo): both wrapped into [0, 2PI) */
    AngleBetween = 0x00027270,  /* (a, lo, hi) -> al, the range may wrap */
    AM_Radius    = 0x108,
    AM_HalfWidth = 0x10C,
};

/* 0x00078AD0  GAMagMover::GetCollidee(HGOBJECT *out): 0 (the target) when
 * the target exists, is at least Radius away and lies within HalfWidth of
 * the parent's heading; else -1 (0 also when there is no target object).
 * eax: out. */
static uint32_t AMagGetCollidee(CMover *m, uint32_t out)
{
    GuestFrame frame(0x18);
    uint32_t F = g_esp;                                 /* F+0 angle, F+4 heading / hi, F+8 lo, F+0xC the target */
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t self = guest(m);
    uint32_t h = m32(self + PM_Target);
    m32(F) = h;
    if (!GObject_FromHandle(h)) {
        m32(out) = 0;
        return out;
    }
    vcall(self, VTPM_GetTargetPos, 4, {F + 0xC});
    {
        double dx = (double)mf(F + 0xC) - m->m_Pos.x, dy = (double)mf(F + 0x10) - m->m_Pos.y;
        double r = mf(self + AM_Radius);
        if (r * r > dy * dy + dx * dx) {
            m32(out) = 0xFFFFFFFFu;
            return out;
        }
    }
    m32(F + 4) = m32(vcall(m->m_Parent, VS_GetRot, 0) + 8);
    long double a = x87_fpatan((double)mf(F + 0xC) - m->m_Pos.x, -((double)mf(F + 0x10) - m->m_Pos.y));
    mf(F) = (float)a;
    const float twoPi = mf(0x002070CC);
    double w = CRTfmod((double)a, twoPi);
    mf(F) = (float)w;
    if (w < 0.0)
        mf(F) = (float)((double)mf(F) + twoPi);
    gcall(AngleRange, 12, {m32(F + 4), m32(self + AM_HalfWidth), F + 8}, regs().set(ESI, F + 4));
    bool in = (uint8_t)gcall(AngleBetween, 12, {m32(F), m32(F + 8), m32(F + 4)});
    m32(out) = in ? 0 : 0xFFFFFFFFu;
    return out;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_00078AD0(void)
{
    avpe_verify_enter(0x00078AD0);
    ret(AMagGetCollidee(cmover(reg(ECX)), arg(0)), 4);
    avpe_verify_exit(0x00078AD0);
}

} // extern "C"

/* ---- GStraightMover::MoveTo(const CVector &) (second pass) ------------- */
namespace avpe {

/* 0x00076870  GStraightMover::MoveTo(const CVector &): aim at the point
 * (pitch from asin of the direction's -z; heading from atan2 unless nearly
 * vertical, |z| >= 0.99) and keep the current speed along the new
 * direction. */
static void StraightMoveToPoint(CMover *m, const CVector &v)
{
    GuestFrame frame(0x18);
    uint32_t F = g_esp;                                 /* F+0 the direction, F+0xC the difference */
    GuestPush saves{g_esi, g_edi};                                /* push esi, edi */
    uint32_t self = guest(m);
    m->TargetVector = v;
    float dx = (float)((double)m->TargetVector.x - m->m_Pos.x);
    float dy = (float)((double)m->TargetVector.y - m->m_Pos.y);
    float dz = (float)((double)m->TargetVector.z - m->m_Pos.z);
    mf(F + 0xC) = dx;
    mf(F + 0x10) = dy;
    mf(F + 0x14) = dz;
    mf(F) = dx;
    mf(F + 4) = dy;
    mf(F + 8) = dz;
    double len = std::sqrt((double)dz * dz + (double)dy * dy + (double)dx * dx);
    if (len > 0.0) {
        double inv = 1.0 / len;
        mf(F) = (float)((double)dx * inv);
        mf(F + 4) = (float)((double)mf(F + 4) * inv);
        double z = inv * mf(F + 8);
        mf(F + 8) = (float)z;
        fpush(-z);
        gcall(CRT_asinVA, 0, {});
        m->m_Rot.x = (float)fpop();
        if (std::fabs((double)mf(F + 8)) < (double)0.99f)
            m->m_Rot.z = (float)x87_fpatan(mf(F), -(long double)mf(F + 4));
    }
    double vx = mf(self + PM_Velocity), vy = mf(self + PM_Velocity + 4), vz = mf(self + PM_Velocity + 8);
    double s = std::sqrt(vx * vx + vy * vy + vz * vz);
    float nx = (float)((double)mf(F) * s);
    mf(F + 0xC) = nx;
    mf(self + PM_Velocity) = nx;
    float ny = (float)((double)mf(F + 4) * s);
    mf(F + 0x10) = ny;
    mf(self + PM_Velocity + 4) = ny;
    m->Flags |= 1;
    float nz = (float)(s * mf(F + 8));
    mf(F + 0x14) = nz;
    mf(self + PM_Velocity + 8) = nz;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_00076870(void)
{
    avpe_verify_enter(0x00076870);
    StraightMoveToPoint(cmover(reg(ECX)), *(const CVector *)XBOX_PTR(arg(0)));
    ret_void(4);
    avpe_verify_exit(0x00076870);
}

} // extern "C"

/* ---- the CRT's asin (0x151EDC) and acos (0x14F01C), which only the movers
 * call (asin: the projectile movers; acos: SetOnGround 0x7FAF0) ---------- */
namespace avpe {

enum : uint32_t {
    CRT_fastflag   = 0x002852F4,   /* set: skip the error report (0 in this game) */
    CRT_asinName   = 0x002850C0,   /* "asin", for the error report */
    CRT_acosName   = 0x0026A6B0,   /* "acos" */
    CRT_mathErr    = 0x0014FC17,   /* eax: error type, ecx: name, edx: 0xE, st(0): result; reads the caller's frame */
    CRT_HalfPi80   = 0x0026A6CE,   /* pi/2, 80-bit */
    CRT_Indef80    = 0x0026A6C4,   /* the x87 indefinite NaN, 80-bit */
    CRT_One64      = 0x0020685C,   /* 1.0 */
};

static long double Load80(uint32_t va)
{
    long double v = 0;
    std::memcpy(&v, gp(va), 10);
    return v;
}

/* asin(x) = atan2(x, sqrt((1 + x)(1 - x))) on the x87 under the CRT's
 * control word: the sums, product and root rounded to its precision, the
 * fpatan extended. */
static long double X87Asin(double x, uint16_t cw)
{
    long double r = x;
    uint16_t old;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\t"
                     "fld1\n\tfadd %%st(1), %%st\n\t"
                     "fld1\n\tfsub %%st(2), %%st\n\t"
                     "fmulp\n\tfsqrt\n\tfpatan\n\t"
                     "fldcw %1"
                     : "+t"(r), "=m"(old) : "m"(cw));
    return r;
}

/* acos(x) = atan2(sqrt((1 + x)(1 - x)), x): the same, the operands of
 * fpatan exchanged (fxch). */
static long double X87Acos(double x, uint16_t cw)
{
    long double r = x;
    uint16_t old;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\t"
                     "fld1\n\tfadd %%st(1), %%st\n\t"
                     "fld1\n\tfsub %%st(2), %%st\n\t"
                     "fmulp\n\tfsqrt\n\tfxch %%st(1)\n\tfpatan\n\t"
                     "fldcw %1"
                     : "+t"(r), "=m"(old) : "m"(cw));
    return r;
}

static long double X87Pi()
{
    long double r;
    __asm__ volatile("fldpi" : "=t"(r));
    return r;
}

/* The two CRT functions are one code shape: the entry keeps the argument as
 * a double in its frame (sub esp, 0xC) and calls its worker, which pushes
 * edx and stores the control word over its low half, switches to
 * (cw & 0x300) | 0x7F (the 0x14FC69 helper writes that word over the upper
 * half), then: |x| < 1 the formula; exactly +-1 a stored result (asin:
 * +-pi/2 from an 80-bit constant; acos: 0 for 1, fldpi for -1); |x| > 1 or
 * infinite the indefinite NaN with error 1 (_DOMAIN); a NaN goes through
 * (quieted: error 1, already quiet: 7). The exit restores the control word
 * and pops the slot into edx (so edx is that word, not the caller's). With
 * the CRT's fast flag clear (always here) a domain error is reported
 * (0x14FC17, edx 0xE for asin, 0xD for acos) and a result is reported as
 * type 8 when the precision-exception flag is set; the runtime keeps no
 * sticky exception flags (fnstsw reads TOP and C0..C3), so that report
 * never happens. The lifted bodies read the 80-bit constants (pi/2, the
 * indefinite NaN) as 4-byte floats (about 0, and 0), and lost the
 * NaN/infinity test's flag across the call. */
struct CRTArcFn {
    bool     cosine;
    uint32_t name;                  /* ecx for the error report */
    uint32_t code;                  /* edx for it */
    uint32_t workerRet;             /* the entry's return address after `call worker` */
};

static void CRTArc(const CRTArcFn &fn)
{
    const double x = st(0);
    uint32_t w[2];
    std::memcpy(w, &x, 8);
    const uint32_t lo = w[0], hi = w[1];
    GuestFrame frame(0x0C);                             /* sub esp, 0xC */
    std::memcpy(gp(g_esp), &x, 8);                      /* fst qword [esp] */
    GuestFrame retslot(4);                              /* call the worker */
    m32(g_esp) = fn.workerRet;
    GuestPush saved{g_edx};                                /* push edx */
    const uint32_t slot = g_esp;
    m32(slot) = g_edx;
    uint32_t eax = hi & 0x7FF00000u;                    /* 0x14FCDC: the exponent (all of hi for NaN/inf) */
    const bool special = eax == 0x7FF00000u;
    if (special)
        eax = hi;
    const uint16_t cw = g_fp_control_word;
    m16(slot) = cw;                                     /* fnstcw [esp] */
    long double res = x;
    bool error = false;
    if (special) {
        if ((eax & 0xFFFFFu) || lo) {                   /* NaN (0x14FC80) */
            if (eax & 0x80000u) {
                eax = 7;
            } else {
                double one;
                std::memcpy(&one, gp(CRT_One64), 8);
                res = x + one;                          /* fadd qword: quiets it */
                eax = 1;
            }
        } else {                                        /* infinity */
            res = Load80(CRT_Indef80);
            eax = 1;
        }
        error = true;
    } else {
        if (cw != 0x027F) {                             /* 0x14FC69 */
            const uint16_t ncw = (uint16_t)((cw & 0x300u) | 0x7Fu);
            m16(slot + 2) = ncw;
            g_fp_control_word = ncw;
        }
        if (eax < 0x3FF00000u) {
            res = fn.cosine ? X87Acos(x, g_fp_control_word) : X87Asin(x, g_fp_control_word);
        } else if (eax == 0x3FF00000u && !(((hi & 0xFFFFFu) | lo))) {
            eax = 0;
            g_ecx = hi & 0x80000000u;
            if (fn.cosine) {
                res = g_ecx ? X87Pi() : 0.0L;           /* fldpi / fldz */
            } else {
                res = Load80(CRT_HalfPi80);
                if (g_ecx)
                    res = -res;
            }
        } else {
            res = Load80(CRT_Indef80);
            eax = 1;
            error = true;
        }
    }
    g_fp_stack[g_fp_top] = (double)res;
    if (m32(CRT_fastflag)) {                            /* 0x14FCF2 */
        if (m16(slot) != 0x027F)
            g_fp_control_word = m16(slot);
    } else if (error) {
        eax = gcall(CRT_mathErr, 0, {}, regs().set(EAX, eax).set(ECX, fn.name).set(EDX, fn.code));
    } else {                                            /* 0x14FCFF */
        g_ecx = fn.name;
        const uint16_t c = m16(slot);
        eax = (eax & 0xFFFF0000u) | c;
        if (c != 0x027F) {
            eax &= 0xFFFF0020u;
            if (eax & 0x20u) {
                const uint16_t sw = (uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc);
                eax = (eax & 0xFFFF0000u) | (sw & 0x20u);
            }
            if (eax & 0x20u) {
                eax = gcall(CRT_mathErr, 0, {}, regs().set(EAX, 8).set(ECX, fn.name).set(EDX, fn.code));
            } else {
                g_fp_control_word = m16(slot);
            }
        }
    }
    g_eax = eax;
    g_edx = m32(slot);                                  /* pop edx */
}

} // namespace avpe

extern "C" {
using namespace avpe;

/* 0x00151EDC  asin(st(0)) -> st(0), the Microsoft CRT's x87 version. */
void sub_00151EDC(void)
{
    avpe_verify_enter(0x00151EDC);
    CRTArc({false, CRT_asinName, 0x0E, 0x00151EECu});
    g_esp += 4;                                         /* ret (eax, ecx, edx as CRTArc leaves them) */
    avpe_verify_exit(0x00151EDC);
}

/* 0x0014F01C  acos(st(0)) -> st(0), the same CRT code shape (worker
 * 0x14F039). */
void sub_0014F01C(void)
{
    avpe_verify_enter(0x0014F01C);
    CRTArc({true, CRT_acosName, 0x0D, 0x0014F02Cu});
    g_esp += 4;
    avpe_verify_exit(0x0014F01C);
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
/* 0x00076B30  MoveTo__15GBallisticMoverFRC7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00076B30(void)
{
    avpe_verify_enter(0x00076B30);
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

    esp = esp - 0x14;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    edi = MEM32(esi + 0xC);
    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x00076B43u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00076B40u); } /* indirect call */
    }

    ebx = MEM32(eax);
    ecx = esi + 0x74;
    edx = ecx;
    MEM32(edx) = ebx;
    ebx = MEM32(eax + 4);
    MEM32(edx + 4) = ebx;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    edx = MEM32(esp + 0x28);
    ebp = MEM32(edx);
    eax = esi + 0x34;
    ebx = eax;
    MEM32(ebx) = ebp;
    ebp = MEM32(edx + 4);
    MEM32(ebx + 4) = ebp;
    edx = MEM32(edx + 8);
    MEM32(ebx + 8) = edx;
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    ebp = 0; /* xor self */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = MEM32(esi + 0xA4);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == ebp) goto loc_00076BDF; /* je: equal / zero */

    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x00076BA0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00076B9Du); } /* indirect call */
    }

    ebx = MEM32(eax);
    ecx = esi + 0x80;
    edx = ecx;
    MEM32(edx) = ebx;
    ebx = MEM32(eax + 4);
    MEM32(edx + 4) = ebx;
    eax = MEM32(eax + 8);
    ebx = MEM32(esp + 0x28);
    MEM32(edx + 8) = eax;
    MEM32(esi + 0x84) = ebp;
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x40)); /* fsub dword ptr [edi + 0x40] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    fp_push(MEMF(edi + 0x44)); /* fld float */
    ecx = edi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esi + 0x88) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(edi);
    { uint32_t _icall_target = MEM32(edx + 0x5C); PUSH32(esp, 0x00076BDDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00076BDAu); } /* indirect call */
    }

    goto loc_00076BE3;

loc_00076BDF: ;
    ebx = MEM32(esp + 0x28);

loc_00076BE3: ;
    if (MEM32(esi + 0xAC) == ebp) goto loc_00076C5B; /* je: equal / zero */

    edx = 0; /* xor self */
    ecx = ebx;
    eax = edi;
    MEM32(esi + 0x6C) = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00076BF9u); RECOMP_ICALL_SAFE(0x000D82C0u, _icall_esp); /* manual call 0x000D82C0 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xB4)); /* fadd dword ptr [esi + 0xb4] */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    MEMF(esi + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x00076C18u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* GetPitch__7GPosRotFRC7CVectorPC7CVector */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00076C33; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */

loc_00076C33: ;
    eax = MEM32(esp + 0x28);
    MEMF(esi + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, eax);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00076C44u); RECOMP_ICALL_SAFE(0x00017DA0u, _icall_esp); /* tanf */ /* manual call 0x00017DA0 */
    }

    MEMF(esi + 0xB8) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206D4C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206d4c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00076D95; /* je: equal / zero */

loc_00076C5B: ;
    fp_push(MEMF(esi + 0x6C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00076D4A; /* jp: parity */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xB8)); /* fld float */
    fp_top() = cos(fp_top()); /* fcos */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xC8)); /* fmul dword ptr [esi + 0xc8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_top() = -fp_top(); /* fchs */
    fp_push(MEMF(esi + 0xB8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00076CEC; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0xB8)); /* fld float */
    { fp_top() = tan(fp_top()); fp_push(1.0); } /* fptan */
    fp_pop(); /* fstp st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206D2C)); /* fmul dword ptr [0x206d2c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */

loc_00076CEC: ;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    eax = MEM32(esi + 0x68);
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    POP32(esp, edi);
    eax = eax | 1;
    MEM32(esi + 0x68) = eax;
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] * fp_top()); fp_pop(); /* fmulp st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    MEMF(esi + 0x6C) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x24)); /* fdiv dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esi + 0xCC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esi + 0xD0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0xB8)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esi + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    POP32(esp, ebp);
    fp_pop(); /* fstp st(0) */
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x00076B30); return; } /* ret 4 */

loc_00076D4A: ;
    fp_push(MEMF(esi + 0xB8)); /* fld float */
    eax = MEM32(esi + 0x68);
    fp_top() = cos(fp_top()); /* fcos */
    eax = eax | 1;
    MEM32(esi + 0x68) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x6C)); /* fmul dword ptr [esi + 0x6c] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esi + 0xCC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = cos(fp_top()); /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esi + 0xD0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0xB8)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x6C)); /* fmul dword ptr [esi + 0x6c] */
    MEMF(esi + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */

loc_00076D95: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x00076B30); return; } /* ret 4 */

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
/* 0x00077D60  ProcessTimeslice__12GGuidedMoverFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00077D60(void)
{
    avpe_verify_enter(0x00077D60);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x40;
    PUSH32(esp, esi);
    esi = ecx;
    fp_push(MEMF(esi + 0x74)); /* fld float */
    PUSH32(esp, edi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206F8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206f8c] */
    edi = esi + 0x74;
    ecx = edi;
    edx = MEM32(ecx);
    eax = esi + 0xF8;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(eax + 4) = edx;
    MEM32(eax + 8) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00077D9D; /* jp: parity */

    POP32(esp, edi);
    eax = 1;
    POP32(esp, esi);
    esp = esp + 0x40;
    esp += 4; { avpe_verify_exit(0x00077D60); return; } /* ret */

loc_00077D9D: ;
    fp_push(MEMF(0x206D50)); /* fld float */
    edx = MEM32(esi + 0x98);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xF4)); /* fadd dword ptr [esi + 0xf4] */
    eax = edx;
    PUSH32(esp, ebx);
    eax = eax >> 0x10;
    MEMF(esi + 0xF4) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, ebp);
    ebp = MEM32(esi + 0xC);
    MEM32(esp + 0x1C) = ebp;
    MEM32(esp + 0x28) = edx;
    if (ebx == 0) goto loc_00077E01; /* je: equal / zero */

    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xDC); PUSH32(esp, 0x00077DDCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00077DD6u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00077E92; /* je: equal / zero */

    SET_LO8(eax, MEM8(ebx + 0x26A));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00077E60; /* je: equal / zero */

    SET_LO8(eax, MEM8(esi + 0xD0));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00077E92; /* je: equal / zero */

loc_00077E01: ;
    fp_push(MEMF(esi + 0xAC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00077E88; /* jp: parity */

    fp_push(MEMF(esi + 0xB0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00077E88; /* jp: parity */

    fp_push(MEMF(esi + 0xB4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00077E88; /* jp: parity */

    eax = MEM32(0x304EDC);
    MEM32(edi) = eax;
    ecx = MEM32(0x304EE0);
    MEM32(edi + 4) = ecx;
    edx = MEM32(0x304EE4);
    POP32(esp, ebp);
    POP32(esp, ebx);
    MEM32(edi + 8) = edx;
    POP32(esp, edi);
    eax = 1;
    POP32(esp, esi);
    esp = esp + 0x40;
    esp += 4; { avpe_verify_exit(0x00077D60); return; } /* ret */

loc_00077E60: ;
    SET_LO8(eax, MEM8(ebx + 0x273));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00077E01; /* je: equal / zero */

    SET_LO8(eax, MEM8(ebx + 0x271));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00077E01; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x10C);
    if (((MEM16(ebx + 0x24C) & 0xFFFFu)) != (((uint32_t)(LO16(eax)) & 0xFFFFu))) goto loc_00077E92; /* jne: not equal / not zero */

    goto loc_00077E01;

loc_00077E88: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xB0); PUSH32(esp, 0x00077E92u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00077E8Cu); } /* indirect call */
    }

loc_00077E92: ;
    fp_push(MEMF(esi + 0xF0)); /* fld float */
    MEM32(esp + 0x10) = 0x3F800000;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0xF4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0xf4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00077EC9; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0xF4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xEC)); /* fsub dword ptr [esi + 0xec] */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esi + 0xDC)); /* fdiv dword ptr [esi + 0xdc] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_00077EC9: ;
    ecx = MEM32(esi + 0x88);
    eax = MEM32(esi + 0x98);
    edx = MEM32(esi + 0x80);
    MEM32(esp + 0x20) = ecx;
    ecx = eax;
    ecx = ecx >> 0x10;
    ebp = esi + 0x80;
    MEM32(esp + 0x28) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x18) = edx;
    if (eax == 0) goto loc_00078179; /* je: equal / zero */

    eax = MEM32(esi + 0x104);
    if (eax == 0) goto loc_00077F1D; /* je: equal / zero */

    edx = MEM32(esp + 0x1C);
    SET_LO8(eax, MEM8(edx + 0x134));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00078179; /* jne: not equal / not zero */

loc_00077F1D: ;
    eax = MEM32(esi);
    ecx = esp + 0x38;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0xA4); PUSH32(esp, 0x00077F2Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00077F26u); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 8)); /* fsub dword ptr [edi + 8] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x206D4C)); /* fsub dword ptr [0x206d4c] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x00077F75u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00077F90; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */

loc_00077F90: ;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x00077FAFu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00077FCA; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */

loc_00077FCA: ;
    edx = MEM32(esp + 0x1C);
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xF4)); /* fld float */
    eax = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xEC)); /* fsub dword ptr [esi + 0xec] */
    ecx = MEM32(esi + 0x88);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(edx + 0x118)); /* fdiv dword ptr [edx + 0x118] */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xD4)); /* fmul dword ptr [esi + 0xd4] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xD8)); /* fmul dword ptr [esi + 0xd8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206D24)); /* fmul dword ptr [0x206d24] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206D50)); /* fmul dword ptr [0x206d50] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0007801Du); RECOMP_ICALL_SAFE(0x00017DA0u, _icall_esp); /* tanf */ /* manual call 0x00017DA0 */
    }

    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00078040; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00078038u); RECOMP_ICALL_SAFE(0x00079150u, _icall_esp); /* manual call 0x00079150 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */

loc_00078040: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x88)); /* fadd dword ptr [esi + 0x88] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x00078055u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00078070; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */

loc_00078070: ;
    eax = MEM32(esp + 0x24);
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00078082u); RECOMP_ICALL_SAFE(0x00017DA0u, _icall_esp); /* tanf */ /* manual call 0x00017DA0 */
    }

    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000780A5; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x0007809Du); RECOMP_ICALL_SAFE(0x00079150u, _icall_esp); /* manual call 0x00079150 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */

loc_000780A5: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp)); /* fadd dword ptr [ebp] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x000780B7u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000780CA; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_000780CA: ;
    eax = MEM32(esp + 0x28);
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    fp_push(MEMF(0x206D50)); /* fld float */
    MEM32(esp + 0x44) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xA0)); /* fmul dword ptr [esi + 0xa0] */
    ebx = esi + 0xAC;
    ecx = esp + 0x3C;
    eax = ebx;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x40) = 0;
    PUSH32(esp, 0x00078103u); RECOMP_ICALL_SAFE(0x000495B0u, _icall_esp); /* manual call 0x000495B0 */
    }

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 4)); /* fmul dword ptr [ebx + 4] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 8)); /* fmul dword ptr [ebx + 8] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xE0)); /* fmul dword ptr [esi + 0xe0] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xE4)); /* fmul dword ptr [esi + 0xe4] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xE8)); /* fmul dword ptr [esi + 0xe8] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x2C);
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    MEM32(ebx) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x30);
    MEM32(ebx + 4) = edx;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x4C)); /* fadd dword ptr [esp + 0x4c] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x34);
    MEM32(ebx + 8) = eax;

loc_00078179: ;
    fp_push(MEMF(edi)); /* fld float */
    ecx = esi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xAC)); /* fadd dword ptr [esi + 0xac] */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xB0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xB4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xB4); PUSH32(esp, 0x000781A5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007819Fu); } /* indirect call */
    }

    eax = MEM32(esi);
    ecx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = esp + 0x24;
    PUSH32(esp, edx);
    ecx = esi;
    MEM32(esp + 0x30) = 0;
    { uint32_t _icall_target = MEM32(eax + 0xB8); PUSH32(esp, 0x000781C1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000781BBu); } /* indirect call */
    }

    SET_LO8(ebx, LO8(eax));
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000781F1; /* je: equal / zero */

    eax = MEM32(esi + 0xF8);
    ecx = MEM32(esi + 0xFC);
    edx = MEM32(esi + 0x100);
    MEM32(edi) = eax;
    MEM32(edi + 4) = ecx;
    MEM32(edi + 8) = edx;
    edi = MEM32(esp + 0x1C);
    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xC8); PUSH32(esp, 0x000781EFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000781E9u); } /* indirect call */
    }

    goto loc_00078203;

loc_000781F1: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xAC); PUSH32(esp, 0x000781FBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000781F5u); } /* indirect call */
    }

    edi = MEM32(esp + 0x1C);
    MEM32(esp + 0x28) = eax;

loc_00078203: ;
    eax = MEM32(esp + 0x20);
    ecx = MEM32(esp + 0x18);
    MEM32(esi + 0x88) = eax;
    MEM32(ebp) = ecx;
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00078249; /* je: equal / zero */

    edx = MEM32(edi);
    PUSH32(esp, ebp);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x5C); PUSH32(esp, 0x00078220u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007821Du); } /* indirect call */
    }

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xBC); PUSH32(esp, 0x0007822Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00078224u); } /* indirect call */
    }

    fp_push(MEMF(esi + 0xF4)); /* fld float */
    MEMF(esi + 0xEC) = (float)fp_top(); /* fst */
    eax = esi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xDC)); /* fadd dword ptr [esi + 0xdc] */
    MEMF(esi + 0xF0) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00078249u); RECOMP_ICALL_SAFE(0x00078650u, _icall_esp); /* manual call 0x00078650 */
    }

loc_00078249: ;
    ecx = MEM32(esp + 0x28);
    POP32(esp, ebp);
    POP32(esp, ebx);
    eax = 0; /* xor self */
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(0);
    POP32(esp, edi);
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    POP32(esp, esi);
    esp = esp + 0x40;
    esp += 4; { avpe_verify_exit(0x00077D60); return; } /* ret */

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

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x00078330  ProcessBounce__12GGuidedMoverFPfPf
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00078330(void)
{
    avpe_verify_enter(0x00078330);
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

    esp = esp - 0x30;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0xCC);
    if ((int32_t)eax <= 0) goto loc_0007852D; /* jle: less or equal (signed <=) */

    eax = MEM32(0x2F687C);
    edx = edi + 0x74;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0x00078355u); RECOMP_ICALL_SAFE(0x000DBD90u, _icall_esp); /* GetNearestLocation__8GfsWorldFRC7CVectorP13LocationEntry */ /* manual call 0x000DBD90 */
    }

    ecx = MEM32(edi + 0x78);
    edx = MEM32(edx);
    esi = eax;
    eax = MEM32(edi + 0x100);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, edi);
    edx = esi;
    PUSH32(esp, 0x0007836Du); RECOMP_ICALL_SAFE(0x000786D0u, _icall_esp); /* manual call 0x000786D0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007852D; /* je: equal / zero */

    fp_push(MEMF(edi + 0xAC)); /* fld float */
    eax = MEM32(edi + 0x100);
    fp_top() = fabs(fp_top()); /* fabs */
    ebp = edi + 0xAC;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0xB0)); /* fld float */
    PUSH32(esp, ebx);
    fp_top() = fabs(fp_top()); /* fabs */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0xFC)); /* fld float */
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    ecx = MEM32(edi + 0xF8);
    edx = esi;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, ecx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000783B8u); RECOMP_ICALL_SAFE(0x000786D0u, _icall_esp); /* manual call 0x000786D0 */
    }

    fp_push(MEMF(esp + 0x14)); /* fld float */
    edx = MEM32(edi + 0x100);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xFC)); /* fadd dword ptr [edi + 0xfc] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    SET_LO8(ebx, LO8(eax));
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi + 0xF8);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    edx = esi;
    PUSH32(esp, 0x000783DEu); RECOMP_ICALL_SAFE(0x000786D0u, _icall_esp); /* manual call 0x000786D0 */
    }

    fp_push(MEMF(edi + 0xF8)); /* fld float */
    ecx = MEM32(edi + 0x100);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    edx = MEM32(edi + 0xFC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edi);
    edx = esi;
    MEM8(esp + 0x22) = LO8(eax);
    PUSH32(esp, 0x00078406u); RECOMP_ICALL_SAFE(0x000786D0u, _icall_esp); /* manual call 0x000786D0 */
    }

    fp_push(MEMF(esp + 0x18)); /* fld float */
    ecx = MEM32(edi + 0xFC);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xF8)); /* fadd dword ptr [edi + 0xf8] */
    MEM8(esp + 0x13) = LO8(eax);
    eax = MEM32(edi + 0x100);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edi);
    edx = esi;
    PUSH32(esp, 0x0007842Eu); RECOMP_ICALL_SAFE(0x000786D0u, _icall_esp); /* manual call 0x000786D0 */
    }

    fp_push(MEMF(edi + 0xB0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    edx = MEM32(0x206A88);
    SET_LO8(ecx, LO8(eax));
    eax = MEM32(0x206A8C);
    MEM32(esp + 0x20) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x1C) = edx;
    edx = MEM32(0x206A90);
    MEM32(esp + 0x24) = edx;
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0007846C; /* jp: parity */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007846C; /* je: equal / zero */

    MEM32(esp + 0x20) = 0x3F800000;

loc_0007846C: ;
    fp_push(MEMF(edi + 0xB0)); /* fld float */
    POP32(esp, ebx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00078490; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esp + 0xE));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00078490; /* je: equal / zero */

    MEM32(esp + 0x1C) = 0xBF800000u;

loc_00078490: ;
    fp_push(MEMF(ebp)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000784B0; /* jp: parity */

    SET_LO8(eax, MEM8(esp + 0xF));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000784B0; /* je: equal / zero */

    MEM32(esp + 0x18) = 0x3F800000;

loc_000784B0: ;
    fp_push(MEMF(ebp)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000784CE; /* jne: not equal / not zero */

    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000784CE; /* je: equal / zero */

    MEM32(esp + 0x18) = 0xBF800000u;
    goto loc_000784DF;

loc_000784CE: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000784F0; /* jnp: not parity */

loc_000784DF: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00078523; /* jp: parity */

loc_000784F0: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00078538; /* jp: parity */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00078538; /* jp: parity */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00078538; /* jp: parity */

loc_00078523: ;
    MEM32(edi + 0xCC) = 0;

loc_0007852D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 0x30;
    esp += 12; { avpe_verify_exit(0x00078330); return; } /* ret 8 */

loc_00078538: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 8)); /* fmul dword ptr [ebp + 8] */
    eax = esp + 0x34;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    ecx = esp + 0x1C;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 4)); /* fmul dword ptr [ebp + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp)); /* fmul dword ptr [ebp] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00078564u); RECOMP_ICALL_SAFE(0x0002ACB0u, _icall_esp); /* manual call 0x0002ACB0 */
    }

    ecx = eax;
    eax = esp + 0x24;
    edx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00078571u); RECOMP_ICALL_SAFE(0x00027420u, _icall_esp); /* manual call 0x00027420 */
    }

    esi = esp + 0x18;
    eax = esp + 0x24;
    ecx = 0x206A88;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00078583u); RECOMP_ICALL_SAFE(0x0005CC60u, _icall_esp); /* manual call 0x0005CC60 */
    }

    fp_push(MEMF(esp + 0x20)); /* fld float */
    eax = MEM32(esp + 0x40);
    ecx = MEM32(esp + 0x44);
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi + 0xCC);
    eax--;
    MEM32(edi + 0xCC) = eax;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    esp = esp + 0x30;
    esp += 12; { avpe_verify_exit(0x00078330); return; } /* ret 8 */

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

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x00078DD0  MoveTo__13GLandingMoverFRC7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00078DD0(void)
{
    avpe_verify_enter(0x00078DD0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x18;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esp + 0x20);
    eax = esi + 0x34;
    PUSH32(esp, edi);
    edi = MEM32(ecx);
    edx = eax;
    MEM32(edx) = edi;
    edi = MEM32(ecx + 4);
    MEM32(edx + 4) = edi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x74)); /* fsub dword ptr [esi + 0x74] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 8);
    fp_push(MEMF(eax + 4)); /* fld float */
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x78)); /* fsub dword ptr [esi + 0x78] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = MEM32(esp + 0xC);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x7C)); /* fsub dword ptr [esi + 0x7c] */
    MEM32(esp + 0x18) = eax;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEM32(esp + 0x1C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00078EE4; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    fp_top() = -fp_top(); /* fchs */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00078E7Du); RECOMP_ICALL_SAFE(0x00151EDCu, _icall_esp); /* manual call 0x00151EDC */
    }

    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x00078E8Cu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00078EA7; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */

loc_00078EA7: ;
    edx = MEM32(esp + 0x24);
    MEMF(esi + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x88);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00078EBEu); RECOMP_ICALL_SAFE(0x00017DA0u, _icall_esp); /* tanf */ /* manual call 0x00017DA0 */
    }

    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x00078EC9u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00078EDC; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_00078EDC: ;
    MEMF(esi + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00078EE6;

loc_00078EE4: ;
    fp_pop(); /* fstp st(0) */

loc_00078EE6: ;
    fp_push(MEMF(esi + 0xB4)); /* fld float */
    POP32(esp, edi);
    fp_push(MEMF(esi + 0xB0)); /* fld float */
    fp_push(MEMF(esi + 0xAC)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    g_fp_stack[(g_fp_top + 3) & 7] = fp_top(); fp_pop(); /* fstp st(3) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 4);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(esi + 0xAC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 8);
    MEM32(esi + 0xB0) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xC);
    MEM32(esi + 0xB4) = eax;
    MEM32(esi + 0x68) = MEM32(esi + 0x68) | 5;
    POP32(esp, esi);
    esp = esp + 0x18;
    esp += 8; { avpe_verify_exit(0x00078DD0); return; } /* ret 4 */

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

/* 0x000765F0  GStraightMover::Create (generated: tools/classgen.py) */
void sub_000765F0(void)
{
    avpe_verify_enter(0x000765F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xB8, classgen::CallConstructor{0x00076640, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000765F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000765F0);
}

/* 0x00076690  GStraightMover::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00076690(void)
{
    avpe_verify_enter(0x00076690);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305E10, 0x00305E0C, 0x002F6CE8}, 0x00014250), 4);
    avpe_verify_exit(0x00076690);
}

/* 0x000766C0  GStraightMover::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000766C0[] = {
    {AVPE_STR(0x00239E4C, "MoverData.MaxSpeed"), 4, 1, 0xA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239E38, "MoverData.TurnRate"), 4, 1, 0xA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239E1C, "MoverData.InitialVelocity"), 4, 1, 0xA8, AVPE_STR(0x0021637C, "float")},
};
void sub_000766C0(void)
{
    avpe_verify_enter(0x000766C0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000766CE, 0x00122000, 4, {pp});   /* SpecifyEditable__6CMoverFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000766C0);
    ret(n, 4);
    avpe_verify_exit(0x000766C0);
}

/* 0x00076A20  GBallisticMover::Create (generated: tools/classgen.py) */
void sub_00076A20(void)
{
    avpe_verify_enter(0x00076A20);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD8, classgen::CallConstructor{0x00076A70, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00076A20, r);
    ret(r, 12);
    avpe_verify_exit(0x00076A20);
}

/* 0x00076AC0  GBallisticMover::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00076AC0(void)
{
    avpe_verify_enter(0x00076AC0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305E14, 0x00305E0C, 0x002F6CE8}, 0x00014250), 4);
    avpe_verify_exit(0x00076AC0);
}

/* 0x00076DA0  GBallisticMover::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00076DA0[] = {
    {AVPE_STR(0x00239E00, "DoesBounce"), 4, 1, 0xA0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00239DF0, "DoesAutoAlign"), 4, 1, 0xA4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00239DE0, "DoesAutoRotate"), 4, 1, 0xA8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00239DCC, "DoesAutoLaunchAngle"), 4, 1, 0xAC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00239DB8, "BounceDampingPerc"), 4, 1, 0xB0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239DA0, "AutoLaunchAngleBonus"), 4, 1, 0xB4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239D94, "LaunchAngle"), 4, 1, 0xB8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239D88, "SpinPerTS.X"), 4, 1, 0xBC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239D7C, "SpinPerTS.Y"), 4, 1, 0xC0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239D70, "SpinPerTS.Z"), 4, 1, 0xC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239D68, "Gravity"), 4, 1, 0xC8, AVPE_STR(0x0021637C, "float")},
};
void sub_00076DA0(void)
{
    avpe_verify_enter(0x00076DA0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00076DAE, 0x00122000, 4, {pp});   /* SpecifyEditable__6CMoverFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00076DA0);
    ret(n, 4);
    avpe_verify_exit(0x00076DA0);
}

/* 0x000773E0  GHurlMover::Create (generated: tools/classgen.py) */
void sub_000773E0(void)
{
    avpe_verify_enter(0x000773E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE8, classgen::CallConstructor{0x00077430, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000773E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000773E0);
}

/* 0x00077480  GHurlMover::GetParentClassId (generated: tools/classgen.py) */
void sub_00077480(void)
{
    avpe_verify_enter(0x00077480);
    ret(m32(0x00305E14), 0);
    avpe_verify_exit(0x00077480);
}

/* 0x00077490  GHurlMover::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00077490(void)
{
    avpe_verify_enter(0x00077490);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305E18, 0x00305E14, 0x00305E0C, 0x002F6CE8}, 0x00014250), 4);
    avpe_verify_exit(0x00077490);
}

/* 0x000776C0  GHurlMover::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000776C0[] = {
    {AVPE_STR(0x00239D44, "PostBounceDampingFactor"), 4, 1, 0xD8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239D2C, "PostBounceGravityFactor"), 4, 1, 0xDC, AVPE_STR(0x0021637C, "float")},
};
void sub_000776C0(void)
{
    avpe_verify_enter(0x000776C0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000776CE, 0x00076DA0, 4, {pp});   /* SpecifyEditable__15GBallisticMoverFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000776C0);
    ret(n, 4);
    avpe_verify_exit(0x000776C0);
}

/* 0x00077810  GGuidedMover::Create (generated: tools/classgen.py) */
void sub_00077810(void)
{
    avpe_verify_enter(0x00077810);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x108, classgen::CallConstructor{0x00077860, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00077810, r);
    ret(r, 12);
    avpe_verify_exit(0x00077810);
}

/* 0x000778B0  returns GProjectileMover's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000778B0(void)
{
    avpe_verify_enter(0x000778B0);
    ret(m32(0x00305E0C), 0);
    avpe_verify_exit(0x000778B0);
}

/* 0x000778C0  GGuidedMover::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000778C0(void)
{
    avpe_verify_enter(0x000778C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305E1C, 0x00305E0C, 0x002F6CE8}, 0x00014250), 4);
    avpe_verify_exit(0x000778C0);
}

/* 0x000778F0  GGuidedMover::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000778F0[] = {
    {AVPE_STR(0x00239E4C, "MoverData.MaxSpeed"), 4, 1, 0xA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239E38, "MoverData.TurnRate"), 4, 1, 0xA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239E1C, "MoverData.InitialVelocity"), 4, 1, 0xA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239D10, "MinTurnRate"), 4, 1, 0xD4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239D04, "MaxTurnRate"), 4, 1, 0xD8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239CF4, "SetCourseTime"), 4, 1, 0xDC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239CE0, "TargetOffsetRange"), 4, 1, 0xC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239CCC, "GroundHoverDistance"), 4, 1, 0xC8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239CB8, "ObstacleBounceCount"), 4, 1, 0xCC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00239CA8, "LockAfterMiss"), 4, 1, 0x104, AVPE_STR(0x00216384, "int")},
};
void sub_000778F0(void)
{
    avpe_verify_enter(0x000778F0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000778FE, 0x00122000, 4, {pp});   /* SpecifyEditable__6CMoverFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000778F0);
    ret(n, 4);
    avpe_verify_exit(0x000778F0);
}

/* 0x00078770  GSmartGunBulletMover::Create (generated: tools/classgen.py) */
void sub_00078770(void)
{
    avpe_verify_enter(0x00078770);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x108, classgen::CallConstructor{0x000787C0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00078770, r);
    ret(r, 12);
    avpe_verify_exit(0x00078770);
}

/* 0x00078810  GSmartGunBulletMover::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00078810(void)
{
    avpe_verify_enter(0x00078810);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305E20, 0x00305E1C, 0x00305E0C, 0x002F6CE8}, 0x00014250), 4);
    avpe_verify_exit(0x00078810);
}

/* 0x00078880  GAMagMover::Create (generated: tools/classgen.py) */
void sub_00078880(void)
{
    avpe_verify_enter(0x00078880);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x110, classgen::CallConstructor{0x000788D0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00078880, r);
    ret(r, 12);
    avpe_verify_exit(0x00078880);
}

/* 0x00078920  GAMagMover::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00078920(void)
{
    avpe_verify_enter(0x00078920);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305E24, 0x00305E1C, 0x00305E0C, 0x002F6CE8}, 0x00014250), 4);
    avpe_verify_exit(0x00078920);
}

/* 0x00078960  GAMagMover::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00078960[] = {
    {AVPE_STR(0x00239C68, "ProximityDetonationDistance"), 4, 1, 0x108, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239C50, "TargetHomingDeflection"), 4, 1, 0x10C, AVPE_STR(0x0021637C, "float")},
};
void sub_00078960(void)
{
    avpe_verify_enter(0x00078960);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0007896E, 0x000778F0, 4, {pp});   /* SpecifyEditable__12GGuidedMoverFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00078960);
    ret(n, 4);
    avpe_verify_exit(0x00078960);
}

/* 0x00078BE0  GDiscMover::Create (generated: tools/classgen.py) */
void sub_00078BE0(void)
{
    avpe_verify_enter(0x00078BE0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x108, classgen::CallConstructor{0x00078C30, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00078BE0, r);
    ret(r, 12);
    avpe_verify_exit(0x00078BE0);
}

/* 0x00078C80  returns GGuidedMover's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00078C80(void)
{
    avpe_verify_enter(0x00078C80);
    ret(m32(0x00305E1C), 0);
    avpe_verify_exit(0x00078C80);
}

/* 0x00078C90  GDiscMover::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00078C90(void)
{
    avpe_verify_enter(0x00078C90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305E28, 0x00305E1C, 0x00305E0C, 0x002F6CE8}, 0x00014250), 4);
    avpe_verify_exit(0x00078C90);
}

/* 0x00078CE0  GLandingMover::Create (generated: tools/classgen.py) */
void sub_00078CE0(void)
{
    avpe_verify_enter(0x00078CE0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xC0, classgen::CallConstructor{0x00078D30, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00078CE0, r);
    ret(r, 12);
    avpe_verify_exit(0x00078CE0);
}

/* 0x00078D80  GLandingMover::GetParentClassId (generated: tools/classgen.py) */
void sub_00078D80(void)
{
    avpe_verify_enter(0x00078D80);
    ret(m32(0x00305E10), 0);
    avpe_verify_exit(0x00078D80);
}

/* 0x00078D90  GLandingMover::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00078D90(void)
{
    avpe_verify_enter(0x00078D90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305E2C, 0x00305E10, 0x00305E0C, 0x002F6CE8}, 0x00014250), 4);
    avpe_verify_exit(0x00078D90);
}

/* 0x00078FF0  GTurretMover::Create (generated: tools/classgen.py) */
void sub_00078FF0(void)
{
    avpe_verify_enter(0x00078FF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x98, classgen::InlineObject{0x00239ADC});
    avpe_probe_note_va(0x00078FF0, r);
    ret(r, 12);
    avpe_verify_exit(0x00078FF0);
}

/* 0x00079060  GTurretMover::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00079060(void)
{
    avpe_verify_enter(0x00079060);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305E30, 0x002F6CE8}, 0x00014250), 4);
    avpe_verify_exit(0x00079060);
}

/* 0x0007F390  GPathfindingMover::Create (generated: tools/classgen.py) */
void sub_0007F390(void)
{
    avpe_verify_enter(0x0007F390);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x128, classgen::CallConstructor{0x0007F420, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0007F390, r);
    ret(r, 12);
    avpe_verify_exit(0x0007F390);
}

/* 0x0007F3F0  GPathfindingMover::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007F3F0(void)
{
    avpe_verify_enter(0x0007F3F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305D30, 0x002F6CE8}, 0x00014250), 4);
    avpe_verify_exit(0x0007F3F0);
}

/* 0x0007F490  GPathfindingMover::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0007F490[] = {
    {AVPE_STR(0x00235DD4, "MoverData.MaxWalkSpeed"), 4, 1, 0x9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00235DB8, "MoverData.WalkAcceleration"), 4, 1, 0x98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00235DA0, "MoverData.MaxRunSpeed"), 4, 1, 0xA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00235D84, "MoverData.RunAcceleration"), 4, 1, 0xA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239E38, "MoverData.TurnRate"), 4, 1, 0xA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00235D64, "MoverData.TerrainSensitivity"), 4, 1, 0xAC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00235D50, "bTurnIndifference"), 4, 1, 0x124, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00235D38, "bAvoidsSpecialCollision"), 4, 1, 0x118, AVPE_STR(0x00216384, "int")},
};
void sub_0007F490(void)
{
    avpe_verify_enter(0x0007F490);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0007F49E, 0x00122000, 4, {pp});   /* SpecifyEditable__6CMoverFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0007F490);
    ret(n, 4);
    avpe_verify_exit(0x0007F490);
}

/* 0x00121C70  CMover::Create (generated: tools/classgen.py) */
void sub_00121C70(void)
{
    avpe_verify_enter(0x00121C70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x98, classgen::InlineObject{0x00239B84});
    avpe_probe_note_va(0x00121C70, r);
    ret(r, 12);
    avpe_verify_exit(0x00121C70);
}

/* 0x00121CE0  CMover::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00121CE0(void)
{
    avpe_verify_enter(0x00121CE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F6CE8}, 0x00014250), 4);
    avpe_verify_exit(0x00121CE0);
}

/* 0x00122000  CMover::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00122000[] = {
    {AVPE_STR(0x0020FF8C, "Speed"), 4, 1, 0x6C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0020FF80, "TargetSpeed"), 4, 1, 0x70, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0020FF70, "TargetVector.X"), 4, 1, 0x34, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0020FF60, "TargetVector.Y"), 4, 1, 0x38, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0020FF50, "TargetVector.Z"), 4, 1, 0x3C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0020FF40, "TimeRemaining"), 4, 1, 0x60, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0020FF34, "TargetAngle"), 4, 1, 0x64, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0020FF20, "RotationalOffset.X"), 4, 1, 0x54, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0020FF0C, "RotationalOffset.Y"), 4, 1, 0x58, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0020FEF8, "RotationalOffset.Z"), 4, 1, 0x5C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0020FEF0, "Flags"), 4, 1, 0x68, AVPE_STR(0x00216374, "DWORD")},
};
void sub_00122000(void)
{
    avpe_verify_enter(0x00122000);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0012200E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00122000);
    ret(n, 4);
    avpe_verify_exit(0x00122000);
}

/* 0x001656D0  static initialiser: GStraightMover class id = GObject::AddClassId("GStraightMover", Create, 0x8000, ...) */
void sub_001656D0(void)
{
    avpe_verify_enter(0x001656D0);
    m32(0x00305E10) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00239E60, "GStraightMover"), 0x000765F0, 0x8000, 0x00288A9C});
    ret_void(0);
    avpe_verify_exit(0x001656D0);
}

/* 0x001656F0  static initialiser: GBallisticMover class id = GObject::AddClassId("GBallisticMover", Create, 0x8000, ...) */
void sub_001656F0(void)
{
    avpe_verify_enter(0x001656F0);
    m32(0x00305E14) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00239E0C, "GBallisticMover"), 0x00076A20, 0x8000, 0x00288A98});
    ret_void(0);
    avpe_verify_exit(0x001656F0);
}

/* 0x00165710  static initialiser: GHurlMover class id = GObject::AddClassId("GHurlMover", Create, 0x8000, ...) */
void sub_00165710(void)
{
    avpe_verify_enter(0x00165710);
    m32(0x00305E18) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00239D5C, "GHurlMover"), 0x000773E0, 0x8000, 0x00288A94});
    ret_void(0);
    avpe_verify_exit(0x00165710);
}

/* 0x00165730  static initialiser: GGuidedMover class id = GObject::AddClassId("GGuidedMover", Create, 0x8000, ...) */
void sub_00165730(void)
{
    avpe_verify_enter(0x00165730);
    m32(0x00305E1C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00239D1C, "GGuidedMover"), 0x00077810, 0x8000, 0x00288A90});
    ret_void(0);
    avpe_verify_exit(0x00165730);
}

/* 0x00165750  static initialiser: GSmartGunBulletMover class id = GObject::AddClassId("GSmartGunBulletMover", Create, 0x8000, ...) */
void sub_00165750(void)
{
    avpe_verify_enter(0x00165750);
    m32(0x00305E20) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00239C90, "GSmartGunBulletMover"), 0x00078770, 0x8000, 0x00288A8C});
    ret_void(0);
    avpe_verify_exit(0x00165750);
}

/* 0x00165770  static initialiser: GAMagMover class id = GObject::AddClassId("GAMagMover", Create, 0x8000, ...) */
void sub_00165770(void)
{
    avpe_verify_enter(0x00165770);
    m32(0x00305E24) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00239C84, "GAMagMover"), 0x00078880, 0x8000, 0x00288A88});
    ret_void(0);
    avpe_verify_exit(0x00165770);
}

/* 0x00165790  static initialiser: GDiscMover class id = GObject::AddClassId("GDiscMover", Create, 0x8000, ...) */
void sub_00165790(void)
{
    avpe_verify_enter(0x00165790);
    m32(0x00305E28) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00239C44, "GDiscMover"), 0x00078BE0, 0x8000, 0x00288A84});
    ret_void(0);
    avpe_verify_exit(0x00165790);
}

/* 0x001657B0  static initialiser: GLandingMover class id = GObject::AddClassId("GLandingMover", Create, 0x8000, ...) */
void sub_001657B0(void)
{
    avpe_verify_enter(0x001657B0);
    m32(0x00305E2C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00239C34, "GLandingMover"), 0x00078CE0, 0x8000, 0x00288A80});
    ret_void(0);
    avpe_verify_exit(0x001657B0);
}

/* 0x001657D0  static initialiser: GTurretMover class id = GObject::AddClassId("GTurretMover", Create, 0x8000, ...) */
void sub_001657D0(void)
{
    avpe_verify_enter(0x001657D0);
    m32(0x00305E30) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00239C24, "GTurretMover"), 0x00078FF0, 0x8000, 0x00288A7C});
    ret_void(0);
    avpe_verify_exit(0x001657D0);
}

/* 0x00165F80  static initialiser: GPathfindingMover class id = GObject::AddClassId("GPathfindingMover", Create, 0x8000, ...) */
void sub_00165F80(void)
{
    avpe_verify_enter(0x00165F80);
    m32(0x00305D30) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00235DEC, "GPathfindingMover"), 0x0007F390, 0x8000, 0x00288B04});
    ret_void(0);
    avpe_verify_exit(0x00165F80);
}

/* 0x00165FA0  static initialiser: GUnitMover class id = GObject::AddClassId("GUnitMover", Create, 0x80000100, ...) */
void sub_00165FA0(void)
{
    avpe_verify_enter(0x00165FA0);
    m32(0x00305D34) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00235D2C, "GUnitMover"), 0x0007FD60, 0x80000100, 0x00288B00});
    ret_void(0);
    avpe_verify_exit(0x00165FA0);
}

/* 0x0016FAC0  static initialiser: CMover class id = GObject::AddClassId("CMover", Create, 0x8000, ...) */
void sub_0016FAC0(void)
{
    avpe_verify_enter(0x0016FAC0);
    m32(0x002F6CE8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0020FF94, "CMover"), 0x00121C70, 0x8000, 0x002CD0D0});
    ret_void(0);
    avpe_verify_exit(0x0016FAC0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
