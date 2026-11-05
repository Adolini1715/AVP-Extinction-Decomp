/* GTrigger: the base of the mission scripts' conditions (0x24C bytes: the
 * size every trigger without fields of its own allocates). Fields named
 * from GTrigger's editable table (no m_ prefix) or by us (m_).
 *
 * Every trigger registers with GObjectiveManager (its array of all
 * triggers) and is processed every frame. GTrigger::Process (0xA0310) runs
 * the bookkeeping: the result-change sound and text, the turn-on goal and
 * shut-off trigger, the check timer (m_bCheck: evaluate the condition this
 * frame, at most every CheckFrequency seconds) and the activate /
 * deactivate / reactivate timers. A subclass's Process calls it, then, when
 * the trigger is active and due (ReadyToCheck), evaluates its condition
 * into bResult; most set bDone too once it is met. The result the other
 * scripts see is GetResult: bResult, inverted when bInverted.
 *
 * Triggers find each other by label (the name CRC at GObject +0x1C):
 * ParentList, TurnOnGoal and ShutOffTrigger name other triggers; Init
 * resolves them to pointers. Combining triggers (And, Or, Sequence,
 * CountDown, CannotAfford) read the triggers on m_TriggerList.
 *
 * The rest of this header is what the triggers read of other classes
 * (views of their fields; the classes' own files are not decompiled yet). */
#pragma once
#include "avpe/Physical.h"
#include "avpe/ZArray.h"

namespace avpe {

struct GTrigger : GPhysical {
    uint32_t m_Label;           /* 0x10C  the label (GObject +0x1C) RegisterCheck last told the manager */
    uint8_t  _110[0x04];
    uint32_t ParentList[6];     /* 0x114  CCRC32: the triggers this one depends on */
    uint32_t m_OldParentList[6]; /* 0x12C  ParentList as RegisterCheck last told the manager */
    uint32_t m_pParents[6];     /* 0x144  GTrigger *: ParentList resolved (SaveParentLinks) */
    uint8_t  bActive;           /* 0x15C */
    uint8_t  _15D[0x03];
    float    m_StartTime;       /* 0x160  game time of construction: ActivateTimer etc. count from here */
    float    ActivateTimer;     /* 0x164 */
    float    DeActivateTimer;   /* 0x168 */
    float    ReActivateTimer;   /* 0x16C */
    uint8_t  bResult;           /* 0x170  the condition */
    uint8_t  bInverted;         /* 0x171 */
    uint8_t  m_bOutOfSequence;  /* 0x172  GSequenceTrigger: a later trigger came true first */
    uint8_t  _173;
    int32_t  bSelfDestruct;     /* 0x174 */
    uint8_t  m_bWasTrue;        /* 0x178  GetResult was 1 at some check */
    uint8_t  m_bInitialised;    /* 0x179  Process has called Init */
    uint8_t  _17A[0x02];
    ZArray<uint32_t, 32, 0> m_TriggerList; /* 0x17C  GTrigger *: the triggers a combining trigger reads */
    uint32_t TurnOnGoal;        /* 0x18C  CCRC32 */
    uint32_t m_pTurnOnGoal;     /* 0x190  GTrigger *: TurnOnGoal resolved */
    uint8_t  bTurnedOn;         /* 0x194 */
    uint8_t  _195[0x03];
    uint32_t ShutOffTrigger;    /* 0x198  CCRC32 */
    uint32_t m_pShutOffTrigger; /* 0x19C  GTrigger *: ShutOffTrigger resolved */
    float    NextActionTime;    /* 0x1A0 */
    float    ActionDelayAmount; /* 0x1A4 */
    float    CheckFrequency;    /* 0x1A8 */
    float    m_NextCheckTime;   /* 0x1AC  Process: check again after now + CheckFrequency */
    union {
        uint8_t m_bCheck;       /* 0x1B0  set by Process: evaluate the condition this frame */
        uint8_t m_1B0;          /*        (its first name; Minimap.cpp uses it) */
    };
    uint8_t  bDone;             /* 0x1B1 */
    uint8_t  _1B2[0x02];
    uint32_t pTextTriggerOn;    /* 0x1B4  char *: scrolling text when the result turns on */
    uint32_t pTextTriggerOff;   /* 0x1B8 */
    CRender  m_Render;          /* 0x1BC */
    float    TriggerTextPosX;   /* 0x228  TriggerTextPos: a CVector some triggers draw their text at */
    float    TriggerTextPosY;   /* 0x22C */
    float    m_TriggerTextPosZ; /* 0x230 */
    float    TriggerTextDuration; /* 0x234 */
    uint8_t  _238[0x04];
    uint8_t  m_LastResult;      /* 0x23C  bResult at the last ResultChangeCheck */
    uint8_t  _23D[0x03];
    uint32_t SoundOn;           /* 0x240 */
    uint32_t SoundOff;          /* 0x244 */
    uint32_t m_SoundStatus;     /* 0x248  SoundStatus of the last result sound */

    GTrigger *Construct();
    void Destruct();
    bool Process();
    void SetUpTurnOnGoal();
    void SetUpShutOffTriggers();
    void SaveParentLinks();
    bool AreParentsActive();
    bool FindTypeResult(uint8_t b);
    void ResultChangeCheck();
    void RegisterCheck();
    static void RegisterToTriggers(uint32_t unit);
    static uint32_t EndGame();               /* returns the menu SwitchMenu gets (a tail jump) */

    /* GTrigger::Init (0x9F7F0), inlined into every Init that overrides it. */
    void Init()
    {
        { CallFrame c; SaveParentLinks(); }
        { GuestFrame a(4); CallFrame c; SetUpShutOffTriggers(); }
        { GuestFrame a(4); CallFrame c; SetUpTurnOnGoal(); }
    }

    /* GetResult (0xA02F0, inlined almost everywhere): the result as other
     * triggers see it. Inverted, it is 0 or 1; otherwise bResult as stored. */
    uint8_t GetResult() const { return bInverted ? (uint8_t)(bResult == 0) : bResult; }

    /* The test every subclass's Process makes after GTrigger::Process. */
    bool ReadyToCheck() const { return bActive && m_bCheck; }

    /* The tutorial triggers' clock: the game time the parents first were
     * all active (0 until then). True when it starts now. */
    bool StartActiveTime(float &t)
    {
        bool parents;
        { CallFrame c; parents = AreParentsActive(); }
        if (parents && t == 0.0f) {
            t = g_GameTime();
            return true;
        }
        return false;
    }

    /* Met: the result is on and the trigger has done its job. */
    void SetDone() { bResult = 1; bDone = 1; }

    /* The label other triggers name this one by (GObject +0x1C). */
    uint32_t Label() const { return *(const uint32_t *)((const uint8_t *)this + 0x1C); }
};
static_assert(sizeof(GTrigger) == 0x24C, "GTrigger is 0x24C bytes");
static_assert(offsetof(GTrigger, bActive) == 0x15C && offsetof(GTrigger, bResult) == 0x170 &&
              offsetof(GTrigger, NextActionTime) == 0x1A0 && offsetof(GTrigger, bDone) == 0x1B1 &&
              offsetof(GTrigger, TriggerTextPosX) == 0x228 && offsetof(GTrigger, SoundOff) == 0x244, "GTrigger layout");
static_assert(offsetof(GTrigger, ParentList) == 0x114 && offsetof(GTrigger, m_pParents) == 0x144 &&
              offsetof(GTrigger, m_bWasTrue) == 0x178 && offsetof(GTrigger, m_TriggerList) == 0x17C &&
              offsetof(GTrigger, m_pTurnOnGoal) == 0x190 && offsetof(GTrigger, m_pShutOffTrigger) == 0x19C &&
              offsetof(GTrigger, m_NextCheckTime) == 0x1AC && offsetof(GTrigger, m_bCheck) == 0x1B0 &&
              offsetof(GTrigger, m_1B0) == 0x1B0 && offsetof(GTrigger, m_Render) == 0x1BC &&
              offsetof(GTrigger, TriggerTextDuration) == 0x234 && offsetof(GTrigger, m_LastResult) == 0x23C &&
              offsetof(GTrigger, m_SoundStatus) == 0x248, "GTrigger layout");

enum : uint32_t {
    GTrigger_Process          = 0x000A0310,  /* ecx: trigger */
    GTrigger_AreParentsActive = 0x000A01D0,  /* ecx: trigger; returns al */
    GTrigger_Construct        = 0x0009F6A0,  /* eax: trigger; returns it */
    GTrigger_Destruct         = 0x0009F760,  /* eax: trigger */
    VT_GTrigger               = 0x0022774C,
};

/* GTrigger virtual slots (vtable byte offset / 4) */
enum GTriggerSlot { VS_Init = 43, VS_RegisterUnit = 44 };

static inline GTrigger *AsTrigger(uint32_t va) { return (GTrigger *)XBOX_PTR(va); }

/* ---- what the triggers read of other classes ------------------------- */

/* GObjectiveManager::pThe: its array of every trigger (GObjectiveManager::
 * Register, inlined into GTrigger's constructor, adds to it). */
static inline uint32_t g_ObjectiveManager() { return m32(0x002F697C); }
static inline ZArray<uint32_t, 32, 0> &AllTriggers()
{
    return *(ZArray<uint32_t, 32, 0> *)XBOX_PTR(m32(0x002F697C) + 0x34);
}

/* Objects: GObject +0x18's low word is the player that owns it (the high
 * word is not part of the comparisons below); +0x24 is its ClassTypeEntry,
 * whose first word is the class id (the CRC of the class name). */
static inline uint16_t PlayerOf(uint32_t obj) { return m16(obj + 0x18); }
static inline uint32_t GetClassId(uint32_t obj) { uint32_t t = m32(obj + 0x24); return t ? m32(t) : 0; }

/* GObject's object search (GObject::Search, inlined; SearchNext is a call):
 * every object from the root (pStartObject; pStopObject 0), only active
 * ones (SearchFlags 4), only one player's (flag 1 and SearchPlayer). The
 * triggers never pass a parent or a class id. */
enum : uint32_t {
    GObject_SearchNext_VA = 0x000D7A20, /* returns the next object or 0 */
    g_ObjectRoot         = 0x0027CF60,  /* the first object */
    g_pStartObject       = 0x00289E08,
    g_pStopObject        = 0x00289E04,
    g_SearchFlags        = 0x00289E00,
    g_SearchPlayer       = 0x00289DF8,  /* uint16 */
};
static inline void GObject_Search(bool bActive, uint32_t player)
{
    m32(g_pStartObject) = m32(g_ObjectRoot);
    m32(g_pStopObject) = 0;
    m32(g_SearchFlags) = bActive ? 4 : 0;
    if (player != 0xFFFFFFFFu) {
        m32(g_SearchFlags) |= 1;
        m16(g_SearchPlayer) = (uint16_t)player;
    }
}
static inline uint32_t GObject_SearchNext() { return gcall(GObject_SearchNext_VA, 0, {}); }

/* RTTI type descriptors the triggers' dynamic_casts use. */
namespace rtti {
enum : uint32_t {
    GObject   = 0x0027E09C,
    GPosRot   = 0x0027E72C,
    GUnit     = 0x002821F4,
    GSpecies  = 0x002821DC,
    GDropPod  = 0x002825B4,
    GPredator = 0x00282C84,
    GHugger   = 0x00283F1C,
    GTurret   = 0x002809CC,
};
}
/* dynamic_cast<To *>(obj), obj a From * (GObject by default). */
static inline uint32_t DynCast(uint32_t obj, uint32_t to, uint32_t from = rtti::GObject)
{
    return gcall(RTDynamicCast, 0, {obj, 0, from, to, 0});
}

/* GUnit and GAvPObject, as far as the triggers read them (field names from
 * GAvPObject's and GUnit's editable tables). */
struct GUnit_View {
    uint8_t  _000[0x1C0];
    int32_t  m_1C0;             /* 0x1C0  0x31: having its skull ripped out */
    uint8_t  _1C4[0xA6];
    uint8_t  bKnockedOut;       /* 0x26A */
    uint8_t  bAmHugged;         /* 0x26B */
    uint8_t  bPregnant;         /* 0x26C */
    uint8_t  bDying;            /* 0x26D */
    uint8_t  bDidDeathFX;       /* 0x26E */
    uint8_t  bInside;           /* 0x26F */
    uint8_t  bActive;           /* 0x270 */
    uint8_t  _271[0x0F];
    int32_t  EmbryoPlayer;      /* 0x280 */
    uint8_t  _284[0x18];
    uint32_t pAI;               /* 0x29C  GObjectAI *: +0x78 its current state, whose +0x40 is the state's name CRC */
    uint8_t  _2A0[0x1D4];
    int32_t  Attitude;          /* 0x474 */
};
static_assert(offsetof(GUnit_View, bKnockedOut) == 0x26A && offsetof(GUnit_View, bActive) == 0x270 &&
              offsetof(GUnit_View, EmbryoPlayer) == 0x280 && offsetof(GUnit_View, pAI) == 0x29C &&
              offsetof(GUnit_View, Attitude) == 0x474, "GUnit view");
static inline GUnit_View *AsUnit(uint32_t va) { return (GUnit_View *)XBOX_PTR(va); }

/* GUnit virtual slots */
enum GUnitSlot { VS_GetHealth = 36, VS_IsDisabled = 105, VS_CanBeSeenBy = 151 };

/* GPredator: its cloak and battery. */
enum : uint32_t {
    GPredator_bCloaked      = 0xBD8,    /* int */
    GPredator_BatteryAmount = 0xD78,    /* float (editable) */
};

/* GAvPWorld::pThe: the player managers, GetPlayerManager(unsigned short)
 * inlined everywhere (32 players; 1 is the human player). */
struct GPlayerManager_View {
    uint8_t  _000[0xA0];
    int32_t  m_Queue[6];        /* 0x0A0  class ids of the units on order */
    uint8_t  _0B8[0x30];
    int32_t  m_NumQueued;       /* 0x0E8 */
    uint8_t  _0EC[0x28];
    int32_t  m_114;             /* 0x114  1: GDeathAllTrigger counts its embryos in other players' units */
    uint8_t  _118[0x78];
    float    m_Resources;       /* 0x190 */
    uint8_t  _194[0x240];
    int32_t  m_Impregnations;   /* 0x3D4 */
    float    m_ImpregnationTime; /* 0x3D8  ties go to the lower */
    ZArray<uint32_t, 32, 0> m_Ordering; /* 0x3DC  GUnit *: units being paid for */
    uint8_t  _3EC[0x9C];
    int32_t  m_Skulls[5];       /* 0x488  Predator, Alien, Marine, Queen, Special */
    uint8_t  _49C[0x6C];
    int32_t  m_NumUnits;        /* 0x508 */
};
static_assert(offsetof(GPlayerManager_View, m_NumQueued) == 0xE8 && offsetof(GPlayerManager_View, m_Resources) == 0x190 &&
              offsetof(GPlayerManager_View, m_Impregnations) == 0x3D4 && offsetof(GPlayerManager_View, m_Ordering) == 0x3DC &&
              offsetof(GPlayerManager_View, m_Skulls) == 0x488 && offsetof(GPlayerManager_View, m_NumUnits) == 0x508,
              "GPlayerManager view");
static inline uint32_t g_AvPWorld() { return m32(0x002F6AE4); }
static inline uint32_t GetPlayerManager(uint16_t player)
{
    return player < 32 ? m32(g_AvPWorld() + 0x74 + 4 * player) : 0;
}
static inline GPlayerManager_View *AsPlayer(uint32_t va) { return (GPlayerManager_View *)XBOX_PTR(va); }

/* GInGameMenu::pThe: when the player last did what the tutorial asks. */
struct GInGameMenu_View {
    uint8_t  _000[0x2B0];
    float    m_MiniMapMoveTime;  /* 0x2B0 */
    float    m_DeselectTime;     /* 0x2B4 */
    int32_t  m_DeselectCount;    /* 0x2B8  -1: everything deselected */
    int32_t  m_SelectedLeft;     /* 0x2BC */
    uint8_t  _2C0[0x10];
    float    m_DoubleClickTime;  /* 0x2D0 */
    float    m_BattleJumpTime;   /* 0x2D4 */
    float    m_BaseJumpTime;     /* 0x2D8 */
    uint8_t  _2DC[0x08];
    float    m_GatherTime;       /* 0x2E4 */
    CVector  m_GatherFrom;       /* 0x2E8 */
    CVector  m_GatherTo;         /* 0x2F4 */
    uint8_t  _300[0x04];
    float    m_GroupTime;        /* 0x304 */
    float    m_GroupSelectTime;  /* 0x308 */
    float    m_OrderingOpenTime; /* 0x30C */
    float    m_OrderingCloseTime; /* 0x310 */
};
static_assert(offsetof(GInGameMenu_View, m_DoubleClickTime) == 0x2D0 && offsetof(GInGameMenu_View, m_GatherFrom) == 0x2E8 &&
              offsetof(GInGameMenu_View, m_OrderingCloseTime) == 0x310, "GInGameMenu view");
static inline GInGameMenu_View *InGameMenu() { return (GInGameMenu_View *)XBOX_PTR(m32(0x002F68E8)); }

/* CCRC32(const char *), inlined: as classgen::CRC (start ~0, no final xor). */
static inline uint32_t NameCRC(uint32_t str_va)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (uint32_t p = str_va; m8(p); p++)
        crc = m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF)) ^ (crc >> 8);
    return crc;
}

} // namespace avpe
