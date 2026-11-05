/* GSquad and GAISquad: groups of units that move together (a player's
 * selection made into a squad; the computer player's squads). Xbox layout;
 * sizes from the Creates (GSquad 0x124, GAISquad 0xBC). DistanceLimit is
 * Zono's editable name, the rest are ours (notes/Squad.md section 1).
 * Methods are defined in Squad.cpp. */
#pragma once
#include "avpe/UnitAI.h"

namespace avpe {

/* A squad member's record (zmalloc'd, 0x14 bytes): the unit and its rank
 * (the class's data item at 0x22D4A8, read through GetDataItem). The
 * members array is kept sorted by rank, highest first. */
struct CSquadMemberData {
    HGOBJECT hUnit;             /* +0x00 */
    uint32_t m_04, m_08, m_0C;  /* +0x04  zeroed when added */
    int32_t  m_Rank;            /* +0x10 */
};
static_assert(sizeof(CSquadMemberData) == 0x14, "CSquadMemberData is 0x14 bytes");

struct GSquad : GObjectAI {
    uint8_t  m_84;              /* 0x84  cleared when a member is added */
    uint8_t  m_85;              /* 0x85 */
    uint8_t  _86[0x02];
    uint32_t m_88;              /* 0x88  zeroed by the ctor */
    float    m_8C[6];           /* 0x8C..0xA3 */
    float    DistanceLimit;     /* 0xA4 */
    ZArray<uint32_t, 32, 0> m_Members;      /* 0xA8  CSquadMemberData * (moving members) */
    ZArray<uint32_t, 32, 0> m_NonMoving;    /* 0xB8  CSquadMemberData * (members that stay put) */
    float    m_RunTime;         /* 0xC8  RunCondition: game time + 0.5 */
    CVector  m_Target;          /* 0xCC */
    uint8_t  m_D8;              /* 0xD8  1 from the ctor */
    uint8_t  _D9;
    uint8_t  m_DA;              /* 0xDA */
    uint8_t  _DB;
    float    m_DC;              /* 0xDC */
    float    m_E0;              /* 0xE0  1.0 from the ctor */
    float    m_E4;              /* 0xE4 */
    int32_t  m_MemberCount;     /* 0xE8  m_Members' count after Add */
    ZArray<CVector, 32, 0> m_Moves;         /* 0xEC  queued move targets */
    uint32_t m_104;             /* 0x104 */
    uint8_t  m_108;             /* 0x108 */
    uint8_t  _109[0x03];
    ZArray<uint32_t, 32, 0> m_10C;          /* 0x10C */
    float    m_HeightSpread;    /* 0x11C  |y(first member) - y(last member)| */
    float    m_120;             /* 0x120 */
};
static_assert(sizeof(GSquad) == 0x124, "GSquad is 0x124 bytes");
static_assert(offsetof(GSquad, DistanceLimit) == 0xA4 && offsetof(GSquad, m_Members) == 0xA8 &&
              offsetof(GSquad, m_NonMoving) == 0xB8 && offsetof(GSquad, m_RunTime) == 0xC8 &&
              offsetof(GSquad, m_D8) == 0xD8 && offsetof(GSquad, m_MemberCount) == 0xE8 &&
              offsetof(GSquad, m_Moves) == 0xEC && offsetof(GSquad, m_104) == 0x104 &&
              offsetof(GSquad, m_10C) == 0x10C && offsetof(GSquad, m_HeightSpread) == 0x11C,
              "GSquad layout");

struct GAISquad : GObjectAI {
    uint8_t  _84[0x28];
    ZArray<uint32_t, 32, 0> m_Members;      /* 0xAC  member records (zmalloc'd; +0 the unit's handle) */
};
static_assert(sizeof(GAISquad) == 0xBC, "GAISquad is 0xBC bytes");
static_assert(offsetof(GAISquad, m_Members) == 0xAC, "GAISquad layout");

enum : uint32_t {
    VT_GSquad              = 0x0022D414,
    VT_GAISquad            = 0x0022D39C,
    GSquad_AddVA             = 0x00094D00,   /* thiscall (GObject *, bool) */
    GSquad_AddMemberVA       = 0x00094EF0,   /* stdcall (GSquad *, GUnit *) */
    GSquad_GoToVA            = 0x00095140,   /* stdcall (GSquad *, CVector) */
    SquadArray_InsertAtVA    = 0x000972E0,   /* eax: index, ecx: array, edi: value -> slot */
    SquadArray_AddVA         = 0x00097250,   /* stdcall (array, index) -> new record */
    ZArray_SetAt4          = 0x000C3FF0,   /* eax: array, esi: index; (value) */
    ZArray_Add4            = 0x000C2930,   /* ebx: array; (value) -> slot */
    ZArray_RemoveAt4       = 0x0012E600,   /* eax: array, ecx: index */
    ZArray_FreeAll         = 0x001328A0,   /* esi: array; removes all, frees the block */
};

} // namespace avpe
