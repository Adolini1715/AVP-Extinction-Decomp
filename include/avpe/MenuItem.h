/* GMenuItem: the base of every menu element and HUD panel (0x250 bytes: the
 * size GMenuItem::Create allocates). Fields named from the class's editable
 * table (SpecifyEditable 0xE2B80) and from decompiled code; the rest is
 * padding until Menu.cpp is decompiled. */
#pragma once
#include "avpe/Physical.h"

namespace avpe {

struct CColor { float Red, Green, Blue, Alpha; };
static_assert(sizeof(CColor) == 16, "CColor");

struct GMenuItem : GPhysical {
    uint32_t State;             /* 0x10C  1..: see the State flags below */
    int32_t  ItemId;            /* 0x110 */
    uint32_t pCommand;          /* 0x114 */
    uint32_t HotKey;            /* 0x118 */
    uint32_t FocusKey;          /* 0x11C */
    uint32_t InputMode;         /* 0x120 */
    uint32_t pActiveGraphic;    /* 0x124  CRendResource * */
    uint32_t pDisabledGraphic;  /* 0x128 */
    uint32_t pFocusedGraphic;   /* 0x12C */
    float    SizeX, SizeY;      /* 0x130 */
    float    SizeZ;             /* 0x138  (Size is a CVector; the editor names x and y) */
    int32_t  m_13C, m_140, m_144; /* 0x13C  cleared by the constructor */
    uint32_t pText;             /* 0x148  char * */
    CVector  TextPos;           /* 0x14C */
    int32_t  TextFormat;        /* 0x158 */
    uint32_t pFont;             /* 0x15C  CRendFont * */
    int32_t  ActivatedSound;    /* 0x160 */
    int32_t  FocusedSound;      /* 0x164 */
    int32_t  NoOpSound;         /* 0x168 */
    int32_t  SortModifier;      /* 0x16C */
    int32_t  Viewport;          /* 0x170 */
    uint8_t  _174[0x0C];
    CColor   FocusedTextColor;  /* 0x180 */
    CColor   DisabledTextColor; /* 0x190 */
    CColor   MenuItemColor;     /* 0x1A0 */
    CColor   IdleTextColor;     /* 0x1B0 */
    CVector  m_TextScreenPos;   /* 0x1C0  m_ScreenPos + TextPos: where the text is drawn */
    CVector  m_ScreenPos;       /* 0x1CC  Locator.Position plus the parent's screen position */
    uint8_t  m_OwnsText;        /* 0x1D8  pText is a heap block of this item's */
    uint8_t  _1D9[3];
    CRender  m_TextRender;      /* 0x1DC  draws pText with pFont */
    uint32_t m_pFocusRender;    /* 0x248  CRender *: pFocusedGraphic, made on first focus */
    uint32_t m_24C;             /* 0x24C */

    enum : uint32_t {           /* State */
        NoJoypad = 0x1, Displayed = 0x4, Selectable = 0x8, Enabled = 0x10, Focused = 0x20, IsActive = 0x40,
        Expired = 0x80, Compound = 0x100, Pressed = 0x200, HideDisabled = 0x400, AutoPlace = 0x800,
        NoHotkeys = 0x2000, Disabled = 0x4000,
    };

    /* Menu.cpp. Methods returning uint32_t give eax as the original leaves
     * it: where it returns through a call, callers may use that call's result. */
    GMenuItem *Construct();
    uint32_t Destruct();                       /* eax: GPhysical's destructor's */
    GMenuItem *Previous();
    GMenuItem *Next();
    GMenuItem *Children();
    uint32_t SetPos(const CVector &v);
    int WordWrapText(uint32_t text, int width);
    uint32_t ReformatText(uint32_t pLines);
    void AllocateTextBuffer(int len);
    uint32_t SetText(uint32_t text);           /* returns ReformatText's result */
    uint32_t SetTextf(uint32_t fmt, uint32_t args);
    void SetSortModifier(int n);
    uint32_t Redraw();
    uint32_t Display(bool b);
    uint32_t ItemFocusChanged(uint32_t item);
    uint32_t Focus(bool b, uint32_t scratch);
    uint32_t Active(bool b);
    uint32_t Enable(bool b);
    void Joypad(bool b);
    uint32_t AttachHotkeys();
    uint32_t HotKeyActivate(uint32_t input);
    void ApplySelectable(bool b);
    void SetMaterialOverride(uint32_t mat);
    bool Activate(bool b, uint32_t scratch);
    void SetExpired(bool b);
    uint32_t ClearExpired(bool b, uint32_t eax);
    GMenuItem *GetChild(int id);

    /* SetSelectable, as the compiler inlines it: a selectable item's render
     * names it as its owner, so the pointer can pick it. */
    void SetSelectable(bool b)
    {
        if (b) {
            m_Render.m_Owner = m_Handle;
            State |= Selectable;
        } else {
            State &= ~Selectable;
            m_Render.m_Owner = 0;
        }
    }
};
static_assert(sizeof(GMenuItem) == 0x250, "GMenuItem is 0x250 bytes");
static_assert(offsetof(GMenuItem, m_TextScreenPos) == 0x1C0 && offsetof(GMenuItem, m_ScreenPos) == 0x1CC &&
              offsetof(GMenuItem, m_TextRender) == 0x1DC && offsetof(GMenuItem, m_pFocusRender) == 0x248, "GMenuItem layout (2)");
static_assert(offsetof(GMenuItem, m_Render) == 0x70 && offsetof(GMenuItem, State) == 0x10C && offsetof(GMenuItem, pText) == 0x148 &&
              offsetof(GMenuItem, Viewport) == 0x170 && offsetof(GMenuItem, IdleTextColor) == 0x1B0, "GMenuItem layout");

enum : uint32_t {
    GMenuItem_Construct = 0x000E27E0,  /* eax: item; returns it */
    GMenuItem_Destruct  = 0x000E2AE0,  /* ecx: item */
    GMenuItem_Joypad    = 0x000E4500,  /* ecx: item; (bool) */
    VT_GMenuButton      = 0x00248964,
};

/* GMenuButton: a menu item that is pressed (0x260 bytes). */
struct GMenuButton : GMenuItem {
    float    RepeatRate;        /* 0x250  held down: activated again every RepeatRate s (0: never) */
    float    m_NextRepeat;      /* 0x254  game time of the next repeat */
    uint8_t  _258[0x08];

    bool Process();
    bool Activate(bool b);

    /* GMenuButton::GMenuButton, inlined into its subclasses' constructors:
     * selectable when the object has a handle. `vtable`, when given, is the
     * subclass's, which some constructors store before the selectable test. */
    void ConstructButton(uint32_t vtable = 0)
    {
        gcall(GMenuItem_Construct, 0, {}, regs().set(EAX, guest_va(this)));
        uint32_t h = m_Handle;
        m_vtable = VT_GMenuButton;
        if (vtable)
            m_vtable = vtable;
        SetSelectable((h >> 16) != 0);
    }
};
static_assert(sizeof(GMenuButton) == 0x260, "GMenuButton is 0x260 bytes");

/* GMenu: a menu, the items under it (0x290 bytes). It takes the pad's
 * directions while shown (Input moves the focus to the nearest enabled item
 * that way) and remembers the focused item by handle. Field names from its
 * editable table (SpecifyEditable 0xE69A0). */
struct GMenu : GMenuItem {
    int32_t  bKillPointer;      /* 0x250 */
    uint32_t pReturnMenu;       /* 0x254  GMenu *: shown again on Cancel */
    int32_t  AutoDisplay;       /* 0x258 */
    uint32_t Up, Down, Left, Right; /* 0x25C  input keys */
    uint32_t ActivateKey;       /* 0x26C  editor name "Activate" */
    uint32_t Analog;            /* 0x270  the stick */
    float    RepeatRate;        /* 0x274  stick repeat (s) */
    uint32_t pStartingButton;   /* 0x278  GMenuItem *: focused first */
    uint32_t m_hFocus;          /* 0x27C  HGOBJECT of the focused item */
    uint8_t  m_bInput;          /* 0x280  has input keys and there is an input device */
    uint8_t  _281[3];
    int32_t  bWrapAround;       /* 0x284 */
    float    m_NextInput;       /* 0x288  real time the stick may move the focus again */
    uint32_t m_28C;

    GMenu *Construct();
    uint32_t Display(bool b);
    uint32_t DisplayMenu(uint32_t ret);
    void Cancel(uint32_t item);
    uint32_t ItemFocusChanged(uint32_t item);
    uint32_t InputAnalog(uint32_t input);
    uint32_t Input(int action);
    static uint32_t Load(uint32_t name, bool display, uint32_t ret);
    static uint32_t Load(uint32_t fill, bool display, uint32_t ret, int);
};
static_assert(sizeof(GMenu) == 0x290, "GMenu is 0x290 bytes");
static_assert(offsetof(GMenu, pReturnMenu) == 0x254 && offsetof(GMenu, RepeatRate) == 0x274 &&
              offsetof(GMenu, m_hFocus) == 0x27C && offsetof(GMenu, bWrapAround) == 0x284, "GMenu layout");

/* GBaseMenu: a full-screen menu (front end, pause), 0x2A0 bytes: an idle
 * timer that starts the attract level, and a camera script played while
 * it shows. */
struct GBaseMenu : GMenu {
    float    AttractDelay;      /* 0x290 */
    uint32_t pAttractLevel;     /* 0x294  char * */
    uint32_t pCameraScript;     /* 0x298  CRecordedScript * */
    float    m_AttractTime;     /* 0x29C  game time the attract level starts */

    GBaseMenu *Construct();
    uint32_t Display(bool b);
    uint32_t ItemActivated(uint32_t item);
    uint32_t ItemFocusChanged(uint32_t item);
    bool Process();
};
static_assert(sizeof(GBaseMenu) == 0x2A0, "GBaseMenu is 0x2A0 bytes");

} // namespace avpe
