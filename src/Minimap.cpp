/* AVPE-INDEX BEGIN
 * Minimap.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: msg-factory 80, sinit-nearest 80, class-substr 16, class 11, filled-xbox 10, sinit-class 5, ps2-adjacent 1, nearest 1
 * 204 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00073510  CDisplayTextMessage::Create()                            [verified] [pops 0]
 *   0x00073550  CDisableGameplayMessage::Create()                        [verified] [pops 0]
 *   0x00073590  CGoHomeMessage::Create()                                 [verified] [pops 0]
 *   0x000735D0  CCommandCancelMessage::Create()                          [verified] [pops 0]
 *   0x00073610  CCommandAttackMoveMessage::Create()                      [verified] [pops 0]
 *   0x00073650  CCommandSpreadEggsMessage::Create()                      [verified] [pops 0]
 *   0x00073690  CGatherResourcesMessage::Create()                        [verified] [pops 0]
 *   0x000736D0  CEjectHuggersMessage::Create()                           [verified] [pops 0]
 *   0x00073710  CRecallHuggersMessage::Create()                          [verified] [pops 0]
 *   0x00073750  CEmbarkCarrierMessage::Create()                          [verified] [pops 0]
 *   0x00073790  CWorshipMessage::Create()                                [verified] [pops 0]
 *   0x000737D0  CWinMessage::Create()                                    [verified] [pops 0]
 *   0x00073810  CWaypointMoveMessage::Create()                           [verified] [pops 0]
 *   0x00073850  CVisionModeMessage::Create()                             [verified] [pops 0]
 *   0x00073890  CVampiricGrowthMessage::Create()                         [verified] [pops 0]
 *   0x000738D0  CUpgradeButtonMessage::Create()                          [verified] [pops 0]
 *   0x00073910  CUnloadMessage::Create()                                 [verified] [pops 0]
 *   0x00073950  CTurnMessage::Create()                                   [verified] [pops 0]
 *   0x00073990  CTriggerMessage::Create()                                [verified] [pops 0]
 *   0x000739D0  CTakeOffSkullMessage::Create()                           [verified] [pops 0]
 *   0x00073A10  CTakeOffCommandMessage::Create()                         [verified] [pops 0]
 *   0x00073A50  CStopMessage::Create()                                   [verified] [pops 0]
 *   0x00073A90  CSetUpMessage::Create()                                  [verified] [pops 0]
 *   0x00073AD0  CSetNPCRoamBoundsMessage::Create()                       [verified] [pops 0]
 *   0x00073B10  CSetAlienKeyMessage::Create()                            [verified] [pops 0]
 *   0x00073B50  CRunMessage::Create()                                    [verified] [pops 0]
 *   0x00073B90  CRemoveHeadMessage::Create()                             [verified] [pops 0]
 *   0x00073BD0  CPredHealMessage::Create()                               [verified] [pops 0]
 *   0x00073C10  CPlayAnimMessage::Create()                               [verified] [pops 0]
 *   0x00073C50  CPickUpMessage::Create()                                 [verified] [pops 0]
 *   0x00073C90  COpportunityAttackMessage::Create()                      [verified] [pops 0]
 *   0x00073CD0  COpenEggMessage::Create()                                [verified] [pops 0]
 *   0x00073D10  COpenDoorMessage::Create()                               [verified] [pops 0]
 *   0x00073D50  CMutateMessage::Create()                                 [verified] [pops 0]
 *   0x00073D90  CMoveMessage::Create()                                   [verified] [pops 0]
 *   0x00073DD0  CMoveBackMessage::Create()                               [verified] [pops 0]
 *   0x00073E10  CLoseMessage::Create()                                   [verified] [pops 0]
 *   0x00073E50  CLeapMessage::Create()                                   [verified] [pops 0]
 *   0x00073E90  CJumpMessage::Create()                                   [verified] [pops 0]
 *   0x00073ED0  CJumpAttackMessage::Create()                             [verified] [pops 0]
 *   0x00073F10  CIdleMessage::Create()                                   [verified] [pops 0]
 *   0x00073F50  CHuggerSwatMessage::Create()                             [verified] [pops 0]
 *   0x00073F90  CHiveTileMessage::Create()                               [verified] [pops 0]
 *   0x00073FD0  CHiveNodeMessage::Create()                               [verified] [pops 0]
 *   0x00074010  CHealMessage::Create()                                   [verified] [pops 0]
 *   0x00074050  CHarmMessage::Create()                                   [verified] [pops 0]
 *   0x00074090  CGoToSkullKeeperMessage::Create()                        [verified] [pops 0]
 *   0x000740D0  CGoHealMessage::Create()                                 [verified] [pops 0]
 *   0x00074110  CGainCreditsMessage::Create()                            [verified] [pops 0]
 *   0x00074150  CFormationMessage::Create()                              [verified] [pops 0]
 *   0x00074190  CFireMessage::Create()                                   [verified] [pops 0]
 *   0x000741D0  CFaceHuggedMessage::Create()                             [verified] [pops 0]
 *   0x00074210  CExitMessage::Create()                                   [verified] [pops 0]
 *   0x00074250  CEnterMessage::Create()                                  [verified] [pops 0]
 *   0x00074290  CEatMessage::Create()                                    [verified] [pops 0]
 *   0x000742D0  CDualPlayAnimMessage::Create()                           [verified] [pops 0]
 *   0x00074310  CDropMessage::Create()                                   [verified] [pops 0]
 *   0x00074350  CDragMessage::Create()                                   [verified] [pops 0]
 *   0x00074390  CDieMessage::Create()                                    [verified] [pops 0]
 *   0x000743D0  CDetachMessage::Create()                                 [verified] [pops 0]
 *   0x00074410  CDetachEggSackMessage::Create()                          [verified] [pops 0]
 *   0x00074450  CDecapitateMessage::Create()                             [verified] [pops 0]
 *   0x00074490  CCreateEggSackMessage::Create()                          [verified] [pops 0]
 *   0x000744D0  CCommandRunMessage::Create()                             [verified] [pops 0]
 *   0x00074510  CCommandMoveMessage::Create()                            [verified] [pops 0]
 *   0x00074550  CCommandGuardMessage::Create()                           [verified] [pops 0]
 *   0x00074590  CCommandAttackMessage::Create()                          [verified] [pops 0]
 *   0x000745D0  CCommandAttackFrenzyMessage::Create()                    [verified] [pops 0]
 *   0x00074610  CCocoonMessage::Create()                                 [verified] [pops 0]
 *   0x00074650  CCloakMessage::Create()                                  [verified] [pops 0]
 *   0x00074690  CClearAnimMessage::Create()                              [verified] [pops 0]
 *   0x000746D0  CChestBurstMessage::Create()                             [verified] [pops 0]
 *   0x00074710  CChangeAnimTableMessage::Create()                        [verified] [pops 0]
 *   0x00074750  CCameraOrbitMessage::Create()                            [verified] [pops 0]
 *   0x00074790  CCameraMoveMessage::Create()                             [verified] [pops 0]
 *   0x000747D0  CCameraLerpMessage::Create()                             [verified] [pops 0]
 *   0x00074810  CAttackMessage::Create()                                 [verified] [pops 0]
 *   0x00074850  CAttackListMessage::Create()                             [verified] [pops 0]
 *   0x00074890  CAimMessage::Create()                                    [verified] [pops 0]
 *   0x000748D0  CActivateAlarmMessage::Create()                          [verified] [pops 0]
 *   0x00074910  GMiniMap::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [verified] [in: ecx,edx; pops 12]
 *   0x00074960  sub_00074960                                             [verified] [pops 0]
 *   0x00074970  GMiniMap::IsDerivedFromClassId(unsigned int)             [verified] [pops 4]
 *   0x000749B0  sub_000749B0                                             [verified] [in: edi; pops 0; returns eax]
 *   0x00074E40  GMiniMap::~GMiniMap()                                    [verified] [in: ecx; pops 4]
 *   0x00074E50  sub_00074E50                                             [verified] [in: esi; pops 0]
 *   0x00074ED0  GMiniMap::SpecifyEditable(EditableInfo * &)              [verified] [in: eax; pops 4]
 *   0x00075240  GMiniMap::Process()                                      [verified] [in: ecx; pops 0]
 *   0x000757E0  GMiniMap::Display(bool)                                  [verified] [in: ecx; pops 4]
 *   0x000759A0  sub_000759A0                                             [verified] [in: ecx; pops 0]
 *   0x00075C30  GMiniMap::SetCamPointerPos(CVector)                      [verified] [in: esi; pops 12]
 *   0x00075CF0  GMiniMap::GetCamPointerPos()                             [verified] [in: eax,ecx; pops 0; returns eax]
 *   0x00075D70  GMiniMap::MoveCamPointerPos(CVector)                     [verified] [in: ecx; pops 12]
 *   0x00075EA0  GMiniMap::MiniMapMode(bool)                              [verified] [in: eax,ecx; pops 0]
 *   0x00075EF0  GMiniMap::GoToBattleEvent()                              [verified] [in: edx; pops 0]
 *   0x00076010  GMiniMap::SetBattleEvent(CVector *, bool, int)           [verified] [in: eax,edx; pops 8; returns eax]
 *   0x00076200  GMiniMap::UpdateBattleEvents()                           [verified] [in: edx; pops 0]
 *   0x00076250  GMiniMap::ClearBattleEvents()                            [verified] [in: eax; pops 0]
 *   0x00076270  GMiniMap::RemoveFromLocArray(HGOBJECT)                   [verified] [in: ecx; pops 4]
 *   0x000AFAA0  GMoveViaMiniMapTrigger::Create(GObject *, HGOBJECT, Clas [verified] [in: ecx,edx; pops 12]
 *   0x000AFAF0  GMoveViaMiniMapTrigger::IsDerivedFromClassId(unsigned in [verified] [pops 4]
 *   0x000AFB30  GMoveViaMiniMapTrigger::Process()                        [verified] [in: ecx; pops 0]
 *   0x000B1280  GMoveMinimapCursorTrigger::Create(GObject *, HGOBJECT, C [verified] [in: ecx,edx; pops 12]
 *   0x000B12D0  GMoveMinimapCursorTrigger::IsDerivedFromClassId(unsigned [verified] [pops 4]
 *   0x000B1310  GMoveMinimapCursorTrigger::SpecifyEditable(EditableInfo  [verified] [in: eax; pops 4]
 *   0x000B1380  GMoveMinimapCursorTrigger::Process()                     [verified] [in: ecx; pops 0]
 *   0x000BD5A0  GMiniMapTriggerButton::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000BD5F0  sub_000BD5F0                                             [verified] [in: esi; pops 0; returns eax]
 *   0x000BD640  GMiniMapTriggerButton::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000C07B0  GMiniMapButton::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000C0800  GMiniMapButton::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x000C0840  sub_000C0840                                             [verified] [in: esi; pops 0; returns eax]
 *   0x000C08A0  GMiniMapButton::~GMiniMapButton()                        [verified] [in: ecx; pops 4]
 *   0x000C08C0  GMiniMapButton::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x00115750  MiniMapMarker::MiniMapMarker()                           [verified] [in: eax; pops 0; returns eax]
 *   0x001157C0  MiniMapMarker::~MiniMapMarker()                          [verified] [in: eax; pops 0]
 *   0x00115820  MiniMapMarker::SetStyle(ParticleDef *)                   [verified] [in: eax,edi; pops 0]
 *   0x00115A70  MiniMapMarker::Process()                                 [verified] [in: ecx; pops 0]
 *   0x00115D50  sub_00115D50                                             [verified] [in: ecx; pops 0]
 *   0x00164770  sub_00164770                                             [verified] [pops 0]
 *   0x001647A0  sub_001647A0                                             [verified] [pops 0]
 *   0x001647D0  sub_001647D0                                             [verified] [pops 0]
 *   0x00164800  sub_00164800                                             [verified] [pops 0]
 *   0x00164830  sub_00164830                                             [verified] [pops 0]
 *   0x00164860  sub_00164860                                             [verified] [pops 0]
 *   0x00164890  sub_00164890                                             [verified] [pops 0]
 *   0x001648C0  sub_001648C0                                             [verified] [pops 0]
 *   0x001648F0  sub_001648F0                                             [verified] [pops 0]
 *   0x00164920  sub_00164920                                             [verified] [pops 0]
 *   0x00164950  sub_00164950                                             [verified] [pops 0]
 *   0x00164980  sub_00164980                                             [verified] [pops 0]
 *   0x001649B0  sub_001649B0                                             [verified] [pops 0]
 *   0x001649E0  sub_001649E0                                             [verified] [pops 0]
 *   0x00164A10  sub_00164A10                                             [verified] [pops 0]
 *   0x00164A40  sub_00164A40                                             [verified] [pops 0]
 *   0x00164A70  sub_00164A70                                             [verified] [pops 0]
 *   0x00164AA0  sub_00164AA0                                             [verified] [pops 0]
 *   0x00164AD0  sub_00164AD0                                             [verified] [pops 0]
 *   0x00164B00  sub_00164B00                                             [verified] [pops 0]
 *   0x00164B30  sub_00164B30                                             [verified] [pops 0]
 *   0x00164B60  sub_00164B60                                             [verified] [pops 0]
 *   0x00164B90  sub_00164B90                                             [verified] [pops 0]
 *   0x00164BC0  sub_00164BC0                                             [verified] [pops 0]
 *   0x00164BF0  sub_00164BF0                                             [verified] [pops 0]
 *   0x00164C20  sub_00164C20                                             [verified] [pops 0]
 *   0x00164C50  sub_00164C50                                             [verified] [pops 0]
 *   0x00164C80  sub_00164C80                                             [verified] [pops 0]
 *   0x00164CB0  sub_00164CB0                                             [verified] [pops 0]
 *   0x00164CE0  sub_00164CE0                                             [verified] [pops 0]
 *   0x00164D10  sub_00164D10                                             [verified] [pops 0]
 *   0x00164D40  sub_00164D40                                             [verified] [pops 0]
 *   0x00164D70  sub_00164D70                                             [verified] [pops 0]
 *   0x00164DA0  sub_00164DA0                                             [verified] [pops 0]
 *   0x00164DD0  sub_00164DD0                                             [verified] [pops 0]
 *   0x00164E00  sub_00164E00                                             [verified] [pops 0]
 *   0x00164E30  sub_00164E30                                             [verified] [pops 0]
 *   0x00164E60  sub_00164E60                                             [verified] [pops 0]
 *   0x00164E90  sub_00164E90                                             [verified] [pops 0]
 *   0x00164EC0  sub_00164EC0                                             [verified] [pops 0]
 *   0x00164EF0  sub_00164EF0                                             [verified] [pops 0]
 *   0x00164F20  sub_00164F20                                             [verified] [pops 0]
 *   0x00164F50  sub_00164F50                                             [verified] [pops 0]
 *   0x00164F80  sub_00164F80                                             [verified] [pops 0]
 *   0x00164FB0  sub_00164FB0                                             [verified] [pops 0]
 *   0x00164FE0  sub_00164FE0                                             [verified] [pops 0]
 *   0x00165010  sub_00165010                                             [verified] [pops 0]
 *   0x00165040  sub_00165040                                             [verified] [pops 0]
 *   0x00165070  sub_00165070                                             [verified] [pops 0]
 *   0x001650A0  sub_001650A0                                             [verified] [pops 0]
 *   0x001650D0  sub_001650D0                                             [verified] [pops 0]
 *   0x00165100  sub_00165100                                             [verified] [pops 0]
 *   0x00165130  sub_00165130                                             [verified] [pops 0]
 *   0x00165160  sub_00165160                                             [verified] [pops 0]
 *   0x00165190  sub_00165190                                             [verified] [pops 0]
 *   0x001651C0  sub_001651C0                                             [verified] [pops 0]
 *   0x001651F0  sub_001651F0                                             [verified] [pops 0]
 *   0x00165220  sub_00165220                                             [verified] [pops 0]
 *   0x00165250  sub_00165250                                             [verified] [pops 0]
 *   0x00165280  sub_00165280                                             [verified] [pops 0]
 *   0x001652B0  sub_001652B0                                             [verified] [pops 0]
 *   0x001652E0  sub_001652E0                                             [verified] [pops 0]
 *   0x00165310  sub_00165310                                             [verified] [pops 0]
 *   0x00165340  sub_00165340                                             [verified] [pops 0]
 *   0x00165370  sub_00165370                                             [verified] [pops 0]
 *   0x001653A0  sub_001653A0                                             [verified] [pops 0]
 *   0x001653D0  sub_001653D0                                             [verified] [pops 0]
 *   0x00165400  sub_00165400                                             [verified] [pops 0]
 *   0x00165430  sub_00165430                                             [verified] [pops 0]
 *   0x00165460  sub_00165460                                             [verified] [pops 0]
 *   0x00165490  sub_00165490                                             [verified] [pops 0]
 *   0x001654C0  sub_001654C0                                             [verified] [pops 0]
 *   0x001654F0  sub_001654F0                                             [verified] [pops 0]
 *   0x00165520  sub_00165520                                             [verified] [pops 0]
 *   0x00165550  sub_00165550                                             [verified] [pops 0]
 *   0x00165580  sub_00165580                                             [verified] [pops 0]
 *   0x001655B0  sub_001655B0                                             [verified] [pops 0]
 *   0x001655E0  sub_001655E0                                             [verified] [pops 0]
 *   0x00165610  sub_00165610                                             [verified] [pops 0]
 *   0x00165640  sub_00165640                                             [verified] [pops 0]
 *   0x00165670  sub_00165670                                             [verified] [pops 0]
 *   0x0016A780  sub_0016A780                                             [verified] [pops 0]
 *   0x0016A900  sub_0016A900                                             [verified] [pops 0]
 *   0x0016C280  sub_0016C280                                             [verified] [pops 0]
 *   0x0016C4C0  sub_0016C4C0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include <cstring>
#include "avpe/MenuItem.h"
#include "avpe/Trigger.h"
#include "avpe/ZArray.h"

/*
 * GMiniMap: the minimap panel of the mission HUD (one per mission:
 * GMiniMap::pThe). Map coordinates run 0..MapWidth/MapHeight; a world point
 * w maps to (w + Offset) * MapPerWorld, and back as m * WorldPerMap - Offset.
 * The camera pointer (m_CamPointer, in map coordinates) is the minimap's
 * view of where the camera looks; while the minimap has the input
 * (MiniMapMode) the stick moves it and the camera follows.
 *
 * Battle events: a ring of 8 recent fights (map coordinates and the game
 * time each expires), newest at m_BattleHead. GoToBattleEvent cycles the
 * camera through them on repeated presses; SetBattleEvent records one and
 * raises the "under attack" warning.
 *
 * The Xbox layout is the PS2's plus 0x10 (GMenuItem is 0x240 bytes on PS2,
 * 0x250 here). The PS2 build (symbols intact) shows the source structure;
 * two of its loops index the head event on every pass instead of the one
 * they step to (UpdateBattleEvents, SetBattleEvent's search), which the
 * Xbox code keeps.
 */

namespace avpe {

/* MiniMapMarker: an animated mark (the camera pointer's on the minimap).
 * All markers form a list from MiniMapMarker::pThe (the first one made is
 * the head). A marker plays a chain of ParticleDef keyframes: each lasts a
 * random time from its Life range and blends the colour, size and spin
 * towards the next keyframe's; at the end of the chain a marker flagged to
 * do so frees itself. */
struct MiniMapMarker {
    CVector  Pos;               /* +0x00  map position */
    uint32_t m_pPos;            /* +0x0C  &Pos */
    uint32_t m_10;              /* +0x10 */
    uint32_t pStyle;            /* +0x14  ParticleDef *: the first keyframe; null: not drawn */
    uint8_t  _18[0x08];
    float    m_Color[4];        /* +0x20  RGBA now */
    float    m_TargetColor[4];  /* +0x30  RGBA at the next keyframe */
    float    m_Size;            /* +0x40 */
    float    m_TargetSize;      /* +0x44 */
    uint8_t  _48[0x18];
    CVector  m_Vec;             /* +0x60  z: spin rate (x, y: 0) */
    CVector  m_TargetVec;       /* +0x6C */
    float    m_Life;            /* +0x78  length of this keyframe (s) */
    float    m_InvLife;         /* +0x7C */
    float    m_Time;            /* +0x80  time into this keyframe */
    uint8_t  _84[0x18];
    uint32_t m_pDef;            /* +0x9C  the current keyframe */
    uint8_t  _A0[0x10];
    uint32_t m_Priority;        /* +0xB0 */
    uint32_t m_Flags;           /* +0xB4  1: free itself at the end of the chain */
    float    m_Accum;           /* +0xB8  time not yet stepped */
    float    m_Spin;            /* +0xBC  the spin rate, integrated */
    uint32_t m_Prev;            /* +0xC0 */
    uint32_t m_Next;            /* +0xC4 */
    uint8_t  _C8[0x08];

    MiniMapMarker *Construct();
    void Destruct();
    void SetStyle(uint32_t def);
    void Process();
    void BlendTargets(uint32_t next);
};
static_assert(sizeof(MiniMapMarker) == 0xD0, "camera marker block");
static_assert(offsetof(MiniMapMarker, m_Color) == 0x20 && offsetof(MiniMapMarker, m_Vec) == 0x60 &&
              offsetof(MiniMapMarker, m_pDef) == 0x9C && offsetof(MiniMapMarker, m_Prev) == 0xC0, "MiniMapMarker layout");

/* ParticleDef, as far as markers read it: one keyframe. A range is
 * {min, max, exponent}: min + (max - min) * rand^exponent. */
struct ParticleDef_View {
    float    Color0[4];         /* +0x00 */
    float    Color1[4];         /* +0x10  the colour is random between the two */
    uint8_t  _20[0x0C];
    float    Size[3];           /* +0x2C  range */
    uint8_t  _38[0x18];
    CVector  Vec0;              /* +0x50 */
    CVector  Vec1;              /* +0x5C  spin: random between Vec0.z and Vec1.z */
    uint8_t  _68[0x20];
    float    Life[3];           /* +0x88  range */
    uint8_t  _94[0x04];
    uint32_t pNext;             /* +0x98  the next keyframe */
};
static_assert(offsetof(ParticleDef_View, Size) == 0x2C && offsetof(ParticleDef_View, Vec1) == 0x5C &&
              offsetof(ParticleDef_View, Life) == 0x88 && offsetof(ParticleDef_View, pNext) == 0x98, "ParticleDef layout");

struct GMiniMapBattleEvent {
    CVector Pos;                /* map coordinates */
    float   Time;               /* game time the event expires */
};

/* A rectangle in screen pixels, as the menu editor stores it. */
struct IRect { int32_t left, top, right, bottom; };

/* GMiniMapButton: the HUD panel the minimap sits in (GMiniMap::pMiniMapMenu);
 * the map grows from NormalRect to ExpandedRect as m_Expansion goes 0..1. */
struct GMiniMapButton : GMenuButton {
    IRect    NormalRect;        /* 0x260 */
    IRect    ExpandedRect;      /* 0x270 */

    GMiniMapButton *Construct();
    GMiniMapButton *Destruct();
};

/* GMiniMapTriggerButton: a HUD button that opens the minimap (no fields). */
struct GMiniMapTriggerButton : GMenuButton {
    GMiniMapTriggerButton *Construct();
};
static_assert(sizeof(GMiniMapTriggerButton) == 0x260, "GMiniMapTriggerButton is 0x260 bytes");

/* GMoveViaMiniMapTrigger: true once the player has moved the camera with
 * the minimap after the trigger became active (tutorial). */
struct GMoveViaMiniMapTrigger : GTrigger {
    float    m_ActiveTime;      /* 0x24C  game time the parents first were active */
    bool Process();
};
static_assert(sizeof(GMoveViaMiniMapTrigger) == 0x250, "GMoveViaMiniMapTrigger is 0x250 bytes");

/* GMoveMinimapCursorTrigger: true while the minimap's camera pointer is
 * more than Distance from where the camera looks (tutorial). */
struct GMoveMinimapCursorTrigger : GTrigger {
    float    Distance;          /* 0x24C */
    bool Process();
};
static_assert(sizeof(GMoveMinimapCursorTrigger) == 0x250, "GMoveMinimapCursorTrigger is 0x250 bytes");
static_assert(sizeof(GMiniMapButton) == 0x280, "GMiniMapButton is 0x280 bytes");

/* A mark the minimap draws this frame (Process clears the lists; the
 * drawing code fills them). The first word after the last is NowhereVector. */
struct GMiniMapMark {
    CVector  Pos;
    uint8_t  _0C[0x14];
};

struct GMiniMap : GMenuItem {
    int32_t  m_BattleCycle;     /* 0x250  presses of GoToBattleEvent in quick succession */
    float    m_BattleClickTime; /* 0x254  a press before this continues the cycle */
    float    BaseBattleEventClickSpeed; /* 0x258 */
    uint8_t  _25C;
    uint8_t  m_MiniMapMode;     /* 0x25D  MiniMapMode(true): the minimap has the input */
    uint8_t  m_25E;             /* 0x25E  set: the camera's stick handler leaves the minimap alone */
    uint8_t  m_Displayed;       /* 0x25F  Display(bool) */
    MiniMapMarker m_CamMarker;  /* 0x260  the camera pointer's mark */
    uint32_t MarkStyles[75];    /* 0x330  ParticleDef * per mark type */
    uint32_t MarkPriorities[75]; /* 0x45C */
    uint32_t CameraTexture;     /* 0x588 */
    uint8_t  _58C[0x04];
    float    m_Expansion;       /* 0x590  0: NormalRect, 1: ExpandedRect */
    float    m_LastExpansion;   /* 0x594 */
    float    m_WorldMinX;       /* 0x598  the world's extent: the union of GfsWorld's locations */
    float    m_WorldMinY;       /* 0x59C */
    float    m_WorldMaxX;       /* 0x5A0 */
    float    m_WorldMaxY;       /* 0x5A4 */
    int32_t  m_NumMarks;        /* 0x5A8 */
    uint8_t  _5AC[0x04];
    GMiniMapMark m_Marks[51];   /* 0x5B0 */
    int32_t  m_NumMarks2;       /* 0xC10 */
    uint8_t  _C14[0x0C];
    GMiniMapMark m_Marks2[6];   /* 0xC20 */
    CVector  m_CamPointer;      /* 0xCE0  map coordinates */
    uint8_t  _CEC[0x5C];
    CRender  m_Layers[5];       /* 0xD48  the map's drawables */
    float    m_MessageTime;     /* 0xF64  no lower-priority warning before this */
    float    m_MapPerWorld;     /* 0xF68 */
    float    m_WorldPerMap;     /* 0xF6C */
    float    m_MapWidth;        /* 0xF70 */
    float    m_MapHeight;       /* 0xF74 */
    float    m_CenterX;         /* 0xF78  centre of the panel on screen */
    float    m_CenterY;         /* 0xF7C */
    float    m_OffsetX;         /* 0xF80  world to map: (w + Offset) * MapPerWorld */
    float    m_OffsetY;         /* 0xF84 */
    float    m_ScreenX;         /* 0xF88  top left of the map on screen */
    float    m_ScreenY;         /* 0xF8C */
    float    m_ScreenZ;         /* 0xF90  0 */
    /* the same transform again, as the drawing code reads it */
    float    m_XOffsetX;        /* 0xF94 */
    float    m_XOffsetY;        /* 0xF98 */
    float    m_XScale;          /* 0xF9C */
    float    m_XWidth;          /* 0xFA0 */
    float    m_XHeight;         /* 0xFA4 */
    float    m_XZero;           /* 0xFA8 */
    float    m_XScreenX;        /* 0xFAC */
    float    m_XScreenY;        /* 0xFB0 */
    float    m_XWidth2;         /* 0xFB4 */
    float    m_XHeight2;        /* 0xFB8 */
    float    m_PanelWidth;      /* 0xFBC */
    float    m_PanelHeight;     /* 0xFC0 */
    uint8_t  m_CameraSprite[0x5C]; /* 0xFC4  what the camera layer draws: +8 flags, +0x40 the texture */
    int32_t  m_BattleHead;      /* 0x1020  newest battle event */
    int32_t  m_NumBattleEvents; /* 0x1024 */
    GMiniMapBattleEvent m_BattleEvents[8]; /* 0x1028 */
    uint32_t pTexture;          /* 0x10A8 */
    float    BattleRadiusSquared; /* 0x10AC  a fight this close to a recorded one updates it */
    float    BattleTimeout;     /* 0x10B0 */
    float    MessageTimeout;    /* 0x10B4 */
    uint8_t  _10B8[0x04];
    float    CameraSpeed;       /* 0x10BC  camera pointer speed (map units per stick unit) */
    uint8_t  m_MessagePriority; /* 0x10C0  priority of the last warning */
    uint8_t  _10C1[0x03];
    ZArray<HGOBJECT, 32, 0> m_LocArray; /* 0x10C4  objects shown on the map */
    int32_t  m_10D4;            /* 0x10D4  -1 */
    uint32_t m_10D8;            /* 0x10D8 */
    uint8_t  _10DC[0x04];

    GMiniMap *Construct();
    GMiniMap *Destruct();
    bool Process();
    uint32_t Display(bool show);
    void SetUpCorners();
    void SetCamPointerPos(CVector v);
    CVector GetCamPointerPos();
    uint32_t MoveCamPointerPos(CVector d);
    void MiniMapMode(bool on);
    uint32_t GoToBattleEvent();
    bool SetBattleEvent(CVector *pPos, bool bQuiet, int priority);
    void UpdateBattleEvents();
    void ClearBattleEvents();
    void RemoveFromLocArray(HGOBJECT h);
};
static_assert(sizeof(GMiniMap) == 0x10E0, "GMiniMap is 0x10E0 bytes");
static_assert(offsetof(GMiniMap, m_CamMarker) == 0x260 && offsetof(GMiniMap, MarkStyles) == 0x330 &&
              offsetof(GMiniMap, CameraTexture) == 0x588 && offsetof(GMiniMap, m_Expansion) == 0x590 &&
              offsetof(GMiniMap, m_NumMarks) == 0x5A8 && offsetof(GMiniMap, m_Marks) == 0x5B0 &&
              offsetof(GMiniMap, m_NumMarks2) == 0xC10 && offsetof(GMiniMap, m_Marks2) == 0xC20 &&
              offsetof(GMiniMap, m_CamPointer) == 0xCE0 && offsetof(GMiniMap, m_Layers) == 0xD48 &&
              offsetof(GMiniMap, m_MessageTime) == 0xF64 && offsetof(GMiniMap, m_OffsetX) == 0xF80 &&
              offsetof(GMiniMap, m_PanelHeight) == 0xFC0 &&
              offsetof(GMiniMap, m_BattleHead) == 0x1020 && offsetof(GMiniMap, pTexture) == 0x10A8 &&
              offsetof(GMiniMap, CameraSpeed) == 0x10BC && offsetof(GMiniMap, m_LocArray) == 0x10C4, "GMiniMap layout");

/* GFOWManager (fog of war), as far as the minimap uses it: the map's
 * corners on screen, for the fog drawn over it. */
struct GFOWManager_View {
    uint8_t  _00[0x50];
    CVector  MapTopLeft;        /* 0x50 */
    CVector  MapBottomRight;    /* 0x5C */
};

/* GfsWorld's locations: the pieces of terrain, each with its extent. */
struct GfsLocation_View {
    uint8_t  _00[0x70];
    float    MinX, MinY;        /* 0x70 */
    uint8_t  _78[0x04];
    float    MaxX, MaxY;        /* 0x7C */
};

/* GAvPCamera, as far as the minimap uses it (AvPCamera.cpp). */
struct GAvPCamera_View {
    uint8_t  _000[0x10C];
    CVector  LookAt;            /* 0x10C */
    uint8_t  _118[0x30];
    uint32_t m_148;             /* 0x148  Move clears it */
};

static inline uint32_t &GMiniMap_pThe()        { return m32(0x002F6990); }
static inline GMiniMapButton *pMiniMapMenu()    { return m32(0x002F6994) ? (GMiniMapButton *)XBOX_PTR(m32(0x002F6994)) : nullptr; }
static inline uint32_t g_FOWManager()           { return m32(0x002F67F8); }  /* GFOWManager::pThe */
static inline uint32_t g_World()                { return m32(0x002F687C); }  /* GfsWorld::pThe; +0x6C: number of locations */
static inline uint32_t GfsWorld_Location(int i) { return m32(0x002CC2A0 + 4 * i); }  /* GfsWorld::LocationArray */
static inline uint32_t &MiniMapMarker_pThe()    { return m32(0x002F677C); }
static inline uint32_t g_AvPCamera()       { return m32(0x002F6AF4); }  /* GAvPCamera::pThe */
static inline uint32_t g_InGameMenu()      { return m32(0x002F68E8); }  /* GInGameMenu::pThe */
static inline uint32_t g_PlayerManagers()  { return m32(0x002F6AE4); }  /* +0x78: the human player's GPlayerManager */
static inline const CVector &NowhereVector() { return *(const CVector *)XBOX_PTR(0x00304EDC); }

enum : uint32_t {
    GAvPCamera_ProcessMovePhysics = 0x0002A1B0,  /* eax: camera; (bool) */
    GInGameMenu_Refresh           = 0x000B9DA0,  /* ecx: menu */
    GPlayerManager_BattleWarning  = 0x0005FBF0,  /* edi: manager; (int priority) */
    MarkStyle_CamPointer          = 65,          /* MarkStyles[65]: the camera pointer */
    GMenuItem_Display             = 0x000E42C0,  /* ecx: item; (bool) */
    TbdFixup_Get                  = 0x00026E70,  /* esi: name; (out, 0): out = the named element (its first word: the resource) */
    CRandom_Rand                  = 0x00027630,  /* (float max): [0, max) in st(0) */
    RandomRange                   = 0x001156A0,  /* esi: range {min, max, exponent}; st(0) */
    CRT_CIpow                     = 0x0014F7E4,  /* st(1) ** st(0) in st(0) */
    VT_CRendMiniMapObjects        = 0x00210B1C,
    CRender_Destruct              = 0x000DA940,  /* ecx: render */
    VT_GMiniMap                   = 0x00239E8C,
    VT_GMiniMapButton             = 0x002212DC,
    VT_GMiniMapTriggerButton      = 0x002213D4,
    CVector_Sub                   = 0x00027420,  /* eax: out, edx: a, ecx: b; out = a - b */
};

static inline uint32_t guest(const void *p) { return guest_va(p); }

/* ---- life cycle and display ----------------------------------------- */

/* 0x000749B0  GMiniMap::GMiniMap (edi: this). Outside the boot class-table
 * build it becomes GMiniMap::pThe, defaults its speeds and builds the map's
 * layers from the named render resources: the map image, the objects (the
 * first mark list), the camera frame and the X markers (the second). */
GMiniMap *GMiniMap::Construct()
{
    GuestFrame f(0x10);                                     /* the lookup's result (+0xC), ebx, ebp, esi */
    gcall(GMenuItem_Construct, 0, {}, regs().set(EAX, guest(this)));
    m_vtable = VT_GMiniMap;
    m_CamMarker.Construct();
    for (int i = 0; i < 5; i++)
        gcall(CRender_Construct, 0, {}, regs().set(ECX, guest(&m_Layers[i])));
    m_LocArray.m_pData = 0;                                 /* ZArray() */
    m_LocArray.m_Size = 0;
    m_LocArray.m_Count = 0;
    m_LocArray.m_Default.h = 0;
    if (g_ClassTableBuild())
        return this;
    GMiniMap_pThe() = guest(this);
    if (CameraSpeed <= 0.0f)
        CameraSpeed = 128.0f;
    if (MessageTimeout <= 0.0f)
        MessageTimeout = 10.0f;
    gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_Render)));

    /* a layer: what it draws from, the named resource, its draw order */
    auto resource = [&](uint32_t name) {
        gcall(TbdFixup_Get, 8, {f.va(0xC), 0}, regs().set(ESI, name));
        return m32(f.at<uint32_t>(0xC));
    };
    auto attach = [&](CRender &r, uint32_t res) {
        gcall(CRender_Attach, 8, {res, 0}, regs().set(ESI, guest(&r)));
    };
    uint32_t res = resource(AVPE_STR(0x0023A064, "RendMiniMapImage"));
    CRender &image = m_Layers[1];
    image.m_pPos = guest(&m_XScreenX);
    image.m_pRot = guest(&m_XHeight2);
    image.m_18 = 0;
    image.m_pData = pTexture;
    attach(image, res);
    image.m_42 = 0x8019;
    image.m_30 = 7;
    image.Link();

    res = resource(AVPE_STR(0x0023A050, "RendMiniMapObjects"));
    CRender &objects = m_Layers[2];
    objects.m_pRot = guest(&m_XOffsetX);
    objects.m_pPos = guest(&m_ScreenX);
    objects.m_18 = 0;
    objects.m_pData = guest(m_Marks);
    attach(objects, res);
    objects.m_42 = 0x8032;
    objects.m_30 = 7;
    objects.Link();

    res = resource(AVPE_STR(0x0023A03C, "RendMiniMapCamera"));
    CRender &camera = m_Layers[0];
    camera.m_pPos = guest(&m_ScreenX);
    camera.m_pRot = guest(&m_XOffsetX);
    camera.m_18 = 0;
    camera.m_pData = guest(&m_XWidth);
    attach(camera, res);
    camera.m_42 = 0x81C2;
    camera.m_30 = 7;
    m32(guest(m_CameraSprite) + 8) = 0x20000020;
    m32(guest(m_CameraSprite) + 0x40) = CameraTexture;
    camera.m_28 = guest(m_CameraSprite);
    camera.Link();

    res = resource(AVPE_STR(0x0023A028, "RendMiniMapXMarker"));
    CRender &xmarks = m_Layers[3];
    xmarks.m_pPos = guest(&m_ScreenX);
    xmarks.m_pRot = guest(&m_XOffsetX);
    xmarks.m_18 = 0;
    xmarks.m_pData = guest(m_Marks2);
    attach(xmarks, res);
    xmarks.m_42 = 0x8226;
    xmarks.m_30 = 7;
    xmarks.Link();

    m_10D4 = -1;
    m_10D8 = 0;
    _25C = 1;
    m_25E = 0;
    m_NumMarks = 0;
    const CVector &no = NowhereVector();
    for (int i = 0; i < 50; i++)
        m_Marks[i].Pos = no;
    for (int i = 0; i < 5; i++)
        m_Marks2[i].Pos = no;
    for (int i = 0; i < 8; i++)
        m_BattleEvents[i].Time = 0.0f;
    m_CamPointer = no;
    m_CamMarker.m_pPos = guest(&m_CamMarker.Pos);
    m_CamMarker.Pos.x = m_CamPointer.x;
    m_CamMarker.m_Priority = MarkPriorities[MarkStyle_CamPointer];
    m_CamMarker.Pos.y = m_CamPointer.y;
    m_CamMarker.Pos.z = 0.0f;
    m_CamMarker.pStyle = 0;
    m_BattleHead = 7;
    m_Displayed = 1;
    return this;
}

/* 0x00074E50  ~GMiniMap, the body (0x74E40 is the virtual destructor: it
 * calls this and returns this). */
GMiniMap *GMiniMap::Destruct()
{
    m_vtable = VT_GMiniMap;
    if (!g_ClassTableBuild())
        GMiniMap_pThe() = 0;
    if (m_LocArray.m_pData)                                 /* ~ZArray: frees the block only */
        ZFree(m_LocArray.m_pData);
    m_LocArray.m_pData = 0;
    for (int i = 4; i >= 0; i--)
        gcall(CRender_Destruct, 0, {}, regs().set(ECX, guest(&m_Layers[i])));
    m_CamMarker.Destruct();
    gcall(GMenuItem_Destruct, 0, {}, regs().set(ECX, guest(this)));   /* a tail jump in the original */
    return this;
}

/* 0x000757E0  Show or hide the minimap: its five layers go into the render
 * list only while the HUD panel it sits in exists. eax: the last layer's
 * Link or Unlink (its resource's call, a tail jump, or the render). */
uint32_t GMiniMap::Display(bool show)
{
    GuestFrame f(12);                                       /* ebx, esi, edi */
    gcall(GMenuItem_Display, 4, {(uint32_t)show}, regs().set(ECX, guest(this)));
    m_Displayed = show;
    if (show && pMiniMapMenu()) {
        uint32_t e = 0;
        for (int i = 0; i < 5; i++)
            e = gcall(CRender_Link, 0, {}, regs().set(ESI, guest(&m_Layers[i])));
        return e;
    }
    for (int i = 0; i < 4; i++)
        m_Layers[i].Unlink();
    /* the fifth inline too; the out-of-line copy is the same code and gives its eax */
    return gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_Layers[4])));
}

/* 0x000759A0  Fit the map into the HUD panel: the panel's rectangle (between
 * NormalRect and ExpandedRect by m_Expansion), the world's extent scaled to
 * fit it keeping its shape, centred. The fog of war gets the panel's
 * corners. x87 detail: the left and top offsets are rounded to float before
 * the add, the right and bottom ones are not; the scale that wins the
 * comparison is kept unrounded when it is the horizontal one. */
void GMiniMap::SetUpCorners()
{
    GuestFrame f(0x34);                                     /* locals, esi */
    GMiniMapButton *b = pMiniMapMenu();
    const IRect &n = b->NormalRect, &e = b->ExpandedRect;
    double s = m_Expansion;
    float dBottom = (float)(e.bottom - n.bottom);
    float l = (float)((double)n.left + (double)(float)((double)(e.left - n.left) * s));
    float t = (float)((double)n.top + (double)(float)(s * (double)(e.top - n.top)));
    float bt = (float)((double)n.bottom + s * dBottom);
    float r = (float)((double)n.right + s * (double)(e.right - n.right));
    if (uint32_t fow = g_FOWManager()) {
        GFOWManager_View *v = (GFOWManager_View *)XBOX_PTR(fow);
        v->MapTopLeft = CVector{l, t, 0.0f};
        v->MapBottomRight = CVector{r, bt, 0.0f};
    }
    double w = (double)r - l, h = (double)bt - t;
    float cx = (float)(((double)r + l) * 0.5), cy = (float)(((double)bt + t) * 0.5);
    float ww = (float)((double)m_WorldMaxX - m_WorldMinX), wh = (float)((double)m_WorldMaxY - m_WorldMinY);
    double sx = w / ww, sy = h / wh;
    double k = sy < (double)(float)sx ? (double)(float)sy : sx;    /* the smaller scale */
    m_MapPerWorld = (float)k;
    m_ScreenZ = 0.0f;
    m_XZero = 0.0f;
    m_WorldPerMap = (float)(1.0 / k);
    float mw = (float)(ww * k), mh = (float)(wh * k);
    m_MapWidth = mw;
    m_MapHeight = mh;
    m_OffsetX = -m_WorldMinX;
    m_CenterX = cx;
    m_OffsetY = -m_WorldMinY;
    m_CenterY = cy;
    m_XWidth = mw;
    m_XHeight = mh;
    float x0 = (float)(cx - mw * 0.5);
    m_ScreenX = x0;
    m_XScreenX = x0;
    m_XWidth2 = mw;
    float y0 = (float)(cy - mh * 0.5);
    m_ScreenY = y0;
    m_XScreenY = y0;
    m_XHeight2 = mh;
    m_XOffsetX = -m_WorldMinX;
    m_XOffsetY = -m_WorldMinY;
    m_XScale = (float)k;
    m_PanelWidth = (float)w;
    m_PanelHeight = (float)h;
}

/* 0x00075240  Each frame: clear the mark lists (the slot after the last
 * becomes NowhereVector), take the world's extent from GfsWorld's
 * locations, fit the map to the panel and keep the map drawn while the
 * panel exists; hide the camera pointer outside minimap mode; run the
 * marker that animates the marks. */
bool GMiniMap::Process()
{
    GuestFrame f(0x14);                                     /* ecx slot, ebx, ebp, esi, edi */
    const CVector &no = NowhereVector();
    ((GMiniMapMark *)XBOX_PTR(guest(m_Marks) + 32 * m_NumMarks))->Pos = no;   /* the terminator slot */
    m_NumMarks = 0;
    ((GMiniMapMark *)XBOX_PTR(guest(m_Marks2) + 32 * m_NumMarks2))->Pos = no;
    m_NumMarks2 = 0;
    if (GMiniMapButton *b = pMiniMapMenu()) {
        int n = (int32_t)m32(g_World() + 0x6C);
        for (int i = 0; i < n; i++) {
            const GfsLocation_View *l = (const GfsLocation_View *)XBOX_PTR(GfsWorld_Location(i));
            if (i == 0) {
                m_WorldMinY = l->MinY;
                m_WorldMinX = l->MinX;
                m_WorldMaxY = l->MaxY;
                m_WorldMaxX = l->MaxX;
                continue;
            }
            if (m_WorldMinY > l->MinY) m_WorldMinY = l->MinY;
            if (m_WorldMinX > l->MinX) m_WorldMinX = l->MinX;
            if (m_WorldMaxY < l->MaxY) m_WorldMaxY = l->MaxY;
            if (m_WorldMaxX < l->MaxX) m_WorldMaxX = l->MaxX;
        }
        if (b->m_Render.IsLinked()) {
            b->m_Render.m_38 = m_Expansion;
            if (m_Expansion != m_LastExpansion)
                m_LastExpansion = m_Expansion;
        }
        {
            CallFrame c;
            SetUpCorners();
        }
        m_Render.Link();
    } else {
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_Render)));
    }
    if (!m_MiniMapMode) {
        GuestFrame a(12);                                   /* the CVector argument */
        a.at<CVector>(0) = NowhereVector();
        CallFrame c;
        SetCamPointerPos(NowhereVector());
    }
    if (uint32_t mk = MiniMapMarker_pThe()) {
        CallFrame c;
        ((MiniMapMarker *)XBOX_PTR(mk))->Process();         /* every marker, through the list */
    }
    return true;
}

/* ---- the HUD panel and button ---------------------------------------- */

/* 0x000C0840  GMiniMapButton::GMiniMapButton (esi: this): the panel
 * registers itself as GMiniMap::pMiniMapMenu and takes no pad input. */
GMiniMapButton *GMiniMapButton::Construct()
{
    GuestFrame f(4);                                        /* the handle, as a local */
    ConstructButton();
    m_vtable = VT_GMiniMapButton;
    m32(0x002F6994) = guest(this);                          /* GMiniMap::pMiniMapMenu */
    gcall(GMenuItem_Joypad, 4, {0}, regs().set(ECX, guest(this)));
    return this;
}

/* 0x000C08A0  ~GMiniMapButton */
GMiniMapButton *GMiniMapButton::Destruct()
{
    GuestFrame f(4);                                        /* esi */
    m_vtable = VT_GMiniMapButton;
    m32(0x002F6994) = 0;
    gcall(GMenuItem_Destruct, 0, {}, regs().set(ECX, guest(this)));
    return this;
}

/* 0x000BD5F0  GMiniMapTriggerButton::GMiniMapTriggerButton (esi: this) */
GMiniMapTriggerButton *GMiniMapTriggerButton::Construct()
{
    GuestFrame f(4);
    ConstructButton(VT_GMiniMapTriggerButton);
    return this;
}

/* ---- tutorial triggers ----------------------------------------------- */

/* 0x000AFB30 */
bool GMoveViaMiniMapTrigger::Process()
{
    GuestFrame f(4);                                        /* esi */
    gcall(GTrigger_Process, 0, {}, regs().set(ECX, guest(this)));
    if (!bActive || !m_1B0)
        return false;
    if ((uint8_t)gcall(GTrigger_AreParentsActive, 0, {}, regs().set(ECX, guest(this))) && m_ActiveTime == 0.0f)
        m_ActiveTime = g_GameTime();
    if (m_ActiveTime > 0.0f && mf(g_InGameMenu() + 0x2B0) > m_ActiveTime) {   /* the minimap moved the camera since */
        bResult = 1;
        bDone = 1;
        return false;
    }
    bResult = 0;
    return false;
}

/* 0x000B1380 */
bool GMoveMinimapCursorTrigger::Process()
{
    GuestFrame f(0x1C);                                     /* two CVectors, esi */
    gcall(GTrigger_Process, 0, {}, regs().set(ECX, guest(this)));
    if (!bActive || !m_1B0)
        return false;
    GMiniMap *mm = GMiniMap_pThe() ? (GMiniMap *)XBOX_PTR(GMiniMap_pThe()) : nullptr;
    if (mm && mm->m_MiniMapMode) {
        CVector &p = f.at<CVector>(4);
        {
            CallFrame c;
            p = mm->GetCamPointerPos();
        }
        uint32_t d = gcall(CVector_Sub, 0, {}, regs().set(EAX, f.va(0x10)).set(EDX, f.va(4))
                                              .set(ECX, g_AvPCamera() + 0x10C));   /* p - camera LookAt */
        const CVector &v = *(const CVector *)XBOX_PTR(d);
        double dist = Distance;
        if (dist * dist < (double)v.x * v.x + (double)v.y * v.y) {
            bResult = 1;
            return false;
        }
    }
    bResult = 0;
    return false;
}

/* ---- MiniMapMarker ------------------------------------------------- */

static inline ParticleDef_View *pdef(uint32_t va) { return (ParticleDef_View *)XBOX_PTR(va); }
static inline double Rand1()                                    /* CRandom::Rand(1.0f) */
{
    gcall(CRandom_Rand, 4, {0x3F800000});
    return fpop();
}

/* A range's value, as the compiler inlines it (0x1156A0 out of line): the
 * draw is rounded to float before the exponent is applied, and only then. */
static double RangeValue(const float *r)
{
    if (r[0] == r[1])
        return r[0];
    double x = Rand1();
    if (*(const uint32_t *)&r[2] != 0x3F800000) {             /* exponent != 1.0f, compared as bits */
        fpush((float)x);
        fpush(r[2]);
        gcall(CRT_CIpow, 0, {});
        x = fpop();
    }
    return ((double)r[1] - r[0]) * x + r[0];
}
static double RangeValueCall(uint32_t range)                      /* the out-of-line copy */
{
    gcall(RandomRange, 0, {}, regs().set(ESI, range));
    return fpop();
}

/* 0x00115750  MiniMapMarker::MiniMapMarker (eax: this): the first marker
 * becomes the list's head; the others go in after it. */
MiniMapMarker *MiniMapMarker::Construct()
{
    m_Prev = 0;
    m_Next = 0;
    uint32_t head = MiniMapMarker_pThe();
    if (!head) {
        MiniMapMarker_pThe() = guest(this);
        return this;
    }
    m_Flags = 0;
    m_Accum = 0.0f;
    m_Spin = 0.0f;
    m_pPos = 0;
    m_10 = 0;
    pStyle = 0;
    MiniMapMarker *h = (MiniMapMarker *)XBOX_PTR(head);
    m_Next = h->m_Next;
    h->m_Next = guest(this);
    m_Prev = head;
    if (m_Next)
        ((MiniMapMarker *)XBOX_PTR(m_Next))->m_Prev = guest(this);
    return this;
}

/* 0x001157C0  ~MiniMapMarker (eax: this) */
void MiniMapMarker::Destruct()
{
    if (m_Next)
        ((MiniMapMarker *)XBOX_PTR(m_Next))->m_Prev = m_Prev;
    if (m_Prev)
        ((MiniMapMarker *)XBOX_PTR(m_Prev))->m_Next = m_Next;
    if (MiniMapMarker_pThe() == guest(this))
        MiniMapMarker_pThe() = m_Next;
    m_Prev = 0;
    m_Next = 0;
    m_pPos = 0;
    m_10 = 0;
    pStyle = 0;
}

/* The next keyframe's values to blend towards (inlined twice). */
void MiniMapMarker::BlendTargets(uint32_t next)
{
    ParticleDef_View *n = pdef(next);
    for (int i = 0; i < 4; i++)
        m_TargetColor[i] = n->Color0[i];
    double r = Rand1();
    for (int i = 0; i < 4; i++)
        m_TargetColor[i] = (float)(((double)n->Color1[i] - n->Color0[i]) * r + m_TargetColor[i]);
    m_TargetSize = (float)RangeValueCall(next + 0x2C);
    m_TargetVec = n->Vec0;
    r = Rand1();
    m_TargetVec.x = 0.0f;
    m_TargetVec.y = 0.0f;
    m_TargetVec.z = (float)(((double)n->Vec1.z - n->Vec0.z) * r + m_TargetVec.z);
}

/* 0x00115820  Start the keyframe chain at def (edi: this, eax: def). A
 * marker that had no style starts from def's own values; one that had
 * continues from where it was blending to. */
void MiniMapMarker::SetStyle(uint32_t def)
{
    GuestFrame f(12);                                       /* a local, ebx, esi */
    bool had = pStyle != 0;
    pStyle = def;
    if (!def)
        return;
    m_pDef = def;
    m_Time = 0.0f;
    ParticleDef_View *d = pdef(def);
    double life = RangeValue(d->Life);
    m_Life = (float)life;
    m_InvLife = (float)(1.0 / life);
    if (!had) {
        for (int i = 0; i < 4; i++)
            m_Color[i] = d->Color0[i];
        double r = Rand1();
        for (int i = 0; i < 4; i++)
            m_Color[i] = (float)(((double)d->Color1[i] - d->Color0[i]) * r + m_Color[i]);
        m_Size = (float)RangeValueCall(def + 0x2C);
        m_Vec = d->Vec0;
        r = Rand1();
        m_Vec.x = 0.0f;
        m_Vec.y = 0.0f;
        m_Vec.z = (float)(((double)d->Vec1.z - d->Vec0.z) * r + m_Vec.z);
    } else {
        for (int i = 0; i < 4; i++)
            m_Color[i] = m_TargetColor[i];
        m_Size = m_TargetSize;
        m_Vec = m_TargetVec;
    }
    if (uint32_t next = pdef(m_pDef)->pNext)
        BlendTargets(next);
}

/* 0x00115A70  Step every marker after this one, then this one, in fixed
 * steps of 1/30 s: advance through the keyframes and integrate the spin. */
void MiniMapMarker::Process()
{
    GuestFrame f(0x0C);                                     /* two locals, edi */
    if (m_Next) {
        CallFrame c;
        ((MiniMapMarker *)XBOX_PTR(m_Next))->Process();
    }
    if (!pStyle || !m_pDef || m_Life < 0.0f)
        return;
    const float step = mf(0x00251FB0);                      /* 1/30 */
    double a = (double)g_FrameTime() + m_Accum;
    m_Accum = (float)a;
    if (a < step)                                           /* the unrounded sum */
        return;
    GuestFrame g(12);                                       /* ebx, ebp, esi */
    float &u = g.at<float>(0x14);                              /* how far into the keyframe, 0..1 */
    do {
        double t = (double)m_Time + step;
        m_Time = (float)t;
        double k = t * m_InvLife;
        u = (float)k;
        if (!(k < 1.0)) {                                   /* the keyframe is over */
            m_Time = (float)(t - m_Life);
            uint32_t next = pdef(m_pDef)->pNext;
            m_pDef = next;
            if (!next) {
                if (m_Flags & 1) {                          /* delete this */
                    Destruct();
                    ZFree(guest(this));
                }
                return;
            }
            double life = RangeValue(pdef(next)->Life);
            m_Life = (float)life;
            for (int i = 0; i < 4; i++)
                m_Color[i] = m_TargetColor[i];
            m_Size = m_TargetSize;
            m_Vec = m_TargetVec;
            m_InvLife = (float)(1.0 / life);
            if (uint32_t after = pdef(m_pDef)->pNext)
                BlendTargets(after);
            /* clamp m_Time / m_Life to 0..1 by the float's sign bit */
            float v = (float)((double)m_Time * m_InvLife - 1.0);
            uint32_t b;
            std::memcpy(&b, &v, 4);
            b &= (uint32_t)((int32_t)b >> 31);                  /* min(v, 0) */
            std::memcpy(&v, &b, 4);
            float w = (float)((double)v + 1.0);
            std::memcpy(&b, &w, 4);
            b &= ~(uint32_t)((int32_t)b >> 31);                 /* max(w, 0) */
            std::memcpy(&u, &b, 4);
        }
        m_Spin = (float)((1.0 - u) * m_Vec.z + (double)u * m_TargetVec.z + m_Spin);
        m_Accum = (float)((double)m_Accum - step);
    } while (!(m_Accum < step));
}

/* 0x00115D50  new (p) CRendMiniMapObjects: the objects layer's render
 * resource (its constructor only sets the vtable). */
static void CRendMiniMapObjects_Construct(uint32_t p)
{
    if (p)
        m32(p) = VT_CRendMiniMapObjects;
}

/* ---- the camera pointer ---------------------------------------------- */

/* 0x00075C30  Place the camera pointer at world point v (NowhereVector
 * hides its mark). */
void GMiniMap::SetCamPointerPos(CVector v)
{
    m_CamPointer = v;
    m_CamMarker.Pos.x = m_CamPointer.x;
    m_CamMarker.Pos.y = m_CamPointer.y;
    m_CamMarker.Pos.z = 0.0f;
    const CVector &no = NowhereVector();
    if (v.x == no.x && v.y == no.y && v.z == no.z) {
        m_CamMarker.pStyle = 0;
    } else {
        GuestFrame f(8);                                    /* ebx, edi */
        {
        CallFrame c;
        m_CamMarker.SetStyle(MarkStyles[MarkStyle_CamPointer]);
    }
    }
    m_CamPointer.x = m_OffsetX + m_CamPointer.x;
    m_CamPointer.y = m_OffsetY + m_CamPointer.y;
    m_CamPointer.x = m_MapPerWorld * m_CamPointer.x;
    m_CamPointer.y = m_MapPerWorld * m_CamPointer.y;
    m_CamPointer.z = m_MapPerWorld * m_CamPointer.z;
}

/* 0x00075CF0  The camera pointer in world coordinates. */
CVector GMiniMap::GetCamPointerPos()
{
    CVector w = {m_WorldPerMap * m_CamPointer.x, m_WorldPerMap * m_CamPointer.y, m_WorldPerMap * m_CamPointer.z};
    w.x -= m_OffsetX;
    w.y -= m_OffsetY;
    return w;
}

/* 0x00075D70  Move the camera pointer by d * CameraSpeed, kept on the map.
 * x's product stays in the x87 register into the sum (53-bit, not rounded
 * to float); y's and z's are stored first. eax: the world z's bits (the
 * inlined GetCamPointerPos moves it through eax last). */
uint32_t GMiniMap::MoveCamPointerPos(CVector d)
{
    double s = CameraSpeed;
    float dy = (float)(d.y * s), dz = (float)(d.z * s);
    m_CamPointer.x = (float)(d.x * s + m_CamPointer.x);
    m_CamPointer.y = dy + m_CamPointer.y;
    m_CamPointer.z = dz + m_CamPointer.z;
    if (m_CamPointer.x < 0.0f) m_CamPointer.x = 0.0f;
    if (m_CamPointer.y < 0.0f) m_CamPointer.y = 0.0f;
    if (m_CamPointer.x > m_MapWidth) m_CamPointer.x = m_MapWidth;
    if (m_CamPointer.y > m_MapHeight) m_CamPointer.y = m_MapHeight;
    CVector p = GetCamPointerPos();                         /* inlined */
    m_CamMarker.Pos.x = p.x;
    m_CamMarker.Pos.y = p.y;
    uint32_t z;
    std::memcpy(&z, &p.z, 4);
    return z;
}

/* 0x00075EA0  Give the minimap the input (the camera pointer starts where
 * the camera looks) or hand it back to the in-game menu. */
void GMiniMap::MiniMapMode(bool on)
{
    if (on == (bool)m_MiniMapMode)
        return;
    if (on) {
        m_MiniMapMode = 1;
        GuestFrame f(0x10);                                 /* esi; the CVector argument */
        CVector at = ((GAvPCamera_View *)XBOX_PTR(g_AvPCamera()))->LookAt;
        f.at<CVector>(0) = at;
        CallFrame c;
        SetCamPointerPos(at);
    } else {
        m_MiniMapMode = 0;
        gcall(GInGameMenu_Refresh, 0, {}, regs().set(ECX, g_InGameMenu()));   /* a tail jump in the original */
    }
}

/* ---- battle events --------------------------------------------------- */

/* 0x00076200  Drop expired events. As written it tests the head event on
 * every pass (the index it steps is unused), so an expired head empties the
 * ring. */
void GMiniMap::UpdateBattleEvents()
{
    int n = m_NumBattleEvents;
    int j = m_BattleHead;
    for (int i = 0; i < n; i++, j++) {
        if (j >= 8)
            j -= 8 * ((uint32_t)j >> 3);
        if (m_BattleEvents[m_BattleHead].Time < g_GameTime())
            m_NumBattleEvents--;
    }
}

/* 0x00076250 */
void GMiniMap::ClearBattleEvents()
{
    for (int i = 0; i < 8; i++)
        m_BattleEvents[i].Time = 0.0f;
}

/* 0x00075EF0  Move the camera to a recent fight: the newest, then each
 * older one on presses in quick succession. */
/* returns the original's eax: 0x2A1B0's result, or the `fnstsw ax` of the
 * event's time test when there is none to go to (GAvPMenu::ItemActivated
 * returns it) */
uint32_t GMiniMap::GoToBattleEvent()
{
    GuestFrame f(0x10);
    UpdateBattleEvents();
    float now = g_GameTime();
    if (now < m_BattleClickTime)
        m_BattleCycle++;
    else
        m_BattleCycle = 0;
    m_BattleClickTime = now + BaseBattleEventClickSpeed;
    int i = m_BattleHead + m_BattleCycle;
    if (i >= 8)
        i -= 8 * ((uint32_t)i >> 3);
    GMiniMapBattleEvent &e = m_BattleEvents[i];
    g_fp_cc = RECOMP_FCMP_CC(RECOMP_FCMP((double)e.Time, (double)now));
    uint32_t eax = (((uint32_t)i << 4) & 0xFFFF0000u) | (((g_fp_top & 7u) << 11) | g_fp_cc);
    if (e.Time > now) {
        /* map to world (x's product unrounded into the difference) */
        double k = m_WorldPerMap;
        float wy = (float)(k * e.Pos.y), wz = (float)(e.Pos.z * k);
        CVector w = {(float)(e.Pos.x * k - m_OffsetX), wy - m_OffsetY, wz};
        /* GAvPCamera::Move(w), inlined */
        GAvPCamera_View *cam = (GAvPCamera_View *)XBOX_PTR(g_AvPCamera());
        cam->LookAt = w;
        cam->m_148 = 0;
        eax = gcall(GAvPCamera_ProcessMovePhysics, 4, {1}, regs().set(EAX, g_AvPCamera()));
        mf(g_InGameMenu() + 0x2D4) = now;
    }
    return eax;
}

/* 0x00076010  Record a fight at world point *pPos: a recorded one within
 * BattleRadius takes it, else it becomes the newest. Unless bQuiet, warn
 * the player when no warning of this priority or higher is still showing.
 * True if a warning was given. */
bool GMiniMap::SetBattleEvent(CVector *pPos, bool bQuiet, int priority)
{
    GuestFrame f(0x20);                                     /* locals, ebx ebp esi edi */
    UpdateBattleEvents();
    double k = m_MapPerWorld;
    CVector p = {(float)(((double)pPos->x + m_OffsetX) * k), (float)(((double)pPos->y + m_OffsetY) * k),
                 (float)(pPos->z * k)};
    bool found = false;
    int j = m_BattleHead;
    if (!bQuiet) {
        for (int i = 0; i < m_NumBattleEvents; i++) {
            if (j >= 8)
                j -= 8;
            GMiniMapBattleEvent &e = m_BattleEvents[j];
            double dx = (double)e.Pos.x - p.x, dy = (double)e.Pos.y - p.y, dz = (double)e.Pos.z - p.z;
            if (dz * dz + dy * dy + dx * dx < BattleRadiusSquared) {
                e.Pos = p;
                e.Time = g_GameTime() + BattleTimeout;
                found = true;
                i = m_NumBattleEvents;
            }
        }
        if (found)
            goto warn;
    }
    if (--m_BattleHead < 0)
        m_BattleHead += 8;
    m_BattleEvents[m_BattleHead].Pos = p;
    m_BattleEvents[m_BattleHead].Time = g_GameTime() + BattleTimeout;
    if (m_NumBattleEvents < 8)
        m_NumBattleEvents++;
warn:
    if (bQuiet)
        return false;
    if (!(g_GameTime() > m_MessageTime) && m_MessagePriority >= priority)
        return false;
    m_MessagePriority = (uint8_t)priority;
    m_MessageTime = g_GameTime() + MessageTimeout;
    gcall(GPlayerManager_BattleWarning, 4, {(uint32_t)m_MessagePriority}, regs().set(EDI, m32(g_PlayerManagers() + 0x78)));
    return true;
}

/* ---- objects on the map ---------------------------------------------- */

/* 0x00076270  (GAvPObject's destructor) */
void GMiniMap::RemoveFromLocArray(HGOBJECT h)
{
    for (int i = 0;; i++) {
        uint32_t o = m_LocArray.Get(i)->h;
        if (!o)
            return;
        if (o == h.h) {
            m_LocArray.RemoveAt(i);
            return;
        }
    }
}

} // namespace avpe

/* ---- guest entry points ------------------------------------------------- */
extern "C" {
using namespace avpe;

static inline GMiniMap *minimap(uint32_t va) { return (GMiniMap *)XBOX_PTR(va); }
static inline CVector argv3(int i) { return CVector{argf(i), argf(i + 1), argf(i + 2)}; }

static inline GMiniMapButton *mmbutton(uint32_t va) { return (GMiniMapButton *)XBOX_PTR(va); }

static inline MiniMapMarker *marker(uint32_t va) { return (MiniMapMarker *)XBOX_PTR(va); }

void sub_00115750(void)
{
    avpe_verify_enter(0x00115750);
    ret(guest(marker(reg(EAX))->Construct()), 0);
    avpe_verify_exit(0x00115750);
}

void sub_001157C0(void)
{
    avpe_verify_enter(0x001157C0);
    marker(reg(EAX))->Destruct();
    ret_void(0);
    avpe_verify_exit(0x001157C0);
}

void sub_00115820(void)
{
    avpe_verify_enter(0x00115820);
    marker(reg(EDI))->SetStyle(reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x00115820);
}

void sub_00115A70(void)
{
    avpe_verify_enter(0x00115A70);
    marker(reg(ECX))->Process();
    ret_void(0);
    avpe_verify_exit(0x00115A70);
}

void sub_00115D50(void)
{
    avpe_verify_enter(0x00115D50);
    CRendMiniMapObjects_Construct(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x00115D50);
}

void sub_000C0840(void)
{
    avpe_verify_enter(0x000C0840);
    ret(guest(mmbutton(reg(ESI))->Construct()), 0);
    avpe_verify_exit(0x000C0840);
}

void sub_000C08A0(void)
{
    avpe_verify_enter(0x000C08A0);
    ret(guest(mmbutton(reg(ECX))->Destruct()), 4);
    avpe_verify_exit(0x000C08A0);
}

void sub_000BD5F0(void)
{
    avpe_verify_enter(0x000BD5F0);
    ret(guest(((GMiniMapTriggerButton *)XBOX_PTR(reg(ESI)))->Construct()), 0);
    avpe_verify_exit(0x000BD5F0);
}

void sub_000AFB30(void)
{
    avpe_verify_enter(0x000AFB30);
    ret_al(((GMoveViaMiniMapTrigger *)XBOX_PTR(reg(ECX)))->Process(), 0);
    avpe_verify_exit(0x000AFB30);
}

void sub_000B1380(void)
{
    avpe_verify_enter(0x000B1380);
    ret_al(((GMoveMinimapCursorTrigger *)XBOX_PTR(reg(ECX)))->Process(), 0);
    avpe_verify_exit(0x000B1380);
}

void sub_000749B0(void)
{
    avpe_verify_enter(0x000749B0);
    ret(guest(minimap(reg(EDI))->Construct()), 0);
    avpe_verify_exit(0x000749B0);
}

void sub_00074E50(void)
{
    avpe_verify_enter(0x00074E50);
    minimap(reg(ESI))->Destruct();
    ret_void(0);
    avpe_verify_exit(0x00074E50);
}

void sub_00074E40(void)
{
    avpe_verify_enter(0x00074E40);
    GMiniMap *m = minimap(reg(ECX));
    {
        GuestFrame f(4);                                    /* esi */
        CallFrame c;
        m->Destruct();
    }
    ret(guest(m), 4);
    avpe_verify_exit(0x00074E40);
}

void sub_00075240(void)
{
    avpe_verify_enter(0x00075240);
    ret_al(minimap(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x00075240);
}

void sub_000757E0(void)
{
    avpe_verify_enter(0x000757E0);
    ret(minimap(reg(ECX))->Display((uint8_t)arg(0) != 0), 4);
    avpe_verify_exit(0x000757E0);
}

void sub_000759A0(void)
{
    avpe_verify_enter(0x000759A0);
    minimap(reg(ECX))->SetUpCorners();
    ret_void(0);
    avpe_verify_exit(0x000759A0);
}

void sub_00075C30(void)
{
    avpe_verify_enter(0x00075C30);
    minimap(reg(ESI))->SetCamPointerPos(argv3(0));
    ret_void(12);
    avpe_verify_exit(0x00075C30);
}

void sub_00075CF0(void)
{
    avpe_verify_enter(0x00075CF0);
    uint32_t out = reg(EAX);
    *(CVector *)XBOX_PTR(out) = minimap(reg(ECX))->GetCamPointerPos();
    ret(out, 0);
    avpe_verify_exit(0x00075CF0);
}

void sub_00075D70(void)
{
    avpe_verify_enter(0x00075D70);
    ret(minimap(reg(ECX))->MoveCamPointerPos(argv3(0)), 12);
    avpe_verify_exit(0x00075D70);
}

void sub_00075EA0(void)
{
    avpe_verify_enter(0x00075EA0);
    minimap(reg(ECX))->MiniMapMode((uint8_t)reg(EAX) != 0);
    ret_void(0);
    avpe_verify_exit(0x00075EA0);
}

void sub_00075EF0(void)
{
    avpe_verify_enter(0x00075EF0);
    ret(minimap(reg(EDX))->GoToBattleEvent(), 0);
    avpe_verify_exit(0x00075EF0);
}

void sub_00076010(void)
{
    avpe_verify_enter(0x00076010);
    bool r = minimap(reg(EDX))->SetBattleEvent((CVector *)XBOX_PTR(reg(EAX)), (uint8_t)arg(0) != 0, (int32_t)arg(1));
    ret_al(r, 8);
    avpe_verify_exit(0x00076010);
}

void sub_00076200(void)
{
    avpe_verify_enter(0x00076200);
    minimap(reg(EDX))->UpdateBattleEvents();
    ret_void(0);
    avpe_verify_exit(0x00076200);
}

void sub_00076250(void)
{
    avpe_verify_enter(0x00076250);
    minimap(reg(EAX))->ClearBattleEvents();
    ret_void(0);
    avpe_verify_exit(0x00076250);
}

void sub_00076270(void)
{
    avpe_verify_enter(0x00076270);
    minimap(reg(ECX))->RemoveFromLocArray(HGOBJECT{arg(0)});
    ret_void(4);
    avpe_verify_exit(0x00076270);
}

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

/* 0x00073510  CDisplayTextMessage::Create (generated: tools/classgen.py) */
void sub_00073510(void)
{
    avpe_verify_enter(0x00073510);
    ret(classgen::MessageCreate(0x14, 0x20080, 10), 0);
    avpe_verify_exit(0x00073510);
}

/* 0x00073550  CDisableGameplayMessage::Create (generated: tools/classgen.py) */
void sub_00073550(void)
{
    avpe_verify_enter(0x00073550);
    ret(classgen::MessageCreate(0x10, 0x2007F, 10), 0);
    avpe_verify_exit(0x00073550);
}

/* 0x00073590  CGoHomeMessage::Create (generated: tools/classgen.py) */
void sub_00073590(void)
{
    avpe_verify_enter(0x00073590);
    ret(classgen::MessageCreate(0xC, 0x7E, 5), 0);
    avpe_verify_exit(0x00073590);
}

/* 0x000735D0  CCommandCancelMessage::Create (generated: tools/classgen.py) */
void sub_000735D0(void)
{
    avpe_verify_enter(0x000735D0);
    ret(classgen::MessageCreate(0xC, 0x7D, 5), 0);
    avpe_verify_exit(0x000735D0);
}

/* 0x00073610  CCommandAttackMoveMessage::Create (generated: tools/classgen.py) */
void sub_00073610(void)
{
    avpe_verify_enter(0x00073610);
    ret(classgen::MessageCreate(0x30, 0x6007C, 5), 0);
    avpe_verify_exit(0x00073610);
}

/* 0x00073650  CCommandSpreadEggsMessage::Create (generated: tools/classgen.py) */
void sub_00073650(void)
{
    avpe_verify_enter(0x00073650);
    ret(classgen::MessageCreate(0x10, 0x7B, 8), 0);
    avpe_verify_exit(0x00073650);
}

/* 0x00073690  CGatherResourcesMessage::Create (generated: tools/classgen.py) */
void sub_00073690(void)
{
    avpe_verify_enter(0x00073690);
    ret(classgen::MessageCreate(0x28, 0x7A, 8), 0);
    avpe_verify_exit(0x00073690);
}

/* 0x000736D0  CEjectHuggersMessage::Create (generated: tools/classgen.py) */
void sub_000736D0(void)
{
    avpe_verify_enter(0x000736D0);
    ret(classgen::MessageCreate(0xC, 0x79, 5), 0);
    avpe_verify_exit(0x000736D0);
}

/* 0x00073710  CRecallHuggersMessage::Create (generated: tools/classgen.py) */
void sub_00073710(void)
{
    avpe_verify_enter(0x00073710);
    ret(classgen::MessageCreate(0xC, 0x78, 5), 0);
    avpe_verify_exit(0x00073710);
}

/* 0x00073750  CEmbarkCarrierMessage::Create (generated: tools/classgen.py) */
void sub_00073750(void)
{
    avpe_verify_enter(0x00073750);
    ret(classgen::MessageCreate(0x10, 0x77, 5), 0);
    avpe_verify_exit(0x00073750);
}

/* 0x00073790  CWorshipMessage::Create (generated: tools/classgen.py) */
void sub_00073790(void)
{
    avpe_verify_enter(0x00073790);
    ret(classgen::MessageCreate(0x10, 0x6B, 2), 0);
    avpe_verify_exit(0x00073790);
}

/* 0x000737D0  CWinMessage::Create (generated: tools/classgen.py) */
void sub_000737D0(void)
{
    avpe_verify_enter(0x000737D0);
    ret(classgen::MessageCreate(0x10, 0x70, 2), 0);
    avpe_verify_exit(0x000737D0);
}

/* 0x00073810  CWaypointMoveMessage::Create (generated: tools/classgen.py) */
void sub_00073810(void)
{
    avpe_verify_enter(0x00073810);
    ret(classgen::MessageCreate(0x18, 0x3C, 5), 0);
    avpe_verify_exit(0x00073810);
}

/* 0x00073850  CVisionModeMessage::Create (generated: tools/classgen.py) */
void sub_00073850(void)
{
    avpe_verify_enter(0x00073850);
    ret(classgen::MessageCreate(0xC, 0x66, 5), 0);
    avpe_verify_exit(0x00073850);
}

/* 0x00073890  CVampiricGrowthMessage::Create (generated: tools/classgen.py) */
void sub_00073890(void)
{
    avpe_verify_enter(0x00073890);
    ret(classgen::MessageCreate(0xC, 0x75, 5), 0);
    avpe_verify_exit(0x00073890);
}

/* 0x000738D0  CUpgradeButtonMessage::Create (generated: tools/classgen.py) */
void sub_000738D0(void)
{
    avpe_verify_enter(0x000738D0);
    ret(classgen::MessageCreate(0x1C, 0x71, 2), 0);
    avpe_verify_exit(0x000738D0);
}

/* 0x00073910  CUnloadMessage::Create (generated: tools/classgen.py) */
void sub_00073910(void)
{
    avpe_verify_enter(0x00073910);
    ret(classgen::MessageCreate(0x10, 0x4A, 8), 0);
    avpe_verify_exit(0x00073910);
}

/* 0x00073950  CTurnMessage::Create (generated: tools/classgen.py) */
void sub_00073950(void)
{
    avpe_verify_enter(0x00073950);
    ret(classgen::MessageCreate(0x30, 0x36, 5), 0);
    avpe_verify_exit(0x00073950);
}

/* 0x00073990  CTriggerMessage::Create (generated: tools/classgen.py) */
void sub_00073990(void)
{
    avpe_verify_enter(0x00073990);
    ret(classgen::MessageCreate(0xC, 0x26, 8), 0);
    avpe_verify_exit(0x00073990);
}

/* 0x000739D0  CTakeOffSkullMessage::Create (generated: tools/classgen.py) */
void sub_000739D0(void)
{
    avpe_verify_enter(0x000739D0);
    ret(classgen::MessageCreate(0x10, 0x55, 2), 0);
    avpe_verify_exit(0x000739D0);
}

/* 0x00073A10  CTakeOffCommandMessage::Create (generated: tools/classgen.py) */
void sub_00073A10(void)
{
    avpe_verify_enter(0x00073A10);
    ret(classgen::MessageCreate(0xC, 0x53, 2), 0);
    avpe_verify_exit(0x00073A10);
}

/* 0x00073A50  CStopMessage::Create (generated: tools/classgen.py) */
void sub_00073A50(void)
{
    avpe_verify_enter(0x00073A50);
    ret(classgen::MessageCreate(0x10, 0x44, 5), 0);
    avpe_verify_exit(0x00073A50);
}

/* 0x00073A90  CSetUpMessage::Create (generated: tools/classgen.py) */
void sub_00073A90(void)
{
    avpe_verify_enter(0x00073A90);
    ret(classgen::MessageCreate(0xC, 0x24, 8), 0);
    avpe_verify_exit(0x00073A90);
}

/* 0x00073AD0  CSetNPCRoamBoundsMessage::Create (generated: tools/classgen.py) */
void sub_00073AD0(void)
{
    avpe_verify_enter(0x00073AD0);
    ret(classgen::MessageCreate(0x24, 0x6E, 2), 0);
    avpe_verify_exit(0x00073AD0);
}

/* 0x00073B10  CSetAlienKeyMessage::Create (generated: tools/classgen.py) */
void sub_00073B10(void)
{
    avpe_verify_enter(0x00073B10);
    ret(classgen::MessageCreate(0x10, 0x63, 8), 0);
    avpe_verify_exit(0x00073B10);
}

/* 0x00073B50  CRunMessage::Create (generated: tools/classgen.py) */
void sub_00073B50(void)
{
    avpe_verify_enter(0x00073B50);
    ret(classgen::MessageCreate(0x30, 0x38, 5), 0);
    avpe_verify_exit(0x00073B50);
}

/* 0x00073B90  CRemoveHeadMessage::Create (generated: tools/classgen.py) */
void sub_00073B90(void)
{
    avpe_verify_enter(0x00073B90);
    ret(classgen::MessageCreate(0x18, 0x4B, 8), 0);
    avpe_verify_exit(0x00073B90);
}

/* 0x00073BD0  CPredHealMessage::Create (generated: tools/classgen.py) */
void sub_00073BD0(void)
{
    avpe_verify_enter(0x00073BD0);
    ret(classgen::MessageCreate(0xC, 0x76, 5), 0);
    avpe_verify_exit(0x00073BD0);
}

/* 0x00073C10  CPlayAnimMessage::Create (generated: tools/classgen.py) */
void sub_00073C10(void)
{
    avpe_verify_enter(0x00073C10);
    ret(classgen::MessageCreate(0x24, 0x2002B, 8), 0);
    avpe_verify_exit(0x00073C10);
}

/* 0x00073C50  CPickUpMessage::Create (generated: tools/classgen.py) */
void sub_00073C50(void)
{
    avpe_verify_enter(0x00073C50);
    ret(classgen::MessageCreate(0x10, 0x60047, 5), 0);
    avpe_verify_exit(0x00073C50);
}

/* 0x00073C90  COpportunityAttackMessage::Create (generated: tools/classgen.py) */
void sub_00073C90(void)
{
    avpe_verify_enter(0x00073C90);
    ret(classgen::MessageCreate(0x1C, 0x6A, 2), 0);
    avpe_verify_exit(0x00073C90);
}

/* 0x00073CD0  COpenEggMessage::Create (generated: tools/classgen.py) */
void sub_00073CD0(void)
{
    avpe_verify_enter(0x00073CD0);
    ret(classgen::MessageCreate(0xC, 0x5B, 5), 0);
    avpe_verify_exit(0x00073CD0);
}

/* 0x00073D10  COpenDoorMessage::Create (generated: tools/classgen.py) */
void sub_00073D10(void)
{
    avpe_verify_enter(0x00073D10);
    ret(classgen::MessageCreate(0x10, 0x5C, 5), 0);
    avpe_verify_exit(0x00073D10);
}

/* 0x00073D50  CMutateMessage::Create (generated: tools/classgen.py) */
void sub_00073D50(void)
{
    avpe_verify_enter(0x00073D50);
    ret(classgen::MessageCreate(0x10, 0x5F, 8), 0);
    avpe_verify_exit(0x00073D50);
}

/* 0x00073D90  CMoveMessage::Create (generated: tools/classgen.py) */
void sub_00073D90(void)
{
    avpe_verify_enter(0x00073D90);
    ret(classgen::MessageCreate(0x30, 0x31, 5), 0);
    avpe_verify_exit(0x00073D90);
}

/* 0x00073DD0  CMoveBackMessage::Create (generated: tools/classgen.py) */
void sub_00073DD0(void)
{
    avpe_verify_enter(0x00073DD0);
    ret(classgen::MessageCreate(0x30, 0x37, 5), 0);
    avpe_verify_exit(0x00073DD0);
}

/* 0x00073E10  CLoseMessage::Create (generated: tools/classgen.py) */
void sub_00073E10(void)
{
    avpe_verify_enter(0x00073E10);
    ret(classgen::MessageCreate(0x10, 0x6F, 2), 0);
    avpe_verify_exit(0x00073E10);
}

/* 0x00073E50  CLeapMessage::Create (generated: tools/classgen.py) */
void sub_00073E50(void)
{
    avpe_verify_enter(0x00073E50);
    ret(classgen::MessageCreate(0x1C, 0x73, 5), 0);
    avpe_verify_exit(0x00073E50);
}

/* 0x00073E90  CJumpMessage::Create (generated: tools/classgen.py) */
void sub_00073E90(void)
{
    avpe_verify_enter(0x00073E90);
    ret(classgen::MessageCreate(0x34, 0x3A, 5), 0);
    avpe_verify_exit(0x00073E90);
}

/* 0x00073ED0  CJumpAttackMessage::Create (generated: tools/classgen.py) */
void sub_00073ED0(void)
{
    avpe_verify_enter(0x00073ED0);
    ret(classgen::MessageCreate(0x34, 0x3B, 5), 0);
    avpe_verify_exit(0x00073ED0);
}

/* 0x00073F10  CIdleMessage::Create (generated: tools/classgen.py) */
void sub_00073F10(void)
{
    avpe_verify_enter(0x00073F10);
    ret(classgen::MessageCreate(0xC, 0x27, 2), 0);
    avpe_verify_exit(0x00073F10);
}

/* 0x00073F50  CHuggerSwatMessage::Create (generated: tools/classgen.py) */
void sub_00073F50(void)
{
    avpe_verify_enter(0x00073F50);
    ret(classgen::MessageCreate(0x18, 0x74, 5), 0);
    avpe_verify_exit(0x00073F50);
}

/* 0x00073F90  CHiveTileMessage::Create (generated: tools/classgen.py) */
void sub_00073F90(void)
{
    avpe_verify_enter(0x00073F90);
    ret(classgen::MessageCreate(0x20, 0x21, 5), 0);
    avpe_verify_exit(0x00073F90);
}

/* 0x00073FD0  CHiveNodeMessage::Create (generated: tools/classgen.py) */
void sub_00073FD0(void)
{
    avpe_verify_enter(0x00073FD0);
    ret(classgen::MessageCreate(0xC, 0x6C, 2), 0);
    avpe_verify_exit(0x00073FD0);
}

/* 0x00074010  CHealMessage::Create (generated: tools/classgen.py) */
void sub_00074010(void)
{
    avpe_verify_enter(0x00074010);
    ret(classgen::MessageCreate(0x10, 0x4F, 6), 0);
    avpe_verify_exit(0x00074010);
}

/* 0x00074050  CHarmMessage::Create (generated: tools/classgen.py) */
void sub_00074050(void)
{
    avpe_verify_enter(0x00074050);
    ret(classgen::MessageCreate(0x54, 0x43, 6), 0);
    avpe_verify_exit(0x00074050);
}

/* 0x00074090  CGoToSkullKeeperMessage::Create (generated: tools/classgen.py) */
void sub_00074090(void)
{
    avpe_verify_enter(0x00074090);
    ret(classgen::MessageCreate(0x10, 0x52, 5), 0);
    avpe_verify_exit(0x00074090);
}

/* 0x000740D0  CGoHealMessage::Create (generated: tools/classgen.py) */
void sub_000740D0(void)
{
    avpe_verify_enter(0x000740D0);
    ret(classgen::MessageCreate(0x10, 0x4E, 5), 0);
    avpe_verify_exit(0x000740D0);
}

/* 0x00074110  CGainCreditsMessage::Create (generated: tools/classgen.py) */
void sub_00074110(void)
{
    avpe_verify_enter(0x00074110);
    ret(classgen::MessageCreate(0x14, 0x23, 8), 0);
    avpe_verify_exit(0x00074110);
}

/* 0x00074150  CFormationMessage::Create (generated: tools/classgen.py) */
void sub_00074150(void)
{
    avpe_verify_enter(0x00074150);
    ret(classgen::MessageCreate(0xC, 0x25, 2), 0);
    avpe_verify_exit(0x00074150);
}

/* 0x00074190  CFireMessage::Create (generated: tools/classgen.py) */
void sub_00074190(void)
{
    avpe_verify_enter(0x00074190);
    ret(classgen::MessageCreate(0x30, 0x35, 2), 0);
    avpe_verify_exit(0x00074190);
}

/* 0x000741D0  CFaceHuggedMessage::Create (generated: tools/classgen.py) */
void sub_000741D0(void)
{
    avpe_verify_enter(0x000741D0);
    ret(classgen::MessageCreate(0x1C, 0x45, 8), 0);
    avpe_verify_exit(0x000741D0);
}

/* 0x00074210  CExitMessage::Create (generated: tools/classgen.py) */
void sub_00074210(void)
{
    avpe_verify_enter(0x00074210);
    ret(classgen::MessageCreate(0xC, 0x49, 8), 0);
    avpe_verify_exit(0x00074210);
}

/* 0x00074250  CEnterMessage::Create (generated: tools/classgen.py) */
void sub_00074250(void)
{
    avpe_verify_enter(0x00074250);
    ret(classgen::MessageCreate(0x10, 0x20048, 8), 0);
    avpe_verify_exit(0x00074250);
}

/* 0x00074290  CEatMessage::Create (generated: tools/classgen.py) */
void sub_00074290(void)
{
    avpe_verify_enter(0x00074290);
    ret(classgen::MessageCreate(0x10, 0x4D, 5), 0);
    avpe_verify_exit(0x00074290);
}

/* 0x000742D0  CDualPlayAnimMessage::Create (generated: tools/classgen.py) */
void sub_000742D0(void)
{
    avpe_verify_enter(0x000742D0);
    ret(classgen::MessageCreate(0x34, 0x2C, 8), 0);
    avpe_verify_exit(0x000742D0);
}

/* 0x00074310  CDropMessage::Create (generated: tools/classgen.py) */
void sub_00074310(void)
{
    avpe_verify_enter(0x00074310);
    ret(classgen::MessageCreate(0xC, 0x42, 5), 0);
    avpe_verify_exit(0x00074310);
}

/* 0x00074350  CDragMessage::Create (generated: tools/classgen.py) */
void sub_00074350(void)
{
    avpe_verify_enter(0x00074350);
    ret(classgen::MessageCreate(0x30, 0x41, 5), 0);
    avpe_verify_exit(0x00074350);
}

/* 0x00074390  CDieMessage::Create (generated: tools/classgen.py) */
void sub_00074390(void)
{
    avpe_verify_enter(0x00074390);
    ret(classgen::MessageCreate(0xC, 0x4C, 8), 0);
    avpe_verify_exit(0x00074390);
}

/* 0x000743D0  CDetachMessage::Create (generated: tools/classgen.py) */
void sub_000743D0(void)
{
    avpe_verify_enter(0x000743D0);
    ret(classgen::MessageCreate(0xC, 0x34, 8), 0);
    avpe_verify_exit(0x000743D0);
}

/* 0x00074410  CDetachEggSackMessage::Create (generated: tools/classgen.py) */
void sub_00074410(void)
{
    avpe_verify_enter(0x00074410);
    ret(classgen::MessageCreate(0xC, 0x5D, 8), 0);
    avpe_verify_exit(0x00074410);
}

/* 0x00074450  CDecapitateMessage::Create (generated: tools/classgen.py) */
void sub_00074450(void)
{
    avpe_verify_enter(0x00074450);
    ret(classgen::MessageCreate(0x44, 0x72, 8), 0);
    avpe_verify_exit(0x00074450);
}

/* 0x00074490  CCreateEggSackMessage::Create (generated: tools/classgen.py) */
void sub_00074490(void)
{
    avpe_verify_enter(0x00074490);
    ret(classgen::MessageCreate(0xC, 0x5A, 2), 0);
    avpe_verify_exit(0x00074490);
}

/* 0x000744D0  CCommandRunMessage::Create (generated: tools/classgen.py) */
void sub_000744D0(void)
{
    avpe_verify_enter(0x000744D0);
    ret(classgen::MessageCreate(0x30, 0x60039, 5), 0);
    avpe_verify_exit(0x000744D0);
}

/* 0x00074510  CCommandMoveMessage::Create (generated: tools/classgen.py) */
void sub_00074510(void)
{
    avpe_verify_enter(0x00074510);
    ret(classgen::MessageCreate(0x30, 0x60032, 5), 0);
    avpe_verify_exit(0x00074510);
}

/* 0x00074550  CCommandGuardMessage::Create (generated: tools/classgen.py) */
void sub_00074550(void)
{
    avpe_verify_enter(0x00074550);
    ret(classgen::MessageCreate(0x10, 0x20033, 5), 0);
    avpe_verify_exit(0x00074550);
}

/* 0x00074590  CCommandAttackMessage::Create (generated: tools/classgen.py) */
void sub_00074590(void)
{
    avpe_verify_enter(0x00074590);
    ret(classgen::MessageCreate(0x20, 0x60030, 5), 0);
    avpe_verify_exit(0x00074590);
}

/* 0x000745D0  CCommandAttackFrenzyMessage::Create (generated: tools/classgen.py) */
void sub_000745D0(void)
{
    avpe_verify_enter(0x000745D0);
    ret(classgen::MessageCreate(0xC, 0x68, 5), 0);
    avpe_verify_exit(0x000745D0);
}

/* 0x00074610  CCocoonMessage::Create (generated: tools/classgen.py) */
void sub_00074610(void)
{
    avpe_verify_enter(0x00074610);
    ret(classgen::MessageCreate(0xC, 0x5E, 8), 0);
    avpe_verify_exit(0x00074610);
}

/* 0x00074650  CCloakMessage::Create (generated: tools/classgen.py) */
void sub_00074650(void)
{
    avpe_verify_enter(0x00074650);
    ret(classgen::MessageCreate(0x10, 0x65, 5), 0);
    avpe_verify_exit(0x00074650);
}

/* 0x00074690  CClearAnimMessage::Create (generated: tools/classgen.py) */
void sub_00074690(void)
{
    avpe_verify_enter(0x00074690);
    ret(classgen::MessageCreate(0x14, 0x2E, 10), 0);
    avpe_verify_exit(0x00074690);
}

/* 0x000746D0  CChestBurstMessage::Create (generated: tools/classgen.py) */
void sub_000746D0(void)
{
    avpe_verify_enter(0x000746D0);
    ret(classgen::MessageCreate(0xC, 0x46, 8), 0);
    avpe_verify_exit(0x000746D0);
}

/* 0x00074710  CChangeAnimTableMessage::Create (generated: tools/classgen.py) */
void sub_00074710(void)
{
    avpe_verify_enter(0x00074710);
    ret(classgen::MessageCreate(0x14, 0x2D, 8), 0);
    avpe_verify_exit(0x00074710);
}

/* 0x00074750  CCameraOrbitMessage::Create (generated: tools/classgen.py) */
void sub_00074750(void)
{
    avpe_verify_enter(0x00074750);
    ret(classgen::MessageCreate(0x14, 0x300C4, 2), 0);
    avpe_verify_exit(0x00074750);
}

/* 0x00074790  CCameraMoveMessage::Create (generated: tools/classgen.py) */
void sub_00074790(void)
{
    avpe_verify_enter(0x00074790);
    ret(classgen::MessageCreate(0x28, 0x30028, 2), 0);
    avpe_verify_exit(0x00074790);
}

/* 0x000747D0  CCameraLerpMessage::Create (generated: tools/classgen.py) */
void sub_000747D0(void)
{
    avpe_verify_enter(0x000747D0);
    ret(classgen::MessageCreate(0x2C, 0x30001, 2), 0);
    avpe_verify_exit(0x000747D0);
}

/* 0x00074810  CAttackMessage::Create (generated: tools/classgen.py) */
void sub_00074810(void)
{
    avpe_verify_enter(0x00074810);
    ret(classgen::MessageCreate(0x1C, 0x2F, 2), 0);
    avpe_verify_exit(0x00074810);
}

/* 0x00074850  CAttackListMessage::Create (generated: tools/classgen.py) */
void sub_00074850(void)
{
    avpe_verify_enter(0x00074850);
    ret(classgen::MessageCreate(0x14, 0x67, 5), 0);
    avpe_verify_exit(0x00074850);
}

/* 0x00074890  CAimMessage::Create (generated: tools/classgen.py) */
void sub_00074890(void)
{
    avpe_verify_enter(0x00074890);
    ret(classgen::MessageCreate(0x14, 0x2A, 2), 0);
    avpe_verify_exit(0x00074890);
}

/* 0x000748D0  CActivateAlarmMessage::Create (generated: tools/classgen.py) */
void sub_000748D0(void)
{
    avpe_verify_enter(0x000748D0);
    ret(classgen::MessageCreate(0x10, 0x56, 2), 0);
    avpe_verify_exit(0x000748D0);
}

/* 0x00074910  GMiniMap::Create (generated: tools/classgen.py) */
void sub_00074910(void)
{
    avpe_verify_enter(0x00074910);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x10E0, classgen::CallConstructor{0x000749B0, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x00074910, r);
    ret(r, 12);
    avpe_verify_exit(0x00074910);
}

/* 0x00074960  returns GMenuItem's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00074960(void)
{
    avpe_verify_enter(0x00074960);
    ret(m32(0x002FB93C), 0);
    avpe_verify_exit(0x00074960);
}

/* 0x00074970  GMiniMap::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00074970(void)
{
    avpe_verify_enter(0x00074970);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305E34, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00074970);
}

/* 0x00074ED0  GMiniMap::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00074ED0[] = {
    {AVPE_STR(0x0023A01C, "pTexture"), 4, 1, 0x10A8, AVPE_STR(0x002416B8, "void *")},
    {AVPE_STR(0x0023A008, "BattleRadiusSquared"), 4, 1, 0x10AC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239FF8, "BattleTimeout"), 4, 1, 0x10B0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239FE8, "MessageTimeout"), 4, 1, 0x10B4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239FDC, "CameraSpeed"), 4, 1, 0x10BC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239FCC, "MarkPriorities"), 300, 1, 0x45C, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00239FC0, "MarkStyles"), 300, 33, 0x330, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00239FA0, "CameraTexture"), 4, 33, 0x588, AVPE_STR(0x00239F98, "void*")},
    {AVPE_STR(0x00239F7C, "BaseBattleEventClickSpeed"), 4, 1, 0x258, AVPE_STR(0x0021637C, "float")},
};
void sub_00074ED0(void)
{
    avpe_verify_enter(0x00074ED0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00074EDE, 0x000E2B80, 4, {pp});   /* SpecifyEditable__9GMenuItemFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00074ED0);
    ret(n, 4);
    avpe_verify_exit(0x00074ED0);
}

/* 0x000AFAA0  GMoveViaMiniMapTrigger::Create (generated: tools/classgen.py) */
void sub_000AFAA0(void)
{
    avpe_verify_enter(0x000AFAA0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x250, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x0022530C});
    avpe_probe_note_va(0x000AFAA0, r);
    ret(r, 12);
    avpe_verify_exit(0x000AFAA0);
}

/* 0x000AFAF0  GMoveViaMiniMapTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AFAF0(void)
{
    avpe_verify_enter(0x000AFAF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305694, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000AFAF0);
}

/* 0x000B1280  GMoveMinimapCursorTrigger::Create (generated: tools/classgen.py) */
void sub_000B1280(void)
{
    avpe_verify_enter(0x000B1280);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x250, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00224C24});
    avpe_probe_note_va(0x000B1280, r);
    ret(r, 12);
    avpe_verify_exit(0x000B1280);
}

/* 0x000B12D0  GMoveMinimapCursorTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B12D0(void)
{
    avpe_verify_enter(0x000B12D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003056C4, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000B12D0);
}

/* 0x000B1310  GMoveMinimapCursorTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000B1310[] = {
    {AVPE_STR(0x002260F8, "Distance"), 4, 1, 0x24C, AVPE_STR(0x0021637C, "float")},
};
void sub_000B1310(void)
{
    avpe_verify_enter(0x000B1310);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000B131D, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000B1310);
    ret(n, 4);
    avpe_verify_exit(0x000B1310);
}

/* 0x000BD5A0  GMiniMapTriggerButton::Create (generated: tools/classgen.py) */
void sub_000BD5A0(void)
{
    avpe_verify_enter(0x000BD5A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, classgen::CallConstructor{0x000BD5F0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000BD5A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000BD5A0);
}

/* 0x000BD640  GMiniMapTriggerButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BD640(void)
{
    avpe_verify_enter(0x000BD640);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003052E8, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BD640);
}

/* 0x000C07B0  GMiniMapButton::Create (generated: tools/classgen.py) */
void sub_000C07B0(void)
{
    avpe_verify_enter(0x000C07B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::CallConstructor{0x000C0840, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000C07B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000C07B0);
}

/* 0x000C0800  GMiniMapButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C0800(void)
{
    avpe_verify_enter(0x000C0800);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305330, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C0800);
}

/* 0x000C08C0  GMiniMapButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000C08C0[] = {
    {AVPE_STR(0x00223834, "NormalRect.top"), 4, 1, 0x264, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00223820, "NormalRect.bottom"), 4, 1, 0x26C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00223810, "NormalRect.left"), 4, 1, 0x260, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002237FC, "NormalRect.right"), 4, 1, 0x268, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002237E8, "ExpandedRect.top"), 4, 1, 0x274, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002237D4, "ExpandedRect.bottom"), 4, 1, 0x27C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002237C0, "ExpandedRect.left"), 4, 1, 0x270, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002237AC, "ExpandedRect.right"), 4, 1, 0x278, AVPE_STR(0x00216384, "int")},
};
void sub_000C08C0(void)
{
    avpe_verify_enter(0x000C08C0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000C08CE, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000C08C0);
    ret(n, 4);
    avpe_verify_exit(0x000C08C0);
}

/* 0x00164770  static initialiser: message type CActivateAlarmMessage (0x56) = MessageTypeEntry::Add(...) */
void sub_00164770(void)
{
    avpe_verify_enter(0x00164770);
    classgen::MessageRegister(0x56, 0x000748D0, 0x10, AVPE_STR(0x0023A68C, "CActivateAlarmMessage"), 0x00305E38);
    ret_void(0);
    avpe_verify_exit(0x00164770);
}

/* 0x001647A0  static initialiser: message type CAimMessage (0x2A) = MessageTypeEntry::Add(...) */
void sub_001647A0(void)
{
    avpe_verify_enter(0x001647A0);
    classgen::MessageRegister(0x2A, 0x00074890, 0x14, AVPE_STR(0x0023A680, "CAimMessage"), 0x00305E3C);
    ret_void(0);
    avpe_verify_exit(0x001647A0);
}

/* 0x001647D0  static initialiser: message type CAttackListMessage (0x67) = MessageTypeEntry::Add(...) */
void sub_001647D0(void)
{
    avpe_verify_enter(0x001647D0);
    classgen::MessageRegister(0x67, 0x00074850, 0xFFFFFFFF, AVPE_STR(0x0023A66C, "CAttackListMessage"), 0x00305E40);
    ret_void(0);
    avpe_verify_exit(0x001647D0);
}

/* 0x00164800  static initialiser: message type CAttackMessage (0x2F) = MessageTypeEntry::Add(...) */
void sub_00164800(void)
{
    avpe_verify_enter(0x00164800);
    classgen::MessageRegister(0x2F, 0x00074810, 0x1C, AVPE_STR(0x0023A65C, "CAttackMessage"), 0x00305E44);
    ret_void(0);
    avpe_verify_exit(0x00164800);
}

/* 0x00164830  static initialiser: message type CCameraLerpMessage (0x30001) = MessageTypeEntry::Add(...) */
void sub_00164830(void)
{
    avpe_verify_enter(0x00164830);
    classgen::MessageRegister(0x30001, 0x000747D0, 0x2C, AVPE_STR(0x0023A648, "CCameraLerpMessage"), 0x00305E48);
    ret_void(0);
    avpe_verify_exit(0x00164830);
}

/* 0x00164860  static initialiser: message type CCameraMoveMessage (0x30028) = MessageTypeEntry::Add(...) */
void sub_00164860(void)
{
    avpe_verify_enter(0x00164860);
    classgen::MessageRegister(0x30028, 0x00074790, 0x28, AVPE_STR(0x0023A634, "CCameraMoveMessage"), 0x00305E4C);
    ret_void(0);
    avpe_verify_exit(0x00164860);
}

/* 0x00164890  static initialiser: message type CCameraOrbitMessage (0x300C4) = MessageTypeEntry::Add(...) */
void sub_00164890(void)
{
    avpe_verify_enter(0x00164890);
    classgen::MessageRegister(0x300C4, 0x00074750, 0x14, AVPE_STR(0x0023A620, "CCameraOrbitMessage"), 0x00305E50);
    ret_void(0);
    avpe_verify_exit(0x00164890);
}

/* 0x001648C0  static initialiser: message type CChangeAnimTableMessage (0x2D) = MessageTypeEntry::Add(...) */
void sub_001648C0(void)
{
    avpe_verify_enter(0x001648C0);
    classgen::MessageRegister(0x2D, 0x00074710, 0x14, AVPE_STR(0x0023A608, "CChangeAnimTableMessage"), 0x00305E54);
    ret_void(0);
    avpe_verify_exit(0x001648C0);
}

/* 0x001648F0  static initialiser: message type CChestBurstMessage (0x46) = MessageTypeEntry::Add(...) */
void sub_001648F0(void)
{
    avpe_verify_enter(0x001648F0);
    classgen::MessageRegister(0x46, 0x000746D0, 0xC, AVPE_STR(0x0023A5F4, "CChestBurstMessage"), 0x00305E58);
    ret_void(0);
    avpe_verify_exit(0x001648F0);
}

/* 0x00164920  static initialiser: message type CClearAnimMessage (0x2E) = MessageTypeEntry::Add(...) */
void sub_00164920(void)
{
    avpe_verify_enter(0x00164920);
    classgen::MessageRegister(0x2E, 0x00074690, 0x14, AVPE_STR(0x0023A5E0, "CClearAnimMessage"), 0x00305E5C);
    ret_void(0);
    avpe_verify_exit(0x00164920);
}

/* 0x00164950  static initialiser: message type CCloakMessage (0x65) = MessageTypeEntry::Add(...) */
void sub_00164950(void)
{
    avpe_verify_enter(0x00164950);
    classgen::MessageRegister(0x65, 0x00074650, 0x10, AVPE_STR(0x0023A5D0, "CCloakMessage"), 0x00305E60);
    ret_void(0);
    avpe_verify_exit(0x00164950);
}

/* 0x00164980  static initialiser: message type CCocoonMessage (0x5E) = MessageTypeEntry::Add(...) */
void sub_00164980(void)
{
    avpe_verify_enter(0x00164980);
    classgen::MessageRegister(0x5E, 0x00074610, 0xC, AVPE_STR(0x0023A5C0, "CCocoonMessage"), 0x00305E64);
    ret_void(0);
    avpe_verify_exit(0x00164980);
}

/* 0x001649B0  static initialiser: message type CCommandAttackFrenzyMessage (0x68) = MessageTypeEntry::Add(...) */
void sub_001649B0(void)
{
    avpe_verify_enter(0x001649B0);
    classgen::MessageRegister(0x68, 0x000745D0, 0xC, AVPE_STR(0x0023A5A4, "CCommandAttackFrenzyMessage"), 0x00305E68);
    ret_void(0);
    avpe_verify_exit(0x001649B0);
}

/* 0x001649E0  static initialiser: message type CCommandAttackMessage (0x60030) = MessageTypeEntry::Add(...) */
void sub_001649E0(void)
{
    avpe_verify_enter(0x001649E0);
    classgen::MessageRegister(0x60030, 0x00074590, 0x20, AVPE_STR(0x0023A58C, "CCommandAttackMessage"), 0x00305E6C);
    ret_void(0);
    avpe_verify_exit(0x001649E0);
}

/* 0x00164A10  static initialiser: message type CCommandGuardMessage (0x20033) = MessageTypeEntry::Add(...) */
void sub_00164A10(void)
{
    avpe_verify_enter(0x00164A10);
    classgen::MessageRegister(0x20033, 0x00074550, 0x10, AVPE_STR(0x0023A574, "CCommandGuardMessage"), 0x00305E70);
    ret_void(0);
    avpe_verify_exit(0x00164A10);
}

/* 0x00164A40  static initialiser: message type CCommandMoveMessage (0x60032) = MessageTypeEntry::Add(...) */
void sub_00164A40(void)
{
    avpe_verify_enter(0x00164A40);
    classgen::MessageRegister(0x60032, 0x00074510, 0x30, AVPE_STR(0x0023A560, "CCommandMoveMessage"), 0x00305E74);
    ret_void(0);
    avpe_verify_exit(0x00164A40);
}

/* 0x00164A70  static initialiser: message type CCommandRunMessage (0x60039) = MessageTypeEntry::Add(...) */
void sub_00164A70(void)
{
    avpe_verify_enter(0x00164A70);
    classgen::MessageRegister(0x60039, 0x000744D0, 0x30, AVPE_STR(0x0023A54C, "CCommandRunMessage"), 0x00305E78);
    ret_void(0);
    avpe_verify_exit(0x00164A70);
}

/* 0x00164AA0  static initialiser: message type CCreateEggSackMessage (0x5A) = MessageTypeEntry::Add(...) */
void sub_00164AA0(void)
{
    avpe_verify_enter(0x00164AA0);
    classgen::MessageRegister(0x5A, 0x00074490, 0xC, AVPE_STR(0x0023A534, "CCreateEggSackMessage"), 0x00305E7C);
    ret_void(0);
    avpe_verify_exit(0x00164AA0);
}

/* 0x00164AD0  static initialiser: message type CDecapitateMessage (0x72) = MessageTypeEntry::Add(...) */
void sub_00164AD0(void)
{
    avpe_verify_enter(0x00164AD0);
    classgen::MessageRegister(0x72, 0x00074450, 0x44, AVPE_STR(0x0023A520, "CDecapitateMessage"), 0x00305E80);
    ret_void(0);
    avpe_verify_exit(0x00164AD0);
}

/* 0x00164B00  static initialiser: message type CDetachEggSackMessage (0x5D) = MessageTypeEntry::Add(...) */
void sub_00164B00(void)
{
    avpe_verify_enter(0x00164B00);
    classgen::MessageRegister(0x5D, 0x00074410, 0xC, AVPE_STR(0x0023A508, "CDetachEggSackMessage"), 0x00305E84);
    ret_void(0);
    avpe_verify_exit(0x00164B00);
}

/* 0x00164B30  static initialiser: message type CDetachMessage (0x34) = MessageTypeEntry::Add(...) */
void sub_00164B30(void)
{
    avpe_verify_enter(0x00164B30);
    classgen::MessageRegister(0x34, 0x000743D0, 0xC, AVPE_STR(0x0023A4F8, "CDetachMessage"), 0x00305E88);
    ret_void(0);
    avpe_verify_exit(0x00164B30);
}

/* 0x00164B60  static initialiser: message type CDieMessage (0x4C) = MessageTypeEntry::Add(...) */
void sub_00164B60(void)
{
    avpe_verify_enter(0x00164B60);
    classgen::MessageRegister(0x4C, 0x00074390, 0xC, AVPE_STR(0x0023A4EC, "CDieMessage"), 0x00305E8C);
    ret_void(0);
    avpe_verify_exit(0x00164B60);
}

/* 0x00164B90  static initialiser: message type CDragMessage (0x41) = MessageTypeEntry::Add(...) */
void sub_00164B90(void)
{
    avpe_verify_enter(0x00164B90);
    classgen::MessageRegister(0x41, 0x00074350, 0x30, AVPE_STR(0x0023A4DC, "CDragMessage"), 0x00305E90);
    ret_void(0);
    avpe_verify_exit(0x00164B90);
}

/* 0x00164BC0  static initialiser: message type CDropMessage (0x42) = MessageTypeEntry::Add(...) */
void sub_00164BC0(void)
{
    avpe_verify_enter(0x00164BC0);
    classgen::MessageRegister(0x42, 0x00074310, 0xC, AVPE_STR(0x0023A4CC, "CDropMessage"), 0x00305E94);
    ret_void(0);
    avpe_verify_exit(0x00164BC0);
}

/* 0x00164BF0  static initialiser: message type CDualPlayAnimMessage (0x2C) = MessageTypeEntry::Add(...) */
void sub_00164BF0(void)
{
    avpe_verify_enter(0x00164BF0);
    classgen::MessageRegister(0x2C, 0x000742D0, 0x34, AVPE_STR(0x0023A4B4, "CDualPlayAnimMessage"), 0x00305E98);
    ret_void(0);
    avpe_verify_exit(0x00164BF0);
}

/* 0x00164C20  static initialiser: message type CEatMessage (0x4D) = MessageTypeEntry::Add(...) */
void sub_00164C20(void)
{
    avpe_verify_enter(0x00164C20);
    classgen::MessageRegister(0x4D, 0x00074290, 0x10, AVPE_STR(0x0023A4A8, "CEatMessage"), 0x00305E9C);
    ret_void(0);
    avpe_verify_exit(0x00164C20);
}

/* 0x00164C50  static initialiser: message type CEnterMessage (0x20048) = MessageTypeEntry::Add(...) */
void sub_00164C50(void)
{
    avpe_verify_enter(0x00164C50);
    classgen::MessageRegister(0x20048, 0x00074250, 0x10, AVPE_STR(0x0023A498, "CEnterMessage"), 0x00305EA0);
    ret_void(0);
    avpe_verify_exit(0x00164C50);
}

/* 0x00164C80  static initialiser: message type CExitMessage (0x49) = MessageTypeEntry::Add(...) */
void sub_00164C80(void)
{
    avpe_verify_enter(0x00164C80);
    classgen::MessageRegister(0x49, 0x00074210, 0xC, AVPE_STR(0x0023A488, "CExitMessage"), 0x00305EA4);
    ret_void(0);
    avpe_verify_exit(0x00164C80);
}

/* 0x00164CB0  static initialiser: message type CFaceHuggedMessage (0x45) = MessageTypeEntry::Add(...) */
void sub_00164CB0(void)
{
    avpe_verify_enter(0x00164CB0);
    classgen::MessageRegister(0x45, 0x000741D0, 0x1C, AVPE_STR(0x0023A474, "CFaceHuggedMessage"), 0x00305EA8);
    ret_void(0);
    avpe_verify_exit(0x00164CB0);
}

/* 0x00164CE0  static initialiser: message type CFireMessage (0x35) = MessageTypeEntry::Add(...) */
void sub_00164CE0(void)
{
    avpe_verify_enter(0x00164CE0);
    classgen::MessageRegister(0x35, 0x00074190, 0x30, AVPE_STR(0x0023A464, "CFireMessage"), 0x00305EAC);
    ret_void(0);
    avpe_verify_exit(0x00164CE0);
}

/* 0x00164D10  static initialiser: message type CFormationMessage (0x25) = MessageTypeEntry::Add(...) */
void sub_00164D10(void)
{
    avpe_verify_enter(0x00164D10);
    classgen::MessageRegister(0x25, 0x00074150, 0xC, AVPE_STR(0x0023A450, "CFormationMessage"), 0x00305EB0);
    ret_void(0);
    avpe_verify_exit(0x00164D10);
}

/* 0x00164D40  static initialiser: message type CGainCreditsMessage (0x23) = MessageTypeEntry::Add(...) */
void sub_00164D40(void)
{
    avpe_verify_enter(0x00164D40);
    classgen::MessageRegister(0x23, 0x00074110, 0x14, AVPE_STR(0x0023A43C, "CGainCreditsMessage"), 0x00305EB4);
    ret_void(0);
    avpe_verify_exit(0x00164D40);
}

/* 0x00164D70  static initialiser: message type CGoHealMessage (0x4E) = MessageTypeEntry::Add(...) */
void sub_00164D70(void)
{
    avpe_verify_enter(0x00164D70);
    classgen::MessageRegister(0x4E, 0x000740D0, 0x10, AVPE_STR(0x0023A42C, "CGoHealMessage"), 0x00305EB8);
    ret_void(0);
    avpe_verify_exit(0x00164D70);
}

/* 0x00164DA0  static initialiser: message type CGoToSkullKeeperMessage (0x52) = MessageTypeEntry::Add(...) */
void sub_00164DA0(void)
{
    avpe_verify_enter(0x00164DA0);
    classgen::MessageRegister(0x52, 0x00074090, 0x10, AVPE_STR(0x0023A414, "CGoToSkullKeeperMessage"), 0x00305EBC);
    ret_void(0);
    avpe_verify_exit(0x00164DA0);
}

/* 0x00164DD0  static initialiser: message type CHarmMessage (0x43) = MessageTypeEntry::Add(...) */
void sub_00164DD0(void)
{
    avpe_verify_enter(0x00164DD0);
    classgen::MessageRegister(0x43, 0x00074050, 0x54, AVPE_STR(0x0023A404, "CHarmMessage"), 0x00305EC0);
    ret_void(0);
    avpe_verify_exit(0x00164DD0);
}

/* 0x00164E00  static initialiser: message type CHealMessage (0x4F) = MessageTypeEntry::Add(...) */
void sub_00164E00(void)
{
    avpe_verify_enter(0x00164E00);
    classgen::MessageRegister(0x4F, 0x00074010, 0x10, AVPE_STR(0x0023A3F4, "CHealMessage"), 0x00305EC4);
    ret_void(0);
    avpe_verify_exit(0x00164E00);
}

/* 0x00164E30  static initialiser: message type CHiveNodeMessage (0x6C) = MessageTypeEntry::Add(...) */
void sub_00164E30(void)
{
    avpe_verify_enter(0x00164E30);
    classgen::MessageRegister(0x6C, 0x00073FD0, 0xC, AVPE_STR(0x0023A3E0, "CHiveNodeMessage"), 0x00305EC8);
    ret_void(0);
    avpe_verify_exit(0x00164E30);
}

/* 0x00164E60  static initialiser: message type CHiveTileMessage (0x21) = MessageTypeEntry::Add(...) */
void sub_00164E60(void)
{
    avpe_verify_enter(0x00164E60);
    classgen::MessageRegister(0x21, 0x00073F90, 0x20, AVPE_STR(0x0023A3CC, "CHiveTileMessage"), 0x00305ECC);
    ret_void(0);
    avpe_verify_exit(0x00164E60);
}

/* 0x00164E90  static initialiser: message type CHuggerSwatMessage (0x74) = MessageTypeEntry::Add(...) */
void sub_00164E90(void)
{
    avpe_verify_enter(0x00164E90);
    classgen::MessageRegister(0x74, 0x00073F50, 0x18, AVPE_STR(0x0023A3B8, "CHuggerSwatMessage"), 0x00305ED0);
    ret_void(0);
    avpe_verify_exit(0x00164E90);
}

/* 0x00164EC0  static initialiser: message type CIdleMessage (0x27) = MessageTypeEntry::Add(...) */
void sub_00164EC0(void)
{
    avpe_verify_enter(0x00164EC0);
    classgen::MessageRegister(0x27, 0x00073F10, 0xC, AVPE_STR(0x0023A3A8, "CIdleMessage"), 0x00305ED4);
    ret_void(0);
    avpe_verify_exit(0x00164EC0);
}

/* 0x00164EF0  static initialiser: message type CJumpAttackMessage (0x3B) = MessageTypeEntry::Add(...) */
void sub_00164EF0(void)
{
    avpe_verify_enter(0x00164EF0);
    classgen::MessageRegister(0x3B, 0x00073ED0, 0x34, AVPE_STR(0x0023A394, "CJumpAttackMessage"), 0x00305ED8);
    ret_void(0);
    avpe_verify_exit(0x00164EF0);
}

/* 0x00164F20  static initialiser: message type CJumpMessage (0x3A) = MessageTypeEntry::Add(...) */
void sub_00164F20(void)
{
    avpe_verify_enter(0x00164F20);
    classgen::MessageRegister(0x3A, 0x00073E90, 0x34, AVPE_STR(0x0023A384, "CJumpMessage"), 0x00305EDC);
    ret_void(0);
    avpe_verify_exit(0x00164F20);
}

/* 0x00164F50  static initialiser: message type CLeapMessage (0x73) = MessageTypeEntry::Add(...) */
void sub_00164F50(void)
{
    avpe_verify_enter(0x00164F50);
    classgen::MessageRegister(0x73, 0x00073E50, 0x1C, AVPE_STR(0x0023A374, "CLeapMessage"), 0x00305EE0);
    ret_void(0);
    avpe_verify_exit(0x00164F50);
}

/* 0x00164F80  static initialiser: message type CLoseMessage (0x6F) = MessageTypeEntry::Add(...) */
void sub_00164F80(void)
{
    avpe_verify_enter(0x00164F80);
    classgen::MessageRegister(0x6F, 0x00073E10, 0x10, AVPE_STR(0x0023A364, "CLoseMessage"), 0x00305EE4);
    ret_void(0);
    avpe_verify_exit(0x00164F80);
}

/* 0x00164FB0  static initialiser: message type CMoveBackMessage (0x37) = MessageTypeEntry::Add(...) */
void sub_00164FB0(void)
{
    avpe_verify_enter(0x00164FB0);
    classgen::MessageRegister(0x37, 0x00073DD0, 0x30, AVPE_STR(0x0023A350, "CMoveBackMessage"), 0x00305EE8);
    ret_void(0);
    avpe_verify_exit(0x00164FB0);
}

/* 0x00164FE0  static initialiser: message type CMoveMessage (0x31) = MessageTypeEntry::Add(...) */
void sub_00164FE0(void)
{
    avpe_verify_enter(0x00164FE0);
    classgen::MessageRegister(0x31, 0x00073D90, 0x30, AVPE_STR(0x0023A340, "CMoveMessage"), 0x00305EEC);
    ret_void(0);
    avpe_verify_exit(0x00164FE0);
}

/* 0x00165010  static initialiser: message type CMutateMessage (0x5F) = MessageTypeEntry::Add(...) */
void sub_00165010(void)
{
    avpe_verify_enter(0x00165010);
    classgen::MessageRegister(0x5F, 0x00073D50, 0x10, AVPE_STR(0x0023A330, "CMutateMessage"), 0x00305EF0);
    ret_void(0);
    avpe_verify_exit(0x00165010);
}

/* 0x00165040  static initialiser: message type COpenDoorMessage (0x5C) = MessageTypeEntry::Add(...) */
void sub_00165040(void)
{
    avpe_verify_enter(0x00165040);
    classgen::MessageRegister(0x5C, 0x00073D10, 0x10, AVPE_STR(0x0023A31C, "COpenDoorMessage"), 0x00305EF4);
    ret_void(0);
    avpe_verify_exit(0x00165040);
}

/* 0x00165070  static initialiser: message type COpenEggMessage (0x5B) = MessageTypeEntry::Add(...) */
void sub_00165070(void)
{
    avpe_verify_enter(0x00165070);
    classgen::MessageRegister(0x5B, 0x00073CD0, 0xC, AVPE_STR(0x0023A30C, "COpenEggMessage"), 0x00305EF8);
    ret_void(0);
    avpe_verify_exit(0x00165070);
}

/* 0x001650A0  static initialiser: message type COpportunityAttackMessage (0x6A) = MessageTypeEntry::Add(...) */
void sub_001650A0(void)
{
    avpe_verify_enter(0x001650A0);
    classgen::MessageRegister(0x6A, 0x00073C90, 0x1C, AVPE_STR(0x0023A2F0, "COpportunityAttackMessage"), 0x00305EFC);
    ret_void(0);
    avpe_verify_exit(0x001650A0);
}

/* 0x001650D0  static initialiser: message type CPickUpMessage (0x60047) = MessageTypeEntry::Add(...) */
void sub_001650D0(void)
{
    avpe_verify_enter(0x001650D0);
    classgen::MessageRegister(0x60047, 0x00073C50, 0x10, AVPE_STR(0x0023A2E0, "CPickUpMessage"), 0x00305F00);
    ret_void(0);
    avpe_verify_exit(0x001650D0);
}

/* 0x00165100  static initialiser: message type CPlayAnimMessage (0x2002B) = MessageTypeEntry::Add(...) */
void sub_00165100(void)
{
    avpe_verify_enter(0x00165100);
    classgen::MessageRegister(0x2002B, 0x00073C10, 0x24, AVPE_STR(0x0023A2CC, "CPlayAnimMessage"), 0x00305F04);
    ret_void(0);
    avpe_verify_exit(0x00165100);
}

/* 0x00165130  static initialiser: message type CPredHealMessage (0x76) = MessageTypeEntry::Add(...) */
void sub_00165130(void)
{
    avpe_verify_enter(0x00165130);
    classgen::MessageRegister(0x76, 0x00073BD0, 0xC, AVPE_STR(0x0023A2B8, "CPredHealMessage"), 0x00305F08);
    ret_void(0);
    avpe_verify_exit(0x00165130);
}

/* 0x00165160  static initialiser: message type CRemoveHeadMessage (0x4B) = MessageTypeEntry::Add(...) */
void sub_00165160(void)
{
    avpe_verify_enter(0x00165160);
    classgen::MessageRegister(0x4B, 0x00073B90, 0x18, AVPE_STR(0x0023A2A4, "CRemoveHeadMessage"), 0x00305F0C);
    ret_void(0);
    avpe_verify_exit(0x00165160);
}

/* 0x00165190  static initialiser: message type CRunMessage (0x38) = MessageTypeEntry::Add(...) */
void sub_00165190(void)
{
    avpe_verify_enter(0x00165190);
    classgen::MessageRegister(0x38, 0x00073B50, 0x30, AVPE_STR(0x0023A298, "CRunMessage"), 0x00305F10);
    ret_void(0);
    avpe_verify_exit(0x00165190);
}

/* 0x001651C0  static initialiser: message type CSetAlienKeyMessage (0x63) = MessageTypeEntry::Add(...) */
void sub_001651C0(void)
{
    avpe_verify_enter(0x001651C0);
    classgen::MessageRegister(0x63, 0x00073B10, 0x10, AVPE_STR(0x0023A284, "CSetAlienKeyMessage"), 0x00305F14);
    ret_void(0);
    avpe_verify_exit(0x001651C0);
}

/* 0x001651F0  static initialiser: message type CSetNPCRoamBoundsMessage (0x6E) = MessageTypeEntry::Add(...) */
void sub_001651F0(void)
{
    avpe_verify_enter(0x001651F0);
    classgen::MessageRegister(0x6E, 0x00073AD0, 0x24, AVPE_STR(0x0023A268, "CSetNPCRoamBoundsMessage"), 0x00305F18);
    ret_void(0);
    avpe_verify_exit(0x001651F0);
}

/* 0x00165220  static initialiser: message type CSetUpMessage (0x24) = MessageTypeEntry::Add(...) */
void sub_00165220(void)
{
    avpe_verify_enter(0x00165220);
    classgen::MessageRegister(0x24, 0x00073A90, 0xC, AVPE_STR(0x0023A258, "CSetUpMessage"), 0x00305F1C);
    ret_void(0);
    avpe_verify_exit(0x00165220);
}

/* 0x00165250  static initialiser: message type CStopMessage (0x44) = MessageTypeEntry::Add(...) */
void sub_00165250(void)
{
    avpe_verify_enter(0x00165250);
    classgen::MessageRegister(0x44, 0x00073A50, 0x10, AVPE_STR(0x0023A248, "CStopMessage"), 0x00305F20);
    ret_void(0);
    avpe_verify_exit(0x00165250);
}

/* 0x00165280  static initialiser: message type CTakeOffCommandMessage (0x53) = MessageTypeEntry::Add(...) */
void sub_00165280(void)
{
    avpe_verify_enter(0x00165280);
    classgen::MessageRegister(0x53, 0x00073A10, 0xC, AVPE_STR(0x0023A230, "CTakeOffCommandMessage"), 0x00305F24);
    ret_void(0);
    avpe_verify_exit(0x00165280);
}

/* 0x001652B0  static initialiser: message type CTakeOffSkullMessage (0x55) = MessageTypeEntry::Add(...) */
void sub_001652B0(void)
{
    avpe_verify_enter(0x001652B0);
    classgen::MessageRegister(0x55, 0x000739D0, 0x10, AVPE_STR(0x0023A218, "CTakeOffSkullMessage"), 0x00305F28);
    ret_void(0);
    avpe_verify_exit(0x001652B0);
}

/* 0x001652E0  static initialiser: message type CTriggerMessage (0x26) = MessageTypeEntry::Add(...) */
void sub_001652E0(void)
{
    avpe_verify_enter(0x001652E0);
    classgen::MessageRegister(0x26, 0x00073990, 0xC, AVPE_STR(0x0023A208, "CTriggerMessage"), 0x00305F2C);
    ret_void(0);
    avpe_verify_exit(0x001652E0);
}

/* 0x00165310  static initialiser: message type CTurnMessage (0x36) = MessageTypeEntry::Add(...) */
void sub_00165310(void)
{
    avpe_verify_enter(0x00165310);
    classgen::MessageRegister(0x36, 0x00073950, 0x30, AVPE_STR(0x0023A1F8, "CTurnMessage"), 0x00305F30);
    ret_void(0);
    avpe_verify_exit(0x00165310);
}

/* 0x00165340  static initialiser: message type CUnloadMessage (0x4A) = MessageTypeEntry::Add(...) */
void sub_00165340(void)
{
    avpe_verify_enter(0x00165340);
    classgen::MessageRegister(0x4A, 0x00073910, 0x10, AVPE_STR(0x0023A1E8, "CUnloadMessage"), 0x00305F34);
    ret_void(0);
    avpe_verify_exit(0x00165340);
}

/* 0x00165370  static initialiser: message type CUpgradeButtonMessage (0x71) = MessageTypeEntry::Add(...) */
void sub_00165370(void)
{
    avpe_verify_enter(0x00165370);
    classgen::MessageRegister(0x71, 0x000738D0, 0x1C, AVPE_STR(0x0023A1D0, "CUpgradeButtonMessage"), 0x00305F38);
    ret_void(0);
    avpe_verify_exit(0x00165370);
}

/* 0x001653A0  static initialiser: message type CVampiricGrowthMessage (0x75) = MessageTypeEntry::Add(...) */
void sub_001653A0(void)
{
    avpe_verify_enter(0x001653A0);
    classgen::MessageRegister(0x75, 0x00073890, 0xC, AVPE_STR(0x0023A1B8, "CVampiricGrowthMessage"), 0x00305F3C);
    ret_void(0);
    avpe_verify_exit(0x001653A0);
}

/* 0x001653D0  static initialiser: message type CVisionModeMessage (0x66) = MessageTypeEntry::Add(...) */
void sub_001653D0(void)
{
    avpe_verify_enter(0x001653D0);
    classgen::MessageRegister(0x66, 0x00073850, 0xC, AVPE_STR(0x0023A1A4, "CVisionModeMessage"), 0x00305F40);
    ret_void(0);
    avpe_verify_exit(0x001653D0);
}

/* 0x00165400  static initialiser: message type CWaypointMoveMessage (0x3C) = MessageTypeEntry::Add(...) */
void sub_00165400(void)
{
    avpe_verify_enter(0x00165400);
    classgen::MessageRegister(0x3C, 0x00073810, 0x18, AVPE_STR(0x0023A18C, "CWaypointMoveMessage"), 0x00305F44);
    ret_void(0);
    avpe_verify_exit(0x00165400);
}

/* 0x00165430  static initialiser: message type CWinMessage (0x70) = MessageTypeEntry::Add(...) */
void sub_00165430(void)
{
    avpe_verify_enter(0x00165430);
    classgen::MessageRegister(0x70, 0x000737D0, 0x10, AVPE_STR(0x0023A180, "CWinMessage"), 0x00305F48);
    ret_void(0);
    avpe_verify_exit(0x00165430);
}

/* 0x00165460  static initialiser: message type CWorshipMessage (0x6B) = MessageTypeEntry::Add(...) */
void sub_00165460(void)
{
    avpe_verify_enter(0x00165460);
    classgen::MessageRegister(0x6B, 0x00073790, 0x10, AVPE_STR(0x0023A170, "CWorshipMessage"), 0x00305F4C);
    ret_void(0);
    avpe_verify_exit(0x00165460);
}

/* 0x00165490  static initialiser: message type CEmbarkCarrierMessage (0x77) = MessageTypeEntry::Add(...) */
void sub_00165490(void)
{
    avpe_verify_enter(0x00165490);
    classgen::MessageRegister(0x77, 0x00073750, 0x10, AVPE_STR(0x0023A158, "CEmbarkCarrierMessage"), 0x00305F50);
    ret_void(0);
    avpe_verify_exit(0x00165490);
}

/* 0x001654C0  static initialiser: message type CRecallHuggersMessage (0x78) = MessageTypeEntry::Add(...) */
void sub_001654C0(void)
{
    avpe_verify_enter(0x001654C0);
    classgen::MessageRegister(0x78, 0x00073710, 0xC, AVPE_STR(0x0023A140, "CRecallHuggersMessage"), 0x00305F54);
    ret_void(0);
    avpe_verify_exit(0x001654C0);
}

/* 0x001654F0  static initialiser: message type CEjectHuggersMessage (0x79) = MessageTypeEntry::Add(...) */
void sub_001654F0(void)
{
    avpe_verify_enter(0x001654F0);
    classgen::MessageRegister(0x79, 0x000736D0, 0xC, AVPE_STR(0x0023A128, "CEjectHuggersMessage"), 0x00305F58);
    ret_void(0);
    avpe_verify_exit(0x001654F0);
}

/* 0x00165520  static initialiser: message type CGatherResourcesMessage (0x7A) = MessageTypeEntry::Add(...) */
void sub_00165520(void)
{
    avpe_verify_enter(0x00165520);
    classgen::MessageRegister(0x7A, 0x00073690, 0x28, AVPE_STR(0x0023A110, "CGatherResourcesMessage"), 0x00305F5C);
    ret_void(0);
    avpe_verify_exit(0x00165520);
}

/* 0x00165550  static initialiser: message type CCommandSpreadEggsMessage (0x7B) = MessageTypeEntry::Add(...) */
void sub_00165550(void)
{
    avpe_verify_enter(0x00165550);
    classgen::MessageRegister(0x7B, 0x00073650, 0x10, AVPE_STR(0x0023A0F4, "CCommandSpreadEggsMessage"), 0x00305F60);
    ret_void(0);
    avpe_verify_exit(0x00165550);
}

/* 0x00165580  static initialiser: message type CCommandAttackMoveMessage (0x6007C) = MessageTypeEntry::Add(...) */
void sub_00165580(void)
{
    avpe_verify_enter(0x00165580);
    classgen::MessageRegister(0x6007C, 0x00073610, 0x30, AVPE_STR(0x0023A0D8, "CCommandAttackMoveMessage"), 0x00305F64);
    ret_void(0);
    avpe_verify_exit(0x00165580);
}

/* 0x001655B0  static initialiser: message type CCommandCancelMessage (0x7D) = MessageTypeEntry::Add(...) */
void sub_001655B0(void)
{
    avpe_verify_enter(0x001655B0);
    classgen::MessageRegister(0x7D, 0x000735D0, 0xC, AVPE_STR(0x0023A0C0, "CCommandCancelMessage"), 0x00305F68);
    ret_void(0);
    avpe_verify_exit(0x001655B0);
}

/* 0x001655E0  static initialiser: message type CGoHomeMessage (0x7E) = MessageTypeEntry::Add(...) */
void sub_001655E0(void)
{
    avpe_verify_enter(0x001655E0);
    classgen::MessageRegister(0x7E, 0x00073590, 0xC, AVPE_STR(0x0023A0B0, "CGoHomeMessage"), 0x00305F6C);
    ret_void(0);
    avpe_verify_exit(0x001655E0);
}

/* 0x00165610  static initialiser: message type CDisableGameplayMessage (0x2007F) = MessageTypeEntry::Add(...) */
void sub_00165610(void)
{
    avpe_verify_enter(0x00165610);
    classgen::MessageRegister(0x2007F, 0x00073550, 0x10, AVPE_STR(0x0023A098, "CDisableGameplayMessage"), 0x00305F70);
    ret_void(0);
    avpe_verify_exit(0x00165610);
}

/* 0x00165640  static initialiser: message type CDisplayTextMessage (0x20080) = MessageTypeEntry::Add(...) */
void sub_00165640(void)
{
    avpe_verify_enter(0x00165640);
    classgen::MessageRegister(0x20080, 0x00073510, 0x14, AVPE_STR(0x0023A084, "CDisplayTextMessage"), 0x00305F74);
    ret_void(0);
    avpe_verify_exit(0x00165640);
}

/* 0x00165670  static initialiser: GMiniMap class id = GObject::AddClassId("GMiniMap", Create, 0x80800100, ...) */
void sub_00165670(void)
{
    avpe_verify_enter(0x00165670);
    m32(0x00305E34) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023A078, "GMiniMap"), 0x00074910, 0x80800100, 0x00288A78});
    ret_void(0);
    avpe_verify_exit(0x00165670);
}

/* 0x0016A780  static initialiser: GMoveViaMiniMapTrigger class id = GObject::AddClassId("GMoveViaMiniMapTrigger", Create, 0x9A008000, ...) */
void sub_0016A780(void)
{
    avpe_verify_enter(0x0016A780);
    m32(0x00305694) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00226298, "GMoveViaMiniMapTrigger"), 0x000AFAA0, 0x9A008000, 0x00288E40});
    ret_void(0);
    avpe_verify_exit(0x0016A780);
}

/* 0x0016A900  static initialiser: GMoveMinimapCursorTrigger class id = GObject::AddClassId("GMoveMinimapCursorTrigger", Create, 0x9A008000, ...) */
void sub_0016A900(void)
{
    avpe_verify_enter(0x0016A900);
    m32(0x003056C4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00226104, "GMoveMinimapCursorTrigger"), 0x000B1280, 0x9A008000, 0x00288E10});
    ret_void(0);
    avpe_verify_exit(0x0016A900);
}

/* 0x0016C280  static initialiser: GMiniMapTriggerButton class id = GObject::AddClassId("GMiniMapTriggerButton", Create, 0x90008000, ...) */
void sub_0016C280(void)
{
    avpe_verify_enter(0x0016C280);
    m32(0x003052E8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223BE8, "GMiniMapTriggerButton"), 0x000BD5A0, 0x90008000, 0x00288EEC});
    ret_void(0);
    avpe_verify_exit(0x0016C280);
}

/* 0x0016C4C0  static initialiser: GMiniMapButton class id = GObject::AddClassId("GMiniMapButton", Create, 0x90008000, ...) */
void sub_0016C4C0(void)
{
    avpe_verify_enter(0x0016C4C0);
    m32(0x00305330) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223844, "GMiniMapButton"), 0x000C07B0, 0x90008000, 0x00288EA4});
    ret_void(0);
    avpe_verify_exit(0x0016C4C0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
