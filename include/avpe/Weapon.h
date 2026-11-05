/* GWeapon: a unit's weapon (a GCarryable: GAvPObject + 4 bytes). Xbox
 * layout, 0x524 bytes (Create 0xC83B0), the same offsets as the PS2 build.
 * Editable names are Zono's (SpecifyEditable 0xC9000); the rest ours
 * (notes/Weapon.md section 1). */
#pragma once
#include "avpe/Unit.h"

namespace avpe {

/* CImpactFXSet: ground and target effects of a hit (DirectImpactSet,
 * SplashImpactSet). */
struct CImpactFXSet {
    int32_t  GroundFXMinCount;          /* +0x00 */
    int32_t  GroundFXMaxCount;          /* +0x04 */
    float    GroundFXRadius;            /* +0x08 */
    uint32_t pGroundFX;                 /* +0x0C  CEmbeddedFillData * */
    uint32_t pTargetFX;                 /* +0x10  CEmbeddedFillData * */
};
static_assert(sizeof(CImpactFXSet) == 0x14, "CImpactFXSet is 0x14 bytes");

/* The cooldown token a player manager keeps per weapon kind (zmalloc'd,
 * 0x24 bytes, a list at GPlayerManager+0x4DC). */
struct CCooldownToken {
    uint32_t key;                       /* +0x00  the weapon's stats key (its stats object's first word) */
    uint32_t _04;
    int32_t  count;                     /* +0x08  weapons registered (RegisterWeapon) */
    uint32_t _0C;
    uint32_t cooldown[3];               /* +0x10  from the stats +0x98..+0xA0 */
    uint32_t _1C;
    uint32_t next;                      /* +0x20  CCooldownToken * */
};
static_assert(sizeof(CCooldownToken) == 0x24, "CCooldownToken is 0x24 bytes");

struct GWeapon : GAvPObject {
    uint32_t m_Carryable304;            /* 0x304  GCarryable's own field */
    uint32_t pUpgradeResource;          /* 0x308  CRendResource * */
    int32_t  WeaponStatsID;             /* 0x30C */
    uint32_t pStats;                    /* 0x310  GWeaponStats * (the constructor's lookup) */
    int32_t  m_AttachIndex;             /* 0x314  the attach point used for the attack position */
    float    LockOnDelay;               /* 0x318 */
    float    m_Torrent31C[5];           /* 0x31C  torrent spin state */
    float    m_TorrentSpinRange;        /* 0x330  stats +0x16C - +0x168 */
    uint8_t  m_bHarmAura;               /* 0x334 */
    uint8_t  _335[0x03];
    float    m_HarmAura338[6];          /* 0x338 */
    uint32_t m_pHarmAuraFX;             /* 0x350  the harm aura effect object */
    uint32_t m_354;                     /* 0x354 */
    uint8_t  _358[0x04];
    float    m_TorrentSprayRate;        /* 0x35C */
    float    m_TorrentSprayStep;        /* 0x360  1 / stats +0xF8 */
    int32_t  m_TorrentSprayCount;       /* 0x364 */
    float    m_368;                     /* 0x368 */
    float    TorrentSprayFailureMinPerc; /* 0x36C */
    float    TorrentSprayFailureMaxPerc; /* 0x370 */
    float    TorrentSolidStateCooldown; /* 0x374 */
    float    TorrentSolidStateBeamLength; /* 0x378 */
    float    TorrentSolidStateBeamVariance; /* 0x37C */
    float    m_TorrentFXTime;           /* 0x380 */
    uint32_t m_pTorrentFX;              /* 0x384 */
    uint8_t  m_SolidStateCache[0x54];   /* 0x388  GetTorrentSolidStateBeamPositions' cache */
    float    TorrentFlashLerpRange;     /* 0x3DC */
    float    TorrentFlashLerpCooldown;  /* 0x3E0 */
    float    m_TorrentFlashLerp;        /* 0x3E4 */
    uint8_t  _3E8[0x04];
    int32_t  Sound_AttackId;            /* 0x3EC */
    int32_t  Sound_StrikeOrganicId;     /* 0x3F0 */
    int32_t  Sound_StrikeInorganicId;   /* 0x3F4 */
    int32_t  Sound_StrikeId;            /* 0x3F8 */
    int32_t  Sound_AltStrikeId;         /* 0x3FC */
    int32_t  Sound_FrenzyAttackId;      /* 0x400 */
    int32_t  Sound_DeflectId;           /* 0x404 */
    int32_t  Sound_FizzleId;            /* 0x408 */
    int32_t  Sound_LockOnId;            /* 0x40C */
    int32_t  Sound_MissId;              /* 0x410 */
    uint32_t m_hTorrentSound;           /* 0x414 */
    float    TorrentMinFrequency;       /* 0x418 */
    float    TorrentMaxFrequency;       /* 0x41C */
    float    m_420;                     /* 0x420 */
    int32_t  ShotBlastMaxCount;         /* 0x424 */
    uint32_t m_428;                     /* 0x428 */
    int32_t  BloodFXType;               /* 0x42C */
    int32_t  AltBloodFXType;            /* 0x430 */
    int32_t  DeathType;                 /* 0x434 */
    int32_t  ConcussionFXType;          /* 0x438 */
    float    MinTargDistToDrawBeam;     /* 0x43C */
    int32_t  HasStealthBeam;            /* 0x440 */
    int32_t  FiresBleederBolts;         /* 0x444 */
    int32_t  BleederBoltID;             /* 0x448 */
    uint32_t m_44C;                     /* 0x44C */
    CImpactFXSet DirectImpactSet;       /* 0x450 */
    CImpactFXSet SplashImpactSet;       /* 0x464 */
    int32_t  BeamBurstCount;            /* 0x478 */
    float    BeamBurstCooldown;         /* 0x47C */
    float    BeamBurstDeflectionRadius; /* 0x480 */
    uint8_t  m_BeamBurst484[0x24];      /* 0x484  the burst in progress */
    uint32_t pPreAttackFX[3];           /* 0x4A8  CEmbeddedFillData * */
    uint32_t pAttackFX[3];              /* 0x4B4 */
    uint32_t pStealthAttackFX;          /* 0x4C0 */
    uint32_t pSkyBoltFX;                /* 0x4C4 */
    uint32_t pBeamBurstFX;              /* 0x4C8 */
    uint32_t pShotBlastBeamFX;          /* 0x4CC */
    uint32_t pPlasmaFizzleFX;           /* 0x4D0 */
    uint32_t pZapBeamFX;                /* 0x4D4 */
    uint32_t pHarmAuraFX;               /* 0x4D8 */
    uint32_t pObstaclePenetrationFX;    /* 0x4DC */
    uint32_t pDeflectionBeamFX;         /* 0x4E0 */
    uint32_t pUnitStrikeFX;             /* 0x4E4 */
    uint32_t pWallStrikeFX;             /* 0x4E8 */
    uint32_t pKillscreenBurstFX;        /* 0x4EC */
    uint32_t pTorrentStrikeFX;          /* 0x4F0 */
    uint32_t pTorrentMajorParticle;     /* 0x4F4  ParticleDef * */
    uint32_t pTorrentMinorParticle;     /* 0x4F8 */
    int32_t  TorrentMajorParticleCount; /* 0x4FC */
    int32_t  TorrentMinorParticleCount; /* 0x500 */
    uint32_t pHarmAuraAttackEmitter;    /* 0x504  EmitterDef * */
    uint32_t pHarmAuraIdleEmitter;      /* 0x508 */
    uint32_t pProjectileData;           /* 0x50C  CEmbeddedFillData * */
    uint32_t pAltProjectileData;        /* 0x510 */
    uint32_t pDefaultProjectileData;    /* 0x514 */
    uint32_t m_pProjectile;             /* 0x518  the projectile object the constructor makes */
    uint32_t m_pCooldownToken;          /* 0x51C  CCooldownToken * (RegisterWeapon) */
    uint8_t  m_520;                     /* 0x520 */
    uint8_t  _521[0x03];
};
static_assert(sizeof(GWeapon) == 0x524, "GWeapon is 0x524 bytes");
static_assert(offsetof(GWeapon, pStats) == 0x310 && offsetof(GWeapon, m_pHarmAuraFX) == 0x350 &&
              offsetof(GWeapon, TorrentSprayFailureMinPerc) == 0x36C && offsetof(GWeapon, m_SolidStateCache) == 0x388 &&
              offsetof(GWeapon, Sound_AttackId) == 0x3EC && offsetof(GWeapon, ShotBlastMaxCount) == 0x424 &&
              offsetof(GWeapon, DirectImpactSet) == 0x450 && offsetof(GWeapon, BeamBurstCount) == 0x478 &&
              offsetof(GWeapon, pPreAttackFX) == 0x4A8 && offsetof(GWeapon, pTorrentStrikeFX) == 0x4F0 &&
              offsetof(GWeapon, pProjectileData) == 0x50C && offsetof(GWeapon, m_520) == 0x520, "GWeapon layout");

} // namespace avpe
