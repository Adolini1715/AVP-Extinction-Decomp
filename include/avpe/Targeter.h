/* GTargeter and its subclasses (Targeter.cpp): what a unit's AI uses to pick
 * something to attack. The targeter keeps a list of candidate handles
 * (PopulateTargetList asks the section manager for every object in range
 * that passes its query flags) and AcquireTarget walks that list, dropping
 * what is no longer valid and asking CompareTarget, per subclass, whether a
 * candidate beats the best so far (ResetAcquisitionVariables clears "the
 * best so far" before each pass).
 *
 * Xbox layout; field names from the editable tables (no m_ prefix), m_XXX
 * are ours. The PS2 build has the same offsets for these classes. */
#pragma once
#include "avpe/GObject.h"
#include "avpe/ZArray.h"

namespace avpe {

typedef ZArray<HGOBJECT, 32, 0> HGOBJECTArray;
static_assert(sizeof(HGOBJECTArray) == 0x10, "CZArray<HGOBJECT>");

/* ETargetingArc (AcquireTarget, ValidateTarget): 1 checks the facing too. */
enum : int32_t { TargetArc_Facing = 1 };

struct GTargeter : GObject {
    uint32_t m_pObject;         /* 0x34  GAvPObject * this targets for (Attach) */
    uint32_t m_pUnit;           /* 0x38  the same object as a GUnit *, or 0 (Attach) */
    uint32_t m_QueryFlags;      /* 0x3C  what PopulateTargetList asks the section manager for */
    float    RefreshDelay;      /* 0x40 */
    float    m_LastRefresh;     /* 0x44  game time of the last PopulateTargetList */
    int32_t  NotificationIndex; /* 0x48  the notification that drops the target */
    HGOBJECT m_hTarget;         /* 0x4C  the current target */
    HGOBJECTArray m_Targets;    /* 0x50  candidates */
    int32_t  TargetNPC;         /* 0x60 */
    int32_t  AttackAll;         /* 0x64 */
    int32_t  IgnorePregnant;    /* 0x68 */

    GTargeter *Construct();
    void Destruct();
    uint32_t IsLive();
    uint32_t Reset();
    uint32_t RefreshTargets(uint32_t eax);
    uint32_t Notify(int32_t what, HGOBJECT h);
    uint32_t PopulateTargetList();
    double GetActionableRange();
    double GetBarrelDeflection(const CVector &to);
    double GetAttackDeflection(const CVector &to);
    uint32_t IsWithinFacingTolerance(const CVector &to);
    uint32_t IsWithinActionableRange(uint32_t target);
    uint32_t IsBlockedByBlackness(uint32_t target);
    bool ValidTargetUnit(uint32_t unit);
    bool ValidateTarget(HGOBJECT h, int32_t arc);
    static int32_t GetTargetIndex(HGOBJECTArray &list, HGOBJECT h);
    static bool RemoveTargetFromList(HGOBJECTArray &list, HGOBJECT h);
    void ClearShotAcquireTarget(HGOBJECT *out, int32_t arc, bool b);
    void BasicAcquireTarget(HGOBJECT *out, int32_t arc, bool b);
    void ClearShotReleaseTarget() { m_hTarget.h = 0; }
};
static_assert(sizeof(GTargeter) == 0x6C, "GTargeter is 0x6C bytes");
static_assert(offsetof(GTargeter, m_pObject) == 0x34 && offsetof(GTargeter, RefreshDelay) == 0x40 &&
              offsetof(GTargeter, m_hTarget) == 0x4C && offsetof(GTargeter, m_Targets) == 0x50 &&
              offsetof(GTargeter, TargetNPC) == 0x60, "GTargeter layout");

/* GClearShotTargeter::ETargetZone, CompareTarget's third argument: how
 * good a shot the candidate is (higher is better). */

/* Nearest in the best zone (GProximityTargeter, 0x74; GCarrierLaunchTargeter
 * and GExoSuitTargeter keep the same pair, the Exo suit an angle). */
struct GProximityTargeter : GTargeter {
    float    m_BestDistSq;      /* 0x6C */
    int32_t  m_BestZone;        /* 0x70 */
};
static_assert(sizeof(GProximityTargeter) == 0x74, "GProximityTargeter");

struct GKDProximityTargeter : GProximityTargeter {
    uint8_t  m_bNone;           /* 0x74  nothing taken yet */
    uint8_t  _75[3];
};
static_assert(sizeof(GKDProximityTargeter) == 0x78, "GKDProximityTargeter");

struct GLRDTargeter : GTargeter {
    uint8_t  m_bBestClear;      /* 0x6C */
    uint8_t  _6D[3];
    float    m_BestValue;       /* 0x70  the unit's +0x5D8 */
};
static_assert(sizeof(GLRDTargeter) == 0x74, "GLRDTargeter");

struct GPileOnTargeter : GTargeter {
    int32_t  m_BestAttackers;   /* 0x6C  the unit's +0x598 */
    uint8_t  m_bBestClear;      /* 0x70 */
    uint8_t  _71[3];
    float    m_BestDistSq;      /* 0x74 */
};
static_assert(sizeof(GPileOnTargeter) == 0x78, "GPileOnTargeter");

struct GPreferenceTargeter : GTargeter {
    float    m_BestDistSq;      /* 0x6C */
    int32_t  m_BestZone;        /* 0x70 */
    int32_t  m_BestSlot;        /* 0x74 */
    int32_t  m_BestDanger;      /* 0x78  2 within DangerRadius, else 1 */
    float    DangerRadius;      /* 0x7C */
    float    m_DangerRadiusSq;  /* 0x80 */
    uint32_t Slots[30];         /* 0x84  class names, most preferred first */
    int32_t  m_SlotCount;       /* 0xFC */
};
static_assert(sizeof(GPreferenceTargeter) == 0x100, "GPreferenceTargeter");

struct GFlexiPreferenceTargeter : GTargeter {
    float    m_BestDistSq;      /* 0x6C */
    int32_t  m_BestSlot;        /* 0x70 */
    uint32_t Slots[30];         /* 0x74  two lists of class names, each ended by a null */
    int32_t  m_FirstCount;      /* 0xEC  names in the first list */
    int32_t  m_SecondStart;     /* 0xF0  -1: no second list */
    int32_t  m_SecondEnd;       /* 0xF4 */
};
static_assert(sizeof(GFlexiPreferenceTargeter) == 0xF8, "GFlexiPreferenceTargeter");

struct GFlexiPileOnTargeter : GFlexiPreferenceTargeter {
    int32_t  m_BestSlot2;       /* 0xF8 */
    int32_t  m_BestAttackers;   /* 0xFC  the unit's +0x598 */
    uint8_t  m_bBestClear;      /* 0x100 */
    uint8_t  _101[3];
    float    m_BestDistSq2;     /* 0x104 */
    uint8_t  _108[0x84];
};
static_assert(sizeof(GFlexiPileOnTargeter) == 0x18C, "GFlexiPileOnTargeter");

struct GDroneTargeter : GFlexiPileOnTargeter {
    uint8_t  m_bHarvest;        /* 0x18C  the unit's slot 67 at reset */
    uint8_t  _18D[3];
    int32_t  m_BestState;       /* 0x190 */
};
static_assert(sizeof(GDroneTargeter) == 0x194, "GDroneTargeter");

struct GSniperTargeter : GTargeter {
    float    m_BestValue;       /* 0x6C  the unit's +0x100 */
    float    m_BestHealth;      /* 0x70  the unit's GetHealth */
    float    m_BestDistSq;      /* 0x74 */
};
static_assert(sizeof(GSniperTargeter) == 0x78, "GSniperTargeter");

struct GExoSuitTargeter : GTargeter {
    float    m_BestDeflection;  /* 0x6C */
    int32_t  m_BestZone;        /* 0x70 */
};
static_assert(sizeof(GExoSuitTargeter) == 0x74, "GExoSuitTargeter");

struct GDiscTargeter : GTargeter {
    uint8_t  m_bTrilacerate;    /* 0x6C  the weapon's stats +0x1CC */
    uint8_t  m_bBestClear;      /* 0x6D */
    uint8_t  _6E[2];
    int32_t  m_BestSlots;       /* 0x70 */
    float    m_BestValue;       /* 0x74  the unit's +0x5D8 */
    float    m_BestDistSq;      /* 0x78 */
};
static_assert(sizeof(GDiscTargeter) == 0x7C, "GDiscTargeter");

struct GBlazerTargeter : GTargeter {
    uint32_t m_pWeapon;         /* 0x6C */
    uint8_t  m_bBestOutside;    /* 0x70  best is outside the dead arc */
    uint8_t  _71[3];
    int32_t  m_BestZone;        /* 0x74 */
    float    m_BestRatio;       /* 0x78 */
    float    m_BestDistSq;      /* 0x7C */
};
static_assert(sizeof(GBlazerTargeter) == 0x80, "GBlazerTargeter");

struct GHydraSingleFireTargeter : GTargeter {
    int32_t  m_BestZone;        /* 0x6C */
    float    m_BestValue;       /* 0x70  the weapon stats' +0x34 */
    float    m_BestDistSq;      /* 0x74 */
};
static_assert(sizeof(GHydraSingleFireTargeter) == 0x78, "GHydraSingleFireTargeter");

struct GDeathBlossomTargeter : GTargeter {
    uint8_t  m_bClockwise;      /* 0x6C */
    uint8_t  _6D[3];
};
static_assert(sizeof(GDeathBlossomTargeter) == 0x70, "GDeathBlossomTargeter");

struct GHuggerTargeter : GTargeter {
    uint8_t  m_bBestCystic;     /* 0x6C */
    uint8_t  _6D[3];
    float    m_BestDistSq;      /* 0x70 */
};
static_assert(sizeof(GHuggerTargeter) == 0x74, "GHuggerTargeter");

/* Virtual slots (vtable byte offset / 4) beyond GObject's. */
enum GTargeterSlot {
    VST_GetParentClassId = 17, VST_IsLive = 18, VST_Reset = 19, VST_RefreshTargets = 20,
    VST_AcquireTarget = 21, VST_ReleaseTarget = 22, VST_Notify = 23, VST_ValidTargetUnit = 24,
    VST_ResetAcquisitionVariables = 25, VST_CompareTarget = 26,
    VSH_IsBetterCysticState = 27,          /* GHuggerTargeter */
};

} // namespace avpe
