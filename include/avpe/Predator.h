/* GPredator and its unit classes, the predator AIs and GSkull: the Xbox
 * layout of the fields Predator.cpp uses (notes/Predator.md section 1).
 * Editable names are Zono's; m_XXX and quoted names are ours. Methods are
 * defined in Predator.cpp. */
#pragma once
#include "avpe/Unit.h"
#include "avpe/UnitAI.h"

namespace avpe {

struct GPredator : GUnit {
    float    m_ShimmerTimer;            /* 0xD70  game time the post-attack shimmer ends */
    float    MaxBatteryAmount;          /* 0xD74 */
    float    BatteryAmount;             /* 0xD78 */
    float    BatteryDecay;              /* 0xD7C */
    float    BatteryAccrue;             /* 0xD80 */
    float    BatteryCloakActivateCost;  /* 0xD84 */
    float    BatteryHealCost[5];        /* 0xD88  Bleeding, Virulence, Cysts, RadiationPoint, PermDamagePoint */
    float    PostActionShimmerTime;     /* 0xD9C */
    float    RechargeIncrement;         /* 0xDA0 */
    float    RechargeCooldown;          /* 0xDA4 */
    float    RechargeRange;             /* 0xDA8 */
    float    m_RechargeTimer;           /* 0xDAC */
    HGOBJECT m_hSkullKeeper;            /* 0xDB0  the skull keeper being visited */
    HGOBJECT hSpecialBIB;               /* 0xDB4 */
    uint8_t  m_bBatteryOut;             /* 0xDB8  the battery ran dry (ProcessCloak); a recharge clears it */
    uint8_t  m_bLoaded;                 /* 0xDB9  set by LoadEx */
    uint8_t  _DBA[0x06];
};
static_assert(sizeof(GPredator) == 0xDC0, "GPredator is 0xDC0 bytes");
static_assert(offsetof(GPredator, BatteryAmount) == 0xD78 && offsetof(GPredator, m_hSkullKeeper) == 0xDB0 &&
              offsetof(GPredator, m_bBatteryOut) == 0xDB8, "GPredator layout");

struct GPredatorUnBlooded : GPredator {
    uint32_t pGloryWeapon;              /* 0xDC0  GWeapon * */
    float    m_DC4;                     /* 0xDC4 */
    float    m_LastAttackTime;          /* 0xDC8  game time of the last attack (Attack) */
    uint8_t  _DCC[0x04];
};
static_assert(sizeof(GPredatorUnBlooded) == 0xDD0, "GPredatorUnBlooded is 0xDD0 bytes");

struct GPredatorWarrior : GPredator {
    uint32_t pOmniPlasmaWeapon;         /* 0xDC0  GWeapon * */
    uint32_t pOmniFireWeapon;           /* 0xDC4 */
    uint32_t pOmniDarkWeapon;           /* 0xDC8 */
    uint8_t  _DCC[0x04];
};
static_assert(sizeof(GPredatorWarrior) == 0xDD0, "GPredatorWarrior is 0xDD0 bytes");

struct GPredatorBlooded : GPredator {
    int32_t  WhirlwindFriendlyCount;    /* 0xDC0 */
    float    WhirlwindCooldown;         /* 0xDC4 */
    float    DamageToEnergyRatio;       /* 0xDC8 */
    float    m_WhirlwindTimer;          /* 0xDCC */
    uint8_t  m_bWhirlwind;              /* 0xDD0  the whirlwind is the JIT weapon */
    uint8_t  _DD1[0x03];
    uint32_t pImpaleWeapon;             /* 0xDD4  GWeapon * */
    uint32_t pWhirlwindWeapon;          /* 0xDD8 */
    uint32_t pUpgradeWhirlwindWeapon;   /* 0xDDC */
    uint32_t pPlasmaFX[4];              /* 0xDE0  CEmbeddedFillData *: CoronaFront, CoronaBack, TrailFront, TrailBack */
    uint32_t pPlasma[4];                /* 0xDF0  the effects made from them (the upgrade's plasma) */
};
static_assert(sizeof(GPredatorBlooded) == 0xE00, "GPredatorBlooded is 0xE00 bytes");

struct GPredatorMasterHunter : GPredator {
    int32_t  TotalDiscs;                /* 0xDC0 */
    int32_t  UpgradeTotalDiscs;         /* 0xDC4 */
    int32_t  m_DiscsAvailable;          /* 0xDC8 */
    uint32_t pTrilacerationWeapon;      /* 0xDCC  GWeapon * */
};
static_assert(sizeof(GPredatorMasterHunter) == 0xDD0, "GPredatorMasterHunter is 0xDD0 bytes");

struct GPredatorVanguard : GPredator {
    uint32_t pKillscreen;               /* 0xDC0 */
    uint32_t pKillscreenPulseFX;        /* 0xDC4 */
    uint32_t m_DC8;                     /* 0xDC8 */
    uint8_t  _DCC[0x04];
};
static_assert(sizeof(GPredatorVanguard) == 0xDD0, "GPredatorVanguard is 0xDD0 bytes");

struct GPredatorHydra : GPredator {
    ZArray<HGOBJECT, 32, 0> m_Targets;  /* 0xDC0  barrage targets */
    int32_t  m_BarrageState;            /* 0xDD0  -1: none; else the next target */
    float    m_BarrageTime;             /* 0xDD4  game time of the next barrage shot */
    uint32_t pStrikeWeapon;             /* 0xDD8  GWeapon * */
    uint32_t pBarrageWeapon;            /* 0xDDC */
};
static_assert(sizeof(GPredatorHydra) == 0xDE0, "GPredatorHydra is 0xDE0 bytes");

struct GPredatorBlazer : GPredator {
    uint32_t pLeftBlazer;               /* 0xDC0  GWeapon * */
    uint32_t pRightBlazer;              /* 0xDC4 */
    uint32_t pDualBlazerData;           /* 0xDC8 */
    uint8_t  _DCC[0x04];
};
static_assert(sizeof(GPredatorBlazer) == 0xDD0, "GPredatorBlazer is 0xDD0 bytes");

struct GPredatorAncient : GPredator {
    uint32_t pCrescentWeapon;           /* 0xDC0  GWeapon * */
    float    m_DC4;                     /* 0xDC4 */
    uint8_t  _DC8[0x08];
};
static_assert(sizeof(GPredatorAncient) == 0xDD0, "GPredatorAncient is 0xDD0 bytes");

struct GPredatorEnder : GPredatorAncient {
    float    EnderTime;                 /* 0xDD0 */
    float    m_FrenzyTime;              /* 0xDD4 */
    uint8_t  _DD8[0x1C];
    ZArray<HGOBJECT, 32, 0> m_DF4;      /* 0xDF4 */
    ZArray<HGOBJECT, 32, 0> m_E04;      /* 0xE04 */
    uint8_t  m_bClearToDetonate;        /* 0xE14 */
    uint8_t  _E15[0x1B];
};
static_assert(sizeof(GPredatorEnder) == 0xE30, "GPredatorEnder is 0xE30 bytes");

/* GPredatorAI: the unit it drives as a GPredator (Attach). */
struct GPredatorAI : GUnitAI {
    uint32_t m_pPredator;               /* 0x160  GPredator * */
};
static_assert(sizeof(GPredatorAI) == 0x164, "GPredatorAI is 0x164 bytes");

struct GPredatorHydraAI : GPredatorAI {
    int32_t  BarrageMinTargetCount;     /* 0x164 */
    int32_t  BarrageMaxTargetCount;     /* 0x168 */
    int32_t  BarrageMaxStoredCount;     /* 0x16C */
    float    BarrageCheckCooldown;      /* 0x170 */
    float    BarrageCooldown;           /* 0x174 */
    float    BarrageRegenCooldown;      /* 0x178 */
    float    m_17C;                     /* 0x17C */
    float    m_RegenTime;               /* 0x180  game time of the next stored barrage */
    int32_t  m_StoredCount;             /* 0x184  barrages stored */
    ZArray<HGOBJECT, 32, 0> m_Targets;  /* 0x188 */
};
static_assert(sizeof(GPredatorHydraAI) == 0x198, "GPredatorHydraAI is 0x198 bytes");

} // namespace avpe
