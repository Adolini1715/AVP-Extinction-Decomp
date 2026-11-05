/* GAdultAlien and its subclasses (Alien.cpp): the Xbox layout beyond GUnit.
 * Own fields keep one constant delta from the PS2 build (+0x44 for
 * GAdultAlien, +0x48 for its subclasses; notes/Alien.md 0.1). Field names
 * from the editable tables; m_XXX are names we chose. */
#pragma once
#include "avpe/Unit.h"
#include "avpe/Render.h"

namespace avpe {

struct GAdultAlien : GUnit {
    uint8_t  _D70[0x10];
    uint32_t pMaterialBlock;            /* 0xD80  zmalloc(0x1CC) when the player manager asks for materials */
    HGOBJECT m_hSpreadEggQueen;         /* 0xD84  the queen whose eggs the alien spreads (message 0x7B) */
    uint8_t  _D88[0x08];
    uint32_t MutateAlienId;             /* 0xD90  MutateAlien handle's +4: nonzero when it can mutate */
    uint32_t MutateAlien;               /* 0xD94  CTbdHandle */
    uint32_t pMutateSlimeFX;            /* 0xD98 */
    uint8_t  m_bCarryAnim;              /* 0xD9C  set while the load plays its carried animation (0x24) */
    uint8_t  _D9D[0x03];
    uint32_t pCysticName;               /* 0xDA0  char *: the name when cystically enhanced */
    float    SpreadEggRadius;           /* 0xDA4 */
    int32_t  SpreadEggMaxCount;         /* 0xDA8 */
    uint8_t  _DAC[0x04];

    uint32_t GetName();
    bool CanAttack();
    uint8_t OnFilterMessage(uint32_t msg);
    uint8_t OnReceiveMessage(uint32_t msg);
    uint8_t Process();
};
static_assert(sizeof(GAdultAlien) == 0xDB0, "GAdultAlien is 0xDB0 bytes");
static_assert(offsetof(GAdultAlien, pMaterialBlock) == 0xD80 && offsetof(GAdultAlien, m_bCarryAnim) == 0xD9C &&
              offsetof(GAdultAlien, SpreadEggMaxCount) == 0xDA8, "GAdultAlien layout");

struct GAlienDrone : GAdultAlien {
    int32_t  Sound_NodeSpitId;          /* 0xDB0 */
    uint32_t pClawWeapon;               /* 0xDB4  GWeapon * */
    uint32_t pSpitWeapon;               /* 0xDB8  GWeapon * */
    uint32_t pNodeFX;                   /* 0xDBC  CEmbeddedFillData * */
    uint32_t HiveNode;                  /* 0xDC0  CTbdHandle: the hive node class (+4: its class key) */
    int32_t  NodeCost;                  /* 0xDC4  resources a hive node costs (compared with the player's) */
    uint8_t  _DC8[0x08];

    uint32_t SuspendWeapons();
    void SelectWeapon();
    uint8_t OnFilterMessage(uint32_t msg);
    uint8_t OnReceiveMessage(uint32_t msg);
    void AnimTriggered(int anim);
};
static_assert(sizeof(GAlienDrone) == 0xDD0, "GAlienDrone is 0xDD0 bytes");
static_assert(offsetof(GAlienDrone, pSpitWeapon) == 0xDB8 && offsetof(GAlienDrone, NodeCost) == 0xDC4, "GAlienDrone layout");

struct GAlienWarrior : GAdultAlien {
    int32_t  Sound_RelentlessRestoreId; /* 0xDB0 */
    uint32_t pRelentlessResource[3];    /* 0xDB4  CRendResource *: one picked at random for the relentless body */
    uint32_t pRelentlessAnimTable;      /* 0xDC0  CAnimTable * */
    uint32_t pRelentlessRestoreFX;      /* 0xDC4  CEmbeddedFillData * */
    int32_t  PreloadAsRelentless;       /* 0xDC8 */
    int32_t  RelentlessState;           /* 0xDCC  0 normal, 1 collapse, 2 dormant, 3 revive, 4 relentless (revived), 5 dead for good */
    float    m_RelentlessTimer;         /* 0xDD0  game time the down state ends */
    uint8_t  _DD4[0x0C];
};
static_assert(sizeof(GAlienWarrior) == 0xDE0, "GAlienWarrior is 0xDE0 bytes");
static_assert(offsetof(GAlienWarrior, RelentlessState) == 0xDCC && offsetof(GAlienWarrior, m_RelentlessTimer) == 0xDD0, "GAlienWarrior layout");

struct GAlienRavager : GAdultAlien {
    int32_t  RegenesisState;            /* 0xDB0  0 normal, 1 falling into the coma, 2 coma, 3 waking */
    float    StateDoneTime;             /* 0xDB4  game time the coma ends */
    uint8_t  _DB8[0x08];
};
static_assert(sizeof(GAlienRavager) == 0xDC0, "GAlienRavager is 0xDC0 bytes");

struct GPredAlien : GAdultAlien {
    uint32_t pBiteWeapon;               /* 0xDB0  GWeapon * */
    int32_t  Sound_MutateId;            /* 0xDB4 */
    uint32_t pMutateSkinFX;             /* 0xDB8  CEmbeddedFillData * */
    uint32_t pVampiricHealFX;           /* 0xDBC  CEmbeddedFillData * */
    uint32_t pSpineResources[5];        /* 0xDC0  CRendResource *, one per growth level */
    CRender  m_SpineRender[5];          /* 0xDD4 */
    float    GrowthAwards[5];           /* 0xFF0 */
    float    HealthAwards[5];           /* 0x1004 */
    int32_t  PreloadGrowthLevel;        /* 0x1018 */
    int32_t  GrowthLevel;               /* 0x101C */
    int32_t  MaxGrowthLevel;            /* 0x1020 */
    float    AccumulatedGrowthHP;       /* 0x1024 */
    float    m_JITSwapTime;             /* 0x1028  game time the bite may be swapped in again */
    uint8_t  _102C[0x04];
};
static_assert(sizeof(GPredAlien) == 0x1030, "GPredAlien is 0x1030 bytes");
static_assert(offsetof(GPredAlien, m_SpineRender) == 0xDD4 && offsetof(GPredAlien, GrowthAwards) == 0xFF0 &&
              offsetof(GPredAlien, m_JITSwapTime) == 0x1028, "GPredAlien layout");

/* A hugger seat on the carrier. */
struct CCarrierSlot {
    float    m_Time;                    /* +0x0  free again from this game time (with no hugger) */
    uint32_t m_4;                       /* +0x4 */
    HGOBJECT m_hHugger;                 /* +0x8  the hugger riding here */
    uint32_t m_pAttach;                 /* +0xC  the GSoftAttach holding it on */
};
static_assert(sizeof(CCarrierSlot) == 0x10, "CCarrierSlot is 16 bytes");

struct GAlienCarrier : GAdultAlien {
    int32_t  Sound_RecallId;            /* 0xDB0 */
    int32_t  Sound_EjectId;             /* 0xDB4 */
    int32_t  Sound_CommenceLaunchId;    /* 0xDB8 */
    float    MinEjectRadius;            /* 0xDBC */
    float    MaxEjectRadius;            /* 0xDC0 */
    float    MinDropRadius;             /* 0xDC4 */
    float    MaxDropRadius;             /* 0xDC8 */
    int32_t  MaxHuggerCount;            /* 0xDCC */
    int32_t  UpgradeMaxHuggerCount;     /* 0xDD0 */
    float    ExplodeMinAngle;           /* 0xDD4 */
    float    ExplodeMaxAngle;           /* 0xDD8 */
    float    ExplodeMinSpeed;           /* 0xDDC */
    float    ExplodeMaxSpeed;           /* 0xDE0 */
    float    ExplodeGravity;            /* 0xDE4 */
    int32_t  m_HitTransmitCount;        /* 0xDE8 */
    float    m_LaunchTime;              /* 0xDEC */
    int32_t  m_HuggerCount;             /* 0xDF0  huggers on board */
    int32_t  PreloadHuggerCount;        /* 0xDF4 */
    int32_t  PreloadPraetorianHuggerCount; /* 0xDF8 */
    uint32_t PreloadHuggerId;           /* 0xDFC */
    uint32_t PreloadPraetorianHuggerId; /* 0xE00 */
    CCarrierSlot m_Slots[24];           /* 0xE04 */
    uint8_t  _F84[0x0C];
};
static_assert(sizeof(GAlienCarrier) == 0xF90, "GAlienCarrier is 0xF90 bytes");
static_assert(offsetof(GAlienCarrier, m_HuggerCount) == 0xDF0 && offsetof(GAlienCarrier, m_Slots) == 0xE04, "GAlienCarrier layout");

/* AI of the adult aliens: GUnitAI (0x160 bytes) then its own fields. */
enum : uint32_t {
    GAdultAlienAI_pAlien = 0x160,       /* GAdultAlien * the AI drives */
};


/* GQueen (Queen.cpp): the queen and her egg sack (notes/Queen.md 1.1). */
struct GQueen : GAdultAlien {
    uint32_t EggSackData;               /* 0xDB0  CTbdHandle */
    uint32_t pEggSack;                  /* 0xDB4  GEggSack * */
    uint32_t pDetachFX;                 /* 0xDB8  CEmbeddedFillData * */
    float    m_DBC;                     /* 0xDBC  the egg sack data's item (the ctor reads it) */
    float    MightyWeaponCooldown;      /* 0xDC0 */
    uint32_t pMightyWeapon;             /* 0xDC4  GWeapon * */
    float    m_JITSwapTime;             /* 0xDC8  game time the mighty weapon may be swapped in again */
    float    m_EggZones[4][3];          /* 0xDCC  egg-laying zones {x, y, radius} */
    int32_t  m_EggZoneCount;            /* 0xDFC  at most 4 */
    uint32_t Sound_IllegalEggSackLocation; /* 0xE00  CCRC32 */
    uint8_t  _E04[0x0C];
};
static_assert(sizeof(GQueen) == 0xE10, "GQueen is 0xE10 bytes");
static_assert(offsetof(GQueen, pEggSack) == 0xDB4 && offsetof(GQueen, m_EggZones) == 0xDCC &&
              offsetof(GQueen, m_EggZoneCount) == 0xDFC, "GQueen layout");

/* GEggSack (Queen.cpp), a GUnit (notes/Queen.md 1.2). */
struct GEggSack : GUnit {
    uint32_t EggNormal;                 /* 0xD70  CTbdHandle */
    uint32_t EggFertileSmall;           /* 0xD74  CTbdHandle */
    uint32_t EggFertileMedium;          /* 0xD78  CTbdHandle */
    uint32_t EggFertileLarge;           /* 0xD7C  CTbdHandle */
    uint32_t pHiveData;                 /* 0xD80 */
    uint32_t m_D84;                     /* 0xD84  (SetQueen) */
    uint8_t  _D88[0x14];
    float    EggLayTime;                /* 0xD9C */
    float    m_DA0;                     /* 0xDA0 */
    uint8_t  m_DA4;                     /* 0xDA4  the ctor sets it */
    uint8_t  ComingBackSaved;           /* 0xDA5 */
    uint8_t  _DA6[0x02];
    float    StartSackRate;             /* 0xDA8 */
    float    m_DAC;                     /* 0xDAC */
    uint32_t m_DB0;                     /* 0xDB0  (CreateEgg) */
    uint32_t pStartSack;                /* 0xDB4 */
    uint32_t pBirthingFX;               /* 0xDB8 */
    int32_t  Phase;                     /* 0xDBC */
    uint32_t CreateSound;               /* 0xDC0  CCRC32 */
    uint8_t  _DC4[0x0C];
};
static_assert(sizeof(GEggSack) == 0xDD0, "GEggSack is 0xDD0 bytes");
static_assert(offsetof(GEggSack, EggLayTime) == 0xD9C && offsetof(GEggSack, Phase) == 0xDBC, "GEggSack layout");

} // namespace avpe
