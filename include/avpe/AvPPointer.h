/* GfsPointer (Pointer.cpp) and GAvPPointer (AvPPointer.cpp): the mission
 * pointer, the cursor the pad or mouse moves over the map to select units
 * and give them orders. Layout of the Xbox build; the PS2 build is the same
 * up to 0x150 and 8 bytes shorter from there (its GfsPointer lacks 8 bytes
 * at 0x178), so a PS2 offset from 0x178 on is the Xbox one minus 8. Field
 * names from the editable tables (no m_ prefix); m_XXX are names we chose. */
#pragma once
#include "avpe/Physical.h"
#include "avpe/ZArray.h"

namespace avpe {

/* The selection: CZPtrArray<GMarkSelect>, a ZArray of GMarkSelect * (the
 * marker each selected object wears; its pAttachedTo is the object). */
typedef ZArray<uint32_t, 32, 0> GMarkSelectArray;
static_assert(sizeof(GMarkSelectArray) == 0x10, "CZPtrArray<GMarkSelect>");

/* GMarkSelect, as far as the pointer reads it (field names from its
 * editable table). */
struct GMarkSelect_View {
    uint8_t  _00[0xA8];
    uint32_t pAttachedTo;       /* 0xA8  GPosRot *: the selected object */
};

/* A CMessage header: every order the pointer sends starts with it. */
struct CMessage_View {
    uint32_t Type;              /* +0x00  message id (low 16 bits: the kind) */
    uint32_t m_04;              /* +0x04  0 */
    uint8_t  Priority;          /* +0x08 */
    uint8_t  _09[3];            /* never written by the senders here */
};
static_assert(sizeof(CMessage_View) == 0x0C, "CMessage");

/* An order with a target object (CEnterMessage, CPickUpMessage, ...). */
struct CTargetMessage_View : CMessage_View {
    HGOBJECT hTarget;           /* +0x0C */
};
static_assert(sizeof(CTargetMessage_View) == 0x10, "CMessage with a target");

/* CMoveMessage and the move orders built on it (0x30 bytes). */
struct CMoveMessage_View : CMessage_View {
    uint32_t m_0C;              /* +0x0C */
    CVector  Pos;               /* +0x10  where to go (NowhereVector: under the pointer) */
    uint32_t m_1C;              /* +0x1C */
    uint32_t m_20;              /* +0x20 */
    uint8_t  bQueue;            /* +0x24  queued after the current order (waypoints) */
    uint8_t  _25[3];
    uint32_t m_28;              /* +0x28 */
    uint8_t  m_2C;              /* +0x2C */
    uint8_t  _2D[3];
};
static_assert(sizeof(CMoveMessage_View) == 0x30 && offsetof(CMoveMessage_View, Pos) == 0x10 &&
              offsetof(CMoveMessage_View, bQueue) == 0x24, "CMoveMessage layout");

struct GfsPointer : GPhysical {
    CRender  m_SelectBox;       /* 0x10C  the selection box (its pos/rot point at the corners) */
    uint8_t  _178[0x08];
    float    SelectorRenderColor[4]; /* 0x180  Red, Green, Blue, Alpha */
    CVector  m_Corner0;         /* 0x190  selection box corners, screen space */
    CVector  m_Corner1;         /* 0x19C */
    CVector  m_WorldPos;        /* 0x1A8  the world point under the pointer (UpdateWorldPos) */
    uint32_t m_pMenuItem;       /* 0x1B4  the HUD item under the pointer, if any */
    uint32_t m_pSelected;       /* 0x1B8  GMarkSelectArray *: the selection */
    uint32_t m_SelectClassId;   /* 0x1BC  SetSelectClassId */

    GMarkSelectArray *Selected() const { return (GMarkSelectArray *)XBOX_PTR(m_pSelected); }
    /* The object the i-th selection marker is attached to (ZArray::Get, so
     * out of range reads the array's default slot). */
    uint32_t SelectedObject(int i) const
    {
        return ((GMarkSelect_View *)XBOX_PTR(*Selected()->Get(i)))->pAttachedTo;
    }
    /* GPhysical +0xDC: the object under the pointer (a handle), cleared by
     * Process and set by the selection's GetDwimIndex. */
    uint32_t &hUnderPointer() { return *(uint32_t *)((uint8_t *)this + 0xDC); }
};
static_assert(sizeof(GfsPointer) == 0x1C0, "GfsPointer is 0x1C0 bytes");
static_assert(offsetof(GfsPointer, m_SelectBox) == 0x10C && offsetof(GfsPointer, SelectorRenderColor) == 0x180 &&
              offsetof(GfsPointer, m_Corner0) == 0x190 && offsetof(GfsPointer, m_WorldPos) == 0x1A8 &&
              offsetof(GfsPointer, m_pSelected) == 0x1B8, "GfsPointer layout");

struct GAvPPointer : GfsPointer {
    uint8_t  m_bGrowBox;        /* 0x1C0  the selection box is showing (growing or animating) */
    uint8_t  _1C1[3];
    int32_t  m_State;           /* 0x1C4  what the pointer shows: an index into pResPointer */
    uint8_t  _1C8[4];
    float    m_DeSelectTime;    /* 0x1CC  game time of the last DeSelect() */
    uint8_t  _1D0[4];
    float    m_ClickTime;       /* 0x1D4  game time of the last select (double clicks), 0: none */
    float    SelectorGrowRate;  /* 0x1D8 */
    uint32_t pResPointer[15];   /* 0x1DC  CRendResource * per m_State */
    uint32_t m_pResShown;       /* 0x218  the resource m_Render draws */
    ZArray<HGOBJECT, 32, 0> m_UnderPointer; /* 0x21C  objects under the pointer (Process) */
    int32_t  m_InputType;       /* 0x22C  SetInputType: 1 pad cursor, 2 mouse */
    uint8_t  _230[0x0C];
    uint32_t pSquadData;        /* 0x23C  CEmbeddedFillData *: the squad MakeSquad creates */
    uint32_t pSos;              /* 0x240  CEmbeddedFillData * */
    float    m_GrowSpeedX;      /* 0x244  selection box animation (set elsewhere) */
    float    m_GrowSpeedY;      /* 0x248 */
    uint32_t m_bGrowAnim;       /* 0x24C  nonzero: the box grows by m_GrowSpeed */
    uint32_t WaypointParticle;  /* 0x250  CCRC32: the class each order marker is made from */
    uint32_t GuardParticle;     /* 0x254 */
    uint32_t PatrolParticle;    /* 0x258 */
    uint32_t AttackParticle;    /* 0x25C */
    uint32_t AttackMoveParticle; /* 0x260 */
    uint32_t GatherParticle;    /* 0x264 */
    uint32_t GatherToParticle;  /* 0x268 */
    uint32_t DoSomethingParticle; /* 0x26C */
    uint32_t m_pGatherMarker;   /* 0x270  GPosRot *: AddGatherMarker's two markers */
    uint32_t m_pGatherToMarker; /* 0x274 */
    uint32_t Sound_PredatorHeal; /* 0x278  CCRC32 */
    uint8_t  _27C[4];

    enum : int { InputPad = 1, InputMouse = 2 };

    /* AvPPointer.cpp. Methods returning uint32_t give eax as the original
     * leaves it (most end by returning through a call). */
    GAvPPointer *Construct();
    void SetInputType(int type, bool center);
    void Center();
    uint32_t Process();
    bool InvalidLocation();
    uint32_t MakeSquad(bool force);
    uint32_t FilterSelect(HGOBJECT h, uint32_t flags, uint32_t arr);
    static int32_t FilterSelected(GMarkSelectArray *sel);
    uint32_t SelectChanging(uint32_t ebx, uint32_t arg);
    uint32_t DoubleClickSelectChanging();
    uint32_t OnReceiveMessage(uint32_t msg);
    uint32_t Order(uint32_t msg);
    uint32_t ResetPointer(bool keepBox);
    void ResetInline(uint32_t saved);
    uint32_t PlaySound(bool ack, int ifEmpty, int ifNone, bool vtInEax, uint32_t out);
    uint32_t SimpleOrder(uint32_t type, uint8_t prio);
    uint32_t TargetOrder(uint32_t type, uint8_t prio);
    uint32_t QuietOrder(uint32_t type, uint8_t prio, bool reset);
    uint32_t CommandSpreadEggs();
    uint32_t CommandGuard();
    uint32_t CommandAttack(bool force);
    uint32_t CommandDropItem();
    uint32_t CommandEnter();
    uint32_t CommandDetachEggSack();
    uint32_t CommandEmbarkCarrier();
    uint32_t CommandRecallHuggers();
    uint32_t CommandEjectHuggers();
    uint32_t CommandSetUp();
    uint32_t CommandTrigger();
    uint32_t CommandExit();
    uint32_t CommandMutate();
    uint32_t CommandHeal();
    uint32_t CommandGoToSkullKeeper();
    uint32_t CommandAttackFrenzy();
    uint32_t CommandPickUp();
    uint32_t CommandEat();
    uint32_t CommandPredHeal();
    uint32_t CommandCloak();
    uint32_t CommandChangeAttitude(int32_t attitude);
    uint32_t CommandMove(CVector v, uint32_t type, uint32_t particle);
    void CommandMove(ZArray<CVector, 32, 0> *path);
    uint32_t Move(uint32_t msg, uint32_t particle, bool queue);
    uint32_t UpdateGrowBox();
    uint32_t CheckBorderPan(CVector &pos, uint32_t eax);
    uint32_t GetOneSelectedGobject(uint32_t flags, CVector *pos, uint32_t out);
    uint32_t FindClosestGobject(uint32_t flags, uint32_t out);
    uint32_t DeSelect();
    uint32_t DeSelect(HGOBJECT h);
    uint32_t Select();
    uint32_t SelectNearest();
    uint32_t SelectAll();
    uint32_t CenterNearest();
    uint32_t AddSelect();
    uint32_t AddSelect(HGOBJECT h, bool inlined);
    bool GetMixedGroup();
    static uint32_t CreateMarker(uint32_t crc, uint32_t parent, uint32_t owner, uint32_t pos);
    uint32_t AddGatherMarker(CVector pos);
    uint32_t AddMarker(uint32_t crc, uint32_t pos);
    void WaypointSetDone();
    void AddPatrol(ZArray<CVector, 32, 0> *points);
    uint32_t RegisterInput();
    uint32_t Input_GPPosition(uint32_t data);
    uint32_t Input_UpdatePosition(uint32_t data);
};
static_assert(sizeof(GAvPPointer) == 0x280, "GAvPPointer is 0x280 bytes");
static_assert(offsetof(GAvPPointer, m_State) == 0x1C4 && offsetof(GAvPPointer, m_ClickTime) == 0x1D4 &&
              offsetof(GAvPPointer, pResPointer) == 0x1DC && offsetof(GAvPPointer, m_pResShown) == 0x218 &&
              offsetof(GAvPPointer, m_UnderPointer) == 0x21C && offsetof(GAvPPointer, m_InputType) == 0x22C &&
              offsetof(GAvPPointer, pSquadData) == 0x23C && offsetof(GAvPPointer, m_bGrowAnim) == 0x24C &&
              offsetof(GAvPPointer, WaypointParticle) == 0x250 && offsetof(GAvPPointer, DoSomethingParticle) == 0x26C &&
              offsetof(GAvPPointer, m_pGatherMarker) == 0x270 && offsetof(GAvPPointer, Sound_PredatorHeal) == 0x278,
              "GAvPPointer layout");

static inline uint32_t &GAvPPointer_pThe() { return m32(0x002F6AEC); }
static inline uint32_t &GfsPointer_pThe()  { return m32(0x002F67F4); }

/* Virtual slots of GfsPointer / GAvPPointer (vtable byte offset / 4),
 * beyond GObject's (GObject.h). */
enum GPointerSlot {
    VSP_DeSelectH = 44, VSP_DeSelect = 45, VSP_GetSingleSelectFlags = 46, VSP_GetGroupSelectFlags = 47,
    VSP_FilterSelect = 48, VSP_MenuCheck = 49, VSP_StartSelection = 50, VSP_GetMenuItem = 51,
    VSP_Input_UpdatePosition = 52, VSP_Input_UpdatePositionAbsolute = 53, VSP_Input_Action = 54,
    VSP_Input_ActionUp = 55, VSP_Select = 56, VSP_CenterNearest = 57, VSP_SelectNearest = 58,
    VSP_SelectAll = 59, VSP_AddSelectH = 60, VSP_AddSelect = 61, VSP_FilterSelected = 62,
};

} // namespace avpe
