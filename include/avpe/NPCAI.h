/* GNPCAI: the civilians' AI (GUnitAI with a behaviour state machine), and the
 * fields of GNPC (the civilian unit, a GUnit) that it reads. Xbox layout:
 * GNPCAI 0x190 (Create), GNPC 0xDF0 (Create 0x7D3E0). GNPC's editable names
 * are Zono's (SpecifyEditable); the rest are ours (notes/NPCAI.md). GNPC
 * belongs to NPC.cpp: move it to an NPC.h when that file is decompiled. */
#pragma once
#include "avpe/UnitAI.h"
#include "avpe/Unit.h"

namespace avpe {

struct GNPC : GUnit {
    uint32_t Sound_IdleId;          /* 0xD70 */
    uint8_t  _D74[0x04];
    uint32_t SeeFriend, SeeFriendFight, SeeFriendRun, SeeFriendDead, SeeFriendHurt;   /* 0xD78  behaviour CRCs */
    uint32_t SeeEnemy, SeeEnemyFight, SeeEnemyRun, SeeEnemyDead, SeeEnemyHurt;        /* 0xD8C */
    uint32_t SeeAlien;              /* 0xDA0 */
    uint32_t ReactHarmed;           /* 0xDA4 */
    uint32_t ReactHarmedLowHealth;  /* 0xDA8 */
    uint32_t Default;               /* 0xDAC  the behaviour ClearBehavior returns to */
    int32_t  BehaviorSound_Flee;    /* 0xDB0 */
    int32_t  BehaviorSound_Sad;     /* 0xDB4 */
    CVector  ULBoundary;            /* 0xDB8  (z not editable) */
    CVector  LRBoundary;            /* 0xDC4  both the zero vector: no roaming area */
    uint32_t m_Behavior;            /* 0xDD0  the behaviour's name CRC (Behavior_Flee, ...) */
    HGOBJECT m_hBehaviorTarget;     /* 0xDD4  what it reacts to */
    HGOBJECT m_hWorship;            /* 0xDD8  the object worshipped (WorshipState) */
    uint8_t  _DDC[0x10];
    uint32_t m_DEC;                 /* 0xDEC  cleared with the behaviour */
};
static_assert(sizeof(GNPC) == 0xDF0, "GNPC is 0xDF0 bytes");
static_assert(offsetof(GNPC, SeeFriend) == 0xD78 && offsetof(GNPC, Default) == 0xDAC &&
              offsetof(GNPC, ULBoundary) == 0xDB8 && offsetof(GNPC, LRBoundary) == 0xDC4 &&
              offsetof(GNPC, m_Behavior) == 0xDD0 && offsetof(GNPC, m_DEC) == 0xDEC, "GNPC layout");

struct GNPCAI : GUnitAI {
    float    m_NextThink;           /* 0x160  Process: the next SetBehavior */
    float    m_RoamTime;            /* 0x164  the next roam (RoamCondition) */
    float    m_FleeTime;            /* 0x168  flee until (FleeDoneCondition) */
    float    m_FleeMoveTime;        /* 0x16C  the next flee point (FleeState) */
    float    m_SadTime;             /* 0x170  sad until */
    float    m_FollowTime;          /* 0x174  follow until */
    float    m_FollowMoveTime;      /* 0x178  the next follow point */
    float    m_MigrateTime;         /* 0x17C  the next egg search */
    HGOBJECT m_hFollow;             /* 0x180  the unit followed */
    HGOBJECT m_hEgg;                /* 0x184  the egg migrated to */
    uint32_t m_pNPC;                /* 0x188  GNPC * (Attach: dynamic_cast of the unit) */
    uint32_t m_pTarget;             /* 0x18C  GUnit * followed or worshipped */

    GNPC *NPC() const { return (GNPC *)XBOX_PTR(m_pNPC); }
    uint32_t Construct();
    uint32_t FindClosest(uint32_t classId, uint32_t out);
    void IdleStateBody();
    uint32_t AttackCondition(uint32_t b, uint32_t eax, uint32_t argSlot);
    uint32_t SadDoneCondition(uint32_t slot);
    uint32_t SadState();
    uint32_t FleeDoneCondition();
    uint32_t FleeState();
    uint32_t FollowCondition(uint32_t b, uint32_t eax, uint32_t argSlot);
    uint32_t FollowDoneCondition(uint32_t slot);
    uint32_t FollowState();
    uint32_t MigrateToEggCondition(uint32_t b, uint32_t eax);
    uint32_t MigrateToEggDoneCondition(uint32_t b, uint32_t eax);
    uint32_t MigrateToEggState();
    uint32_t WorshipCondition(uint32_t b, uint32_t eax, uint32_t argSlot);
    uint32_t WorshipDoneCondition(uint32_t b, uint32_t eax);
    uint32_t WorshipState();
    uint32_t RoamCondition(uint32_t b, uint32_t eax);
    uint32_t RoamDoneCondition();
    uint32_t RoamState();
};
static_assert(sizeof(GNPCAI) == 0x190, "GNPCAI is 0x190 bytes");
static_assert(offsetof(GNPCAI, m_NextThink) == 0x160 && offsetof(GNPCAI, m_hFollow) == 0x180 &&
              offsetof(GNPCAI, m_pNPC) == 0x188 && offsetof(GNPCAI, m_pTarget) == 0x18C, "GNPCAI layout");

} // namespace avpe
