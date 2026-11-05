/* AVPE-INDEX BEGIN
 * AIPlayer.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: sinit-filled 59, sinit-nearest 31, filled-xbox 20, class-substr 16, class 11, sinit-class 5, filled 3, nearest 1
 * 146 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000114F0  GAIPlayerAlien::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edi,edx; pops 12]
 *   0x00011540  GAIPlayerAlien::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00011570  sub_00011570                                             [verified] [in: eax,edi; pops 0; returns eax]
 *   0x000115E0  GAIPlayerAlien::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x00011650  GAIPlayerAlien::ProcessMaintenance()                     [verified] [in: ecx; pops 0]
 *   0x00011750  GAIPlayerAlien::Notify(CUnitList *, unsigned int)        [verified] [in: ecx; pops 8]
 *   0x000117E0  GAIPlayerAlien::AttackHarmer(CUnitList *, GUnit *)       [verified] [in: ecx; pops 8]
 *   0x000143A0  GAIPlayerMarine::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edi,edx; pops 12]
 *   0x000143F0  GAIPlayerMarine::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00014420  sub_00014420                                             [verified] [in: eax,edi; pops 0; returns eax]
 *   0x00014480  GAIPlayerMarine::GetRogueId(CUnitList *)                 [verified] [pops 4]
 *   0x00015AA0  GAIPlayer::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x00015AF0  GAIPlayer::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x00015B10  sub_00015B10                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00015C50  sub_00015C50                                             [verified] [in: ecx; pops 4]
 *   0x00015C60  sub_00015C60                                             [verified] [in: ecx; pops 0]
 *   0x00015D30  GAIPlayer::PostConstruction()                            [verified] [in: ecx; pops 0]
 *   0x00015E60  GAIPlayer::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4; returns eax]
 *   0x00016050  sub_00016050                                             [verified] [in: eax,edi; pops 8; returns eax]
 *   0x000160F0  GAIPlayer::UnitNotification(CUnitList *, unsigned int)   [verified] [in: ecx; pops 8]
 *   0x00016220  GAIPlayer::Notify(CUnitList *, unsigned int)             [verified] [in: ecx; pops 8]
 *   0x00016370  GAIPlayer::AttackHarmer(CUnitList *, GUnit *)            [lifted]  [in: ecx; pops 8]
 *   0x00016780  sub_00016780                                             [verified] [in: edi; pops 20]
 *   0x00016810  sub_00016810                                             [verified] [in: edx,esi; pops 12; returns eax]
 *   0x00016910  sub_00016910                                             [verified] [in: eax,edi; pops 8; returns eax]
 *   0x00016A50  sub_00016A50                                             [verified] [in: eax,ecx; pops 0]
 *   0x00016C80  sub_00016C80                                             [verified] [in: esi; pops 0]
 *   0x00016D20  GAIPlayer::AdjustHate(int, float)                        [verified] [in: ecx,edx; pops 4]
 *   0x00016E90  GAIPlayer::AdjustPriority(CAITask *, float, bool)        [verified] [in: eax,ecx,edx; pops 4]
 *   0x00016FA0  sub_00016FA0                                             [verified] [in: ecx; pops 12; returns eax]
 *   0x000174B0  GAIPlayer::ProcessMaintenance()                          [verified] [in: ecx; pops 0]
 *   0x000177E0  sub_000177E0                                             [verified] [in: edi; pops 0]
 *   0x00017830  GAIPlayer::Process()                                     [verified] [in: ecx; pops 0]
 *   0x00017BC0  GAIEnableRush::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00017C10  GAIEnableRush::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00017C30  sub_00017C30                                             [verified] [in: edx; pops 0; returns eax]
 *   0x00017C80  GAIEnableRush::Process()                                 [verified] [in: ecx; pops 0]
 *   0x00017DA0  sub_00017DA0                                             [verified] [pops 8]
 *   0x00017E00  sub_00017E00                                             [verified] [in: eax,ecx; pops 4]
 *   0x00017E40  sub_00017E40                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00017E50  sub_00017E50                                             [verified] [pops 0; returns eax]
 *   0x00017E80  sub_00017E80                                             [verified] [pops 0]
 *   0x00017EA0  GAIPlayerPredator::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edi,edx; pops 12]
 *   0x00017EF0  sub_00017EF0                                             [verified] [pops 0]
 *   0x00017F00  GAIPlayerPredator::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x00017F30  sub_00017F30                                             [verified] [in: eax,edi; pops 0; returns eax]
 *   0x00017F90  GAIPlayerPredator::UpgradeSpeciesSpecifics()             [verified] [in: ecx; pops 0]
 *   0x00017FE0  GAIPlayerPredator::VisUpgrade(unsigned int)              [verified] [in: eax; pops 4; returns eax]
 *   0x00018090  GAIPlayerPredator::ProcessMaintenance()                  [verified] [in: ecx; pops 0]
 *   0x00018240  GAIPlayerPredator::AttackHarmer(CUnitList *, GUnit *)    [verified] [in: ecx; pops 0]
 *   0x000182A0  GAIPlayerPredator::GetRogueId(CUnitList *)               [verified] [pops 4]
 *   0x00155B20  sub_00155B20                                             [verified] [pops 0]
 *   0x00155CE0  sub_00155CE0                                             [verified] [in: eax; pops 0]
 *   0x00155D20  sub_00155D20                                             [verified] [in: eax; pops 0]
 *   0x00155D60  sub_00155D60                                             [verified] [in: eax; pops 0]
 *   0x00155DA0  sub_00155DA0                                             [verified] [pops 0]
 *   0x00155DF0  sub_00155DF0                                             [verified] [in: eax; pops 0]
 *   0x00155E30  sub_00155E30                                             [verified] [in: eax; pops 0]
 *   0x00155E70  sub_00155E70                                             [verified] [in: eax; pops 0]
 *   0x00155EB0  sub_00155EB0                                             [verified] [in: eax; pops 0]
 *   0x00155EF0  sub_00155EF0                                             [verified] [in: eax; pops 0]
 *   0x00155F30  sub_00155F30                                             [verified] [in: eax; pops 0]
 *   0x00155F70  sub_00155F70                                             [verified] [in: eax; pops 0]
 *   0x00155FB0  sub_00155FB0                                             [verified] [in: eax; pops 0]
 *   0x00155FF0  sub_00155FF0                                             [verified] [in: eax; pops 0]
 *   0x00156030  sub_00156030                                             [verified] [in: eax; pops 0]
 *   0x00156070  sub_00156070                                             [verified] [in: eax; pops 0]
 *   0x001560B0  sub_001560B0                                             [verified] [in: eax; pops 0]
 *   0x001560F0  sub_001560F0                                             [verified] [in: eax; pops 0]
 *   0x00156130  sub_00156130                                             [verified] [in: eax; pops 0]
 *   0x00156170  sub_00156170                                             [verified] [in: eax; pops 0]
 *   0x001561B0  sub_001561B0                                             [verified] [in: eax; pops 0]
 *   0x001561F0  sub_001561F0                                             [verified] [in: eax; pops 0]
 *   0x00156230  sub_00156230                                             [verified] [in: eax; pops 0]
 *   0x00156270  sub_00156270                                             [verified] [in: eax; pops 0]
 *   0x001562B0  sub_001562B0                                             [verified] [in: eax; pops 0]
 *   0x001562F0  sub_001562F0                                             [verified] [in: eax; pops 0]
 *   0x00156330  sub_00156330                                             [verified] [in: eax; pops 0]
 *   0x00156370  sub_00156370                                             [verified] [in: eax; pops 0]
 *   0x001563B0  sub_001563B0                                             [verified] [in: eax; pops 0]
 *   0x001563F0  sub_001563F0                                             [verified] [in: eax; pops 0]
 *   0x00156430  sub_00156430                                             [verified] [in: eax; pops 0]
 *   0x00156470  sub_00156470                                             [verified] [in: eax; pops 0]
 *   0x001564B0  sub_001564B0                                             [verified] [in: eax; pops 0]
 *   0x001564F0  sub_001564F0                                             [verified] [in: eax; pops 0]
 *   0x00156530  sub_00156530                                             [verified] [in: eax; pops 0]
 *   0x00156570  sub_00156570                                             [verified] [in: eax; pops 0]
 *   0x001565B0  sub_001565B0                                             [verified] [in: eax; pops 0]
 *   0x001565F0  sub_001565F0                                             [verified] [in: eax; pops 0]
 *   0x00156630  sub_00156630                                             [verified] [in: eax; pops 0]
 *   0x00156670  sub_00156670                                             [verified] [in: eax; pops 0]
 *   0x001566B0  sub_001566B0                                             [verified] [in: eax; pops 0]
 *   0x001566F0  sub_001566F0                                             [verified] [in: eax; pops 0]
 *   0x00156730  sub_00156730                                             [verified] [in: eax; pops 0]
 *   0x00156770  sub_00156770                                             [verified] [in: eax; pops 0]
 *   0x001567B0  sub_001567B0                                             [verified] [in: eax; pops 0]
 *   0x001567F0  sub_001567F0                                             [verified] [in: eax; pops 0]
 *   0x00156830  sub_00156830                                             [verified] [in: eax; pops 0]
 *   0x00156870  sub_00156870                                             [verified] [in: eax; pops 0]
 *   0x001568B0  sub_001568B0                                             [verified] [in: eax; pops 0]
 *   0x001568F0  sub_001568F0                                             [verified] [in: eax; pops 0]
 *   0x00156930  sub_00156930                                             [verified] [in: eax; pops 0]
 *   0x00156970  sub_00156970                                             [verified] [in: eax; pops 0]
 *   0x001569B0  sub_001569B0                                             [verified] [in: eax; pops 0]
 *   0x001569F0  sub_001569F0                                             [verified] [in: eax; pops 0]
 *   0x00156A30  sub_00156A30                                             [verified] [in: eax; pops 0]
 *   0x00156A70  sub_00156A70                                             [verified] [in: eax; pops 0]
 *   0x00156AB0  sub_00156AB0                                             [verified] [in: eax; pops 0]
 *   0x00156AF0  sub_00156AF0                                             [verified] [in: eax; pops 0]
 *   0x00156B30  sub_00156B30                                             [verified] [in: eax; pops 0]
 *   0x00156B70  sub_00156B70                                             [verified] [in: eax; pops 0]
 *   0x00156BB0  sub_00156BB0                                             [verified] [in: eax; pops 0]
 *   0x00156BF0  sub_00156BF0                                             [verified] [in: eax; pops 0]
 *   0x00156C30  sub_00156C30                                             [verified] [in: eax; pops 0]
 *   0x00156C70  sub_00156C70                                             [verified] [in: eax; pops 0]
 *   0x00156CB0  sub_00156CB0                                             [verified] [in: eax; pops 0]
 *   0x00156CF0  sub_00156CF0                                             [verified] [in: eax; pops 0]
 *   0x00156D30  sub_00156D30                                             [verified] [in: eax; pops 0]
 *   0x00156D70  sub_00156D70                                             [verified] [in: eax; pops 0]
 *   0x00156DB0  sub_00156DB0                                             [verified] [in: eax; pops 0]
 *   0x00156DF0  sub_00156DF0                                             [verified] [in: eax; pops 0]
 *   0x00156E30  sub_00156E30                                             [verified] [in: eax; pops 0]
 *   0x00156E70  sub_00156E70                                             [verified] [in: eax; pops 0]
 *   0x00156EB0  sub_00156EB0                                             [verified] [in: eax; pops 0]
 *   0x00156EF0  sub_00156EF0                                             [verified] [in: eax; pops 0]
 *   0x00156F30  sub_00156F30                                             [verified] [in: eax; pops 0]
 *   0x00156F70  sub_00156F70                                             [verified] [in: eax; pops 0]
 *   0x00156FB0  sub_00156FB0                                             [verified] [in: eax; pops 0]
 *   0x00156FF0  sub_00156FF0                                             [verified] [pops 0]
 *   0x00157070  sub_00157070                                             [verified] [pops 0]
 *   0x001570E0  sub_001570E0                                             [verified] [pops 0]
 *   0x00157160  sub_00157160                                             [verified] [pops 0]
 *   0x001571A0  sub_001571A0                                             [verified] [pops 0]
 *   0x001571D0  sub_001571D0                                             [verified] [pops 0]
 *   0x00157200  sub_00157200                                             [verified] [pops 0]
 *   0x00157270  sub_00157270                                             [verified] [pops 0]
 *   0x001572D0  sub_001572D0                                             [verified] [pops 0]
 *   0x00157330  sub_00157330                                             [verified] [pops 0]
 *   0x001579B0  sub_001579B0                                             [verified] [in: eax; pops 0]
 *   0x00157D70  sub_00157D70                                             [verified] [in: eax; pops 0]
 *   0x00158130  sub_00158130                                             [verified] [in: eax; pops 0]
 *   0x001584F0  sub_001584F0                                             [verified] [pops 0]
 *   0x00159AD0  sub_00159AD0                                             [verified] [pops 0]
 *   0x00159AF0  sub_00159AF0                                             [verified] [pops 0]
 *   0x0015BF60  sub_0015BF60                                             [verified] [pops 0]
 *   0x0015BF80  sub_0015BF80                                             [verified] [in: eax; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/ZArray.h"
#include "avpe/classgen.h"
#include <cmath>
#include <cstddef>
#include <cstring>
using namespace avpe;

/*
 * GAIPlayer: the computer opponent. One per AI player, created from the
 * level with its species subclass (GAIPlayerAlien / Marine / Predator). It
 * takes its commander's task table (CAISelection, chosen by
 * AICommander.pAIName), keeps copies of the tasks sorted by priority, runs
 * task objects (GTask), tracks hot zones where its units were hurt and hates
 * the players that hurt them. GAIEnableRush is the level object that lets a
 * player's units rush (GAIPlayer::RushEnemy has a bit per player).
 *
 * Layout and names below; evidence in notes/AIPlayer.md.
 */

namespace avpe {

/* One row of an AI commander's task table (static data the initialisers
 * fill, 0x28 bytes); GAIPlayer::PostConstruction copies each row and keeps
 * the copies sorted by Priority. */
struct CAITask {
    uint32_t m_TaskType;        /* +0x00  name CRC of the task class; 0 ends a table */
    float    Priority;          /* +0x04 */
    uint8_t  _08[0x08];
    float    m_Allocation;      /* +0x10  AdjustMaxAllocation: 1.0 means count in MaxAllocation */
    int32_t  MaxAllocation;     /* +0x14 */
    uint8_t  _18[0x0C];
    gptr<CAITask> m_pTemplate;  /* +0x24  the copy's original row */
};
static_assert(sizeof(CAITask) == 0x28, "CAITask is 0x28 bytes");

/* A commander: its name and its task table (GetCommanderSelection). */
struct CAISelection {
    gptr<char>    pAIName;      /* +0x00 */
    gptr<CAITask> pTasks;       /* +0x04 */
};
static_assert(sizeof(CAISelection) == 8, "CAISelection is 8 bytes");

/* A hot zone: where the AI was hurt lately (x, y; radius 11). */
struct CHotZone {
    float    x, y, radius;      /* +0x00  HotZone copies a CVector, then sets radius */
    int8_t   m_Parent;          /* +0x0C  the zone this one grew from; 0 none */
    uint8_t  _0D[0x03];
    float    m_Time;            /* +0x10 */
};
static_assert(sizeof(CHotZone) == 0x14, "CHotZone is 0x14 bytes");

typedef ZArray<uint32_t, 32, 0> ZArrayPtr;   /* ZArray<T *, 32>: pointers, no constructor */

/* A unit as the AI sees it: one per unit, chained (CUnitList). */
struct CUnitList {
    float    m_Time;            /* +0x00 */
    uint32_t pUnit;             /* +0x04  GUnit * */
    uint32_t pOwner;            /* +0x08  the GTask that has the unit, or 0; told by its slot 20 */
    uint32_t pNext;             /* +0x0C */
    CVector  m_Pos;             /* +0x10  the unit's position when recorded (0x32030) */
};   /* ZArray<T *, 32>: pointers, no constructor */

struct GAIPlayer : GObject {
    uint32_t m_PlayerBit;       /* 0x034  1 << player */
    uint32_t m_pUpgrades;       /* 0x038  upgrade table (alien 0x3079FC) */
    int32_t  m_NumUpgrades;     /* 0x03C */
    uint32_t m_hDefend;         /* 0x040  HGOBJECT: the commander, hurt lately: minions rally to it */
    uint32_t m_pMinions;        /* 0x044  CUnitList * */
    uint32_t m_pCommander;      /* 0x048  CUnitList * of its commander unit (UnitNotification) */
    uint32_t m_pPlayerManager;  /* 0x04C  GPlayerManager * of its player */
    ZArrayPtr m_TaskObjs;       /* 0x050  ZArray<GTask *, 32> */
    uint32_t m_RogueTarget;     /* 0x060  set by AttackHarmer; a new rogue task gets it (+0x84) */
    int32_t  NoAttackProjectsOnOtherAI; /* 0x064 */
    float    m_Time;            /* 0x068  the game time at this Process */
    uint32_t m_CommanderType;   /* 0x06C  name CRC of its commander unit class (GQueen ...) */
    uint32_t m_CommanderType2;  /* 0x070  (alien: GPredQueen) */
    uint8_t  _074[0x08];
    uint32_t pAIName;           /* 0x07C  AICommander.pAIName (char *) */
    uint32_t m_pSelectionTasks; /* 0x080  CAITask *: the commander's task table */
    uint8_t  m_84;              /* 0x084  set: no commander setup */
    uint8_t  m_85;              /* 0x085 */
    uint8_t  _086[0x02];
    ZArrayPtr m_Tasks;          /* 0x088  ZArray<CAITask *, 32>, by priority */
    float    HateValues[10];    /* 0x098 */
    CHotZone m_HotZones[21];    /* 0x0C0  ids 1..20 used */
    uint16_t m_FilterPlayer;    /* 0x264  search filter for UpdateHotZones */
    uint8_t  _266[0x02];
    uint32_t m_FilterFlags;     /* 0x268  0x6002E */
    uint32_t m_26C;             /* 0x26C */
    uint32_t m_270;             /* 0x270 */
    ZArray<HGOBJECT, 32, 0> m_Handles; /* 0x274 */
    uint32_t m_284;             /* 0x284 */
    float    m_288;             /* 0x288 */
    uint32_t m_28C;             /* 0x28C */
    uint32_t m_290;             /* 0x290 */
    float    UpgradeTimer;      /* 0x294 */
    float    m_HateTimer;       /* 0x298  next rise of the hate for player 1 */
    float    KeepUpTimer;       /* 0x29C */
    float    m_RogueTimer;      /* 0x2A0  every 15 s */
    float    m_DefendTimer;     /* 0x2A4  every 3.2 s */
    float    m_RushTimer;       /* 0x2A8  rushing: when the rush ends in death (180 s) */
    uint8_t  m_MinionsDirty;    /* 0x2AC */
    uint8_t  _2AD[0x03];

    GAIPlayer *Construct();
    void Destruct();
    void PostConstruction();
    uint32_t UnitNotification(uint32_t list, uint32_t flags, uint32_t eax);
    uint32_t Notify(uint32_t list, uint32_t flags, uint32_t eax, uint32_t flagsSlot);
    uint32_t HotZone(CVector pos, uint32_t zoneOut, int32_t parent);
    int32_t  IsInHotZone(CVector pos, uint32_t freeOut);
    bool     InHotZonePath(const CVector &a, const CVector &b, bool skipRoots);
    uint32_t HotZoneCleared(int32_t id);
    void     UpdateHotZones();
    void     AdjustHate(int32_t player, float amount);
    uint32_t AdjustPriority(uint32_t eax, uint32_t task, float delta);
    void     RaiseHate(int32_t player, float amount);
    void     InitializeMinionList();
    void     ProcessMaintenance();
    bool     Process();
};
static_assert(sizeof(GAIPlayer) == 0x2B0, "GAIPlayer is 0x2B0 bytes");
static_assert(offsetof(GAIPlayer, m_TaskObjs) == 0x50 && offsetof(GAIPlayer, m_Tasks) == 0x88 &&
              offsetof(GAIPlayer, HateValues) == 0x98 && offsetof(GAIPlayer, m_HotZones) == 0xC0 &&
              offsetof(GAIPlayer, m_FilterPlayer) == 0x264 &&
              offsetof(GAIPlayer, m_Handles) == 0x274 && offsetof(GAIPlayer, KeepUpTimer) == 0x29C &&
              offsetof(GAIPlayer, m_MinionsDirty) == 0x2AC, "GAIPlayer layout");

struct GAIPlayerMarine : GAIPlayer {
    GAIPlayerMarine *Construct();
};
static_assert(sizeof(GAIPlayerMarine) == 0x2B0, "GAIPlayerMarine is 0x2B0 bytes");

struct GAIPlayerAlien : GAIPlayer {
    float    m_MaintenanceTimer; /* 0x2B0  31.4 */
    int32_t  DontMakeQueen;     /* 0x2B4 */

    GAIPlayerAlien *Construct();
    void ProcessMaintenance();
    uint32_t Notify(uint32_t list, uint32_t flags, uint32_t eax, uint32_t flagsSlot);
    uint32_t AttackHarmer(uint32_t list, uint32_t harmer, uint32_t listSlot, uint32_t eax);
};
static_assert(sizeof(GAIPlayerAlien) == 0x2B8, "GAIPlayerAlien is 0x2B8 bytes");

struct GAIPlayerPredator : GAIPlayer {
    float    m_MaintenanceTimer; /* 0x2B0  heal check, every 6 s */
    float    m_2B4;             /* 0x2B4  regroup, every 60 s */
    uint32_t m_VisionUpgrade;   /* 0x2B8  1..3: the vision mode AttackHarmer wants */

    GAIPlayerPredator *Construct();
    bool UpgradeSpeciesSpecifics(uint32_t ebx);
    uint32_t NoteHarmerVision(uint32_t harmer, uint32_t eax);
    void ProcessMaintenance();
};
static_assert(sizeof(GAIPlayerPredator) == 0x2BC, "GAIPlayerPredator is 0x2BC bytes");

struct GAIEnableRush : GObject {
    uint32_t m_PlayerBit;       /* 0x34  1 << player */

    GAIEnableRush *Construct();
    bool Process();
};
static_assert(sizeof(GAIEnableRush) == 0x38, "GAIEnableRush is 0x38 bytes");

enum : uint32_t {
    VT_GAIPlayer         = 0x002504C4,
    VT_GAIPlayerAlien    = 0x00251514,
    VT_GAIPlayerMarine   = 0x002505FC,
    VT_GAIPlayerPredator = 0x00250134,
    VT_GAIEnableRush     = 0x0025052C,
    GAIPlayer_RushEnemy  = 0x002F6B18,   /* bit per player (PS2 GAIPlayer::RushEnemy) */
    GAIPlayer_bTurnOffAI = 0x002F6B14,   /* u8 (PS2 GAIPlayer::bTurnOffAI) */
    g_PlayerList         = 0x002F6AE4,   /* +0x74 + 4 * id: GPlayerManager * of player id (< 0x20) */
    CRT_rand             = 0x001475B7,
};

static inline uint32_t guest(const void *p) { return gptr<uint8_t>::from((const uint8_t *)p).va; }

/* eax as `fnstsw ax` leaves it after comparing a with b: the high half
 * kept, the status word below (C0: a < b, C3: equal, C0 C2 C3: unordered;
 * the stack top with `live` values loaded, from an empty stack at entry). */
static inline uint32_t FnstswAx(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}

static double AngleDifference(float a, float &b, uint32_t &eax);
static inline uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }

enum : uint32_t {
    CommanderTable_Alien    = 0x0026E0D0,  /* CAISelection[], ends with a null name */
    CommanderTable_Marine   = 0x0026E0B0,
    CommanderTable_Predator = 0x0026E090,
    CRC_GQueen              = 0x003078A4,  /* name CRC statics (Marine.cpp, AIPlayer.cpp, TaskRogue.cpp) */
    CRC_GPredQueen          = 0x003078A8,
    CRC_GMarineCommTech     = 0x00307310,
    CRC_GSkullKeeper        = 0x00306E78,
    Upgrades_Alien          = 0x003079FC,  /* upgrade tables (ProcessUpgrades) */
    Upgrades_Marine         = 0x003074A8,
    Upgrades_Predator       = 0x00306F2C,
    ZArrayAITask_Add        = 0x000C2930,  /* ZArray<CAITask *,32>::Add (ebx: array; the element on the stack) */
};

/* ---- Create ------------------------------------------------------------ */

/* Create(parent, type, h, fill, load) of the AI classes: operator new,
 * the constructor, and outside the class-table build PostConstruction
 * (vtable slot 1), which the original calls even when allocation failed. */
template <class T>
static uint32_t CreateAI(uint32_t parent, uint32_t type, HGOBJECT h, uint32_t fill, uint32_t load)
{
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t mem = gcall(GObject_op_new, 16, {h.h, type, fill, load}, regs().set(EAX, parent).set(ECX, sizeof(T)));
    uint32_t obj = 0;
    if (mem) {
        CallFrame call;
        obj = guest(((T *)XBOX_PTR(mem))->Construct());
    }
    if (!g_ClassTableBuild())
        vcall(obj, VS_PostConstruction, 0);
    return obj;
}

/* ---- GAIPlayer --------------------------------------------------------- */

/* 0x00016050  GAIPlayer::GetCommanderSelection(char *name, CAISelection *table):
 * the table entry whose name has the same CRC as `name`, or 0. With no name
 * it returns the table itself (its first entry). The `this` argument is not
 * used. */
static uint32_t GetCommanderSelection(uint32_t table, uint32_t name)
{
    GuestPush saves{g_ebp};                                /* push ebp */
    if (!name)
        return table;
    GuestPush saves2{g_ebx, g_esi, g_edi};                              /* push ebx, esi, edi */
    for (uint32_t e = table; m32(e); e += sizeof(CAISelection))
        if (classgen::CRC(name) == classgen::CRC(m32(e)))
            return e;
    return 0;
}

/* GetCommanderSelection as the constructors call it (this and the name on
 * the stack, the table in eax). */
static CAISelection *SelectCommander(GAIPlayer *self, uint32_t table)
{
    GuestFrame args(8);
    args.at<uint32_t>(0) = guest(self);
    args.at<uint32_t>(4) = self->pAIName;
    CallFrame call;
    return (CAISelection *)XBOX_PTR(GetCommanderSelection(table, self->pAIName));
}

/* 0x00015B10  GAIPlayer::GAIPlayer (this in esi; GObject's constructor
 * inlined). Outside the class-table build: attach to its player's manager
 * (the manager's AI player is how units find it), set up the hot-zone
 * search filter and draw KeepUpTimer from rand(): 34..64 s. */
GAIPlayer *GAIPlayer::Construct()
{
    GuestFrame frame(8);                                /* push ecx (a local); push edi */
    ConstructGObject();
    m_vtable = VT_GAIPlayer;
    m_TaskObjs.m_pData = 0;
    m_TaskObjs.m_Size = 0;
    m_TaskObjs.m_Count = 0;
    m_TaskObjs.m_Default = 0;
    m_Tasks.m_pData = 0;
    m_Tasks.m_Size = 0;
    m_Tasks.m_Count = 0;
    m_Tasks.m_Default = 0;
    m_FilterPlayer = 0;
    m_FilterFlags = 0;
    m_26C = 0;
    m_270 = 0;
    m_Handles.m_pData = 0;
    m_Handles.m_Size = 0;
    m_Handles.m_Count = 0;
    m_Handles.m_Default.h = 0;
    if (g_ClassTableBuild())
        return this;
    uint16_t player = (uint16_t)m_Handle;               /* the handle's low half: the owning player */
    uint32_t pm = player < 0x20 ? m32(m32(g_PlayerList) + 0x74 + 4 * player) : 0;
    m_pPlayerManager = pm;
    m32(pm + 0x4E0) = guest(this);                      /* GPlayerManager's AI player */
    m32(GAIPlayer_RushEnemy) = 0;
    m_FilterPlayer = (uint16_t)m_Handle;
    m_FilterFlags = 0x6002E;
    m_PlayerBit = 1u << (m_Handle & 31);
    m_26C = 0;
    m_270 = 0;
    m_284 = 1;
    int32_t r = (int32_t)gcall(CRT_rand, 0, {});
    UpgradeTimer = 300.0f;
    m_MinionsDirty = 1;
    KeepUpTimer = (float)((double)r * (double)0x1.0002p-15f * 30.0 + 34.0);   /* rand() / 32767 */
    return this;
}

/* 0x00015C60  GAIPlayer::~GAIPlayer (this in ecx): free the task copies
 * (outside the class-table build, and then turn the AI back on), then the
 * three arrays' blocks. Only the data pointers are cleared. */
void GAIPlayer::Destruct()
{
    GuestPush saves{g_ebx, g_esi};                                /* push ebx, esi */
    m_vtable = VT_GAIPlayer;
    if (!g_ClassTableBuild()) {
        for (int32_t i = 0; i < m_Tasks.m_Count; i++) {
            uint32_t t = *m_Tasks.Get(i);
            if (t)
                ZFree(t);
        }
        m8(GAIPlayer_bTurnOffAI) = 0;
    }
    if (m_Handles.m_pData)
        ZFree(m_Handles.m_pData);
    m_Handles.m_pData = 0;
    if (m_Tasks.m_pData)
        ZFree(m_Tasks.m_pData);
    m_Tasks.m_pData = 0;
    if (m_TaskObjs.m_pData)
        ZFree(m_TaskObjs.m_pData);
    m_TaskObjs.m_pData = 0;
    m_vtable = VT_GObject;
}

/* 0x00015D30  GAIPlayer::PostConstruction: copy every task of the
 * commander's table and insert the copy into m_Tasks after the tasks of
 * equal or higher priority (descending order, stable). */
void GAIPlayer::PostConstruction()
{
    GuestFrame frame(8);                                /* sub esp, 8 */
    if (m_84)
        return;
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                               /* push ebx, ebp, esi, edi */
    for (uint32_t off = 0, row = m_pSelectionTasks; row; off += sizeof(CAITask), row = m_pSelectionTasks + off) {
        if (!m32(row))
            break;
        uint32_t t = gcall(Heap_Alloc, 12, {g_GameHeap, sizeof(CAITask), 0x10});
        if (!t) {
            gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
            t = 0;
        }
        std::memcpy(gp(t), gp(row), sizeof(CAITask));
        CAITask *task = (CAITask *)XBOX_PTR(t);
        task->m_pTemplate = gptr<CAITask>(row);
        int32_t n = m_Tasks.m_Count, i = 0;
        for (; i < n; i++)
            if (((CAITask *)XBOX_PTR(*m_Tasks.Get(i)))->Priority < task->Priority)
                break;
        /* ZArray::Insert with the out-of-line Add */
        if (i > m_Tasks.m_Count - 1) {
            do
                gcall(ZArrayAITask_Add, 4, {m_Tasks.m_Default}, regs().set(EBX, guest(&m_Tasks)));
            while (i > m_Tasks.m_Count - 1);
        } else {
            gcall(ZArrayAITask_Add, 4, {m_Tasks.m_Default}, regs().set(EBX, guest(&m_Tasks)));
            for (int32_t k = m_Tasks.m_Count - 1; k > i; k--)
                m_Tasks.Data()[k] = m_Tasks.Data()[k - 1];
        }
        m_Tasks.Data()[i] = t;
    }
}

enum : uint32_t {
    GUnit_SendCommand    = 0x00032AA0,  /* static GUnit::SendCommand(GUnit * in eax, CMessage *) */
    GTask_FixUpId        = 0x0001A060,  /* (id in eax, int in ecx) -> id */
    CVector_Equal        = 0x000140B0,  /* operator==(ecx, edx) -> al */
    GSectionMgr_GetHandles = 0x000DD2B0, /* edi: manager; (CZArray<HGOBJECT> &, const CVector &, float, filter, void *) */
    g_SectionMgr         = 0x002CC2F8,
    AvPHandleFilter      = 0x0002FAA0,
    GAIPlayer_AddTaskObj = 0x00017160,  /* ecx: this; (GTask *) (Task.cpp) */
    RTTI_GUnit           = 0x002821F4,
    NowhereVector        = 0x00304EDC,
    g_ZeroVector         = 0x00206A88,
};
enum {
    VS_AttackHarmer = 23,               /* GAIPlayer */
    VS_NotifyList = 19,                 /* GAIPlayer::Notify(CUnitList *, unsigned) */
    VS_TaskNotify = 20,                 /* GTask's Notify(CUnitList *, unsigned) */
    VSU_IsDead = 55,                    /* GUnit slot 55 (true: skip it) */
};

static inline const CVector &ZeroVector() { return *(const CVector *)XBOX_PTR(g_ZeroVector); }

/* The class id GTask works with for a list entry's unit (its class's name
 * CRC through GTask::FixUpId). */
static uint32_t UnitTypeId(uint32_t list)
{
    uint32_t cls = ((GObject *)XBOX_PTR(m32(list + 4)))->m_pClass;
    return gcall(GTask_FixUpId, 0, {}, regs().set(EAX, cls ? m32(cls) : 0).set(ECX, 0));
}

/* 0x000160F0  GAIPlayer::UnitNotification(CUnitList *, unsigned flags):
 * flag 8 (a unit joined): take it as the commander if it is of a commander
 * class. Flags 0x70 (the commander lost): the next of its player's units
 * that answers false to slot 55 becomes the commander, and its task (if
 * any) is told with 0x10. Then the unit's task, or this player (Notify), is
 * told; eax is that call's. */
uint32_t GAIPlayer::UnitNotification(uint32_t list, uint32_t flags, uint32_t eax)
{
    GuestPush saves{g_ebx, g_edi};                                /* push ebx, edi */
    if (flags & 8) {
        eax = m_pCommander;
        if (!eax) {
            bool take = false;
            if (m_CommanderType) {
                eax = UnitTypeId(list);
                take = m_CommanderType == eax;
            }
            if (!take && m_CommanderType2) {
                eax = UnitTypeId(list);
                take = m_CommanderType2 == eax;
            }
            if (take)
                m_pCommander = list;
        }
    }
    if ((flags & 0x70) && m_pCommander == list) {
        GuestPush saves2{g_ebp, g_esi};                           /* push ebp, esi */
        eax = m_pPlayerManager;
        m_pCommander = 0;
        /* The original keeps the handle in `list`'s argument slot (dead). */
        for (int32_t i = 0; i < (int32_t)m32(m_pPlayerManager + 0x3C4); i++) {
            ZArray<uint32_t, 32, 0> *units = (ZArray<uint32_t, 32, 0> *)XBOX_PTR(m_pPlayerManager + 0x3C0);
            uint32_t h = *units->Get(i);
            uint32_t u = GObject_FromHandle(h);
            if (u) {
                eax = vcall(u, VSU_IsDead, 0, {}, regs().set(EAX, h).set(EDX, m32(u)));
                if (!(uint8_t)eax) {
                    uint32_t l = m32(u + 0xA9C);        /* the unit's CUnitList */
                    m_pCommander = l;
                    if (m32(l + 8))
                        eax = vcall(m32(l + 8), VS_TaskNotify, 8, {l, 0x10}, regs().set(EDX, m32(m32(l + 8))));
                    break;
                }
            }
            eax = m_pPlayerManager;
        }
    }
    /* eax going in is the callee's if it returns without setting it */
    uint32_t owner = ((CUnitList *)XBOX_PTR(list))->pOwner;
    if (owner)
        return vcall(owner, VS_TaskNotify, 8, {list, flags}, regs().set(EAX, eax).set(EDX, m32(owner)));
    return vcall(guest(this), VS_NotifyList, 8, {list, flags}, regs().set(EAX, m_vtable));
}

/* 0x00016220  GAIPlayer::Notify(CUnitList *, unsigned flags), for a unit
 * with no task. 2: send it command 0x7D. 4 (hurt): hate the harmer's player
 * a little more and answer the harm (AttackHarmer, virtual). 0x20/0x40:
 * when hurt by another player, mark a hot zone at the unit and one, its
 * child, where it was ordered to go (if it was). Only the low byte of the
 * flags counts. The original reuses the flags slot (flagsSlot) for the
 * harmer's handle and then for the first zone's id. eax: the last call's,
 * or the last fnstsw. */
uint32_t GAIPlayer::Notify(uint32_t list, uint32_t flags, uint32_t eax, uint32_t flagsSlot)
{
    GuestFrame frame(0xC);                              /* the command message */
    uint32_t msg = g_esp;
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                               /* push ebx, ebp, esi, edi */
    uint8_t f = (uint8_t)flags;
    if (f & 2) {
        m32(msg) = 0x7D;                                /* CMessage: type, next, flags */
        m8(msg + 8) = 5;
        m32(msg + 4) = 0;
        eax = gcall(GUnit_SendCommand, 4, {msg}, regs().set(EAX, m32(list + 4)));
    }
    if (f & 4) {
        {
            GuestFrame args(4);
            mf(g_esp) = 0.2f;
            CallFrame call;
            AdjustHate(m16(m32(list + 4) + 0x24C), 0.2f);   /* hHarmed's player */
        }
        uint32_t h = m32(m32(list + 4) + 0x24C);
        m32(flagsSlot) = h;
        uint32_t harmer = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GUnit, 0});
        eax = vcall(guest(this), VS_AttackHarmer, 8, {list, harmer}, regs().set(EAX, harmer));
    }
    if (f & 0x60) {
        uint32_t u = m32(list + 4);
        uint16_t harmPlayer = m16(u + 0x24C);
        eax = (eax & 0xFFFF0000u) | harmPlayer;
        if (harmPlayer && harmPlayer != (uint16_t)m_Handle) {
            CVector pos = *(const CVector *)XBOX_PTR(vcall(u, VS_GetPos, 0));
            {
                GuestFrame args(0x14);
                *(CVector *)XBOX_PTR(g_esp) = pos;
                m32(g_esp + 0xC) = flagsSlot;
                m32(g_esp + 0x10) = 0;
                CallFrame call;
                eax = HotZone(pos, flagsSlot, 0);
            }
            uint32_t mp = m32(list + 4) + 0x4A4;        /* the unit's m_MoveToPos */
            const CVector &to = *(const CVector *)XBOX_PTR(mp);
            const CVector &zero = ZeroVector();
            bool moving;
            eax = FnstswAx(eax, to.x, zero.x);
            if (!(moving = !(to.x == zero.x))) {
                eax = FnstswAx(eax, to.y, zero.y);
                if (!(moving = !(to.y == zero.y))) {
                    eax = FnstswAx(eax, to.z, zero.z);
                    moving = !(to.z == zero.z);
                }
            }
            if (moving) {
                eax = gcall(CVector_Equal, 0, {}, regs().set(EAX, eax).set(ECX, NowhereVector).set(EDX, mp));
                if (!(uint8_t)eax) {
                    int32_t parent = (int32_t)m32(flagsSlot);
                    CVector p2 = to;
                    GuestFrame args(0x14);
                    *(CVector *)XBOX_PTR(g_esp) = p2;
                    m32(g_esp + 0xC) = 0;
                    m32(g_esp + 0x10) = (uint32_t)parent;
                    CallFrame call;
                    eax = HotZone(p2, 0, parent);
                }
            }
        }
    }
    return eax;
}

/* 0x00016780  GAIPlayer::HotZone(CVector pos, int *zone, int parent) (this
 * in edi): the zone pos is in, or a new zone there (the first free one,
 * else the oldest top-level one, cleared first; radius 11, the vector's z
 * is overwritten). *zone gets the id. eax: the id found, else `zone`. */
uint32_t GAIPlayer::HotZone(CVector pos, uint32_t zoneOut, int32_t parent)
{
    GuestFrame frame(4);                                /* push ecx: the free zone */
    uint32_t freeZone = g_esp;
    GuestPush saves{g_ebx, g_ebp, g_esi};                               /* push ebx, ebp, esi */
    int32_t found;
    {
        GuestFrame args(12);
        *(CVector *)XBOX_PTR(g_esp) = pos;
        CallFrame call;
        found = IsInHotZone(pos, freeZone);
    }
    if (found) {
        if (zoneOut)
            m32(zoneOut) = (uint32_t)found;
        return (uint32_t)found;
    }
    int32_t i = (int32_t)m32(freeZone);
    {
        CallFrame call;
        HotZoneCleared(i);
    }
    CHotZone &z = m_HotZones[i];
    z.m_Time = g_GameTime();
    z.x = pos.x;
    z.y = pos.y;
    z.radius = pos.z;
    z.radius = 11.0f;
    z.m_Parent = (int8_t)parent;
    if (zoneOut)
        m32(zoneOut) = (uint32_t)i;
    return zoneOut;
}

/* 0x00016810  GAIPlayer::IsInHotZone(CVector, int *free) (this in edx, free
 * in esi): the last zone whose square contains pos (with no `free`: 1 at
 * the first). *free gets the first unused zone, else the oldest top-level
 * one. */
int32_t GAIPlayer::IsInHotZone(CVector pos, uint32_t freeOut)
{
    GuestFrame frame(0x10);                             /* a copy of the zone, the result */
    GuestPush saves{g_ebx, g_ebp, g_edi};                               /* push ebx, ebp, edi */
    double oldest = g_GameTime();
    int32_t oldestId = 1, result = 0;
    bool haveFree = false;
    for (int32_t i = 1; i < 21; i++) {
        const CHotZone &z = m_HotZones[i];
        float x = z.x, y = z.y, r = z.radius;
        if (z.m_Time == 0.0f) {
            if (freeOut && !haveFree) {
                haveFree = true;
                m32(freeOut) = (uint32_t)i;
            }
            continue;
        }
        if (z.m_Parent == 0 && oldest > (double)z.m_Time) {
            oldestId = i;
            oldest = z.m_Time;
        }
        if ((double)x - r < pos.x && (double)r + x > pos.x && (double)y - r < pos.y && (double)y + r > pos.y) {
            if (!freeOut)
                return 1;
            result = i;
        }
    }
    if (freeOut && !haveFree)
        m32(freeOut) = (uint32_t)oldestId;
    return result;
}

/* 0x00016910  GAIPlayer::InHotZonePath(CVector *from, CVector *to, bool)
 * (this in eax, from in edi): does the way from `from` to `to` meet a hot
 * zone? Yes when `from` is inside one (unless the flag is set and it is a
 * top-level zone), or when a zone is nearer `to` than `from` is and lies
 * within 0.35 rad of the direction to it. The angles are atan2(dx, dy):
 * the zone's dx is rounded to float (the original stores it over `to`'s
 * argument slot, which is dead), the path's is not. */
bool GAIPlayer::InHotZonePath(const CVector &a, const CVector &b, bool skipRoots)
{
    GuestFrame frame(0xC);                              /* a copy of the zone */
    GuestPush saves{g_ebx, g_ebp, g_esi};                               /* push ebx, ebp, esi */
    for (int32_t i = 1; i < 21; i++) {
        const CHotZone &z = m_HotZones[i];
        float zx = z.x, zy = z.y, zr = z.radius;
        if (z.m_Time == 0.0f)
            continue;
        if ((double)zx - zr < a.x && (double)zr + zx > a.x && (double)zy - zr < a.y && (double)zy + zr > a.y) {
            if (z.m_Parent != 0 || !skipRoots)
                return true;
            continue;
        }
        double dxA = (double)a.x - b.x, dyA = (double)a.y - b.y;
        double distA = dyA * dyA + dxA * dxA;
        double dxZ = (double)zx - b.x, dyZ = (double)zy - b.y;
        float dxZf = (float)dxZ;
        double distZ = dyZ * dyZ + dxZ * dxZ;
        if (!(distZ < distA))
            continue;
        GuestFrame args(8);
        mf(g_esp + 4) = (float)x87_fpatan(dxZf, (double)b.y - zy);
        mf(g_esp) = (float)x87_fpatan(dxA, (double)b.y - a.y);
        CallFrame call;
        call.at<uint32_t>(0) = 0x00016A1F;              /* the real return address stays in the dead frame */
        uint32_t eax = 0;
        double d = AngleDifference(mf(g_esp + 4), mf(g_esp + 8), eax);
        if (std::fabs(d) < (double)0.35f)
            return true;
    }
    return false;
}

/* 0x00016A50  GAIPlayer::HotZoneCleared(int id) (this in eax, id in ecx):
 * clear zone id (1..20) and its children. eax: this, or past the loop's
 * end (this + 0x274). */
uint32_t GAIPlayer::HotZoneCleared(int32_t id)
{
    GuestPush saves{g_esi};                                /* push esi */
    if (id == 0 || id >= 21)
        return guest(this);
    GuestPush saves2{g_ebx, g_edi};                               /* push ebx, edi */
    const CVector &zero = ZeroVector();
    CHotZone &z = m_HotZones[id];
    z.x = zero.x;
    z.y = zero.y;
    z.m_Parent = 0;
    z.m_Time = 0.0f;
    z.radius = zero.z;
    for (int32_t j = 1; j < 21; j++) {
        CHotZone &c = m_HotZones[j];
        if (c.m_Parent == id) {
            c.x = zero.x;
            c.y = zero.y;
            c.radius = zero.z;
            c.m_Parent = 0;
            c.m_Time = 0.0f;
        }
    }
    return guest(this) + 0x274;
}

/* 0x00016C80  GAIPlayer::UpdateHotZones (this in esi): one zone per call,
 * round robin: a top-level zone with nothing of interest left in it
 * (AvPHandleFilter with the filter at 0x264) is cleared. */
void GAIPlayer::UpdateHotZones()
{
    GuestPush saves{g_ebp};                                /* push ebp */
    int32_t cur = (int32_t)m_284;
    if (cur == 21)
        m_284 = 0;
    int32_t i = (int32_t)m_284;
    if (i != 0 && i < 21 && !(m_HotZones[i].m_Time == 0.0f) && m_HotZones[i].m_Parent == 0) {
        GuestPush saves2{g_edi};                           /* push edi */
        CHotZone &z = m_HotZones[i];
        m_Handles.m_Count = 0;
        gcall(GSectionMgr_GetHandles, 20, {guest(&m_Handles), guest(&z), fbits(z.radius), AvPHandleFilter, guest(&m_FilterPlayer)},
              regs().set(EDI, m32(g_SectionMgr)));
        if (m_Handles.m_Count == 0) {
            CallFrame call;
            HotZoneCleared(cur);
        }
    }
    m_284++;
}

/* 0x00016D20  GAIPlayer::AdjustHate(int player, float amount) (player in
 * edx): raise the hate for one other player; the others scale so the
 * total stays 1. At 1 or more it takes everything: 1 less 0.01 per other
 * hated player, and those keep 0.01. The scale uses the sum before it was
 * rounded to float. */
void GAIPlayer::AdjustHate(int32_t p, float amount)
{
    if (p >= 10 || p == (int32_t)(uint16_t)m_Handle || p == 0)
        return;
    double old = HateValues[p];
    double h = (double)amount + old;
    HateValues[p] = (float)h;
    if (!(h < 1.0)) {
        GuestPush saves{g_esi, g_edi};                            /* push esi, edi */
        HateValues[p] = 1.0f;
        for (int32_t i = 1; i < 10; i++)
            if (i != p && !(HateValues[i] == 0.0f)) {
                HateValues[p] = (float)((double)HateValues[p] - (double)0.01f);
                HateValues[i] = 0.01f;
            }
        return;
    }
    double f = (1.0 - h) / (1.0 - old);
    for (int32_t i = 0; i < 10; i++)
        if (i != p)
            HateValues[i] = (float)(f * (double)HateValues[i]);
}

/* 0x00016E90  GAIPlayer::AdjustPriority(CAITask *, float, bool) (task in
 * edx, the flag in al): add to the task's priority (up to 200; not when
 * already at 200 and adding), or with the flag set it (unless within
 * 0.01). Then move its task object to its new place (AddTaskObj). Bug,
 * kept: with no task object for it the last one examined is re-added, and
 * with none at all the float argument is passed as the object. eax:
 * AddTaskObj's, or the last fnstsw on an early return. */
uint32_t GAIPlayer::AdjustPriority(uint32_t eax, uint32_t taskVa, float delta)
{
    GuestPush saves{g_edi};                                /* push edi */
    if (!taskVa)
        return eax;
    CAITask *task = (CAITask *)XBOX_PTR(taskVa);
    if (!(uint8_t)eax) {
        if (!(task->Priority < 200.0f)) {
            eax = FnstswAx(eax, delta, 0.0);
            if (delta > 0.0f)
                return eax;
        }
        double p = (double)delta + task->Priority;
        task->Priority = (float)p;
        if (p > 200.0)
            task->Priority = 200.0f;
    } else {
        if ((double)task->Priority - (double)0.01f < delta) {
            double hi = (double)task->Priority + (double)0.01f;
            eax = FnstswAx(eax, hi, delta);
            if (hi > delta)
                return eax;
        }
        task->Priority = delta;
    }
    GuestPush saves2{g_ebx, g_ebp, g_esi};                              /* push ebx, ebp, esi */
    uint32_t obj = fbits(delta);
    int32_t n = m_TaskObjs.m_Count;
    if (n > 0) {
        int32_t i = 0;
        for (; i < n; i++) {
            obj = *m_TaskObjs.Get(i);
            if (m32(obj + 0x3C) == taskVa)              /* GTask's CAITask */
                break;
        }
        if (i < n)
            m_TaskObjs.RemoveAt(i);
    }
    return gcall(GAIPlayer_AddTaskObj, 4, {obj}, regs().set(ECX, guest(this)));
}

/* 0x00016FA0  GAIPlayer::AdjustMaxAllocation(CAITask *, float, bool) (task
 * in ecx; `this` on the stack is not used). 0: back to the template's
 * values, true if they were above it. Else with the flag: raise (at 1.0
 * the count, up to 5 over the template's; else the rate, up to 0.3 over),
 * false; without: lower (count down to 1, rate down to 0.1), true. */
static bool AdjustMaxAllocation(CAITask *t, float delta, bool raise)
{
    CAITask *tm = t->m_pTemplate;
    if (delta == 0.0f) {
        GuestPush saves{g_ebx};                            /* push ebx */
        bool above = t->m_Allocation > tm->m_Allocation || t->MaxAllocation > tm->MaxAllocation;
        t->m_Allocation = tm->m_Allocation;
        t->MaxAllocation = tm->MaxAllocation;
        return above;
    }
    if (raise) {
        if (t->m_Allocation == 1.0f) {
            int32_t n = ++t->MaxAllocation;
            if (n - tm->MaxAllocation > 5)
                t->MaxAllocation = tm->MaxAllocation + 5;
            return false;
        }
        double a = (double)delta + t->m_Allocation;
        t->m_Allocation = (float)a;
        if (a - tm->m_Allocation > (double)0.3f)
            t->m_Allocation = (float)((double)tm->m_Allocation + (double)0.3f);
        return false;
    }
    if (t->m_Allocation == 1.0f) {
        int32_t n = t->MaxAllocation - 1;
        t->MaxAllocation = n;
        if (n < 1)
            t->MaxAllocation = 1;
        return true;
    }
    double a = (double)t->m_Allocation - delta;
    t->m_Allocation = (float)a;
    if (a < (double)0.1f)
        t->m_Allocation = 0.1f;
    return true;
}

enum : uint32_t {
    GUnit_DoingNothing       = 0x00033220,  /* (GUnit *) -> al; eax read too */
    CUnitList_DoingNothing   = 0x00031FF0,  /* esi: list -> eax */
    CUnitList_RecordPos      = 0x00032030,  /* eax: list; its unit's position into +0x10 (name ours) */
    CCommandMoveMessage_Init = 0x00014200,  /* eax: message, ecx: const CVector *; (int) */
    GObject_CreateById       = 0x000D6DC0,  /* edi: class id; (player, parent) -> object */
    GObject_SetParent        = 0x000D7360,  /* eax: object, edx: parent */
    GAIPlayer_ProcessUpgrades = 0x00017340, /* (GAIPlayer *) (Task.cpp) */
    GAIPlayer_CreateTaskObj  = 0x00017200,  /* esi: this -> al (Task.cpp) */
    GAIPlayer_ProcessTaskObjs = 0x000172E0, /* edi: this (Task.cpp) */
    GObject_SearchNext       = 0x000D7A20,
    GUnit_StartDeath         = 0x0003C400,  /* (HGOBJECT, bool) */
    GAlienCarrier_Spawn      = 0x00025E00,  /* ecx: carrier, eax: count; (class id) (name ours) */
    RTTI_GAlienCarrier       = 0x00284A6C,
    CRC_GAlienCarrier        = 0x003078BC,
    CRC_GHugger              = 0x003078EC,
    CRC_GEgg_Task            = 0x00307180,  /* (Predator.cpp's statics) */
    CRC_GHugger_Task         = 0x003071A4,
    AITask_Rogue             = 0x003072B4,  /* the CAITask a rogue task registers with */
    Search_Start             = 0x00289E08,  /* GObject::Search's state, set inline */
    Search_Next              = 0x00289E04,
    Search_Flags             = 0x00289E00,
    Search_Player            = 0x00289DF8,
    g_SearchRoot             = 0x0027CF60,
};
enum {
    VS_UnitNotification = 18,           /* GAIPlayer */
    VS_GetRogueId = 20,
    VS_ProcessMaintenance = 22,
    VS_TaskRegister = 18,               /* GTask::Register(GAIPlayer *, CAITask *) */
    VSU_151 = 151,                      /* GUnit slot 151 (bool) */
};

/* CUnitList::DoingNothing, inlined: the unit is idle and its list time has
 * passed (and is not negative). eax: GUnit::DoingNothing reads it. */
static bool ListDoingNothing(uint32_t l, uint32_t eax)
{
    if (!(uint8_t)gcall(GUnit_DoingNothing, 4, {m32(l + 4)}, regs().set(EAX, eax)))
        return false;
    float t = mf(l);
    return t < g_GameTime() && !(t < 0.0f);
}

/* AdjustHate's arithmetic, which Process inlines for player 1. */
inline void GAIPlayer::RaiseHate(int32_t p, float amount)
{
    double old = HateValues[p];
    double h = (double)amount + old;
    HateValues[p] = (float)h;
    if (!(h < 1.0)) {
        HateValues[p] = 1.0f;
        for (int32_t i = 1; i < 10; i++)
            if (i != p && !(HateValues[i] == 0.0f)) {
                HateValues[p] = (float)((double)HateValues[p] - (double)0.01f);
                HateValues[i] = 0.01f;
            }
        return;
    }
    double f = (1.0 - h) / (1.0 - old);
    for (int32_t i = 0; i < 10; i++)
        if (i != p)
            HateValues[i] = (float)(f * (double)HateValues[i]);
}

/* 0x000177E0  GAIPlayer::InitializeMinionList (this in edi): tell itself
 * (UnitNotification) about every dead minion, 0x40 when the unit's byte
 * 0x26A is set, else 0x20. The dirty flag is cleared only when the list
 * is not empty. */
void GAIPlayer::InitializeMinionList()
{
    if (!m_MinionsDirty)
        return;
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t l = m_pMinions;
    if (!l)
        return;
    GuestPush saves2{g_ebx};                               /* push ebx */
    do {
        uint32_t next = m32(l + 0xC);
        if ((uint8_t)vcall(m32(l + 4), VSU_IsDead, 0))
            vcall(guest(this), VS_UnitNotification, 8, {l, m8(m32(l + 4) + 0x26A) ? 0x40u : 0x20u});
        l = next;
    } while (l);
    m_MinionsDirty = 0;
}

/* 0x000174B0  GAIPlayer::ProcessMaintenance, on the AI's clock m_Time.
 * When the commander was hurt lately, every 3.2 s order the minions that
 * are free (not commanders, not backing up a base, AIIgnore < 2, alive,
 * with a mover and idle) to move to it. Every 15 s, when a rogue target
 * is set, give the first idle minion with no task a rogue task (unless
 * three rogue tasks run already). */
void GAIPlayer::ProcessMaintenance()
{
    GuestFrame frame(0x3C);
    uint32_t F = g_esp;                                 /* F+0 count, F+4 id, F+8 list, F+0xC message */
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                               /* push ebx, ebp, esi, edi */
    if (m_pCommander) {
        uint32_t u = m32(m_pCommander + 4);
        if (mf(u + 0xA98) > m_Time)
            m_hDefend = m32(u + 0x18);                       /* its handle */
    }
    if (m_DefendTimer < m_Time && m_hDefend && GObject_FromHandle(m_hDefend)) {
        uint32_t h = m_hDefend;
        m32(F + 4) = h;
        uint32_t target = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GUnit, 0});
        uint32_t l = m_pMinions;
        uint32_t msg = F + 0xC;
        uint32_t pos;
        {
            GuestFrame slot(4);                         /* the message's argument, pushed early */
            m32(g_esp) = 0;
            pos = vcall(target, VS_GetPos, 0);
        }
        gcall(CCommandMoveMessage_Init, 4, {0}, regs().set(EAX, msg).set(ECX, pos));
        mf(msg + 0x28) = 2.0f;
        for (; l; l = m32(l + 0xC)) {
            if (l == m_pCommander)
                continue;
            if ((uint8_t)vcall(m32(l + 4), VS_IsDerivedFromClassId, 4, {m_CommanderType}))
                continue;
            if (m_CommanderType2 && (uint8_t)vcall(m32(l + 4), VS_IsDerivedFromClassId, 4, {m_CommanderType2}))
                continue;
            uint32_t owner = m32(l + 8);
            if (owner && (uint8_t)vcall(owner, VS_IsDerivedFromClassId, 4, {classgen::CRC(AVPE_STR(0x00250CE4, "GTaskBackupBase"))}))
                continue;
            uint32_t u = m32(l + 4);
            if ((int32_t)m32(u + 0xA90) >= 2)           /* AIIgnore */
                continue;
            if ((uint8_t)vcall(u, VSU_IsDead, 0))
                continue;
            if (!vcall(m32(l + 4), VS_GetMover, 0))
                continue;
            if (!(uint8_t)gcall(CUnitList_DoingNothing, 0, {}, regs().set(ESI, l)))
                continue;
            if (m32(m32(l + 4) + 0xA90))
                gcall(CUnitList_RecordPos, 0, {}, regs().set(EAX, l));
            if (m32(l + 8))
                vcall(m32(l + 8), VS_TaskNotify, 8, {l, 0x10});
            gcall(GUnit_SendCommand, 4, {msg}, regs().set(EAX, m32(l + 4)));
        }
        m_hDefend = 0;
        m_DefendTimer = (float)((double)m_Time + (double)3.2f);
    }
    if (m_RogueTimer < m_Time && m_RogueTarget) {
        int32_t count = 0;
        uint32_t best = 0, bestList = 0, l = m_pMinions;
        m32(F + 4) = 0;
        m32(F) = 0;
        for (; l && count < 3; l = m32(l + 0xC)) {
            uint32_t id = vcall(guest(this), VS_GetRogueId, 4, {l});
            if (!id)
                continue;
            uint32_t u = m32(l + 4);
            if (m_pCommander != l && !m32(u + 0xA90) && ListDoingNothing(l, 0) &&
                !(uint8_t)vcall(u, VSU_IsDead, 0) && !m32(l + 8)) {
                best = id;
                bestList = l;
                m32(F + 4) = id;
                m32(F + 8) = l;
                continue;
            }
            uint32_t owner = m32(l + 8);
            if (owner && (uint8_t)vcall(owner, VS_IsDerivedFromClassId, 4, {classgen::CRC(AVPE_STR(0x00250584, "GTaskRogue"))}))
                m32(F) = ++count;
        }
        if (count < 3 && best) {
            uint32_t task = gcall(GObject_CreateById, 8, {(uint16_t)m_Handle, l}, regs().set(EDI, best));
            if (task) {
                m32(bestList + 8) = task;
                gcall(GObject_SetParent, 0, {}, regs().set(EAX, task).set(EDX, m32(bestList + 4)));
                vcall(task, VS_TaskRegister, 8, {guest(this), AITask_Rogue});
                m32(task + 0x84) = m_RogueTarget;
            }
        }
        m_RogueTarget = 0;
        m_RogueTimer = (float)((double)m_Time + 15.0);
    }
}

/* 0x00017830  GAIPlayer::Process: nothing while the AI is turned off (true).
 * Take the time and the minion list, hate player 1 a little more each
 * minute, update hot zones, upgrades and maintenance, create a task object.
 * Not rushing: run the task objects. Rushing (RushEnemy bit): after 180 s
 * every live unit of this player dies; before, idle or targetless minions
 * are sent at player 1's live units in turn (eggs and huggers die). */
bool GAIPlayer::Process()
{
    GuestFrame frame(0x3C);
    uint32_t F = g_esp;                                 /* F+3 noTarget, F+4 first, F+8 next, F+0xC message */
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                               /* push ebx, ebp, esi, edi */
    if (m8(GAIPlayer_bTurnOffAI))
        return true;
    m_Time = g_GameTime();
    m_pMinions = m32(m_pPlayerManager + 0x4E4);
    {
        CallFrame call;
        InitializeMinionList();
    }
    if (m_HateTimer < m_Time) {
        if ((uint16_t)m_Handle != 1)
            RaiseHate(1, 0.2f);
        m_HateTimer = (float)((double)m_Time + 60.0);
    }
    {
        CallFrame call;
        UpdateHotZones();
    }
    gcall(GAIPlayer_ProcessUpgrades, 4, {guest(this)});
    vcall(guest(this), VS_ProcessMaintenance, 0);
    if ((uint8_t)gcall(GAIPlayer_CreateTaskObj, 0, {}, regs().set(ESI, guest(this))))
        return false;
    if (!(m_PlayerBit & m32(GAIPlayer_RushEnemy))) {
        gcall(GAIPlayer_ProcessTaskObjs, 0, {}, regs().set(EDI, guest(this)));
        return false;
    }
    if (m_RushTimer == 0.0f)
        m_RushTimer = (float)((double)m_Time + 180.0);
    if (m_RushTimer < m_Time) {
        /* GObject::Search(the world, ..., this player), inlined */
        uint32_t player = (uint16_t)m_Handle;
        m32(Search_Start) = m32(g_SearchRoot);
        m32(Search_Next) = 0;
        m32(Search_Flags) = 4;
        if (~player) {
            m32(Search_Flags) = 5;
            m16(Search_Player) = (uint16_t)player;
        }
        for (uint32_t o = gcall(GObject_SearchNext, 0, {}); o; o = gcall(GObject_SearchNext, 0, {})) {
            uint32_t u = gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, RTTI_GUnit, 0});
            if (u && !(uint8_t)vcall(u, VSU_IsDead, 0))
                gcall(GUnit_StartDeath, 8, {m32(u + 0x18), 1});
        }
        return false;
    }
    uint32_t first = m32(m32(m32(g_PlayerList) + 0x78) + 0x4E4);   /* player 1's units */
    uint32_t l = m_pMinions;
    m32(F + 4) = first;
    if (!first)
        return false;
    uint32_t msg = F + 0xC;
    gcall(CCommandMoveMessage_Init, 4, {0}, regs().set(EAX, msg).set(ECX, g_ZeroVector));
    uint32_t cur = first;
    for (; l; l = m32(F + 8)) {
        uint32_t u = m32(l + 4);
        bool idle = ListDoingNothing(l, 0) /* eax: overwritten below */;
        bool noTarget = m32(u + 0xDC) == 0;             /* m_hTarget */
        m8(F + 3) = noTarget;
        m32(F + 8) = m32(l + 0xC);
        if ((uint8_t)vcall(u, VSU_IsDead, 0))
            continue;
        if ((uint8_t)vcall(m32(l + 4), VS_IsDerivedFromClassId, 4, {m32(CRC_GEgg_Task)}) ||
            (uint8_t)vcall(m32(l + 4), VS_IsDerivedFromClassId, 4, {m32(CRC_GHugger_Task)})) {
            gcall(GUnit_StartDeath, 8, {m32(m32(l + 4) + 0x18), 1});
            continue;
        }
        if (!idle && !noTarget)
            continue;
        if (cur) {
            uint32_t start = cur;
            for (;;) {
                if (!(uint8_t)vcall(m32(cur + 4), VSU_IsDead, 0)) {
                    const CVector &p = *(const CVector *)XBOX_PTR(vcall(m32(cur + 4), VS_GetPos, 0));
                    *(CVector *)XBOX_PTR(msg + 0x10) = p;
                    gcall(GUnit_SendCommand, 4, {msg}, regs().set(EAX, m32(l + 4)));
                    cur = m32(cur + 0xC);
                    if (!cur)
                        cur = first;
                    break;
                }
                cur = m32(cur + 0xC);
                if (!cur)
                    cur = first;
                if (start == cur) {
                    cur = 0;
                    break;
                }
                if (!cur)
                    break;
            }
        }
        if (noTarget)
            mf(l) = (float)((double)g_GameTime() + 3.0);
    }
    return false;
}

/* 0x00011650  GAIPlayerAlien::ProcessMaintenance: the base's, then every
 * 2.1 s the first alien carrier (not ignored, alive, not busy, with no
 * huggers) spawns 1..(room) huggers. */
void GAIPlayerAlien::ProcessMaintenance()
{
    GuestPush saves{g_ebx};                                /* push ebx */
    {
        CallFrame call;
        GAIPlayer::ProcessMaintenance();
    }
    if (!(m_MaintenanceTimer < g_GameTime()))
        return;
    GuestPush saves2{g_esi, g_edi};                               /* push esi, edi */
    for (uint32_t l = m_pMinions; l; l = m32(l + 0xC)) {
        uint32_t u = m32(l + 4);
        if (m32(u + 0xA90))                             /* AIIgnore */
            continue;
        uint32_t cls = ((GObject *)XBOX_PTR(u))->m_pClass;
        if ((cls ? m32(cls) : 0) != m32(CRC_GAlienCarrier))
            continue;
        uint32_t c = gcall(RTDynamicCast, 0, {m32(l + 4), 0, RTTI_GUnit, RTTI_GAlienCarrier, 0});
        if ((uint8_t)vcall(c, VSU_IsDead, 0) || (uint8_t)vcall(c, VSU_151, 4, {1}) || (int32_t)m32(c + 0xDF0) > 0)
            continue;
        int32_t room = (int32_t)m32(c + 0xDCC) - (int32_t)m32(c + 0xDF0) - 1;
        int32_t r = (int32_t)gcall(CRT_rand, 0, {});
        gcall(GAlienCarrier_Spawn, 4, {m32(CRC_GHugger)}, regs().set(ECX, c).set(EAX, (uint32_t)(r % (room + 1) + 1)));
        break;
    }
    m_MaintenanceTimer = (float)((double)g_GameTime() + (double)2.1f);
}

/* 0x00011750  GAIPlayerAlien::Notify: when hurt (flags 2 or 4) by a unit
 * (handle at unit+0x250), send the unit command 0x42; then the base's
 * Notify, whose eax it returns. The handle goes to the flags slot (dead). */
uint32_t GAIPlayerAlien::Notify(uint32_t list, uint32_t flags, uint32_t eax, uint32_t flagsSlot)
{
    GuestFrame frame(0xC);
    uint32_t msg = g_esp;
    GuestPush saves{g_ebx, g_esi, g_edi};                               /* push ebx, esi, edi */
    if (flags & 6) {
        uint32_t h = m32(m32(list + 4) + 0x250);
        eax = h;
        if (h) {
            m32(flagsSlot) = h;
            eax = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GUnit, 0});
            if (eax) {
                m32(msg) = 0x42;
                m8(msg + 8) = 5;
                m32(msg + 4) = 0;
                eax = gcall(GUnit_SendCommand, 4, {msg}, regs().set(EAX, m32(list + 4)));
            }
        }
    }
    GuestFrame args(8);
    m32(g_esp) = list;
    m32(g_esp + 4) = flags;
    CallFrame call;
    return GAIPlayer::Notify(list, flags, eax, g_esp + 8);
}

/* ---- rogue ids, the predator's upgrades and maintenance, rush ------------ */

enum : uint32_t {
    CRC_GSynthetic            = 0x00307318,
    CRC_GMarineSniper         = 0x003072F8,
    CRC_GTaskMarineRogue      = 0x003072EC,
    CRC_GTaskMarineSyntheticRogue = 0x003072F0,
    CRC_GPredatorSilentHunter = 0x00306E94,
    CRC_GPredatorMasterHunter = 0x00306E98,
    CRC_GPredatorWarrior      = 0x00306E9C,
    CRC_GPredatorHydra        = 0x00306EA8,
    CRC_GTaskPredatorRogue    = 0x00306DC4,
    VisTypes                  = 0x00307100,  /* CRC("VISTYPE_PredTech"), ("..._Electric"), ("..._Infrared") */
    g_UpgradeManager          = 0x002F6950,  /* +0x38: {id, 4 flags} rows of 8 bytes, 0 ends */
    Upgrade_IsResearched      = 0x00092F90,  /* esi: id, dl: flag -> al (name ours) */
    Upgrade_Research          = 0x00092FC0,  /* esi: id, bl: flag (name ours) */
    GUnit_CalcVisionModeRadii = 0x000460D0,
    GAIPlayer_AttackHarmerVA  = 0x00016370,
};

/* 0x00014480  GAIPlayerMarine::GetRogueId(CUnitList *) (`this` not used):
 * the rogue task for a unit: half the synthetics (rand() into the
 * argument's slot) get GTaskMarineSyntheticRogue, snipers GTaskMarineRogue,
 * others none (0). */
static uint32_t MarineGetRogueId(uint32_t list, uint32_t argSlot)
{
    uint32_t id = UnitTypeId(list);
    GuestPush saves{g_esi};                                /* push esi */
    if (id == m32(CRC_GSynthetic)) {
        int32_t r = (int32_t)gcall(CRT_rand, 0, {});
        m32(argSlot) = (uint32_t)r;
        if ((double)r * (double)0x1.0002p-15f * 3000.0 < 1500.0)
            return m32(CRC_GTaskMarineSyntheticRogue);
    }
    return id == m32(CRC_GMarineSniper) ? m32(CRC_GTaskMarineRogue) : 0;
}

/* 0x000182A0  GAIPlayerPredator::GetRogueId(CUnitList *): hunters, warriors
 * and hydras go rogue. */
static uint32_t PredatorGetRogueId(uint32_t list)
{
    uint32_t id = UnitTypeId(list);
    if (id == m32(CRC_GPredatorSilentHunter) || id == m32(CRC_GPredatorMasterHunter) ||
        id == m32(CRC_GPredatorWarrior) || id == m32(CRC_GPredatorHydra))
        return m32(CRC_GTaskPredatorRogue);
    return 0;
}

/* 0x00017FE0  GAIPlayerPredator::VisUpgrade(unsigned type) (type in eax,
 * the AI player on the stack): research a vision mode the upgrade manager
 * offers (its row: flag 4 set, flag 5 available, not yet researched), then
 * recompute every minion's vision radii. ebx: the caller's (bl cleared for
 * the research call). */
static bool VisUpgrade(uint32_t want, uint32_t ai, uint32_t ebx)
{
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t mgr = m32(g_UpgradeManager);
    if (!mgr)
        return false;
    uint32_t table = mgr + 0x38;
    for (uint32_t e = table; m32(e); e += 8)
        if (m32(e) == want && !m8(e + 7)) {
            if (!m8(e + 4))
                return false;
            break;
        }
    uint32_t e = table;
    for (; m32(e); e += 8)
        if (m32(e) == want && !m8(e + 7))
            break;
    if (!m32(e) || !m8(e + 5))
        return false;
    if ((uint8_t)gcall(Upgrade_IsResearched, 0, {}, regs().set(ESI, want).set(EDX, table & ~0xFFu)))
        return false;
    {
        GuestPush saves2{g_ebx};                           /* push ebx */
        gcall(Upgrade_Research, 0, {}, regs().set(ESI, want).set(EBX, ebx & ~0xFFu));
    }
    for (uint32_t l = m32(ai + 0x44); l; l = m32(l + 0xC)) {
        uint32_t u = m32(l + 4);
        if (m32(u + 0xA20))
            gcall(GUnit_CalcVisionModeRadii, 4, {u}, regs().set(ECX, m32(u + 0xA20)));
    }
    return true;
}

/* 0x00017F90  GAIPlayerPredator::UpgradeSpeciesSpecifics: the vision mode
 * AttackHarmer asked for (m_VisionUpgrade 1..3), else the first of the
 * three it can get. */
bool GAIPlayerPredator::UpgradeSpeciesSpecifics(uint32_t ebx)
{
    GuestPush saves{g_edi};                                /* push edi */
    if (m_VisionUpgrade) {
        bool done;
        {
            GuestFrame args(4);
            m32(g_esp) = guest(this);
            CallFrame call;
            done = VisUpgrade(m32(VisTypes - 4 + 4 * m_VisionUpgrade), guest(this), ebx);
        }
        m_VisionUpgrade = 0;
        if (done)
            return true;
    }
    GuestPush saves2{g_esi};                               /* push esi */
    int32_t i = 0;
    for (; i < 3; i++) {
        GuestFrame args(4);
        m32(g_esp) = guest(this);
        CallFrame call;
        if (VisUpgrade(m32(VisTypes + 4 * i), guest(this), ebx))
            break;
    }
    return i != 3;
}

/* 0x00018240  GAIPlayerPredator::AttackHarmer's own part: remember which
 * vision mode would have seen the harmer (its player's flags 4, 1, 2), unless
 * byte 0x85 is set. The rest is GAIPlayer::AttackHarmer (a tail jump).
 * Returns eax as the jump leaves it. */
uint32_t GAIPlayerPredator::NoteHarmerVision(uint32_t harmer, uint32_t eax)
{
    eax = (eax & ~0xFFu) | m_85;
    if (m_85)
        return eax;
    eax = m32(m32(harmer + 0xABC) + 0x114);             /* the harmer's player manager's flags */
    if (eax & 4)
        m_VisionUpgrade = 1;
    else if (eax & 1)
        m_VisionUpgrade = 2;
    else if (eax & 2)
        m_VisionUpgrade = 3;
    return eax;
}

/* 0x00018090  GAIPlayerPredator::ProcessMaintenance: every 60 s idle
 * minions that are not ignored record their position and are sent command
 * 0x7A (to where they are; flags 8); every 6 s idle ones short of health are
 * sent 0x76 (heal). Then the base's. */
void GAIPlayerPredator::ProcessMaintenance()
{
    GuestFrame frame(0x38);
    uint32_t F = g_esp;                                 /* F+2, F+3 the timers due; F+4 heal message; F+0x10 move message (+0xC where, +0x1C Nowhere) */
    GuestPush saves{g_ebx, g_ebp, g_esi};                               /* push ebx, ebp, esi */
    bool regroup = m_2B4 < m_Time, heal = m_MaintenanceTimer < m_Time;
    m8(F + 2) = regroup;
    m8(F + 3) = heal;
    uint32_t l = m_pMinions;
    if (l && (regroup || heal)) {
        uint32_t heal_msg = F + 4, move_msg = F + 0x10;
        const CVector &nowhere = *(const CVector *)XBOX_PTR(NowhereVector);
        m32(heal_msg) = 0x76;
        m8(heal_msg + 8) = 5;
        m32(heal_msg + 4) = 0;
        m32(move_msg) = 0x7A;
        m8(move_msg + 8) = 8;
        m32(move_msg + 4) = 0;
        mf(move_msg + 0x18) = 7.0f;
        *(CVector *)XBOX_PTR(move_msg + 0x1C) = nowhere;
        GuestPush saves2{g_edi};                           /* push edi */
        for (; l; l = m32(l + 0xC)) {
            if ((uint8_t)vcall(m32(l + 4), VSU_IsDead, 0))
                continue;
            uint32_t u = m32(l + 4);
            if (!ListDoingNothing(l, 0))
                continue;
            if (heal && (double)mf(u + 0x100) - 1.0 > (double)mf(u + 0xFC))   /* MaxHealth - 1 > Health */
                gcall(GUnit_SendCommand, 4, {heal_msg}, regs().set(EAX, u));
            if (regroup && m32(m32(l + 4) + 0xA90)) {
                *(CVector *)XBOX_PTR(move_msg + 0xC) = *(const CVector *)XBOX_PTR(vcall(m32(l + 4), VS_GetPos, 0));
                ((CUnitList *)XBOX_PTR(l))->m_Pos = *(const CVector *)XBOX_PTR(vcall(m32(l + 4), VS_GetPos, 0));
                gcall(GUnit_SendCommand, 4, {move_msg}, regs().set(EAX, m32(l + 4)));
            }
        }
        if (regroup)
            m_2B4 = (float)((double)m_Time + 60.0);
        if (heal)
            m_MaintenanceTimer = (float)((double)m_Time + 6.0);
    }
    CallFrame call;
    GAIPlayer::ProcessMaintenance();
}

/* 0x00017C80  GAIEnableRush::Process: while its player rushes, send its
 * idle or targetless units at player 1's live units in turn. false. */
bool GAIEnableRush::Process()
{
    GuestFrame frame(0x30);
    uint32_t msg = g_esp;
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                               /* push ebx, ebp, esi, edi */
    if (!(m32(GAIPlayer_RushEnemy) & m_PlayerBit))
        return false;
    uint32_t players = m32(g_PlayerList);
    uint32_t first = m32(m32(players + 0x78) + 0x4E4);  /* player 1's units */
    uint16_t player = (uint16_t)m_Handle;
    uint32_t pm = player < 0x20 ? m32(players + 0x74 + 4 * player) : 0;
    uint32_t l = m32(pm + 0x4E4);
    if (!first)
        return false;
    gcall(CCommandMoveMessage_Init, 4, {0}, regs().set(EAX, msg).set(ECX, g_ZeroVector));
    uint32_t cur = first;
    for (; l; l = m32(l + 0xC)) {
        uint32_t u = m32(l + 4);
        if (!ListDoingNothing(l, 0) && m32(u + 0xDC))   /* busy and has a target */
            continue;
        if (!cur)
            continue;
        uint32_t start = cur;
        for (;;) {
            if (!(uint8_t)vcall(m32(cur + 4), VSU_IsDead, 0)) {
                *(CVector *)XBOX_PTR(msg + 0x10) = *(const CVector *)XBOX_PTR(vcall(m32(cur + 4), VS_GetPos, 0));
                gcall(GUnit_SendCommand, 4, {msg}, regs().set(EAX, m32(l + 4)));
                cur = m32(cur + 0xC);
                if (!cur)
                    cur = first;
                break;
            }
            cur = m32(cur + 0xC);
            if (!cur)
                cur = first;
            if (start == cur) {
                cur = 0;
                break;
            }
            if (!cur)
                break;
        }
    }
    return false;
}

/* fsin / fcos keep 64 bits; the product with a float is rounded to 53 bits
 * under the game's control word. */
static inline double SinMulA(long double v, float m)
{
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfsin\n\tfmuls %3\n\tfldcw %1" : "+t"(v), "=m"(old) : "m"(cw), "m"(m));
    return (double)v;
}
static inline double CosMulA(long double v, float m)
{
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfcos\n\tfmuls %3\n\tfldcw %1" : "+t"(v), "=m"(old) : "m"(cw), "m"(m));
    return (double)v;
}

enum : uint32_t { CMsgDeque_Push = 0x000794D0 };   /* edx: deque; (CMessage *) -> al (Mover.cpp) */

/* 0x000117E0  GAIPlayerAlien::AttackHarmer(CUnitList *, GUnit *): when its
 * commander is hurt and can retreat (unit 0xDB4), it hisses (command 0x5D)
 * and is pushed a move order 3.5 units away from the harmer (or straight
 * ahead without one), ahead of anything its AI was doing (the AI's 0x5C..
 * reset); true. Anyone else: GAIPlayer::AttackHarmer, whose eax it
 * returns. The original keeps the harmer's handle, then the angle, in the
 * list argument's slot (dead). */
uint32_t GAIPlayerAlien::AttackHarmer(uint32_t list, uint32_t harmer, uint32_t listSlot, uint32_t eax)
{
    GuestFrame frame(0x3C);
    uint32_t F = g_esp;                                 /* F+0 the hiss, F+0xC the move order */
    GuestPush saves{g_ebx, g_esi, g_edi};                               /* push ebx, esi, edi */
    uint32_t unit = m32(list + 4);
    if (m_pCommander != list || !m32(unit + 0xDB4))
        return gcall(GAIPlayer_AttackHarmerVA, 8, {list, harmer}, regs().set(ECX, guest(this)).set(EAX, eax));
    m32(F) = 0x5D;
    m8(F + 8) = 8;
    m32(F + 4) = 0;
    gcall(GUnit_SendCommand, 4, {F}, regs().set(EAX, unit));
    uint32_t h = m32(unit + 0x24C);
    m32(listSlot) = h;
    uint32_t from = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GUnit, 0});
    uint32_t msg = F + 0xC;                             /* CCommandMoveMessage, built inline */
    m32(msg) = 0x6007C;
    m8(msg + 8) = 5;
    m32(msg + 4) = 0;
    m32(msg + 0xC) = 0;
    m32(msg + 0x1C) = 0;
    m32(msg + 0x20) = 0;
    m32(msg + 0x28) = 0;
    m8(msg + 0x24) = 0;
    m8(msg + 0x2C) = 0;
    if (from) {
        const CVector &hp = *(const CVector *)XBOX_PTR(vcall(from, VS_GetPos, 0));
        uint32_t u = m32(list + 4);
        mf(listSlot) = (float)x87_fpatan((double)hp.x - mf(u + 0x40), (double)mf(u + 0x44) - hp.y);
    } else {
        m32(listSlot) = m32(vcall(m32(list + 4), VS_GetRot, 0) + 8);
    }
    *(CVector *)XBOX_PTR(msg + 0x10) = *(const CVector *)XBOX_PTR(vcall(m32(list + 4), VS_GetPos, 0));
    float a = mf(listSlot);
    uint32_t ai = m32(m32(list + 4) + 0x29C);
    mf(msg + 0x10) = (float)(SinMulA(a, 3.5f) + mf(msg + 0x10));
    mf(msg + 0x14) = (float)((double)mf(msg + 0x14) - CosMulA(a, 3.5f));
    if (ai) {
        uint32_t a60 = m32(ai + 0x60), a64 = m32(ai + 0x64);
        m32(ai + 0x68) = a60;
        m32(ai + 0x6C) = a64;
        m32(ai + 0x70) = a60;
        m32(ai + 0x74) = a60;
        m32(ai + 0x5C) = 0;
    }
    ai = m32(m32(list + 4) + 0x29C);
    eax = ai;
    if (ai)
        eax = gcall(CMsgDeque_Push, 4, {msg}, regs().set(EDX, ai + 0x58));
    return (eax & ~0xFFu) | 1;
}

/* ---- species --------------------------------------------------------- */

/* 0x00011570  GAIPlayerAlien::GAIPlayerAlien (this in eax): the commander
 * (its task table), the queen classes it builds, its upgrades. When the
 * name is not in the table the selection is 0 and the original reads
 * through it (faithful). */
GAIPlayerAlien *GAIPlayerAlien::Construct()
{
    GuestPush saves{g_esi};                                /* push esi */
    {
        CallFrame call;
        GAIPlayer::Construct();
    }
    m_vtable = VT_GAIPlayerAlien;
    if (!g_ClassTableBuild() && !m_84) {
        CAISelection *sel = SelectCommander(this, CommanderTable_Alien);
        m_pSelectionTasks = sel->pTasks.va;
        pAIName = sel->pAIName.va;
        m_CommanderType = m32(CRC_GQueen);
        m_CommanderType2 = m32(CRC_GPredQueen);
        m_pUpgrades = Upgrades_Alien;
        m_NumUpgrades = 9;
        m_MaintenanceTimer = 31.4f;
    }
    return this;
}

/* 0x00014420  GAIPlayerMarine::GAIPlayerMarine (this in eax) */
GAIPlayerMarine *GAIPlayerMarine::Construct()
{
    GuestPush saves{g_esi};                                /* push esi */
    {
        CallFrame call;
        GAIPlayer::Construct();
    }
    m_vtable = VT_GAIPlayerMarine;
    if (!g_ClassTableBuild() && !m_84) {
        CAISelection *sel = SelectCommander(this, CommanderTable_Marine);
        m_pSelectionTasks = sel->pTasks.va;
        pAIName = sel->pAIName.va;
        m_CommanderType = m32(CRC_GMarineCommTech);
        m_pUpgrades = Upgrades_Marine;
        m_NumUpgrades = 10;
    }
    return this;
}

/* 0x00017F30  GAIPlayerPredator::GAIPlayerPredator (this in eax) */
GAIPlayerPredator *GAIPlayerPredator::Construct()
{
    GuestPush saves{g_esi};                                /* push esi */
    {
        CallFrame call;
        GAIPlayer::Construct();
    }
    m_vtable = VT_GAIPlayerPredator;
    if (!g_ClassTableBuild() && !m_84) {
        CAISelection *sel = SelectCommander(this, CommanderTable_Predator);
        m_pSelectionTasks = sel->pTasks.va;
        pAIName = sel->pAIName.va;
        m_CommanderType = m32(CRC_GSkullKeeper);
        m_pUpgrades = Upgrades_Predator;
        m_NumUpgrades = 10;
    }
    return this;
}

/* 0x00017C30  GAIEnableRush::GAIEnableRush (this in edx; GObject's
 * constructor inlined) */
GAIEnableRush *GAIEnableRush::Construct()
{
    ConstructGObject();
    m_vtable = VT_GAIEnableRush;
    if (!g_ClassTableBuild())
        m_PlayerBit = 1u << (m_Handle & 31);
    return this;
}

/* ---- library code the linker placed here ------------------------------ */

/* 0x00017DA0  The difference b - a of two angles, folded into [-PI, PI] by
 * whole turns (two floats on the stack, ret 8; result in st0). The original
 * stores -PI over b's stack slot and compares with it there. NaN falls
 * through both loops. eax: the last fnstsw. */
static double AngleDifference(float a, float &b, uint32_t &eax)
{
    const float pi = 3.14159274f, twoPi = 6.28318548f;
    double d = (double)b - (double)a;
    b = -pi;
    while (d < (double)b)
        d += twoPi;
    while (d > (double)pi)
        d -= twoPi;
    eax = FnstswAx(eax, d, pi, 1);
    return d;
}

/* 0x00017E00  A command message (type 0x60030, the attack command) built in
 * place at eax: the target position from ecx, the value from the stack. */
static void InitCommandMessage(uint32_t msg, const CVector &pos, uint32_t value)
{
    GuestPush saves{g_esi, g_edi};                                /* push esi, edi */
    m32(msg) = 0x60030;
    m8(msg + 8) = 5;
    m32(msg + 4) = 0;
    *(CVector *)XBOX_PTR(msg + 0x10) = pos;
    m32(msg + 0xC) = value;
    m8(msg + 0x1C) = 0;
}

/* 0x00017E50  operator new: a 16-byte aligned block of the game heap. */
static uint32_t OperatorNew(uint32_t size)
{
    uint32_t p = gcall(Heap_Alloc, 12, {g_GameHeap, size, 0x10});
    if (!p) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        p = 0;
    }
    return p;
}

/* 0x00017E80  operator delete (ZFree inlined). eax: the block's record, or 0. */
static uint32_t OperatorDelete(uint32_t p)
{
    if (!p)
        return 0;
    ZFree(p);
    return m32(p - 4);
}

} // namespace avpe

/* ---- guest entry points ------------------------------------------------- */
extern "C" {
using namespace avpe;

static inline GAIPlayer *aiplayer(uint32_t va) { return (GAIPlayer *)XBOX_PTR(va); }

void sub_000114F0(void)
{
    avpe_verify_enter(0x000114F0);
    uint32_t r = CreateAI<GAIPlayerAlien>(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2));
    avpe_probe_note_va(0x000114F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000114F0);
}

void sub_000143A0(void)
{
    avpe_verify_enter(0x000143A0);
    uint32_t r = CreateAI<GAIPlayerMarine>(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2));
    avpe_probe_note_va(0x000143A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000143A0);
}

void sub_00017EA0(void)
{
    avpe_verify_enter(0x00017EA0);
    uint32_t r = CreateAI<GAIPlayerPredator>(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2));
    avpe_probe_note_va(0x00017EA0, r);
    ret(r, 12);
    avpe_verify_exit(0x00017EA0);
}

void sub_00017BC0(void)
{
    avpe_verify_enter(0x00017BC0);
    uint32_t r = CreateAI<GAIEnableRush>(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2));
    avpe_probe_note_va(0x00017BC0, r);
    ret(r, 12);
    avpe_verify_exit(0x00017BC0);
}

void sub_00011570(void)
{
    avpe_verify_enter(0x00011570);
    ret(guest(((GAIPlayerAlien *)XBOX_PTR(reg(EAX)))->Construct()), 0);
    avpe_verify_exit(0x00011570);
}

void sub_00014420(void)
{
    avpe_verify_enter(0x00014420);
    ret(guest(((GAIPlayerMarine *)XBOX_PTR(reg(EAX)))->Construct()), 0);
    avpe_verify_exit(0x00014420);
}

void sub_00017F30(void)
{
    avpe_verify_enter(0x00017F30);
    ret(guest(((GAIPlayerPredator *)XBOX_PTR(reg(EAX)))->Construct()), 0);
    avpe_verify_exit(0x00017F30);
}

void sub_00017C30(void)
{
    avpe_verify_enter(0x00017C30);
    ret(guest(((GAIEnableRush *)XBOX_PTR(reg(EDX)))->Construct()), 0);
    avpe_verify_exit(0x00017C30);
}

void sub_00015B10(void)
{
    avpe_verify_enter(0x00015B10);
    ret(guest(aiplayer(reg(ESI))->Construct()), 0);
    avpe_verify_exit(0x00015B10);
}

/* 0x00015C50  the destructor entry of the four vtables: destroy, return this
 * (the flag argument is not used; the memory is not freed here). */
void sub_00015C50(void)
{
    avpe_verify_enter(0x00015C50);
    uint32_t self = reg(ECX);
    {
        CallFrame call;
        aiplayer(self)->Destruct();
    }
    ret(self, 4);
    avpe_verify_exit(0x00015C50);
}

void sub_00015C60(void)
{
    avpe_verify_enter(0x00015C60);
    aiplayer(reg(ECX))->Destruct();
    ret_void(0);
    avpe_verify_exit(0x00015C60);
}

void sub_00015D30(void)
{
    avpe_verify_enter(0x00015D30);
    aiplayer(reg(ECX))->PostConstruction();
    ret_void(0);
    avpe_verify_exit(0x00015D30);
}

void sub_00016050(void)
{
    avpe_verify_enter(0x00016050);
    ret(GetCommanderSelection(reg(EAX), arg(1)), 8);
    avpe_verify_exit(0x00016050);
}

void sub_00017DA0(void)
{
    avpe_verify_enter(0x00017DA0);
    float b = argf(1);
    uint32_t eax = reg(EAX);
    double d = AngleDifference(argf(0), b, eax);
    mf(g_esp + 8) = b;
    g_eax = eax;
    ret_st0(d, 8);
    avpe_verify_exit(0x00017DA0);
}

void sub_00017E00(void)
{
    avpe_verify_enter(0x00017E00);
    uint32_t msg = reg(EAX);
    InitCommandMessage(msg, *(const CVector *)XBOX_PTR(reg(ECX)), arg(0));
    ret(msg, 4);
    avpe_verify_exit(0x00017E00);
}

void sub_00017E40(void)
{
    avpe_verify_enter(0x00017E40);
    ret(m32(reg(EAX) + 0x310), 0);
    avpe_verify_exit(0x00017E40);
}

void sub_00017E50(void)
{
    avpe_verify_enter(0x00017E50);
    ret(OperatorNew(arg(0)), 0);
    avpe_verify_exit(0x00017E50);
}

void sub_00017E80(void)
{
    avpe_verify_enter(0x00017E80);
    ret(OperatorDelete(arg(0)), 0);
    avpe_verify_exit(0x00017E80);
}

void sub_000160F0(void)
{
    avpe_verify_enter(0x000160F0);
    ret(aiplayer(reg(ECX))->UnitNotification(arg(0), arg(1), reg(EAX)), 8);
    avpe_verify_exit(0x000160F0);
}

void sub_00016220(void)
{
    avpe_verify_enter(0x00016220);
    ret(aiplayer(reg(ECX))->Notify(arg(0), arg(1), reg(EAX), g_esp + 8), 8);
    avpe_verify_exit(0x00016220);
}

void sub_00016780(void)
{
    avpe_verify_enter(0x00016780);
    CVector pos = *(const CVector *)XBOX_PTR(g_esp + 4);
    ret(aiplayer(reg(EDI))->HotZone(pos, arg(3), (int32_t)arg(4)), 0x14);
    avpe_verify_exit(0x00016780);
}

void sub_00016810(void)
{
    avpe_verify_enter(0x00016810);
    CVector pos = *(const CVector *)XBOX_PTR(g_esp + 4);
    ret((uint32_t)aiplayer(reg(EDX))->IsInHotZone(pos, reg(ESI)), 12);
    avpe_verify_exit(0x00016810);
}

void sub_00016910(void)
{
    avpe_verify_enter(0x00016910);
    bool r = aiplayer(reg(EAX))->InHotZonePath(*(const CVector *)XBOX_PTR(reg(EDI)), *(const CVector *)XBOX_PTR(arg(0)),
                                               (uint8_t)arg(1));
    ret_al(r, 8);
    avpe_verify_exit(0x00016910);
}

void sub_00016A50(void)
{
    avpe_verify_enter(0x00016A50);
    ret(aiplayer(reg(EAX))->HotZoneCleared((int32_t)reg(ECX)), 0);
    avpe_verify_exit(0x00016A50);
}

void sub_00016C80(void)
{
    avpe_verify_enter(0x00016C80);
    aiplayer(reg(ESI))->UpdateHotZones();
    ret_void(0);
    avpe_verify_exit(0x00016C80);
}

void sub_00016D20(void)
{
    avpe_verify_enter(0x00016D20);
    aiplayer(reg(ECX))->AdjustHate((int32_t)reg(EDX), argf(0));
    ret_void(4);
    avpe_verify_exit(0x00016D20);
}

void sub_00016E90(void)
{
    avpe_verify_enter(0x00016E90);
    ret(aiplayer(reg(ECX))->AdjustPriority(reg(EAX), reg(EDX), argf(0)), 4);
    avpe_verify_exit(0x00016E90);
}

void sub_00016FA0(void)
{
    avpe_verify_enter(0x00016FA0);
    ret_al(AdjustMaxAllocation((CAITask *)XBOX_PTR(reg(ECX)), argf(1), (uint8_t)arg(2)), 12);
    avpe_verify_exit(0x00016FA0);
}

void sub_000177E0(void)
{
    avpe_verify_enter(0x000177E0);
    aiplayer(reg(EDI))->InitializeMinionList();
    ret_void(0);
    avpe_verify_exit(0x000177E0);
}

void sub_000174B0(void)
{
    avpe_verify_enter(0x000174B0);
    aiplayer(reg(ECX))->ProcessMaintenance();
    ret_void(0);
    avpe_verify_exit(0x000174B0);
}

void sub_00017830(void)
{
    avpe_verify_enter(0x00017830);
    ret_al(aiplayer(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x00017830);
}

void sub_000117E0(void)
{
    avpe_verify_enter(0x000117E0);
    GAIPlayerAlien *a = (GAIPlayerAlien *)XBOX_PTR(reg(ECX));
    ret(a->AttackHarmer(arg(0), arg(1), g_esp + 4, a->m_pCommander), 8);
    avpe_verify_exit(0x000117E0);
}

void sub_00011650(void)
{
    avpe_verify_enter(0x00011650);
    ((GAIPlayerAlien *)XBOX_PTR(reg(ECX)))->ProcessMaintenance();
    ret_void(0);
    avpe_verify_exit(0x00011650);
}

void sub_00011750(void)
{
    avpe_verify_enter(0x00011750);
    ret(((GAIPlayerAlien *)XBOX_PTR(reg(ECX)))->Notify(arg(0), arg(1), reg(EAX), g_esp + 8), 8);
    avpe_verify_exit(0x00011750);
}

void sub_00014480(void)
{
    avpe_verify_enter(0x00014480);
    ret(MarineGetRogueId(arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x00014480);
}

void sub_000182A0(void)
{
    avpe_verify_enter(0x000182A0);
    ret(PredatorGetRogueId(arg(0)), 4);
    avpe_verify_exit(0x000182A0);
}

void sub_00017FE0(void)
{
    avpe_verify_enter(0x00017FE0);
    ret_al(VisUpgrade(reg(EAX), arg(0), reg(EBX)), 4);
    avpe_verify_exit(0x00017FE0);
}

void sub_00017F90(void)
{
    avpe_verify_enter(0x00017F90);
    ret_al(((GAIPlayerPredator *)XBOX_PTR(reg(ECX)))->UpgradeSpeciesSpecifics(reg(EBX)), 0);
    avpe_verify_exit(0x00017F90);
}

/* A tail jump: GAIPlayer::AttackHarmer returns to our caller and pops the
 * two arguments itself. */
void sub_00018240(void)
{
    avpe_verify_enter(0x00018240);
    uint32_t self = reg(ECX), harmer = arg(1);
    g_eax = ((GAIPlayerPredator *)XBOX_PTR(self))->NoteHarmerVision(harmer, reg(EAX));
    m32(g_esp + 8) = harmer;
    g_ecx = self;
    g_edx = harmer;
    recomp_lookup(GAIPlayer_AttackHarmerVA)();
    avpe_verify_exit(0x00018240);
}

void sub_00018090(void)
{
    avpe_verify_enter(0x00018090);
    ((GAIPlayerPredator *)XBOX_PTR(reg(ECX)))->ProcessMaintenance();
    ret_void(0);
    avpe_verify_exit(0x00018090);
}

void sub_00017C80(void)
{
    avpe_verify_enter(0x00017C80);
    ret_al(((GAIEnableRush *)XBOX_PTR(reg(ECX)))->Process(), 0);
    avpe_verify_exit(0x00017C80);
}

/* ---- static initialisers: the AI task tables (straight-line data) ----- */

/* 0x00155DA0  static initialiser: a CAITask-like row at 0x307438 (1.0 + the float at 0x2070AC, two copies of 0x2070A8) */
void sub_00155DA0(void)
{
    avpe_verify_enter(0x00155DA0);
    m32(0x0030743C) = m32(0x002070A8);
    mf(0x00307438) = (float)((double)mf(0x002070AC) + (double)mf(0x00251F00));
    m32(0x00307440) = 0x0;
    m32(0x00307444) = m32(0x002070A8);
    m32(0x00307448) = 0x0;
    m32(0x0030744C) = 0x0;
    m32(0x00307450) = 0x0;
    m32(0x00307454) = 0x0;
    m32(0x00307458) = 0x0;
    ret_void(0);
    avpe_verify_exit(0x00155DA0);
}

/* 0x00156FF0  static initialiser: copies unit-class CRCs into the list at 0x30745C */
void sub_00156FF0(void)
{
    avpe_verify_enter(0x00156FF0);
    m32(0x0030745C) = m32(0x003073B0);
    m32(0x00307460) = m32(0x003073B4);
    m32(0x00307464) = m32(0x003073B8);
    m32(0x00307468) = m32(0x003073BC);
    m32(0x0030746C) = m32(0x003073C0);
    m32(0x00307470) = m32(0x003073C4);
    m32(0x00307474) = m32(0x003073CC);
    m32(0x00307478) = m32(0x0030739C);
    m32(0x0030747C) = m32(0x003073A8);
    m32(0x00307480) = m32(0x003073D0);
    ret_void(0);
    avpe_verify_exit(0x00156FF0);
}

/* 0x00157070  static initialiser: copies unit-class CRCs into the list at 0x307484 */
void sub_00157070(void)
{
    avpe_verify_enter(0x00157070);
    m32(0x00307484) = m32(0x00307380);
    m32(0x00307488) = m32(0x00307348);
    m32(0x0030748C) = m32(0x00307354);
    m32(0x00307490) = m32(0x00307344);
    m32(0x00307494) = m32(0x0030734C);
    m32(0x00307498) = m32(0x00307340);
    m32(0x0030749C) = m32(0x00307350);
    m32(0x003074A0) = m32(0x00307358);
    m32(0x003074A4) = m32(0x00307338);
    ret_void(0);
    avpe_verify_exit(0x00157070);
}

/* 0x001570E0  static initialiser: copies unit-class CRCs into the list at 0x3074A8 (the marine upgrade table) */
void sub_001570E0(void)
{
    avpe_verify_enter(0x001570E0);
    m32(0x003074A8) = m32(0x0030730C);
    m32(0x003074AC) = m32(0x00307310);
    m32(0x003074B0) = m32(0x003072F4);
    m32(0x003074B4) = m32(0x00307300);
    m32(0x003074B8) = m32(0x003072F8);
    m32(0x003074BC) = m32(0x00307304);
    m32(0x003074C0) = m32(0x00307308);
    m32(0x003074C4) = m32(0x00307314);
    m32(0x003074C8) = m32(0x00307318);
    m32(0x003074CC) = m32(0x0030732C);
    ret_void(0);
    avpe_verify_exit(0x001570E0);
}

/* 0x00157160  static initialiser: copies unit-class CRCs into the list at 0x3074D0 */
void sub_00157160(void)
{
    avpe_verify_enter(0x00157160);
    m32(0x003074D0) = m32(0x00307318);
    m32(0x003074D4) = m32(0x0030730C);
    m32(0x003074D8) = m32(0x00307310);
    m32(0x003074DC) = m32(0x0030732C);
    m32(0x003074E0) = 0x0;
    ret_void(0);
    avpe_verify_exit(0x00157160);
}

/* 0x001571A0  static initialiser: copies unit-class CRCs into the list at 0x3074E4 */
void sub_001571A0(void)
{
    avpe_verify_enter(0x001571A0);
    m32(0x003074E4) = m32(0x00307310);
    m32(0x003074E8) = m32(0x0030732C);
    m32(0x003074EC) = 0x0;
    ret_void(0);
    avpe_verify_exit(0x001571A0);
}

/* 0x001571D0  static initialiser: copies unit-class CRCs into the list at 0x3074F0 */
void sub_001571D0(void)
{
    avpe_verify_enter(0x001571D0);
    m32(0x003074F0) = m32(0x0030730C);
    m32(0x003074F4) = m32(0x00307310);
    m32(0x003074F8) = m32(0x0030732C);
    m32(0x003074FC) = 0x0;
    ret_void(0);
    avpe_verify_exit(0x001571D0);
}

/* 0x00157200  static initialiser: a task-table entry at 0x27D748 */
void sub_00157200(void)
{
    avpe_verify_enter(0x00157200);
    m32(0x0027D748) = m32(0x00307318);
    m32(0x0027D74C) = m32(0x0030730C);
    m32(0x0027D750) = m32(0x00307300);
    m32(0x0027D754) = 0x0;
    m32(0x0027D758) = 0x0;
    m32(0x0027D75C) = 0x0;
    m32(0x0027D760) = 0x0;
    m32(0x0027D764) = 0x0;
    m32(0x0027D768) = 0x0;
    m32(0x0027D76C) = 0x0;
    m32(0x0027D770) = 0x0;
    m32(0x0027D774) = 0x0;
    m32(0x0027D778) = 0x0;
    m32(0x0027D77C) = 0x0;
    m32(0x0027D780) = 0x0;
    m32(0x0027D784) = 0x3074E4;
    ret_void(0);
    avpe_verify_exit(0x00157200);
}

/* 0x00157270  static initialiser: a task-table entry at 0x27D790 */
void sub_00157270(void)
{
    avpe_verify_enter(0x00157270);
    m32(0x0027D790) = m32(0x00307310);
    m32(0x0027D794) = 0x0;
    m32(0x0027D798) = 0x0;
    m32(0x0027D79C) = 0x0;
    m32(0x0027D7A0) = 0x0;
    m32(0x0027D7A4) = 0x0;
    m32(0x0027D7A8) = 0x0;
    m32(0x0027D7AC) = 0x0;
    m32(0x0027D7B0) = 0x0;
    m32(0x0027D7B4) = 0x0;
    m32(0x0027D7B8) = 0x0;
    m32(0x0027D7BC) = 0x0;
    m32(0x0027D7C0) = 0x0;
    m32(0x0027D7C4) = 0x0;
    m32(0x0027D7C8) = 0x0;
    m32(0x0027D7CC) = 0x0;
    ret_void(0);
    avpe_verify_exit(0x00157270);
}

/* 0x001572D0  static initialiser: a task-table entry at 0x27D7D8 */
void sub_001572D0(void)
{
    avpe_verify_enter(0x001572D0);
    m32(0x0027D7D8) = m32(0x00307318);
    m32(0x0027D7DC) = 0x0;
    m32(0x0027D7E0) = 0x0;
    m32(0x0027D7E4) = 0x0;
    m32(0x0027D7E8) = 0x0;
    m32(0x0027D7EC) = 0x0;
    m32(0x0027D7F0) = 0x0;
    m32(0x0027D7F4) = 0x0;
    m32(0x0027D7F8) = 0x0;
    m32(0x0027D7FC) = 0x0;
    m32(0x0027D800) = 0x0;
    m32(0x0027D804) = 0x0;
    m32(0x0027D808) = 0x0;
    m32(0x0027D80C) = 0x0;
    m32(0x0027D810) = 0x0;
    m32(0x0027D814) = 0x0;
    ret_void(0);
    avpe_verify_exit(0x001572D0);
}

/* 0x00157330  static initialiser: copies unit-class CRCs into the task tables at 0x27D8xx */
void sub_00157330(void)
{
    avpe_verify_enter(0x00157330);
    m32(0x0027D8A8) = m32(0x00307350);
    m32(0x0027D8F0) = m32(0x00307340);
    m32(0x0027D938) = m32(0x0030734C);
    m32(0x0027D980) = m32(0x00307344);
    m32(0x0027D818) = m32(0x00307338);
    m32(0x0027D860) = m32(0x00307358);
    m32(0x0027D9C8) = m32(0x00307354);
    m32(0x0027D820) = m32(0x00307308);
    m32(0x0027D824) = m32(0x003072F8);
    m32(0x0027D828) = m32(0x003072F4);
    m32(0x0027D82C) = m32(0x00307304);
    m32(0x0027D830) = m32(0x00307314);
    m32(0x0027D83C) = m32(0x00307308);
    m32(0x0027D840) = m32(0x003072F8);
    m32(0x0027D844) = m32(0x003072F4);
    m32(0x0027D848) = m32(0x00307314);
    m32(0x0027D868) = m32(0x00307308);
    m32(0x0027D86C) = m32(0x003072F8);
    m32(0x0027D870) = m32(0x003072F4);
    m32(0x0027D874) = m32(0x00307304);
    m32(0x0027D884) = m32(0x00307300);
    m32(0x0027D888) = m32(0x00307308);
    m32(0x0027D88C) = m32(0x003072F8);
    m32(0x0027D890) = m32(0x003072F4);
    m32(0x0027D8B0) = m32(0x00307300);
    m32(0x0027D8B4) = m32(0x00307308);
    m32(0x0027D8B8) = m32(0x003072F8);
    m32(0x0027D8BC) = m32(0x00307304);
    m32(0x0027D8C0) = m32(0x00307314);
    m32(0x0027D8CC) = m32(0x00307300);
    m32(0x0027D8D0) = m32(0x00307308);
    m32(0x0027D8D4) = m32(0x003072F8);
    m32(0x0027D8D8) = m32(0x00307304);
    m32(0x0027D8DC) = m32(0x00307314);
    m32(0x0027D8F8) = m32(0x003072F8);
    m32(0x0027D8FC) = m32(0x00307308);
    m32(0x0027D900) = m32(0x003072F4);
    m32(0x0027D914) = m32(0x003072F8);
    m32(0x0027D918) = m32(0x00307308);
    m32(0x0027D91C) = m32(0x003072F4);
    m32(0x0027D940) = m32(0x00307304);
    m32(0x0027D944) = m32(0x003072F4);
    m32(0x0027D948) = m32(0x00307314);
    m32(0x0027D94C) = m32(0x00307308);
    m32(0x0027D95C) = m32(0x00307304);
    m32(0x0027D960) = m32(0x003072F4);
    m32(0x0027D964) = m32(0x00307314);
    m32(0x0027D968) = m32(0x00307308);
    m32(0x0027D988) = m32(0x00307300);
    m32(0x0027D98C) = m32(0x00307304);
    m32(0x0027D990) = m32(0x00307314);
    m32(0x0027D994) = m32(0x003072F4);
    m32(0x0027D9A4) = m32(0x00307300);
    m32(0x0027D9A8) = m32(0x00307304);
    m32(0x0027D9AC) = m32(0x00307314);
    m32(0x0027D9B0) = m32(0x003072F4);
    m32(0x0027D9D0) = m32(0x00307304);
    m32(0x0027D9D4) = m32(0x003072F4);
    m32(0x0027D9D8) = m32(0x00307318);
    m32(0x0027D9DC) = m32(0x00307314);
    m32(0x0027D9EC) = m32(0x00307304);
    m32(0x0027D9F0) = m32(0x003072F4);
    m32(0x0027D9F4) = m32(0x00307318);
    m32(0x0027DA10) = m32(0x00307348);
    m32(0x0027DA24) = m32(0x00307318);
    m32(0x0027DA40) = m32(0x00307318);
    m32(0x0027DA58) = m32(0x0030735C);
    m32(0x0027DA68) = m32(0x00307318);
    m32(0x0027DA84) = m32(0x00307318);
    m32(0x0027DAA0) = m32(0x00307378);
    m32(0x0027DAB0) = m32(0x00307318);
    m32(0x0027DACC) = m32(0x00307318);
    m32(0x0027DAE8) = m32(0x00307380);
    m32(0x0027DAF8) = m32(0x00307318);
    m32(0x0027DB14) = m32(0x00307318);
    m32(0x0027DB30) = m32(0x0030737C);
    m32(0x0027DB40) = m32(0x00307318);
    m32(0x0027DB5C) = m32(0x00307318);
    m32(0x0027DB78) = m32(0x0030739C);
    m32(0x0027D9F8) = m32(0x00307314);
    m32(0x0027DA18) = m32(0x00307304);
    m32(0x0027DA1C) = m32(0x003072F4);
    m32(0x0027DA20) = m32(0x00307300);
    m32(0x0027DA28) = m32(0x00307314);
    m32(0x0027DA34) = m32(0x00307304);
    m32(0x0027DA38) = m32(0x003072F4);
    m32(0x0027DA3C) = m32(0x00307300);
    m32(0x0027DA44) = m32(0x00307314);
    m32(0x0027DA60) = m32(0x00307300);
    m32(0x0027DA64) = m32(0x00307304);
    m32(0x0027DA6C) = m32(0x00307308);
    m32(0x0027DA70) = m32(0x00307314);
    m32(0x0027DA7C) = m32(0x00307300);
    m32(0x0027DA80) = m32(0x00307304);
    m32(0x0027DA88) = m32(0x00307308);
    m32(0x0027DA8C) = m32(0x00307314);
    m32(0x0027DAA8) = m32(0x00307300);
    m32(0x0027DAAC) = m32(0x00307304);
    m32(0x0027DAB4) = m32(0x00307308);
    m32(0x0027DAB8) = m32(0x00307314);
    m32(0x0027DAC4) = m32(0x00307300);
    m32(0x0027DAC8) = m32(0x00307304);
    m32(0x0027DAD0) = m32(0x00307308);
    m32(0x0027DAD4) = m32(0x00307314);
    m32(0x0027DAF0) = m32(0x00307300);
    m32(0x0027DAF4) = m32(0x00307304);
    m32(0x0027DAFC) = m32(0x00307314);
    m32(0x0027DB0C) = m32(0x00307300);
    m32(0x0027DB10) = m32(0x00307304);
    m32(0x0027DB18) = m32(0x00307314);
    m32(0x0027DB38) = m32(0x00307300);
    m32(0x0027DB3C) = m32(0x00307304);
    m32(0x0027DB44) = m32(0x00307314);
    m32(0x0027DB54) = m32(0x00307300);
    m32(0x0027DB58) = m32(0x00307304);
    m32(0x0027DB60) = m32(0x00307314);
    m32(0x0027DB80) = m32(0x00307308);
    m32(0x0027DB84) = m32(0x003072F8);
    m32(0x0027DB88) = m32(0x003072F4);
    m32(0x0027DB8C) = m32(0x00307314);
    m32(0x0027DB9C) = m32(0x00307308);
    m32(0x0027DBA0) = m32(0x003072F8);
    m32(0x0027DBA4) = m32(0x003072F4);
    m32(0x0027DBA8) = m32(0x00307314);
    m32(0x0027DBC0) = m32(0x003073A8);
    m32(0x0027DBC8) = m32(0x00307308);
    m32(0x0027DBCC) = m32(0x003072F8);
    m32(0x0027DBD0) = m32(0x003072F4);
    m32(0x0027DBD4) = m32(0x00307314);
    m32(0x0027DBE4) = m32(0x00307308);
    m32(0x0027DBE8) = m32(0x003072F8);
    m32(0x0027DBEC) = m32(0x003072F4);
    m32(0x0027DC08) = m32(0x003073CC);
    m32(0x0027DC50) = m32(0x003073C4);
    m32(0x0027DC98) = m32(0x003073C8);
    m32(0x0027DCE0) = m32(0x003073C0);
    m32(0x0027DD28) = m32(0x003073BC);
    m32(0x0027DD70) = m32(0x003073B8);
    m32(0x0027DD78) = m32(0x00307318);
    m32(0x0027DD94) = m32(0x00307318);
    m32(0x0027DDB8) = m32(0x003073B4);
    m32(0x0027DBF0) = m32(0x00307314);
    m32(0x0027DC10) = m32(0x00307308);
    m32(0x0027DC14) = m32(0x003072F8);
    m32(0x0027DC18) = m32(0x003072F4);
    m32(0x0027DC1C) = m32(0x00307314);
    m32(0x0027DC2C) = m32(0x00307308);
    m32(0x0027DC30) = m32(0x003072F8);
    m32(0x0027DC34) = m32(0x003072F4);
    m32(0x0027DC38) = m32(0x00307314);
    m32(0x0027DC58) = m32(0x00307308);
    m32(0x0027DC5C) = m32(0x003072F8);
    m32(0x0027DC60) = m32(0x003072F4);
    m32(0x0027DC64) = m32(0x00307314);
    m32(0x0027DC68) = m32(0x00307300);
    m32(0x0027DC74) = m32(0x00307308);
    m32(0x0027DC78) = m32(0x003072F8);
    m32(0x0027DC7C) = m32(0x003072F4);
    m32(0x0027DC80) = m32(0x00307314);
    m32(0x0027DC84) = m32(0x00307300);
    m32(0x0027DCA0) = m32(0x00307308);
    m32(0x0027DCA4) = m32(0x003072F8);
    m32(0x0027DCA8) = m32(0x003072F4);
    m32(0x0027DCAC) = m32(0x00307314);
    m32(0x0027DCB0) = m32(0x00307300);
    m32(0x0027DCBC) = m32(0x00307308);
    m32(0x0027DCC0) = m32(0x003072F8);
    m32(0x0027DCC4) = m32(0x003072F4);
    m32(0x0027DCC8) = m32(0x00307314);
    m32(0x0027DCCC) = m32(0x00307300);
    m32(0x0027DCE8) = m32(0x00307304);
    m32(0x0027DCEC) = m32(0x00307308);
    m32(0x0027DCF0) = m32(0x003072F4);
    m32(0x0027DCF4) = m32(0x00307300);
    m32(0x0027DCF8) = m32(0x003072F8);
    m32(0x0027DD04) = m32(0x00307304);
    m32(0x0027DD08) = m32(0x00307308);
    m32(0x0027DD0C) = m32(0x003072F4);
    m32(0x0027DD10) = m32(0x00307300);
    m32(0x0027DD14) = m32(0x003072F8);
    m32(0x0027DD30) = m32(0x00307300);
    m32(0x0027DD34) = m32(0x00307308);
    m32(0x0027DD38) = m32(0x003072F4);
    m32(0x0027DD3C) = m32(0x003072F8);
    m32(0x0027DD40) = m32(0x00307300);
    m32(0x0027DD4C) = m32(0x00307300);
    m32(0x0027DD50) = m32(0x00307308);
    m32(0x0027DD54) = m32(0x003072F4);
    m32(0x0027DD58) = m32(0x003072F8);
    m32(0x0027DD5C) = m32(0x00307300);
    m32(0x0027DD7C) = m32(0x003072F8);
    m32(0x0027DD80) = m32(0x00307314);
    m32(0x0027DD84) = m32(0x00307308);
    m32(0x0027DD98) = m32(0x003072F8);
    m32(0x0027DD9C) = m32(0x00307314);
    m32(0x0027DDA0) = m32(0x00307308);
    m32(0x0027DDC0) = m32(0x00307304);
    m32(0x0027DDC4) = m32(0x003072F4);
    m32(0x0027DDC8) = m32(0x00307314);
    m32(0x0027DDCC) = m32(0x003072F8);
    m32(0x0027DDD8) = 0x0;
    m32(0x0027DDDC) = m32(0x00307304);
    m32(0x0027DDE0) = m32(0x003072F4);
    m32(0x0027DDE4) = m32(0x00307314);
    m32(0x0027DDE8) = m32(0x003072F8);
    m32(0x0027DE00) = m32(0x003073B0);
    m32(0x0027DE08) = m32(0x00307300);
    m32(0x0027DE24) = m32(0x00307300);
    m32(0x0027DDEC) = 0x0;
    m32(0x0027DDF0) = 0x0;
    m32(0x0027DDF4) = 0x0;
    m32(0x0027DDF8) = 0x0;
    m32(0x0027DE04) = 0x0;
    m32(0x0027DE18) = 0x0;
    m32(0x0027DE1C) = 0x0;
    m32(0x0027DE20) = 0x0;
    m32(0x0027DE34) = 0x0;
    m32(0x0027DE38) = 0x0;
    m32(0x0027DE3C) = 0x0;
    m32(0x0027DE40) = 0x0;
    m32(0x0027DE48) = 0x0;
    m32(0x0027DE4C) = 0x0;
    m32(0x0027DE50) = 0x0;
    m32(0x0027DE54) = 0x0;
    m32(0x0027DE58) = 0x0;
    m32(0x0027DE5C) = 0x0;
    m32(0x0027DE60) = 0x0;
    m32(0x0027DE64) = 0x0;
    m32(0x0027DE68) = 0x0;
    m32(0x0027DE6C) = 0x0;
    m32(0x0027DE70) = 0x0;
    m32(0x0027DE74) = 0x0;
    m32(0x0027DE78) = 0x0;
    m32(0x0027DE7C) = 0x0;
    m32(0x0027DE80) = 0x0;
    m32(0x0027DE84) = 0x0;
    m32(0x0027DE88) = 0x0;
    m32(0x0027DE14) = m32(0x00307304);
    m32(0x0027DE30) = m32(0x00307304);
    m32(0x0027DDFC) = 0x3074D0;
    m32(0x0027DE0C) = m32(0x00307308);
    m32(0x0027DE10) = m32(0x00307314);
    m32(0x0027DE28) = m32(0x00307308);
    m32(0x0027DE2C) = m32(0x00307314);
    m32(0x0027DE44) = 0x3074D0;
    m32(0x0027DE8C) = 0x3074D0;
    ret_void(0);
    avpe_verify_exit(0x00157330);
}

/* 0x001579B0  static initialiser: a commander task table (CAITask rows from 0x307500) */
void sub_001579B0(void)
{
    avpe_verify_enter(0x001579B0);
    m32(0x00307500) = classgen::CRC(AVPE_STR(0x00250CD0, "GTaskGuardCommTower"));
    m32(0x00307504) = 0x41080000;
    m32(0x00307508) = 0x3F800000;
    m32(0x0030750C) = 0x1;
    m32(0x00307510) = 0x3E4CCCCD;
    m32(0x00307514) = 0x0;
    m32(0x00307518) = 0x27D740;
    m32(0x0030751C) = 0x0;
    m32(0x00307520) = 0x0;
    m32(0x00307524) = 0x0;
    m32(0x00307528) = classgen::CRC(AVPE_STR(0x00250CE4, "GTaskBackupBase"));
    m32(0x00307538) = m32(0x002070A8);
    m32(0x0030752C) = 0x41000000;
    m32(0x00307530) = 0x40A00000;
    m32(0x00307534) = 0x1;
    m32(0x0030753C) = 0x1;
    m32(0x00307540) = 0x27D788;
    m32(0x00307544) = 0x0;
    m32(0x00307548) = 0x0;
    m32(0x0030754C) = 0x0;
    m32(0x00307550) = classgen::CRC(AVPE_STR(0x00250CF4, "GTaskRepairAtmos"));
    m32(0x00307560) = m32(0x002070A8);
    m32(0x00307554) = 0x40E00000;
    m32(0x00307558) = 0x40400000;
    m32(0x0030755C) = 0x1;
    m32(0x00307564) = 0x3;
    m32(0x00307568) = 0x27D788;
    m32(0x0030756C) = 0x0;
    m32(0x00307570) = 0x0;
    m32(0x00307574) = 0x0;
    m32(0x00307578) = classgen::CRC(AVPE_STR(0x00250D08, "GTaskMarineHunt"));
    m32(0x0030757C) = 0x40800000;
    m32(0x00307580) = 0x3FC00000;
    m32(0x00307584) = 0x1;
    m32(0x00307588) = 0x3F000000;
    m32(0x0030758C) = 0x0;
    m32(0x00307590) = 0x27D818;
    m32(0x00307594) = 0x3F8CCCCD;
    m32(0x00307598) = 0x0;
    m32(0x0030759C) = 0x0;
    m32(0x003075A0) = classgen::CRC(AVPE_STR(0x00250D18, "GTaskGetResourcesMarine"));
    m32(0x003075B0) = m32(0x002070A8);
    m32(0x003075A4) = 0x40400000;
    m32(0x003075A8) = 0x40000000;
    m32(0x003075AC) = 0x1;
    m32(0x003075B4) = 0x1;
    m32(0x003075B8) = 0x27D788;
    m32(0x003075BC) = 0x0;
    m32(0x003075C0) = 0x0;
    m32(0x003075C4) = 0x0;
    m32(0x003075C8) = classgen::CRC(AVPE_STR(0x00250D30, "GTaskSetUpSentries"));
    m32(0x003075D4) = 0x1;
    m32(0x003075DC) = 0x1;
    m32(0x003075CC) = 0x3F800000;
    m32(0x003075D0) = 0x3F800000;
    m32(0x003075D8) = m32(0x002070A8);
    m32(0x003075E0) = 0x27D7D0;
    m32(0x003075E4) = 0x0;
    m32(0x003075E8) = 0x0;
    m32(0x003075EC) = 0x0;
    m32(0x003075F0) = 0x0;
    m32(0x003075F4) = 0x0;
    m32(0x003075F8) = 0x0;
    m32(0x003075FC) = 0x0;
    m32(0x00307600) = 0x0;
    m32(0x00307604) = 0x0;
    m32(0x00307608) = 0x0;
    m32(0x0030760C) = 0x0;
    m32(0x00307610) = 0x0;
    m32(0x00307614) = 0x0;
    ret_void(0);
    avpe_verify_exit(0x001579B0);
}

/* 0x00157D70  static initialiser: a commander task table (CAITask rows) */
void sub_00157D70(void)
{
    avpe_verify_enter(0x00157D70);
    m32(0x00307618) = classgen::CRC(AVPE_STR(0x00250CD0, "GTaskGuardCommTower"));
    m32(0x0030761C) = 0x41080000;
    m32(0x00307620) = 0x3F800000;
    m32(0x00307624) = 0x1;
    m32(0x00307628) = 0x3ECCCCCD;
    m32(0x0030762C) = 0x0;
    m32(0x00307630) = 0x27D740;
    m32(0x00307634) = 0x0;
    m32(0x00307638) = 0x0;
    m32(0x0030763C) = 0x0;
    m32(0x00307640) = classgen::CRC(AVPE_STR(0x00250CE4, "GTaskBackupBase"));
    m32(0x00307650) = m32(0x002070A8);
    m32(0x00307644) = 0x41000000;
    m32(0x00307648) = 0x40A00000;
    m32(0x0030764C) = 0x1;
    m32(0x00307654) = 0x1;
    m32(0x00307658) = 0x27D788;
    m32(0x0030765C) = 0x0;
    m32(0x00307660) = 0x0;
    m32(0x00307664) = 0x0;
    m32(0x00307668) = classgen::CRC(AVPE_STR(0x00250CF4, "GTaskRepairAtmos"));
    m32(0x00307678) = m32(0x002070A8);
    m32(0x0030766C) = 0x40E00000;
    m32(0x00307670) = 0x40400000;
    m32(0x00307674) = 0x1;
    m32(0x0030767C) = 0x3;
    m32(0x00307680) = 0x27D788;
    m32(0x00307684) = 0x0;
    m32(0x00307688) = 0x0;
    m32(0x0030768C) = 0x0;
    m32(0x00307690) = classgen::CRC(AVPE_STR(0x00250D08, "GTaskMarineHunt"));
    m32(0x00307694) = 0x40800000;
    m32(0x00307698) = 0x3FC00000;
    m32(0x0030769C) = 0x1;
    m32(0x003076A0) = 0x3EB33333;
    m32(0x003076A4) = 0x0;
    m32(0x003076A8) = 0x27D818;
    m32(0x003076AC) = 0x3FA66666;
    m32(0x003076B0) = 0x0;
    m32(0x003076B4) = 0x0;
    m32(0x003076B8) = classgen::CRC(AVPE_STR(0x00250D18, "GTaskGetResourcesMarine"));
    m32(0x003076C8) = m32(0x002070A8);
    m32(0x003076BC) = 0x40400000;
    m32(0x003076C0) = 0x40000000;
    m32(0x003076C4) = 0x1;
    m32(0x003076CC) = 0x1;
    m32(0x003076D0) = 0x27D788;
    m32(0x003076D4) = 0x0;
    m32(0x003076D8) = 0x0;
    m32(0x003076DC) = 0x0;
    m32(0x003076E0) = classgen::CRC(AVPE_STR(0x00250D30, "GTaskSetUpSentries"));
    m32(0x003076EC) = 0x1;
    m32(0x003076F4) = 0x1;
    m32(0x003076E4) = 0x3F800000;
    m32(0x003076E8) = 0x3F800000;
    m32(0x003076F0) = m32(0x002070A8);
    m32(0x003076F8) = 0x27D7D0;
    m32(0x003076FC) = 0x0;
    m32(0x00307700) = 0x0;
    m32(0x00307704) = 0x0;
    m32(0x00307708) = 0x0;
    m32(0x0030770C) = 0x0;
    m32(0x00307710) = 0x0;
    m32(0x00307714) = 0x0;
    m32(0x00307718) = 0x0;
    m32(0x0030771C) = 0x0;
    m32(0x00307720) = 0x0;
    m32(0x00307724) = 0x0;
    m32(0x00307728) = 0x0;
    m32(0x0030772C) = 0x0;
    ret_void(0);
    avpe_verify_exit(0x00157D70);
}

/* 0x00158130  static initialiser: a commander task table (CAITask rows) */
void sub_00158130(void)
{
    avpe_verify_enter(0x00158130);
    m32(0x00307730) = classgen::CRC(AVPE_STR(0x00250CD0, "GTaskGuardCommTower"));
    m32(0x00307734) = 0x41080000;
    m32(0x00307738) = 0x3F800000;
    m32(0x0030773C) = 0x1;
    m32(0x00307740) = 0x3DCCCCCD;
    m32(0x00307744) = 0x0;
    m32(0x00307748) = 0x27D740;
    m32(0x0030774C) = 0x0;
    m32(0x00307750) = 0x0;
    m32(0x00307754) = 0x0;
    m32(0x00307758) = classgen::CRC(AVPE_STR(0x00250CE4, "GTaskBackupBase"));
    m32(0x00307768) = m32(0x002070A8);
    m32(0x0030775C) = 0x41000000;
    m32(0x00307760) = 0x40A00000;
    m32(0x00307764) = 0x1;
    m32(0x0030776C) = 0x1;
    m32(0x00307770) = 0x27D788;
    m32(0x00307774) = 0x0;
    m32(0x00307778) = 0x0;
    m32(0x0030777C) = 0x0;
    m32(0x00307780) = classgen::CRC(AVPE_STR(0x00250CF4, "GTaskRepairAtmos"));
    m32(0x00307790) = m32(0x002070A8);
    m32(0x00307784) = 0x40E00000;
    m32(0x00307788) = 0x40400000;
    m32(0x0030778C) = 0x1;
    m32(0x00307794) = 0x3;
    m32(0x00307798) = 0x27D788;
    m32(0x0030779C) = 0x0;
    m32(0x003077A0) = 0x0;
    m32(0x003077A4) = 0x0;
    m32(0x003077A8) = classgen::CRC(AVPE_STR(0x00250D08, "GTaskMarineHunt"));
    m32(0x003077AC) = 0x40800000;
    m32(0x003077B0) = 0x3FC00000;
    m32(0x003077B4) = 0x1;
    m32(0x003077B8) = 0x3F400000;
    m32(0x003077BC) = 0x0;
    m32(0x003077C0) = 0x27D818;
    m32(0x003077C4) = 0x3F333333;
    m32(0x003077C8) = 0x0;
    m32(0x003077CC) = 0x0;
    m32(0x003077D0) = classgen::CRC(AVPE_STR(0x00250D18, "GTaskGetResourcesMarine"));
    m32(0x003077E0) = m32(0x002070A8);
    m32(0x003077D4) = 0x40400000;
    m32(0x003077D8) = 0x40000000;
    m32(0x003077DC) = 0x1;
    m32(0x003077E4) = 0x1;
    m32(0x003077E8) = 0x27D788;
    m32(0x003077EC) = 0x0;
    m32(0x003077F0) = 0x0;
    m32(0x003077F4) = 0x0;
    m32(0x003077F8) = classgen::CRC(AVPE_STR(0x00250D30, "GTaskSetUpSentries"));
    m32(0x00307804) = 0x1;
    m32(0x0030780C) = 0x1;
    m32(0x003077FC) = 0x3F800000;
    m32(0x00307800) = 0x3F800000;
    m32(0x00307808) = m32(0x002070A8);
    m32(0x00307810) = 0x27D7D0;
    m32(0x00307814) = 0x0;
    m32(0x00307818) = 0x0;
    m32(0x0030781C) = 0x0;
    m32(0x00307820) = 0x0;
    m32(0x00307824) = 0x0;
    m32(0x00307828) = 0x0;
    m32(0x0030782C) = 0x0;
    m32(0x00307830) = 0x0;
    m32(0x00307834) = 0x0;
    m32(0x00307838) = 0x0;
    m32(0x0030783C) = 0x0;
    m32(0x00307840) = 0x0;
    m32(0x00307844) = 0x0;
    ret_void(0);
    avpe_verify_exit(0x00158130);
}

/* 0x0015BF80  static initialiser: the predator vision types: CRC("VISTYPE_PredTech"), ("VISTYPE_Electric"), ("VISTYPE_Infrared") */
void sub_0015BF80(void)
{
    avpe_verify_enter(0x0015BF80);
    m32(0x00307100) = classgen::CRC(AVPE_STR(0x00250004, "VISTYPE_PredTech"));
    m32(0x00307104) = classgen::CRC(AVPE_STR(0x00250018, "VISTYPE_Electric"));
    m32(0x00307108) = classgen::CRC(AVPE_STR(0x0025002C, "VISTYPE_Infrared"));
    ret_void(0);
    avpe_verify_exit(0x0015BF80);
}





} // extern "C"

/* ======================================================================
 * GAIPlayer::AttackHarmer(CUnitList *member, GUnit *harmer) 0x00016370
 * (ecx: this; ret 8; al) A member was harmed. A human attacker (player 1)
 * near the main unit (within ~7.5) puts the main unit on alert (+0xA98 =
 * now + 3); one that hits a structure (+0xA90 3) is remembered (+0x40).
 * A structure (+0xA90 non-zero) that is due calls its garrison (class
 * 0x28109C, slot 20 within 25): the idle ones (0x31FF0) move toward the
 * harmer and every one's post (+0xA9C +0x10) is set to its place; with no
 * garrison the harmer is noted (+0x60); it waits 5 s (al 1). A unit that
 * can retaliate (slot 92) switches target unless it is busy in the states
 * 0x307230 / 0x307234 with a reachable target (range +0xF8 of its weapon
 * player or slot 50; GUnitAI 0x282384 targets that stay are kept); the
 * new target gets an attack order (0x17E00; al 1). Otherwise a unit with
 * a main base walks back to it when idle and due.
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

uint32_t AH_AttackHarmer(uint32_t self, uint32_t node, uint32_t harmer)
{
    GuestFrame f(0x3C);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x3C - x; };
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    Regs R = regs().set(EBX, harmer).set(ESI, self).set(EDI, node);
    const double now = mf(0x002F689C);
    bool toL0 = false;
    if (m32(self + 0x48) && m16(harmer + 0x18) == 1) {
        const uint32_t mu = m32(m32(self + 0x48) + 4);
        const uint32_t p = vcall(mu, 19, 0, {}, Regs(R).set(EDX, m32(mu)));
        const uint32_t u = m32(node + 4);
        const double dx = (double)mf(p) - mf(u + 0x40), dy = (double)mf(p + 4) - mf(u + 0x44);
        const double d2 = dy * dy + dx * dx, lim = mf(0x002521B0);
        if (d2 < lim || d2 == lim) {
            mf(m32(m32(self + 0x48) + 4) + 0xA98) = (float)(now + mf(0x00251F2C));
            toL0 = true;
        }
    }
    if (!toL0 && m16(harmer + 0x18) == 1 && m32(m32(node + 4) + 0xA90) == 3) {
        m32(self + 0x40) = m32(m32(node + 4) + 0x18);
        toL0 = true;
    }
    if (!toL0) {
        const uint32_t u = m32(node + 4);
        if (m32(u + 0xA90)) {
            const uint32_t sw = FnstswAx(m32(u + 0xA90), mf(node), now);
            if (!(mf(node) < now))
                return (sw & ~0xFFu) | 1;
            uint32_t eax;
            uint32_t c;
            {
                GuestPush q{0, 0x0028109C, 0x0027E09C, 0};
                const uint32_t o = vcall(u, 8, 0, {}, Regs(R).set(EDX, m32(u)));
                c = gcall(0x001474DA, 0, {o}, R);
            }
            if (!c) {
                eax = m32(self + 0x60);
                if (!eax) {
                    eax = 0;
                    m32(self + 0x60) = m32(harmer + 0x18);
                }
            } else {
                const uint32_t hh = m32(harmer + 0x18);
                eax = vcall(c, 0x50 / 4, 12, {hh, 0x41C80000, E(0x3C)}, Regs(R).set(EDX, m32(c)).set(ESI, E(0x3C)));
                R.set(ESI, E(0x3C));
                if ((uint8_t)eax) {
                    uint32_t list = m32(E(0x3C));
                    R.set(EBP, list);
                    g_ebp = list;
                    eax = m32(list + 4);
                    for (int32_t i = 0; i < (int32_t)m32(m32(E(0x3C)) + 4); i++) {
                        list = m32(E(0x3C));
                        const int32_t last = (int32_t)m32(list + 4) - 1;
                        const uint32_t h = m32((i > last || i < 0) ? list + 0xC : m32(list) + 4 * i);
                        const uint32_t o = GObject_FromHandle(h);
                        const uint32_t tk = m32(o + 0xA9C);
                        R.set(EBX, (uint32_t)i).set(EDI, o).set(ESI, tk);
                        m32(E(0x34)) = h;
                        if ((uint8_t)gcall(0x00031FF0, 0, {}, Regs(R).set(EDX, h >> 16).set(ECX, h))) {
                            {
                                GuestPush a{0};
                                const uint32_t hp = vcall(harmer, 19, 0, {}, Regs(R).set(EAX, m32(harmer)));
                                g_esp += 4;
                                gcall(0x00014200, 4, {0}, Regs(R).set(EAX, E(0x30)).set(ECX, hp));
                            }
                            m32(E(0x8)) = 0x40000000;
                            gcall(0x00032AA0, 4, {E(0x30)}, Regs(R).set(EAX, o).set(ECX, E(0x30)));
                            R.set(EBP, m32(E(0x3C)));
                            g_ebp = m32(E(0x3C));
                        }
                        if (m32(o + 0xA90)) {
                            const uint32_t t = m32(o + 0xA9C);
                            R.set(EDI, t);
                            const uint32_t tu = m32(t + 4);
                            const uint32_t p = vcall(tu, 19, 0, {}, Regs(R).set(EDX, m32(tu)));
                            m32(t + 0x10) = m32(p);
                            m32(t + 0x14) = m32(p + 4);
                            m32(t + 0x18) = m32(p + 8);
                            R.set(EDI, t + 0x10).set(EBP, m32(E(0x3C)));
                            g_ebp = m32(E(0x3C));
                        }
                        eax = m32(m32(E(0x3C)) + 4);
                    }
                    R.set(EDI, node);
                }
            }
            mf(node) = (float)(now + mf(0x00251FF0));
            return (eax & ~0xFFu) | 1;
        }
    }
    /* L0 */
    const uint32_t hh = m32(harmer + 0x18);
    uint32_t u = m32(node + 4);
    bool retaliate = (uint16_t)hh != m16(u + 0x18);
    if (retaliate)
        retaliate = (uint8_t)vcall(u, 0x170 / 4, 8, {hh, 1}, Regs(R).set(EDX, m32(u)).set(EAX, hh));
    if (retaliate) {
        u = m32(node + 4);
        const uint32_t tgt = m32(u + 0xDC);
        R.set(ESI, tgt);
        m32(E(0x3C)) = tgt;
        const uint32_t c = gcall(0x001474DA, 0, {GObject_FromHandle(tgt), 0, 0x0027E09C, 0x002821F4, 0}, Regs(R).set(ECX, tgt >> 16));
        R.set(EBP, c);
        g_ebp = c;
        u = m32(node + 4);
        const uint32_t ai = m32(u + 0x29C);
        m32(E(0x38)) = (ai && m32(ai + 0x78)) ? m32(m32(ai + 0x78) + 0x40) : 0;
        const uint32_t wp = vcall(u, 0xCC / 4, 0, {}, Regs(R).set(EAX, m32(u)).set(ECX, u));
        const uint32_t wpl = m32(wp + 0x310);
        R.set(EBX, wpl);
        const uint32_t u2 = m32(node + 4);
        vcall(u2, 0xC8 / 4, 4, {0}, Regs(R).set(EDX, m32(u2)));
        mf(E(0x34)) = (float)fpop();
        if (wpl)
            m32(E(0x34)) = m32(wpl + 0xF8);
        uint32_t esi = 0;
        bool haveEsi = true;
        const uint32_t st = m32(E(0x38));
        uint32_t eax = st;                       /* eax at the al-0 returns below */
        if (st != m32(0x00307230) && st != m32(0x00307234)) {
            esi = m32(harmer + 0x18);
        } else {
            R.set(EBX, harmer);
            const uint32_t hn = m32(harmer + 0x18);
            m32(E(0x38)) = hn;
            eax = hn;
            if ((uint16_t)(m32(E(0x3C)) >> 16) == m16(E(0x36))) {
                esi = tgt;                       /* same target: kept as is */
                haveEsi = false;
            } else if (!c || m16(c + 0x18) == 9) {
                esi = hn;
            } else {
                eax = gcall(0x001474DA, 0, {c, 0, 0x002821F4, 0x00282384, 0}, R);
                if (eax)
                    eax = vcall(c, 0xCC / 4, 0, {}, Regs(R).set(EAX, m32(c)));
                if (!eax) {
                    esi = m32(harmer + 0x18);
                } else {
                    const uint32_t rng = m32(E(0x34));
                    R.set(EBX, rng);
                    eax = gcall(0x000D8D40, 8, {m32(node + 4), rng}, Regs(R).set(EAX, 0).set(EDI, c).set(ESI, 0));
                    if ((uint8_t)eax)
                        return eax & ~0xFFu;
                    eax = gcall(0x000D8D40, 8, {m32(node + 4), rng}, Regs(R).set(EAX, 0).set(EDI, harmer).set(ESI, 0));
                    if (!(uint8_t)eax)
                        return eax & ~0xFFu;
                    esi = m32(harmer + 0x18);
                }
            }
        }
        if (haveEsi)
            m32(E(0x3C)) = esi;
        if (!esi)
            return eax & ~0xFFu;
        const uint32_t uu = m32(node + 4);
        if ((uint16_t)(m32(E(0x3C)) >> 16) == m16(uu + 0xDE))
            return eax & ~0xFFu;
        gcall(0x00017E00, 4, {esi}, Regs(R).set(EAX, E(0x30)).set(ECX, 0x00206A88).set(EDI, uu).set(ESI, esi));
        const uint32_t r = gcall(0x00032AA0, 4, {E(0x30)}, Regs(R).set(EAX, uu).set(EDX, E(0x30)).set(EDI, uu).set(ESI, esi));
        return (r & ~0xFFu) | 1;
    }
    /* L20: back to base */
    if (!m32(self + 0x48))
        return 0;
    const uint32_t uu = m32(node + 4);
    uint32_t eax = gcall(0x00033220, 4, {uu}, Regs(R).set(EAX, uu));
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    eax = FnstswAx(eax, mf(node), now);
    if (!(mf(node) < now))
        return eax & ~0xFFu;
    eax = FnstswAx(eax, mf(node), mf(0x00251EF8));
    if (mf(node) < mf(0x00251EF8))
        return eax & ~0xFFu;
    {
        GuestPush a{0};
        const uint32_t mu = m32(m32(self + 0x48) + 4);
        const uint32_t p = vcall(mu, 19, 0, {}, Regs(R).set(EDX, m32(mu)));
        g_esp += 4;
        gcall(0x00014200, 4, {0}, Regs(R).set(EAX, E(0x30)).set(ECX, p));
    }
    m32(E(0x8)) = 0x40400000;
    const uint32_t r = gcall(0x00032AA0, 4, {E(0x30)}, Regs(R).set(EAX, m32(node + 4)));
    return r & ~0xFFu;
}

} // namespace

extern "C" {
void sub_00016370(void) { avpe_verify_enter(0x00016370); ret(AH_AttackHarmer(reg(ECX), arg(0), arg(1)), 8); avpe_verify_exit(0x00016370); }
} // extern "C"


/* AVPE-CLASSGEN BEGIN: class boilerplate (Create, IsDerivedFromClassId,
 * GetParentClassId, SpecifyEditable: the editable-field table, the
 * static initialisers that register the class and compute name CRCs) in
 * the shapes every class compiles to; generated by
 * tools/classgen.py from the machine code, verified like the rest. A
 * function written by hand elsewhere in the file replaces its entry here.
 * AVPE-CLASSGEN END */
#include "avpe/classgen.h"
extern "C" {
using namespace avpe;

/* 0x00011540  GAIPlayerAlien::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00011540(void)
{
    avpe_verify_enter(0x00011540);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307974, 0x00307238}, 0x00014250), 4);
    avpe_verify_exit(0x00011540);
}

/* 0x000115E0  GAIPlayerAlien::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000115E0[] = {
    {AVPE_STR(0x0025161C, "DontMakeQueen"), 4, 1, 0x2B4, AVPE_STR(0x00216384, "int")},
};
void sub_000115E0(void)
{
    avpe_verify_enter(0x000115E0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000115ED, 0x00015E60, 4, {pp});   /* SpecifyEditable__9GAIPlayerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000115E0);
    ret(n, 4);
    avpe_verify_exit(0x000115E0);
}

/* 0x000143F0  GAIPlayerMarine::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000143F0(void)
{
    avpe_verify_enter(0x000143F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307408, 0x00307238}, 0x00014250), 4);
    avpe_verify_exit(0x000143F0);
}

/* 0x00015AA0  GAIPlayer::Create (generated: tools/classgen.py) */
void sub_00015AA0(void)
{
    avpe_verify_enter(0x00015AA0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::CallConstructor{0x00015B10, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00015AA0, r);
    ret(r, 12);
    avpe_verify_exit(0x00015AA0);
}

/* 0x00015AF0  GAIPlayer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00015AF0(void)
{
    avpe_verify_enter(0x00015AF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307238}, 0x00014250), 4);
    avpe_verify_exit(0x00015AF0);
}

/* 0x00015E60  GAIPlayer::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00015E60[] = {
    {AVPE_STR(0x002505D4, "AICommander.pAIName"), 4, 1, 0x7C, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x002505C8, "HateValues"), 40, 1, 0x98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002505AC, "NoAttackProjectsOnOtherAI"), 4, 1, 0x64, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002505A0, "KeepUpTimer"), 4, 0, 0x29C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00250590, "UpgradeTimer"), 4, 0, 0x294, AVPE_STR(0x0021637C, "float")},
};
void sub_00015E60(void)
{
    avpe_verify_enter(0x00015E60);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00015E6E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00015E60);
    ret(n, 4);
    avpe_verify_exit(0x00015E60);
}

/* 0x00017C10  GAIEnableRush::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00017C10(void)
{
    avpe_verify_enter(0x00017C10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030723C}, 0x00014250), 4);
    avpe_verify_exit(0x00017C10);
}

/* 0x00017EF0  returns GAIPlayer's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00017EF0(void)
{
    avpe_verify_enter(0x00017EF0);
    ret(m32(0x00307238), 0);
    avpe_verify_exit(0x00017EF0);
}

/* 0x00017F00  GAIPlayerPredator::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00017F00(void)
{
    avpe_verify_enter(0x00017F00);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306EE4, 0x00307238}, 0x00014250), 4);
    avpe_verify_exit(0x00017F00);
}

/* 0x00155B20  static initialiser: GAIPlayerAlien class id = GObject::AddClassId("GAIPlayerAlien", Create, 0x888080F0, ...) */
void sub_00155B20(void)
{
    avpe_verify_enter(0x00155B20);
    m32(0x00307974) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0025162C, "GAIPlayerAlien"), 0x000114F0, 0x888080F0, 0x00288628});
    ret_void(0);
    avpe_verify_exit(0x00155B20);
}

/* 0x00155CE0  static initialiser: CRC("IdleState") */
void sub_00155CE0(void)
{
    avpe_verify_enter(0x00155CE0);
    m32(0x003072DC) = classgen::CRC(AVPE_STR(0x00251C58, "IdleState"));
    ret_void(0);
    avpe_verify_exit(0x00155CE0);
}

/* 0x00155D20  static initialiser: CRC("AttackState") */
void sub_00155D20(void)
{
    avpe_verify_enter(0x00155D20);
    m32(0x003072E0) = classgen::CRC(AVPE_STR(0x00251C4C, "AttackState"));
    ret_void(0);
    avpe_verify_exit(0x00155D20);
}

/* 0x00155D60  static initialiser: CRC("CommandAttackState") */
void sub_00155D60(void)
{
    avpe_verify_enter(0x00155D60);
    m32(0x003072E4) = classgen::CRC(AVPE_STR(0x00251C38, "CommandAttackState"));
    ret_void(0);
    avpe_verify_exit(0x00155D60);
}

/* 0x00155DF0  static initialiser: CRC("GTaskPredatorRogue") */
void sub_00155DF0(void)
{
    avpe_verify_enter(0x00155DF0);
    m32(0x003072E8) = classgen::CRC(AVPE_STR(0x00251C24, "GTaskPredatorRogue"));
    ret_void(0);
    avpe_verify_exit(0x00155DF0);
}

/* 0x00155E30  static initialiser: CRC("GTaskMarineRogue") */
void sub_00155E30(void)
{
    avpe_verify_enter(0x00155E30);
    m32(0x003072EC) = classgen::CRC(AVPE_STR(0x00251C10, "GTaskMarineRogue"));
    ret_void(0);
    avpe_verify_exit(0x00155E30);
}

/* 0x00155E70  static initialiser: CRC("GTaskMarineSyntheticRogue") */
void sub_00155E70(void)
{
    avpe_verify_enter(0x00155E70);
    m32(0x003072F0) = classgen::CRC(AVPE_STR(0x00251BF4, "GTaskMarineSyntheticRogue"));
    ret_void(0);
    avpe_verify_exit(0x00155E70);
}

/* 0x00155EB0  static initialiser: CRC("GMarineInfantry") */
void sub_00155EB0(void)
{
    avpe_verify_enter(0x00155EB0);
    m32(0x003072F4) = classgen::CRC(AVPE_STR(0x00251BE4, "GMarineInfantry"));
    ret_void(0);
    avpe_verify_exit(0x00155EB0);
}

/* 0x00155EF0  static initialiser: CRC("GMarineSniper") */
void sub_00155EF0(void)
{
    avpe_verify_enter(0x00155EF0);
    m32(0x003072F8) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x00155EF0);
}

/* 0x00155F30  static initialiser: CRC("GMarineSniper") */
void sub_00155F30(void)
{
    avpe_verify_enter(0x00155F30);
    m32(0x003072FC) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x00155F30);
}

/* 0x00155F70  static initialiser: CRC("GMarinePyro") */
void sub_00155F70(void)
{
    avpe_verify_enter(0x00155F70);
    m32(0x00307300) = classgen::CRC(AVPE_STR(0x00251BC8, "GMarinePyro"));
    ret_void(0);
    avpe_verify_exit(0x00155F70);
}

/* 0x00155FB0  static initialiser: CRC("GMarineSmartGunner") */
void sub_00155FB0(void)
{
    avpe_verify_enter(0x00155FB0);
    m32(0x00307304) = classgen::CRC(AVPE_STR(0x00251BB4, "GMarineSmartGunner"));
    ret_void(0);
    avpe_verify_exit(0x00155FB0);
}

/* 0x00155FF0  static initialiser: CRC("GMarineSadarTrooper") */
void sub_00155FF0(void)
{
    avpe_verify_enter(0x00155FF0);
    m32(0x00307308) = classgen::CRC(AVPE_STR(0x00251BA0, "GMarineSadarTrooper"));
    ret_void(0);
    avpe_verify_exit(0x00155FF0);
}

/* 0x00156030  static initialiser: CRC("GMarineMedic") */
void sub_00156030(void)
{
    avpe_verify_enter(0x00156030);
    m32(0x0030730C) = classgen::CRC(AVPE_STR(0x00251B90, "GMarineMedic"));
    ret_void(0);
    avpe_verify_exit(0x00156030);
}

/* 0x00156070  static initialiser: CRC("GMarineCommTech") */
void sub_00156070(void)
{
    avpe_verify_enter(0x00156070);
    m32(0x00307310) = classgen::CRC(AVPE_STR(0x00251B80, "GMarineCommTech"));
    ret_void(0);
    avpe_verify_exit(0x00156070);
}

/* 0x001560B0  static initialiser: CRC("GExoSuit") */
void sub_001560B0(void)
{
    avpe_verify_enter(0x001560B0);
    m32(0x00307314) = classgen::CRC(AVPE_STR(0x00251B74, "GExoSuit"));
    ret_void(0);
    avpe_verify_exit(0x001560B0);
}

/* 0x001560F0  static initialiser: CRC("GSynthetic") */
void sub_001560F0(void)
{
    avpe_verify_enter(0x001560F0);
    m32(0x00307318) = classgen::CRC(AVPE_STR(0x00251B68, "GSynthetic"));
    ret_void(0);
    avpe_verify_exit(0x001560F0);
}

/* 0x00156130  static initialiser: CRC("GAtmosProcessor") */
void sub_00156130(void)
{
    avpe_verify_enter(0x00156130);
    m32(0x0030731C) = classgen::CRC(AVPE_STR(0x00251B58, "GAtmosProcessor"));
    ret_void(0);
    avpe_verify_exit(0x00156130);
}

/* 0x00156170  static initialiser: CRC("GAPC") */
void sub_00156170(void)
{
    avpe_verify_enter(0x00156170);
    m32(0x00307320) = classgen::CRC(AVPE_STR(0x00251B50, "GAPC"));
    ret_void(0);
    avpe_verify_exit(0x00156170);
}

/* 0x001561B0  static initialiser: CRC("GPowerLoader") */
void sub_001561B0(void)
{
    avpe_verify_enter(0x001561B0);
    m32(0x00307324) = classgen::CRC(AVPE_STR(0x00251B40, "GPowerLoader"));
    ret_void(0);
    avpe_verify_exit(0x001561B0);
}

/* 0x001561F0  static initialiser: CRC("GDemolitionKit") */
void sub_001561F0(void)
{
    avpe_verify_enter(0x001561F0);
    m32(0x00307328) = classgen::CRC(AVPE_STR(0x00251B30, "GDemolitionKit"));
    ret_void(0);
    avpe_verify_exit(0x001561F0);
}

/* 0x00156230  static initialiser: CRC("GSentryGun") */
void sub_00156230(void)
{
    avpe_verify_enter(0x00156230);
    m32(0x0030732C) = classgen::CRC(AVPE_STR(0x00251B24, "GSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00156230);
}

/* 0x00156270  static initialiser: CRC("GDropShip") */
void sub_00156270(void)
{
    avpe_verify_enter(0x00156270);
    m32(0x00307330) = classgen::CRC(AVPE_STR(0x00251B18, "GDropShip"));
    ret_void(0);
    avpe_verify_exit(0x00156270);
}

/* 0x001562B0  static initialiser: CRC("GGenerator") */
void sub_001562B0(void)
{
    avpe_verify_enter(0x001562B0);
    m32(0x00307334) = classgen::CRC(AVPE_STR(0x00251B0C, "GGenerator"));
    ret_void(0);
    avpe_verify_exit(0x001562B0);
}

/* 0x001562F0  static initialiser: CRC("GQueen") */
void sub_001562F0(void)
{
    avpe_verify_enter(0x001562F0);
    m32(0x00307338) = classgen::CRC(AVPE_STR(0x00251B04, "GQueen"));
    ret_void(0);
    avpe_verify_exit(0x001562F0);
}

/* 0x00156330  static initialiser: CRC("GPredQueen") */
void sub_00156330(void)
{
    avpe_verify_enter(0x00156330);
    m32(0x0030733C) = classgen::CRC(AVPE_STR(0x00251AF8, "GPredQueen"));
    ret_void(0);
    avpe_verify_exit(0x00156330);
}

/* 0x00156370  static initialiser: CRC("GAlienPraetorian") */
void sub_00156370(void)
{
    avpe_verify_enter(0x00156370);
    m32(0x00307340) = classgen::CRC(AVPE_STR(0x00251AE4, "GAlienPraetorian"));
    ret_void(0);
    avpe_verify_exit(0x00156370);
}

/* 0x001563B0  static initialiser: CRC("GAlienWarrior") */
void sub_001563B0(void)
{
    avpe_verify_enter(0x001563B0);
    m32(0x00307344) = classgen::CRC(AVPE_STR(0x00251AD4, "GAlienWarrior"));
    ret_void(0);
    avpe_verify_exit(0x001563B0);
}

/* 0x001563F0  static initialiser: CRC("GAlienDrone") */
void sub_001563F0(void)
{
    avpe_verify_enter(0x001563F0);
    m32(0x00307348) = classgen::CRC(AVPE_STR(0x00251AC8, "GAlienDrone"));
    ret_void(0);
    avpe_verify_exit(0x001563F0);
}

/* 0x00156430  static initialiser: CRC("GPredAlien") */
void sub_00156430(void)
{
    avpe_verify_enter(0x00156430);
    m32(0x0030734C) = classgen::CRC(AVPE_STR(0x00251ABC, "GPredAlien"));
    ret_void(0);
    avpe_verify_exit(0x00156430);
}

/* 0x00156470  static initialiser: CRC("GAlienCarrier") */
void sub_00156470(void)
{
    avpe_verify_enter(0x00156470);
    m32(0x00307350) = classgen::CRC(AVPE_STR(0x00251AAC, "GAlienCarrier"));
    ret_void(0);
    avpe_verify_exit(0x00156470);
}

/* 0x001564B0  static initialiser: CRC("GAlienRunner") */
void sub_001564B0(void)
{
    avpe_verify_enter(0x001564B0);
    m32(0x00307354) = classgen::CRC(AVPE_STR(0x00251A9C, "GAlienRunner"));
    ret_void(0);
    avpe_verify_exit(0x001564B0);
}

/* 0x001564F0  static initialiser: CRC("GAlienRavager") */
void sub_001564F0(void)
{
    avpe_verify_enter(0x001564F0);
    m32(0x00307358) = classgen::CRC(AVPE_STR(0x00251A8C, "GAlienRavager"));
    ret_void(0);
    avpe_verify_exit(0x001564F0);
}

/* 0x00156530  static initialiser: CRC("GEgg") */
void sub_00156530(void)
{
    avpe_verify_enter(0x00156530);
    m32(0x0030735C) = classgen::CRC(AVPE_STR(0x00251A84, "GEgg"));
    ret_void(0);
    avpe_verify_exit(0x00156530);
}

/* 0x00156570  static initialiser: CRC("GEggFertileSmall") */
void sub_00156570(void)
{
    avpe_verify_enter(0x00156570);
    m32(0x00307360) = classgen::CRC(AVPE_STR(0x00251A70, "GEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x00156570);
}

/* 0x001565B0  static initialiser: CRC("GEggFertileMedium") */
void sub_001565B0(void)
{
    avpe_verify_enter(0x001565B0);
    m32(0x00307364) = classgen::CRC(AVPE_STR(0x00251A5C, "GEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x001565B0);
}

/* 0x001565F0  static initialiser: CRC("GEggFertileLarge") */
void sub_001565F0(void)
{
    avpe_verify_enter(0x001565F0);
    m32(0x00307368) = classgen::CRC(AVPE_STR(0x00251A48, "GEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x001565F0);
}

/* 0x00156630  static initialiser: CRC("GPraetorianEggFertileSmall") */
void sub_00156630(void)
{
    avpe_verify_enter(0x00156630);
    m32(0x0030736C) = classgen::CRC(AVPE_STR(0x00251A2C, "GPraetorianEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x00156630);
}

/* 0x00156670  static initialiser: CRC("GPraetorianEggFertileMedium") */
void sub_00156670(void)
{
    avpe_verify_enter(0x00156670);
    m32(0x00307370) = classgen::CRC(AVPE_STR(0x00251A10, "GPraetorianEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x00156670);
}

/* 0x001566B0  static initialiser: CRC("GPraetorianEggFertileLarge") */
void sub_001566B0(void)
{
    avpe_verify_enter(0x001566B0);
    m32(0x00307374) = classgen::CRC(AVPE_STR(0x002519F4, "GPraetorianEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x001566B0);
}

/* 0x001566F0  static initialiser: CRC("GPraetorianEgg") */
void sub_001566F0(void)
{
    avpe_verify_enter(0x001566F0);
    m32(0x00307378) = classgen::CRC(AVPE_STR(0x002519E4, "GPraetorianEgg"));
    ret_void(0);
    avpe_verify_exit(0x001566F0);
}

/* 0x00156730  static initialiser: CRC("GPraetorianHugger") */
void sub_00156730(void)
{
    avpe_verify_enter(0x00156730);
    m32(0x0030737C) = classgen::CRC(AVPE_STR(0x002519D0, "GPraetorianHugger"));
    ret_void(0);
    avpe_verify_exit(0x00156730);
}

/* 0x00156770  static initialiser: CRC("GHugger") */
void sub_00156770(void)
{
    avpe_verify_enter(0x00156770);
    m32(0x00307380) = classgen::CRC(AVPE_STR(0x002519C8, "GHugger"));
    ret_void(0);
    avpe_verify_exit(0x00156770);
}

/* 0x001567B0  static initialiser: CRC("GChestBurster") */
void sub_001567B0(void)
{
    avpe_verify_enter(0x001567B0);
    m32(0x00307384) = classgen::CRC(AVPE_STR(0x002519B8, "GChestBurster"));
    ret_void(0);
    avpe_verify_exit(0x001567B0);
}

/* 0x001567F0  static initialiser: CRC("GEggSack") */
void sub_001567F0(void)
{
    avpe_verify_enter(0x001567F0);
    m32(0x00307388) = classgen::CRC(AVPE_STR(0x002519AC, "GEggSack"));
    ret_void(0);
    avpe_verify_exit(0x001567F0);
}

/* 0x00156830  static initialiser: CRC("GHiveNode") */
void sub_00156830(void)
{
    avpe_verify_enter(0x00156830);
    m32(0x0030738C) = classgen::CRC(AVPE_STR(0x002519A0, "GHiveNode"));
    ret_void(0);
    avpe_verify_exit(0x00156830);
}

/* 0x00156870  static initialiser: CRC("GCocoon") */
void sub_00156870(void)
{
    avpe_verify_enter(0x00156870);
    m32(0x00307390) = classgen::CRC(AVPE_STR(0x00251998, "GCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00156870);
}

/* 0x001568B0  static initialiser: CRC("GRoyalCocoon") */
void sub_001568B0(void)
{
    avpe_verify_enter(0x001568B0);
    m32(0x00307394) = classgen::CRC(AVPE_STR(0x00251988, "GRoyalCocoon"));
    ret_void(0);
    avpe_verify_exit(0x001568B0);
}

/* 0x001568F0  static initialiser: CRC("GRoyalEggCocoon") */
void sub_001568F0(void)
{
    avpe_verify_enter(0x001568F0);
    m32(0x00307398) = classgen::CRC(AVPE_STR(0x00251978, "GRoyalEggCocoon"));
    ret_void(0);
    avpe_verify_exit(0x001568F0);
}

/* 0x00156930  static initialiser: CRC("GSkullKeeper") */
void sub_00156930(void)
{
    avpe_verify_enter(0x00156930);
    m32(0x0030739C) = classgen::CRC(AVPE_STR(0x00251968, "GSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x00156930);
}

/* 0x00156970  static initialiser: CRC("GPredCloaker") */
void sub_00156970(void)
{
    avpe_verify_enter(0x00156970);
    m32(0x003073A0) = classgen::CRC(AVPE_STR(0x00251958, "GPredCloaker"));
    ret_void(0);
    avpe_verify_exit(0x00156970);
}

/* 0x001569B0  static initialiser: CRC("GDropPod") */
void sub_001569B0(void)
{
    avpe_verify_enter(0x001569B0);
    m32(0x003073A4) = classgen::CRC(AVPE_STR(0x0025194C, "GDropPod"));
    ret_void(0);
    avpe_verify_exit(0x001569B0);
}

/* 0x001569F0  static initialiser: CRC("GPredSentryGun") */
void sub_001569F0(void)
{
    avpe_verify_enter(0x001569F0);
    m32(0x003073A8) = classgen::CRC(AVPE_STR(0x0025193C, "GPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x001569F0);
}

/* 0x00156A30  static initialiser: CRC("GPredAntiAircraftGun") */
void sub_00156A30(void)
{
    avpe_verify_enter(0x00156A30);
    m32(0x003073AC) = classgen::CRC(AVPE_STR(0x00251924, "GPredAntiAircraftGun"));
    ret_void(0);
    avpe_verify_exit(0x00156A30);
}

/* 0x00156A70  static initialiser: CRC("GPredatorUnBlooded") */
void sub_00156A70(void)
{
    avpe_verify_enter(0x00156A70);
    m32(0x003073B0) = classgen::CRC(AVPE_STR(0x00251910, "GPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00156A70);
}

/* 0x00156AB0  static initialiser: CRC("GPredatorBlooded") */
void sub_00156AB0(void)
{
    avpe_verify_enter(0x00156AB0);
    m32(0x003073B4) = classgen::CRC(AVPE_STR(0x002518FC, "GPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00156AB0);
}

/* 0x00156AF0  static initialiser: CRC("GPredatorSilentHunter") */
void sub_00156AF0(void)
{
    avpe_verify_enter(0x00156AF0);
    m32(0x003073B8) = classgen::CRC(AVPE_STR(0x002518E4, "GPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x00156AF0);
}

/* 0x00156B30  static initialiser: CRC("GPredatorMasterHunter") */
void sub_00156B30(void)
{
    avpe_verify_enter(0x00156B30);
    m32(0x003073BC) = classgen::CRC(AVPE_STR(0x002518CC, "GPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x00156B30);
}

/* 0x00156B70  static initialiser: CRC("GPredatorWarrior") */
void sub_00156B70(void)
{
    avpe_verify_enter(0x00156B70);
    m32(0x003073C0) = classgen::CRC(AVPE_STR(0x002518B8, "GPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00156B70);
}

/* 0x00156BB0  static initialiser: CRC("GPredatorBlazer") */
void sub_00156BB0(void)
{
    avpe_verify_enter(0x00156BB0);
    m32(0x003073C4) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00156BB0);
}

/* 0x00156BF0  static initialiser: CRC("GPredatorBlazer") */
void sub_00156BF0(void)
{
    avpe_verify_enter(0x00156BF0);
    m32(0x003073C8) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00156BF0);
}

/* 0x00156C30  static initialiser: CRC("GPredatorHydra") */
void sub_00156C30(void)
{
    avpe_verify_enter(0x00156C30);
    m32(0x003073CC) = classgen::CRC(AVPE_STR(0x00251898, "GPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x00156C30);
}

/* 0x00156C70  static initialiser: CRC("GPredatorVanguard") */
void sub_00156C70(void)
{
    avpe_verify_enter(0x00156C70);
    m32(0x003073D0) = classgen::CRC(AVPE_STR(0x00251884, "GPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x00156C70);
}

/* 0x00156CB0  static initialiser: CRC("GPredatorAncient") */
void sub_00156CB0(void)
{
    avpe_verify_enter(0x00156CB0);
    m32(0x003073D4) = classgen::CRC(AVPE_STR(0x00251870, "GPredatorAncient"));
    ret_void(0);
    avpe_verify_exit(0x00156CB0);
}

/* 0x00156CF0  static initialiser: CRC("GPredatorEnder") */
void sub_00156CF0(void)
{
    avpe_verify_enter(0x00156CF0);
    m32(0x003073D8) = classgen::CRC(AVPE_STR(0x00251860, "GPredatorEnder"));
    ret_void(0);
    avpe_verify_exit(0x00156CF0);
}

/* 0x00156D30  static initialiser: CRC("GRivalPredSentryGun") */
void sub_00156D30(void)
{
    avpe_verify_enter(0x00156D30);
    m32(0x003073DC) = classgen::CRC(AVPE_STR(0x0025184C, "GRivalPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00156D30);
}

/* 0x00156D70  static initialiser: CRC("GRivalSkullKeeper") */
void sub_00156D70(void)
{
    avpe_verify_enter(0x00156D70);
    m32(0x003073E0) = classgen::CRC(AVPE_STR(0x00251838, "GRivalSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x00156D70);
}

/* 0x00156DB0  static initialiser: CRC("GRivalPredatorUnBlooded") */
void sub_00156DB0(void)
{
    avpe_verify_enter(0x00156DB0);
    m32(0x003073E4) = classgen::CRC(AVPE_STR(0x00251820, "GRivalPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00156DB0);
}

/* 0x00156DF0  static initialiser: CRC("GRivalPredatorBlooded") */
void sub_00156DF0(void)
{
    avpe_verify_enter(0x00156DF0);
    m32(0x003073E8) = classgen::CRC(AVPE_STR(0x00251808, "GRivalPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00156DF0);
}

/* 0x00156E30  static initialiser: CRC("GRivalPredatorSilentHunter") */
void sub_00156E30(void)
{
    avpe_verify_enter(0x00156E30);
    m32(0x003073EC) = classgen::CRC(AVPE_STR(0x002517EC, "GRivalPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x00156E30);
}

/* 0x00156E70  static initialiser: CRC("GRivalPredatorMasterHunter") */
void sub_00156E70(void)
{
    avpe_verify_enter(0x00156E70);
    m32(0x003073F0) = classgen::CRC(AVPE_STR(0x002517D0, "GRivalPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x00156E70);
}

/* 0x00156EB0  static initialiser: CRC("GRivalPredatorWarrior") */
void sub_00156EB0(void)
{
    avpe_verify_enter(0x00156EB0);
    m32(0x003073F4) = classgen::CRC(AVPE_STR(0x002517B8, "GRivalPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00156EB0);
}

/* 0x00156EF0  static initialiser: CRC("GRivalPredatorBlazer") */
void sub_00156EF0(void)
{
    avpe_verify_enter(0x00156EF0);
    m32(0x003073F8) = classgen::CRC(AVPE_STR(0x002517A0, "GRivalPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00156EF0);
}

/* 0x00156F30  static initialiser: CRC("GRivalPredatorDualBlazer") */
void sub_00156F30(void)
{
    avpe_verify_enter(0x00156F30);
    m32(0x003073FC) = classgen::CRC(AVPE_STR(0x00251784, "GRivalPredatorDualBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00156F30);
}

/* 0x00156F70  static initialiser: CRC("GRivalPredatorHydra") */
void sub_00156F70(void)
{
    avpe_verify_enter(0x00156F70);
    m32(0x00307400) = classgen::CRC(AVPE_STR(0x00251770, "GRivalPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x00156F70);
}

/* 0x00156FB0  static initialiser: CRC("GRivalPredatorVanguard") */
void sub_00156FB0(void)
{
    avpe_verify_enter(0x00156FB0);
    m32(0x00307404) = classgen::CRC(AVPE_STR(0x00251758, "GRivalPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x00156FB0);
}

/* 0x001584F0  static initialiser: GAIPlayerMarine class id = GObject::AddClassId("GAIPlayerMarine", Create, 0x888080F0, ...) */
void sub_001584F0(void)
{
    avpe_verify_enter(0x001584F0);
    m32(0x00307408) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250C88, "GAIPlayerMarine"), 0x000143A0, 0x888080F0, 0x00288654});
    ret_void(0);
    avpe_verify_exit(0x001584F0);
}

/* 0x00159AD0  static initialiser: GAIPlayer class id = GObject::AddClassId("GAIPlayer", Create, 0x888080F0, ...) */
void sub_00159AD0(void)
{
    avpe_verify_enter(0x00159AD0);
    m32(0x00307238) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002505E8, "GAIPlayer"), 0x00015AA0, 0x888080F0, 0x0028865C});
    ret_void(0);
    avpe_verify_exit(0x00159AD0);
}

/* 0x00159AF0  static initialiser: GAIEnableRush class id = GObject::AddClassId("GAIEnableRush", Create, 0x80008000, ...) */
void sub_00159AF0(void)
{
    avpe_verify_enter(0x00159AF0);
    m32(0x0030723C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250574, "GAIEnableRush"), 0x00017BC0, 0x80008000, 0x00288658});
    ret_void(0);
    avpe_verify_exit(0x00159AF0);
}

/* 0x0015BF60  static initialiser: GAIPlayerPredator class id = GObject::AddClassId("GAIPlayerPredator", Create, 0x888080F0, ...) */
void sub_0015BF60(void)
{
    avpe_verify_enter(0x0015BF60);
    m32(0x00306EE4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002503E4, "GAIPlayerPredator"), 0x00017EA0, 0x888080F0, 0x0028867C});
    ret_void(0);
    avpe_verify_exit(0x0015BF60);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
