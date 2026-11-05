/* GUnit and the classes between it and GPhysical (GAttachable, GAnimatable,
 * GAvPObject): the Xbox layout. Field names from the editable tables (Zono's
 * names, no prefix); m_XXX are names we chose; _XXX is not yet known.
 * GAttachable, GAnimatable and GAvPObject live here until their own files
 * are decompiled. Methods are defined in Unit.cpp. */
#pragma once
#include "avpe/Physical.h"

namespace avpe {

/* Damage resistances by kind (UnitStats.Defense, UpgradeStats.Defense). */
struct CDefense {
    float    Kinetic;                   /* +0x00 */
    float    Fire;                      /* +0x04 */
    float    Acid;                      /* +0x08 */
    float    Permanent;                 /* +0x0C */
};
static_assert(sizeof(CDefense) == 0x10, "CDefense is 0x10 bytes");
static_assert(offsetof(CDefense, Kinetic) == 0x0 && offsetof(CDefense, Permanent) == 0xC, "CDefense layout");

/* GUnit::UnitStats (0x8C0): the unit type's combat and ability tuning. */
struct CUnitStats {
    CDefense Defense;                   /* +0x00 */
    float    AcidBurnArmorDegredation;  /* +0x10 */
    int32_t  ImmuneToPain;              /* +0x14 */
    int32_t  ImmuneToKnockout;          /* +0x18 */
    int32_t  ImmuneToIgnition;          /* +0x1C */
    int32_t  ImmuneToConsciousHugging;  /* +0x20 */
    int32_t  ImmuneToSpores;            /* +0x24 */
    int32_t  ImmuneToVirulence;         /* +0x28 */
    uint8_t  _02C[0x04];
    int32_t  ImmuneToRadiation;         /* +0x30 */
    int32_t  ImmuneToAurora;            /* +0x34 */
    int32_t  ImmuneToImpale;            /* +0x38 */
    float    CystLevel;                 /* +0x3C */
    int32_t  BleederType;               /* +0x40 */
    int32_t  AttackShockToughness;      /* +0x44 */
    int32_t  SuppressionToughness;      /* +0x48 */
    int32_t  KnockaroundToughness;      /* +0x4C */
    int32_t  DeflectionToughness;       /* +0x50 */
    float    DeflectKineticDefense;     /* +0x54 */
    float    RegenIncrement;            /* +0x58 */
    float    RegenCooldown;             /* +0x5C */
    float    RegenOnAttackedDownTime;   /* +0x60 */
    float    HiveRegenIncrement;        /* +0x64 */
    float    HiveRegenCooldown;         /* +0x68 */
    float    CrippledDegenIncrement;    /* +0x6C */
    float    CrippledDegenCooldown;     /* +0x70 */
    float    MovementDegenIncrement;    /* +0x74 */
    float    MovementDegenCooldown;     /* +0x78 */
    float    ShieldsRegenIncrement;     /* +0x7C */
    float    ShieldsRegenCooldown;      /* +0x80 */
    float    ShieldsDegenDelay;         /* +0x84 */
    float    ShieldsDegenIncrement;     /* +0x88 */
    float    ShieldsDegenCooldown;      /* +0x8C */
    int32_t  HealerType;                /* +0x90 */
    int32_t  HealeeType;                /* +0x94 */
    float    HealingRange;              /* +0x98 */
    float    HealingIncrement;          /* +0x9C */
    float    HealingAdvIncrement;       /* +0xA0 */
    float    HealingPermIncrement;      /* +0xA4 */
    float    HealingCooldown;           /* +0xA8 */
    float    HealingVirulenceCost;      /* +0xAC */
    float    HealingBleedingCost;       /* +0xB0 */
    float    HealingCystsCost;          /* +0xB4 */
    float    DisabledHealthStart;       /* +0xB8 */
    float    DisabledHealthMax;         /* +0xBC */
    float    DisabledHealthIncrement;   /* +0xC0 */
    float    DisabledDegenCooldown;     /* +0xC4 */
    float    LeapRangeMax;              /* +0xC8 */
    float    LeapRangeMin;              /* +0xCC */
    int32_t  CanDoHuggerSwat;           /* +0xD0 */
    int32_t  HuggerSwatMaxPer;          /* +0xD4 */
    int32_t  IsEnergyAbsorbent;         /* +0xD8 */
    float    AbsorptionRawDefense;      /* +0xDC */
    float    CloakingDmgPassThruPerc;   /* +0xE0 */
    float    RevivalDamageLimit;        /* +0xE4 */
    float    RevivalDamageWindow;       /* +0xE8 */
    int32_t  IsRelentless;              /* +0xEC */
    float    RelentlessDownTime;        /* +0xF0 */
    float    RelentlessReviveHP;        /* +0xF4 */
    float    RegenesisComaDuration;     /* +0xF8 */
    float    RegenesisComaHealth;       /* +0xFC */
    float    RegenesisHealth;           /* +0x100 */
    float    VampiricDamageForAward;    /* +0x104 */
    float    VampiricGrowthDelay;       /* +0x108 */
    int32_t  DoesAura;                  /* +0x10C */
    float    AuraCooldown;              /* +0x110 */
    float    AuraPulse;                 /* +0x114 */
    float    AuraRadius;                /* +0x118 */
    int32_t  RespondsToBloodFrenzy;     /* +0x11C */
    float    RadiationDamageIncrement;  /* +0x120 */
    float    RadiationDamageCooldown;   /* +0x124 */
    float    SporeTimeBase;             /* +0x128 */
    float    SporeTimeIncrement;        /* +0x12C */
    float    PukeWarmup;                /* +0x130 */
    float    PukeCooldown;              /* +0x134 */
    float    RadBurnPulseSrcIncrement;  /* +0x138 */
    float    RadBurnPulseTargIncrement; /* +0x13C */
    float    RadBurnPulseDirtyIncrement; /* +0x140 */
    float    RadBurnPulseCooldown;      /* +0x144 */
    float    RadBurnPulseRadius;        /* +0x148 */
    float    RadBurnReceptionIncrement; /* +0x14C */
    float    RadBurnReceptionCooldown;  /* +0x150 */
    float    KillscreenPowerDrain;      /* +0x154 */
    float    SkullValue;                /* +0x158 */
    int32_t  CanBeAutoTargeted;         /* +0x15C */
    int32_t  SupportsVisionModes;       /* +0x160 */
    float    ThermalRadiusBonus;        /* +0x164 */
    float    ElectroRadiusBonus;        /* +0x168 */
    float    PredTechRadiusBonus;       /* +0x16C */
    int32_t  Supply;                    /* +0x170 */
};
static_assert(sizeof(CUnitStats) == 0x174, "CUnitStats is 0x174 bytes");
static_assert(offsetof(CUnitStats, Defense) == 0x0 && offsetof(CUnitStats, ImmuneToSpores) == 0x24 && offsetof(CUnitStats, BleederType) == 0x40, "CUnitStats layout");
static_assert(offsetof(CUnitStats, RegenIncrement) == 0x58 && offsetof(CUnitStats, CrippledDegenCooldown) == 0x70 && offsetof(CUnitStats, ShieldsDegenIncrement) == 0x88, "CUnitStats layout");
static_assert(offsetof(CUnitStats, HealingAdvIncrement) == 0xA0 && offsetof(CUnitStats, DisabledHealthStart) == 0xB8 && offsetof(CUnitStats, CanDoHuggerSwat) == 0xD0, "CUnitStats layout");
static_assert(offsetof(CUnitStats, RevivalDamageWindow) == 0xE8 && offsetof(CUnitStats, RegenesisHealth) == 0x100 && offsetof(CUnitStats, AuraRadius) == 0x118, "CUnitStats layout");
static_assert(offsetof(CUnitStats, PukeWarmup) == 0x130 && offsetof(CUnitStats, RadBurnPulseRadius) == 0x148 && offsetof(CUnitStats, SupportsVisionModes) == 0x160, "CUnitStats layout");
static_assert(offsetof(CUnitStats, Supply) == 0x170, "CUnitStats layout");

/* GUnit::UpgradeStats (0xA34): what an upgrade adds or replaces. */
struct CUpgradeStats {
    CDefense Defense;                   /* +0x00 */
    int32_t  ImmuneToRadiation;         /* +0x10 */
    int32_t  AttackShockToughness;      /* +0x14 */
    int32_t  KnockaroundToughness;      /* +0x18 */
    int32_t  DeflectionToughness;       /* +0x1C */
    float    DeflectKineticDefense;     /* +0x20 */
    float    HiveRegenIncrement;        /* +0x24 */
    float    HiveRegenCooldown;         /* +0x28 */
    float    MaxRunSpeed;               /* +0x2C */
    float    HealthBonus;               /* +0x30 */
    int32_t  HasScanChanges;            /* +0x34 */
    float    ScanRadius[6];             /* +0x38 */
};
static_assert(sizeof(CUpgradeStats) == 0x50, "CUpgradeStats is 0x50 bytes");
static_assert(offsetof(CUpgradeStats, Defense) == 0x0 && offsetof(CUpgradeStats, HiveRegenIncrement) == 0x24 && offsetof(CUpgradeStats, ScanRadius) == 0x38, "CUpgradeStats layout");

/* A disc on its way: the reservation lapses at Time. */
struct CTrilacerationReservation {
    HGOBJECT hDisc;                     /* +0x00 */
    float    Time;                      /* +0x04 */
};
static_assert(sizeof(CTrilacerationReservation) == 0x8, "CTrilacerationReservation is 0x8 bytes");
static_assert(offsetof(CTrilacerationReservation, hDisc) == 0x0 && offsetof(CTrilacerationReservation, Time) == 0x4, "CTrilacerationReservation layout");

/* A trilaceration disc stuck in the unit. */
struct CTrilacerationDisc {
    HGOBJECT hDisc;                     /* +0x00 */
    uint32_t pStuck;                    /* +0x04  what holds it (its +0x74 is cleared on detach) */
    float    Time;                      /* +0x08  game time it detaches */
    HGOBJECT hFX;                       /* +0x0C */
    uint32_t pRender;                   /* +0x10  its buzzsaw effect (made from pBuzzsawFullFX); told to let go of the unit's drawable (its slot 31) */
    float    Spin;                      /* +0x14  the buzzsaw's heading offset (ProcessBuzzsawFX) */
};
static_assert(sizeof(CTrilacerationDisc) == 0x18, "CTrilacerationDisc is 0x18 bytes");
static_assert(offsetof(CTrilacerationDisc, hDisc) == 0x0 && offsetof(CTrilacerationDisc, pRender) == 0x10, "CTrilacerationDisc layout");

/* GAttachable: a GPhysical that can be attached to another (Attachable.cpp). */
struct GAttachable : GPhysical {
    uint8_t  _10C[0x04];
    HGOBJECT m_hAttachedTo;             /* 0x110  what this is attached to (DetachMe) */
};
static_assert(sizeof(GAttachable) == 0x114, "GAttachable is 0x114 bytes");
static_assert(offsetof(GAttachable, m_hAttachedTo) == 0x110, "GAttachable layout");

/* GAnimatable: a GAttachable with animation state (Animatable.cpp). */
struct GAnimatable : GAttachable {
    uint8_t  _114[0xAC];
    int32_t  m_AnimId;                  /* 0x1C0  the animation playing (0x31: skull being ripped out) */
    int32_t  m_1C4;                     /* 0x1C4  cleared with m_AnimId */
    uint8_t  _1C8[0x04];
    uint32_t m_pAnimTable;              /* 0x1CC  CAnimTable * in use (pDefaultAnimTable or the upgrade's) */
    uint32_t pDefaultAnimTable;         /* 0x1D0  CAnimTable * */
    uint8_t  _1D4[0x60];
};
static_assert(sizeof(GAnimatable) == 0x234, "GAnimatable is 0x234 bytes");
static_assert(offsetof(GAnimatable, m_1C4) == 0x1C4 && offsetof(GAnimatable, m_AnimId) == 0x1C0 && offsetof(GAnimatable, pDefaultAnimTable) == 0x1D0, "GAnimatable layout");

/* GAvPObject: the base of every AvP game object (AvPObject.cpp). Field
 * names from its editable table. */
struct GAvPObject : GAnimatable {
    uint8_t  _234[0x0C];
    int32_t  UpgradeClassId;            /* 0x240 */
    int32_t  UIClassId;                 /* 0x244 */
    HGOBJECT hCarrier;                  /* 0x248 */
    HGOBJECT hHarmed;                   /* 0x24C */
    HGOBJECT hCarry;                    /* 0x250 */
    HGOBJECT m_hPickUp;                 /* 0x254  what the unit is picking up (ClearPickUpHandle) */
    HGOBJECT hEnter;                    /* 0x258 */
    HGOBJECT hOccupant;                 /* 0x25C */
    HGOBJECT m_hAttackTarget;           /* 0x260  GetAttackTarget: GPhysical's target if set, else this */
    HGOBJECT hGuard;                    /* 0x264 */
    uint8_t  m_bHarmedByEnemy;          /* 0x268  set by DoHitAI when another player's unit hits */
    uint8_t  _269[0x01];
    uint8_t  bKnockedOut;               /* 0x26A */
    uint8_t  bAmHugged;                 /* 0x26B */
    uint8_t  bPregnant;                 /* 0x26C */
    uint8_t  bDying;                    /* 0x26D */
    uint8_t  bDidDeathFX;               /* 0x26E */
    uint8_t  bInside;                   /* 0x26F */
    uint8_t  bActive;                   /* 0x270 */
    uint8_t  m_271;                     /* 0x271 */
    uint8_t  m_272;                     /* 0x272 */
    uint8_t  bPredatorDeath;            /* 0x273 */
    float    DeathPhase;                /* 0x274 */
    int32_t  bNoFadeDeath;              /* 0x278 */
    float    EmbryoTimer;               /* 0x27C */
    int32_t  EmbryoPlayer;              /* 0x280 */
    int32_t  AdultAlienKey;             /* 0x284 */
    uint8_t  _288[0x04];
    uint32_t pStatMenuName;             /* 0x28C  const char * */
    uint8_t  _290[0x0C];
    uint32_t pAI;                       /* 0x29C  GObjectAI * */
    uint32_t pDeathFX;                  /* 0x2A0  CEmbeddedFillData * */
    uint32_t pDeathOverkillFX;          /* 0x2A4  CEmbeddedFillData * */
    uint32_t pDeathBloodFX;             /* 0x2A8  CEmbeddedFillData * */
    uint32_t pDeathVirulentBloodFX;     /* 0x2AC  CEmbeddedFillData * */
    uint32_t pDeathVaporFlareFX;        /* 0x2B0  CEmbeddedFillData * */
    uint32_t pDeathVaporChunkFX;        /* 0x2B4  CEmbeddedFillData * */
    uint32_t pDestroyed;                /* 0x2B8  CRendResource * */
    int32_t  Cost;                      /* 0x2BC */
    float    AlienCreditReward;         /* 0x2C0 */
    float    MarineCreditReward;        /* 0x2C4 */
    float    PredatorCreditReward;      /* 0x2C8 */
    int32_t  m_2CC;                     /* 0x2CC  4: no death animation */
    float    DeathFadeRate;             /* 0x2D0 */
    float    DeathTime;                 /* 0x2D4 */
    float    DeathFadeTime;             /* 0x2D8 */
    float    DeathTimer;                /* 0x2DC */
    float    m_2E0;                     /* 0x2E0  > 0: fading out (no irradiated effects) */
    uint8_t  _2E4[0x04];
    float    VaporFreezeTime;           /* 0x2E8 */
    uint8_t  _2EC[0x04];
    int32_t  Sound_DieId;               /* 0x2F0 */
    int32_t  Sound_HarmId;              /* 0x2F4 */
    uint32_t InGameMenuLabel;           /* 0x2F8  CTbdHandle */
    uint8_t  _2FC[0x04];
    uint32_t pName;                     /* 0x300  char * */
};
static_assert(sizeof(GAvPObject) == 0x304, "GAvPObject is 0x304 bytes");
static_assert(offsetof(GAvPObject, UpgradeClassId) == 0x240 && offsetof(GAvPObject, hEnter) == 0x258 && offsetof(GAvPObject, bAmHugged) == 0x26B, "GAvPObject layout");
static_assert(offsetof(GAvPObject, m_271) == 0x271 && offsetof(GAvPObject, EmbryoPlayer) == 0x280 && offsetof(GAvPObject, pDeathBloodFX) == 0x2A8, "GAvPObject layout");
static_assert(offsetof(GAvPObject, AlienCreditReward) == 0x2C0 && offsetof(GAvPObject, DeathFadeTime) == 0x2D8 && offsetof(GAvPObject, pName) == 0x300, "GAvPObject layout");
static_assert(offsetof(GAvPObject, m_2E0) == 0x2E0, "GAvPObject layout");

/* GUnit: the base of every unit (marines, aliens, predators, vehicles,
 * structures). Field names from GUnit's editable table (no m_ prefix);
 * m_XXX are names we chose. */
struct GUnit : GAvPObject {
    uint8_t  _304[0x04];
    uint32_t pHeadResource;             /* 0x308  CRendResource * */
    uint32_t pCysticHeadResource;       /* 0x30C  CRendResource * */
    uint32_t pUpgradeHeadResource;      /* 0x310  CRendResource * */
    uint32_t pUpgradeCysticHeadResource; /* 0x314  CRendResource * */
    uint32_t m_pCurHeadResource;        /* 0x318  the head resource in use (pHeadResource or a swap) */
    CRender  m_HeadRender;              /* 0x31C  the head's drawable (pHeadResource) */
    uint32_t pUpgradeResource;          /* 0x388  CRendResource * */
    uint32_t pUpgradeAnimTable;         /* 0x38C  CAnimTable * */
    uint8_t  bHasBeenUpgraded;          /* 0x390 */
    uint8_t  _391[0x03];
    int32_t  Sound_AttackId;            /* 0x394 */
    int32_t  Sound_ExitId;              /* 0x398 */
    int32_t  Sound_WalkId;              /* 0x39C */
    int32_t  Sound_RemoveHeadId;        /* 0x3A0 */
    int32_t  Sound_BleedingGroanId;     /* 0x3A4 */
    int32_t  Sound_SizzleId;            /* 0x3A8 */
    int32_t  Sound_BloodFrenzyId;       /* 0x3AC */
    int32_t  Sound_BurningId;           /* 0x3B0 */
    int32_t  Sound_AcidBurningId;       /* 0x3B4 */
    int32_t  Sound_ScreamingId;         /* 0x3B8 */
    int32_t  Sound_IrradiatedId;        /* 0x3BC */
    int32_t  Sound_HealingId;           /* 0x3C0 */
    int32_t  Sound_PukeId;              /* 0x3C4 */
    uint8_t  _3C8[0x88];
    uint32_t m_450;                     /* 0x450  GObject *, destroyed when the unit is finished (DoFaceHug) */
    uint32_t m_pGuardTask;              /* 0x454  GObject * made for a guard order; ClearGuard destroys it */
    uint32_t m_pAlarmMarker;            /* 0x458  GAlarmPusherMarker * of an alarmed unit */
    uint8_t  bAlarmed;                  /* 0x45C  (PS2 editable name) */
    uint8_t  _45D[0x0B];
    int32_t  m_468;                     /* 0x468 */
    int32_t  m_46C;                     /* 0x46C  the type of the last command the unit took (SendCommand) */
    uint8_t  _470[0x04];
    int32_t  Attitude;                  /* 0x474 */
    float    AttitudeStandGroundTether; /* 0x478 */
    uint8_t  _47C[0x1C];
    uint8_t  m_498;                     /* 0x498  set by AimingClear and the constructor */
    uint8_t  _499[0x03];
    int32_t  m_49C;                     /* 0x49C */
    HGOBJECT m_hMoveToTarget;           /* 0x4A0  what the move order follows (ProcessMoveTo) */
    CVector  m_MoveToPos;               /* 0x4A4  NowhereVector: no move order */
    uint32_t m_MoveToAttachCRC;         /* 0x4B0  the target's attach point to go to (0: the target) */
    uint32_t m_MoveToFilter;            /* 0x4B4  AvPHandleFilter flags the target must keep passing */
    float    m_MoveToRange;             /* 0x4B8  added to the two radii: near enough */
    uint32_t pUnitMover;                /* 0x4BC  CMover * */
    uint32_t pJumpMover;                /* 0x4C0  CMover * */
    int32_t  m_StoredMoverMode;         /* 0x4C4  GUnitMover::m_SpeedMode saved by StoreAndSetUnitMoverMode (-4: none) */
    uint8_t  m_bMoveTo4C8;              /* 0x4C8 */
    uint8_t  _4C9[0x03];
    float    m_MoveToRetryTime;         /* 0x4CC  DoMoveTo steers at most every 2 s */
    float    AnimBaseRunSpeed;          /* 0x4D0  (PS2 editable name) the mover speed the run animation plays at 1 */
    float    AnimBaseWalkSpeed;         /* 0x4D4  (PS2 editable name) */
    uint8_t  m_PassibilityIndex;        /* 0x4D8  copied to GPhysical::PassibilityIndex when the mover changes */
    uint8_t  _4D9[0x03];
    int32_t  WaypointManagerId;         /* 0x4DC */
    uint32_t m_pWaypointManager;        /* 0x4E0  GWaypointManager * */
    uint8_t  _4E4[0x04];
    int32_t  CurrentWaypointNdx;        /* 0x4E8  (PS2 name) */
    uint8_t  CurrentWaypointDirection;  /* 0x4EC  (PS2 name) */
    uint8_t  _4ED[0x03];
    int32_t  CurrentWaypointWaitTime;   /* 0x4F0  (PS2 name) */
    int32_t  LayoutWaypointNdx;         /* 0x4F4  (PS2 name) the layout waypoints set so far (at most 15) */
    uint32_t Text_ActivateAlarmWarning; /* 0x4F8  char * */
    int32_t  Sound_ActivateAlarmWarningId; /* 0x4FC */
    int32_t  m_500;                     /* 0x500 */
    uint8_t  _504[0x04];
    uint32_t pWeapon;                   /* 0x508  GWeapon * */
    uint32_t pUpgradeWeapon;            /* 0x50C  GWeapon * */
    uint32_t pOldWeapon;                /* 0x510  GWeapon * (PS2 editable name): the weapon an upgrade replaced */
    uint32_t pDeathWeapon;              /* 0x514  GWeapon * */
    uint32_t pRemoteWeapon;             /* 0x518  GWeapon * */
    uint32_t pJITWeaponReplacement;     /* 0x51C  GWeapon * (PS2 editable name): the weapon UnswapJITWeapon puts back */
    int32_t  m_520;                     /* 0x520 */
    float    m_524;                     /* 0x524 */
    HGOBJECT m_hBurstTarget;            /* 0x528  the target of the burst attacks */
    uint8_t  _52C[0x08];
    uint32_t m_534;                     /* 0x534  CMover *: the mover to go back to after a knockdown */
    float    Shields;                   /* 0x538 */
    float    MaxShields;                /* 0x53C */
    uint8_t  _540[0x04];
    uint32_t pBloodFXSmallPool;         /* 0x544  CEmbeddedFillData * */
    uint32_t pBloodFXLargePool;         /* 0x548  CEmbeddedFillData * */
    uint32_t pVirulentBloodFXSmallPool; /* 0x54C  CEmbeddedFillData * */
    uint32_t pVirulentBloodFXLargePool; /* 0x550  CEmbeddedFillData * */
    float    VampiricDamageAccumulator; /* 0x554 */
    float    m_CystLevel;               /* 0x558  cystic infection (DoCysticInfection; 0: cured) */
    float    m_55C;                     /* 0x55C  game time of the next looping-sound update */
    float    m_VampiricGrowthTime;      /* 0x560 */
    int32_t  Organic;                   /* 0x564 */
    int32_t  IgnoresAttackAnimTriggers; /* 0x568 */
    uint8_t  m_bBurstAttacking;         /* 0x56C */
    uint8_t  _56D[0x03];
    float    m_BurstAttackTime;         /* 0x570  game time of the next burst attack */
    int32_t  m_JITUses;                 /* 0x574  burst attacks left; > 0: the just-in-time weapon stays */
    float    m_AimTargetV;              /* 0x578  the aim the unit turns towards (AimingAtTarget) */
    float    m_AimTargetH;              /* 0x57C */
    float    m_Aim580;                  /* 0x580 */
    float    m_AimDeflectH;             /* 0x584  the aim now (AimingDeflections) */
    float    m_AimDeflectV;             /* 0x588 */
    float    m_Aim58C;                  /* 0x58C */
    float    m_Aim590;                  /* 0x590 */
    uint8_t  _594[0x20];
    uint8_t  m_5B4;                     /* 0x5B4 */
    uint8_t  _5B5[0x0F];
    float    m_RadiationDamage;         /* 0x5C4 */
    float    m_RadBurnPulseTime;        /* 0x5C8  game time of the next rad burn pulse */
    int32_t  m_RadBurnPlayer;           /* 0x5CC  the player whose rad burn hit the unit */
    float    m_PendingRadiation;        /* 0x5D0  radiation still to be taken in (ProcessRadBurnReception) */
    float    m_RadBurnReceptionTime;    /* 0x5D4 */
    float    m_LastHarmedTime;          /* 0x5D8 */
    uint8_t  m_bHealing;                /* 0x5DC  engaged in healing m_hHealee */
    uint8_t  _5DD[0x03];
    HGOBJECT m_hHealee;                 /* 0x5E0 */
    uint8_t  m_5E4;                     /* 0x5E4 */
    uint8_t  _5E5[0x03];
    HGOBJECT m_hHealer;                 /* 0x5E8  the unit healing this one */
    int32_t  m_5EC;                     /* 0x5EC */
    int32_t  m_5F0;                     /* 0x5F0 */
    uint8_t  _5F4[0x08];
    float    m_AttackShockTime;         /* 0x5FC  attack-locked until this game time */
    uint8_t  m_600;                     /* 0x600 */
    uint8_t  _601[0x03];
    int32_t  m_604;                     /* 0x604  the knockback kind (1: message 0x60039 still taken) */
    uint8_t  m_608;                     /* 0x608 */
    uint8_t  _609[0x03];
    int32_t  m_60C;                     /* 0x60C  1, 2, 3: knockdown states (2: knocked down) */
    uint32_t pKnockdownMover;           /* 0x610  CMover * */
    float    m_614;                     /* 0x614  game time of the last knockdown step */
    float    m_618;                     /* 0x618  time left down */
    float    KnockdownGetUpTime;        /* 0x61C */
    float    m_620;                     /* 0x620  time left getting up */
    uint32_t pKnockdownLandFX;          /* 0x624  CEmbeddedFillData * */
    int32_t  m_TorrentHandlers;         /* 0x628 */
    int32_t  m_SuppressorCount;         /* 0x62C  > 0: suppressed */
    int32_t  m_ZapHandlers;             /* 0x630 */
    uint8_t  _634[0x08];
    float    DecapMaxLaunchAngle;       /* 0x63C */
    float    DecapMaxSpinPerTS;         /* 0x640 */
    float    DecapMinSpinPerTS;         /* 0x644 */
    float    DecapMaxDistance;          /* 0x648 */
    float    DecapMinDistance;          /* 0x64C */
    uint8_t  m_bCanFend;                /* 0x650  the weapon's stats have a FendArc */
    uint8_t  _651[0x03];
    int32_t  m_HuggerSwatState;         /* 0x654  1, 2: doing a hugger swat */
    int32_t  m_HuggerSwatCount;         /* 0x658  swats so far (UnitStats.HuggerSwatMaxPer) */
    int32_t  m_AbsorptionPulse;         /* 0x65C  1: a pulse started (StartAbsorptionPulse) */
    float    m_AbsorptionPulseTime;     /* 0x660 */
    uint8_t  m_664;                     /* 0x664  set when the unit plays animation 0x28 (sub_3E2C0) */
    uint8_t  _665[0x03];
    uint32_t m_pRevivalDamages;         /* 0x668  CDamageRecord list, newest first */
    float    m_AuraTime;                /* 0x66C  game time of the next aura pulse */
    int32_t  m_BloodFrenzyMode;         /* 0x670  0 none, 1 cold, 2 hot */
    float    m_BloodFrenzyEnd;          /* 0x674  game time the frenzy ends */
    float    m_BloodFrenzySoundTime;    /* 0x678  game time of the next frenzy sound */
    float    m_BloodFrenzyGlow;         /* 0x67C  0..1, copied to the drawable */
    float    m_BloodFrenzyLastTime;     /* 0x680  game time of the last ProcessBloodFrenzy */
    uint32_t pBloodFrenzyColdFX;        /* 0x684  CEmbeddedFillData * */
    uint32_t pBloodFrenzyHotFX;         /* 0x688  CEmbeddedFillData * */
    uint32_t m_p68C;                    /* 0x68C  GObject *: the blood frenzy effect; destroyed before the head comes off */
    uint32_t pAcidBurnFX;               /* 0x690  CEmbeddedFillData * */
    HGOBJECT m_hAcidBurnFX;             /* 0x694  the acid burn effect (DoHitAcidBurnFX) */
    uint32_t m_AcidBurnFXState;         /* 0x698  the acid burn effect's +0x84, given back on each hit */
    uint32_t pFlameBurnFX;              /* 0x69C  CEmbeddedFillData * */
    HGOBJECT m_hFlameBurnFX;            /* 0x6A0  the burn effects (DoHitFlame/Rad/InfernoBurnFX) */
    uint32_t m_FlameBurnFXState;        /* 0x6A4  the same for each burn effect */
    uint32_t pRadBurnFX;                /* 0x6A8  CEmbeddedFillData * */
    HGOBJECT m_hRadBurnFX;              /* 0x6AC */
    uint32_t m_RadBurnFXState;          /* 0x6B0 */
    uint32_t pInfernoBurnFX;            /* 0x6B4  CEmbeddedFillData * */
    HGOBJECT m_hInfernoBurnFX;          /* 0x6B8 */
    uint32_t m_InfernoBurnFXState;      /* 0x6BC */
    uint32_t pIrradiatedFX[2];          /* 0x6C0  CEmbeddedFillData * */
    uint32_t m_pIrradiatedEffects[2];   /* 0x6C8  GObject * made from pIrradiatedFX */
    uint32_t pHuntBustLockFX;           /* 0x6D0  CEmbeddedFillData * */
    uint32_t m_pHuntBustLockEffect;     /* 0x6D4  GObject * made from pHuntBustLockFX */
    uint32_t pHuntBustLockFadeFX;       /* 0x6D8  CEmbeddedFillData * */
    uint32_t pPlasmaLockFX;             /* 0x6DC  CEmbeddedFillData * */
    uint32_t m_pPlasmaLockEffect;       /* 0x6E0  GObject * made from pPlasmaLockFX */
    float    m_PlasmaLockTime;          /* 0x6E4  game time the plasma lock ends */
    uint32_t m_pAuroraTokens;           /* 0x6E8  aurora token list (heap blocks: +4 HGOBJECT, +8 effect,
                                           +0xC expiry time, +0x10 next) */
    int32_t  m_AuroraTokenCount;        /* 0x6EC */
    uint32_t m_6F0;                     /* 0x6F0 */
    uint32_t m_ScreamSound;             /* 0x6F4  SoundStatus of the burning scream */
    uint32_t m_IrradiatedSound;         /* 0x6F8  SoundStatus */
    uint32_t m_HealSound;               /* 0x6FC  SoundStatus of the healing sound */
    uint32_t m_SizzleSound;             /* 0x700  SoundStatus of the sizzle */
    uint32_t m_SizzleSoundId;           /* 0x704  the sizzle sound playing (Sound_BurningId or Sound_AcidBurningId) */
    uint32_t pBloodFXPlasmaSmall;       /* 0x708  CEmbeddedFillData * */
    uint32_t pBloodFXPlasmaLarge;       /* 0x70C  CEmbeddedFillData * */
    uint32_t pBloodFXDefault;           /* 0x710  CEmbeddedFillData * */
    uint32_t pBloodFXBlast;             /* 0x714  CEmbeddedFillData * */
    uint32_t pBloodFXPierce;            /* 0x718  CEmbeddedFillData * */
    uint32_t pBloodFXMegaPierce;        /* 0x71C  CEmbeddedFillData * */
    uint32_t pBloodFXSplash;            /* 0x720  CEmbeddedFillData * */
    uint32_t pBloodFXStrike;            /* 0x724  CEmbeddedFillData * */
    uint32_t pBloodFXTorrent;           /* 0x728  CEmbeddedFillData * */
    uint32_t pBloodFXGeyser;            /* 0x72C  CEmbeddedFillData * */
    uint32_t pBloodFXDribble;           /* 0x730  CEmbeddedFillData * */
    uint32_t pVirulentBloodFXDefault;   /* 0x734  CEmbeddedFillData * */
    uint32_t pVirulentBloodFXBlast;     /* 0x738  CEmbeddedFillData * */
    uint32_t pVirulentBloodFXPierce;    /* 0x73C  CEmbeddedFillData * */
    uint32_t pVirulentBloodFXMegaPierce; /* 0x740  CEmbeddedFillData * */
    uint32_t pVirulentBloodFXSplash;    /* 0x744  CEmbeddedFillData * */
    uint32_t pVirulentBloodFXStrike;    /* 0x748  CEmbeddedFillData * */
    uint32_t pVirulentBloodFXTorrent;   /* 0x74C  CEmbeddedFillData * */
    uint32_t pVirulentBloodFXGeyser;    /* 0x750  CEmbeddedFillData * */
    uint32_t pVirulentBloodFXDribble;   /* 0x754  CEmbeddedFillData * */
    uint32_t pVirulentPukeFX;           /* 0x758  CEmbeddedFillData * */
    uint32_t pBuzzsawHalfFX;            /* 0x75C  CEmbeddedFillData * */
    uint32_t pBuzzsawHalfVirulentFX;    /* 0x760  CEmbeddedFillData * */
    uint32_t pBuzzsawFullFX;            /* 0x764  CEmbeddedFillData * */
    uint32_t pShieldFX[8];              /* 0x768  CEmbeddedFillData * */
    uint32_t m_pShieldEffect;           /* 0x788  GObject * made from pShieldFX[m_ShieldLevel] */
    int32_t  m_ShieldLevel;             /* 0x78C  -1: none */
    uint32_t pHealFX;                   /* 0x790  CEmbeddedFillData * */
    uint32_t m_pHealEffect;             /* 0x794  GObject * made from pHealFX */
    uint32_t pRegenFX;                  /* 0x798  CEmbeddedFillData * */
    uint32_t m_pRegenEffect;            /* 0x79C  GObject * made from pRegenFX */
    uint32_t pLiveCystIndicatorFX;      /* 0x7A0  CEmbeddedFillData * */
    uint32_t pComaCystIndicatorFX;      /* 0x7A4  CEmbeddedFillData * */
    uint32_t m_pCystIndicator;          /* 0x7A8  GObject *: the live or coma cyst indicator effect */
    uint32_t pKillscreenBurstFX;        /* 0x7AC  CEmbeddedFillData * */
    float    BuzzsawRPS;                /* 0x7B0 */
    float    m_BleedFadeTime;           /* 0x7B4  the bleeding effects fade until this game time */
    HGOBJECT m_hEffects[3];             /* 0x7B8  effects held by handle (ReleaseEffectHandles) */
    uint8_t  _7C4[0x0C];
    float    m_7D0[3];                  /* 0x7D0  1 while the bleeding fades */
    float    m_7DC;                     /* 0x7DC  the fade, 1 to 0 */
    uint8_t  m_bSlowed;                 /* 0x7E0  the unit mover runs in the stored (slow) mode */
    uint8_t  m_bWasBleeding;            /* 0x7E1 */
    uint8_t  _7E2[0x02];
    float    m_BleedGroanTime;          /* 0x7E4  game time of the next groan */
    float    m_NextSmallPool;           /* 0x7E8  game time of the next small blood pool */
    float    m_NextLargePool;           /* 0x7EC */
    uint32_t m_pHuntBusterObserver;     /* 0x7F0  GHuntBusterObserver * (StartBeingHuntBusted) */
    CTrilacerationDisc m_Discs[3];                /* 0x7F4 */
    CTrilacerationReservation m_TrilacReservations[3];   /* 0x83C */
    float    m_PukeTime;                /* 0x854  game time the next puke is allowed */
    HGOBJECT m_hFlameBurn;              /* 0x858  the GDamageHandler of each burn */
    HGOBJECT m_hRadBurn;                /* 0x85C */
    HGOBJECT m_hInfernoBurn;            /* 0x860 */
    HGOBJECT m_hBleeding;               /* 0x864  the bleeding handler */
    HGOBJECT m_hSizzle;                 /* 0x868 */
    HGOBJECT m_hVirulence;              /* 0x86C  set: the unit is virulent */
    uint32_t pSlashFX[4];               /* 0x870  CEmbeddedFillData * */
    uint32_t m_pSlashEffects[4];        /* 0x880  GObject * made from pSlashFX */
    uint8_t  m_bLeapStruck;             /* 0x890  the leap weapon has struck */
    uint8_t  _891[0x03];
    uint32_t pLeapWeapon;               /* 0x894  GWeapon * */
    uint32_t pUpgradeLeapWeapon;        /* 0x898  GWeapon * */
    HGOBJECT m_hLeapTarget;             /* 0x89C */
    uint8_t  m_8A0;                     /* 0x8A0 */
    uint8_t  m_bLeaping;                /* 0x8A1 */
    uint8_t  m_8A2;                     /* 0x8A2 */
    uint8_t  _8A3[0x01];
    int32_t  RemainingFlukeCount;       /* 0x8A4  (PS2 editable name) chest bursters still to come */
    uint8_t  _8A8[0x04];
    int32_t  bSpecialSkull;             /* 0x8AC */
    int32_t  bSpecialSkullBIB;          /* 0x8B0 */
    uint32_t AlienEmbryo;               /* 0x8B4  CTbdHandle */
    uint32_t AdultAlien;                /* 0x8B8  CTbdHandle */
    uint32_t Skull;                     /* 0x8BC  CTbdHandle */
    CUnitStats UnitStats;                 /* 0x8C0 */
    CUpgradeStats UpgradeStats;              /* 0xA34 */
    int32_t  NotHuggable;               /* 0xA84 */
    int32_t  NotDamageable;             /* 0xA88 */
    float    NextBurstTime;             /* 0xA8C  (PS2 editable name) game time of the next chest burst; 0: none */
    int32_t  AIIgnore;                  /* 0xA90 */
    int32_t  AIIgnoreAsTarget;          /* 0xA94 */
    float    m_AttackedTime;            /* 0xA98  game time until which the unit counts as attacked */
    int32_t  m_A9C;                     /* 0xA9C */
    uint8_t  _AA0[0x1C];
    uint32_t m_pPlayerManager;          /* 0xABC  GPlayerManager * of the unit's player */
    int32_t  m_AC0;                     /* 0xAC0 */
    HGOBJECT m_hClaimer;                /* 0xAC4  who claimed the unit (ClaimMe) */
    float    m_ClaimTime;               /* 0xAC8  the claim lapses at this game time */
    int32_t  Allies;                    /* 0xACC */
    float    ScanRadius[6];             /* 0xAD0 */
    float    ScanPower[6];              /* 0xAE8 */
    float    ScanDefense[6];            /* 0xB00 */
    float    ScanTotals[36];            /* 0xB18 */
    float    m_Alliance[6];             /* 0xBA8 */
    float    ComaRadius;                /* 0xBC0 */
    float    DeathRadius;               /* 0xBC4 */
    int32_t  bIsResource;               /* 0xBC8 */
    uint8_t  _BCC[0x04];
    float    FOWMode;                   /* 0xBD0 */
    uint8_t  _BD4[0x04];
    int32_t  bCloaked;                  /* 0xBD8 */
    float    CloakPhase;                /* 0xBDC */
    float    m_BE0;                     /* 0xBE0  cloak shimmer phases (ProcessCloak) */
    float    m_BE4;                     /* 0xBE4 */
    float    m_BE8;                     /* 0xBE8 */
    uint8_t  _BEC[0x14];
    uint32_t m_CloakTextures[4];        /* 0xC00  the textures under the unit lately, newest first */
    uint32_t m_CloakTexture;            /* 0xC10  the most frequent of them: the cloak shows it */
    float    m_C14;                     /* 0xC14  cloak texture refresh timer */
    uint8_t  m_bConcussed;              /* 0xC18 */
    uint8_t  _C19[0x03];
    float    m_ConcussionFX;            /* 0xC1C */
    float    m_AbsorptionFX;            /* 0xC20 */
    float    m_C24;                     /* 0xC24 */
    uint8_t  _C28[0x18];
    float    VariantRed;                /* 0xC40 */
    float    VariantGreen;              /* 0xC44 */
    float    VariantBlue;               /* 0xC48 */
    float    VariantUniformity;         /* 0xC4C */
    uint8_t  m_MapMarker[0xD0];         /* 0xC50  MiniMapMarker (Minimap.cpp): its mark on the minimap */
    int32_t  MarkStyleIdle;             /* 0xD20 */
    int32_t  MarkStyleBattle;           /* 0xD24 */
    int32_t  MarkStyleComa;             /* 0xD28 */
    int32_t  MarkStyleDeath;            /* 0xD2C */
    uint8_t  _D30[0x04];
    uint32_t pSporeFX;                  /* 0xD34  CEmbeddedFillData * */
    uint32_t m_pSpores[6];              /* 0xD38  GAlienSpore * */
    int32_t  BattleWarningPriority;     /* 0xD50 */
    uint32_t Sound_Selected;            /* 0xD54  CCRC32 */
    uint32_t Sound_Acknowledged;        /* 0xD58  CCRC32 */
    int32_t  bStartAsleep;              /* 0xD5C */
    float    m_D60;                     /* 0xD60  game time of the last process */
    uint8_t  _D64[0x0C];

    /* the minimap mark's position source (MiniMapMarker::m_pPos) */
    uint32_t &MapMarkerPosSource() { return *(uint32_t *)(m_MapMarker + 0x0C); }

    /* methods (Unit.cpp) */
    uint32_t GetWeapon() const { return pWeapon; }
    uint32_t CanPuke();
    bool CanDoAura() const { return UnitStats.DoesAura != 0; }
    bool IsSuppressed() const { return m_SuppressorCount > 0; }
    bool CanBeAutoTargeted() const { return UnitStats.CanBeAutoTargeted != 0; }
    uint32_t DetachMe(uint32_t a, uint32_t b);
    bool Occupied(HGOBJECT h, uint32_t *p) const { return hOccupant.h != 0; }
    void Wakeup();
    bool CanBeDamaged(uint32_t msg) const { return NotDamageable == 0; }
    uint32_t GetName();
    void OnAttacked(uint32_t attacker);
    void SetHealee(HGOBJECT h);
    void GetVampiricStats(int level, float &a, float &b);
    uint32_t GetCurrentState() const;
    bool IsDoingHuggerSwat() const { return m_HuggerSwatState == 1 || m_HuggerSwatState == 2; }
    uint32_t GetSkull(float *pValue);
    void NotifyTargeter(uint32_t what, HGOBJECT h);
    void AimingDeflections(float &h, float &v) const { h = m_AimDeflectH; v = m_AimDeflectV; }
    bool AimingAtTarget(float tol, float h, float v) const;
    bool AimingAtTarget(float tol) const;
    bool AcquireHuggerSwat();
    bool IsCloakDetector() const { return ScanRadius[2] > 0.0f; }
    bool CanBeAcidBurned() const { return UnitStats.Defense.Acid < 1.0f; }
    bool IsAlly(int player) const { return (Allies & (1u << (player & 31))) != 0; }   /* shl masks the count */
    void OnPreRemoveHead();
    void ClearTarget();
    void ClaimMe(HGOBJECT h);
    bool IsVirulent() const;
    uint32_t PlayAnim28();
    bool AttackRemote(uint32_t data);
    uint32_t UpgradeOnce();
    bool GetAttackPos(CVector &v, uint32_t weapon);
    void ClearGuard();
    void CureCysticInfection();
    void DoCysticInfection();
    void UpdateCystIndicator();
    bool NeedsHealing();
    bool NeedsPermHealing() const;
    void RemoveTrilacerationReservation(HGOBJECT h);
    void AddTrilacerationReservation(HGOBJECT h);
    void ProcessTrilacerationReservations();
    void TermSlashFX();
    uint32_t CheckFendArc();
    void StopBleeding();
    void StopVirulence();
    bool CanAttack();
    bool DoEmbryoImplant(float time, GUnit *host);
    uint32_t IsUpgraded();
    uint32_t DoKillscreenBurstFX(uint32_t pos);
    void DoPlasmaLock();
    bool IsReadyToAttack(uint32_t stats);
    uint32_t FinalizeAllChestBursts();
    bool AcquireVirulentPuke();
    uint32_t DoGashBloodPoolLarge();
    uint32_t AttachMeTo(uint32_t target, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
    bool ScanOverride(GUnit *other);
    uint32_t PlaySound(uint32_t out, uint32_t id, uint32_t pos);
    uint32_t SetMover(uint32_t mover);
    uint32_t ProcessCombatSerialization();
    uint32_t DoCombatSerialization(uint32_t weapon, uint32_t eax);
    bool AimingAtTargetHorz(float tol) const;
    void ReleaseEffectHandles();
    uint32_t PlaySound(uint32_t out, uint32_t id);
    bool CanBeKnockedDown(int force) const;
    void ProcessTrilaceration();
    uint32_t UpdateAttackShock(float dt, uint32_t eax);
    uint32_t StopKnockdown();
    bool CanOpportunityAttack(uint32_t stats);
    uint32_t StopKnockback();
    void ClearMoveTo();
    bool IsTerminal();
    void RestoreUnitMoverMode();
    void StoreAndSetUnitMoverMode(int mode);
    void SetUnitMoverMode(int mode);
    bool HasFullHealthEx() const;
    bool IsAfflicted();
    void MoveToPickUp(uint32_t msg, HGOBJECT h);
    void ProcessTrilacerationDiscs();
    bool CanMoveFasterThanWalk();
    void DetachTrilacerationDisc(int i);
    void ClearWaypoints();
    void SaveEx(uint32_t buf);
    uint32_t GetWalkAnim();
    double TakeAllDamage(uint32_t attacker, uint32_t msg);
    uint32_t DoFluidPool(float &next, uint32_t fill, float a, float b, float minDelay, float maxDelay, uint32_t pos,
                         uint32_t eax);
    bool GetDeathAnim(int &anim) const;
    void StartHuggerSwat();
    bool IsAttackLocked() const;
    bool NotifyExit(HGOBJECT h);
    void UnswapJITWeapon();
    bool CanBeBuzzsawed();
    void DoDeathWeapon();
    uint32_t ShouldAttackContinue(HGOBJECT h, uint32_t b);
    void AimingClear();
    bool CanRegenerate() const;
    bool ShowsRegenFX();
    void ProcessHealthFX();
    void RemoveRadiationDamage(float amount);
    uint32_t SwitchSelected(HGOBJECT h);
    bool ValidateTargetAttachPoint(int i);
    uint32_t SetCystLevel(float level);
    uint32_t OnPostHit(GUnit *attacker, uint32_t msg);
    void ClearCarry();
    void ClearPickUpHandle();
    bool DisengageHealing();
    void OnDisengageHealing();
    bool CanDoHuggerSwat();
    bool ReadyForVampiricGrowth() const;
    uint32_t DoHitAttackShock(GUnit *a, GUnit *b, uint32_t msg);
    bool CanBeDecapitated(uint32_t msg) const;
    int GetLikelyFreeTrilacerationSlots() const;
    void ResetOnSendCommand(uint32_t msg);
    void ForceSetAlliance(uint32_t mask, float v);
    uint32_t DoHitAI(GUnit *attacker);
    void StartBurnHandler(HGOBJECT &h, uint32_t name, uint32_t a, uint32_t msg);
    void DoFlameBurn(uint32_t a, uint32_t msg);
    void DoInfernoBurn(uint32_t a, uint32_t msg);
    void DoRadBurn(GUnit *a, uint32_t msg);
    void StartBleeding(uint32_t a, uint32_t msg);
    void StartTorrent(uint32_t a, uint32_t msg);
    void StartZap(uint32_t a, uint32_t msg);
    uint32_t IsTargetFinished(GUnit *target);
    void OnPostDamage(uint32_t attacker, uint32_t msg, float damage, float b);
    void ProcessRevivalDamages();
    void ProcessRadBurnReception();
    void DoHitConcussionFX(uint32_t msg, uint32_t a);
    double GetBurstCooldown(uint32_t target);
    void DoHitAbsorptionFX(uint32_t msg);
    /* second pass */
    void ProcessAbsorptionPulse();
    void ProcessSlowdown();
    void ProcessAuroraTokens();
    void ProcessChestBursting();
    bool SubjectToRapidPain();
    double VisualRadius(bool normalOnly, uint32_t spill);
    uint32_t GetTeamMask() const;
    bool CanBeSeenBy(int player) const;
    uint32_t InitWeapons();
    void ProcessShieldFX();
    uint32_t AddSporeTime(int player, uint32_t base, uint32_t increment);
    uint32_t ProcessAiming();
    uint32_t OverlayOverwrite(uint32_t data, bool b, uint32_t eax);
    void ProcessBurstAttacks();
    void ProcessAuraEmission();
    void ProcessBloodFrenzy();
    uint32_t Eyeballize(uint32_t name);
    uint32_t GetWaypointManager();
    bool OnCollision(HGOBJECT h, bool b);
    uint32_t OnFilterMessage(uint32_t msg);
    uint32_t StopSlashFX();
    uint32_t InitSlashFX();
    void ProcessCloak();
    void UpdateCloakTexture();
    uint32_t DoBleedingFX();
    void ProcessBleeding();
    uint32_t ProcessRadiationDamageFX();
    void ProcessRadBurnPulse();
    uint32_t ProcessSizzlingSounds();
    bool SetOccupant(HGOBJECT h);
    uint32_t SetExit(HGOBJECT h, uint32_t slot);
    uint32_t SuspendWeapons(bool b);
    uint32_t ResumeWeapons();
    void GetAttackRotation(CVector &r);
    uint32_t CorrectPosForMovement(CVector &p);
    uint32_t GetTargetPos(int32_t &idx, CVector &out);
    uint32_t GetHeadPos(CVector &out);
    bool CanBeHunted(HGOBJECT h, uint32_t slot);
    bool CanBeKnockedBack(int force, int mobility);
    uint32_t Attack();
    void TerminateBurnFX();
    uint32_t GetClaimer(HGOBJECT *out, HGOBJECT h, uint32_t slot);
    bool CanBeSeenByShimmer(int player) const;
    void SetAlliance(uint32_t mask, float v);
    void Cloak(uint8_t on, bool b);
    void TransferPerceived(HGOBJECT h);
    void DecrementShieldedHealth(float dmg);
    uint32_t IsHuggable();
    uint32_t DoMoveTo(CVector *pos);
    uint32_t ProcessGuard();
    uint32_t ProcessMoveTo();
    bool OnMovement();
    void MoveTo(const CVector &pos, HGOBJECT target, uint32_t crc, float range, uint32_t flagSlot, uint32_t filter);
    uint32_t SetOnGround(float f);
    uint32_t ProcessKnockdown();
    uint32_t OverlayTriggered(uint32_t data);
    void AddAuroraToken(HGOBJECT h, float time);
    void FreeAuroraTokens();
    uint32_t ProcessSleepSensitiveWeapons(uint32_t eax);
    uint32_t AnimOverwrite(int32_t anim, int32_t next, uint32_t slot);
    bool CanBeAttacked(HGOBJECT h, bool b);
    uint32_t PostConstruction();
    void Destruct();
    double GetNewAttackTime(uint32_t target);
    uint32_t DoPainAnim(float dmg, uint32_t kind, uint32_t eax);
    void StartChestBursting();
    void DoVampiricGrowth(int32_t *count, float *health);
    void DoTerminalEffects();
    uint32_t EndLeap();
    uint32_t ProcessLeap();
    void Upgrade();
    void DoUpgradeStats();
    uint32_t ChangePlayer(uint32_t p);
    uint32_t RemoveHead();
    uint32_t StartTerminated();
    void StartBurstAttacks(HGOBJECT h, uint8_t b);
    uint32_t DoBurstAttack();
    void StartSlashFX();
    uint32_t WillBeKnockedDown(uint32_t msg);
    uint32_t DoKnockout(const CVector &dir, uint32_t slot);
    uint32_t StartKnockback(const CVector &dir, uint32_t kind);
    uint32_t EngageHealing(uint32_t eax);
    int32_t GetFreeTrilacerationSlot();
    void PulseBloodFrenzy(float dur, int32_t mode, uint32_t modeSlot);
    void StartVirulence(GUnit *attacker, uint32_t msg, uint32_t slot);
    void DoBuzzsaw(uint32_t a, uint32_t msg);
    uint32_t ProcessBuzzsawFX(int32_t disc, uint32_t discSlot);
    void StartTrilaceration(uint32_t a, uint32_t msg, uint32_t slot);
    bool StartBeingHuntBusted(HGOBJECT h);
    bool SetWaypoint(uint32_t pos);
    uint32_t WaypointSetDone();
    /* third pass */
    uint32_t DoHitAcidBurnFX(uint32_t eax);
    uint32_t DoHitBurnFX(uint32_t fill, HGOBJECT &h, uint32_t &state, uint32_t msg, uint32_t eax);
    uint32_t DoPredatorKill(uint8_t b, float time);
    uint32_t DoHitDeath(uint32_t msg, uint32_t attacker, HGOBJECT h, uint32_t hSlot);
    uint32_t DoDeath(uint32_t eax, uint32_t dirSlot);
    uint32_t DoHitPainAnim(uint32_t attacker, uint32_t msg, uint32_t attackerSlot);
};
static_assert(sizeof(GUnit) == 0xD70, "GUnit is 0xD70 bytes");
static_assert(offsetof(GUnit, pHeadResource) == 0x308 && offsetof(GUnit, pUpgradeResource) == 0x388 && offsetof(GUnit, Sound_RemoveHeadId) == 0x3A0, "GUnit layout");
static_assert(offsetof(GUnit, Sound_ScreamingId) == 0x3B8 && offsetof(GUnit, AttitudeStandGroundTether) == 0x478 && offsetof(GUnit, m_MoveToFilter) == 0x4B4 && offsetof(GUnit, m_MoveToRetryTime) == 0x4CC, "GUnit layout");
static_assert(offsetof(GUnit, m_PassibilityIndex) == 0x4D8 && offsetof(GUnit, LayoutWaypointNdx) == 0x4F4 && offsetof(GUnit, pDeathWeapon) == 0x514, "GUnit layout");
static_assert(offsetof(GUnit, pBloodFXSmallPool) == 0x544 && offsetof(GUnit, m_VampiricGrowthTime) == 0x560 && offsetof(GUnit, m_Aim580) == 0x580, "GUnit layout");
static_assert(offsetof(GUnit, m_RadiationDamage) == 0x5C4 && offsetof(GUnit, m_hHealee) == 0x5E0 && offsetof(GUnit, m_600) == 0x600, "GUnit layout");
static_assert(offsetof(GUnit, KnockdownGetUpTime) == 0x61C && offsetof(GUnit, DecapMaxSpinPerTS) == 0x640 && offsetof(GUnit, m_HuggerSwatCount) == 0x658, "GUnit layout");
static_assert(offsetof(GUnit, pBloodFrenzyHotFX) == 0x688 && offsetof(GUnit, pIrradiatedFX) == 0x6C0 && offsetof(GUnit, m_HealSound) == 0x6FC, "GUnit layout");
static_assert(offsetof(GUnit, pBloodFXMegaPierce) == 0x71C && offsetof(GUnit, pVirulentBloodFXDefault) == 0x734 && offsetof(GUnit, pVirulentBloodFXTorrent) == 0x74C, "GUnit layout");
static_assert(offsetof(GUnit, pBuzzsawFullFX) == 0x764 && offsetof(GUnit, pLiveCystIndicatorFX) == 0x7A0 && offsetof(GUnit, m_Discs) == 0x7F4, "GUnit layout");
static_assert(offsetof(GUnit, m_hBleeding) == 0x864 && offsetof(GUnit, pUpgradeLeapWeapon) == 0x898 && offsetof(GUnit, Skull) == 0x8BC, "GUnit layout");
static_assert(offsetof(GUnit, AIIgnoreAsTarget) == 0xA94 && offsetof(GUnit, Allies) == 0xACC && offsetof(GUnit, ComaRadius) == 0xBC0, "GUnit layout");
static_assert(offsetof(GUnit, m_bConcussed) == 0xC18 && offsetof(GUnit, VariantUniformity) == 0xC4C && offsetof(GUnit, pSporeFX) == 0xD34, "GUnit layout");
static_assert(offsetof(GUnit, bStartAsleep) == 0xD5C, "GUnit layout");
static_assert(offsetof(GUnit, m_hBurstTarget) == 0x528 && offsetof(GUnit, m_BurstAttackTime) == 0x570 && offsetof(GUnit, m_BloodFrenzyLastTime) == 0x680, "GUnit layout");
static_assert(offsetof(GUnit, m_hAcidBurnFX) == 0x694 && offsetof(GUnit, m_ShieldLevel) == 0x78C && offsetof(GUnit, m_bSlowed) == 0x7E0, "GUnit layout");
static_assert(offsetof(GUnit, m_46C) == 0x46C && offsetof(GUnit, m_AC0) == 0xAC0 && offsetof(GUnit, m_AuroraTokenCount) == 0x6EC, "GUnit layout");
static_assert(offsetof(GUnit, m_D60) == 0xD60 && offsetof(GUnit, m_C14) == 0xC14 && offsetof(GUnit, m_pHuntBusterObserver) == 0x7F0 && offsetof(GUnit, m_SizzleSoundId) == 0x704, "GUnit layout");
static_assert(offsetof(GUnit, m_bLeaping) == 0x8A1 && offsetof(GUnit, m_604) == 0x604 && offsetof(GUnit, m_pIrradiatedEffects) == 0x6C8, "GUnit layout");
static_assert(offsetof(GUnit, RemainingFlukeCount) == 0x8A4 && offsetof(GUnit, NextBurstTime) == 0xA8C && offsetof(GUnit, pOldWeapon) == 0x510, "GUnit layout");
/* Virtual slots (vtable byte offset / 4) of GUnit, named from the PS2
 * vtable (same slot order). */
namespace GUnitVS {
enum : int {
    PostConstruction = 1, Destroy = 2, Asleep = 4, Sleep = 5, Wakeup = 6, GetAI = 8, ChangePlayer = 9,
    Process = 10, InitState = 11, OnFilterMessage = 14, OnReceiveMessage = 15, GetMover = 18, GetPos = 19,
    GetRot = 20, SetPos = 22, GetAttachPosCRC = 26, GetAttachPos = 32, IsSelected = 29, GetHealth = 36, AddHealth = 37, OnCollision = 41,
    AttachMeTo = 43, DetachMe = 44, IsAttached = 45, VisualRadius = 50, GetWeapon = 51,
    AimingDeflections = 52, GetAttackRotation = 53, IsTerminal = 55, CanBeAutoTargeted = 57, OnMovement = 58,
    IsAlly = 59, GetSkull = 60, AnimOverwrite = 49, TerminateBurnFX = 61, IsSuppressed = 62, IsVirulent = 64, DoFaceHug = 65,
    GetName = 66, IsUpgraded = 67, Upgrade = 68, UpgradeOnce = 69, StartTerminated = 72,
    DoGuardStationary = 73, CanMoveFasterThanWalk = 74, SetOccupant = 76, Occupied = 77, NotifyOccupied = 78,
    SetExit = 79, CanExit = 80, NotifyExit = 81, MoveOnExit = 82, ClearTarget = 83, InitWeapons = 84,
    SuspendWeapons = 85, ResumeWeapons = 86, GetTargetPos = 87, GetHeadPos = 88, GetAttackPos = 89,
    CanOpportunityAttack = 90, CanAttack = 93, CanBeAttacked = 94, OnAttacked = 97, OnPostWeaponAttack = 98, IsDisabled = 105,
    IsReviving = 106, IsAttackLocked = 108, IsCrippled = 110, HasFullHealthEx = 111, CanPuke = 113,
    IsCysticallyEnhanced = 114, IsReadyToAttack = 117, CanAim = 118, ProcessAiming = 119,
    GetJITWeapon = 121, Attack = 124, CanBeDamaged = 126, OnPostDamage = 127, OnPostHit = 128,
    DoTerminalEffects = 131, DoKnockout = 132, OnFailedKnockdown = 133, OnPreRemoveHead = 134,
    CanDoAura = 143, GetAuraPayload = 144, GetAuraFilterFlags = 145, DoAuraOnSource = 146, DoAuraOnTarget = 147,
    IsFaceHugger = 95, IsCloakDetector = 149, GetTeamMask = 150, CanBeSeenBy = 151, ProcessMaterials = 155, Cloak = 157, ProcessCloak = 158,
};
}

enum : uint32_t {
    VT_GUnit = 0x0024911C,
};

static inline const CVector &NowhereVector_() { return *(const CVector *)XBOX_PTR(0x00304EDC); }

} // namespace avpe
