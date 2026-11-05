/* AVPE-INDEX BEGIN
 * Trigger.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 11, filled-xbox 6, sinit-class 1
 * 18 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0009F620  GTrigger::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [verified] [in: ecx,edx; pops 12]
 *   0x0009F670  GTrigger::IsDerivedFromClassId(unsigned int)             [verified] [pops 4]
 *   0x0009F6A0  GTrigger::GTrigger()                                     [verified] [in: eax; pops 0; returns eax]
 *   0x0009F760  GTrigger::~GTrigger()                                    [verified] [in: eax; pops 0]
 *   0x0009F7F0  GTrigger::Init()                                         [verified] [in: ecx; pops 0]
 *   0x0009F810  sub_0009F810                                             [verified] [pops 4]
 *   0x0009F8A0  sub_0009F8A0                                             [verified] [pops 4]
 *   0x0009F930  GTrigger::SpecifyEditable(EditableInfo * &)              [verified] [in: eax; pops 4; returns eax]
 *   0x000A0180  sub_000A0180                                             [verified] [in: ebx; pops 0]
 *   0x000A01D0  GTrigger::AreParentsActive()                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000A0210  sub_000A0210                                             [verified] [in: eax; pops 0]
 *   0x000A0290  sub_000A0290                                             [verified] [in: edx,esi; pops 0; returns eax]
 *   0x000A02F0  sub_000A02F0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000A0310  GTrigger::Process()                                      [verified] [in: ecx; pops 0]
 *   0x000A04B0  GTrigger::EndGame()                                      [verified] [in: edi; pops 0]
 *   0x000A0570  GTrigger::ResultChangeCheck()                            [verified] [in: edi; pops 0]
 *   0x000A0670  GTrigger::RegisterCheck()                                [verified] [in: esi; pops 0]
 *   0x00168A40  sub_00168A40                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/Trigger.h"

namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }

enum : uint32_t {
    ZArrayPtr_Add                = 0x000C2930,  /* ebx: array; (value) -> element */
    CRenderer_GetHeightData      = 0x000DB250,  /* (CRenderer *, CVector by value) -> st(0); stdcall */
    g_Renderer                   = 0x002F6880,  /* CRenderer::pThe */
    g_LoadSaveBuffer             = 0x002F6840,  /* CLoadSaveBuffer::pThe: set while a save game loads */
    GPhysical_Destruct           = 0x000D85F0,  /* esi: this */
    CRender_Destruct             = 0x000DA940,  /* ecx: render */
    GObjectiveManager_DeRegister = 0x0007EA70,  /* ecx: manager, ebx: trigger */
    GObjectiveManager_LabelChange = 0x0007EAD0, /* (manager, trigger); stdcall */
    GObjectiveManager_PListChange = 0x0007EB70, /* (manager, trigger); stdcall */
    g_SoundSystem                = 0x002F6834,  /* GSoundSystem::pThe */
    GSoundSystem_Status          = 0x000E17D0,  /* edx: SoundStatus &; (system) -> al: still playing */
    GSoundSystem_Play            = 0x000E1620,  /* ecx: sound id, esi: result; (system, const CVector *pos) -> &result */
    g_ScrollingTextManager       = 0x002F6914,  /* GScrollingTextManager::pThe */
    GScrollingTextManager_Print  = 0x000C01E0,  /* (manager, const char *); stdcall */
    /* EndGame */
    g_EndGameFixup               = 0x0030BD34,  /* a static CTbdFixupManager (hash table: mask, buckets) */
    g_EndGameFixupGuard          = 0x0030BD3C,  /* bit 0: constructed */
    g_CurrentFixup               = 0x002CC350,  /* the CTbdFixupManager lookups use */
    g_EndGameTime                = 0x00306020,  /* the end-game actions wait for this time; cleared here */
    CTbdFixupManager_Construct   = 0x000DFB90,  /* edi: this, ecx: log2 buckets; (n) */
    CTbdFixupManager_Destroy     = 0x00170700,  /* the static's atexit destructor */
    CRT_atexit                   = 0x001476B9,  /* cdecl */
    CHashTableElement_Get        = 0x000DE730,  /* eax: bucket, edi: crc -> element (+0: the data, +8: its name) */
    g_AvPPointer                 = 0x002F6AEC,  /* GAvPPointer::pThe */
    GInGameMenu_SwitchMenu       = 0x000B9EF0,  /* eax: menu; (CEmbeddedFillData *) */
    VS_Pointer_43                = 43,          /* GAvPPointer's vtable slot 43, before a menu switch */
};

/* ---- life cycle --------------------------------------------------------- */

/* 0x0009F6A0  GTrigger::GTrigger (eax: this). Outside the boot class-table
 * build: start the timers now, register with the objective manager, tell
 * it the label and parents, sit on the ground (GetHeightData) when drawn,
 * and start an inverted trigger true unless a save game is loading. */
GTrigger *GTrigger::Construct()
{
    GuestFrame f(0xC);                                      /* ebx, esi, edi */
    gcall(GPhysical_Construct, 0, {}, regs().set(EDI, guest(this)));
    m_vtable = VT_GTrigger;
    m_TriggerList.m_pData = 0;                              /* ZArray() */
    m_TriggerList.m_Size = 0;
    m_TriggerList.m_Count = 0;
    m_TriggerList.m_Default = 0;
    gcall(CRender_Construct, 0, {}, regs().set(ECX, guest(&m_Render)));
    if (g_ClassTableBuild())
        return this;
    uint32_t manager = g_ObjectiveManager();
    m_StartTime = g_GameTime();
    gcall(ZArrayPtr_Add, 4, {guest(this)}, regs().set(EBX, manager + 0x34));   /* GObjectiveManager::Register */
    {
        CallFrame c;
        RegisterCheck();
    }
    if (pResource) {
        const CVector &p = Locator.Position;
        uint32_t x, y, z;
        std::memcpy(&x, &p.x, 4); std::memcpy(&y, &p.y, 4); std::memcpy(&z, &p.z, 4);
        gcall(CRenderer_GetHeightData, 16, {m32(g_Renderer), x, y, z});
        Locator.Position.z = (float)fpop();
    }
    if (bInverted && !m32(g_LoadSaveBuffer))
        bResult = 1;
    m_LastResult = bResult;
    return this;
}

/* 0x0009F760  GTrigger::~GTrigger (eax: this) */
void GTrigger::Destruct()
{
    GuestFrame f(8);                                        /* esi, edi */
    m_vtable = VT_GTrigger;
    if (!g_ClassTableBuild()) {
        m_TriggerList.RemoveAll();
        if (g_ObjectiveManager()) {                         /* GObjectiveManager::DeRegister */
            GuestFrame s(4);                                /* ebx */
            gcall(GObjectiveManager_DeRegister, 0, {}, regs().set(EBX, guest(this)).set(ECX, g_ObjectiveManager()));
        }
    }
    gcall(CRender_Destruct, 0, {}, regs().set(ECX, guest(&m_Render)));
    if (m_TriggerList.m_pData)                              /* ~ZArray */
        ZFree(m_TriggerList.m_pData);
    m_TriggerList.m_pData = 0;
    gcall(GPhysical_Destruct, 0, {}, regs().set(ESI, guest(this)));
}

/* ---- finding the other triggers ------------------------------------------ */

/* 0x0009F810  GTrigger::SetUpTurnOnGoal (this on the stack): the trigger
 * labelled TurnOnGoal. Left as it was when no trigger has the label (or
 * there are none). eax: the slot it was found in, else the count searched
 * (0 with no label or no triggers). Init returns it (a tail call); Trigger.h
 * declares the method void, so the body is here. */
static uint32_t SetUpTurnOnGoalEax(GTrigger *t)
{
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    if (!t->TurnOnGoal) {
        t->m_pTurnOnGoal = 0;
        return 0;
    }
    ZArray<uint32_t, 32, 0> &all = AllTriggers();
    int32_t n = all.m_Count;
    if (n <= 0)
        return 0;
    for (int32_t i = 0; i < n; i++)
        if (t->TurnOnGoal == AsTrigger(*all.Get(i))->Label()) {
            t->m_pTurnOnGoal = *all.Get(i);
            return guest(all.Get(i));
        }
    return (uint32_t)n;
}
void GTrigger::SetUpTurnOnGoal()
{
    SetUpTurnOnGoalEax(this);
}

/* 0x0009F8A0  GTrigger::SetUpShutOffTriggers (this on the stack): the same
 * for ShutOffTrigger. */
void GTrigger::SetUpShutOffTriggers()
{
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    if (!ShutOffTrigger) {
        m_pShutOffTrigger = 0;
        return;
    }
    ZArray<uint32_t, 32, 0> &all = AllTriggers();
    int32_t n = all.m_Count;
    for (int32_t i = 0; i < n; i++)
        if (ShutOffTrigger == AsTrigger(*all.Get(i))->Label()) {
            m_pShutOffTrigger = *all.Get(i);
            return;
        }
}

/* 0x000A0210  GTrigger::SaveParentLinks (eax: this): ParentList's labels
 * to triggers (0 where none has it). */
void GTrigger::SaveParentLinks()
{
    GuestFrame f(0x14);                                     /* the parent counter, ebx, ebp, esi, edi */
    if (!g_ObjectiveManager())
        return;
    ZArray<uint32_t, 32, 0> &all = AllTriggers();
    int32_t n = all.m_Count;
    for (int k = 0; k < 6; k++) {
        m_pParents[k] = 0;
        for (int32_t i = 0; i < n; i++) {
            uint32_t t = *all.Get(i);
            if (t && AsTrigger(t)->Label() == ParentList[k]) {
                m_pParents[k] = t;
                break;
            }
        }
    }
}

/* 0x000A0180  GTrigger::RegisterToTriggers (ebx: unit): every trigger's
 * RegisterUnit. */
void GTrigger::RegisterToTriggers(uint32_t unit)
{
    GuestFrame f(8);                                        /* esi, edi */
    int32_t n = AllTriggers().m_Count;
    for (int32_t i = 0; i < n; i++)
        vcall(*AllTriggers().Get(i), VS_RegisterUnit, 4, {unit});
}

/* 0x000A01D0  GTrigger::AreParentsActive (ecx: this) */
bool GTrigger::AreParentsActive()
{
    GuestFrame f(4);                                        /* ebx */
    for (int i = 0; i < 6; i++)
        if (m_pParents[i] && !AsTrigger(m_pParents[i])->bActive)
            return false;
    return true;
}

/* 0x000A0290  GTrigger::FindTypeResult (esi: this, dl: b): does any
 * trigger on the list (up to the first empty entry) have result b? */
bool GTrigger::FindTypeResult(uint8_t b)
{
    GuestFrame f(8);                                        /* ebx, edi */
    for (int32_t i = 0;; i++) {
        uint32_t t = *m_TriggerList.Get(i);
        if (!t)
            return false;
        if (AsTrigger(t)->GetResult() == b)
            return true;
    }
}

/* ---- every frame -------------------------------------------------------- */

/* 0x000A0310  GTrigger::Process (ecx: this). Returns false. */
bool GTrigger::Process()
{
    GuestFrame f(0x10);                                     /* now, ebx, esi, edi */
    f.at<uint32_t>(8) = g_ebx;                              /* the prologue pushes stay in the frame (stale reads by later objects) */
    f.at<uint32_t>(4) = g_esi;
    f.at<uint32_t>(0) = g_edi;
    float now = g_GameTime();
    mf(f.va(0xC)) = now;                                    /* the original keeps it in the first pushed slot */
    {
        CallFrame c;
        ResultChangeCheck();
    }
    if (bDone) {
        bActive = 0;
        return false;
    }
    if (!m_bInitialised) {
        vcall(guest(this), VS_Init, 0);
        m_bInitialised = 1;
    }
    if (m_pTurnOnGoal && !bTurnedOn) {                      /* wait for the goal to become active */
        if (!AsTrigger(m_pTurnOnGoal)->bActive) {
            bActive = 0;
            return false;
        }
        bTurnedOn = 1;
        m_NextCheckTime = (float)((double)now + 2.0);
    }
    if (m_pShutOffTrigger && AsTrigger(m_pShutOffTrigger)->GetResult()) {
        bDone = 1;
        bActive = 0;
        return false;
    }
    if (!(m_NextCheckTime <= now)) {
        m_bCheck = 0;
        return false;
    }
    m_bCheck = 1;
    m_NextCheckTime = (float)((double)now + CheckFrequency);
    {
        CallFrame c;
        RegisterCheck();
    }
    if (GetResult() == 1)
        m_bWasTrue = 1;
    double on = (double)m_StartTime + ActivateTimer;
    if (on < now)
        bActive = 1;
    double off = (double)m_StartTime + DeActivateTimer + ActivateTimer;
    if (off < now && DeActivateTimer > 0.1f)
        bActive = 0;
    if (off + ReActivateTimer < now && ReActivateTimer > 0.1f)
        bActive = 1;
    return false;
}

/* 0x000A0570  GTrigger::ResultChangeCheck (edi: this): when bResult
 * changed, the result's sound (unless the last one still plays), its
 * scrolling text, and self destruction. */
void GTrigger::ResultChangeCheck()
{
    GuestFrame f(0xC);                                      /* the sound Play returns, ebx, esi */
    if (m_LastResult == bResult)
        return;
    m_LastResult = bResult;
    uint32_t sound = bResult == 1 ? SoundOn : SoundOff;
    if (sound) {
        uint32_t system = m32(g_SoundSystem);
        if (!(uint8_t)gcall(GSoundSystem_Status, 4, {system}, regs().set(EDX, guest(&m_SoundStatus))))
            m_SoundStatus = m32(gcall(GSoundSystem_Play, 8, {system, 0}, regs().set(ECX, sound).set(ESI, f.va(8))));
    }
    bool on = bResult ? !bInverted : bInverted != 0;
    uint32_t text = on ? pTextTriggerOn : pTextTriggerOff;
    if (text)
        gcall(GScrollingTextManager_Print, 8, {m32(g_ScrollingTextManager), text});
    if (bSelfDestruct)
        bDone = 1;
}

/* 0x000A0670  GTrigger::RegisterCheck (esi: this): tell the objective
 * manager when the label or the parent list changed. */
void GTrigger::RegisterCheck()
{
    GuestFrame f(4);                                        /* edi */
    if (m_Label != Label()) {
        gcall(GObjectiveManager_LabelChange, 8, {g_ObjectiveManager(), guest(this)});
        m_Label = Label();
    }
    for (int i = 0; i < 6; i++)
        if (ParentList[i] != m_OldParentList[i]) {
            gcall(GObjectiveManager_PListChange, 8, {g_ObjectiveManager(), guest(this)});
            for (int k = 0; k < 6; k++)
                m_OldParentList[k] = ParentList[k];
            return;
        }
}

/* 0x000A04B0  GTrigger::EndGame (this on the stack, unused): the "press a
 * key to continue" screen. Its menu is looked up by name in a static
 * CTbdFixupManager; returns the menu's fill data, which the original
 * passes to GInGameMenu::SwitchMenu by a tail jump (see the entry). */
uint32_t GTrigger::EndGame()
{
    GuestFrame f(8);                                        /* esi, edi */
    m32(g_EndGameTime) = 0;
    if (!(m8(g_EndGameFixupGuard) & 1)) {                   /* static CTbdFixupManager s_Fixup(8) */
        m32(g_EndGameFixupGuard) |= 1;
        gcall(CTbdFixupManager_Construct, 4, {0x4B}, regs().set(ECX, 8).set(EDI, g_EndGameFixup));
        gcall(CRT_atexit, 0, {CTbdFixupManager_Destroy});
    }
    m32(g_CurrentFixup) = g_EndGameFixup;
    uint32_t name = AVPE_STR(0x00229F0C, "PressKeyToContinueMenu");
    uint32_t crc = NameCRC(name);
    uint32_t bucket = m32(g_EndGameFixup + 4) + 12 * (m32(g_EndGameFixup) & crc);
    uint32_t e = gcall(CHashTableElement_Get, 0, {}, regs().set(EAX, bucket).set(EDI, crc));
    m32(e + 8) = name;
    vcall(m32(g_AvPPointer), VS_Pointer_43, 0);
    return m32(e);
}

} // namespace avpe

/* A tail jump: the callee runs on this function's return address and
 * argument slots and returns straight to our caller. */
static void tailjump(uint32_t va, uint32_t nargs)
{
    avpe_verify_call(va, nargs);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

extern "C" {

void sub_0009F6A0(void)
{
    avpe_verify_enter(0x0009F6A0);
    ret(guest(AsTrigger(reg(EAX))->Construct()), 0);
    avpe_verify_exit(0x0009F6A0);
}

void sub_0009F760(void)
{
    avpe_verify_enter(0x0009F760);
    AsTrigger(reg(EAX))->Destruct();
    ret_void(0);
    avpe_verify_exit(0x0009F760);
}

/* 0x0009F7F0  GTrigger::Init (ecx: this): Trigger.h's inline Init,
 * returning SetUpTurnOnGoal's eax (its tail call). */
static uint32_t TriggerInit(GTrigger *t)
{
    GuestFrame f(4);                                        /* esi */
    { CallFrame c; t->SaveParentLinks(); }
    { GuestFrame a(4); CallFrame c; t->SetUpShutOffTriggers(); }
    GuestFrame a(4);
    CallFrame c;
    return SetUpTurnOnGoalEax(t);
}

void sub_0009F7F0(void)
{
    avpe_verify_enter(0x0009F7F0);
    ret(TriggerInit(AsTrigger(reg(ECX))), 0);
    avpe_verify_exit(0x0009F7F0);
}

void sub_0009F810(void)
{
    avpe_verify_enter(0x0009F810);
    ret(SetUpTurnOnGoalEax(AsTrigger(arg(0))), 4);
    avpe_verify_exit(0x0009F810);
}

void sub_0009F8A0(void)
{
    avpe_verify_enter(0x0009F8A0);
    AsTrigger(arg(0))->SetUpShutOffTriggers();
    ret_void(4);
    avpe_verify_exit(0x0009F8A0);
}

void sub_000A0180(void)
{
    avpe_verify_enter(0x000A0180);
    GTrigger::RegisterToTriggers(reg(EBX));
    ret_void(0);
    avpe_verify_exit(0x000A0180);
}

void sub_000A01D0(void)
{
    avpe_verify_enter(0x000A01D0);
    ret_al(AsTrigger(reg(ECX))->AreParentsActive(), 0);
    avpe_verify_exit(0x000A01D0);
}

void sub_000A0210(void)
{
    avpe_verify_enter(0x000A0210);
    AsTrigger(reg(EAX))->SaveParentLinks();
    ret_void(0);
    avpe_verify_exit(0x000A0210);
}

void sub_000A0290(void)
{
    avpe_verify_enter(0x000A0290);
    ret_al(AsTrigger(reg(ESI))->FindTypeResult((uint8_t)reg(EDX)), 0);
    avpe_verify_exit(0x000A0290);
}

/* 0x000A02F0  GTrigger::GetResult (eax: this) */
void sub_000A02F0(void)
{
    avpe_verify_enter(0x000A02F0);
    ret_al(AsTrigger(reg(EAX))->GetResult(), 0);
    avpe_verify_exit(0x000A02F0);
}

void sub_000A0310(void)
{
    avpe_verify_enter(0x000A0310);
    ret_al(AsTrigger(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x000A0310);
}

/* EndGame ends with a tail jump to GInGameMenu::SwitchMenu: the menu's
 * fill data goes into this function's argument slot and SwitchMenu's
 * `ret 4` returns to our caller, popping it. */
void sub_000A04B0(void)
{
    avpe_verify_enter(0x000A04B0);
    uint32_t data = GTrigger::EndGame();
    MEM32(g_esp + 4) = data;
    g_eax = m32(0x002F68E8);                                /* GInGameMenu::pThe */
    tailjump(GInGameMenu_SwitchMenu, 1);
    avpe_verify_exit(0x000A04B0);
}

void sub_000A0570(void)
{
    avpe_verify_enter(0x000A0570);
    AsTrigger(reg(EDI))->ResultChangeCheck();
    ret_void(0);
    avpe_verify_exit(0x000A0570);
}

void sub_000A0670(void)
{
    avpe_verify_enter(0x000A0670);
    AsTrigger(reg(ESI))->RegisterCheck();
    ret_void(0);
    avpe_verify_exit(0x000A0670);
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

/* 0x0009F620  GTrigger::Create (generated: tools/classgen.py) */
void sub_0009F620(void)
{
    avpe_verify_enter(0x0009F620);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x24C, classgen::CallConstructor{0x0009F6A0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0009F620, r);
    ret(r, 12);
    avpe_verify_exit(0x0009F620);
}

/* 0x0009F670  GTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009F670(void)
{
    avpe_verify_enter(0x0009F670);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0009F670);
}

/* 0x0009F930  GTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0009F930[] = {
    {AVPE_STR(0x0022A048, "ActivateTimer"), 4, 1, 0x164, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022A038, "DeActivateTimer"), 4, 1, 0x168, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022A028, "ReActivateTimer"), 4, 1, 0x16C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022A018, "bSelfDestruct"), 4, 1, 0x174, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022A00C, "bInverted"), 1, 1, 0x171, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0024B878, "bActive"), 1, 1, 0x15C, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x0022A000, "ParentList"), 24, 1, 0x114, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00229FF0, "ShutOffTrigger"), 4, 1, 0x198, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00229FE4, "TurnOnGoal"), 4, 1, 0x18C, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00229FD8, "bTurnedOn"), 1, 1, 0x194, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x00229FC8, "CheckFrequency"), 4, 1, 0x1A8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229FB4, "ActionDelayAmount"), 4, 1, 0x1A4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229FA4, "NextActionTime"), 4, 1, 0x1A0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229F94, "pTextTriggerOn"), 4, 33, 0x1B4, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x00229F84, "pTextTriggerOff"), 4, 33, 0x1B8, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x00229F70, "TriggerTextPos.X"), 4, 1, 0x228, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229F5C, "TriggerTextPos.Y"), 4, 1, 0x22C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229F48, "TriggerTextDuration"), 4, 1, 0x234, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229F40, "SoundOn"), 4, 1, 0x240, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00229F34, "SoundOff"), 4, 1, 0x244, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00229F2C, "bDone"), 1, 0, 0x1B1, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x00229F24, "bResult"), 1, 0, 0x170, AVPE_STR(0x00216358, "bool")},
};
void sub_0009F930(void)
{
    avpe_verify_enter(0x0009F930);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0009F93E, 0x000D86B0, 4, {pp});   /* SpecifyEditable__9GPhysicalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0009F930);
    ret(n, 4);
    avpe_verify_exit(0x0009F930);
}

/* 0x00168A40  static initialiser: GTrigger class id = GObject::AddClassId("GTrigger", Create, 0x10008000, ...) */
void sub_00168A40(void)
{
    avpe_verify_enter(0x00168A40);
    m32(0x003058F4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00235FA4, "GTrigger"), 0x0009F620, 0x10008000, 0x00288DBC});
    ret_void(0);
    avpe_verify_exit(0x00168A40);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
