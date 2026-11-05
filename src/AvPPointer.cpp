/* AVPE-INDEX BEGIN
 * AvPPointer.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: filled-xbox 38, class 25, nearest 6, sinit-nearest 3, filled 2, sinit-class 1
 * 75 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0002B4D0  GAvPPointer::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x0002B520  GAvPPointer::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x0002B560  sub_0002B560                                             [verified] [in: edi; pops 0; returns eax]
 *   0x0002B5C0  GAvPPointer::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x0002BAB0  sub_0002BAB0                                             [verified] [in: edi; pops 8]
 *   0x0002BB50  sub_0002BB50                                             [verified] [in: ecx; pops 0]
 *   0x0002BBC0  GAvPPointer::Process()                                   [verified] [in: ecx; pops 0]
 *   0x0002BDE0  GAvPPointer::InvalidLocation()                           [verified] [in: eax; pops 0; returns eax]
 *   0x0002C100  GAvPPointer::MakeSquad(bool)                             [verified] [in: ebx; pops 4; returns eax]
 *   0x0002C300  GAvPPointer::FilterSelect(HGOBJECT, unsigned int, CZArra [verified] [in: ecx; pops 12]
 *   0x0002C470  GAvPPointer::FilterSelected(CZPtrArray<GMarkSelect> *)   [verified] [pops 4]
 *   0x0002C530  sub_0002C530                                             [verified] [in: eax,ebx; pops 4]
 *   0x0002C600  sub_0002C600                                             [verified] [in: esi; pops 0]
 *   0x0002C7C0  GAvPPointer::OnReceiveMessage(CMessage *)                [verified] [in: ecx; pops 4]
 *   0x0002C880  sub_0002C880                                             [verified] [in: eax; pops 0]
 *   0x0002C990  sub_0002C990                                             [verified] [pops 4]
 *   0x0002CAC0  sub_0002CAC0                                             [verified] [pops 8]
 *   0x0002CCD0  sub_0002CCD0                                             [verified] [in: eax; pops 0]
 *   0x0002CD60  sub_0002CD60                                             [verified] [in: eax; pops 0]
 *   0x0002CE70  sub_0002CE70                                             [verified] [in: eax; pops 0]
 *   0x0002CF60  sub_0002CF60                                             [verified] [in: eax; pops 0]
 *   0x0002D050  sub_0002D050                                             [verified] [in: esi; pops 0]
 *   0x0002D0E0  sub_0002D0E0                                             [verified] [in: eax; pops 0]
 *   0x0002D1D0  sub_0002D1D0                                             [verified] [in: eax; pops 0]
 *   0x0002D2C0  sub_0002D2C0                                             [verified] [in: esi; pops 0]
 *   0x0002D350  sub_0002D350                                             [verified] [in: eax; pops 0]
 *   0x0002D440  sub_0002D440                                             [verified] [in: eax; pops 0]
 *   0x0002D580  sub_0002D580                                             [verified] [in: eax; pops 0]
 *   0x0002D670  sub_0002D670                                             [verified] [in: eax; pops 0]
 *   0x0002D760  sub_0002D760                                             [verified] [in: eax; pops 0]
 *   0x0002D850  sub_0002D850                                             [verified] [in: ebx; pops 4]
 *   0x0002D930  sub_0002D930                                             [verified] [in: ecx; pops 12]
 *   0x0002D990  sub_0002D990                                             [verified] [in: ecx; pops 12]
 *   0x0002D9F0  sub_0002D9F0                                             [verified] [in: ecx; pops 16]
 *   0x0002DD20  sub_0002DD20                                             [verified] [pops 4]
 *   0x0002DE70  sub_0002DE70                                             [verified] [in: eax; pops 0]
 *   0x0002DF90  sub_0002DF90                                             [verified] [in: esi; pops 0]
 *   0x0002DFD0  sub_0002DFD0                                             [verified] [in: ebx; pops 0]
 *   0x0002E130  sub_0002E130                                             [verified] [in: edi,edx; pops 0]
 *   0x0002E1D0  GAvPPointer::UpdateGrowBox()                             [verified] [in: eax; pops 0]
 *   0x0002E330  sub_0002E330                                             [verified] [in: esi; pops 4]
 *   0x0002E3B0  GAvPPointer::CheckBorderPan(CVector &)                   [lifted]  [in: edi; pops 4]
 *   0x0002E4C0  GAvPPointer::GetOneSelectedGobject(unsigned int, CVector [verified] [in: eax,ecx,edx; pops 4; returns eax]
 *   0x0002E5B0  GAvPPointer::FindClosestGobject(unsigned int)            [verified] [in: edi; pops 8; returns eax]
 *   0x0002E690  GAvPPointer::DeSelect()                                  [verified] [in: ecx; pops 0]
 *   0x0002E6B0  GAvPPointer::DeSelect(HGOBJECT)                          [verified] [in: ecx; pops 4]
 *   0x0002E700  GAvPPointer::Select()                                    [verified] [in: ecx; pops 0]
 *   0x0002E720  GAvPPointer::SelectNearest()                             [verified] [in: ecx; pops 0]
 *   0x0002E790  GAvPPointer::GetSingleSelectFlags()                      [verified] [pops 0]
 *   0x0002E7A0  GAvPPointer::GetGroupSelectFlags()                       [verified] [pops 0]
 *   0x0002E7B0  GAvPPointer::SelectAll()                                 [verified] [in: ecx; pops 0]
 *   0x0002E830  GAvPPointer::CenterNearest()                             [verified] [in: ecx; pops 0]
 *   0x0002E8B0  GAvPPointer::AddSelect()                                 [verified] [in: ecx; pops 0]
 *   0x0002E920  GAvPPointer::AddSelect(HGOBJECT)                         [verified] [in: ecx; pops 4]
 *   0x0002E970  GAvPPointer::RegisterInput()                             [verified] [in: eax; pops 0]
 *   0x0002EB10  sub_0002EB10                                             [verified] [in: ecx,edx; pops 0]
 *   0x0002EBE0  GAvPPointer::Input_UpdatePosition(CInputData *)          [verified] [in: ecx; pops 4]
 *   0x0002ECA0  sub_0002ECA0                                             [verified] [pops 4]
 *   0x0002ED00  sub_0002ED00                                             [verified] [in: ecx; pops 4]
 *   0x0002ED20  sub_0002ED20                                             [verified] [in: ecx; pops 4]
 *   0x0002ED50  sub_0002ED50                                             [verified] [in: ecx; pops 4]
 *   0x0002ED80  sub_0002ED80                                             [verified] [in: ebx; pops 0]
 *   0x0002EDD0  sub_0002EDD0                                             [verified] [pops 8]
 *   0x0002EE80  GAvPPointer::AddGatherMarker(CVector)                    [verified] [in: esi; pops 12]
 *   0x0002EF30  sub_0002EF30                                             [verified] [in: eax; pops 12]
 *   0x0002EF90  sub_0002EF90                                             [verified] [in: eax; pops 4]
 *   0x0002EFF0  sub_0002EFF0                                             [verified] [in: eax,ebx; pops 8; returns eax]
 *   0x0002F060  sub_0002F060                                             [verified] [pops 4; returns eax]
 *   0x000B9EF0  GAvPPointer::CreateMarker(unsigned int, CVector *, GObje [lifted]  [in: eax; pops 4]
 *   0x000BA0D0  sub_000BA0D0                                             [lifted]  [in: eax; pops 4]
 *   0x000BA130  sub_000BA130                                             [lifted]  [in: esi; pops 0]
 *   0x00160BB0  sub_00160BB0                                             [verified] [pops 0]
 *   0x00160BD0  sub_00160BD0                                             [verified] [in: eax; pops 0]
 *   0x00160C10  sub_00160C10                                             [verified] [in: eax; pops 0]
 *   0x00160C50  sub_00160C50                                             [verified] [in: eax; pops 0]
 * AVPE-INDEX END */
#include <algorithm>
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include <cstring>
#include "avpe/classgen.h"
#include "avpe/AvPPointer.h"
#include "avpe/AvPCamera.h"
#include "avpe/InputDevice.h"
#include "avpe/Unit.h"

/* ---- GInGameMenu::SwitchMenu and helpers (misfiled here; eax / esi: the
 * in-game menu). +0x290 the panel shown, +0x294 a panel set aside (with
 * +0x298 its focus item), +0x29C the default panel's fill data, +0x2A0 the
 * ordering panel's. ---- */
namespace {
inline uint32_t SwitchCRC(uint32_t s)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (uint32_t p = s; m8(p); p++)
        crc = m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF)) ^ (crc >> 8);
    return crc;
}
enum { MS_Display = 43, MS_Focus = 44, MS_DisplayMenu = 60 };

/* 0x000BA0D0  (eax: menu; bool keep) the shown panel is set aside with its
 * focus item; unless kept it is hidden and so is 0x2F6AAC (a tail jump with
 * the flag slot cleared). */
uint32_t InGameMenu_SetAside(uint32_t self, uint8_t keep, uint32_t argslot)
{
    GuestFrame tmp(4);
    uint32_t cur = m32(self + 0x290);
    m32(self + 0x294) = cur;
    uint32_t h = m32(cur + 0x27C);
    m32(g_esp) = h;
    m32(self + 0x298) = GObject_FromHandle(h);
    g_ecx = cur;
    g_edx = GObject_FromHandle(h);
    if (keep)
        return g_eax = (g_eax & ~0xFFu) | keep;
    vcall(cur, MS_Display, 4, {0}, regs().set(EAX, m32(cur)));
    uint32_t o = m32(0x002F6AAC);
    if (!o)
        return g_eax;
    m32(argslot) = 0;
    return vcall(o, MS_Display, 4, {0}, regs().set(EDX, m32(o)));
}

/* 0x000BA130  (esi: menu) the set-aside panel comes back with its focus;
 * 0x2F6990 and 0x2F6AAC are shown again. */
uint32_t InGameMenu_Restore(uint32_t self)
{
    uint32_t p = m32(self + 0x294);
    m32(self + 0x290) = p;
    vcall(p, MS_Display, 4, {1}, regs().set(EAX, m32(p)));
    uint32_t f = m32(self + 0x298);
    if (f)
        vcall(f, MS_Focus, 4, {1}, regs().set(EDX, m32(f)));
    uint32_t a = m32(0x002F6990);
    m32(self + 0x294) = 0;
    m32(self + 0x298) = 0;
    if (a)
        vcall(a, MS_Display, 4, {1}, regs().set(EAX, m32(a)));
    uint32_t b = m32(0x002F6AAC);
    if (b)
        vcall(b, MS_Display, 4, {1}, regs().set(EDX, m32(b)));
    return g_eax;
}

/* 0x000B9EF0  GInGameMenu::SwitchMenu(fill) (eax: menu): not after the game
 * ended. A shown ordering panel asked for again (or for the menu fill at
 * [0x2F6A54]+0x34) is set aside instead of destroyed; a matrix-mode panel
 * stays when nothing new is asked. Otherwise the shown panel goes. No
 * fill: the set-aside panel returns, or the default panel is made. A fill:
 * the old panel hides and the new one, made from the fill, opens over it.
 * Either way the panel shown is displayed (a tail jump). */
uint32_t InGameMenu_SwitchMenu(uint32_t self, uint32_t fill, uint32_t argslot)
{
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};
    if (m8(0x0030601D))
        return g_eax = (g_eax & ~0xFFu) | m8(0x0030601D);
    uint32_t cur = m32(self + 0x290);
    g_ecx = cur;
    if (cur) {
        bool kept = false;
        uint32_t ok = vcall(cur, VS_IsDerivedFromClassId, 4, {SwitchCRC(AVPE_STR(0x00246604, "GOrderingMenu"))},
                            regs().set(EDX, m32(cur)));
        if ((uint8_t)ok && (fill == m32(m32(0x002F6A54) + 0x34) || fill == m32(self + 0x2A0))) {
            if (fill == m32(self + 0x2A0)) {
                uint32_t c = m32(self + 0x290);
                m32(self + 0x294) = c;
                uint32_t h = m32(c + 0x27C);
                g_ecx = h;
                m32(argslot) = h;
                m32(self + 0x298) = GObject_FromHandle(h);
            } else {
                gcall_at(0x000B9FA3, 0x000BA0D0, 4, {0}, regs().set(EAX, self));
            }
            kept = true;
        }
        if (!kept) {
            uint32_t mm = vcall(m32(self + 0x290), VS_IsDerivedFromClassId, 4,
                                {SwitchCRC(AVPE_STR(0x00241A10, "GMatrixModeMenu"))},
                                regs().set(EDX, m32(m32(self + 0x290))));
            if ((uint8_t)mm && !fill)
                return g_eax;
            uint32_t c = m32(self + 0x290);
            vcall(c, VS_Destroy, 0, {}, regs().set(EAX, m32(c)));
            m32(self + 0x290) = 0;
        }
    }
    if (!fill) {
        if (m32(self + 0x294)) {
            gcall_at(0x000BA00D, 0x000BA130, 0, {}, regs().set(ESI, self));
        } else if (uint32_t def = m32(self + 0x29C)) {
            uint32_t m = gcall_at(0x000BA02A, 0x000E70E0, 12, {def, 1, 0});
            m32(self + 0x290) = m;
            if (m) {
                vcall(m, MS_Display, 4, {1}, regs().set(EDX, m32(m)));
                gcall_at(0x000BA0A4, 0x000D7360, 0, {}, regs().set(EAX, m32(self + 0x290)).set(EDX, self));
            }
        }
    } else {
        uint32_t c = m32(self + 0x290);
        if (c)
            vcall(c, MS_Display, 4, {0}, regs().set(EAX, m32(c)));
        uint32_t old = m32(self + 0x290);
        GuestFrame castargs(20);                            /* 0, GMenu, GObject, 0, (slot) */
        m32(g_esp) = 0;
        m32(g_esp + 4) = 0;
        m32(g_esp + 8) = RTTI_GObject;
        m32(g_esp + 0xC) = 0x0027EF6C;
        m32(g_esp + 0x10) = 0;
        uint32_t o = gcall_at(0x000BA07F, 0x00027690, 8, {fill}, regs().set(EBX, old));   /* CreateObject(fill, 0) */
        uint32_t m = gcall(RTDynamicCast, 0, {o, 0, RTTI_GObject, 0x0027EF6C, 0}, regs().set(EBX, old));
        vcall(m, MS_DisplayMenu, 4, {old}, regs().set(EDX, m32(m)));
        m32(self + 0x290) = m;
        gcall_at(0x000BA0A4, 0x000D7360, 0, {}, regs().set(EAX, m).set(EDX, self));
    }
    uint32_t shown = m32(self + 0x290);
    m32(argslot) = 1;
    return vcall(shown, MS_Display, 4, {1}, regs().set(EAX, m32(shown)));
}
} // namespace

extern "C" {
void sub_000B9EF0(void)
{
    avpe_verify_enter(0x000B9EF0);
    ret(InGameMenu_SwitchMenu(reg(EAX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x000B9EF0);
}
void sub_000BA0D0(void)
{
    avpe_verify_enter(0x000BA0D0);
    ret(InGameMenu_SetAside(reg(EAX), (uint8_t)arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x000BA0D0);
}
void sub_000BA130(void)
{
    avpe_verify_enter(0x000BA130);
    ret(InGameMenu_Restore(reg(ESI)), 0);
    avpe_verify_exit(0x000BA130);
}
} // extern "C"

/*
 * GAvPPointer: the mission pointer (GAvPPointer::pThe), the cursor that
 * selects units and gives them orders. The Alien, Marine and Predator
 * pointers derive from it and add nothing but their vtables.
 *
 * Every frame Process asks the selection what the pointer would mean on the
 * object under it (GetDwimIndex: move, attack, enter...) and shows the
 * matching cursor (pResPointer[m_State]). Orders are messages: the pointer
 * sends a command message to itself, and its OnReceiveMessage hands it to
 * each selected unit (GUnit::SendCommand). After an order the pointer goes
 * back to plain pad mode (ResetPointer, inlined into every Command) and the
 * first selected unit acknowledges (PlaySound(1), inlined too). Moves go
 * through Move, which gives a group a squad (MakeSquad) and drops an order
 * marker (the *Particle classes) where the units go.
 *
 * The code was written for a mouse first (Input_PressMouse1/2, the selection
 * box that grows from the pointer, CheckBorderPan's edge scrolling); on the
 * Xbox the pad drives the same handlers.
 *
 * eax: many of these end by returning through a call. Their callers do not
 * use the result, but the methods return eax as the original leaves it on
 * every path (ResetPointer and PlaySound are inlined with different
 * register choices in each Command, so the eax an early exit leaves is a
 * parameter of the inlined helper).
 */

namespace avpe {

enum : uint32_t {
    VT_GAvPPointer             = 0x0024BCD4,
    GfsPointer_Construct       = 0x000EF770,  /* eax: this */
    GfsPointer_FilterSelect    = 0x000EFCE0,  /* (HGOBJECT, flags, CZArray<HGOBJECT> *) */
    GfsPointer_Select          = 0x000EFD40,  /* edx, ecx: corners, eax: flags; (this, int, CZArray<HGOBJECT> *, bool) */
    GfsPointer_SelectH         = 0x000F0070,  /* (this, HGOBJECT) */
    GfsPointer_DeSelect        = 0x000F0130,  /* ecx: this */
    GfsPointer_DeSelectH       = 0x000F01A0,  /* ecx: this; (HGOBJECT) */
    GfsPointer_NormalizeCornerVectors = 0x000F0350, /* ecx: this */
    GfsPointer_Clip2Screen     = 0x000F03B0,  /* edx: CVector &; (this) */
    GfsPointer_UpdateWorldPos  = 0x000F0420,  /* edi: this */
    GfsPointer_Input_UpdatePosition = 0x000F0650, /* ecx: this; (CInputData *) */
    GAvPPointer_CheckBorderPan = 0x0002E3B0,  /* edi: CVector &; (this). The PC layer hooks it */
    GAvPPointer_Move           = 0x0002D9F0,  /* (this, CMoveMessage *, CCRC32 *, bool) */
    GAvPPointer_CreateMarker   = 0x0002EFF0,  /* eax: class CRC, ebx: parent; (owner, CVector *) */
    GAvPPointer_FindClosestGobject = 0x0002E5B0, /* edi: this; (HGOBJECT *out, flags) */
    GAvPPointer_GetOneSelectedGobject = 0x0002E4C0, /* eax: flags, ecx: CVector *, edx: this; (HGOBJECT *out) */
    GAvPPointer_SelectChanging = 0x0002C530,  /* eax: this, bl; (bool) */
    GAvPPointer_CommandMove    = 0x0002D930,  /* ecx: this; (CVector) */
    GAvPPointer_Input_UpdatePositionThunk = 0x0002F360, /* jmp [vtable + 0xD0] (slot 52) */
    GAvPPointer_Input_PressMouse1   = 0x0002ECA0,
    GAvPPointer_Input_ReleaseMouse1 = 0x0002ED00,
    GAvPPointer_Input_PressMouse2   = 0x000110E0, /* an empty handler (ret 4) shared by many classes */
    GAvPPointer_Input_ReleaseMouse2 = 0x0002ED20,
    GAvPPointer_Input_KillSelected  = 0x0002ED50,
    GAvPCamera_RegisterInput   = 0x00028C00,  /* eax: camera */
    GAvPCamera_Pan             = 0x00029E00,  /* eax: direction (0 up, 1 right, 2 down, 3 left); (camera) */
    GAvPCamera_ProcessMovePhysics = 0x0002A1B0, /* eax: camera; (bool) */
    InputDevice_Register       = 0x000E8D50,  /* (device, HGOBJECT, action CRC, modes, handler) */
    InputDevice_UnRegister     = 0x000E8F00,  /* edi: device; (HGOBJECT) */
    GSoundSystem_Play          = 0x000E1620,  /* ecx: sound CRC, esi: HSOUND out; (system, const CVector *) */
    GInterfaceSounds_Play      = 0x000C0E90,  /* ebx: GInterfaceSounds, edi: which */
    GInGameMenu_Refresh        = 0x000B9DA0,  /* ecx: menu */
    GUnit_SendCommand          = 0x00032AA0,  /* eax: unit; (CMessage *) */
    GUnit_ShouldThisBeForceAttack = 0x0003C730, /* ecx: unit, eax: target unit -> al */
    GUnit_StartDeath           = 0x0003C400,  /* (HGOBJECT, bool) */
    GUnit_SetWaypoint          = 0x0003BDD0,  /* esi: unit; (CVector &) */
    GUnit_WaypointSetDone      = 0x0003BEA0,  /* eax: unit */
    GAlienPraetorian_DistributeMutate = 0x00022C90, /* (CMutateMessage *) */
    CMsgDeque_Queue            = 0x00079400,  /* eax: deque; (CMessage *) */
    CCommandMoveMessage_Construct = 0x00014150, /* eax: this, ecx: CVector &; (int) */
    GSquad_Add                 = 0x00094D00,  /* ecx: squad; (GObject *, bool) */
    GSquad_AddNonMovingMember  = 0x00095080,  /* eax: object; (squad) */
    GObject_CreateFromData     = 0x00027690,  /* (CEmbeddedFillData *, HGOBJECT) -> object */
    GObject_FindClassType      = 0x000D6BB0,  /* edi: class CRC -> ClassTypeEntry * (+0x10: its Create) */
    GObject_SetParent          = 0x000D7360,  /* eax: object, edx: parent */
    GObject_SearchNext         = 0x000D7A20,  /* the next object of the search set up in globals */
    ZArrayHGOBJECT_Remove      = 0x00027040,  /* eax: index, edx: array */
    GfsWorld_IsOnMap           = 0x000DBE10,  /* eax: world; (CVector) -> al */
    GSectionMgr_Blocked        = 0x000DD560,  /* eax: CVector &; (mgr, HGOBJECT *out, GPhysical *, flags, 0) */
    RTTI_GUnit = 0x002821F4, RTTI_GSpecies = 0x002821DC, RTTI_GPredator = 0x00282C84,
    RTTI_GAdultAlien = 0x002827B4, RTTI_GAlienPraetorian = 0x00284A4C,
    MSG_PointerOff             = 0x00020017,  /* the pointer stops (OnReceiveMessage) */
};

/* Virtual slots of the selected objects beyond GUnitVS's. */
enum { VSU_GetMenuData = 27, VSU_Select = 28, VSU_IsSelected = 29, VSU_GetDwimIndex = 30, VSM_CanMove = 32,
       VSP_Sleep = 43 };

static inline uint32_t guest(const void *p) { return guest_va(p); }
static inline double md(uint32_t va) { double d; std::memcpy(&d, gp(va), 8); return d; }
static inline uint8_t &bNoCursorChangeAllowMode() { return m8(0x002F68ED); }
static inline uint32_t g_InGameMenu()       { return m32(0x002F68E8); }   /* GInGameMenu::pThe */
static inline uint32_t g_SoundSystem()      { return m32(0x002F6834); }   /* GSoundSystem::pThe */
static inline uint32_t g_InterfaceSounds()  { return m32(0x002F6918); }   /* GInterfaceSounds::pThe */
static inline uint32_t g_World()            { return m32(0x002F687C); }   /* GfsWorld::pThe */
static inline uint32_t g_SectionMgr()       { return m32(0x002CC2F8); }   /* GSectionMgr::pThe */
static inline uint32_t g_MiniMap()          { return m32(0x002F6990); }   /* GMiniMap::pThe; +0x25D: minimap mode */
static inline float    g_InputScale()       { return mf(0x002F68A4); }    /* scales the pad stick (a frame time) */
static inline const CVector &NowhereVector() { return *(const CVector *)XBOX_PTR(0x00304EDC); }
static inline const CVector &ZeroVector()    { return *(const CVector *)XBOX_PTR(0x00206A88); }
static inline uint32_t GSelect_ClassId()     { return m32(0x0030683C); }
/* class ids (CRCs of the names) a command menu never selects */
static inline uint32_t GHiveNode_ClassId()   { return m32(0x00306848); }
static inline uint32_t GEggCarrier_ClassId() { return m32(0x0030684C); }
static inline uint32_t GSabotagedDemolitionKit_ClassId() { return m32(0x00306850); }

static inline GUnit *unit(uint32_t va) { return (GUnit *)XBOX_PTR(va); }
/* A virtual call made through eax (mov eax, [obj]; call [eax + slot*4]):
 * small callees (mov al, ...; ret) hand eax's upper bytes back. */
static inline uint32_t vcall_eax(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {})
{
    return vcall(obj, slot, pops, args, regs().set(EAX, m32(obj)));
}
static inline uint32_t DynCast(uint32_t obj, uint32_t from, uint32_t to)
{
    return gcall(RTDynamicCast, 0, {obj, 0, from, to, 0});
}
/* GObject::GetClassId: the id in the object's ClassTypeEntry (+0x24), 0 if none. */
static inline uint32_t ClassIdOf(uint32_t obj)
{
    uint32_t t = m32(obj + 0x24);
    return t ? m32(t) : 0;
}
/* The screen viewport (its rect, x0 y0 x1 y1, at +4), as every user inlines it. */
static inline const int32_t *ScreenRect()
{
    uint32_t vp = (int32_t)m32(0x002F6CC8) - 1 >= 0 ? m32(m32(0x002F6CC4)) : m32(0x002F6CD0);
    return (const int32_t *)XBOX_PTR(vp + 4);
}
/* fcom/fnstsw's ah as the lifted code and the x87 have it: C0 (below), C3
 * (equal), all three when unordered, and the stack top. */
static inline uint32_t x87_compare_ah(double a, double b)
{
    uint32_t c = a != a || b != b ? 0x45 : a < b ? 0x01 : a == b ? 0x40 : 0;
    return c | (g_fp_top & 7) << 3;
}
/* dynamic_cast<GPosRot *>(GObject::Create(crc, owner's handle, 0)), inlined:
 * the class's Create with no parent and no fill data. The compiler pushes
 * the cast's last four arguments before the creation runs, so the creation
 * runs that much deeper in the stack. */
static uint32_t CreatePosRot(uint32_t crc, uint32_t owner, int hreg = -1)
{
    uint32_t h = (uint16_t)((GObject *)XBOX_PTR(owner))->m_Handle;
    GuestFrame a(16);
    a.at<uint32_t>(0) = 0;
    a.at<uint32_t>(4) = RTTI_GObject;
    a.at<uint32_t>(8) = RTTI_GPosRot;
    a.at<uint32_t>(0xC) = 0;
    /* hreg: the register the original keeps the owner's handle in for the
     * whole creation (CreateMarker, AddMarker: esi; AddGatherMarker: ebx),
     * with edi the class CRC. The cast's SEH prolog pushes both into dead
     * stack that a later message copy picks up (T05 frame 2690). */
    auto R = [&](Regs r) { if (hreg >= 0) r.set((Reg)hreg, h).set(EDI, crc); return r; };
    uint32_t type = gcall(GObject_FindClassType, 0, {}, R(regs()).set(EDI, crc));
    uint32_t obj = 0;
    if (type)
        obj = gcall(m32(type + 0x10), 12, {h, 0, 0}, R(regs()).set(ECX, 0).set(EDX, type));
    return gcall(RTDynamicCast, 0, {obj}, R(regs()));       /* and the four pushed above */
}

/* Which eax the inlined PlaySound leaves when it plays nothing: the
 * selection is empty (the count or the array), or its first marker has no
 * object (the count, the slot, the marker, or the count less one). */
enum { EaxZero, EaxList, EaxCount, EaxSlot, EaxMark, EaxCountM1 };

/* ---- life cycle ---------------------------------------------------------- */

/* 0x0002B560  GAvPPointer::GAvPPointer (edi: this): outside the boot
 * class-table build it selects GSelect markers, centres itself and draws
 * pResPointer[2]. */
GAvPPointer *GAvPPointer::Construct()
{
    GuestFrame f(4);                                        /* esi */
    gcall(GfsPointer_Construct, 0, {}, regs().set(EAX, guest(this)));
    m_vtable = VT_GAvPPointer;
    m_UnderPointer.m_pData = 0;                             /* ZArray() */
    m_UnderPointer.m_Size = 0;
    m_UnderPointer.m_Count = 0;
    m_UnderPointer.m_Default.h = 0;
    if (g_ClassTableBuild())
        return this;
    m_SelectClassId = GSelect_ClassId();                    /* SetSelectClassId, inlined */
    {
        CallFrame c;
        Center();
    }
    gcall(CRender_Attach, 8, {pResPointer[2], 0}, regs().set(ESI, guest(&m_Render)));
    return this;
}

/* 0x0002BAB0  Switch between the pad cursor (1: the selection box starts at
 * the pointer) and the mouse (2), each with its own selection box. */
void GAvPPointer::SetInputType(int type, bool center)
{
    if (type == m_InputType)
        return;
    GuestFrame f(4);                                        /* esi */
    if (type == InputPad) {
        if (center) {
            CallFrame c;
            Center();
        }
        gcall(CRender_Attach, 8, {m32(m32(0x002F74FC)), 0}, regs().set(ESI, guest(&m_SelectBox)));
        const CVector *p = (const CVector *)XBOX_PTR(vcall(guest(this), VS_GetPos, 0));
        m_Corner1 = *p;
        m_Corner0 = *p;
    } else {
        gcall(CRender_Attach, 8, {m32(m32(0x002F74F8)), 0}, regs().set(ESI, guest(&m_SelectBox)));
    }
    m_InputType = type;
}

/* 0x0002BB50  Put the pointer in the middle of the screen. */
void GAvPPointer::Center()
{
    GuestFrame f(0x14);                                     /* a temporary, the CVector, esi */
    const int32_t *r = ScreenRect();
    CVector &p = f.at<CVector>(8);
    f.at<int32_t>(4) = r[2] - r[0];
    p.x = (float)((double)(r[2] - r[0]) * 0.5f);
    f.at<int32_t>(4) = r[3] - r[1];
    p.z = 0.0f;
    p.y = (float)((double)(r[3] - r[1]) * 0.5f);
    vcall_eax(guest(this), VS_SetPos, 4, {f.va(8)});
}

/* ---- each frame ---------------------------------------------------------- */

/* CRender::Link as Process inlines it (the unlink of a render waiting to be
 * relinked out of line). */
static void LinkRender(CRender &r)
{
    if (r.m_Flags & 1)
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&r)));
    else if (r.m_Next | r.m_Prev)
        return;
    if (!r.m_Next && !r.m_Prev) {
        r.m_Next = m32(g_RenderList + 4);
        if (m32(g_RenderList + 4))
            ((CRender *)XBOX_PTR(r.m_Next))->m_Prev = guest(&r);
        r.m_Prev = g_RenderList;
        m32(g_RenderList + 4) = guest(&r);
    }
}

/* 0x0002BBC0  Find what is under the pointer and what the selection would
 * do with it (each unit's GetDwimIndex; 6 when they disagree), and show
 * that cursor. Over a HUD item: the plain arrow (0). With the minimap in
 * control the pointer is hidden. Returns false (al) over UpdateGrowBox's
 * eax. */
uint32_t GAvPPointer::Process()
{
    GuestFrame f(0x18);                                     /* locals, ebx, esi, edi */
    hUnderPointer() = 0;
    gcall(GfsPointer_UpdateWorldPos, 0, {}, regs().set(EDI, guest(this)));
    if (m_pMenuItem) {
        m_State = 0;
    } else {
        if (!bNoCursorChangeAllowMode())
            m_State = 2;
        uint32_t menu = g_InGameMenu();
        if (m8(menu + 0x2A4) && !m8(menu + 0x2A5)) {        /* the in-game menu is shifted */
            m_State = 2;
        } else {
            GuestFrame g(4);                                /* ebp */
            int32_t n = Selected()->m_Count;
            uint32_t pos = guest(&Locator.Position);
            gcall(GfsPointer_Select, 16, {guest(this), 0, guest(&m_UnderPointer), 0},
                  regs().set(EAX, 0xF).set(EDX, pos).set(ECX, pos));
            if (n) {
                uint32_t h = hUnderPointer();
                g.at<uint32_t>(0x10) = h;
                int32_t state = (int32_t)vcall(SelectedObject(0), VSU_GetDwimIndex, 8,
                                               {guest(&m_UnderPointer), guest(&hUnderPointer())});
                int32_t count = Selected()->m_Count;
                g.at<int32_t>(0x18) = count;
                for (int i = 1; i < count; i++) {
                    g.at<uint32_t>(0x14) = g.at<uint32_t>(0x10);   /* a copy for each: only the first sets ours */
                    if ((int32_t)vcall(SelectedObject(i), VSU_GetDwimIndex, 8,
                                       {guest(&m_UnderPointer), g.va(0x14)}) != state) {
                        state = 6;                          /* mixed */
                        break;
                    }
                }
                if (!bNoCursorChangeAllowMode())
                    m_State = state;
            }
        }
    }
    if (m_State == 2 && !hUnderPointer()) {
        bool bad;
        {
            CallFrame c;
            bad = InvalidLocation();
        }
        if (bad && !bNoCursorChangeAllowMode())
            m_State = 6;
    }
    uint32_t mm = g_MiniMap();
    if (mm && m8(mm + 0x25D)) {
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_Render)));
        CallFrame c;
        return UpdateGrowBox() & ~0xFFu;                    /* xor al, al: false */
    }
    uint32_t res = pResPointer[m_State];
    if (m_pResShown != res) {
        m_pResShown = res;
        gcall(CRender_Attach, 8, {res, 0}, regs().set(ESI, guest(&m_Render)));
    }
    LinkRender(m_Render);
    CallFrame c;
    return UpdateGrowBox() & ~0xFFu;
}

/* 0x0002BDE0  True when a move to the point under the pointer cannot be
 * made: off the map, or the selection's biggest unit (largest +0xD8) or its
 * least passable one would be blocked there by a unit or something else. */
bool GAvPPointer::InvalidLocation()
{
    GuestFrame f(0x2C);                                     /* locals, ebx, ebp, esi, edi */
    {
        GuestFrame a(12);                                   /* the CVector argument */
        a.at<CVector>(0) = m_WorldPos;
        a.at<uint32_t>(0x34) = guest(&m_WorldPos);
        if (!(uint8_t)gcall(GfsWorld_IsOnMap, 12, {}, regs().set(EAX, g_World())))
            return true;
    }
    GMarkSelectArray *sel = Selected();
    int32_t n = sel->m_Count;
    if (!n)
        return false;
    uint32_t big = 0, low = 0;
    float bigSize = 0.0f;
    int32_t lowPass = 0;
    for (int i = 0; i < n; i++) {
        uint32_t u = SelectedObject(i);
        float size = mf(u + 0xD8);
        int32_t pass = m8(u + 0x6C);                        /* PassibilityIndex, the low byte */
        if (!big || size > bigSize) {
            bigSize = size;
            big = u;
        }
        if (!low || pass < lowPass) {
            low = u;
            lowPass = pass;
        }
    }
    auto blocked = [&](uint32_t u, bool last) -> int {      /* 1 invalid, 0 valid, -1 go on */
        uint32_t out = gcall(GSectionMgr_Blocked, 20, {g_SectionMgr(), f.va(0x28), u, 2, 0},
                             regs().set(EAX, guest(&m_WorldPos)));
        uint32_t h = m32(out);
        if (h == 0xFFFFFFFFu)
            return 1;
        uint32_t by = DynCast(GObject_FromHandle(h), RTTI_GObject, RTTI_GUnit);
        if (last)
            return h && !by ? 1 : 0;
        return h && !by ? 1 : -1;
    };
    if (blocked(big, false) == 1)
        return true;
    if (big == low)
        return false;
    return blocked(low, true) == 1;
}

/* 0x0002C100  The selection as a squad (pSquadData's class): its common
 * squad if all of it is exactly one squad (unless force), else a new one;
 * the squad then gets a formation message at the first unit's place. */
uint32_t GAvPPointer::MakeSquad(bool force)
{
    GuestFrame f(0x58);                                     /* two messages, ebp, esi, edi */
    int32_t n = Selected()->m_Count;
    f.at<int32_t>(0xC) = n;
    if (!n)
        return 0;
    GUnit *u0 = unit(DynCast(SelectedObject(0), RTTI_GPosRot, RTTI_GUnit));
    uint32_t squad = u0->m_49C;
    bool same = false;
    if (squad && (int32_t)(m32(squad + 0xBC) + m32(squad + 0xAC)) == n && !force) {
        same = true;
        for (int i = 1; i < n; i++)
            if (unit(DynCast(SelectedObject(i), RTTI_GPosRot, RTTI_GUnit))->m_49C != squad) {
                same = false;
                break;
            }
    }
    if (!same) {
        squad = gcall(GObject_CreateFromData, 8, {pSquadData, (uint16_t)m_Handle});
        CMessage_View &join = f.at<CMessage_View>(0x28);
        join.Type = 0x60032;
        join.Priority = 5;
        join.m_04 = 0;
        for (int i = 0; i < n; i++) {
            uint32_t u = SelectedObject(i);
            if (!u)
                continue;
            if ((uint8_t)vcall(u, VS_OnFilterMessage, 4, {f.va(0x28)}))
                gcall(GSquad_Add, 8, {u, 1}, regs().set(ECX, squad));
            else
                gcall(GSquad_AddNonMovingMember, 4, {squad}, regs().set(EAX, u));
        }
        if (!(m32(squad + 0xBC) + m32(squad + 0xAC))) {
            vcall(squad, VS_Destroy, 0);
            return 0;
        }
    }
    CMessage_View &form = f.at<CMessage_View>(0x10);
    form.Type = 0x11;
    form.Priority = 10;
    form.m_04 = 0;
    const CVector *p = (const CVector *)XBOX_PTR(vcall(SelectedObject(0), VS_GetPos, 0));
    f.at<CVector>(0x1C) = *p;
    if ((uint8_t)vcall(squad, VS_OnFilterMessage, 4, {f.va(0x10)}))
        vcall(squad, VS_OnReceiveMessage, 4, {f.va(0x10)});
    return squad;
}

/* 0x0002C300  Whether h may join the selection under flags: units hugged
 * (0x100), 0x200 (+0x8A2), dying (0x8), knocked out (0x400) or inside
 * something (0x1000) are refused; 0x800 wants non-species units of one
 * class with arr's; 0x2000 wants the camera's floor. Then GfsPointer's
 * test. */
uint32_t GAvPPointer::FilterSelect(HGOBJECT h, uint32_t flags, uint32_t arr)
{
    GuestFrame f(0x14);                                     /* this, ebx, ebp, esi, edi */
    f.at<uint32_t>(0x10) = guest(this);
    uint32_t uva = DynCast(GObject_FromHandle(h.h), RTTI_GObject, RTTI_GUnit);
    if (!uva) {
        if (flags & 0x800)
            return 0;
    } else {
        GUnit *u = unit(uva);
        if ((flags & 0x100) && u->bAmHugged) return 0;
        if ((flags & 0x200) && u->m_8A2) return 0;
        if ((flags & 0x8) && u->bDying) return 0;
        if ((flags & 0x400) && u->bKnockedOut) return 0;
        if ((flags & 0x1000) && u->hEnter.h) return 0;
        if ((flags & 0x800) && !DynCast(guest(u), RTTI_GUnit, RTTI_GSpecies)) {
            uint32_t cls = ClassIdOf(guest(u));
            ZArray<HGOBJECT, 32, 0> *a = (ZArray<HGOBJECT, 32, 0> *)XBOX_PTR(arr);
            int32_t n = a->m_Count;
            for (int i = 0; i < n; i++) {
                uint32_t hi = a->Get(i)->h;
                f.at<uint32_t>(0x20) = hi;                  /* a copy, in arr's argument slot */
                if (ClassIdOf(GObject_FromHandle(hi)) != cls)
                    return 0;
            }
        }
        if (flags & 0x2000) {
            uint16_t floor = m32(GAvPCamera_pThe() + 0x58) ? m16(g_World() + 0x68) : 0;
            if (u->m_Render.m_30 != floor)
                return 0;
        }
    }
    return gcall(GfsPointer_FilterSelect, 12, {h.h, flags, arr}, regs().set(ECX, guest(this)));
}

/* 0x0002C470  Drop what may not stay selected: hive nodes, egg carriers,
 * sabotaged kits, and units knocked out, dying, hugged or +0x8A2 (each is
 * told it is deselected and its marker destroyed). eax: the count left. */
int32_t GAvPPointer::FilterSelected(GMarkSelectArray *sel)
{                                                           /* this is not read */
    GuestFrame f(12);                                       /* ebx, esi, edi */
    for (int i = 0;; i++) {
        uint32_t mark = *sel->Get(i);
        if (!mark)
            break;
        uint32_t uva = DynCast(((GMarkSelect_View *)XBOX_PTR(mark))->pAttachedTo, RTTI_GPosRot, RTTI_GUnit);
        if (!uva)
            continue;
        GUnit *u = unit(uva);
        uint32_t cls = ClassIdOf(uva);
        if (cls == GHiveNode_ClassId() || cls == GEggCarrier_ClassId() || cls == GSabotagedDemolitionKit_ClassId() ||
            u->bKnockedOut || u->bDying || u->bAmHugged || u->m_8A2) {
            vcall(uva, VSU_Select, 4, {0});
            vcall(mark, VS_Destroy, 0);
            i--;
        }
    }
    return sel->m_Count;
}

/* ---- selecting ----------------------------------------------------------- */

/* 0x0002C530  The select button (bl: add, else the box is finished; both
 * flags are handed on as the registers and the argument word hold them):
 * the box is kept on screen, the selection made from it and filtered. A
 * second click within 0.5 s selects everything of that kind on screen;
 * otherwise the first unit answers. eax: the last call's. */
uint32_t GAvPPointer::SelectChanging(uint32_t ebx, uint32_t arg)
{
    GuestFrame f(4);                                        /* esi */
    bool add = (uint8_t)ebx != 0;
    if (!add) {
        gcall(GfsPointer_Clip2Screen, 4, {guest(this)}, regs().set(EDX, guest(&m_Corner0)));
        gcall(GfsPointer_Clip2Screen, 4, {guest(this)}, regs().set(EDX, guest(&m_Corner1)));
    }
    vcall(guest(this), VSP_StartSelection, 8, {ebx, arg});
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = ebx;
        CallFrame c;
        ResetPointer(add);
    }
    uint32_t e = vcall(guest(this), VSP_FilterSelected, 4, {m_pSelected});
    if (add)
        return e;
    if ((double)g_GameTime() - m_ClickTime < md(0x002521D8)) {
        CallFrame c;
        return DoubleClickSelectChanging();
    }
    m_ClickTime = g_GameTime();
    return PlaySound(false, EaxZero, EaxMark, false, f.va(8));
}

/* 0x0002C600  Double click: select every unit on screen of the class (the
 * UI class if it has one) of the object under the pointer. eax: as the
 * original leaves it (the freed block's record, or the value tested last). */
uint32_t GAvPPointer::DoubleClickSelectChanging()
{
    GuestFrame f(0x1C);                                     /* locals, ebp */
    if (m_UnderPointer.m_Count <= 0)
        return m_UnderPointer.m_Count;
    uint32_t h = m_UnderPointer.Get(0)->h;
    f.at<uint32_t>(4) = h;
    uint32_t obj = GObject_FromHandle(h);
    if (!obj)
        return 0;
    uint32_t cls = m32(obj + 0x244), e = obj;               /* UIClassId */
    if (!cls)
        e = cls = ClassIdOf(obj);
    f.at<uint32_t>(4) = cls;
    if (!cls)
        return 0;
    if (cls == GHiveNode_ClassId() || cls == GEggCarrier_ClassId() || cls == GSabotagedDemolitionKit_ClassId())
        return e;
    GuestFrame g(8);                                        /* ebx, edi */
    m_ClickTime = 0.0f;
    m_Corner0.x = -1000.0f;
    m_Corner0.y = -1000.0f;
    m_Corner1.x = 1000.0f;
    m_Corner1.y = 1000.0f;
    gcall(GfsPointer_Clip2Screen, 4, {guest(this)}, regs().set(EDX, guest(&m_Corner0)));
    gcall(GfsPointer_Clip2Screen, 4, {guest(this)}, regs().set(EDX, guest(&m_Corner1)));
    ZArray<HGOBJECT, 32, 0> &found = g.at<ZArray<HGOBJECT, 32, 0>>(0x14);
    found.m_pData = 0;
    found.m_Count = 0;
    found.m_Default.h = 0;
    found.m_Size = 0;
    uint32_t flags = vcall(guest(this), VSP_GetSingleSelectFlags, 0);
    gcall(GfsPointer_Select, 16, {guest(this), flags, g.va(0x14), 0},
          regs().set(EAX, 0xF).set(ECX, guest(&m_Corner1)).set(EDX, guest(&m_Corner0)));
    int32_t n = found.m_Count;
    for (int i = 0; i < n; i++) {
        uint32_t hi = found.Get(i)->h;
        g.at<uint32_t>(0x10) = hi;
        uint32_t o = GObject_FromHandle(hi);
        uint32_t c = m32(o + 0x244);
        if (!c)
            c = ClassIdOf(o);
        if (c == g.at<uint32_t>(0xC)) {
            vcall(guest(this), VSP_AddSelectH, 4, {m32(o + 0x18)});
        } else {
            gcall(ZArrayHGOBJECT_Remove, 0, {}, regs().set(EAX, i).set(EDX, g.va(0x14)));
            n = found.m_Count;
            i--;
        }
    }
    if (Selected()->m_Count > 1)
        mf(g_InGameMenu() + 0x2D0) = g_GameTime();
    uint32_t data = found.m_pData;
    if (!data)
        return 0;
    ZFree(data);                                            /* ~ZArray */
    return m32(data - 4);
}

/* ---- orders -------------------------------------------------------------- */

/* 0x0002C7C0  Orders go to every selected unit; one that is gone or no
 * longer selected afterwards has left the array, so its index is reused.
 * MSG_PointerOff turns the pointer off. Always true (al = 1 over what eax
 * held). */
uint32_t GAvPPointer::OnReceiveMessage(uint32_t msg)
{
    GuestFrame f(12);                                       /* ebx, ebp, edi */
    if (m32(msg) == MSG_PointerOff) {
        gcall(InputDevice_UnRegister, 4, {m_Handle}, regs().set(EDI, g_pInputDevice()));
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_Render)));
        return (vcall(guest(this), VSP_Sleep, 0) & ~0xFFu) | 1;
    }
    if (Selected()->m_Count <= 0)
        return (m_pSelected & ~0xFFu) | 1;
    uint32_t argSlot = f.va(0x10);                          /* msg, on the stack: reused for handle copies */
    GuestFrame g(4);                                        /* esi */
    for (int i = 0; i < Selected()->m_Count; i++) {
        uint32_t u = SelectedObject(i);
        if (!u)
            continue;
        uint32_t h = ((GObject *)XBOX_PTR(u))->m_Handle;
        m32(argSlot) = h;
        gcall(GUnit_SendCommand, 4, {msg}, regs().set(EAX, u));
        if (!GObject_FromHandle(h) || !(uint8_t)vcall_eax(u, VSU_IsSelected, 0))
            i--;
    }
    return (m_pSelected & ~0xFFu) | 1;                      /* mov al, 1 over the array pointer */
}

/* An order to the selection: through the pointer's own message handlers. */
uint32_t GAvPPointer::Order(uint32_t msg)
{
    uint32_t e = vcall(guest(this), VS_OnFilterMessage, 4, {msg});
    if ((uint8_t)e)
        e = vcall(guest(this), VS_OnReceiveMessage, 4, {msg});
    return e;
}

/* 0x0002E330  Back to plain pointing: with the pad cursor the camera gets
 * the stick back; the selection box goes (kept, with keepBox, while the
 * button is held). eax: as the last call leaves it. */
uint32_t GAvPPointer::ResetPointer(bool keepBox)
{
    GuestFrame f(8);                                        /* ebx, ebp */
    if (m_InputType == InputPad) {
        uint32_t cam = GAvPCamera_pThe();
        {
            GuestFrame g(4);                                /* edi */
            gcall(InputDevice_UnRegister, 4, {m32(cam + 0x18)}, regs().set(EDI, g_pInputDevice()));
        }
        if (keepBox) {
            m_bGrowBox = 1;
            return g_eax;
        }
        gcall(GAvPCamera_RegisterInput, 0, {}, regs().set(EAX, cam));
        m_bGrowBox = 0;
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_SelectBox)));
    }
    if (m_InputType == InputMouse) {
        m_bGrowBox = keepBox;
        if (!keepBox)
            gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_SelectBox)));
    }
    return g_eax;
}

/* ResetPointer(false) as the Command methods inline it (saved: the
 * registers the copy pushes around the pad branch). */
void GAvPPointer::ResetInline(uint32_t saved)
{
    if (m_InputType == InputPad) {
        GuestFrame g(saved);
        uint32_t cam = GAvPCamera_pThe();
        gcall(InputDevice_UnRegister, 4, {m32(cam + 0x18)}, regs().set(EDI, g_pInputDevice()));
        gcall(GAvPCamera_RegisterInput, 0, {}, regs().set(EAX, cam));
        m_bGrowBox = 0;
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_SelectBox)));
    }
    if (m_InputType == InputMouse) {
        m_bGrowBox = 0;
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_SelectBox)));
    }
}

/* PlaySound(0 select, 1 acknowledge), inlined everywhere: the first
 * selected unit says its line unless it is disabled. out: where the sound
 * handle goes. eax: see EaxZero..; else IsDisabled's (vtInEax: the copy
 * loads the vtable into eax for that call) or the sound's. */
uint32_t GAvPPointer::PlaySound(bool ack, int ifEmpty, int ifNone, bool vtInEax, uint32_t out)
{
    GMarkSelectArray *sel = Selected();
    int32_t n = sel->m_Count;
    if (!n)
        return ifEmpty == EaxList ? m_pSelected : 0;
    uint32_t *slot = sel->Get(0);
    uint32_t mark = *slot;
    uint32_t u = ((GMarkSelect_View *)XBOX_PTR(mark))->pAttachedTo;
    if (!u) {
        switch (ifNone) {
        case EaxSlot:    return guest(slot);
        case EaxMark:    return mark;
        case EaxCountM1: return n - 1;
        default:         return n;
        }
    }
    /* eax going in: the vtable when the copy calls through eax, else what
     * the empty-object exit would have left */
    uint32_t in = ifNone == EaxSlot ? guest(slot) : ifNone == EaxMark ? mark : ifNone == EaxCountM1 ? n - 1 : n;
    uint32_t e = vtInEax ? vcall_eax(u, GUnitVS::IsDisabled, 0)
                         : vcall(u, GUnitVS::IsDisabled, 0, {}, regs().set(EAX, in));
    if ((uint8_t)e)
        return e;
    uint32_t id = ack ? unit(u)->Sound_Acknowledged : unit(u)->Sound_Selected;
    if (!id)
        return e;
    return gcall(GSoundSystem_Play, 8, {g_SoundSystem(), 0}, regs().set(ECX, id).set(ESI, out));
}

/* The orders that are one message to the selection: build it at msg (the
 * fields the original writes; the rest of the frame is left as it is),
 * send it, back to plain pointing, acknowledge. */
static inline CMessage_View &Msg(uint32_t va, uint32_t type, uint8_t prio)
{
    CMessage_View &m = *(CMessage_View *)XBOX_PTR(va);
    m.Type = type;
    m.Priority = prio;
    m.m_04 = 0;
    return m;
}

/* 0x0002C880 */
uint32_t GAvPPointer::CommandSpreadEggs()
{
    GuestFrame f(0x18);                                     /* message, sound handle, esi */
    uint32_t h = hUnderPointer();
    f.at<uint32_t>(4) = h;                                  /* a copy (the handle as a local) */
    if (!GObject_FromHandle(h))
        return h;
    ((CTargetMessage_View *)XBOX_PTR(f.va(8)))->hTarget.h = h;
    Msg(f.va(8), 0x7B, 8);
    Order(f.va(8));
    ResetInline(8);
    return PlaySound(true, EaxZero, EaxCount, true, f.va(4));
}

/* 0x0002C990  Guard what is under the pointer; a guard marker goes on it. */
uint32_t GAvPPointer::CommandGuard()
{
    GuestFrame f(0x18);                                     /* message, ebx, ebp */
    uint32_t argSlot = f.va(0x1C);                          /* this, on the stack: reused for handle copies */
    uint32_t h = hUnderPointer();
    m32(argSlot) = h;
    if (!GObject_FromHandle(h))
        return h;
    ((CTargetMessage_View *)XBOX_PTR(f.va(8)))->hTarget.h = h;
    Msg(f.va(8), 0x20033, 5);
    Order(f.va(8));
    GuestFrame g(4);                                        /* esi */
    ResetInline(4);
    PlaySound(true, EaxList, EaxSlot, true, g.va(0x20));          /* the handle lands in the argument slot */
    m32(argSlot) = hUnderPointer();
    uint32_t target = GObject_FromHandle(hUnderPointer());
    return gcall(GAvPPointer_CreateMarker, 8, {guest(this), guest(&m_WorldPos)},
                 regs().set(EAX, GuardParticle).set(EBX, target));
}

/* 0x0002CAC0  Attack what is under the pointer (force: even a friend; else
 * each unit decides with ShouldThisBeForceAttack). */
uint32_t GAvPPointer::CommandAttack(bool force)
{
    GuestFrame f(0x30);                                     /* message, ebx, ebp, esi, edi */
    CVector at = ZeroVector();
    if (!hUnderPointer()) {
        gcall(GfsPointer_UpdateWorldPos, 0, {}, regs().set(EDI, guest(this)));
        at = m_WorldPos;
    }
    uint32_t h = hUnderPointer();
    uint32_t arg0 = f.va(0x34), arg1 = f.va(0x38);          /* the argument slots, reused for handle copies */
    m32(arg0) = h;
    if (!DynCast(GObject_FromHandle(h), RTTI_GObject, RTTI_GUnit))
        return 0;
    uint32_t m = f.va(0x10);
    m32(m + 0x0C) = hUnderPointer();
    Msg(m, 0x60030, 5);
    *(CVector *)XBOX_PTR(m + 0x10) = at;
    m8(m + 0x1C) = force;
    for (int i = 0; i < Selected()->m_Count; i++) {
        uint32_t u = SelectedObject(i);
        if (!u)
            continue;
        if (!force) {
            m32(arg1) = hUnderPointer();
            uint32_t t = DynCast(GObject_FromHandle(hUnderPointer()), RTTI_GObject, RTTI_GUnit);
            m8(m + 0x1C) = (uint8_t)gcall(GUnit_ShouldThisBeForceAttack, 0, {}, regs().set(ECX, u).set(EAX, t));
        }
        gcall(GUnit_SendCommand, 4, {m}, regs().set(EAX, u));
    }
    ResetInline(0);
    PlaySound(true, EaxList, EaxMark, false, f.va(0x38));          /* the handle lands in an argument slot */
    m32(arg1) = hUnderPointer();
    uint32_t target = GObject_FromHandle(hUnderPointer());
    return gcall(GAvPPointer_CreateMarker, 8, {guest(this), guest(&m_WorldPos)},
                 regs().set(EAX, AttackParticle).set(EBX, target));
}

/* 0x0002CCD0  (no ResetPointer) */
uint32_t GAvPPointer::CommandDropItem()
{
    GuestFrame f(0x14);
    Msg(f.va(8), 0x42, 5);
    Order(f.va(8));
    return PlaySound(true, EaxList, EaxSlot, true, f.va(4));
}

/* 0x0002CD60 */
uint32_t GAvPPointer::CommandEnter()
{
    GuestFrame f(0x18);
    uint32_t h = hUnderPointer();
    f.at<uint32_t>(4) = h;
    if (!GObject_FromHandle(h))
        return h;
    ((CTargetMessage_View *)XBOX_PTR(f.va(8)))->hTarget.h = h;
    Msg(f.va(8), 0x20048, 8);
    Order(f.va(8));
    ResetInline(8);
    return PlaySound(true, EaxZero, EaxCount, true, f.va(4));
}

/* The orders with no target and nothing else to do (frame 0x14: message
 * at +8, sound handle at +4). */
uint32_t GAvPPointer::SimpleOrder(uint32_t type, uint8_t prio)
{
    GuestFrame f(0x14);
    Msg(f.va(8), type, prio);
    Order(f.va(8));
    ResetInline(8);
    return PlaySound(true, EaxZero, EaxCount, true, f.va(4));
}

/* The orders whose message carries the object under the pointer, not
 * checked (frame 0x18). */
uint32_t GAvPPointer::TargetOrder(uint32_t type, uint8_t prio)
{
    GuestFrame f(0x18);
    ((CTargetMessage_View *)XBOX_PTR(f.va(8)))->hTarget.h = hUnderPointer();
    Msg(f.va(8), type, prio);
    Order(f.va(8));
    ResetInline(8);
    return PlaySound(true, EaxZero, EaxCount, true, f.va(4));
}

/* The orders the units do not answer (frame 0xC, message at +0). */
uint32_t GAvPPointer::QuietOrder(uint32_t type, uint8_t prio, bool reset)
{
    GuestFrame f(0x0C);
    Msg(f.va(0), type, prio);
    uint32_t e = Order(f.va(0));
    if (!reset)
        return e;
    ResetInline(8);
    return g_eax;
}

/* 0x0002CE70 */ uint32_t GAvPPointer::CommandDetachEggSack()   { return SimpleOrder(0x5D, 8); }
/* 0x0002CF60 */ uint32_t GAvPPointer::CommandEmbarkCarrier()   { return TargetOrder(0x77, 5); }
/* 0x0002D050 */ uint32_t GAvPPointer::CommandRecallHuggers()   { return QuietOrder(0x78, 5, true); }
/* 0x0002D0E0 */ uint32_t GAvPPointer::CommandEjectHuggers()    { return SimpleOrder(0x79, 5); }
/* 0x0002D1D0 */ uint32_t GAvPPointer::CommandSetUp()           { return SimpleOrder(0x24, 8); }
/* 0x0002D2C0 */ uint32_t GAvPPointer::CommandTrigger()         { return QuietOrder(0x26, 8, true); }
/* 0x0002D580 */ uint32_t GAvPPointer::CommandHeal()            { return TargetOrder(0x4E, 5); }
/* 0x0002D670 */ uint32_t GAvPPointer::CommandGoToSkullKeeper() { return TargetOrder(0x52, 5); }
/* 0x0002D760 */ uint32_t GAvPPointer::CommandAttackFrenzy()    { return SimpleOrder(0x68, 5); }
/* 0x0002DF90  (the predator heals himself; no ResetPointer, no answer) */
uint32_t GAvPPointer::CommandPredHeal()                         { return QuietOrder(0x76, 5, false); }

/* 0x0002D350  Its message is 0x10 bytes; the last word is never set. */
uint32_t GAvPPointer::CommandExit()
{
    GuestFrame f(0x18);
    Msg(f.va(8), 0x4A, 8);
    Order(f.va(8));
    ResetInline(8);
    return PlaySound(true, EaxZero, EaxCount, true, f.va(4));
}

/* 0x0002D440  Mutate: a praetorian first in the selection shares it out
 * (DistributeMutate) once the pointer's filter accepts it. */
uint32_t GAvPPointer::CommandMutate()
{
    GuestFrame f(0x1C);                                     /* message, ebx, esi */
    uint32_t m = f.va(0xC);
    Msg(m, 0x5F, 8);
    m8(m + 0x0C) = 0;
    m8(m + 0x0D) = 0;
    uint32_t mark = *Selected()->Get(0);
    if (!DynCast(((GMarkSelect_View *)XBOX_PTR(mark))->pAttachedTo, RTTI_GUnit, RTTI_GAlienPraetorian)) {
        Order(m);
    } else if ((uint8_t)vcall(guest(this), VS_OnFilterMessage, 4, {m})) {
        gcall(GAlienPraetorian_DistributeMutate, 4, {m});
    }
    ResetInline(8);
    return PlaySound(true, EaxZero, EaxMark, false, f.va(8));
}

/* 0x0002DD20  Pick up what is under the pointer: the double-click timer
 * restarts, a marker goes there, then the order. */
uint32_t GAvPPointer::CommandPickUp()
{
    GuestFrame f(0x18);                                     /* message, ebx, ebp */
    uint32_t m = f.va(8), argSlot = f.va(0x1C);             /* this, on the stack: reused for handle copies */
    uint32_t h = hUnderPointer();
    m32(argSlot) = h;
    if (!GObject_FromHandle(h))
        return 0;
    {
        GuestFrame g(4);                                    /* esi */
        m_ClickTime = g_GameTime();
        ResetInline(4);
        PlaySound(true, EaxList, EaxSlot, true, g.va(0x20));
        m32(argSlot) = hUnderPointer();
        uint32_t target = GObject_FromHandle(hUnderPointer());
        gcall(GAvPPointer_CreateMarker, 8, {guest(this), guest(&m_WorldPos)},
              regs().set(EAX, DoSomethingParticle).set(EBX, target));
        ((CTargetMessage_View *)XBOX_PTR(m))->hTarget.h = hUnderPointer();
        Msg(m, 0x60047, 5);
    }
    return Order(m);
}

/* 0x0002DE70  Eat what is under the pointer: only the first selected unit
 * is told. */
uint32_t GAvPPointer::CommandEat()
{
    GuestFrame f(0x18);
    uint32_t h = hUnderPointer();
    f.at<uint32_t>(4) = h;
    if (!GObject_FromHandle(h))
        return h;
    ((CTargetMessage_View *)XBOX_PTR(f.va(8)))->hTarget.h = h;
    Msg(f.va(8), 0x4D, 5);
    if (Selected()->m_Count) {
        uint32_t u = SelectedObject(0);
        if (u)
            gcall(GUnit_SendCommand, 4, {f.va(8)}, regs().set(EAX, u));
    }
    m_ClickTime = g_GameTime();
    ResetInline(8);
    return PlaySound(true, EaxZero, EaxCountM1, false, f.va(4));
}

/* 0x0002DFD0  Cloak the selected predators, or uncloak them when all
 * already are; each predator is told itself (+4: the receiver). */
uint32_t GAvPPointer::CommandCloak()
{
    GuestFrame f(0x1C);                                     /* message, ebp, esi */
    uint32_t m = f.va(0xC), out = f.va(8);
    Msg(m, 0x65, 5);
    m8(m + 0x0C) = 0;
    int32_t n = Selected()->m_Count;
    GuestFrame g(4);                                        /* edi */
    for (int i = 0; i < n; i++) {
        uint32_t p = DynCast(SelectedObject(i), RTTI_GPosRot, RTTI_GPredator);
        if (p && !unit(p)->bCloaked) {
            m8(m + 0x0C) = 1;
            break;
        }
    }
    for (int i = 0; i < n; i++) {
        uint32_t p = DynCast(SelectedObject(i), RTTI_GPosRot, RTTI_GPredator);
        if (!p)
            continue;
        uint32_t h = m32(p + 0x18);
        uint32_t o = GObject_FromHandle(h);
        m32(m + 4) = h;
        g.at<uint32_t>(0xC) = h;
        if ((uint8_t)vcall(o, VS_OnFilterMessage, 4, {m}))
            vcall(o, VS_OnReceiveMessage, 4, {m});
    }
    return PlaySound(true, EaxList, EaxSlot, true, out);
}

/* 0x0002E130  Set every selected unit's attitude (no message). */
uint32_t GAvPPointer::CommandChangeAttitude(int32_t attitude)
{
    GuestFrame f(8);                                        /* a local, esi */
    int32_t n = Selected()->m_Count;
    for (int i = 0; i < n; i++) {
        uint32_t u = SelectedObject(i);
        if (u)
            unit(u)->Attitude = attitude;
    }
    return PlaySound(true, EaxList, EaxMark, false, f.va(4));
}

/* ---- moving -------------------------------------------------------------- */

/* 0x0002D930 / 0x0002D990  Move (or attack-move) to v: NowhereVector means
 * the point under the pointer. */
uint32_t GAvPPointer::CommandMove(CVector v, uint32_t type, uint32_t particle)
{
    GuestFrame f(0x30);
    CMoveMessage_View &m = f.at<CMoveMessage_View>(0);
    m.Pos = v;
    m.m_04 = 0;
    m.m_0C = 0;
    m.m_1C = 0;
    m.m_20 = 0;
    m.m_28 = 0;
    m.bQueue = 0;
    m.m_2C = 0;
    m.Type = type;
    m.Priority = 5;
    return gcall(GAvPPointer_Move, 16, {guest(this), f.va(0), particle, 0});
}

/* 0x0002D850  A waypoint path: a move to the first point, the rest queued. */
void GAvPPointer::CommandMove(ZArray<CVector, 32, 0> *path)
{
    GuestFrame f(0x3C);                                     /* message, ebp, esi, edi */
    const uint32_t *v = (const uint32_t *)path->Get(0);    /* the CVector argument, by value */
    gcall(GAvPPointer_CommandMove, 12, {v[0], v[1], v[2]}, regs().set(ECX, guest(this)));
    uint32_t mva = f.va(0xC);
    CMoveMessage_View &m = *(CMoveMessage_View *)XBOX_PTR(mva);
    int32_t n = path->m_Count;
    m.Type = 0x60039;
    m.Priority = 5;
    m.m_04 = 0;
    m.Pos = ZeroVector();
    m.m_0C = 0;
    m.m_1C = 0;
    m.m_20 = 0;
    m.m_28 = 0;
    m.bQueue = 0;
    m.m_2C = 0;
    for (int i = 1; i < n; i++) {
        m.Pos = *path->Get(i);
        gcall(GAvPPointer_Move, 16, {guest(this), mva, 0, 1});
    }
}

/* 0x0002D9F0  Send a move order: unless queued, the first unit with a
 * mover answers and the interface clicks; a marker of class *particle goes
 * where they go (msg->Pos, or under the pointer for NowhereVector). A group
 * (or a unit in a squad) moves as a squad; a lone carrying adult alien gets
 * a plain move of its own; queued orders go to the unit's AI queue. */
uint32_t GAvPPointer::Move(uint32_t msg, uint32_t particle, bool queue)
{
    GuestFrame f(0x54);                                     /* locals, ebx, ebp, esi, edi */
    int32_t n = Selected()->m_Count;
    f.at<int32_t>(0x10) = n;
    uint32_t &u0 = f.at<uint32_t>(0x58);                    /* kept in this's argument slot */
    u0 = 0;
    if (n)
        u0 = DynCast(SelectedObject(0), RTTI_GPosRot, RTTI_GUnit);
    if (!queue) {
        for (int i = 0; i < n; i++) {
            uint32_t u = DynCast(SelectedObject(i), RTTI_GPosRot, RTTI_GUnit);
            if (!u || !vcall(u, GUnitVS::GetMover, 0))
                continue;
            uint32_t mover = vcall(u, GUnitVS::GetMover, 0);
            if ((uint8_t)vcall(mover, VSM_CanMove, 0))
                PlaySound(true, EaxList, EaxMark, false, f.va(0x14));
            break;
        }
        if (uint32_t is = g_InterfaceSounds())
            gcall(GInterfaceSounds_Play, 0, {}, regs().set(EBX, is).set(EDI, 1));
    }
    CMoveMessage_View *m = (CMoveMessage_View *)XBOX_PTR(msg);
    CVector &to = f.at<CVector>(0x18);
    const CVector &no = NowhereVector();
    if (m->Pos.x == no.x && m->Pos.y == no.y && m->Pos.z == no.z) {
        gcall(GfsPointer_UpdateWorldPos, 0, {}, regs().set(EDI, guest(this)));
        to = m_WorldPos;
    } else {
        to = m->Pos;
    }
    if (particle && m32(particle)) {
        uint32_t o = CreatePosRot(m32(particle), guest(this));
        if (o)
            vcall(o, VS_SetPos, 4, {f.va(0x18)});
    }
    if (!n)
        return 0;
    m->Pos = to;
    m->m_0C = 0;
    m->m_1C = 0;
    m->m_28 = 0;
    m->bQueue = queue;
    GUnit *u = unit(u0);
    if (n > 1 || u->m_49C) {
        uint32_t squad;
        {
            GuestFrame a(4);
            a.at<uint32_t>(0) = 0;
            CallFrame c;
            squad = MakeSquad(false);
        }
        if (!squad)
            return 0;
        uint32_t e = vcall(squad, VS_OnFilterMessage, 4, {msg}, regs().set(EAX, squad));
        if ((uint8_t)e)
            e = vcall_eax(squad, VS_OnReceiveMessage, 4, {msg});
        return e;
    }
    u->m_49C = 0;
    uint32_t send = msg;
    if (u->hCarry.h && DynCast(u0, RTTI_GUnit, RTTI_GAdultAlien)) {
        send = f.va(0x24);
        gcall(CCommandMoveMessage_Construct, 4, {0}, regs().set(EAX, send).set(ECX, f.va(0x18)));
    }
    if (!queue)
        return gcall(GUnit_SendCommand, 4, {send}, regs().set(EAX, u0));
    if (!u->pAI)
        return 0;
    return gcall(CMsgDeque_Queue, 4, {send}, regs().set(EAX, u->pAI + 0x58));     /* CommandDequeQueue, inlined */
}

/* ---- the selection box --------------------------------------------------- */

/* 0x0002E1D0  While the box shows: it grows by m_GrowSpeed (an animation)
 * or, while its left edge is right of -75, by SelectorGrowRate (an eighth
 * of it while the right edge is left of 330); it is drawn only once 25
 * pixels wide or high. eax: as the original leaves it (a status word in ah
 * on one path). */
uint32_t GAvPPointer::UpdateGrowBox()
{
    GuestFrame f(8);                                        /* the frame time, esi */
    if (!m_bGrowBox)
        return guest(this) & ~0xFFu;
    float t = g_FrameTime();
    f.at<float>(4) = t;
    uint32_t hi;
    if (m_bGrowAnim) {
        GuestFrame g(8);                                    /* edi, ebx */
        double dx = (double)t * m_GrowSpeedX, dy = (double)t * m_GrowSpeedY;
        m_Corner0.x = (float)(m_Corner0.x - dx);
        m_Corner0.y = (float)(m_Corner0.y - dy);
        m_Corner1.x = (float)(dx + m_Corner1.x);
        m_Corner1.y = (float)(dy + m_Corner1.y);
        gcall(GfsPointer_NormalizeCornerVectors, 0, {}, regs().set(ECX, guest(this)));
        gcall(GfsPointer_Clip2Screen, 4, {guest(this)}, regs().set(EDX, guest(&m_Corner0)));
        gcall(GfsPointer_Clip2Screen, 4, {guest(this)}, regs().set(EDX, guest(&m_Corner1)));
        hi = g_eax & 0xFFFF0000u;
    } else {
        hi = 0;                                             /* eax held m_bGrowAnim */
        if (m_Corner0.x > -75.0f) {
            double d = (double)t * SelectorGrowRate;
            if (m_Corner1.x < 330.0f)
                d *= 0.125f;
            m_Corner0.x = (float)(m_Corner0.x - d);
            m_Corner0.y = (float)(m_Corner0.y - d);
            m_Corner1.x = (float)(d + m_Corner1.x);
            m_Corner1.y = (float)(d + m_Corner1.y);
        }
    }
    double w = (double)m_Corner1.x - m_Corner0.x;
    uint32_t ah = x87_compare_ah(w, 25.0f);
    if (w < 25.0f) {
        double h = (double)m_Corner1.y - m_Corner0.y;
        ah = x87_compare_ah(h, 25.0f);
        if (h < 25.0f) {                                    /* too small: not drawn */
            if (!(m_SelectBox.m_Flags & 1) && (m_SelectBox.m_Next | m_SelectBox.m_Prev))
                return gcall(CRender_Unlink, 0, {}, regs().set(EAX, guest(&m_SelectBox)));   /* a tail jump */
            return guest(&m_SelectBox);
        }
    }
    if ((m_SelectBox.m_Flags & 1) || !(m_SelectBox.m_Next | m_SelectBox.m_Prev))
        return gcall(CRender_Link, 0, {}, regs().set(ESI, guest(&m_SelectBox)));
    return hi | ah << 8 | (m_SelectBox.m_Flags & 0xFF);
}

/* 0x0002E3B0  Pan the camera while the pointer is within a quarter of the
 * half-width (half-height) of a screen edge (left and top: at or before
 * it; right and bottom: at or after). The edges are worked out once, from
 * the viewport's size alone (as if it started at 0: the PC layer, which
 * hooks this, corrects that). this is not read. eax (entry eax in): as the
 * original leaves it, the last Pan's result or the last compare's status
 * word over what was there before. */
uint32_t GAvPPointer::CheckBorderPan(CVector &pos, uint32_t eax)
{
    GuestFrame f(4);                                        /* a temporary */
    eax = (eax & ~0xFFu) | m8(0x00284839);
    if (m8(0x00284839)) {
        const int32_t *r = ScreenRect();
        m8(0x00284839) = 0;
        double hw = (double)(r[2] - r[0]) * 0.5f, hh = (double)(r[3] - r[1]) * 0.5f;
        double k = mf(0x00206FB8);                          /* 0.75 */
        double k1 = k + 1.0f;
        mf(0x0030954C) = (float)(hw - k * hw);              /* left */
        mf(0x00309554) = (float)(k1 * hw);                  /* right */
        mf(0x00309550) = (float)(hh - k * hh);              /* top */
        mf(0x00309558) = (float)(k1 * hh);                  /* bottom */
        eax = gptr<const int32_t>::from(r).va;
    }
    GuestFrame g(4);                                        /* esi */
    uint32_t cam = GAvPCamera_pThe();
    auto sw = [&](double a, double b) { eax = (eax & 0xFFFF0000u) | x87_compare_ah(a, b) << 8; };
    sw(pos.x, mf(0x0030954C));
    if (pos.x <= mf(0x0030954C))
        eax = gcall(GAvPCamera_Pan, 4, {cam}, regs().set(EAX, 3));
    sw(pos.x, mf(0x00309554));
    if (pos.x >= mf(0x00309554))
        eax = gcall(GAvPCamera_Pan, 4, {cam}, regs().set(EAX, 1));
    sw(pos.y, mf(0x00309550));
    if (pos.y <= mf(0x00309550))
        eax = gcall(GAvPCamera_Pan, 4, {cam}, regs().set(EAX, 0));
    sw(pos.y, mf(0x00309558));
    if (pos.y >= mf(0x00309558))
        eax = gcall(GAvPCamera_Pan, 4, {cam}, regs().set(EAX, 2));
    return eax;
}

/* ---- finding objects ----------------------------------------------------- */

/* 0x0002E4C0  The one object a click selects: with pos, the first object
 * at pos (GfsPointer::Select with flags as its limit); without, the first
 * object under the pointer that passes FilterSelect (flags 0x10: the single
 * select flags). Returned through out; eax: out. */
uint32_t GAvPPointer::GetOneSelectedGobject(uint32_t flags, CVector *pos, uint32_t out)
{
    GuestFrame f(0x20);                                     /* locals, ebx, esi, edi */
    f.at<uint32_t>(8) = g_ebx;                              /* the pushes leave the caller's registers in the dead frame */
    f.at<uint32_t>(4) = g_esi;
    f.at<uint32_t>(0) = g_edi;
    if (pos) {
        ZArray<HGOBJECT, 32, 0> &found = f.at<ZArray<HGOBJECT, 32, 0>>(0x10);
        found.m_pData = 0;
        found.m_Size = 0;
        found.m_Count = 0;
        found.m_Default.h = 0;
        gcall(GfsPointer_Select, 16, {guest(this), flags, f.va(0x10), 0},
              regs().set(EAX, 0xF).set(EDX, guest(pos)).set(ECX, guest(pos)));
        m32(f.va(0) - 20) = 0x0002E4F4;                     /* the real return addresses stay in the dead frame (stale reads) */
        m32(out) = found.Get(0)->h;
        if (uint32_t data = found.m_pData)
            ZFree(data);                                    /* ~ZArray */
        return out;
    }
    int32_t n = m_UnderPointer.m_Count;
    f.at<int32_t>(0xC) = n;
    if (flags & 0x10) {
        flags = vcall(guest(this), VSP_GetSingleSelectFlags, 0);
        m32(f.va(0) - 4) = 0x0002E546;
    }
    GuestPush pe{g_ebp};                                       /* push ebp */
    pe.at<uint32_t>(0) = g_ebp;
    uint32_t h = 0;
    for (int i = 0; i < n; i++) {
        h = m_UnderPointer.Get(i)->h;
        uint32_t fr = vcall(guest(this), VSP_FilterSelect, 12, {h, flags, 0});
        m32(pe.va(0) - 16) = 0x0002E583;
        if (fr)
            break;
        h = 0;
    }
    m32(out) = h;
    return out;
}

/* 0x0002E5B0  The object nearest the point under the pointer (in x, y)
 * that FilterSelect takes under flags, through out (eax). */
uint32_t GAvPPointer::FindClosestGobject(uint32_t flags, uint32_t out)
{
    GuestFrame f(0x0C);                                     /* the best distance, ebp, esi */
    f.at<uint32_t>(8) = 0x497423FE;                         /* 999999.9f */
    m32(0x00289E08) = m32(0x0027CF60);                      /* GObject::Search(...), inlined: every object */
    m32(0x00289E04) = 0;
    m32(0x00289E00) = 5;
    m16(0x00289DF8) = 1;
    uint32_t best = 0;
    uint32_t o = gcall(GObject_SearchNext, 0, {});
    if (!o) {
        m32(out) = best;
        return out;
    }
    GuestFrame g(4);                                        /* ebx */
    while (o) {
        uint32_t h = m32(o + 0x18);
        if (vcall(guest(this), VSP_FilterSelect, 12, {h, flags, 0})) {
            uint32_t p = DynCast(o, RTTI_GObject, RTTI_GPosRot);
            if (p) {
                const CVector *v = (const CVector *)XBOX_PTR(vcall(p, VS_GetPos, 0));
                double dx = (double)v->x - m_WorldPos.x, dy = (double)v->y - m_WorldPos.y;
                double d = dy * dy + dx * dx;
                if (d < g.at<float>(0xC)) {
                    g.at<float>(0xC) = (float)d;
                    best = h;
                }
            }
        }
        o = gcall(GObject_SearchNext, 0, {});
    }
    m32(out) = best;
    return out;
}

/* 0x0002E690 */
uint32_t GAvPPointer::DeSelect()
{
    GuestFrame f(4);
    gcall(GfsPointer_DeSelect, 0, {}, regs().set(ECX, guest(this)));
    m_DeSelectTime = g_GameTime();
    return m32(0x002F689C);                                 /* eax: the time's bits */
}

/* 0x0002E6B0  A unit leaving the selection also leaves its squad. */
uint32_t GAvPPointer::DeSelect(HGOBJECT h)
{
    GuestFrame f(4);
    uint32_t u = DynCast(GObject_FromHandle(h.h), RTTI_GObject, RTTI_GUnit);
    if (u && unit(u)->m_49C)
        gcall(GSquad_Add, 8, {u, 0}, regs().set(ECX, unit(u)->m_49C));
    return gcall(GfsPointer_DeSelectH, 4, {h.h}, regs().set(ECX, guest(this)));
}

/* 0x0002E700  A click: a selection started and ended at once. */
uint32_t GAvPPointer::Select()
{
    GuestFrame f(4);
    vcall_eax(guest(this), VSP_StartSelection, 8, {1, 0});
    return vcall(guest(this), VSP_StartSelection, 8, {0, 0});
}

/* 0x0002E720  With nothing selected, select the nearest selectable object. */
uint32_t GAvPPointer::SelectNearest()
{
    GuestFrame f(0x0C);                                     /* locals, edi */
    if (Selected()->m_Count)
        return m_pSelected;
    uint32_t out = f.va(8);
    GuestFrame g(4);                                        /* esi */
    uint32_t h = m32(gcall(GAvPPointer_FindClosestGobject, 8, {out, 0x1F09}, regs().set(EDI, guest(this))));
    uint32_t p = DynCast(GObject_FromHandle(h), RTTI_GObject, RTTI_GPosRot);
    if (!p)
        return 0;
    vcall(guest(this), VSP_DeSelect, 0);
    return gcall(GfsPointer_SelectH, 8, {guest(this), m32(p + 0x18)});
}

/* 0x0002E7B0  Select everything on screen. */
uint32_t GAvPPointer::SelectAll()
{
    GuestFrame f(12);                                       /* ebx, esi, edi */
    const int32_t *r = ScreenRect();
    m_Corner0.x = (float)r[0];
    m_Corner0.y = (float)r[1];
    m_Corner1.x = (float)r[2];
    m_Corner1.y = (float)r[3];
    gcall(GfsPointer_NormalizeCornerVectors, 0, {}, regs().set(ECX, guest(this)));
    vcall(guest(this), VSP_DeSelect, 0);
    gcall(GfsPointer_Select, 16, {guest(this), 0x10, 0, 0},
          regs().set(EAX, 0xF).set(ECX, guest(&m_Corner1)).set(EDX, guest(&m_Corner0)));
    return vcall(guest(this), VSP_FilterSelected, 4, {m_pSelected});
}

/* PC: a drag box (pc_select.cpp). SelectAll with the box's corners in
 * place of the screen's (screen space, the pointer's coordinates); add keeps
 * the current selection (no DeSelect first), as Shift does for a click. */
uint32_t GAvPPointer_BoxSelect(GAvPPointer *self, float x0, float y0, float x1, float y1, bool add)
{
    GuestFrame f(12);                                       /* ebx, esi, edi */
    self->m_Corner0.x = std::min(x0, x1);
    self->m_Corner0.y = std::min(y0, y1);
    self->m_Corner1.x = std::max(x0, x1);
    self->m_Corner1.y = std::max(y0, y1);
    gcall(GfsPointer_NormalizeCornerVectors, 0, {}, regs().set(ECX, guest(self)));
    if (!add)
        vcall(guest(self), VSP_DeSelect, 0);
    gcall(GfsPointer_Select, 16, {guest(self), 0x10, 0, 0},
          regs().set(EAX, 0xF).set(ECX, guest(&self->m_Corner1)).set(EDX, guest(&self->m_Corner0)));
    return vcall(guest(self), VSP_FilterSelected, 4, {self->m_pSelected});
}

/* 0x0002E830  Look at the nearest selectable object (GAvPCamera::Move
 * inlined). */
uint32_t GAvPPointer::CenterNearest()
{
    GuestFrame f(0x0C);                                     /* locals, edi */
    uint32_t h = m32(gcall(GAvPPointer_FindClosestGobject, 8, {f.va(8), 0x1F09}, regs().set(EDI, guest(this))));
    uint32_t p = DynCast(GObject_FromHandle(h), RTTI_GObject, RTTI_GPosRot);
    if (!p)
        return 0;
    GuestFrame g(4);                                        /* esi */
    const CVector *v = (const CVector *)XBOX_PTR(vcall(p, VS_GetPos, 0));
    GAvPCamera *cam = (GAvPCamera *)XBOX_PTR(GAvPCamera_pThe());
    cam->LookAt = *v;
    cam->m_hTrack = 0;
    return gcall(GAvPCamera_ProcessMovePhysics, 4, {1}, regs().set(EAX, guest(cam)));
}

/* 0x0002E8B0  Add the object under the pointer to the selection. eax: the
 * last call's, or where it stopped. */
uint32_t GAvPPointer::AddSelect()
{
    GuestFrame f(0x0C);                                     /* the handle, ebx, esi */
    uint32_t out = gcall(GAvPPointer_GetOneSelectedGobject, 4, {f.va(8)},
                         regs().set(EAX, 0x10).set(ECX, 0).set(EDX, guest(this)));
    uint32_t h = m32(out);
    if (!h)
        return out;
    return AddSelect(HGOBJECT{h}, true);
}

/* 0x0002E920  Add h to the selection unless it is in it (eax: its index). */
uint32_t GAvPPointer::AddSelect(HGOBJECT h, bool inlined)
{
    GuestFrame f(inlined ? 4 : 12);                         /* edi (ebx, esi) */
    GMarkSelectArray *sel = Selected();
    int32_t n = sel->m_Count;
    for (int i = 0; i < n; i++)
        if (m32(SelectedObject(i) + 0x18) == h.h)
            return i;
    return gcall(GfsPointer_SelectH, 8, {guest(this), h.h});
}

/* 0x0002F060  Whether the selection mixes kinds: units of classes not
 * derived from one another with different command menus. */
bool GAvPPointer::GetMixedGroup()
{
    GuestFrame f(0x14);                                     /* locals, esi */
    int32_t n = Selected()->m_Count;
    if (!n)
        return false;
    uint32_t u0 = SelectedObject(0);
    uint32_t cls0 = ClassIdOf(u0);
    GuestFrame g(12);                                       /* ebx, ebp, edi */
    uint32_t menu0 = vcall(u0, VSU_GetMenuData, 0);
    for (int i = 1; i < n; i++) {
        uint32_t u = SelectedObject(i);
        uint32_t cls = ClassIdOf(u);
        uint32_t menu = vcall(u, VSU_GetMenuData, 0);
        if (cls0 == cls)
            continue;
        if ((uint8_t)vcall(u0, VS_IsDerivedFromClassId, 4, {cls}))
            continue;
        if ((uint8_t)vcall(u, VS_IsDerivedFromClassId, 4, {cls0}))
            continue;
        if (menu0 != menu)
            return true;
    }
    return false;
}

/* ---- markers ------------------------------------------------------------- */

/* 0x0002EFF0  An order marker: an object of class crc made by owner, put
 * at pos and, with a parent, attached to it. */
uint32_t GAvPPointer::CreateMarker(uint32_t crc, uint32_t parent, uint32_t owner, uint32_t pos)
{
    GuestFrame f(8);                                        /* esi, edi */
    if (!crc)
        return 0;
    uint32_t o = CreatePosRot(crc, owner, ESI);
    if (!o)
        return 0;
    vcall(o, VS_SetPos, 4, {pos});
    if (parent)
        gcall(GObject_SetParent, 0, {}, regs().set(EAX, o).set(EDX, parent));
    return o;
}

/* 0x0002EE80  The gather markers: the first call makes the gather marker
 * (GatherParticle), the second the gather-to marker; later calls move the
 * first. eax: as the last call leaves it. */
uint32_t GAvPPointer::AddGatherMarker(CVector pos)
{
    GuestFrame f(8);                                        /* ebx, edi */
    uint32_t at = f.va(0x0C);                               /* the argument */
    if (!m_pGatherMarker) {
        uint32_t o = 0;
        if (GatherParticle) {
            o = CreatePosRot(GatherParticle, guest(this), EBX);
            if (o)
                vcall_eax(o, VS_SetPos, 4, {at});
        }
        m_pGatherMarker = o;
        return g_eax;
    }
    if (!m_pGatherToMarker && GatherToParticle) {
        uint32_t o = gcall(GAvPPointer_CreateMarker, 8, {guest(this), at},
                           regs().set(EAX, GatherToParticle).set(EBX, 0));
        m_pGatherToMarker = o;
        return o;
    }
    return vcall_eax(m_pGatherMarker, VS_SetPos, 4, {at});
}

/* 0x0002EF30 / 0x0002EF90  A waypoint or patrol marker at pos. */
uint32_t GAvPPointer::AddMarker(uint32_t crc, uint32_t pos)
{
    GuestFrame f(8);                                        /* esi, edi */
    if (!crc)
        return g_eax;
    uint32_t o = CreatePosRot(crc, guest(this), ESI);
    if (!o)
        return 0;
    return vcall(o, VS_SetPos, 4, {pos});
}

/* 0x0002ED80  Every selected unit is done placing waypoints. */
void GAvPPointer::WaypointSetDone()
{
    GuestFrame f(8);                                        /* esi, edi */
    int32_t n = Selected()->m_Count;
    for (int i = 0; i < n; i++)
        if (uint32_t u = SelectedObject(i))
            gcall(GUnit_WaypointSetDone, 0, {}, regs().set(EAX, u).set(EDI, n));
}

/* 0x0002EDD0  Give every selected unit the patrol points. */
void GAvPPointer::AddPatrol(ZArray<CVector, 32, 0> *points)
{
    GuestFrame f(0x18);                                     /* locals, ebx, ebp, esi, edi */
    int32_t n = Selected()->m_Count, k = points->m_Count;
    for (int i = 0; i < n; i++) {
        uint32_t u = SelectedObject(i);
        if (!u)
            continue;
        for (int j = 0; j < k; j++)
            gcall(GUnit_SetWaypoint, 4, {guest(points->Get(j))}, regs().set(ESI, u));
    }
}

/* ---- input --------------------------------------------------------------- */

/* 0x0002E970  The pointer's input actions (all in mode 1). eax: the last
 * Register's, or this without an input device. */
uint32_t GAvPPointer::RegisterInput()
{
    GuestFrame f(8);                                        /* edi, esi */
    uint32_t dev = g_pInputDevice();
    if (!dev)
        return guest(this);
    uint32_t h = m_Handle;
    auto reg = [&](uint32_t action, uint32_t handler) {
        return gcall(InputDevice_Register, 20, {g_pInputDevice(), h, action, 1, handler});
    };
    reg(classgen::CRC(AVPE_STR(0x0024C124, "PointerUpdatePosition")), GAvPPointer_Input_UpdatePositionThunk);
    reg(classgen::CRC(AVPE_STR(0x0024C108, "PointerMouseButton1Activate")), GAvPPointer_Input_PressMouse1);
    reg(classgen::CRC(AVPE_STR(0x0024C0E8, "PointerMouseButton1DeActivate")), GAvPPointer_Input_ReleaseMouse1);
    reg(classgen::CRC(AVPE_STR(0x0024C0CC, "PointerMouseButton2Activate")), GAvPPointer_Input_PressMouse2);
    reg(classgen::CRC(AVPE_STR(0x0024C0AC, "PointerMouseButton2DeActivate")), GAvPPointer_Input_ReleaseMouse2);
    return reg(classgen::CRC(AVPE_STR(0x0024C098, "PointerKillSelected")), GAvPPointer_Input_KillSelected);
}

/* 0x0002EB10  The pad stick moving the mouse pointer (input type 2):
 * scaled by the frame time and 0.02, then as a mouse move. On first use it
 * works out (static) the half screen and 0.8 of it. */
uint32_t GAvPPointer::Input_GPPosition(uint32_t data)
{
    GuestFrame f(4);                                        /* a temporary */
    if (m_InputType != InputMouse)
        return g_eax;
    if (m8(0x00284838)) {
        const int32_t *r = ScreenRect();
        m8(0x00284838) = 0;
        mf(0x0030951C) = (float)((double)(r[2] - r[0]) * 0.5f);
        mf(0x00309518) = (float)((double)(r[3] - r[1]) * 0.5f);
        mf(0x00309514) = (float)((double)mf(0x00206FB4) * mf(0x0030951C));
        mf(0x00309510) = (float)((double)mf(0x00206FB4) * mf(0x00309518));
    }
    CVector &d = *(CVector *)XBOX_PTR(data);
    d.x = (float)((double)g_InputScale() * d.x * mf(0x0024C094));
    d.y = (float)((double)g_InputScale() * d.y * mf(0x0024C094));
    return vcall(guest(this), VSP_Input_UpdatePosition, 4, {data});
}

/* 0x0002EBE0  Move the pointer by the input (x, y; z, read past the end of
 * CInputData, becomes the height), kept on screen, panning at the edges;
 * the box's far corner follows. */
uint32_t GAvPPointer::Input_UpdatePosition(uint32_t data)
{
    GuestFrame f(0x10);                                     /* the new position, esi */
    if (m_InputType != 0 && m_InputType != InputMouse)
        return m_InputType;
    GuestFrame g(8);                                        /* ebx, edi */
    const CVector *v = (const CVector *)XBOX_PTR(vcall(guest(this), VS_GetPos, 0));
    const float *d = (const float *)XBOX_PTR(data);
    double k = mf(0x00252134);                              /* 10000 */
    CVector &p = g.at<CVector>(0xC);
    p.x = (float)(d[0] * k + v->x);
    p.y = (float)(d[1] * k + v->y);
    p.z = (float)(d[2] * k);
    gcall(GfsPointer_Clip2Screen, 4, {guest(this)}, regs().set(EDX, g.va(0xC)));
    gcall(GAvPPointer_CheckBorderPan, 4, {guest(this)}, regs().set(EDI, g.va(0xC)));
    vcall(guest(this), VS_SetPos, 4, {g.va(0xC)});
    vcall(guest(this), VSP_MenuCheck, 0);
    m_Corner1 = p;
    return gcall(GfsPointer_Input_UpdatePosition, 4, {data}, regs().set(ECX, guest(this)));
}

/* 0x0002ECA0  Select button down (on GAvPPointer::pThe): start a box. */
static uint32_t Input_PressMouse1(uint32_t data)
{
    (void)data;
    GAvPPointer *p = (GAvPPointer *)XBOX_PTR(GAvPPointer_pThe());
    GuestFrame f(4);                                        /* esi */
    vcall(guest(p), VSP_StartSelection, 8, {1, 0});
    if (p->m_InputType == GAvPPointer::InputPad) {
        GuestFrame g(4);                                    /* edi */
        gcall(InputDevice_UnRegister, 4, {m32(GAvPCamera_pThe() + 0x18)}, regs().set(EDI, g_pInputDevice()));
        p->m_bGrowBox = 1;
    } else if (p->m_InputType == GAvPPointer::InputMouse) {
        p->m_bGrowBox = 1;
    }
    return vcall(guest(p), VSP_FilterSelected, 4, {p->m_pSelected});
}

/* 0x0002ED00  Select button up: finish the box; the menu follows the
 * selection. */
static uint32_t Input_ReleaseMouse1(GAvPPointer *p)
{
    GuestFrame f(4);                                        /* ebx */
    gcall(GAvPPointer_SelectChanging, 4, {0}, regs().set(EAX, guest(p)).set(EBX, g_ebx & ~0xFFu));   /* xor bl, bl */
    return gcall(GInGameMenu_Refresh, 0, {}, regs().set(ECX, g_InGameMenu()));
}

/* 0x0002ED20  Order button up: move to the point under the pointer. */
static uint32_t Input_ReleaseMouse2(GAvPPointer *p)
{
    const CVector &no = NowhereVector();
    uint32_t x, y, z;
    std::memcpy(&x, &no.x, 4);
    std::memcpy(&y, &no.y, 4);
    std::memcpy(&z, &no.z, 4);
    return gcall(GAvPPointer_CommandMove, 12, {x, y, z}, regs().set(ECX, guest(p)));
}

/* 0x0002ED50  Kill the one object under the pointer (debug). */
static uint32_t Input_KillSelected(GAvPPointer *p)
{
    GuestFrame f(4);                                        /* the handle */
    uint32_t h = m32(gcall(GAvPPointer_GetOneSelectedGobject, 4, {f.va(0)},
                           regs().set(EAX, 4).set(ECX, 0).set(EDX, guest(p))));
    return gcall(GUnit_StartDeath, 8, {h, 1});
}

} // namespace avpe

/* ---- guest entry points ------------------------------------------------- */
extern "C" {
using namespace avpe;

static inline GAvPPointer *ptr(uint32_t va) { return (GAvPPointer *)XBOX_PTR(va); }
static inline CVector argv3(int i) { return CVector{argf(i), argf(i + 1), argf(i + 2)}; }

void sub_0002B560(void)
{
    avpe_verify_enter(0x0002B560);
    ret(guest(ptr(reg(EDI))->Construct()), 0);
    avpe_verify_exit(0x0002B560);
}

void sub_0002BAB0(void)
{
    avpe_verify_enter(0x0002BAB0);
    ptr(reg(EDI))->SetInputType((int32_t)arg(0), (uint8_t)arg(1) != 0);
    ret_void(8);
    avpe_verify_exit(0x0002BAB0);
}

void sub_0002BB50(void)
{
    avpe_verify_enter(0x0002BB50);
    ptr(reg(ECX))->Center();
    ret_void(0);
    avpe_verify_exit(0x0002BB50);
}

void sub_0002BBC0(void)
{
    avpe_verify_enter(0x0002BBC0);
    ret(ptr(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x0002BBC0);
}

void sub_0002BDE0(void)
{
    avpe_verify_enter(0x0002BDE0);
    ret_al(ptr(reg(EAX))->InvalidLocation(), 0);
    avpe_verify_exit(0x0002BDE0);
}

void sub_0002C100(void)
{
    avpe_verify_enter(0x0002C100);
    ret(ptr(reg(EBX))->MakeSquad((uint8_t)arg(0) != 0), 4);
    avpe_verify_exit(0x0002C100);
}

void sub_0002C300(void)
{
    avpe_verify_enter(0x0002C300);
    ret(ptr(reg(ECX))->FilterSelect(HGOBJECT{arg(0)}, arg(1), arg(2)), 12);
    avpe_verify_exit(0x0002C300);
}

void sub_0002C470(void)
{
    avpe_verify_enter(0x0002C470);
    ret((uint32_t)GAvPPointer::FilterSelected((GMarkSelectArray *)XBOX_PTR(arg(0))), 4);
    avpe_verify_exit(0x0002C470);
}

void sub_0002C530(void)
{
    avpe_verify_enter(0x0002C530);
    ret(ptr(reg(EAX))->SelectChanging(reg(EBX), arg(0)), 4);
    avpe_verify_exit(0x0002C530);
}

void sub_0002C600(void)
{
    avpe_verify_enter(0x0002C600);
    ret(ptr(reg(ESI))->DoubleClickSelectChanging(), 0);
    avpe_verify_exit(0x0002C600);
}

void sub_0002C7C0(void)
{
    avpe_verify_enter(0x0002C7C0);
    ret(ptr(reg(ECX))->OnReceiveMessage(arg(0)), 4);
    avpe_verify_exit(0x0002C7C0);
}

void sub_0002C880(void)
{
    avpe_verify_enter(0x0002C880);
    ret(ptr(reg(EAX))->CommandSpreadEggs(), 0);
    avpe_verify_exit(0x0002C880);
}

void sub_0002C990(void)
{
    avpe_verify_enter(0x0002C990);
    ret(ptr(arg(0))->CommandGuard(), 4);
    avpe_verify_exit(0x0002C990);
}

void sub_0002CAC0(void)
{
    avpe_verify_enter(0x0002CAC0);
    ret(ptr(arg(0))->CommandAttack((uint8_t)arg(1) != 0), 8);
    avpe_verify_exit(0x0002CAC0);
}

void sub_0002CCD0(void)
{
    avpe_verify_enter(0x0002CCD0);
    ret(ptr(reg(EAX))->CommandDropItem(), 0);
    avpe_verify_exit(0x0002CCD0);
}

void sub_0002CD60(void)
{
    avpe_verify_enter(0x0002CD60);
    ret(ptr(reg(EAX))->CommandEnter(), 0);
    avpe_verify_exit(0x0002CD60);
}

void sub_0002CE70(void)
{
    avpe_verify_enter(0x0002CE70);
    ret(ptr(reg(EAX))->CommandDetachEggSack(), 0);
    avpe_verify_exit(0x0002CE70);
}

void sub_0002CF60(void)
{
    avpe_verify_enter(0x0002CF60);
    ret(ptr(reg(EAX))->CommandEmbarkCarrier(), 0);
    avpe_verify_exit(0x0002CF60);
}

void sub_0002D050(void)
{
    avpe_verify_enter(0x0002D050);
    ret(ptr(reg(ESI))->CommandRecallHuggers(), 0);
    avpe_verify_exit(0x0002D050);
}

void sub_0002D0E0(void)
{
    avpe_verify_enter(0x0002D0E0);
    ret(ptr(reg(EAX))->CommandEjectHuggers(), 0);
    avpe_verify_exit(0x0002D0E0);
}

void sub_0002D1D0(void)
{
    avpe_verify_enter(0x0002D1D0);
    ret(ptr(reg(EAX))->CommandSetUp(), 0);
    avpe_verify_exit(0x0002D1D0);
}

void sub_0002D2C0(void)
{
    avpe_verify_enter(0x0002D2C0);
    ret(ptr(reg(ESI))->CommandTrigger(), 0);
    avpe_verify_exit(0x0002D2C0);
}

void sub_0002D350(void)
{
    avpe_verify_enter(0x0002D350);
    ret(ptr(reg(EAX))->CommandExit(), 0);
    avpe_verify_exit(0x0002D350);
}

void sub_0002D440(void)
{
    avpe_verify_enter(0x0002D440);
    ret(ptr(reg(EAX))->CommandMutate(), 0);
    avpe_verify_exit(0x0002D440);
}

void sub_0002D580(void)
{
    avpe_verify_enter(0x0002D580);
    ret(ptr(reg(EAX))->CommandHeal(), 0);
    avpe_verify_exit(0x0002D580);
}

void sub_0002D670(void)
{
    avpe_verify_enter(0x0002D670);
    ret(ptr(reg(EAX))->CommandGoToSkullKeeper(), 0);
    avpe_verify_exit(0x0002D670);
}

void sub_0002D760(void)
{
    avpe_verify_enter(0x0002D760);
    ret(ptr(reg(EAX))->CommandAttackFrenzy(), 0);
    avpe_verify_exit(0x0002D760);
}

void sub_0002D850(void)
{
    avpe_verify_enter(0x0002D850);
    ptr(arg(0))->CommandMove((ZArray<CVector, 32, 0> *)XBOX_PTR(reg(EBX)));
    ret_void(4);
    avpe_verify_exit(0x0002D850);
}

void sub_0002D930(void)
{
    avpe_verify_enter(0x0002D930);
    GAvPPointer *p = ptr(reg(ECX));
    ret(p->CommandMove(argv3(0), 0x60039, guest(&p->WaypointParticle)), 12);
    avpe_verify_exit(0x0002D930);
}

void sub_0002D990(void)
{
    avpe_verify_enter(0x0002D990);
    GAvPPointer *p = ptr(reg(ECX));
    ret(p->CommandMove(argv3(0), 0x6007C, guest(&p->AttackMoveParticle)), 12);   /* CommandAttackMove */
    avpe_verify_exit(0x0002D990);
}

void sub_0002D9F0(void)
{
    avpe_verify_enter(0x0002D9F0);
    ret(ptr(arg(0))->Move(arg(1), arg(2), (uint8_t)arg(3) != 0), 16);
    avpe_verify_exit(0x0002D9F0);
}

void sub_0002DD20(void)
{
    avpe_verify_enter(0x0002DD20);
    ret(ptr(arg(0))->CommandPickUp(), 4);
    avpe_verify_exit(0x0002DD20);
}

void sub_0002DE70(void)
{
    avpe_verify_enter(0x0002DE70);
    ret(ptr(reg(EAX))->CommandEat(), 0);
    avpe_verify_exit(0x0002DE70);
}

void sub_0002DF90(void)
{
    avpe_verify_enter(0x0002DF90);
    ret(ptr(reg(ESI))->CommandPredHeal(), 0);
    avpe_verify_exit(0x0002DF90);
}

void sub_0002DFD0(void)
{
    avpe_verify_enter(0x0002DFD0);
    ret(ptr(reg(EBX))->CommandCloak(), 0);
    avpe_verify_exit(0x0002DFD0);
}

void sub_0002E130(void)
{
    avpe_verify_enter(0x0002E130);
    ret(ptr(reg(EDX))->CommandChangeAttitude((int32_t)reg(EDI)), 0);
    avpe_verify_exit(0x0002E130);
}

void sub_0002E1D0(void)
{
    avpe_verify_enter(0x0002E1D0);
    ret(ptr(reg(EAX))->UpdateGrowBox(), 0);
    avpe_verify_exit(0x0002E1D0);
}

void sub_0002E330(void)
{
    avpe_verify_enter(0x0002E330);
    ret(ptr(reg(ESI))->ResetPointer((uint8_t)arg(0) != 0), 4);
    avpe_verify_exit(0x0002E330);
}

/* 0x0002E3B0  CheckBorderPan: platform/pc_render.cpp hooks it (its
 * sub_0002E3B0 fixes the edges for the virtual screen, then runs the
 * translated original), so this entry is named apart. */
void avpe_dec_0002E3B0(void)
{
    avpe_verify_enter(0x0002E3B0);
    ret(ptr(arg(0))->CheckBorderPan(*(CVector *)XBOX_PTR(reg(EDI)), reg(EAX)), 4);
    avpe_verify_exit(0x0002E3B0);
}

void sub_0002E4C0(void)
{
    avpe_verify_enter(0x0002E4C0);
    uint32_t pos = reg(ECX);
    ret(ptr(reg(EDX))->GetOneSelectedGobject(reg(EAX), pos ? (CVector *)XBOX_PTR(pos) : nullptr, arg(0)), 4);
    avpe_verify_exit(0x0002E4C0);
}

void sub_0002E5B0(void)
{
    avpe_verify_enter(0x0002E5B0);
    ret(ptr(reg(EDI))->FindClosestGobject(arg(1), arg(0)), 8);
    avpe_verify_exit(0x0002E5B0);
}

void sub_0002E690(void)
{
    avpe_verify_enter(0x0002E690);
    ret(ptr(reg(ECX))->DeSelect(), 0);
    avpe_verify_exit(0x0002E690);
}

void sub_0002E6B0(void)
{
    avpe_verify_enter(0x0002E6B0);
    ret(ptr(reg(ECX))->DeSelect(HGOBJECT{arg(0)}), 4);
    avpe_verify_exit(0x0002E6B0);
}

void sub_0002E700(void)
{
    avpe_verify_enter(0x0002E700);
    ret(ptr(reg(ECX))->Select(), 0);
    avpe_verify_exit(0x0002E700);
}

void sub_0002E720(void)
{
    avpe_verify_enter(0x0002E720);
    ret(ptr(reg(ECX))->SelectNearest(), 0);
    avpe_verify_exit(0x0002E720);
}

/* 0x0002E790  GetSingleSelectFlags */
void sub_0002E790(void)
{
    avpe_verify_enter(0x0002E790);
    ret(0x709, 0);
    avpe_verify_exit(0x0002E790);
}

/* 0x0002E7A0  GetGroupSelectFlags */
void sub_0002E7A0(void)
{
    avpe_verify_enter(0x0002E7A0);
    ret(0xF09, 0);
    avpe_verify_exit(0x0002E7A0);
}

void sub_0002E7B0(void)
{
    avpe_verify_enter(0x0002E7B0);
    ret(ptr(reg(ECX))->SelectAll(), 0);
    avpe_verify_exit(0x0002E7B0);
}

void sub_0002E830(void)
{
    avpe_verify_enter(0x0002E830);
    ret(ptr(reg(ECX))->CenterNearest(), 0);
    avpe_verify_exit(0x0002E830);
}

void sub_0002E8B0(void)
{
    avpe_verify_enter(0x0002E8B0);
    ret(ptr(reg(ECX))->AddSelect(), 0);
    avpe_verify_exit(0x0002E8B0);
}

void sub_0002E920(void)
{
    avpe_verify_enter(0x0002E920);
    ret(ptr(reg(ECX))->AddSelect(HGOBJECT{arg(0)}, false), 4);
    avpe_verify_exit(0x0002E920);
}

void sub_0002E970(void)
{
    avpe_verify_enter(0x0002E970);
    ret(ptr(reg(EAX))->RegisterInput(), 0);
    avpe_verify_exit(0x0002E970);
}

/* 0x0002EB10  Input_GPPosition (edx: CInputData *) */
void sub_0002EB10(void)
{
    avpe_verify_enter(0x0002EB10);
    ret(ptr(reg(ECX))->Input_GPPosition(reg(EDX)), 0);
    avpe_verify_exit(0x0002EB10);
}

void sub_0002EBE0(void)
{
    avpe_verify_enter(0x0002EBE0);
    ret(ptr(reg(ECX))->Input_UpdatePosition(arg(0)), 4);
    avpe_verify_exit(0x0002EBE0);
}

/* 0x0002ECA0  Input_PressMouse1(CInputData *) */
void sub_0002ECA0(void)
{
    avpe_verify_enter(0x0002ECA0);
    ret(Input_PressMouse1(arg(0)), 4);
    avpe_verify_exit(0x0002ECA0);
}

/* 0x0002ED00  Input_ReleaseMouse1(CInputData *) */
void sub_0002ED00(void)
{
    avpe_verify_enter(0x0002ED00);
    ret(Input_ReleaseMouse1(ptr(reg(ECX))), 4);
    avpe_verify_exit(0x0002ED00);
}

/* 0x0002ED20  Input_ReleaseMouse2(CInputData *) */
void sub_0002ED20(void)
{
    avpe_verify_enter(0x0002ED20);
    ret(Input_ReleaseMouse2(ptr(reg(ECX))), 4);
    avpe_verify_exit(0x0002ED20);
}

/* 0x0002ED50  Input_KillSelected(CInputData *) */
void sub_0002ED50(void)
{
    avpe_verify_enter(0x0002ED50);
    ret(Input_KillSelected(ptr(reg(ECX))), 4);
    avpe_verify_exit(0x0002ED50);
}

void sub_0002ED80(void)
{
    avpe_verify_enter(0x0002ED80);
    ptr(reg(EBX))->WaypointSetDone();
    ret_void(0);
    avpe_verify_exit(0x0002ED80);
}

void sub_0002EDD0(void)
{
    avpe_verify_enter(0x0002EDD0);
    ptr(arg(0))->AddPatrol((ZArray<CVector, 32, 0> *)XBOX_PTR(arg(1)));
    ret_void(8);
    avpe_verify_exit(0x0002EDD0);
}

void sub_0002EE80(void)
{
    avpe_verify_enter(0x0002EE80);
    ret(ptr(reg(ESI))->AddGatherMarker(argv3(0)), 12);
    avpe_verify_exit(0x0002EE80);
}

/* 0x0002EF30  AddWaypointMarker(CVector) */
void sub_0002EF30(void)
{
    avpe_verify_enter(0x0002EF30);
    GAvPPointer *p = ptr(reg(EAX));
    ret(p->AddMarker(p->WaypointParticle, g_esp + 4), 12);
    avpe_verify_exit(0x0002EF30);
}

/* 0x0002EF90  AddPatrolMarker(CVector &) */
void sub_0002EF90(void)
{
    avpe_verify_enter(0x0002EF90);
    GAvPPointer *p = ptr(reg(EAX));
    ret(p->AddMarker(p->PatrolParticle, arg(0)), 4);
    avpe_verify_exit(0x0002EF90);
}

void sub_0002EFF0(void)
{
    avpe_verify_enter(0x0002EFF0);
    ret(GAvPPointer::CreateMarker(reg(EAX), reg(EBX), arg(0), arg(1)), 8);
    avpe_verify_exit(0x0002EFF0);
}

void sub_0002F060(void)
{
    avpe_verify_enter(0x0002F060);
    ret_al(ptr(arg(0))->GetMixedGroup(), 4);
    avpe_verify_exit(0x0002F060);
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

/* 0x0002B4D0  GAvPPointer::Create (generated: tools/classgen.py) */
void sub_0002B4D0(void)
{
    avpe_verify_enter(0x0002B4D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::CallConstructor{0x0002B560, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x0002B4D0, r);
    ret(r, 12);
    avpe_verify_exit(0x0002B4D0);
}

/* 0x0002B520  GAvPPointer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0002B520(void)
{
    avpe_verify_enter(0x0002B520);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306844, 0x002F7504, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0002B520);
}

/* 0x0002B5C0  GAvPPointer::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0002B5C0[] = {
    {AVPE_STR(0x0024C22C, "pResPointer"), 60, 1, 0x1DC, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0024C218, "SelectorGrowRate"), 4, 1, 0x1D8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C204, "WaypointParticle"), 4, 1, 0x250, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x0024C1F4, "AttackParticle"), 4, 1, 0x25C, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x0024C1E4, "GuardParticle"), 4, 1, 0x254, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x0024C1D4, "PatrolParticle"), 4, 1, 0x258, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x0024C1C4, "GatherParticle"), 4, 1, 0x264, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x0024C1B0, "GatherToParticle"), 4, 1, 0x268, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x0024C19C, "AttackMoveParticle"), 4, 1, 0x260, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x0024C188, "DoSomethingParticle"), 4, 1, 0x26C, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x0024C17C, "pSquadData"), 4, 33, 0x23C, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x0024C174, "pSos"), 4, 33, 0x240, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x0024C160, "Sound_PredatorHeal"), 4, 1, 0x278, AVPE_STR(0x00216360, "CCRC32")},
};
void sub_0002B5C0(void)
{
    avpe_verify_enter(0x0002B5C0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0002B5CE, 0x000EF990, 4, {pp});   /* SpecifyEditable__10GfsPointerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0002B5C0);
    ret(n, 4);
    avpe_verify_exit(0x0002B5C0);
}

/* 0x00160BB0  static initialiser: GAvPPointer class id = GObject::AddClassId("GAvPPointer", Create, 0xC480F000, ...) */
void sub_00160BB0(void)
{
    avpe_verify_enter(0x00160BB0);
    m32(0x00306844) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024C238, "GAvPPointer"), 0x0002B4D0, 0xC480F000, 0x00288730});
    ret_void(0);
    avpe_verify_exit(0x00160BB0);
}

/* 0x00160BD0  static initialiser: CRC("GHiveNode") */
void sub_00160BD0(void)
{
    avpe_verify_enter(0x00160BD0);
    m32(0x00306848) = classgen::CRC(AVPE_STR(0x002519A0, "GHiveNode"));
    ret_void(0);
    avpe_verify_exit(0x00160BD0);
}

/* 0x00160C10  static initialiser: CRC("GEggCarrier") */
void sub_00160C10(void)
{
    avpe_verify_enter(0x00160C10);
    m32(0x0030684C) = classgen::CRC(AVPE_STR(0x0024C154, "GEggCarrier"));
    ret_void(0);
    avpe_verify_exit(0x00160C10);
}

/* 0x00160C50  static initialiser: CRC("GSabotagedDemolitionKit") */
void sub_00160C50(void)
{
    avpe_verify_enter(0x00160C50);
    m32(0x00306850) = classgen::CRC(AVPE_STR(0x0024C13C, "GSabotagedDemolitionKit"));
    ret_void(0);
    avpe_verify_exit(0x00160C50);
}

/* pc_select.cpp: the drag box and Ctrl+A on the mission pointer (GAvPPointer) */
uint32_t avpe_pc_box_select(uint32_t pointer, float x0, float y0, float x1, float y1, int add)
{
    return avpe::GAvPPointer_BoxSelect((avpe::GAvPPointer *)XBOX_PTR(pointer), x0, y0, x1, y1, add != 0);
}
uint32_t avpe_pc_select_all(uint32_t pointer)
{
    GuestFrame f(0);
    return vcall(pointer, avpe::VSP_SelectAll, 0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
