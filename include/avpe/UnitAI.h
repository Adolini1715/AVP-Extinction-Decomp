/* GObjectAI and GUnitAI: the AI objects that drive units through a state
 * table (GStateTable: states are `void State()`, conditions `bool Cond(bool)`,
 * both thiscall member functions keyed by code address). Xbox layout; sizes
 * from the Creates (GObjectAI 0x84, GUnitAI 0x160, identical on PS2).
 * pStateMachine and the targeters are Zono's editable names; the rest are
 * ours (notes/UnitAI.md section 1). Methods are defined in UnitAI.cpp. */
#pragma once
#include "avpe/GObject.h"
#include "avpe/ZArray.h"

namespace avpe {

/* CMsgDeque: the AI's command queue (Configure 0x79390, Queue 0x79400,
 * Push 0x794D0, Pop 0x795A0). */
struct CMsgDeque {
    uint32_t m_Capacity;        /* +0x00 */
    uint32_t m_Count;           /* +0x04 */
    uint32_t m_pBuffer;         /* +0x08 */
    uint32_t m_pEnd;            /* +0x0C */
    uint32_t m_Cursor[4];       /* +0x10 */
};
static_assert(sizeof(CMsgDeque) == 0x20, "CMsgDeque is 0x20 bytes");

struct GObjectAI : GObject {
    CVector  m_AttackPos;       /* 0x34 */
    uint32_t pTargeter;         /* 0x40  GTargeter * */
    uint32_t pSpecialTargeter;  /* 0x44  GTargeter * */
    uint32_t pUpgradeTargeter;  /* 0x48  GTargeter * */
    uint32_t m_4C;              /* 0x4C */
    uint8_t  _50[0x08];
    CMsgDeque m_Commands;       /* 0x58 */
    uint32_t pStateMachine;     /* 0x78  GStateTable * */
    float    m_7C;              /* 0x7C */
    uint8_t  m_bStateEntered;   /* 0x80  cleared when a condition hands over to a new state */
    uint8_t  _81[0x03];
};
static_assert(sizeof(GObjectAI) == 0x84, "GObjectAI is 0x84 bytes");
static_assert(offsetof(GObjectAI, pTargeter) == 0x40 && offsetof(GObjectAI, m_Commands) == 0x58 &&
              offsetof(GObjectAI, pStateMachine) == 0x78 && offsetof(GObjectAI, m_bStateEntered) == 0x80,
              "GObjectAI layout");

struct GUnitAI : GObjectAI {
    /* 0x84: a command message kept in place (type 0x31) */
    uint32_t m_CmdType;         /* 0x84 */
    uint32_t m_CmdFrom;         /* 0x88 */
    uint8_t  m_CmdFlags;        /* 0x8C */
    uint8_t  _8D[0x03];
    float    m_90;              /* 0x90 */
    CVector  m_94;              /* 0x94 */
    uint32_t m_A0;              /* 0xA0 */
    uint8_t  _A4[0x08];
    float    m_AC;              /* 0xAC */
    uint8_t  _B0[0x04];
    uint32_t m_pUnit;           /* 0xB4  GUnit * this AI drives (Attach) */
    uint32_t m_B8;              /* 0xB8 */
    uint32_t m_CommandType;     /* 0xBC  the command being carried out (CommandMoveCondition) */
    HGOBJECT m_hAttackTarget;   /* 0xC0 */
    float    m_C4;              /* 0xC4 */
    uint8_t  m_C8;              /* 0xC8 */
    uint8_t  m_C9;              /* 0xC9 */
    uint8_t  _CA[0x02];
    CVector  m_CommandPos;      /* 0xCC  zeroed when a command is taken */
    CVector  m_D8;              /* 0xD8 */
    uint8_t  m_E4;              /* 0xE4 */
    uint8_t  _E5[0x03];
    float    m_IdleTime;        /* 0xE8 */
    uint32_t m_EC;              /* 0xEC */
    float    m_AttackData[5];   /* 0xF0 */
    float    m_ClearShotTime;   /* 0x104 */
    uint8_t  m_bClearShot;      /* 0x108 */
    uint8_t  _109[0x03];
    float    m_10C;             /* 0x10C */
    HGOBJECT m_hHelpTarget;     /* 0x110 */
    float    m_114;             /* 0x114 */
    uint32_t m_118;             /* 0x118 */
    uint8_t  m_11C;             /* 0x11C */
    uint8_t  m_bAIPlayerControlled; /* 0x11D  the unit's player is an AI player (Attach) */
    uint8_t  _11E[0x02];
    float    m_LeapTime;        /* 0x120 */
    float    m_HealCheckTime;   /* 0x124 */
    ZArray<HGOBJECT, 32, 0> m_Scavenge; /* 0x128  candidates (data, count, size, default) */
    uint32_t m_ScavengeTime;    /* 0x138  tested as a dword */
    uint32_t m_hDoor;           /* 0x13C  the door bumped into (OnDoorCollision) */
    /* 0x140: a move message kept in place (type 0x6A) */
    uint32_t m_MoveType;        /* 0x140 */
    uint32_t m_MoveFrom;        /* 0x144 */
    uint8_t  m_MoveFlags;       /* 0x148 */
    uint8_t  _149[0x03];
    uint32_t m_14C;             /* 0x14C */
    CVector  m_150;             /* 0x150 */
    uint8_t  m_15C;             /* 0x15C */
    uint8_t  _15D[0x03];
};
static_assert(sizeof(GUnitAI) == 0x160, "GUnitAI is 0x160 bytes");
static_assert(offsetof(GUnitAI, m_pUnit) == 0xB4 && offsetof(GUnitAI, m_CommandPos) == 0xCC &&
              offsetof(GUnitAI, m_hHelpTarget) == 0x110 && offsetof(GUnitAI, m_Scavenge) == 0x128 &&
              offsetof(GUnitAI, m_hDoor) == 0x13C && offsetof(GUnitAI, m_MoveType) == 0x140,
              "GUnitAI layout");

enum : uint32_t {
    VT_GUnitAI             = 0x00224274,
    GObjectAI_ctor         = 0x0007E210,   /* ecx: this; returns this */
    GObjectAI_Attach       = 0x0007E2D0,   /* ecx: this; (GPosRot *) */
    GStateTable_TransitionCondition = 0x000E0A20, /* ecx: from, eax: condition; (table, to, priority, name) */
    GStateTable_SetTable   = 0x000E09A0,   /* ebx: table */
    GStateTable_GetRegisteredTable = 0x000E0950, /* esi: table */
    GStateTable_SetState   = 0x000E0B90,   /* ecx: table, edx: state name CRC */
    CMsgDeque_Configure    = 0x00079390,   /* esi: deque, ebx: capacity */
    GObject_FindClassType  = 0x000D6BB0,   /* edi: class id -> ClassTypeEntry * (+0x10: Create) */
};

} // namespace avpe
