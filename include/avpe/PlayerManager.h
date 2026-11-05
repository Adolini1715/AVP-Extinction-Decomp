/* GPlayerManager: one per player (GAvPWorld::pThe +0x74 + 4 * player):
 * resources, supply, unit counts per class, the four control groups, the
 * bases, the weapon cooldown tokens, skulls and the tech tree. 0x518 bytes,
 * the same on PS2 and Xbox. Names from the editables (SpecifyEditable
 * 0x5DA60) where Zono had them; m_ names are ours. */
#pragma once
#include "avpe/guest.h"
#include "avpe/types.h"
#include "avpe/GObject.h"
#include "avpe/Render.h"
#include "avpe/ZArray.h"

namespace avpe {

/* {class id, units of that class}: the per-class unit counts. */
struct CUnitIdList {
    uint32_t id;
    int32_t  count;
};

/* A weapon kind's shared cooldown (heap block, list at +0x4DC). */
struct CCooldownToken {
    uint32_t key;               /* +0x00  the weapon class's name CRC */
    int32_t  m_LastCount;       /* +0x04  attacks registered last frame */
    int32_t  m_Count;           /* +0x08  attacks this frame */
    float    m_LastAttack;      /* +0x0C  game time of the last attack */
    float    m_Base;            /* +0x10  cooldown shared by m_LastCount weapons */
    float    m_Min;             /* +0x14 */
    float    m_Max;             /* +0x18 */
    float    m_Cooldown;        /* +0x1C */
    uint32_t m_Next;            /* +0x20 */
};
static_assert(sizeof(CCooldownToken) == 0x24, "cooldown token");

struct GPlayerManager : GObject {
    uint32_t m_hResource[13];   /* 0x034  resource handles ("NULL" when unset) */
    uint8_t  _068[0x38];
    uint32_t EnRouteList[13];   /* 0x0A0 */
    HGOBJECT hRelocate[4];      /* 0x0D4 */
    HGOBJECT hDeliveringBase;   /* 0x0E4 */
    int32_t  EnRouteListSize;   /* 0x0E8 */
    int32_t  EnRouteSupply;     /* 0x0EC */
    uint32_t bEnRouteBusy;      /* 0x0F0 */
    float    ETA;               /* 0x0F4 */
    HGOBJECT EnRouteShip;       /* 0x0F8 */
    uint8_t  _0FC[0x04];
    uint32_t m_100;             /* 0x100 */
    float    AIResources;       /* 0x104 */
    uint32_t pSupplyTransport;  /* 0x108 */
    int32_t  Cloned;            /* 0x10C */
    int32_t  Allies;            /* 0x110 */
    int32_t  Species;           /* 0x114 */
    CRender  m_Render;          /* 0x118  draws the cost request at RequestCostPos */
    CVector  RequestCostPos;    /* 0x184 */
    float    Resources;         /* 0x190 */
    uint32_t pInGameMenuData;   /* 0x194 */
    uint8_t  _198[0x04];
    uint32_t pPointerData;      /* 0x19C */
    uint8_t  m_TechTree[0x34];  /* 0x1A0  GTechTree (0x130 bytes; ctor 0x60C70) */
    uint32_t m_TechButtons[20]; /* 0x1D4  the tech tree's buttons (GTechTree +0x34) */
    uint8_t  _224[0xAC];
    ZArray<uint32_t, 32, 0> m_2D0; /* 0x2D0 */
    uint8_t  _2E0[0x04];
    ZArray<uint32_t, 32, 0> m_Groups[3][4]; /* 0x2E4  control groups: unit handles and two parallel arrays */
    uint32_t m_3A4[4];          /* 0x3A4 */
    uint8_t  _3B4[0x04];
    float    BaseClickSpeed;    /* 0x3B8 */
    uint8_t  _3BC[0x04];
    ZArray<uint32_t, 32, 0> m_Bases; /* 0x3C0  HGOBJECT */
    uint32_t pSpecialUnitBattleWarningText; /* 0x3D0 */
    int32_t  m_Impregnations;   /* 0x3D4 */
    float    m_ImpregnationTime; /* 0x3D8 */
    ZArray<uint32_t, 32, 0> m_Ordering; /* 0x3DC  GUnit *: units being paid for */
    uint32_t m_3EC[32];         /* 0x3EC */
    uint32_t m_46C;             /* 0x46C */
    uint8_t  m_470, m_471;      /* 0x470 */
    uint8_t  _472[0x02];
    ZArray<uint32_t, 32, 0> m_474; /* 0x474 */
    int32_t  SkullUnit;         /* 0x484 */
    int32_t  SkullPredator, SkullAlien, SkullMarine, SkullQueen, SkullSpecial;
    float    AddedTerminalDeathTime;    /* 0x49C */
    float    AddedTerminalAllianceTime; /* 0x4A0 */
    uint32_t AvPSound_SpecialUnitBattleWarning; /* 0x4A4  CCRC32 */
    uint32_t AvPSound_BattleWarning;    /* 0x4A8 */
    uint32_t AvPSound_NoGroupSelected;  /* 0x4AC */
    uint32_t AvPSound_SpecialSelectedOnMixedGroup; /* 0x4B0 */
    uint32_t AvPSound_PredatorCloaking, AvPSound_PredatorDeCloaking, AvPSound_PredatorOutOfEnergy; /* 0x4B4 */
    uint32_t AvPSound_RunnerMutation;   /* 0x4C0 */
    uint32_t AvPSound_CreateGroup;      /* 0x4C4 */
    uint8_t  _4C8[0x08];
    CVector  m_AuroraLocation;  /* 0x4D0  NowhereVector: none chosen */
    uint32_t m_pTokens;         /* 0x4DC  CCooldownToken list */
    uint32_t m_pUnitListener;   /* 0x4E0  told (vtable +0x48) when a unit joins or leaves */
    uint32_t m_pUnits;          /* 0x4E4  unit list: nodes embedded in GUnit at +0xAA0 (+4 unit, +0xC next) */
    ZArray<CUnitIdList, 32, 0> m_UnitIds; /* 0x4E8  (default {0, 0} at 0x4F4) */
    float    m_MaxPredUnitCost; /* 0x4FC  the dearest predator unit's Cost */
    float    m_DeployedCost;    /* 0x500  cost of player 1's units in the field */
    uint8_t  _504[0x04];
    int32_t  m_SupplyUsed;      /* 0x508 */
    int32_t  SupplyMax;         /* 0x50C */
    int32_t  m_TotalUnits;      /* 0x510 */
    uint32_t AvPSound_GoalChanged; /* 0x514 */
};
static_assert(sizeof(GPlayerManager) == 0x518, "GPlayerManager is 0x518 bytes");
static_assert(offsetof(GPlayerManager, m_Render) == 0x118 && offsetof(GPlayerManager, Resources) == 0x190 &&
              offsetof(GPlayerManager, m_TechButtons) == 0x1D4 && offsetof(GPlayerManager, m_Groups) == 0x2E4 &&
              offsetof(GPlayerManager, m_Bases) == 0x3C0 && offsetof(GPlayerManager, m_3EC) == 0x3EC &&
              offsetof(GPlayerManager, SkullSpecial) == 0x498 && offsetof(GPlayerManager, AvPSound_CreateGroup) == 0x4C4 &&
              offsetof(GPlayerManager, m_AuroraLocation) == 0x4D0 && offsetof(GPlayerManager, m_UnitIds) == 0x4E8 &&
              offsetof(GPlayerManager, m_MaxPredUnitCost) == 0x4FC && offsetof(GPlayerManager, m_SupplyUsed) == 0x508,
              "GPlayerManager layout");

enum : uint32_t {
    VT_GPlayerManager   = 0x0024214C,
    g_pTechTreeDefs     = 0x002F6A78,   /* list of tech tree definitions (+0x128 species, +0x124 next) */
    g_pResourceMenu     = 0x002F690C,   /* the resource display (vtable +0xF0: refresh) */
    g_pInGameMenu       = 0x002F68E8,   /* GInGameMenu::pThe */
    g_NowhereVector     = 0x00304EDC,
    GPlayerManager_GetCooldownToken = 0x0005FD90,   /* in Weapon.cpp; ebx: this */
};

static inline GPlayerManager *PM(uint32_t va) { return (GPlayerManager *)XBOX_PTR(va); }

} // namespace avpe
