/* AVPE-INDEX BEGIN
 * Synthetic.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: filled 36, class 31, class-substr 23, sinit-class 20, filled-xbox 18, nearest 10, sinit-nearest 4
 * 142 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00014730  GTaskMarineSyntheticRogue::Create(GObject *, HGOBJECT, C [verified] [in: ecx,edx; pops 12]
 *   0x00014780  sub_00014780                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000147D0  GTaskMarineSyntheticRogue::IsDerivedFromClassId(unsigned [verified] [pops 4]
 *   0x00014800  GTaskMarineSyntheticRogue::CheckHealth()                 [lifted]  [in: ecx; pops 0]
 *   0x00014860  GTaskMarineSyntheticRogue::GoHeal()                      [lifted]  [in: ecx; pops 0]
 *   0x000710C0  GSyntheticAI::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x00071110  GSyntheticAI::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x00071140  sub_00071140                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00071240  sub_00071240                                             [lifted]  [in: ecx; pops 4]
 *   0x00071280  sub_00071280                                             [verified] [in: ecx; pops 4]
 *   0x000712A0  GInfantryAI::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000712F0  GInfantryAI::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00071320  sub_00071320                                             [verified] [in: esi; pops 0; returns eax]
 *   0x000713D0  GInfantryAI::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x00071500  sub_00071500                                             [verified] [in: ecx; pops 4]
 *   0x000716F0  sub_000716F0                                             [verified] [in: ecx; pops 0]
 *   0x00071710  sub_00071710                                             [verified] [in: ecx; pops 0]
 *   0x0007D8B0  GCivilian::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4]
 *   0x0007D990  GCivilian::IsControllable()                              [verified] [in: ecx; pops 0]
 *   0x0007D9B0  GCivilian::SetControllable(bool)                         [verified] [in: ecx; pops 4]
 *   0x0007D9C0  GCivilian::SetControllable()                             [verified] [in: ecx; pops 0]
 *   0x0007D9E0  sub_0007D9E0                                             [lifted]  [in: ecx; pops 4]
 *   0x0007DB90  GSyntheticArmless::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x0007DC00  GSyntheticArmless::GetParentClassId()                    [verified] [pops 0]
 *   0x0007DC10  GSyntheticArmless::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x0007DC50  GSyntheticArmless::OnReceiveMessage(CMessage *)          [verified] [in: ecx; pops 4]
 *   0x0007DC80  GMiner::Create(GObject *, HGOBJECT, ClassTypeEntry *, Ed [verified] [in: ecx,edx; pops 12]
 *   0x0007DCD0  GMiner::IsDerivedFromClassId(unsigned int)               [verified] [pops 4]
 *   0x0007DD00  GWorker::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x0007DD50  GWorker::IsDerivedFromClassId(unsigned int)              [verified] [pops 4]
 *   0x0007DD80  GRancher::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [verified] [in: ecx,edx; pops 12]
 *   0x0007DDD0  GRancher::IsDerivedFromClassId(unsigned int)             [verified] [pops 4]
 *   0x0007DE00  GCultist::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [verified] [in: ecx,edx; pops 12]
 *   0x0007DE50  GCultist::IsDerivedFromClassId(unsigned int)             [verified] [pops 4]
 *   0x0007DE80  GExplorer::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x0007DED0  GExplorer::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x0007DF00  GScientist::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0007DF50  GScientist::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0007DF80  GNPCKadensky::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x0007DFD0  sub_0007DFD0                                             [verified] [pops 0]
 *   0x0007DFE0  GNPCKadensky::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x0007E010  GNPCDeadKadensky::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x0007E060  GNPCDeadKadensky::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x0007E0B0  sub_0007E0B0                                             [verified] [in: ecx; pops 0]
 *   0x0007E0C0  sub_0007E0C0                                             [verified] [in: ecx; pops 0]
 *   0x0007E0D0  sub_0007E0D0                                             [verified] [in: ecx; pops 0]
 *   0x0007E0E0  sub_0007E0E0                                             [verified] [in: ecx; pops 0]
 *   0x0007E0F0  sub_0007E0F0                                             [verified] [in: ecx; pops 0]
 *   0x0007E100  sub_0007E100                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00099270  GSynthetic::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x000992C0  GSynthetic::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x000992F0  sub_000992F0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00099350  sub_00099350                                             [verified] [in: ecx; pops 4]
 *   0x00099370  GSynthetic::LoadEx(CLoadSaveBuffer &)                    [lifted]  [in: ecx; pops 4]
 *   0x00099460  GSynthetic::Upgrade()                                    [verified] [in: ecx; pops 0]
 *   0x000994F0  GSynthetic::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT & [lifted]  [in: ecx; pops 8]
 *   0x00099820  GSynthetic::OnFilterMessage(CMessage *)                  [verified] [in: ecx; pops 4]
 *   0x00099890  GSynthetic::OnReceiveMessage(CMessage *)                 [verified] [in: ecx; pops 4]
 *   0x00099C10  GSynthetic::CanAttack()                                  [verified] [in: ecx; pops 0]
 *   0x00099C60  GSynthetic::CanBeAttacked(HGOBJECT, bool)                [verified] [in: ecx; pops 8]
 *   0x00099C90  GSynthetic::CanBeKnockedDown(int)                        [verified] [in: ecx; pops 4]
 *   0x00099CF0  GSynthetic::HasFullHealthEx()                            [verified] [in: ecx; pops 0]
 *   0x00099D10  GSynthetic::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x0009A200  GSynthetic::Process()                                    [verified] [in: ecx,edi; pops 0]
 *   0x0009A4F0  GSynthetic::CanBeDamaged(CHarmMessage *)                 [verified] [in: ecx; pops 4]
 *   0x0009A510  GSynthetic::OnPostDamage(GUnit *, CHarmMessage *, float, [verified] [in: ecx; pops 16]
 *   0x0009A5E0  GSynthetic::DoTerminalEffects()                          [verified] [in: ecx; pops 0]
 *   0x0009A5F0  GSynthetic::CanBeKnockedBack(int, EKnockbackMobility)    [verified] [in: ecx; pops 8]
 *   0x0009A620  GSynthetic::OnPreRemoveHead()                            [verified] [in: ecx; pops 0]
 *   0x0009A650  GSynthetic::AnimOverwrite(int, int)                      [verified] [in: ecx; pops 8]
 *   0x0009A6B0  GSynthetic::AnimTriggered(int)                           [verified] [in: ecx; pops 4]
 *   0x0009A8F0  GSynthetic::UpdateVision()                               [verified] [in: edi; pops 0]
 *   0x0009AA50  GSynthetic::CreateSpark()                                [verified] [in: eax; pops 0]
 *   0x0009AB10  GSynthetic::Collapse()                                   [verified] [in: eax; pops 0]
 *   0x0009ACD0  GSynthetic::Disable()                                    [verified] [in: edi; pops 0]
 *   0x0009AD70  GSynthetic::Revive()                                     [verified] [in: eax; pops 0]
 *   0x0009ADF0  GSynthetic::Overload()                                   [verified] [in: esi; pops 0]
 *   0x0009AE30  sub_0009AE30                                             [lifted]  [in: eax; pops 0]
 *   0x0009AF20  GSynthetic::StoreAttachedItem()                          [verified] [in: eax; pops 0]
 *   0x0009AF80  GSynthetic::DropItem()                                   [lifted]  [pops 4]
 *   0x0009B1D0  GSynthetic::StoreItem()                                  [lifted]  [in: edi; pops 0]
 *   0x0009B330  sub_0009B330                                             [lifted]  [in: eax,ecx; pops 12]
 *   0x0009B3F0  sub_0009B3F0                                             [lifted]  [in: ebx,edi,esi; pops 0; returns eax]
 *   0x0009B4F0  GSynthetic::MoveToPickUp(CMoveMessage *, HGOBJECT)       [lifted]  [in: ecx; pops 8]
 *   0x0009B620  GEnhancedSynthetic::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x0009B670  GEnhancedSynthetic::GetParentClassId()                   [verified] [pops 0]
 *   0x0009B680  GEnhancedSynthetic::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x0009B6B0  GEnhancedSynthetic::GetDwimIndex(CZArray<HGOBJECT> *, HG [lifted]  [in: ecx; pops 8]
 *   0x0009B890  GMotionTracker::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x0009B8E0  GMotionTracker::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x0009B900  sub_0009B900                                             [verified] [in: esi; pops 0; returns eax]
 *   0x0009B990  GMotionTracker::~GMotionTracker()                        [verified] [in: ecx; pops 4]
 *   0x0009B9C0  GMotionTracker::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x0009BD30  sub_0009BD30                                             [verified] [in: esi; pops 0]
 *   0x0009BD90  GMotionTracker::Process()                                [verified] [in: ecx; pops 0]
 *   0x0009C070  GMotionBlip::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x0009C0C0  GMotionBlip::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x0009C0F0  sub_0009C0F0                                             [verified] [in: edi; pops 0; returns eax]
 *   0x0009C240  GMotionBlip::~GMotionBlip()                              [verified] [in: ecx; pops 4]
 *   0x0009C250  sub_0009C250                                             [lifted]  [in: ecx; pops 0]
 *   0x0009C2B0  GMotionBlip::Render()                                    [verified] [in: ecx; pops 0]
 *   0x0009C470  GMotionBlip::Process()                                   [verified] [in: ecx; pops 0]
 *   0x0009C4D0  GMotionBlip::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x0009C5A0  GSynthetic::CanAim()                                     [verified] [in: ecx; pops 0]
 *   0x0009C5B0  GSynthetic::IsDisabled()                                 [verified] [in: ecx; pops 0]
 *   0x000B0B40  GSyntheticPickUpTrigger::Create(GObject *, HGOBJECT, Cla [verified] [in: ecx,edx; pops 12]
 *   0x000B0B90  GSyntheticPickUpTrigger::IsDerivedFromClassId(unsigned i [verified] [pops 4]
 *   0x000B0BD0  sub_000B0BD0                                             [lifted]  [in: eax; pops 4]
 *   0x000B0CA0  GSyntheticPickUpTrigger::Process()                       [lifted]  [in: ecx; pops 0]
 *   0x000B0D20  GSyntheticDropTrigger::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000B0D70  GSyntheticDropTrigger::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000B0DB0  GSyntheticDropTrigger::SpecifyEditable(EditableInfo * &) [verified] [in: eax; pops 4]
 *   0x000B0EE0  sub_000B0EE0                                             [verified] [in: ecx; pops 0]
 *   0x000B0F10  GSyntheticDropTrigger::Process()                         [lifted]  [in: ecx; pops 0]
 *   0x000BDF30  GSyntheticShiftActionButton::Create(GObject *, HGOBJECT, [verified] [in: ecx,edx; pops 12]
 *   0x000BDF80  sub_000BDF80                                             [verified] [pops 0]
 *   0x000BDF90  GSyntheticShiftActionButton::IsDerivedFromClassId(unsign [verified] [pops 4]
 *   0x000BDFE0  GSyntheticShiftActionButton::Process()                   [lifted]  [in: ecx; pops 0]
 *   0x00158530  sub_00158530                                             [verified] [pops 0]
 *   0x00164360  sub_00164360                                             [verified] [pops 0]
 *   0x001644B0  sub_001644B0                                             [verified] [pops 0]
 *   0x001644D0  sub_001644D0                                             [verified] [pops 0]
 *   0x00165690  sub_00165690                                             [verified] [pops 0]
 *   0x001656A0  sub_001656A0                                             [verified] [pops 0]
 *   0x00165D10  sub_00165D10                                             [verified] [pops 0]
 *   0x00165D50  sub_00165D50                                             [verified] [pops 0]
 *   0x00165D70  sub_00165D70                                             [verified] [pops 0]
 *   0x00165D90  sub_00165D90                                             [verified] [pops 0]
 *   0x00165DB0  sub_00165DB0                                             [verified] [pops 0]
 *   0x00165DD0  sub_00165DD0                                             [verified] [pops 0]
 *   0x00165DF0  sub_00165DF0                                             [verified] [pops 0]
 *   0x00165E10  sub_00165E10                                             [verified] [pops 0]
 *   0x00165E30  sub_00165E30                                             [verified] [pops 0]
 *   0x00165E50  sub_00165E50                                             [verified] [pops 0]
 *   0x00167250  sub_00167250                                             [verified] [pops 0]
 *   0x00167270  sub_00167270                                             [verified] [pops 0]
 *   0x00167290  sub_00167290                                             [verified] [pops 0]
 *   0x001672B0  sub_001672B0                                             [verified] [pops 0]
 *   0x001672D0  sub_001672D0                                             [verified] [in: eax; pops 0]
 *   0x0016A880  sub_0016A880                                             [verified] [pops 0]
 *   0x0016A8A0  sub_0016A8A0                                             [verified] [pops 0]
 *   0x0016C2E0  sub_0016C2E0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classgen.h"
#include "avpe/classes.h"
using namespace avpe;
#include "avpe/Unit.h"
#include "avpe/Trigger.h"
#include "avpe/Render.h"
#include <cstring>

/*
 * Synthetic.cpp: the marine android (GSynthetic, GEnhancedSynthetic), the
 * motion tracker and its blips, the synthetic and infantry AIs, and the
 * smaller classes the source map put here (GCivilian's controllability,
 * GSyntheticArmless, the synthetic triggers).
 *
 * A synthetic is disabled instead of killed: Collapse (from OnPostDamage at
 * zero health) drops what it carries and sets SynthState 1; the disable
 * animation then calls Disable (state 2: a looping sound, sparks, the
 * health saved and replaced by UnitStats' disabled values); Revive puts it
 * back. UpdateVision picks the sight radii for its state.
 */

namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }

/* GMarine (0xD80 bytes): GUnit plus 0x10 bytes this file never touches. */
struct GMarine : GUnit {
    uint8_t  _D70[0x10];
};
static_assert(sizeof(GMarine) == 0xD80, "GMarine is 0xD80 bytes");

/* GSynthetic (0xE70 bytes). Field names from its editable table. */
struct GSynthetic : GMarine {
    CRender  m_SparkRender;             /* 0xD80 */
    uint32_t _DEC;
    uint32_t m_hCarried;                /* 0xDF0  HGOBJECT of the item it carries */
    int32_t  SynthState;                /* 0xDF4  0 normal, 1 collapsed, 2 disabled */
    int32_t  Sound_DisabledId;          /* 0xDF8 */
    int32_t  Sound_RevivedId;           /* 0xDFC */
    int32_t  Sound_NewHeadId;           /* 0xE00 */
    float    DisabledScanRadius[6];     /* 0xE04  by upgrade level */
    float    HeadlessScanRadius[6];     /* 0xE1C */
    float    DisabledFXMinCooldown;     /* 0xE34 */
    float    DisabledFXMaxCooldown;     /* 0xE38 */
    uint32_t pDisabledFX;               /* 0xE3C  CEmbeddedFillData * */
    uint32_t pNewHeadFX;                /* 0xE40 */
    uint32_t m_hDisabledSound;          /* 0xE44  the disabled loop's sound handle */
    float    m_NextSoundTime;           /* 0xE48 */
    float    m_NextSparkTime;           /* 0xE4C */
    float    m_E50;                     /* 0xE50 */
    float    m_OverloadTime;            /* 0xE54  0: none */
    float    BackupPermanentDamage;     /* 0xE58 */
    float    BackupMaxHealth;           /* 0xE5C */
    uint32_t m_E60;                     /* 0xE60 */
    uint8_t  bHeadless;                 /* 0xE64 */
    uint8_t  _E65[0x0B];
};
static_assert(sizeof(GSynthetic) == 0xE70, "GSynthetic is 0xE70 bytes");
static_assert(offsetof(GSynthetic, SynthState) == 0xDF4 && offsetof(GSynthetic, DisabledScanRadius) == 0xE04 &&
              offsetof(GSynthetic, m_hDisabledSound) == 0xE44 && offsetof(GSynthetic, bHeadless) == 0xE64, "GSynthetic layout");

static inline GSynthetic *synth(uint32_t va) { return (GSynthetic *)XBOX_PTR(va); }

enum : uint32_t {
    PlaySoundFx          = 0x000E1620,  /* ecx: sound id, esi: out handle; (manager, const CVector *pos) */
    GSoundManager_       = 0x002F6834,
    RandomFloat          = 0x00027630,  /* (float max) -> st(0) */
    CRT_floor            = 0x00147A23,  /* (double) cdecl -> st(0) */
    CreateObject         = 0x00027690,  /* (CEmbeddedFillData *, HGOBJECT) */
    GSynthetic_DropStuff = 0x0009AE30,  /* eax: this */
    GSynthetic_StoreAttachedItem = 0x0009AF20, /* eax: this */
    GSynthetic_DropItem  = 0x0009AF80,  /* (this) */
    GUnit_AnimOverwrite  = 0x0003A810,  /* ecx: this; (anim, value) */
    GUnit_CanBeAttacked  = 0x0003D000,  /* ecx: this; (HGOBJECT, bool) */
    GUnit_CanBeKnockedBack = 0x0003D350, /* ecx: this; (int, EKnockbackMobility) */
    GUnit_DoTerminalEffects = 0x00041E50, /* ecx: this */
    GUnit_OnFilterMessage = 0x00039880, /* ecx: this; (CMessage *) */
    GNPC_OnReceiveMessage = 0x00079EC0, /* ecx: this; (CMessage *) */
    GUnit_GetHarmWeapon  = 0x000C8530,  /* (int) */
    GUnit_StartDeath     = 0x0003C400,  /* (HGOBJECT, 0) */
    GWeapon_StopHarmAura = 0x000CE0D0,  /* edi: weapon */
    GAnimatable_ApplyAnim = 0x000D99F0, /* esi: this, eax; (anim, speed, 0, 0, 0) */
    GPhysical_ClearAttackers = 0x000D9520, /* (this, 0) */
    GPosRot_Construct    = 0x000D7C60,  /* esi: this */
    InfantryAI_Launch    = 0x00070C00,  /* (target, unit) */
    CRCTable             = 0x0026AFA0,
};

/* GUnit virtual slots used here */
enum : int {
    VS_Unit_GetPos = 19, VS_Unit_SetPos = 22, VS_Unit_SetRot = 23, VS_Unit_IsBusy = 55,
    VS_Unit_IsDisabled = 105, VS_Unit_CanFight = 108, VS_Unit_CanPlaySound = 151,
};

static inline uint32_t vcallv(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {})
{
    return vcall(obj, slot, pops, args, regs().set(EAX, m32(obj)));
}
static inline uint32_t vcalld(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {})
{
    return vcall(obj, slot, pops, args, regs().set(EDX, m32(obj)));
}
static inline uint32_t fbits(float v) { uint32_t u; std::memcpy(&u, &v, 4); return u; }

/* A float moved through the x87 (fld / fstp): a signalling NaN comes out quiet. */
static inline uint32_t FpuCopy(uint32_t bits)
{
    if ((bits & 0x7F800000u) == 0x7F800000u && (bits & 0x007FFFFFu) && !(bits & 0x00400000u))
        bits |= 0x00400000u;
    return bits;
}

/* eax as `fnstsw ax` leaves it after comparing a with b (the high half
 * kept; TOP from an empty stack with `live` values loaded). */
static inline uint32_t FnstswAx(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}

/* A tail jump: the callee runs on this function's return address and
 * argument slots and returns straight to our caller. */
static void tailjump(uint32_t va, uint32_t nargs)
{
    avpe_verify_call(va, nargs);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

/* A sound at the unit's position when the unit may play one; the handle
 * (written to `out`), 0 when it may not. */
static uint32_t UnitSound(uint32_t self, int32_t id, uint32_t out)
{
    uint32_t pos = vcalld(self, VS_Unit_GetPos, 0);
    if (!(uint8_t)vcallv(self, VS_Unit_CanPlaySound, 4, {1}))
        return 0;
    gcall(PlaySoundFx, 8, {m32(GSoundManager_), pos}, regs().set(ECX, (uint32_t)id).set(ESI, out));
    return m32(out);
}

/* ---- GMotionTracker ------------------------------------------------------ */

/* GMotionTracker (0x84 bytes). */
struct GMotionTracker : GObject {
    uint32_t m_34, m_38, m_3C, m_40;    /* 0x34  cleared by the constructor */
    float    m_NextUpdate;              /* 0x44  game time of the next scan */
    float    TrackingUpdateTime;        /* 0x48 */
    float    TrackingRadiusNear;        /* 0x4C  the bands, added to the owner's sight radius */
    float    TrackingRadiusMidrange;    /* 0x50 */
    float    TrackingRadiusFar;         /* 0x54 */
    float    m_FarRadius;               /* 0x58  sight + all three bands */
    float    m_NearSq, m_MidSq, m_FarSq; /* 0x5C  squared band edges */
    int32_t  Sound_PingId;              /* 0x68 */
    int32_t  Sound_TrackIdNear, Sound_TrackIdMidrange, Sound_TrackIdFar; /* 0x6C */
    uint32_t _78;
    uint32_t pBlipFX;                   /* 0x7C */
    uint32_t m_pOwner;                  /* 0x80  the unit it belongs to (its parent) */
};
static_assert(sizeof(GMotionTracker) == 0x84 && offsetof(GMotionTracker, m_pOwner) == 0x80, "GMotionTracker layout");

/* 0x0009B900  GMotionTracker::GMotionTracker (esi: this): the first scan at
 * the next multiple of TrackingUpdateTime after now. */
static uint32_t GMotionTracker_Construct(uint32_t self)
{
    GuestFrame f(4);                                        /* a local */
    GMotionTracker *t = (GMotionTracker *)XBOX_PTR(self);
    double s = (double)t->SleepyTime;
    g_eax = FnstswAx(g_eax, s, (double)mf(0x00251FC4));
    t->m_vtable = VT_GObject;
    if (s > (double)mf(0x00251FC4))
        t->SleepyTime = 0.0f;
    if (t->Sleeping) {
        g_eax = m32(0x002070C8);
        m32(self + 0x2C) = g_eax;
        t->Sleeping = 0;
    }
    t->m_vtable = 0x0022AE24;
    t->m_34 = 0;
    t->m_3C = 0;
    t->m_38 = 0;
    t->m_40 = 0;
    if (!g_ClassTableBuild()) {
        f.at<uint32_t>(0) = fbits(t->TrackingUpdateTime);
        const uint32_t tbits = f.at<uint32_t>(0);           /* read before `a` moves g_esp (AGENTS.md) */
        const double T = (double)mf(f.va(0));
        double q = (T + (double)g_GameTime()) / T;
        GuestFrame a(8);
        std::memcpy(&a.at<uint32_t>(0), &q, 8);
        gcall(CRT_floor, 0, {}, regs().set(ECX, 0).set(EAX, tbits));
        double fl = fpop();
        t->m_pOwner = t->m_Parent;
        t->m_NextUpdate = (float)(fl * T);
    }
    return self;
}

/* 0x0009BD30  GMotionTracker::UpdateRadii (esi: this): the band edges from
 * the owner's sight radius (its slot 50, read twice). The far band's
 * square is taken from the stored float, the others from the x87. */
static void GMotionTracker_UpdateRadii(uint32_t self)
{
    GuestFrame f(4);                                        /* a local */
    GMotionTracker *t = (GMotionTracker *)XBOX_PTR(self);
    gcall(m32(m32(t->m_pOwner) + 0xC8), 4, {0}, regs().set(ECX, t->m_pOwner).set(EAX, m32(t->m_pOwner)));
    double v = fpop();
    t->m_FarRadius = (float)(((v + t->TrackingRadiusFar) + t->TrackingRadiusMidrange) + t->TrackingRadiusNear);
    gcall(m32(m32(t->m_pOwner) + 0xC8), 4, {0}, regs().set(ECX, t->m_pOwner).set(EDX, m32(t->m_pOwner)));
    double w = fpop() + t->TrackingRadiusNear;
    double x = w + t->TrackingRadiusMidrange;
    mf(f.va(0)) = (float)(x + t->TrackingRadiusFar);
    t->m_NearSq = (float)(w * w);
    t->m_MidSq = (float)(x * x);
    t->m_FarSq = (float)((double)mf(f.va(0)) * mf(f.va(0)));
}

/* ---- GMotionBlip --------------------------------------------------------- */

/* 0x0009C0F0  GMotionBlip::GMotionBlip (edi: this): a GEffect whose render
 * draws pBlipMesh in white at a random spin (0..6.4 on each axis), linked
 * at once, with two random phases (0..100). */
static uint32_t GMotionBlip_Construct(uint32_t self)
{
    GuestFrame f(4);                                        /* esi */
    gcall(GPosRot_Construct, 0, {}, regs().set(ESI, self));
    m32(self) = 0x002115AC;                                 /* GEffect vtable */
    if (!g_ClassTableBuild() && m32(self + 0x64))
        m32(0x002F6780)++;
    uint32_t r = self + 0x80;
    m32(self) = 0x0022AD9C;                                 /* GMotionBlip vtable */
    gcall(CRender_Construct, 0, {}, regs().set(ECX, r).set(ESI, r));
    if (g_ClassTableBuild())
        return self;
    GuestFrame g(8);                                        /* ebx, ebp */
    for (int i = 0; i < 4; i++)
        m32(self + 0x1B0 + 4 * i) = 0x3F800000;
    for (int i = 0; i < 3; i++) {
        gcall(RandomFloat, 4, {0x40CCCCCD});                /* 6.4 */
        mf(self + 0x4C + 4 * i) = (float)fpop();
    }
    CRender &rd = *(CRender *)XBOX_PTR(r);
    rd.m_18 = self + 0x1B0;
    rd.m_pPos = self + 0x40;
    rd.m_pRot = self + 0x4C;
    rd.m_pData = 0;
    if (uint32_t e = rd.m_pEffect)
        gcall(m32(m32(e) + 0x48), 8, {r, 0}, regs().set(ECX, e).set(EDX, m32(e)));
    m32(r + 0x34) = 0;
    m32(self + 0xC8) = 0;
    gcall(CRender_Attach, 8, {m32(self + 0x1C0), 0}, regs().set(ESI, r));
    /* the render's owners: this object joins them once */
    uint32_t o = m32(r + 0x4C);
    while (o && o != self)
        o = m32(o + 0x6C);
    if (!o) {
        m32(self + 0x68) = r;
        m32(self + 0x6C) = m32(r + 0x4C);
        m32(r + 0x4C) = self;
    }
    /* CRender::Link, inlined (its Unlink called) */
    if (rd.m_Flags & 1)
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, r));
    if (!rd.m_Next && !rd.m_Prev) {
        uint32_t h = m32(g_RenderList + 4);
        rd.m_Next = h;
        if (m32(g_RenderList + 4))
            m32(h) = r;
        rd.m_Prev = g_RenderList;
        m32(g_RenderList + 4) = r;
    }
    for (int i = 0; i < 2; i++) {
        gcall(RandomFloat, 4, {0x42C80000});                /* 100 */
        mf(self + 0x1C8 + 4 * i) = (float)fpop();
    }
    return self;
}

/* 0x0009C470  GMotionBlip::Process: LifeUsed grows at 1.5 per second; past
 * 1 the blip destroys itself (al 1); else its two phases advance (14 and
 * 17 per second). The compare uses the sum before its float store. */
static uint32_t GMotionBlip_Process(uint32_t self, uint32_t eax)
{
    double life = (double)g_FrameTime() * mf(0x00251FD4) + mf(self + 0x1C4);
    mf(self + 0x1C4) = (float)life;
    eax = FnstswAx(eax, life, (double)mf(0x00251F00));
    if (life > (double)mf(0x00251F00)) {
        eax = vcallv(self, VS_Destroy, 0);
        return (eax & ~0xFFu) | 1;
    }
    eax &= ~0xFFu;
    mf(self + 0x1C8) = (float)((double)g_FrameTime() * mf(0x00251FD0) + mf(self + 0x1C8));
    mf(self + 0x1CC) = (float)((double)g_FrameTime() * mf(0x00251FCC) + mf(self + 0x1CC));
    return eax;
}

/* ---- GSynthetic ---------------------------------------------------------- */

/* 0x0009A8F0  GSynthetic::UpdateVision (edi: this): the sight radii by
 * upgrade level from DisabledScanRadius while disabled, HeadlessScanRadius
 * without a head, else UnitStats' own; the motion tracker's bands follow
 * (its UpdateRadii, inlined). Then the tracker's slot 5 (disabled: with
 * 0x206BE0) or slot 6 (a tail jump, returned for the entry to make). */
static uint32_t GSynthetic_UpdateVision(uint32_t self, uint32_t &tail)
{
    GSynthetic *s = synth(self);
    GuestFrame f(4);                                        /* a local */
    const uint32_t *src = (uint8_t)vcallv(self, VS_Unit_IsDisabled, 0) ? (const uint32_t *)s->DisabledScanRadius
                         : s->bHeadless ? (const uint32_t *)s->HeadlessScanRadius
                                        : (const uint32_t *)XBOX_PTR(self + 0xA6C);
    uint32_t v[6];
    std::memcpy(v, src, 24);
    std::memcpy(s->ScanRadius, v, 24);
    {
        GuestFrame g(4);                                    /* esi */
        uint32_t trk = m32(self + 0xD70);
        GMotionTracker *t = (GMotionTracker *)XBOX_PTR(trk);
        gcall(m32(m32(t->m_pOwner) + 0xC8), 4, {0}, regs().set(ECX, t->m_pOwner).set(EDX, m32(t->m_pOwner)));
        double a = fpop();
        t->m_FarRadius = (float)(((a + t->TrackingRadiusFar) + t->TrackingRadiusMidrange) + t->TrackingRadiusNear);
        gcall(m32(m32(t->m_pOwner) + 0xC8), 4, {0}, regs().set(ECX, t->m_pOwner).set(EAX, m32(t->m_pOwner)));
        double w = fpop() + t->TrackingRadiusNear;
        double x = w + t->TrackingRadiusMidrange;
        mf(g.va(4)) = (float)(x + t->TrackingRadiusFar);
        t->m_NearSq = (float)(w * w);
        t->m_MidSq = (float)(x * x);
        t->m_FarSq = (float)((double)mf(g.va(4)) * mf(g.va(4)));
    }
    uint8_t dis = (uint8_t)vcalld(self, VS_Unit_IsDisabled, 0);
    uint32_t trk = m32(self + 0xD70);
    if (dis) {
        tail = 0;
        return gcall(m32(m32(trk) + 0x14), 4, {m32(0x00206BE0)}, regs().set(ECX, trk).set(EAX, m32(trk)));
    }
    tail = m32(m32(trk) + 0x18);
    return trk;
}
/* UpdateVision as decompiled code calls it (edi: this). */
static inline uint32_t UpdateVisionCall(uint32_t self)
{
    return gcall(0x0009A8F0, 0, {}, regs().set(EDI, self));
}

/* 0x0009ACD0  GSynthetic::Disable (edi: this): the health becomes
 * UnitStats' DisabledHealthStart of DisabledHealthMax (the old values kept
 * in the backups), the disabled sound starts looping and SynthState is 2. */
static uint32_t GSynthetic_Disable(uint32_t self)
{
    GSynthetic *s = synth(self);
    GuestFrame f(0xC);                                      /* the handle, ebx, esi */
    uint32_t maxh = m32(self + 0x100), perm = m32(self + 0x104);
    m32(self + 0x100) = FpuCopy(m32(self + 0x8C0 + 0xBC)); /* UnitStats.DisabledHealthMax */
    m32(self + 0xE5C) = maxh;
    m32(self + 0xFC) = FpuCopy(m32(self + 0x8C0 + 0xB8));  /* UnitStats.DisabledHealthStart */
    m32(self + 0xE58) = perm;
    m32(self + 0x104) = 0;
    uint32_t h = UnitSound(self, s->Sound_DisabledId, f.va(8));
    s->m_hDisabledSound = h;
    s->SynthState = 2;
    s->m_NextSoundTime = (float)((double)g_GameTime() + mf(0x00206BC8));
    return h;                                               /* eax */
}

/* 0x0009AD70  GSynthetic::Revive (eax: this): the backed-up health back,
 * full health, the revived sound, SynthState 0 and the normal sight. The
 * sound's handle is not kept. */
static uint32_t GSynthetic_Revive(uint32_t self)
{
    GSynthetic *s = synth(self);
    GuestFrame f(0x14);                                     /* the handle, ebx, ebp, esi, edi */
    uint32_t maxh = m32(self + 0xE5C), perm = m32(self + 0xE58);
    m32(self + 0x100) = maxh;
    m32(self + 0x104) = perm;
    m32(self + 0xE58) = 0;
    m32(self + 0xE5C) = 0;
    m32(self + 0xFC) = 0x3F800000;
    m32(self + 0xE4C) = 0;
    UnitSound(self, s->Sound_RevivedId, f.va(0x10));
    s->SynthState = 0;
    return UpdateVisionCall(self);
}

/* 0x0009ADF0  GSynthetic::Overload (esi: this): the harm weapon's state set
 * to 2, the unit starts dying, and the overload ends a second from now. */
static void GSynthetic_Overload(uint32_t self)
{
    uint32_t w = gcall(GUnit_GetHarmWeapon, 4, {1});
    m32(w + 0x42C) = 2;
    m32(w + 0x430) = 0;
    m32(w + 0x434) = 0;
    gcall(GUnit_StartDeath, 8, {m32(self + 0x18), 0});
    synth(self)->m_OverloadTime = (float)((double)g_GameTime() + mf(0x00206BC4));
}

/* 0x0009AA50  GSynthetic::CreateSpark (eax: this): a pDisabledFX effect at a
 * random one of the mesh's points (the engine's inlined random draw),
 * turned at random (0..2 pi on each axis). */
static void GSynthetic_CreateSpark(uint32_t self)
{
    GuestFrame f(0x24);                                     /* rotation (+0xC), position (+0x18), ebx, esi, edi */
    const uint32_t ROT = f.va(0xC), POS = f.va(0x18);
    uint32_t mesh = m32(self + 0x8C);
    uint32_t n = vcallv(mesh, 27, 0);
    uint32_t seed = m32(0x002CC284) + 0x30003;
    uint32_t a = m32(CRCTable + 4 * (seed & 0xFF)), b = m32(CRCTable + 4 * ((seed >> 8) & 0xFF));
    m32(0x002CC284) = seed;
    uint32_t r = m32(0x002CC280) + b + a;
    m32(0x002CC280) = r;
    mesh = m32(self + 0x8C);
    gcall(m32(m32(mesh) + 0x70), 8, {r % n, POS}, regs().set(ECX, mesh).set(EDX, r % n).set(EAX, r / n));
    uint32_t fx = gcall(CreateObject, 8, {m32(self + 0xE3C), 0});
    vcall(fx, VS_Unit_SetPos, 4, {POS}, regs().set(EDX, m32(fx)).set(EAX, POS));
    for (int i = 0; i < 3; i++) {
        gcall(RandomFloat, 4, {m32(0x00206BD8)});           /* 2 pi */
        mf(ROT + 4 * i) = (float)fpop();
    }
    vcall(fx, VS_Unit_SetRot, 4, {ROT}, regs().set(EDX, m32(fx)).set(EAX, ROT));
}

/* The weapon's harm aura stopped (inlined twice in Collapse). */
static void StopHarmAura(uint32_t w)
{
    gcall(GWeapon_StopHarmAura, 0, {}, regs().set(EDI, w));
    if (uint32_t fx = m32(w + 0x29C))
        vcalld(fx, 6, 0);
    m8(w + 0x520) = 0;
}

/* 0x0009AB10  GSynthetic::Collapse (eax: this): every order and target
 * dropped, what it carries put down, the harm aura and knockdown state
 * ended, the move order cleared, the AI's timers reset, the collapse
 * animation (0x23) played, the mover stopped; full health, SynthState 1,
 * the sight for the state, and the pointer deselects it. */
static void GSynthetic_Collapse(uint32_t self)
{
    GuestFrame f(8);                                        /* ebx, esi */
    m32(self + 0xDC) = 0;
    m32(self + 0x260) = 0;
    for (uint32_t o : {0x580u, 0x57Cu, 0x578u, 0x58Cu, 0x588u, 0x584u, 0x590u})
        m32(self + o) = 0;
    m8(self + 0x498) = 1;
    m32(self + 0xE0) = m32(0x00206A88);
    m32(self + 0xE4) = m32(0x00206A8C);
    m32(self + 0xE8) = m32(0x00206A90);
    GuestFrame e(4);                                        /* edi */
    gcall(GPhysical_ClearAttackers, 8, {self, 0});
    gcall(GSynthetic_DropStuff, 0, {}, regs().set(EAX, self));
    if (m8(self + 0x600)) {
        uint32_t mv = m32(self + 0x3C);
        vcall(mv, 26, 4, {m8(self + 0x608)}, regs().set(EDX, m32(mv)).set(EAX, m8(self + 0x608)));
        if (uint32_t w = m32(self + 0x508))
            StopHarmAura(w);
        m8(self + 0x600) = 0;
    }
    if (m32(self + 0x60C)) {
        uint32_t w = m32(self + 0x508);
        m32(self + 0x60C) = 0;
        m32(self + 0x614) = 0;
        m32(self + 0x618) = 0;
        if (w)
            StopHarmAura(w);
    }
    uint32_t g = m32(self + 0x454);
    m32(self + 0x264) = 0;
    if (g) {
        vcalld(g, VS_Destroy, 0);
        m32(self + 0x454) = 0;
    }
    m32(self + 0x4A4) = m32(0x00304EDC);                    /* NowhereVector */
    m32(self + 0x4A8) = m32(0x00304EE0);
    m32(self + 0x4AC) = m32(0x00304EE4);
    m32(self + 0x4A0) = 0;
    m32(self + 0x4B0) = 0;
    m32(self + 0x4B4) = 0;
    m32(self + 0x4B8) = 0;
    m8(self + 0x4C8) = 0;
    if (uint32_t ai = m32(self + 0x29C)) {
        uint32_t a = m32(ai + 0x60), b = m32(ai + 0x64);
        m32(ai + 0x68) = a;
        m32(ai + 0x6C) = b;
        m32(ai + 0x70) = a;
        m32(ai + 0x74) = a;
        m32(ai + 0x5C) = 0;
    }
    gcall(GAnimatable_ApplyAnim, 20, {0x23, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
    vcallv(m32(self + 0x3C), 28, 0);
    m32(self + 0xFC) = 0x3F800000;
    synth(self)->SynthState = 1;
    UpdateVisionCall(self);
    uint32_t ptr = m32(0x002F6AEC);
    vcalld(ptr, 44, 4, {m32(self + 0x18)});
}

/* 0x0009A620  GSynthetic::OnPreRemoveHead (ecx): the blood frenzy effect
 * goes, the synthetic is headless and its sight changes. */
static uint32_t GSynthetic_OnPreRemoveHead(uint32_t self)
{
    GuestFrame f(4);                                        /* edi */
    if (uint32_t p = m32(self + 0x68C)) {
        vcallv(p, VS_Destroy, 0);
        m32(self + 0x68C) = 0;
    }
    synth(self)->bHeadless = 1;
    return UpdateVisionCall(self);
}

/* 0x0009A650  GSynthetic::AnimOverwrite(anim, value): GUnit's, then the
 * animation events: 0x1A stores the attached item, 0x1B drops it, 0x23
 * (unless value 0x35) disables, 4 revives. */
static uint32_t GSynthetic_AnimOverwrite(uint32_t self, uint32_t anim, uint32_t value)
{
    GuestFrame f(0xC);                                      /* ebx, esi, edi */
    uint32_t r = gcall(GUnit_AnimOverwrite, 8, {anim, value}, regs().set(ECX, self).set(EDI, self));
    if (anim == 0x1A)
        return gcall(GSynthetic_StoreAttachedItem, 0, {}, regs().set(EAX, self));
    if (anim == 0x1B)
        return gcall(GSynthetic_DropItem, 4, {self});
    if (anim == 0x23) {
        if (value == 0x35)
            return r;
        return gcall_at(0x0009A696, 0x0009ACD0, 0, {}, regs().set(EDI, self));
    }
    if (anim == 4)
        return gcall_at(0x0009A6A8, 0x0009AD70, 0, {}, regs().set(EAX, self));
    return r;
}

/* 0x00099820  GSynthetic::OnFilterMessage(msg): during a cutscene
 * (*0x2F6840) and for the messages any unit takes (0x4C, 0x15, 0x16,
 * 0x20017, 0x14, 0x11, 0x12, 0x18, 0x19): taken (al 1). A collapsed or
 * disabled synthetic refuses the rest except message 0x43 about itself;
 * otherwise GUnit decides (a tail jump: returned as 1 for the entry). */
static uint32_t GSynthetic_OnFilterMessage(uint32_t self, uint32_t msg, bool &tail)
{
    tail = false;
    uint32_t eax = m32(0x002F6840);
    if (eax)
        return (eax & ~0xFFu) | 1;
    eax = m32(msg);
    switch (eax) {
    case 0x4C: case 0x15: case 0x16: case 0x20017: case 0x14: case 0x11: case 0x12: case 0x18: case 0x19:
        return (eax & ~0xFFu) | 1;
    }
    if (synth(self)->SynthState) {
        if (eax != 0x43)
            return eax & ~0xFFu;
        eax = m32(self + 0x18);
        if (m32(msg + 0xC) != eax)
            return eax & ~0xFFu;
    }
    tail = true;
    return eax;
}

/* 0x00099C10  GSynthetic::CanAttack: not while playing animation 0x1B,
 * disabled, busy (slot 55) or unarmed; else when slot 108 says no
 * objection. */
static uint32_t GSynthetic_CanAttack(uint32_t self, uint32_t eax)
{
    GuestFrame f(4);                                        /* esi */
    if (m32(self + 0x1C0) == 0x1B)
        return eax & ~0xFFu;
    eax = vcallv(self, VS_Unit_IsDisabled, 0);
    if ((uint8_t)eax)
        return eax & ~0xFFu;
    eax = vcalld(self, VS_Unit_IsBusy, 0);
    if ((uint8_t)eax)
        return eax & ~0xFFu;
    eax = m32(self + 0x508);
    if (!eax)
        return 0;
    eax = vcallv(self, VS_Unit_CanFight, 0);
    return (eax & ~0xFFu) | ((uint8_t)eax == 0);
}

/* 0x00099C60 CanBeAttacked / 0x0009A5F0 CanBeKnockedBack: never while
 * disabled; else GUnit's. */
static uint32_t GSynthetic_UnlessDisabled(uint32_t self, uint32_t base, uint32_t a0, uint32_t a1)
{
    GuestFrame f(4);                                        /* esi */
    uint32_t eax = vcallv(self, VS_Unit_IsDisabled, 0);
    if ((uint8_t)eax)
        return eax & ~0xFFu;
    return gcall(base, 8, {a0, a1}, regs().set(ECX, self));
}

/* 0x00099C90  GSynthetic::CanBeKnockedDown(force): not while disabled;
 * when force beats UnitStats.KnockaroundToughness, it is standing (no
 * knockdown state, or 3), not hugged and not 0x8A2. */
static uint32_t GSynthetic_CanBeKnockedDown(uint32_t self, int32_t force)
{
    GuestFrame f(4);                                        /* esi */
    uint32_t eax = vcallv(self, VS_Unit_IsDisabled, 0);
    if ((uint8_t)eax)
        return eax & ~0xFFu;
    if ((int32_t)m32(self + 0x90C) < force) {
        int32_t k = (int32_t)m32(self + 0x60C);
        if ((k == 0 || k == 3) && !m8(self + 0x26B) && !m8(self + 0x8A2))
            return 1;
    }
    return 0;
}

/* ---- the others ----------------------------------------------------------- */

/* 0x0007D990  GCivilian::IsControllable: bControllability and a handle
 * whose low half is not 1. */
static uint32_t GCivilian_IsControllable(uint32_t self)
{
    if (!m8(self + 0xDF1))
        return 0;
    return (uint16_t)m32(self + 0x18) != 1 ? 1u : 0u;
}

/* 0x00071280  GSyntheticAI::EndDisabledCondition(bool): the unit is no
 * longer disabled. */
static uint32_t GSyntheticAI_EndDisabledCondition(uint32_t self)
{
    uint32_t unit = m32(self + 0xC);
    return (uint8_t)vcallv(unit, VS_Unit_IsDisabled, 0) ? 0u : 1u;
}

/* 0x000716F0  GInfantryAI::LaunchGrenadeState: when the unit's state
 * record allows it (+0x78 -> +0x50), the grenade goes at the target. */
static uint32_t GInfantryAI_LaunchGrenadeState(uint32_t self)
{
    uint32_t eax = m32(self + 0x78);
    if (!m8(eax + 0x50))
        return eax;
    return gcall(InfantryAI_Launch, 8, {m32(self + 0x160), m32(self + 0x10C)});
}

/* 0x000B0EE0  The folded Init of six triggers (GSelect, GHealth,
 * GChangeAttitude, GCloaking, GSyntheticPickUp, GSyntheticDrop): GTrigger's,
 * then the placed target object's handle (+0x24C -> +0x14) into +0x250. */
static void FoldedTrigger_Init(uint32_t self)
{
    GuestFrame f(4);                                        /* esi */
    ((GTrigger *)XBOX_PTR(self))->Init();
    if (uint32_t p = m32(self + 0x24C))
        m32(self + 0x250) = m32(p + 0x14);
}

/* ---- GSynthetic: the per-frame update and the item messages -------------- */

enum : uint32_t {
    GSoundSystem_Update  = 0x000E1960,  /* eax: pos, edi: &handle; (manager, sound id) */
    GSoundSystem_Stop    = 0x000E15A0,  /* edx: &handle; (manager) */
    RandomRange          = 0x00099240,  /* ecx; (now, range) -> st(0) (Generator.cpp) */
    SpawnFX              = 0x0001E470,  /* (CEmbeddedFillData *, owner) */
    SetHeadResource      = 0x0003AFA0,  /* (unit, CRendResource *) */
    GUnit_PlaySoundAt    = 0x00039290,  /* eax: &out handle, ecx: this; (sound id, pos) */
    GUnit_Process        = 0x000392D0,  /* ecx: this */
    GUnit_RandomAttachPos = 0x0003CBF0, /* eax: this, esi: CVector * */
    GUnit_OnReceiveMessage = 0x00039A40, /* ecx: this; (CMessage *) */
    GUnit_AnimTriggered  = 0x0003A9C0,  /* ecx: this; (anim) */
    GUnit_ClearPickUp    = 0x0003BFC0,  /* esi: this */
    GUnit_GetAttachedItem = 0x00031B60, /* eax: this, ebx: attach CRC, edi: &out handle */
    GUnit_RefreshUpgrade = 0x000329A0,  /* ecx: this */
    GUnit_OnPostDamage   = 0x000418C0,  /* ecx: this; (attacker, harm, amount, x) */
    GUnit_IsKnockedOut   = 0x00027550,  /* eax: this */
    SendMessage_         = 0x000191E0,  /* edi: CMessage *, esi: sender */
    CMessage_Construct   = 0x00017E00,  /* eax: this, ecx: const CVector *; (HGOBJECT) */
    AttachTo             = 0x000D7360,  /* eax: item, edx: carrier */
    MakeCRC              = 0x001368C0,  /* ebx: &out, esi: text; (0) */
    ShowMessage          = 0x000C01E0,  /* (screen, text id); PC-hooked */
    GSynthetic_GetValidDropPos = 0x0009B3F0, /* ebx: unit, edi: this, esi: CVector * */
    GSynthetic_StoreItem = 0x0009B1D0,  /* edi: this */
    RTTI_GUnit           = 0x002821F4,
    RTTI_GItem           = 0x0027E75C,
};

/* The name CRC the compiler inlined for a constant class name (the first
 * character folded in as an immediate). */
static uint32_t NameCrc(uint32_t text)
{
    uint32_t crc = 0xFFFFFFFFu;
    uint32_t p = text;
    do
        crc = m32(CRCTable + 4 * ((m8(p) ^ crc) & 0xFF)) ^ (crc >> 8);
    while (m8(++p));
    return crc;
}
/* The class name CRC of an object (0 when it has no class entry). */
static inline uint32_t ClassCrc(uint32_t obj)
{
    uint32_t c = m32(obj + 0x24);
    return c ? m32(c) : 0;
}
static inline uint32_t CastUnit(uint32_t h, uint32_t to = RTTI_GUnit)
{
    return gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, to, 0});
}

/* 0x0009A200  GSynthetic::Process (ecx: this, edi passed on to GUnit's).
 * Disabled (state 2): the loop sound refreshed; at full health the revive
 * animation (4) and state 3; else, unless overloading, the twitch
 * animation (0x35) and on RandomRange's timer the health drains by +0x980,
 * overloading below 0x251F00. An overload that has run out stops the
 * sound (state 4); otherwise sparks fly on the spark timer. A normal
 * synthetic with no head swap pending (+0x318) that may change heads and
 * has healed fully gets its new head; else, when idle, a pDisabledFX
 * effect at a random attach point on a random timer. Then GUnit's. */
static uint32_t GSynthetic_Process(uint32_t self, uint32_t edi)
{
    GSynthetic *s = synth(self);
    GuestFrame f(0x1C);                                     /* edi, esi, ebp, now (+0xC), a CVector (+0x10) */
    const uint32_t NOW = f.va(0xC), VEC = f.va(0x10);
    m32(NOW) = m32(0x002F689C);
    if (s->SynthState == 2) {
        if (mf(NOW) > s->m_NextSoundTime) {
            uint32_t pos = vcalld(self, VS_Unit_GetPos, 0);
            gcall(GSoundSystem_Update, 8, {m32(GSoundManager_), (uint32_t)s->Sound_DisabledId},
                  regs().set(EAX, pos).set(ECX, (uint32_t)s->Sound_DisabledId).set(EDI, self + 0xE44));
            s->m_NextSoundTime = (float)((double)mf(0x00206BC8) + mf(NOW));
        }
        edi = 4;
        if (mf(self + 0xFC) >= mf(self + 0x100)) {
            gcall(GAnimatable_ApplyAnim, 20, {4, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
            gcall(GSoundSystem_Stop, 4, {m32(GSoundManager_)}, regs().set(EDX, self + 0xE44));
            s->SynthState = 3;
        } else if (s->m_OverloadTime == 0.0f) {
            gcall(GAnimatable_ApplyAnim, 20, {0x35, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
            if (mf(NOW) > s->m_E50) {
                gcall(RandomRange, 8, {m32(NOW), m32(self + 0x984)}, regs().set(ECX, m32(self + 0x984)));
                s->m_E50 = (float)fpop();
                double h = (double)mf(self + 0xFC) - mf(self + 0x980);
                mf(self + 0xFC) = (float)h;
                if (h < (double)mf(0x00251F00))
                    gcall_at(0x0009A31D, 0x0009ADF0, 0, {}, regs().set(ESI, self));
            }
        }
        if (!(s->m_OverloadTime == 0.0f) && mf(NOW) >= s->m_OverloadTime) {
            if (s->SynthState != 4) {
                gcall(GSoundSystem_Stop, 4, {m32(GSoundManager_)}, regs().set(EDX, self + 0xE44));
                s->SynthState = 4;
            }
        } else if (mf(NOW) > s->m_NextSparkTime) {
            gcall_at(0x0009A37A, 0x0009AA50, 0, {}, regs().set(EAX, self));
            double v = m8(self + 0x26D) ? (double)mf(0x00206BC0)
                     : ((double)s->DisabledFXMaxCooldown - s->DisabledFXMinCooldown) *
                       ((double)mf(self + 0xFC) / mf(self + 0x100));
            s->m_NextSparkTime = (float)(v + mf(NOW));
        }
    }
    /* eax reaches GUnit::Process as each exit leaves it */
    uint32_t eax = m32(self + 0x318);
    if (eax)
        return gcall(GUnit_Process, 0, {}, regs().set(ECX, self).set(EDI, edi).set(EAX, eax));
    eax = vcalld(self, 67, 0);
    if (!(uint8_t)eax)
        return gcall(GUnit_Process, 0, {}, regs().set(ECX, self).set(EDI, edi).set(EAX, eax));
    if ((eax = (uint32_t)s->SynthState) != 0)
        return gcall(GUnit_Process, 0, {}, regs().set(ECX, self).set(EDI, edi).set(EAX, eax));
    if (mf(self + 0xFC) >= mf(self + 0x100)) {
        /* healed: the new head */
        if (s->pNewHeadFX)
            gcall(SpawnFX, 8, {s->pNewHeadFX, self});
        gcall(SetHeadResource, 8, {self, m32(self + 0x310)});
        uint32_t pos = vcalld(self, VS_Unit_GetPos, 0);
        gcall(GUnit_PlaySoundAt, 8, {(uint32_t)s->Sound_NewHeadId, pos}, regs().set(EAX, NOW).set(ECX, self));
        m32(self + 0x8BC) = s->m_E60;
        s->bHeadless = 0;
        eax = UpdateVisionCall(self);
        s->m_NextSparkTime = 0.0f;
        return gcall(GUnit_Process, 0, {}, regs().set(ECX, self).set(EDI, self).set(EAX, eax));
    }
    eax = vcalld(self, VS_Unit_IsBusy, 0);
    if (!(uint8_t)eax) {
        double now = mf(NOW), next = s->m_NextSparkTime;
        eax = FnstswAx(eax, now, next);
        if (now >= next) {
            gcall(RandomFloat, 4, {m32(0x00206BD0)});
            s->m_NextSparkTime = (float)((fpop() + mf(0x00206BCC)) + mf(NOW));
            vcall(self, 26, 8, {VEC, m32(0x00305ADC)}, regs().set(EDX, m32(self)));
            gcall(GUnit_RandomAttachPos, 0, {}, regs().set(EAX, self).set(ESI, VEC));
            uint32_t fx = gcall(CreateObject, 8, {s->pDisabledFX, 0});
            eax = vcall(fx, VS_Unit_SetPos, 4, {VEC}, regs().set(EDX, m32(fx)).set(EAX, fx));
        }
    }
    return gcall(GUnit_Process, 0, {}, regs().set(ECX, self).set(EDI, edi).set(EAX, eax));
}

/* The synthetic turned to face `obj` (only its heading changes). The
 * rotation is copied to `rot` first (the original's local). */
static void FaceObject(uint32_t self, uint32_t obj, uint32_t rot)
{
    uint32_t r = vcalld(self, VS_GetRot, 0);
    m32(rot) = m32(r);
    m32(rot + 4) = m32(r + 4);
    m32(rot + 8) = m32(r + 8);
    uint32_t p = vcalld(obj, VS_Unit_GetPos, 0);
    mf(rot + 8) = (float)x87_fpatan((double)mf(p) - mf(self + 0x40), (double)mf(self + 0x44) - mf(p + 4));
    vcallv(self, VS_Unit_SetRot, 4, {rot});
}

/* 0x00099890  GSynthetic::OnReceiveMessage(msg). 0x60047 (a unit hands
 * over msg+0xC): an idle unit that is not picking something up; when the
 * synthetic already carries one of class 0x24C154, it is passed on (a 0x42
 * message to itself with the handle kept in +0xDF0); otherwise an item
 * (not held, and when it is of the 0x24C13C kind only by a synthetic) is
 * taken: animation 0x1A, turn to it, the giver plays 0x1E and attaches it,
 * +0x254 picks it up (al 1). 0x42 (put down): turn to the carried item,
 * stop, then animation 0x1B when there was one or a drop place is found;
 * else the player's own synthetic shows message 0x22B2C4. The rest go to
 * GUnit. The handle temporaries live in the message argument's slot. */
static uint32_t GSynthetic_OnReceiveMessage(uint32_t self, uint32_t ARG)
{
    uint32_t msg = m32(ARG);
    uint32_t type = m32(msg);
    GuestFrame f(0x1C);                                     /* edi, esi, ebp, ebx, L0..L2 (+0x10) */
    const uint32_t L0 = f.va(0x10);
    if (type != 0x60047 && type != 0x42)
        return gcall(GUnit_OnReceiveMessage, 4, {msg}, regs().set(ECX, self));
    uint32_t eax;
    if (type == 0x60047) {
        uint32_t h = m32(msg + 0xC);
        m32(ARG) = h;
        uint32_t unit = eax = CastUnit(h);
        if (!unit)
            return eax & ~0xFFu;
        eax = vcalld(unit, VS_Unit_IsBusy, 0);
        if ((uint8_t)eax)
            return eax & ~0xFFu;
        if ((eax = m32(unit + 0x254)) != 0)
            return eax & ~0xFFu;
        if (uint32_t c = m32(self + 0x250)) {
            m32(ARG) = c;
            uint32_t id = ClassCrc(GObject_FromHandle(c));
            eax = NameCrc(0x0024C154);
            if (id != eax)
                return eax & ~0xFFu;
            m32(self + 0xDF0) = m32(msg + 0xC);
            m32(L0) = 0x42;
            m8(L0 + 8) = 5;
            m32(L0 + 4) = 0;
            return gcall(SendMessage_, 0, {}, regs().set(EDI, L0).set(ESI, self));
        }
        h = m32(msg + 0xC);
        m32(ARG) = h;
        uint32_t item = eax = CastUnit(h, RTTI_GItem);
        if (!item)
            return eax & ~0xFFu;
        if ((eax = vcalld(item, 45, 0)) != 0)
            return eax & ~0xFFu;
        eax = vcalld(item, VS_IsDerivedFromClassId, 4, {NameCrc(0x0024C13C)});
        if ((uint8_t)eax) {
            eax = NameCrc(0x0022B2DC);
            if (ClassCrc(self) != eax)
                return eax & ~0xFFu;
        }
        gcall(GAnimatable_ApplyAnim, 20, {0x1A, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self));
        FaceObject(self, unit, L0);
        gcall(GAnimatable_ApplyAnim, 20, {0x1E, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, unit));
        m32(unit + 0x254) = m32(self + 0x18);
        gcall(AttachTo, 0, {}, regs().set(EAX, unit).set(EDX, self));
        eax = m32(msg + 0xC);
        m32(self + 0x254) = eax;
        return (eax & ~0xFFu) | 1;
    }
    /* 0x42 */
    bool turned = false;
    uint32_t carried = m32(self + 0xDF0);
    if (carried && m32(self + 0x250)) {
        uint32_t obj = GObject_FromHandle(carried);
        turned = true;
        m32(ARG) = carried;
        FaceObject(self, obj, L0);
    }
    uint32_t mv = m32(self + 0x3C);
    eax = vcalld(mv, 27, 0);
    if (!turned) {
        uint32_t c = m32(self + 0x250);
        m32(ARG) = c;
        uint32_t unit = CastUnit(c);
        eax = gcall(GSynthetic_GetValidDropPos, 0, {}, regs().set(EBX, unit).set(EDI, self).set(ESI, L0));
        if (!(uint8_t)eax) {
            if (m16(self + 0x18) != 1)
                return eax & ~0xFFu;
            gcall(MakeCRC, 4, {0}, regs().set(ESI, 0x0022B2C4).set(EBX, ARG));
            eax = gcall(ShowMessage, 8, {m32(0x002F6914), m32(m32(ARG))});
            return eax & ~0xFFu;
        }
    }
    eax = gcall(GAnimatable_ApplyAnim, 20, {0x1B, 0x3F800000, 0, 1, 0}, regs().set(EAX, 0).set(ESI, self));
    return (eax & ~0xFFu) | 1;
}

/* 0x0009A6B0  GSynthetic::AnimTriggered(anim): GUnit's, then by the
 * animation's event flags (+0x1C4): 0x10 on 0x1A picks up the unit in
 * +0x254 (moved to nowhere, attached, a 0x501502F9 event; else the pick-up
 * is cleared); 0x200 stores it (0x1A) or, on 0x1B, detaches the item at
 * the 0x305AD8 point and, for class 0x24C154, sends message 0 and resumes
 * the AI; 0x20 on 0x1B drops the item; the sign bit: 0x1A clears the
 * pick-up, 0x23 disables, 4 revives. eax is the last call's. */
static uint32_t GSynthetic_AnimTriggered(uint32_t self, uint32_t ARG)
{
    uint32_t anim = m32(ARG);
    GuestFrame f(0x34);                                     /* edi, esi, ebp, ebx, flags (+0x10), locals */
    const uint32_t FLAGS = f.va(0x10), L1 = f.va(0x14);
    uint32_t flags = m32(self + 0x1C4);
    uint32_t eax;
    m32(FLAGS) = flags;
    eax = gcall(GUnit_AnimTriggered, 4, {anim}, regs().set(ECX, self));
    if ((flags & 0x10) && anim == 0x1A) {
        uint32_t h = m32(self + 0x254);
        m32(ARG) = h;
        uint32_t unit = eax = CastUnit(h);
        if (unit && (eax = vcalld(unit, 45, 0)) == 0) {
            vcallv(unit, VS_Unit_SetPos, 4, {0x00206A88});
            m32(unit + 0xD20) = 0xFFFFFFFFu;
            vcalld(unit, 43, 20, {self, 0, m32(0x00305AD4), 1, 0});
            eax = vcalld(unit, 5, 4, {0x501502F9});
            eax = m32(self + 0x254);
            m32(self + 0x250) = eax;
        } else {
            eax = gcall(GUnit_ClearPickUp, 0, {}, regs().set(ESI, self));
        }
    }
    if (flags & 0x200) {
        if (anim == 0x1A) {
            eax = gcall(GSynthetic_StoreItem, 0, {}, regs().set(EDI, self));
        } else if (anim == 0x1B) {
            uint32_t r = gcall(GUnit_GetAttachedItem, 0, {}, regs().set(EAX, self).set(EBX, m32(0x00305AD8)).set(EDI, ARG));
            uint32_t h = eax = m32(r);
            m32(ARG) = h;
            if (h) {
                uint32_t obj = eax = CastUnit(h);
                if (obj) {
                    vcalld(obj, 44, 8, {1, 0});
                    vcallv(obj, 43, 20, {self, 0, m32(0x00305AD4), 1, 0});
                    uint32_t id = ClassCrc(obj);
                    eax = NameCrc(0x0024C154);
                    if (id == eax) {
                        gcall(CMessage_Construct, 4, {0}, regs().set(EAX, L1).set(ECX, 0x00206A88));
                        m32(L1 + 4) = m32(self + 0x18);
                        gcall(SendMessage_, 0, {}, regs().set(EDI, L1).set(ESI, self));
                        uint32_t g = m32(m32(self + 0x29C) + 0x40);
                        m32(g + 0x3C) &= 0xEFFFFFFFu;
                        g = m32(m32(self + 0x29C) + 0x40);
                        vcalld(g, 22, 0);
                        g = m32(m32(self + 0x29C) + 0x40);
                        eax = vcalld(g, 20, 0);
                    }
                }
            }
        }
    }
    if ((flags & 0x20) && anim == 0x1B)
        eax = gcall(GSynthetic_DropItem, 4, {self});
    if ((int32_t)flags < 0) {
        if (anim == 0x1A)
            return gcall(GUnit_ClearPickUp, 0, {}, regs().set(ESI, self));
        if (anim == 0x23)
            return gcall_at(0x0009A8CB, 0x0009ACD0, 0, {}, regs().set(EDI, self));
        if (anim == 4)
            eax = gcall_at(0x0009A8E1, 0x0009AD70, 0, {}, regs().set(EAX, self));
    }
    return eax;
}

/* 0x00099CF0  GSynthetic::HasFullHealthEx: never while disabled; else
 * GUnit's (0x11180, a tail jump: true for the entry to make). */
static uint32_t GSynthetic_HasFullHealthEx(uint32_t self, bool &tail)
{
    GuestFrame f(4);                                        /* esi */
    uint32_t eax = vcallv(self, VS_Unit_IsDisabled, 0);
    tail = !(uint8_t)eax;
    return tail ? eax : eax & ~0xFFu;
}

/* 0x0009AF20  GSynthetic::StoreAttachedItem (eax: this): the unit being
 * picked up is stored when its holder is this synthetic, else dropped. */
static uint32_t GSynthetic_StoreAttachedItem_(uint32_t self)
{
    GuestFrame f(8);                                        /* edi, the handle */
    uint32_t h = m32(self + 0x254);
    m32(f.va(4)) = h;
    uint32_t unit = CastUnit(h);
    if (unit && vcalld(unit, 45, 0) == self)
        return gcall(GSynthetic_StoreItem, 0, {}, regs().set(EDI, self));
    return gcall(GSynthetic_DropItem, 4, {self});
}

/* 0x00099460  GSynthetic::Upgrade (not while dying): a pending pick-up is
 * dropped, the item at the 0x305AD8 point detached and re-attached around
 * GUnit's upgrade refresh, and the sight updated. */
static uint32_t GSynthetic_Upgrade(uint32_t self, uint32_t eax)
{
    GuestFrame f(8);                                        /* ebp, the handle (+4) */
    const uint32_t H = f.va(4);
    if (m8(self + 0x26D))
        return (eax & ~0xFFu) | m8(self + 0x26D);
    if (!m32(self + 0x250) && m32(self + 0x254))
        gcall(GSynthetic_DropItem, 4, {self});
    GuestFrame g(0xC);                                      /* ebx, esi, edi */
    gcall(GUnit_GetAttachedItem, 0, {}, regs().set(EAX, self).set(EBX, m32(0x00305AD8)).set(EDI, H));
    uint32_t obj = m32(0x00289E40 + 4 * m16(H + 2));
    if (obj)
        vcalld(obj, 44, 8, {1, 0});
    gcall(GUnit_RefreshUpgrade, 0, {}, regs().set(ECX, self));
    if (obj)
        vcallv(obj, 43, 20, {self, 0, m32(0x00305AD8), 1, 0});
    return UpdateVisionCall(self);
}

/* 0x0009A510  GSynthetic::OnPostDamage(attacker, harm, amount, x): GUnit's;
 * then a synthetic out of health, whose damage-over-time list (+0x668)
 * sums to at most +0x9A4, whose permanent damage is below its maximum, hit
 * by a source whose head resource allows it (+0x230 clear), not knocked
 * out and able to change state collapses. eax: the last compare's status
 * word or call's result. The source handle is kept in x's slot. */
static uint32_t GSynthetic_OnPostDamage(uint32_t self, uint32_t ARGS)
{
    uint32_t a0 = m32(ARGS), harm = m32(ARGS + 4), a2 = m32(ARGS + 8), a3 = m32(ARGS + 12);
    GuestFrame f(8);                                        /* esi, edi */
    gcall(GUnit_OnPostDamage, 16, {a0, harm, a2, a3}, regs().set(ECX, self));
    uint32_t h = m32(harm + 0x14);
    m32(ARGS + 12) = h;
    uint32_t o = GObject_FromHandle(h);
    uint32_t res = o ? m32(o + 0x310) : 0;
    uint32_t eax = 0;
    double sum = mf(0x00251EF8);
    for (uint32_t n = m32(self + 0x668); n; n = m32(n + 8))
        sum += mf(n);
    double hp = mf(self + 0xFC), lim = mf(0x00251F00);
    eax = FnstswAx(eax, hp, lim, 1);
    if (!(hp < lim))
        return eax;
    double cap = mf(self + 0x9A4);
    eax = FnstswAx(eax, sum, cap, 0);
    if (!(sum <= cap))
        return eax;
    double pd = mf(self + 0x104), mx = mf(self + 0x100);
    eax = FnstswAx(eax, pd, mx, 0);
    if (!(pd < mx))
        return eax;
    if ((eax = m32(res + 0x230)) != 0)
        return eax;
    eax = gcall(GUnit_IsKnockedOut, 0, {}, regs().set(EAX, self));
    if ((uint8_t)eax)
        return eax;
    eax = vcallv(self, 67, 0);
    if (!(uint8_t)eax)
        return eax;
    return gcall_at(0x0009A5C6, 0x0009AB10, 0, {}, regs().set(EAX, self));
}

/* ---- GMotionTracker::Process, GMotionBlip::Render, GInfantryAI ---------- */

/* fsin keeps 64 bits; its product with a float is rounded to 53 bits under
 * the game's control word. */
static inline double SinMul(long double v, float m)
{
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfsin\n\tfmuls %3\n\tfldcw %1" : "+t"(v), "=m"(old) : "m"(cw), "m"(m));
    return (double)v;
}

enum : uint32_t {
    GSectionMgr_GetHandles = 0x000DD2B0, /* edi: manager; (CZArray *, pos, radius, filter fn, filter data) */
    g_SectionMgr         = 0x002CC2F8,
    FilterUnits          = 0x0002FAA0,  /* the GetHandles filter callback */
    op_new               = 0x00017E50,  /* (size), cdecl */
    MiniMapMarker_Construct = 0x00115750, /* eax: this */
    MiniMapMarker_Add    = 0x00115820,  /* eax: list, edi: marker */
    g_MiniMap            = 0x002F6990,
};

/* 0x0009BD90  GMotionTracker::Process: the bands set up once (UpdateRadii);
 * every TrackingUpdateTime (aligned to its multiples) while the player owns
 * it: units within the far radius that the owner's player cannot see get
 * a pBlipFX blip and a minimap marker, the nearest band picks the sound
 * (Sound_TrackId Near/Midrange/Far, or Sound_PingId with nothing found),
 * played at the owner when it may. A busy owner first hides the tracker
 * (slot 5). Returns al 0. */
static uint32_t GMotionTracker_Process(uint32_t self)
{
    GMotionTracker *t = (GMotionTracker *)XBOX_PTR(self);
    GuestFrame f(0x48);                                     /* edi, esi, ebp, ebx, locals (+0x10) */
    const uint32_t BEST = f.va(0x10), SND = f.va(0x14), IDX = f.va(0x18), NOW = f.va(0x1C), H = f.va(0x20),
                   OWNIDX = f.va(0x24), CNT = f.va(0x28), POS = f.va(0x2C), FILT = f.va(0x38);
    if (!m8(self + 0x78)) {
        gcall_at(0x0009BDA7, 0x0009BD30, 0, {}, regs().set(ESI, self));
        m8(self + 0x78) = 1;
    }
    uint32_t eax = m32(0x002F689C);
    m32(NOW) = eax;
    double next = t->m_NextUpdate, now = mf(NOW);
    eax = FnstswAx(eax, next, now);
    if (next > now || m16(m32(self + 0xC) + 0x18) != 1)
        return eax & ~0xFFu;
    uint32_t own = t->m_pOwner;
    if ((uint8_t)vcalld(own, VS_Unit_IsBusy, 0))
        vcallv(self, 5, 4, {m32(0x00206BE0)});
    m32(self + 0x38) = 0;
    own = t->m_pOwner;
    uint32_t oh = m32(own + 0x18);
    m32(FILT + 0xC) = (uint32_t)(int32_t)(int16_t)vcalld(own, 54, 0);
    m16(FILT) = (uint16_t)oh;
    m32(FILT + 8) = oh;
    m32(FILT + 4) = 0x0040000E;
    own = t->m_pOwner;
    uint32_t pos = vcallv(own, VS_GetPos, 0);
    eax = gcall(GSectionMgr_GetHandles, 20, {self + 0x34, pos, fbits(t->m_FarRadius), FilterUnits, FILT},
                regs().set(EDI, m32(g_SectionMgr)).set(ESI, self + 0x34));
    m32(SND) = m32(self + 0x68);                            /* Sound_PingId */
    if ((uint8_t)eax) {
        m32(OWNIDX) = m16(t->m_pOwner + 0x18);
        m32(CNT) = m32(self + 0x38);
        m32(SND) = m32(self + 0x74);                        /* Sound_TrackIdFar */
        m32(BEST) = 3;
        m32(IDX) = 0;
        for (int32_t i = 0; i < (int32_t)m32(CNT);) {
            int32_t last = (int32_t)m32(self + 0x38) - 1;
            uint32_t ea = (i <= last && i >= 0) ? m32(self + 0x34) + 4 * i : self + 0x40;
            uint32_t h = m32(ea);
            uint32_t obj = GObject_FromHandle(h);
            m32(H) = h;
            uint32_t p = vcallv(obj, VS_GetPos, 0);
            m32(POS) = m32(p);
            m32(POS + 4) = m32(p + 4);
            m32(POS + 8) = m32(p + 8);
            if (!(uint8_t)vcalld(obj, VS_Unit_CanPlaySound, 4, {m32(OWNIDX)})) {
                uint32_t blip = gcall(CreateObject, 8, {m32(self + 0x7C), 0});
                vcall(blip, VS_Unit_SetPos, 4, {POS}, regs().set(EDX, m32(blip)).set(EAX, blip));
                if (uint32_t mm = m32(g_MiniMap)) {
                    uint32_t list = m32(mm + 0x424), style = m32(mm + 0x550);
                    if (list) {
                        uint32_t mem = gcall(op_new, 0, {0xD0});
                        uint32_t mk = mem ? gcall(MiniMapMarker_Construct, 0, {}, regs().set(EAX, mem)) : 0;
                        m32(mk + 0xB4) |= 1;
                        m32(mk + 0xC) = mk;
                        m32(mk) = m32(POS);
                        m32(mk + 4) = m32(POS + 4);
                        m32(mk + 8) = m32(POS + 8);
                        m32(mk + 0xB0) = style;
                        gcall(MiniMapMarker_Add, 0, {}, regs().set(EAX, list).set(EDI, mk).set(EDX, mk));
                    }
                }
                i = (int32_t)m32(IDX);
            }
            own = t->m_pOwner;
            double dx = (double)mf(POS) - mf(own + 0x40), dy = (double)mf(POS + 4) - mf(own + 0x44);
            double d2 = dy * dy + dx * dx;
            if (d2 <= (double)t->m_NearSq) {
                if ((int32_t)m32(BEST) > 1) {
                    m32(SND) = m32(self + 0x6C);
                    m32(BEST) = 1;
                }
            } else if (d2 <= (double)t->m_MidSq) {
                if ((int32_t)m32(BEST) > 2) {
                    m32(SND) = m32(self + 0x70);
                    m32(BEST) = 2;
                }
            }
            m32(IDX) = ++i;
        }
    }
    own = t->m_pOwner;
    uint32_t op = vcallv(own, VS_GetPos, 0);
    own = t->m_pOwner;
    if ((uint8_t)vcalld(own, VS_Unit_CanPlaySound, 4, {1}))
        gcall(PlaySoundFx, 8, {m32(GSoundManager_), op}, regs().set(ECX, m32(SND)).set(ESI, CNT));
    m32(SND) = m32(self + 0x48);
    double T = mf(SND);
    double q = ((double)mf(SND) + mf(NOW)) / T;
    uint64_t qb;
    std::memcpy(&qb, &q, 8);
    eax = gcall(CRT_floor, 0, {(uint32_t)qb, (uint32_t)(qb >> 32)}, regs().set(ECX, m32(self + 0x48)));
    t->m_NextUpdate = (float)(fpop() * T);
    return eax & ~0xFFu;
}

/* 0x0009C2B0  GMotionBlip::Render: the render state (position raised by
 * 0x251FEC, rotation, colour, a fading alpha, the mesh pBlipMesh spun by
 * +0x1C8) set up and drawn twice through the mesh's renderer (+0x68 ->
 * +0x1C): a pulsing core, then a halo that grows with LifeUsed. al 1. */
static uint32_t GMotionBlip_Render(uint32_t self)
{
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    uint32_t p = vcallv(self, VS_GetPos, 0);
    m32(self + 0x74) = m32(p);
    m32(self + 0x78) = m32(p + 4);
    m32(self + 0x7C) = m32(p + 8);
    mf(self + 0x7C) = (float)((double)mf(self + 0x7C) + mf(0x00251FEC));
    uint32_t rot = vcalld(self, VS_GetRot, 0);
    m32(self + 0x88) = self + 0x74;
    m32(self + 0x8C) = rot;
    m32(self + 0x98) = self + 0x1B0;
    m32(self + 0x90) = 0;
    double life = mf(self + 0x1C4);
    m32(self + 0x1B0) = 0x3F800000;
    m32(self + 0x1B8) = 0x3F800000;
    m32(self + 0x1B4) = 0x3F800000;
    m32(self + 0x1BC) = 0x3EB33333;
    if (life > (double)mf(0x00251FE8))
        mf(self + 0x1BC) = (float)(((double)mf(0x00251F00) - life) * mf(0x00251FE4));
    m32(self + 0xF0) = self + 0x148;
    m32(self + 0xF4) = 0x30100007;
    for (uint32_t o : {0x110u, 0x114u, 0x118u, 0xF8u, 0xFCu, 0x100u})
        m32(self + o) = 0;
    for (uint32_t o : {0x104u, 0x108u, 0x10Cu})
        m32(self + o) = 0x3F800000;
    m32(self + 0x148) = m32(0x00305AF0);
    m32(self + 0x19C) = 0x3F800000;
    m32(self + 0x1A0) = 0x3F800000;
    m32(self + 0xA8) = self + 0xEC;
    mf(self + 0x184) = (float)(SinMul(mf(self + 0x1C8), mf(0x00251FE0)) - mf(0x00251F50));
    uint32_t r = m32(self + 0x68);
    uint32_t eax = r;
    if (uint32_t o = m32(r + 0x1C))
        eax = vcall(o, 4, 4, {r}, regs().set(EDX, m32(o)).set(EAX, r));
    life = mf(self + 0x1C4);
    m32(self + 0x1B8) = 0x3F800000;
    m32(self + 0x1BC) = 0x3F000000;
    float a = (float)(life * mf(0x00251FDC) + mf(0x00251FD8));
    mf(self + 0x1B0) = a;
    mf(self + 0x1B4) = a;
    eax = FnstswAx(eax, life, mf(0x00251F38));
    if (life > (double)mf(0x00251F38))
        mf(self + 0x1BC) = (float)((double)mf(0x00251F00) - life);
    m32(self + 0xF4) = 0x30100007;
    mf(self + 0x184) = (float)((double)mf(self + 0x1C4) * mf(0x00251F50) + mf(0x00251EFC));
    r = m32(self + 0x68);
    if (uint32_t o = m32(r + 0x1C))
        eax = vcallv(o, 4, 4, {r});
    return (eax & ~0xFFu) | 1;
}

/* 0x00071500  GInfantryAI::LaunchGrenadeCondition(bool): when the unit may
 * act, has a target and its weapon (+0xD80) allows a launch at it
 * (0x5FE80), the cooldown (+0x164) is over and the unit can attack it: the
 * units within the weapon's radius (+0xC0 of its stats) around the
 * target's centre are counted; enough of them (MinTargetCountForLaunch) or
 * one with MaxHealth at least MinHPMaxForLaunch launches (0x5FEE0, the
 * weapon's cooldown) and al is 1; otherwise GrenadeLaunchCheckCooldown
 * restarts. The handle list's block goes back to its pool. */
static uint32_t GInfantryAI_LaunchGrenadeCondition(uint32_t self)
{
    GuestFrame f(0x44);                                     /* ebp, locals (S = +4) */
    uint32_t unit = m32(self + 0x160);
    uint32_t eax = vcallv(unit, 67, 0);
    if (!(uint8_t)eax)
        return eax;
    GuestFrame g(0xC);                                      /* ebx, esi, edi: B */
    const uint32_t RES = g.va(0x13), STATS = g.va(0x14), NOW = g.va(0x18), WPN = g.va(0x1C), H = g.va(0x20),
                   CEN = g.va(0x24), ARR = g.va(0x30), FILT = g.va(0x40);
    unit = m32(self + 0x160);
    uint32_t th = m32(unit + 0xDC);
    uint32_t tgt = GObject_FromHandle(th);
    m32(WPN) = th;
    if (!tgt)
        return unit & ~0xFFu;
    uint32_t w = m32(unit + 0xD80);
    m32(WPN) = w;
    m32(STATS) = m32(w + 0x310);
    eax = gcall_at(0x0007156A, 0x0005FE80, 4, {m32(unit + 0xABC)}, regs().set(EAX, w));
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    m32(NOW) = m32(0x002F689C);
    double now = mf(NOW), cd = mf(self + 0x164);
    eax = FnstswAx(eax, now, cd);
    if (!(now > cd))
        return eax & ~0xFFu;
    eax = gcall_at(0x0007159F, 0x00030FE0, 12, {th, m32(WPN), 0}, regs().set(ECX, m32(self + 0x160)));
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    m32(ARR) = 0;
    m32(ARR + 8) = 0;
    m32(ARR + 0xC) = 0;
    m32(ARR + 4) = 0;
    gcall_at(0x000715C0, 0x000D89E0, 0, {}, regs().set(EDI, CEN).set(ESI, tgt));
    unit = m32(self + 0x160);
    uint32_t uh = m32(unit + 0x18);
    m32(FILT + 0xC) = (uint32_t)(int32_t)(int16_t)vcalld(unit, 54, 0);
    m16(FILT) = (uint16_t)uh;
    m32(FILT + 4) = 0xE;
    m32(FILT + 8) = uh;
    gcall(GSectionMgr_GetHandles, 20, {ARR, CEN, m32(m32(STATS) + 0xC0), FilterUnits, FILT},
          regs().set(EDI, m32(g_SectionMgr)).set(ESI, uh));
    int32_t n = (int32_t)m32(ARR + 4);
    uint8_t res = n >= (int32_t)m32(self + 0x170);
    m8(RES) = res;
    bool launch = res;
    if (!res) {
        for (int32_t i = 0; i < n; i++) {
            uint32_t ea = (i <= n - 1 && i >= 0) ? m32(ARR) + 4 * i : ARR + 0xC;
            uint32_t h = m32(ea);
            m32(H) = h;
            if (mf(GObject_FromHandle(h) + 0x100) >= mf(self + 0x16C)) {
                launch = true;
                m8(RES) = 1;
                break;
            }
        }
        if (!launch)
            mf(self + 0x164) = (float)((double)mf(NOW) + mf(self + 0x168));
    }
    if (launch) {
        m8(self + 0x80) = 0;
        mf(self + 0x164) = (float)((double)mf(NOW) + mf(m32(STATS) + 0x98));
        if (m8(RES))
            gcall_at(0x000716BD, 0x0005FEE0, 4, {m32(m32(self + 0x160) + 0xABC)}, regs().set(ESI, m32(WPN)));
    }
    eax = 0;
    if (uint32_t data = m32(ARR)) {
        uint32_t blk = eax = m32(data - 4);
        uint32_t pool = m32(blk + 8);
        m32(blk + 8) = 0;
        if (m32(pool) > blk)
            m32(pool) = blk;
    }
    return (eax & ~0xFFu) | m8(RES);
}

/* GUnitAI vcall thunks used as state-table keys: `mov eax, [ecx]; jmp
 * [eax + N]`. */
static void VThunk(uint32_t off)
{
    g_eax = m32(reg(ECX));
    tailjump(m32(g_eax + off), 0);
}

} // namespace avpe

/* Entries named pending_XXXXXXXX are written but not verified (the run
 * harness could not reach them this round; see notes/fable.md): rename to
 * sub_XXXXXXXX to put them in the build once they can be checked. */
extern "C" {
using namespace avpe;

void sub_0009B900(void)
{
    avpe_verify_enter(0x0009B900);
    ret(GMotionTracker_Construct(reg(ESI)), 0);
    avpe_verify_exit(0x0009B900);
}
void sub_0009BD30(void)
{
    avpe_verify_enter(0x0009BD30);
    GMotionTracker_UpdateRadii(reg(ESI));
    ret_void(0);
    avpe_verify_exit(0x0009BD30);
}
void sub_0009C0F0(void)
{
    avpe_verify_enter(0x0009C0F0);
    ret(GMotionBlip_Construct(reg(EDI)), 0);
    avpe_verify_exit(0x0009C0F0);
}
void sub_0009C470(void)
{
    avpe_verify_enter(0x0009C470);
    ret(GMotionBlip_Process(reg(ECX), reg(EAX)), 0);
    avpe_verify_exit(0x0009C470);
}
void sub_0009A8F0(void)
{
    avpe_verify_enter(0x0009A8F0);
    uint32_t tail;
    uint32_t r = GSynthetic_UpdateVision(reg(EDI), tail);
    if (tail) {
        g_ecx = r;
        g_eax = m32(r);
        tailjump(tail, 0);
    } else {
        ret(r, 0);
    }
    avpe_verify_exit(0x0009A8F0);
}
void sub_0009ACD0(void)
{
    avpe_verify_enter(0x0009ACD0);
    ret(GSynthetic_Disable(reg(EDI)), 0);
    avpe_verify_exit(0x0009ACD0);
}
void sub_0009AD70(void)
{
    avpe_verify_enter(0x0009AD70);
    ret(GSynthetic_Revive(reg(EAX)), 0);
    avpe_verify_exit(0x0009AD70);
}
void sub_0009ADF0(void)
{
    avpe_verify_enter(0x0009ADF0);
    GSynthetic_Overload(reg(ESI));
    ret_void(0);
    avpe_verify_exit(0x0009ADF0);
}
void sub_0009AA50(void)
{
    avpe_verify_enter(0x0009AA50);
    GSynthetic_CreateSpark(reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x0009AA50);
}
void sub_0009AB10(void)
{
    avpe_verify_enter(0x0009AB10);
    GSynthetic_Collapse(reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x0009AB10);
}
void sub_0009A620(void)
{
    avpe_verify_enter(0x0009A620);
    ret(GSynthetic_OnPreRemoveHead(reg(ECX)), 0);
    avpe_verify_exit(0x0009A620);
}
void sub_0009A650(void)
{
    avpe_verify_enter(0x0009A650);
    ret(GSynthetic_AnimOverwrite(reg(ECX), arg(0), arg(1)), 8);
    avpe_verify_exit(0x0009A650);
}
void sub_00099820(void)
{
    avpe_verify_enter(0x00099820);
    bool tail;
    uint32_t r = GSynthetic_OnFilterMessage(reg(ECX), arg(0), tail);
    if (tail) {
        g_edx = arg(0);
        g_eax = r;
        tailjump(GUnit_OnFilterMessage, 1);
    } else {
        ret(r, 4);
    }
    avpe_verify_exit(0x00099820);
}
/* eax is GUnit::IsAttackLocked's (0x3D420) as it leaves it. */
void sub_00099C10(void)
{
    avpe_verify_enter(0x00099C10);
    uint32_t r = GSynthetic_CanAttack(reg(ECX), reg(EAX));
    ret(r, 0);
    avpe_verify_exit(0x00099C10);
}
void sub_00099C60(void)
{
    avpe_verify_enter(0x00099C60);
    ret(GSynthetic_UnlessDisabled(reg(ECX), GUnit_CanBeAttacked, arg(0), arg(1)), 8);
    avpe_verify_exit(0x00099C60);
}
void sub_0009A5F0(void)
{
    avpe_verify_enter(0x0009A5F0);
    ret(GSynthetic_UnlessDisabled(reg(ECX), GUnit_CanBeKnockedBack, arg(0), arg(1)), 8);
    avpe_verify_exit(0x0009A5F0);
}
void sub_00099C90(void)
{
    avpe_verify_enter(0x00099C90);
    ret(GSynthetic_CanBeKnockedDown(reg(ECX), (int32_t)arg(0)), 4);
    avpe_verify_exit(0x00099C90);
}
/* 0x0009A5E0  GSynthetic::DoTerminalEffects: GUnit's, then DropStuff (a tail jump). */
void sub_0009A5E0(void)
{
    avpe_verify_enter(0x0009A5E0);
    uint32_t self = reg(ECX);
    {
        GuestFrame f(4);                                    /* esi */
        gcall(GUnit_DoTerminalEffects, 0, {}, regs().set(ECX, self));
    }
    g_eax = self;
    tailjump(GSynthetic_DropStuff, 0);
    avpe_verify_exit(0x0009A5E0);
}
void sub_0007D990(void)
{
    avpe_verify_enter(0x0007D990);
    ret(GCivilian_IsControllable(reg(ECX)), 0);
    avpe_verify_exit(0x0007D990);
}
/* 0x0007DC50  GSyntheticArmless::OnReceiveMessage: message 0x60030 clears
 * the last command (al 0); the rest go to GNPC's (a tail jump). */
void sub_0007DC50(void)
{
    avpe_verify_enter(0x0007DC50);
    uint32_t msg = arg(0);
    if (m32(msg) == 0x60030) {
        m32(reg(ECX) + 0x46C) = 0;
        ret(msg & ~0xFFu, 4);
    } else {
        g_eax = msg;
        tailjump(GNPC_OnReceiveMessage, 1);
    }
    avpe_verify_exit(0x0007DC50);
}
void sub_00071280(void)
{
    avpe_verify_enter(0x00071280);
    ret(GSyntheticAI_EndDisabledCondition(reg(ECX)), 4);
    avpe_verify_exit(0x00071280);
}
void sub_000716F0(void)
{
    avpe_verify_enter(0x000716F0);
    ret(GInfantryAI_LaunchGrenadeState(reg(ECX)), 0);
    avpe_verify_exit(0x000716F0);
}
void sub_000B0EE0(void)
{
    avpe_verify_enter(0x000B0EE0);
    FoldedTrigger_Init(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x000B0EE0);
}
/* eax is GUnit::Process's (0x392D0): +0xD60's bits with al set. */
void sub_0009A200(void)
{
    avpe_verify_enter(0x0009A200);
    ret(GSynthetic_Process(reg(ECX), reg(EDI)), 0);
    avpe_verify_exit(0x0009A200);
}
void sub_00099890(void)
{
    avpe_verify_enter(0x00099890);
    ret(GSynthetic_OnReceiveMessage(reg(ECX), g_esp + 4), 4);
    avpe_verify_exit(0x00099890);
}
void sub_0009A6B0(void)
{
    avpe_verify_enter(0x0009A6B0);
    ret(GSynthetic_AnimTriggered(reg(ECX), g_esp + 4), 4);
    avpe_verify_exit(0x0009A6B0);
}
void sub_00099CF0(void)
{
    avpe_verify_enter(0x00099CF0);
    uint32_t self = reg(ECX);
    bool tail;
    uint32_t r = GSynthetic_HasFullHealthEx(self, tail);
    if (tail) {
        g_eax = r;
        g_ecx = self;
        tailjump(0x00011180, 0);
    } else {
        ret(r, 0);
    }
    avpe_verify_exit(0x00099CF0);
}
void sub_0009AF20(void)
{
    avpe_verify_enter(0x0009AF20);
    ret(GSynthetic_StoreAttachedItem_(reg(EAX)), 0);
    avpe_verify_exit(0x0009AF20);
}
void sub_00099460(void)
{
    avpe_verify_enter(0x00099460);
    ret(GSynthetic_Upgrade(reg(ECX), reg(EAX)), 0);
    avpe_verify_exit(0x00099460);
}
void sub_0009A510(void)
{
    avpe_verify_enter(0x0009A510);
    ret(GSynthetic_OnPostDamage(reg(ECX), g_esp + 4), 16);
    avpe_verify_exit(0x0009A510);
}
void sub_0009BD90(void)
{
    avpe_verify_enter(0x0009BD90);
    ret(GMotionTracker_Process(reg(ECX)), 0);
    avpe_verify_exit(0x0009BD90);
}
void sub_0009C2B0(void)
{
    avpe_verify_enter(0x0009C2B0);
    ret(GMotionBlip_Render(reg(ECX)), 0);
    avpe_verify_exit(0x0009C2B0);
}
void sub_00071500(void)
{
    avpe_verify_enter(0x00071500);
    ret(GInfantryAI_LaunchGrenadeCondition(reg(ECX)), 4);
    avpe_verify_exit(0x00071500);
}
void sub_00071710(void) { avpe_verify_enter(0x00071710); VThunk(0x8C); avpe_verify_exit(0x00071710); }
void sub_0007E0B0(void) { avpe_verify_enter(0x0007E0B0); VThunk(0xE0); avpe_verify_exit(0x0007E0B0); }
void sub_0007E0C0(void) { avpe_verify_enter(0x0007E0C0); VThunk(0x88); avpe_verify_exit(0x0007E0C0); }
void sub_0007E0D0(void) { avpe_verify_enter(0x0007E0D0); VThunk(0xCC); avpe_verify_exit(0x0007E0D0); }
void sub_0007E0E0(void) { avpe_verify_enter(0x0007E0E0); VThunk(0x70); avpe_verify_exit(0x0007E0E0); }
void sub_0007E0F0(void) { avpe_verify_enter(0x0007E0F0); VThunk(0x78); avpe_verify_exit(0x0007E0F0); }

} // extern "C"


/* ======================================================================
 * GSynthetic, hand-written (part). 0xD80 an embedded object, 0xDF4 the
 * health state (1 collapsed, 2 disabled, 3 revived), 0xE58 / 0xE5C saved
 * health, 0xE60 its item list, 0xE64 headless.
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

/* 0x000992F0  GSynthetic::GSynthetic() (eax: this): the marine (outside
 * the class-table build a player unit), its embedded object (0xDA8E0) and
 * item list (0x26E10, starting from the class's 0x8BC). */
uint32_t SY_Ctor(uint32_t self)
{
    GuestPush s{g_esi, g_edi};
    Regs R = regs().set(EDI, self);
    gcall_at(0x000992F9, 0x00032280, 0, {}, Regs(R).set(EAX, self));
    const uint32_t build = m32(0x0026B410);
    m32(self) = 0x0023CCEC;
    if (!build)
        m8(self + 0x470) = 1;
    m32(self) = 0x0022AE74;
    gcall_at(0x00099320, 0x000DA8E0, 0, {}, Regs(R).set(ECX, self + 0xD80));
    gcall_at(0x0009932D, 0x00026E10, 0, {}, Regs(R).set(ECX, self + 0xE60).set(ESI, self + 0xE60));
    if (!m32(0x0026B410))
        m32(self + 0xE60) = m32(self + 0x8BC);
    return self;
}

/* 0x00099370  GSynthetic::LoadEx(CLoadSaveBuffer &) (ret 4): GUnit's;
 * the head off if it was; its health state replayed (collapsed and
 * disabled keep their health and damage figures); vision; a carried item
 * stored again and told the carry speed; a carried item's move state
 * restarted. */
uint32_t SY_LoadEx(uint32_t self, uint32_t buf)
{
    GuestPush s{g_edi};
    const uint32_t L = g_esp;
    Regs R = regs().set(EDI, self);
    uint32_t eax = gcall_at(0x0009937D, 0x00039050, 4, {buf}, Regs(R).set(ECX, self).set(EAX, buf));
    if (m8(self + 0xE64))
        eax = gcall_at(0x0009938E, 0x00044710, 0, {}, Regs(R).set(EAX, self));
    const uint32_t st = m32(self + 0xDF4);
    if (st == 1) {
        gcall(0x0009AB10, 0, {}, Regs(R).set(EAX, self));
        gcall(0x0009ACD0, 0, {}, R);
    } else if (st == 2) {
        m32(self + 0x100) = m32(self + 0xE5C);
        m32(L + 8) = m32(self + 0xFC);
        m32(self + 0x104) = m32(self + 0xE58);
        m32(self + 0xE58) = 0;
        m32(self + 0xE5C) = 0;
        gcall(0x0009AB10, 0, {}, Regs(R).set(EAX, self));
        gcall(0x0009ACD0, 0, {}, R);
        m32(self + 0xFC) = m32(L + 8);
    } else if (st == 3) {
        gcall_at(0x00099406, 0x0009AD70, 0, {}, Regs(R).set(EAX, self));
    }
    eax = gcall_at(0x0009940B, 0x0009A8F0, 0, {}, R);
    const uint32_t h = m32(self + 0x250);
    if (h) {
        m32(self + 0x254) = h;
        gcall_at(0x00099420, 0x0009B1D0, 0, {}, Regs(R).set(EAX, h));
        const uint32_t h2 = m32(self + 0x254);
        const uint32_t o = GObject_FromHandle(h2);
        m32(L + 8) = h2;
        eax = o;
        if (o)
            eax = vcall(o, 5, 4, {m32(0x00206BE0)}, Regs(R).set(EDX, m32(o)).set(EAX, m32(0x00206BE0)));
    }
    eax = m32(self + 0x254);
    if (eax) {
        GuestPush e{g_esi};
        eax = gcall_at(0x00099457, 0x0003BFC0, 0, {}, Regs(R).set(ESI, self));
    }
    return eax;
}

} // namespace

extern "C" {
void sub_000992F0(void) { avpe_verify_enter(0x000992F0); ret(SY_Ctor(reg(EAX)), 0); avpe_verify_exit(0x000992F0); }
void sub_00099370(void) { avpe_verify_enter(0x00099370); ret(SY_LoadEx(reg(ECX), arg(0)), 4); avpe_verify_exit(0x00099370); }
} // extern "C"

namespace {

uint32_t SY_Crc(uint32_t str)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (uint32_t p = str; m8(p); p++)
        crc = (crc >> 8) ^ m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF));
    return crc;
}
uint32_t SY_ClassId(uint32_t o) { const uint32_t c = m32(o + 0x24); return c ? m32(c) : 0; }
uint32_t SY_Cast(uint32_t o, uint32_t to, Regs R) { return gcall(0x001474DA, 0, {o, 0, 0x0027E09C, to, 0}, R.set(EAX, o)); }
long double SY_Sin(double a) { long double r = a; __asm__("fsin" : "+t"(r)); return r; }
long double SY_Cos(double a) { long double r = a; __asm__("fcos" : "+t"(r)); return r; }
double SY_Mul53(long double a, float b)
{
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfmuls %3\n\tfldcw %1" : "+t"(a), "=m"(old) : "m"(cw), "m"(b));
    return (double)a;
}
double SY_Atan2(double y, double x)
{
    uint16_t old, cw = 0x023F;
    long double r;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfldl %3\n\tfldl %4\n\tfpatan\n\tfldcw %1" : "=t"(r), "=m"(old) : "m"(cw), "m"(y), "m"(x));
    return (double)r;
}
double SY_Fmod(double a, double b)
{
    fpush(a);
    fpush(b);
    gcall(0x00151FB2, 0, {});
    return fpop();
}

/* 0x0009B330  (eax: the item, ecx: this; (pos, rot, bool dropped), ret
 * 12) The item put down: let go (slot 44 (1, 0)), placed and turned,
 * started (slot 6), at its location (slot 24), its anim speed reset; a
 * dropped one plays its drop anim (0x1D) and its weapon restarts; a placed
 * one's weapon quietly dies and its owner rests. */
uint32_t SY_PlaceItem(uint32_t self, uint32_t item, uint32_t args)
{
    GuestPush s{g_ebx, g_esi, g_edi};
    Regs R = regs().set(ESI, item).set(EDI, self);
    vcall(item, 0xB0 / 4, 8, {1, 0}, Regs(R).set(EAX, m32(item)));
    vcall(item, VS_SetPos, 4, {m32(args)}, Regs(R).set(EDX, m32(item)).set(EAX, m32(args)));
    vcall(item, VS_SetRot, 4, {m32(args + 4)}, Regs(R).set(EDX, m32(item)).set(EAX, m32(args + 4)));
    vcall(item, 6, 0, {}, Regs(R).set(EDX, m32(item)));
    const uint32_t loc = vcall(self, 0x54 / 4, 0, {}, Regs(R).set(EAX, m32(self)).set(EBX, m32(item)));
    vcall(item, 0x60 / 4, 4, {loc}, Regs(R).set(EBX, m32(item)).set(EAX, loc));
    m32(item + 0xD20) = m32(item + 0xD30);
    g_ecx = m32(item + 0xD30);
    uint32_t eax;
    if (m8(args + 8)) {
        gcall_at(0x0009B39B, 0x000D99F0, 20, {0x1D, 0x3F800000, 0, 1, 0}, Regs(R).set(EAX, 0));
        const uint32_t w = vcall(item, 0xCC / 4, 0, {}, Regs(R).set(EDX, m32(item)));
        eax = w;
        if (w)
            eax = vcall(w, 6, 0, {}, Regs(R).set(EDX, m32(w)));
        return eax;
    }
    const uint32_t w = vcall(item, 0xCC / 4, 0, {}, Regs(R).set(EAX, m32(item)));
    eax = w;
    if (w) {
        R.set(EDI, w);
        const uint32_t o = vcall(item, 0x20 / 4, 0, {}, Regs(R).set(EDX, m32(item)));
        vcall(o, 5, 4, {m32(0x00206BE0)}, Regs(R).set(EDX, m32(o)).set(ECX, m32(0x00206BE0)));
        eax = vcall(w, 5, 4, {0x501502F9}, Regs(R).set(EDX, m32(w)));
    }
    return eax;
}

/* 0x0009B3F0  (ebx: the item, edi: this, esi: CVector out) A spot to
 * put it down: ahead of the synthetic along its facing by both radii plus
 * 0x251F54, on the ground; clear of objects and of the world. al. */
uint32_t SY_FindDropSpot(uint32_t self, uint32_t item, uint32_t out, uint32_t eax)
{
    GuestFrame f(8);
    const uint32_t L = g_esp;
    Regs R = regs().set(EBX, item).set(EDI, self).set(ESI, out);
    if (!item)
        return eax & ~0xFFu;
    const uint32_t rot = vcall(self, VS_GetRot, 0, {}, Regs(R).set(EAX, m32(self)));
    m32(L + 4) = m32(rot + 8);
    const double r = SY_Fmod(mf(L + 4), mf(0x002070CC));
    mf(L) = (float)r;
    if (r < (double)mf(0x00251EF8))
        mf(L) = (float)((double)mf(0x002070CC) + mf(L));
    mf(L + 4) = (float)(((double)mf(self + 0xD8) + mf(item + 0xD8)) + mf(0x00251F54));
    const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
    m32(out) = m32(pos);
    m32(out + 4) = m32(pos + 4);
    m32(out + 8) = m32(pos + 8);
    mf(out) = (float)(SY_Mul53(SY_Sin(mf(L)), mf(L + 4)) + mf(out));
    mf(out + 4) = (float)((double)mf(out + 4) - SY_Mul53(SY_Cos(mf(L)), mf(L + 4)));
    const uint32_t w = m32(0x002F6880);
    gcall_at(0x0009B4A9, 0x000DB250, 16, {w, m32(out), m32(out + 4), m32(out + 8)}, Regs(R).set(EDX, L - 0xC).set(ECX, m32(out + 8)).set(EAX, m32(out + 4)));
    mf(out + 8) = (float)fpop();
    const uint32_t list = m32(0x002CC2F8);
    eax = gcall_at(0x0009B4C4, 0x000DD560, 20, {list, L, self, 2, 0}, Regs(R).set(EAX, out).set(ECX, list));
    if (m32(eax))
        return eax & ~0xFFu;
    eax = gcall_at(0x0009B4DA, 0x000DD880, 12, {m32(0x002CC2F8), self, 0}, Regs(R).set(EAX, out).set(EDX, m32(0x002CC2F8)));
    if ((uint8_t)eax)
        return eax & ~0xFFu;
    return (eax & ~0xFFu) | 1;
}

/* 0x0009B1D0  GSynthetic::StoreItem() (edi: this): the item it picked up
 * (0x254, a GItem) let go, carried (slot 43 on the carry point 0x305AD8),
 * hidden (slot 56); it is now carried (0x250) and plays the store anim; a
 * marine-class item makes the synthetic attack... (0x60030, type 5, as
 * its own order) and its squad slot frozen (0x10000000, slots 22, 20). */
uint32_t SY_StoreItem(uint32_t self)
{
    GuestFrame f(0x24);
    GuestPush s{g_esi};
    const uint32_t L = g_esp;
    Regs R = regs().set(EDI, self);
    const uint32_t h = m32(self + 0x254);
    m32(L + 4) = h;
    const uint32_t it = SY_Cast(GObject_FromHandle(h), 0x00280A34, Regs(R).set(ECX, h >> 16));
    if (!it)
        return 0;
    R.set(ESI, it);
    vcall(it, 0xB0 / 4, 8, {1, 0}, Regs(R).set(EDX, m32(it)));
    vcall(it, 0xAC / 4, 20, {self, 0, m32(0x00305AD8), 1, 0}, Regs(R).set(EAX, m32(it)).set(ECX, m32(0x00305AD8)));
    vcall(it, 0xE0 / 4, 4, {1}, Regs(R).set(EDX, m32(it)));
    m32(self + 0x250) = m32(self + 0x254);
    uint32_t eax = gcall_at(0x0009B25D, 0x000D99F0, 20, {0x15, 0x3F800000, 0, 0, 0}, Regs(R).set(EAX, 0));
    const uint32_t cls = SY_ClassId(it);
    const uint32_t crc = SY_Crc(0x0024C154);
    if (cls != crc)
        return crc;
    m32(L + 0x20) = m32(0x00206A90);
    m32(L + 0x18) = m32(0x00206A88);
    m32(L + 0x1C) = m32(0x00206A8C);
    m32(L + 8) = 0x00060030;
    m8(L + 0x10) = 5;
    m32(L + 0x14) = 0;
    m8(L + 0x24) = 0;
    m32(L + 0xC) = m32(self + 0x18);
    if ((uint8_t)vcall(self, VS_OnFilterMessage, 4, {L + 8}, Regs(R).set(EAX, m32(self)).set(EDX, m32(self + 0x18))))
        vcall(self, VS_OnReceiveMessage, 4, {L + 8}, Regs(R).set(EDX, m32(self)).set(EAX, L + 8));
    const uint32_t m = m32(m32(self + 0x29C) + 0x40);
    m32(m + 0x3C) |= 0x10000000;
    uint32_t c = m32(m32(self + 0x29C) + 0x40);
    vcall(c, 0x58 / 4, 0, {}, Regs(R).set(EAX, m32(c)));
    c = m32(m32(self + 0x29C) + 0x40);
    eax = vcall(c, 0x50 / 4, 0, {}, Regs(R).set(EDX, m32(c)));
    return eax;
}

/* 0x0009AF80  GSynthetic::DropItem() (this on the stack; ret 4): the item
 * it is picking up or carrying is put down: a marine-class item next to a
 * live marine it is ordered to (0xDF0, within 0.5) goes onto that marine
 * (0x20048 message, type 8); otherwise shown again and put down at the
 * drop spot (facing its way, or the item's own place when it has no
 * owner). The order cleared, the move state restarted. */
uint32_t SY_DropItem(uint32_t argSlot)
{
    GuestFrame f(0x28);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp};
    const uint32_t self = m32(argSlot);
    const uint32_t h = m32(self + 0x254);
    uint32_t item = GObject_FromHandle(h);
    GuestPush s2{g_esi};
    m32(argSlot) = h;
    Regs R = regs().set(EBP, self).set(EBX, item);
    bool go = true;
    if (!item) {
        const uint32_t h2 = m32(self + 0x250);
        item = GObject_FromHandle(h2);
        m32(argSlot) = h2;
        R.set(EBX, item);
        go = item != 0;
    }
    if (go) {
        GuestPush e{g_edi};
        const uint32_t L2 = g_esp;
        gcall_at(0x0009AFCE, 0x0009B3F0, 0, {}, Regs(R).set(EDI, self).set(ESI, L2 + 0x1C));
        bool done = false;
        if (SY_ClassId(item) == SY_Crc(0x0024C154)) {
            const uint32_t h3 = m32(self + 0xDF0);
            const uint32_t o = GObject_FromHandle(h3);
            m32(argSlot) = o;
            if (o && !(uint8_t)vcall(o, 0xDC / 4, 0, {}, Regs(R).set(EDX, m32(o)).set(ESI, o))) {
                const uint32_t p = vcall(o, VS_GetPos, 0, {}, Regs(R).set(EAX, m32(o)).set(ESI, o));
                m32(L2 + 0x30) = m32(p + 8);
                m32(L2 + 0x28) = m32(p);
                m32(L2 + 0x2C) = m32(p + 4);
                if ((uint8_t)gcall_at(0x0009B078, 0x000D8D40, 8, {o, 0x3F000000}, Regs(R).set(EAX, L2 + 0x1C).set(ESI, L2 + 0x28).set(EDI, item))) {
                    const uint32_t oo = m32(argSlot);
                    const uint32_t p2 = vcall(oo, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(oo)));
                    m32(L2 + 0x1C) = m32(p2);
                    m32(L2 + 0x20) = m32(p2 + 4);
                    m32(L2 + 0x24) = m32(p2 + 8);
                    const uint32_t rot = vcall(self, VS_GetRot, 0, {}, Regs(R).set(EDX, m32(self)));
                    m32(L2 + 0x10) = m32(rot);
                    m32(L2 + 0x14) = m32(rot + 4);
                    m32(L2 + 0x18) = m32(rot + 8);
                    gcall(0x0009B330, 12, {L2 + 0x1C, L2 + 0x10, 0}, Regs(R).set(EAX, item).set(ECX, self));
                    m32(L2 + 0x34) = m32(self + 0x250);
                    const uint32_t h4 = m32(self + 0xDF0);
                    const uint32_t mar = GObject_FromHandle(h4);
                    m32(L2 + 0x2C) = h4;
                    m32(L2 + 0x28) = 0x00020048;
                    m8(L2 + 0x30) = 8;
                    if ((uint8_t)vcall(mar, VS_OnFilterMessage, 4, {L2 + 0x28}, Regs(R).set(EDX, m32(mar)).set(EAX, L2 + 0x28).set(ESI, mar)))
                        vcall(mar, VS_OnReceiveMessage, 4, {L2 + 0x28}, Regs(R).set(EDX, m32(mar)).set(EAX, L2 + 0x28).set(ESI, mar));
                    done = true;
                }
            }
        }
        if (!done) {
            vcall(item, 0xE0 / 4, 4, {0}, Regs(R).set(EDX, m32(item)));
            if (vcall(item, 0xB4 / 4, 0, {}, Regs(R).set(EAX, m32(item)))) {
                const uint32_t rot = vcall(self, VS_GetRot, 0, {}, Regs(R).set(EDX, m32(self)));
                m32(L2 + 0x10) = m32(rot);
                m32(L2 + 0x14) = m32(rot + 4);
                m32(L2 + 0x18) = m32(rot + 8);
            } else {
                const uint32_t rot = vcall(item, VS_GetRot, 0, {}, Regs(R).set(EDX, m32(item)));
                m32(L2 + 0x10) = m32(rot);
                m32(L2 + 0x14) = m32(rot + 4);
                m32(L2 + 0x18) = m32(rot + 8);
                const uint32_t p = vcall(item, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(item)));
                m32(L2 + 0x1C) = m32(p);
                m32(L2 + 0x20) = m32(p + 4);
                m32(L2 + 0x24) = m32(p + 8);
            }
            gcall(0x0009B330, 12, {L2 + 0x1C, L2 + 0x10, 1}, Regs(R).set(EAX, item).set(ECX, self));
        }
    }
    R.set(ESI, self);
    m32(self + 0xDF0) = 0;
    gcall_at(0x0009B1B5, 0x0003BFC0, 0, {}, R);
    return gcall_at(0x0009B1BA, 0x0003BF60, 0, {}, R);
}

/* 0x0009AE30  (eax: this) Whatever it holds at either carry point
 * (0x305AD4, then 0x305AD8) is put down where it stands, facing its way;
 * the order cleared, the move state restarted. */
uint32_t SY_DropAll(uint32_t self)
{
    GuestFrame f(0x1C);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    const uint32_t L = g_esp;
    Regs R = regs().set(ESI, self).set(EDI, L + 0x10).set(EBP, 0);
    uint32_t u = 0;
    for (uint32_t pt : {0x00305AD4u, 0x00305AD8u}) {
        const uint32_t id = m32(pt);
        R.set(EBX, id);
        const uint32_t p = gcall(0x00031B60, 0, {}, Regs(R).set(EAX, self));
        const uint32_t h = m32(p);
        m32(L + 0x10) = h;
        if (h) {
            u = SY_Cast(GObject_FromHandle(h), 0x002821F4, Regs(R).set(ECX, h >> 16));
            R.set(EBP, u);
        }
    }
    if (u) {
        const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
        m32(L + 0x20) = m32(pos);
        m32(L + 0x24) = m32(pos + 4);
        m32(L + 0x28) = m32(pos + 8);
        const uint32_t rot = vcall(self, VS_GetRot, 0, {}, Regs(R).set(EDX, m32(self)));
        m32(L + 0x14) = m32(rot);
        m32(L + 0x18) = m32(rot + 4);
        m32(L + 0x1C) = m32(rot + 8);
        gcall_at(0x0009AF04, 0x0009B330, 12, {L + 0x20, L + 0x14, 1}, Regs(R).set(EAX, u).set(ECX, self));
    }
    m32(self + 0xDF0) = 0;
    gcall_at(0x0009AF13, 0x0003BFC0, 0, {}, R);
    return gcall_at(0x0009AF18, 0x0003BF60, 0, {}, R);
}

/* 0x0009B4F0  GSynthetic::MoveToPickUp(CMoveMessage *, HGOBJECT) (ret
 * 8): the move order filled in for walking to the item: from it, to the
 * item's position within 0.2; for a unit, a point short of it by both
 * radii less 0x251F50 (at least 0.1), on the side facing the synthetic,
 * clipped to the world and on the ground. */
uint32_t SY_MoveToPickUp(uint32_t self, uint32_t argSlot)
{
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp};
    const uint32_t m = m32(argSlot), h = m32(argSlot + 4);
    GuestPush s2{g_esi};
    m32(m + 4) = m32(self + 0x18);
    m32(m + 0xC) = h;
    const uint32_t o = GObject_FromHandle(h);
    GuestPush s3{g_edi};
    Regs R = regs().set(EBP, self).set(ESI, m).set(EBX, h >> 16);
    const uint32_t p = vcall(o, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(o)));
    const uint32_t v = m + 0x10;
    R.set(EDI, v);
    m32(v) = m32(p);
    m32(v + 4) = m32(p + 4);
    m32(v + 8) = m32(p + 8);
    m32(m + 0x1C) = 0;
    m32(m + 0x28) = 0x3E4CCCCD;
    m32(m + 0xC) = 0;
    const uint32_t u = SY_Cast(GObject_FromHandle(h), 0x002821F4, Regs(R).set(EBX, GObject_FromHandle(h)));
    if (!u)
        return 0;
    const double d = ((double)mf(u + 0xD8) + mf(self + 0xD8)) - mf(0x00251F50);
    mf(argSlot + 4) = (float)d;
    if (d < (double)mf(0x00251EF8))
        m32(argSlot + 4) = 0x3DCCCCCD;
    mf(argSlot) = (float)SY_Atan2((double)mf(v) - mf(self + 0x40), (double)mf(self + 0x44) - mf(v + 4));
    double r = SY_Fmod((double)mf(0x00206BD4) + mf(argSlot), mf(0x002070CC));
    if (r < (double)mf(0x00251EF8))
        r += mf(0x002070CC);
    mf(v) = (float)(SY_Mul53(SY_Sin(r), mf(argSlot + 4)) + mf(v));
    mf(m + 0x14) = (float)((double)mf(m + 0x14) - SY_Mul53(SY_Cos(r), mf(argSlot + 4)));
    gcall_at(0x0009B5EF, 0x000DBE80, 4, {0x40000000}, Regs(R).set(EAX, m32(0x002F6AE4)).set(ECX, 0).set(EDX, v));
    const uint32_t w = m32(0x002F6880);
    const uint32_t r2 = gcall_at(0x0009B60F, 0x000DB250, 16, {w, m32(v), m32(v + 4), m32(v + 8)}, Regs(R).set(EAX, w).set(EDX, m32(v + 8)));
    mf(m + 0x18) = (float)fpop();
    return r2;
}

} // namespace

extern "C" {
void sub_0009AE30(void) { avpe_verify_enter(0x0009AE30); ret(SY_DropAll(reg(EAX)), 0); avpe_verify_exit(0x0009AE30); }
void sub_0009AF80(void) { avpe_verify_enter(0x0009AF80); ret(SY_DropItem(g_esp + 4), 4); avpe_verify_exit(0x0009AF80); }
void sub_0009B1D0(void) { avpe_verify_enter(0x0009B1D0); ret(SY_StoreItem(reg(EDI)), 0); avpe_verify_exit(0x0009B1D0); }
void sub_0009B330(void) { avpe_verify_enter(0x0009B330); ret(SY_PlaceItem(reg(ECX), reg(EAX), g_esp + 4), 12); avpe_verify_exit(0x0009B330); }
void sub_0009B3F0(void) { avpe_verify_enter(0x0009B3F0); ret(SY_FindDropSpot(reg(EDI), reg(EBX), reg(ESI), reg(EAX)), 0); avpe_verify_exit(0x0009B3F0); }
void sub_0009B4F0(void) { avpe_verify_enter(0x0009B4F0); ret(SY_MoveToPickUp(reg(ECX), g_esp + 4), 8); avpe_verify_exit(0x0009B4F0); }
} // extern "C"

namespace {

/* 0x00014800  GTaskMarineSyntheticRogue::CheckHealth() (ecx: the task):
 * with any units of its class (0x307310) about, go heal (state 4) when
 * health (0x78) is under 0x251FE8 of the maximum (0x7C), or, while the
 * synthetic carries something, under 0x2520B4 of it. */
uint32_t ST_CheckHealth(uint32_t self)
{
    GuestPush s{g_ebx};
    const uint32_t cls = m32(0x00307310);
    GuestPush s2{g_esi, g_edi};
    const uint32_t pm = m32(m32(self + 0x50) + 0x4C);
    Regs R = regs().set(EBX, cls).set(ESI, pm).set(EDI, self);
    uint32_t eax = gcall_at(0x00014816, 0x0005EED0, 0, {}, R);
    if (!eax)
        return 0;
    auto sw = [](uint32_t e, double a, double b) {
        const uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
        return (e & 0xFFFF0000u) | cc;
    };
    const double a = (double)mf(self + 0x7C) * mf(0x00251FE8), b = mf(self + 0x78);
    eax = sw(eax, b, a);
    g_ecx = 4;
    if (b < a)
        m32(self + 0x70) = 4;
    g_edx = m32(self + 0x74);
    eax = m32(g_edx + 0x264);
    if (!eax)
        return 0;
    const double c = (double)mf(self + 0x7C) * mf(0x002520B4);
    eax = sw(eax, c, b);
    if (c > b)
        m32(self + 0x70) = 4;
    return eax;
}

/* 0x00014860  GTaskMarineSyntheticRogue::GoHeal() (ecx: the task): a
 * synthetic carrying nothing and not already following a unit of the
 * class (0x307310) goes after the nearest one (FindClosest, mask 0x1C0):
 * a follow order (0x20033, type 5). */
uint32_t ST_GoHeal(uint32_t self)
{
    GuestFrame f(0x20);
    GuestPush s{g_esi};
    const uint32_t L = g_esp;
    Regs R = regs().set(ESI, self);
    const uint32_t u = m32(self + 0x74);
    if (m32(u + 0x264))
        return u;
    const uint32_t h = m32(u + 0x4A0);
    const uint32_t o = GObject_FromHandle(h);
    m32(L + 4) = h;
    if (o) {
        const uint32_t r = vcall(o, VS_IsDerivedFromClassId, 4, {m32(0x00307310)}, Regs(R).set(EDX, m32(o)).set(EAX, m32(0x00307310)));
        if ((uint8_t)r)
            return r;
    }
    uint32_t r;
    {
        GuestPush e{g_edi};
        const uint32_t uu = m32(self + 0x74);
        const uint32_t p = vcall(uu, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(uu)));
        m32(L + 8) = m32(p);
        m32(L + 0x10) = m32(p + 8);
        m32(L + 0xC) = m32(p + 4);
        const uint32_t list = m32(m32(m32(self + 0x50) + 0x4C) + 0x4E4);
        r = gcall_at(0x000148E0, 0x0001A9A0, 12, {self, m32(0x00307310), 0}, Regs(R).set(EAX, 0x1C0).set(ECX, list).set(EDI, L + 8).set(EDX, m32(p + 4)));
    }
    if (!r)
        return 0;
    m32(L + 0x20) = m32(m32(r + 4) + 0x18);
    m32(L + 0x14) = 0x00020033;
    m8(L + 0x1C) = 5;
    m32(L + 0x18) = 0;
    return gcall_at(0x00014911, 0x00032AA0, 4, {L + 0x14}, Regs(R).set(EAX, m32(self + 0x74)).set(EDX, L + 0x14));
}

struct SYAITransition { uint32_t from, cond, to; uint8_t prio; uint32_t name; };
const SYAITransition kSYAITransitions[7] = {
    { 0x0270F0, 0x071240, 0x011110, 0xF0, 0x251C58 },
    { 0x027100, 0x071240, 0x011110, 0xF0, 0x251C4C },
    { 0x0270B0, 0x071240, 0x011110, 0xF0, 0x24F780 },
    { 0x0270C0, 0x071240, 0x011110, 0xF0, 0x24F920 },
    { 0x0270D0, 0x071240, 0x011110, 0xF0, 0x251C38 },
    { 0x071710, 0x071240, 0x011110, 0xF0, 0x23B870 },
    { 0x011110, 0x071280, 0x0270F0, 0xF0, 0x23B860 },
};

/* 0x00071140  (esi: this) a synthetic AI constructor: GUnitAI's; during
 * the class-table build its rows are added to the table (every busy state
 * can be interrupted by 0x71240 into the set-up state, which leaves for
 * idle by 0x71280) and registered. */
uint32_t SYAI_Ctor(uint32_t self)
{
    gcall_at(0x00071146, 0x000B3F20, 4, {self}, regs().set(ESI, self));
    const uint32_t build = m32(0x0026B410);
    m32(self) = 0x0023B5DC;
    if (!build)
        return self;
    GuestPush s{g_ebx};
    const uint32_t table = m32(self + 0x78);
    for (const SYAITransition &t : kSYAITransitions)
        gcall(0x000E0A20, 16, {table, t.to, t.prio, t.name}, regs().set(EAX, t.cond).set(ECX, t.from).set(EBX, table).set(ESI, self));
    gcall_at(0x0007123B, 0x000E09A0, 0, {}, regs().set(EBX, table).set(ESI, self));
    return self;
}

/* 0x00071240  (ecx: the AI; (bool), ret 4) its unit is busy (slot 105):
 * the AI's move target (0xCC) cleared. al. */
uint32_t SYAI_BusyCondition(uint32_t self)
{
    GuestPush s{g_esi};
    const uint32_t u = m32(self + 0xC);
    const uint32_t r = vcall(u, 0x1A4 / 4, 0, {}, regs().set(EAX, m32(u)).set(ESI, self));
    if (!(uint8_t)r)
        return r & ~0xFFu;
    m32(self + 0xCC) = m32(0x00206A88);
    m32(self + 0xD0) = m32(0x00206A8C);
    m32(self + 0xD4) = m32(0x00206A90);
    g_ecx = m32(0x00206A88);
    g_edx = m32(0x00206A8C);
    return (m32(0x00206A90) & ~0xFFu) | 1;
}

} // namespace

extern "C" {
void sub_00014800(void) { avpe_verify_enter(0x00014800); ret(ST_CheckHealth(reg(ECX)), 0); avpe_verify_exit(0x00014800); }
void sub_00014860(void) { avpe_verify_enter(0x00014860); ret(ST_GoHeal(reg(ECX)), 0); avpe_verify_exit(0x00014860); }
void sub_00071140(void) { avpe_verify_enter(0x00071140); ret(SYAI_Ctor(reg(ESI)), 0); avpe_verify_exit(0x00071140); }
void sub_00071240(void) { avpe_verify_enter(0x00071240); ret(SYAI_BusyCondition(reg(ECX)), 4); avpe_verify_exit(0x00071240); }
} // extern "C"

namespace {

uint32_t SYT_Base(uint32_t self, uint32_t &eax)
{
    eax = gcall(0x000A0310, 0, {}, regs().set(ECX, self).set(ESI, self));
    if (!m8(self + 0x15C))
        return 0;
    eax = (eax & ~0xFFu) | m8(self + 0x15C);
    if (!m8(self + 0x1B0)) {
        eax &= ~0xFFu;
        return 0;
    }
    return 1;
}

/* 0x000B0CA0  GSyntheticPickUpTrigger::Process(): GTrigger's; while
 * active and checking, set (0x170) when its synthetic (0x250) carries
 * something. al: 0. */
uint32_t SYT_PickUpProcess(uint32_t self)
{
    GuestPush s{g_ecx, g_esi};
    const uint32_t L = g_esp;
    uint32_t eax;
    if (!SYT_Base(self, eax))
        return eax & ~0xFFu;
    const uint32_t h = m32(self + 0x250);
    if (h) {
        m32(L + 4) = h;
        const uint32_t o = GObject_FromHandle(h);
        const uint32_t sy = gcall_at(0x000B0CE9, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x002821A8, 0}, regs().set(EAX, o).set(ESI, self));
        if (sy && m32(sy + 0x250)) {
            m8(self + 0x170) = 1;
            g_ecx = m32(sy + 0x250);
            return sy & ~0xFFu;
        }
        eax = sy;
    } else {
        eax = 0;
    }
    m8(self + 0x170) = 0;
    return eax & ~0xFFu;
}

/* 0x000B0F10  GSyntheticDropTrigger::Process(): GTrigger's; while active
 * and checking, set (0x170) when its synthetic (0x250) is dropping (state
 * 0x1B) within the radius (0x254) in the plane. al: 0. */
uint32_t SYT_DropProcess(uint32_t self)
{
    GuestFrame f(0x10);
    GuestPush s{g_esi, g_edi};
    const uint32_t L = g_esp;
    uint32_t eax;
    if (!SYT_Base(self, eax))
        return eax & ~0xFFu;
    const uint32_t h = m32(self + 0x250);
    if (h) {
        m32(L + 8) = h;
        const uint32_t o = GObject_FromHandle(h);
        const uint32_t sy = gcall_at(0x000B0F68, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x002821A8, 0}, regs().set(EAX, o).set(ESI, self));
        eax = sy;
        if (sy && m32(sy + 0x1C0) == 0x1B) {
            uint32_t d;
            {
                GuestPush b{g_ebx};
                Regs R = regs().set(ESI, self).set(EDI, sy);
                const uint32_t a = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
                const uint32_t p = vcall(sy, VS_GetPos, 0, {}, Regs(R).set(EAX, m32(sy)).set(EBX, a));
                d = gcall_at(0x000B0F98, 0x00027420, 0, {}, Regs(R).set(ECX, a).set(EDX, p).set(EAX, L + 0xC).set(EBX, a));
            }
            const double dy = mf(d + 4), dx = mf(d), r = mf(self + 0x254);
            const double d2 = dx * dx + dy * dy, r2 = r * r;
            const uint32_t cc = (r2 != r2 || d2 != d2) ? 0x4500 : r2 < d2 ? 0x0100 : r2 == d2 ? 0x4000 : 0;
            eax = (d & 0xFFFF0000u) | 0x3000 | cc;
            if (!(r2 < d2 || r2 != r2 || d2 != d2)) {
                m8(self + 0x170) = 1;
                return eax & ~0xFFu;
            }
        }
    } else {
        eax = 0;
    }
    m8(self + 0x170) = 0;
    return eax & ~0xFFu;
}

/* 0x000B0BD0  SpecifyEditable (EditableInfo *&) (ret 4): GTrigger's, then
 * pTargetObj (0x24C) and hTarget (0x250). */
const classgen::Editable ed_000B0BD0[] = {
    {AVPE_STR(0x00229E94, "pTargetObj"), 4, 1, 0x24C, AVPE_STR(0x002298AC, "CPresetFillData *")},
    {AVPE_STR(0x00229E70, "hTarget"), 4, 1, 0x250, AVPE_STR(0x00216374, "DWORD")},
};

/* 0x0007D9E0  a GMarine destructor body (ecx: this; ret 4): its heap
 * block (0xDDC) freed, then ~GUnit. */
uint32_t SY_MarineDtor(uint32_t self)
{
    GuestPush s{g_esi};
    const uint32_t b = m32(self + 0xDDC);
    if (b) {
        const uint32_t h = m32(b - 4), c = m32(h + 8);
        m32(h + 8) = 0;
        if (m32(c) > h)
            m32(c) = h;
    }
    m32(self + 0xDDC) = 0;
    gcall_at(0x0007DA0B, 0x00032830, 0, {}, regs().set(ECX, self).set(ESI, self).set(EDX, 0));
    return self;
}

/* 0x0009C250  an effect's destructor body (ecx: this): its embedded
 * object (0x80) destroyed; outside the class-table build its emitter
 * (+0x68) released and the live count (0x2F6780) dropped if it was
 * counted (+0x64). */
uint32_t SY_EffectDtor(uint32_t self)
{
    GuestPush s{g_edi};
    m32(self) = 0x0022AD9C;
    gcall_at(0x0009C264, 0x000DA940, 0, {}, regs().set(ECX, self + 0x80).set(EDI, self));
    const uint32_t build = m32(0x0026B410);
    m32(self) = 0x002115AC;
    if (build) {
        m32(self) = 0x00250D54;
        return build;
    }
    {
        GuestPush e{g_esi};
        const uint32_t em = m32(self + 0x68);
        if (em)
            gcall_at(0x0009C282, 0x000DACF0, 0, {}, regs().set(EDX, self).set(ESI, em).set(EDI, self));
    }
    const uint32_t c = m32(self + 0x64);
    m32(self + 0x68) = 0;
    m32(self) = 0x00250D54;
    if (c)
        m32(0x002F6780)--;
    return c;
}

} // namespace

extern "C" {
void sub_000B0CA0(void) { avpe_verify_enter(0x000B0CA0); ret(SYT_PickUpProcess(reg(ECX)), 0); avpe_verify_exit(0x000B0CA0); }
void sub_000B0F10(void) { avpe_verify_enter(0x000B0F10); ret(SYT_DropProcess(reg(ECX)), 0); avpe_verify_exit(0x000B0F10); }
void sub_000B0BD0(void)
{
    avpe_verify_enter(0x000B0BD0);
    uint32_t pp = arg(0);
    uint32_t n = gcall(0x0009F930, 4, {pp});
    n += classgen::SpecifyEditable(pp, ed_000B0BD0);
    ret(n, 4);
    avpe_verify_exit(0x000B0BD0);
}
void sub_0007D9E0(void) { avpe_verify_enter(0x0007D9E0); ret(SY_MarineDtor(reg(ECX)), 4); avpe_verify_exit(0x0007D9E0); }
void sub_0009C250(void) { avpe_verify_enter(0x0009C250); ret(SY_EffectDtor(reg(ECX)), 0); avpe_verify_exit(0x0009C250); }
} // extern "C"

namespace {
inline uint32_t SY_Sw(uint32_t e, double a, double b)
{
    const uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (e & 0xFFFF0000u) | cc;
}

/* 0x000BDFE0  GSyntheticShiftActionButton::Process(): enabled and shown
 * only while every selected unit is a synthetic carrying something; with
 * a blink period (0x250) and the blink flag (0x200 of 0x10C) it blinks
 * (slot 48) every period. al: 0. */
uint32_t SY_ShiftButtonProcess(uint32_t self)
{
    GuestPush s{g_ecx, g_ebx, g_esi, g_edi};
    const uint32_t L = g_esp;
    const uint32_t sel = m32(m32(0x002F6AEC) + 0x1B8);
    const int32_t n = (int32_t)m32(sel + 4);
    m8(L + 0xC) = n != 0 ? 1 : 0;
    Regs R = regs().set(EBX, self).set(EDI, (uint32_t)n);
    for (int32_t i = 0; i < n; i++) {
        const uint32_t list = m32(m32(0x002F6AEC) + 0x1B8);
        const int32_t last = (int32_t)m32(list + 4) - 1;
        const uint32_t e = (i <= last && i >= 0) ? m32(list) + 4 * i : list + 0xC;
        const uint32_t o = m32(m32(e) + 0xA8);
        const uint32_t sy = gcall_at(0x000BE04D, 0x001474DA, 0, {o, 0, 0x0027E72C, 0x002821A8, 0}, Regs(R).set(EAX, o).set(ESI, (uint32_t)i));
        if (!sy || !m32(sy + 0x250)) {
            m8(L + 0xC) = 0;
            break;
        }
    }
    const uint32_t on = m32(L + 0xC);
    R.set(ESI, on);
    vcall(self, 0xAC / 4, 4, {on}, Regs(R).set(EDX, m32(self)));
    uint32_t eax = vcall(self, 0xB8 / 4, 4, {on}, Regs(R).set(EAX, m32(self)));
    eax = SY_Sw(eax, mf(self + 0x250), mf(0x00251EF8));
    if (mf(self + 0x250) == mf(0x00251EF8))
        return eax & ~0xFFu;
    eax = m32(self + 0x10C);
    if (!(eax & 0x200))
        return eax & ~0xFFu;
    m32(L + 0xC) = m32(0x002F689C);
    g_ecx = m32(0x002F689C);
    eax = SY_Sw(eax, mf(L + 0xC), mf(self + 0x254));
    if (!(mf(L + 0xC) > mf(self + 0x254)))
        return eax & ~0xFFu;
    eax = vcall(self, 0xC0 / 4, 4, {1}, Regs(R).set(EDX, m32(self)));
    mf(self + 0x254) = (float)((double)mf(L + 0xC) + mf(self + 0x250));
    return eax & ~0xFFu;
}
} // namespace
extern "C" {
void handwritten_000BDFE0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x000BDFE0); ret(SY_ShiftButtonProcess(reg(ECX)), 0); avpe_verify_exit(0x000BDFE0); }
} // extern "C"

namespace {
/* 0x000994F0  GSynthetic::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)
 * (ret 8): with only synthetics selected (else GAvPObject's): 3 (deliver)
 * for a live marine (the two classes at 0x251A84 / 0x2519E4) under the
 * cursor while every selected synthetic carries a marine-class item that
 * is not attached (0x25C) and is owned, and this one is not dropping
 * (0x1B); 3 (pick up) for a free item (class 0x282384, not the one at
 * 0x24C13C, not busy, not already held 0xD70) when it carries nothing.
 * Otherwise GAvPObject's. */
uint32_t SY_GetDwimIndex(uint32_t self, uint32_t list, uint32_t out)
{
    GuestFrame f(0xC);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp};
    m32(g_esp + 0xC) = self;
    const uint32_t sel0 = m32(m32(0x002F6AEC) + 0x1B8);
    const int32_t n = (int32_t)m32(sel0 + 4);
    GuestPush s2{g_esi, g_edi};
    const uint32_t L = g_esp;
    m8(L + 0x13) = 1;
    Regs R = regs().set(EBP, (uint32_t)n);
    auto base = [&](uint32_t edi) { return gcall_at(0x00099807, 0x00031BB0, 8, {edi, out}, Regs(R).set(ECX, m32(L + 0x14)).set(EDI, edi)); };
    const uint32_t mcrc = SY_Crc(0x0024C154);
    for (int32_t i = 0; i < n; i++) {
        const uint32_t sel = m32(m32(0x002F6AEC) + 0x1B8);
        const int32_t last = (int32_t)m32(sel + 4) - 1;
        const uint32_t e = (i <= last && i >= 0) ? m32(sel) + 4 * i : sel + 0xC;
        const uint32_t o = m32(m32(e) + 0xA8);
        const uint32_t sy = gcall(0x001474DA, 0, {o, 0, 0x0027E72C, 0x002821A8, 0}, Regs(R).set(EAX, o).set(ESI, (uint32_t)i));
        if (!sy)
            return base(m32(L + 0x20));
        const uint32_t h = m32(sy + 0x250);
        m32(L + 0x18) = h;
        const uint32_t c = GObject_FromHandle(h);
        if (!c || SY_ClassId(c) != mcrc)
            m8(L + 0x13) = 0;
    }
    const int32_t cnt = (int32_t)m32(list + 4);
    R.set(EBX, (uint32_t)cnt).set(EDI, list);
    for (int32_t j = 0; j < cnt; j++) {
        R.set(EBP, (uint32_t)j);
        const int32_t last = (int32_t)m32(list + 4) - 1;
        const uint32_t at = (j <= last && j >= 0) ? m32(list) + 4 * j : list + 0xC;
        const uint32_t h = m32(at);
        m32(out) = h;
        const uint16_t cx = (uint16_t)h;
        if (cx != 0 && cx != m16(self + 0x18)) {
            const uint32_t ch = m32(self + 0x250);
            m32(L + 0x18) = ch;
            const uint32_t carried = GObject_FromHandle(ch);
            if (!carried)
                continue;
            if (SY_ClassId(carried) != mcrc || !m8(L + 0x13) || m32(carried + 0x25C))
                continue;
            if (!vcall(carried, 0xB4 / 4, 0, {}, Regs(R).set(EAX, m32(carried)).set(ECX, carried)))
                continue;
            if (m32(self + 0x1C0) == 0x1B)
                continue;
            const uint32_t t = m32(out);
            m32(L + 0x18) = t;
            const uint32_t to = GObject_FromHandle(t);
            const uint32_t tc = SY_ClassId(to);
            if (tc != SY_Crc(0x00251A84) && tc != SY_Crc(0x002519E4))
                continue;
            if (!(uint8_t)vcall(to, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(to)).set(EDI, tc)))
                return 3;
        } else {
            m32(L + 0x18) = h;
            const uint32_t o = GObject_FromHandle(h);
            const uint32_t it = gcall(0x001474DA, 0, {o, 0, 0x0027E09C, 0x00282384, 0}, Regs(R).set(EAX, o).set(ECX, h >> 16));
            if (!it)
                continue;
            if (SY_ClassId(it) == SY_Crc(0x0024C13C))
                continue;
            if ((uint8_t)vcall(it, 0xDC / 4, 0, {}, Regs(R).set(EDX, m32(it)).set(ESI, it)))
                continue;
            if (m32(m32(L + 0x14) + 0x250))
                continue;
            if (!m32(it + 0xD70))
                return 3;
        }
    }
    return base(m32(L + 0x20));
}
} // namespace
extern "C" {
void handwritten_000994F0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x000994F0); ret(SY_GetDwimIndex(reg(ECX), arg(0), arg(1)), 8); avpe_verify_exit(0x000994F0); }
} // extern "C"

namespace {
/* 0x0009B6B0  GEnhancedSynthetic::GetDwimIndex(CZArray<HGOBJECT> *,
 * HGOBJECT &) (ret 8): 3 for a live marine under the cursor while it
 * carries a free marine-class item, or for a free idle item while it
 * carries nothing; otherwise GAvPObject's. */
uint32_t ESY_GetDwimIndex(uint32_t self, uint32_t list, uint32_t out)
{
    GuestFrame f(0xC);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    const uint32_t L = g_esp;
    const int32_t cnt = (int32_t)m32(list + 4);
    m32(L + 0x10) = self;
    m32(L + 0x18) = (uint32_t)cnt;
    Regs R = regs().set(EBP, self).set(EDI, list);
    const uint32_t mcrc = SY_Crc(0x0024C154);
    for (int32_t j = 0; j < cnt; j++) {
        R.set(EBX, (uint32_t)j);
        const int32_t last = (int32_t)m32(list + 4) - 1;
        const uint32_t at = (j <= last && j >= 0) ? m32(list) + 4 * j : list + 0xC;
        const uint32_t h = m32(at);
        m32(out) = h;
        const uint16_t ax = (uint16_t)h;
        if (ax != 0 && ax != m16(self + 0x18)) {
            const uint32_t ch = m32(self + 0x250);
            const uint32_t carried = GObject_FromHandle(ch);
            m32(L + 0x14) = ch;
            if (!carried || SY_ClassId(carried) != mcrc || m32(carried + 0x25C))
                continue;
            const uint32_t to = GObject_FromHandle(h);
            m32(L + 0x14) = h;
            const uint32_t tc = SY_ClassId(to);
            if (tc != SY_Crc(0x00251A84) && tc != SY_Crc(0x002519E4))
                continue;
            if (!(uint8_t)vcall(to, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(to)).set(EDI, tc)))
                return 3;
        } else {
            const uint32_t o = GObject_FromHandle(h);
            m32(L + 0x14) = h;
            const uint32_t it = gcall_at(0x0009B850, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x00282384, 0}, Regs(R).set(EAX, o).set(ECX, h >> 16).set(ESI, h));
            if (!it)
                continue;
            if ((uint8_t)vcall(it, 0xDC / 4, 0, {}, Regs(R).set(EDX, m32(it)).set(ESI, it)))
                continue;
            if (m32(self + 0x250))
                continue;
            if (!m32(it + 0xD70))
                return 3;
        }
    }
    return gcall_at(0x0009B822, 0x00031BB0, 8, {list, out}, Regs(R).set(ECX, self).set(EAX, out));
}
} // namespace
extern "C" {
void sub_0009B6B0(void) { avpe_verify_enter(0x0009B6B0); ret(ESY_GetDwimIndex(reg(ECX), arg(0), arg(1)), 8); avpe_verify_exit(0x0009B6B0); }
} // extern "C"

#include "avpe/guest.h"
#include "avpe/lifted.h"
using namespace avpe;
extern "C" {
#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x000994F0  GetDwimIndex__10GSyntheticFP18CZArray<8HGOBJECT>R8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000994F0(void)
{
    avpe_verify_enter(0x000994F0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _jf_000997D4 = 0; /* per-edge flags of joins */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0xC;
    eax = MEM32(0x2F6AEC);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(eax + 0x1B8);
    ebp = MEM32(ecx + 4);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    PUSH32(esp, edi);
    MEM8(esp + 0x13) = 1;
    if ((int32_t)ebp <= 0) goto loc_000995CE; /* jle: less or equal (signed <=) */

    goto loc_00099520;

loc_00099520: ;
    edx = MEM32(0x2F6AEC);
    eax = MEM32(edx + 0x1B8);
    ecx = MEM32(eax + 4);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_0009953F; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0009953F; /* jl: less (signed <) */

    edx = MEM32(eax);
    eax = edx + esi * 4;
    goto loc_00099542;

loc_0009953F: ;
    eax = eax + 0xC;

loc_00099542: ;
    eax = MEM32(eax);
    eax = MEM32(eax + 0xA8);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821A8);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009955Eu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_000997F4; /* je: equal / zero */

    ecx = MEM32(eax + 0x250);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    MEM32(esp + 0x18) = ecx;
    if (eax == 0) goto loc_000995C0; /* je: equal / zero */

    eax = MEM32(eax + 0x24);
    if (eax == 0) goto loc_0009958E; /* je: equal / zero */

    edi = MEM32(eax);
    goto loc_00099590;

loc_0009958E: ;
    edi = 0; /* xor self */

loc_00099590: ;
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x24C154; /* "GEggCarrier" */
    SET_LO8(ecx, 0x47);

loc_000995A0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000995A0; /* jne: not equal / not zero */

    if (edi == eax) goto loc_000995C5; /* je: equal / zero */

loc_000995C0: ;
    MEM8(esp + 0x13) = 0;

loc_000995C5: ;
    esi++;
    if ((int32_t)esi < (int32_t)ebp) goto loc_00099520; /* jl: less (signed <) */

loc_000995CE: ;
    edi = MEM32(esp + 0x20);
    ebx = MEM32(edi + 4);
    ebp = 0; /* xor self */
    if ((int32_t)ebx <= 0) goto loc_000997F8; /* jle: less or equal (signed <=) */

loc_000995E0: ;
    edx = MEM32(edi + 4);
    edx--;
    if ((int32_t)ebp > (int32_t)edx) goto loc_000995F3; /* jg: greater (signed >) */

    if ((int32_t)ebp < 0) goto loc_000995F3; /* jl: less (signed <) */

    eax = MEM32(edi);
    eax = eax + ebp * 4;
    goto loc_000995F6;

loc_000995F3: ;
    eax = edi + 0xC;

loc_000995F6: ;
    eax = MEM32(eax);
    ecx = MEM32(esp + 0x24);
    MEM32(ecx) = eax;
    SET_LO16(ecx, LO16(eax));
    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_00099743; /* je: equal / zero */

    edx = MEM32(esp + 0x14);
    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) == ((MEM16(edx + 0x18) & 0xFFFFu))) goto loc_00099743; /* je: equal / zero */

    ecx = MEM32(edx + 0x250);
    edx = ecx;
    edx = edx >> 0x10;
    MEM32(esp + 0x18) = ecx;
    ecx = MEM32(edx * 4 + 0x289E40);
    if (ecx == 0) goto loc_000997DA; /* je: equal / zero */

    eax = MEM32(ecx + 0x24);
    if (eax == 0) goto loc_00099641; /* je: equal / zero */

    edi = MEM32(eax);
    goto loc_00099643;

loc_00099641: ;
    edi = 0; /* xor self */

loc_00099643: ;
    eax = eax | 0xFFFFFFFFu;
    edx = 0; /* xor self */
    esi = 0x24C154; /* "GEggCarrier" */
    SET_LO8(edx, 0x47);

loc_00099650: ;
    edx = edx ^ eax;
    edx = edx & 0xFF;
    edx = MEM32(edx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ edx;
    SET_LO8(edx, MEM8(esi + 1));
    esi++;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00099650; /* jne: not equal / not zero */

    if (edi != eax) goto loc_000997D6; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esp + 0x13));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000997D6; /* je: equal / zero */

    eax = MEM32(ecx + 0x25C);
    if (eax != 0) goto loc_000997D6; /* jne: not equal / not zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xB4); PUSH32(esp, 0x00099696u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00099690u); } /* indirect call */
    }

    if (eax == 0) goto loc_000997D6; /* je: equal / zero */

    ecx = MEM32(esp + 0x14);
    if (MEM32(ecx + 0x1C0) == 0x1B) goto loc_000997D6; /* je: equal / zero */

    edx = MEM32(esp + 0x24);
    eax = MEM32(edx);
    ecx = eax;
    ecx = ecx >> 0x10;
    ecx = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(ecx + 0x24);
    if (eax == 0) goto loc_000996D0; /* je: equal / zero */

    edi = MEM32(eax);
    goto loc_000996D2;

loc_000996D0: ;
    edi = 0; /* xor self */

loc_000996D2: ;
    eax = eax | 0xFFFFFFFFu;
    edx = 0; /* xor self */
    esi = 0x251A84; /* "GEgg" */
    SET_LO8(edx, 0x47);
    edi = edi;

loc_000996E0: ;
    edx = edx ^ eax;
    edx = edx & 0xFF;
    edx = MEM32(edx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ edx;
    SET_LO8(edx, MEM8(esi + 1));
    esi++;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000996E0; /* jne: not equal / not zero */

    if (edi == eax) goto loc_00099734; /* je: equal / zero */

    eax = eax | 0xFFFFFFFFu;
    edx = 0; /* xor self */
    esi = 0x2519E4; /* "GPraetorianEgg" */
    SET_LO8(edx, 0x47);

loc_00099710: ;
    edx = edx ^ eax;
    edx = edx & 0xFF;
    edx = MEM32(edx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ edx;
    SET_LO8(edx, MEM8(esi + 1));
    esi++;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00099710; /* jne: not equal / not zero */

    if (edi != eax) goto loc_000997D6; /* jne: not equal / not zero */

loc_00099734: ;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xDC); PUSH32(esp, 0x0009973Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00099736u); } /* indirect call */
    }

    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _jf_000997D4 = (CMP_EQ(_fa, _fb)) ? 1 : 0; /* flags of this edge */
    goto loc_000997D4;

loc_00099743: ;
    PUSH32(esp, 0);
    ecx = eax;
    PUSH32(esp, 0x282384);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x24) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00099767u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == 0) goto loc_000997DA; /* je: equal / zero */

    eax = MEM32(esi + 0x24);
    if (eax == 0) goto loc_0009977F; /* je: equal / zero */

    edi = MEM32(eax);
    goto loc_00099781;

loc_0009977F: ;
    edi = 0; /* xor self */

loc_00099781: ;
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x24C13C; /* "GSabotagedDemolitionKit" */
    SET_LO8(ecx, 0x47);

loc_00099790: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00099790; /* jne: not equal / not zero */

    if (edi == eax) goto loc_000997D6; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xDC); PUSH32(esp, 0x000997BAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000997B4u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000997D6; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x14);
    ecx = MEM32(eax + 0x250);
    if (ecx != 0) goto loc_000997D6; /* jne: not equal / not zero */

    eax = MEM32(esi + 0xD70);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    _jf_000997D4 = (CMP_EQ(_fa, _fb)) ? 1 : 0; /* flags of this edge */

loc_000997D4: ;
    if (_jf_000997D4 /* je: equal / zero */) goto loc_000997E5;

loc_000997D6: ;
    edi = MEM32(esp + 0x20);

loc_000997DA: ;
    ebp++;
    if ((int32_t)ebp < (int32_t)ebx) goto loc_000995E0; /* jl: less (signed <) */

    goto loc_000997F8;

loc_000997E5: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 3;
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x000994F0); return; } /* ret 8 */

loc_000997F4: ;
    edi = MEM32(esp + 0x20);

loc_000997F8: ;
    ecx = MEM32(esp + 0x24);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x18);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00099807u); RECOMP_ICALL_SAFE(0x00031BB0u, _icall_esp); /* GetDwimIndex__10GAvPObjectFP18CZArray<8HGOBJECT>R8HGOBJECT */ /* manual call 0x00031BB0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x000994F0); return; } /* ret 8 */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x000BDFE0  Process__27GSyntheticShiftActionButtonFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000BDFE0(void)
{
    avpe_verify_enter(0x000BDFE0);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    eax = MEM32(0x2F6AEC);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    ecx = MEM32(eax + 0x1B8);
    PUSH32(esp, edi);
    edi = MEM32(ecx + 4);
    _fa = (uint32_t)(edi); _fb = (uint32_t)(0);
    SET_LO8(edx, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    esi = 0; /* xor self */
    MEM8(esp + 0xC) = LO8(edx);
    if ((int32_t)edi <= 0) goto loc_000BE06A; /* jle: less or equal (signed <=) */

    goto loc_000BE010;

loc_000BE010: ;
    eax = MEM32(0x2F6AEC);
    eax = MEM32(eax + 0x1B8);
    ecx = MEM32(eax + 4);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_000BE02E; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_000BE02E; /* jl: less (signed <) */

    edx = MEM32(eax);
    eax = edx + esi * 4;
    goto loc_000BE031;

loc_000BE02E: ;
    eax = eax + 0xC;

loc_000BE031: ;
    eax = MEM32(eax);
    eax = MEM32(eax + 0xA8);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821A8);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000BE04Du); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_000BE065; /* je: equal / zero */

    ecx = MEM32(eax + 0x250);
    if (ecx == 0) goto loc_000BE065; /* je: equal / zero */

    esi++;
    if ((int32_t)esi < (int32_t)edi) goto loc_000BE010; /* jl: less (signed <) */

    goto loc_000BE06A;

loc_000BE065: ;
    MEM8(esp + 0xC) = 0;

loc_000BE06A: ;
    esi = MEM32(esp + 0xC);
    edx = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(edx + 0xAC); PUSH32(esp, 0x000BE079u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000BE073u); } /* indirect call */
    }

    eax = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0xB8); PUSH32(esp, 0x000BE084u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000BE07Eu); } /* indirect call */
    }

    fp_push(MEMF(ebx + 0x250)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000BE0D9; /* jnp: not parity */

    eax = MEM32(ebx + 0x10C);
    ecx = MEM32(0x2F689C);
    MEM32(esp + 0xC) = ecx;
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000BE0D9; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x254)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x254] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000BE0D9; /* jne: not equal / not zero */

    edx = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(edx + 0xC0); PUSH32(esp, 0x000BE0C9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000BE0C3u); } /* indirect call */
    }

    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x250)); /* fadd dword ptr [ebx + 0x250] */
    MEMF(ebx + 0x254) = (float)fp_top(); fp_pop(); /* fstp */

loc_000BE0D9: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000BDFE0); return; } /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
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

/* 0x00014730  GTaskMarineSyntheticRogue::Create (generated: tools/classgen.py) */
void sub_00014730(void)
{
    avpe_verify_enter(0x00014730);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x90, classgen::CallConstructor{0x00014780, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00014730, r);
    ret(r, 12);
    avpe_verify_exit(0x00014730);
}

/* 0x00014780  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00014780(void)
{
    avpe_verify_enter(0x00014780);
    uint32_t self = reg(ECX);
    double f14780 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f14780 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v1479B = m32(self + 0x28);
    if (v1479B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x250664;   /* GTaskMarineSyntheticRogue vtable */
    ret(self, 0);
    avpe_verify_exit(0x00014780);
}

/* 0x000147D0  GTaskMarineSyntheticRogue::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000147D0(void)
{
    avpe_verify_enter(0x000147D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307410, 0x00306D18, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x000147D0);
}

/* 0x000710C0  GSyntheticAI::Create (generated: tools/classgen.py) */
void sub_000710C0(void)
{
    avpe_verify_enter(0x000710C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x160, classgen::CallConstructor{0x00071140, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000710C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000710C0);
}

/* 0x00071110  GSyntheticAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00071110(void)
{
    avpe_verify_enter(0x00071110);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FC8, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x00071110);
}

/* 0x000712A0  GInfantryAI::Create (generated: tools/classgen.py) */
void sub_000712A0(void)
{
    avpe_verify_enter(0x000712A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x174, classgen::CallConstructor{0x00071320, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000712A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000712A0);
}

/* 0x000712F0  GInfantryAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000712F0(void)
{
    avpe_verify_enter(0x000712F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FCC, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x000712F0);
}

/* 0x00071320  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00071320(void)
{
    avpe_verify_enter(0x00071320);
    uint32_t in_esi = reg(ESI);
    uint32_t v7133A = 0;
    gcall_at(0x00071326, 0x000B3F20, 4, {in_esi});
    m32(in_esi) = 0x23B6EC;
    if (g_ClassTableBuild()) {
        v7133A = m32(in_esi + 0x78);
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v7133A, 0x716F0, 0xE1, 0x251C58}, regs().set(EAX, 0x71500).set(ECX, 0x270F0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v7133A, 0x716F0, 0xE1, 0x251C4C}, regs().set(EAX, 0x71500).set(ECX, 0x27100)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v7133A, 0x716F0, 0xE1, 0x251C38}, regs().set(EAX, 0x71500).set(ECX, 0x270D0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v7133A, 0x270F0, 0xE1, 0x23B840}, regs().set(EAX, 0x111D0).set(ECX, 0x716F0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall_at(0x000713BE, 0x000E09A0, 0, {}, regs().set(EBX, v7133A)); }   /* GStateTable::SetTable() */
    } else {
        m32(in_esi + 0x160) = m32(in_esi + 0xC);
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x00071320);
}

/* 0x000713D0  GInfantryAI::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000713D0[] = {
    {AVPE_STR(0x0023B824, "GrenadeLaunchCheckCooldown"), 4, 1, 0x168, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023B810, "MinHPMaxForLaunch"), 4, 1, 0x16C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023B7F8, "MinTargetCountForLaunch"), 4, 1, 0x170, AVPE_STR(0x00216384, "int")},
};
void sub_000713D0(void)
{
    avpe_verify_enter(0x000713D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000713DE, 0x0007E700, 4, {pp});   /* SpecifyEditable__9GObjectAIFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000713D0);
    ret(n, 4);
    avpe_verify_exit(0x000713D0);
}

/* 0x0007D8B0  GCivilian::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0007D8B0[] = {
    {AVPE_STR(0x00239114, "bCurrentControl"), 1, 1, 0xDF0, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x00239100, "bControllability"), 1, 1, 0xDF1, AVPE_STR(0x00216358, "bool")},
};
void sub_0007D8B0(void)
{
    avpe_verify_enter(0x0007D8B0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0007D8BE, 0x000796D0, 4, {pp});   /* SpecifyEditable__4GNPCFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0007D8B0);
    ret(n, 4);
    avpe_verify_exit(0x0007D8B0);
}

/* 0x0007D9B0  GCivilian::SetControllable(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0007D9B0(void)
{
    avpe_verify_enter(0x0007D9B0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    m8(self + 0xDF1) = (uint8_t)a0;
    ret_al((uint8_t)a0, 4);
    avpe_verify_exit(0x0007D9B0);
}

/* 0x0007D9C0  GCivilian::SetControllable() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0007D9C0(void)
{
    avpe_verify_enter(0x0007D9C0);
    uint32_t self = reg(ECX);
    uint32_t v7D9C0 = m8(0x2F698C);
    uint32_t v7D9C5 = m8(self + 0xDF0);
    if (v7D9C5 != v7D9C0) {
        m8(self + 0xDF1) = (uint8_t)v7D9C0;
        m8(self + 0xDF0) = (uint8_t)v7D9C0;
    }
    ret_al(v7D9C0, 0);
    avpe_verify_exit(0x0007D9C0);
}

/* 0x0007DB90  GSyntheticArmless::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0007DB90(void)
{
    avpe_verify_enter(0x0007DB90);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE00, [](uint32_t mem) -> uint32_t {
        uint32_t v7DBC7 = 0;
        gcall_at(0x0007DBB8, 0x0007DB30, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x238B4C;   /* GSyntheticArmless vtable */
        if (!g_ClassTableBuild()) {
            v7DBC7 = m32(mem + 0x508);
            if (v7DBC7) {
                gcall(m32(m32(v7DBC7) + 0x8), 0, {}, regs().set(ECX, v7DBC7).set(ESI, mem));
                m32(mem + 0x508) = 0;
            }
        }
        return mem;
    });
    avpe_probe_note_va(0x0007DB90, r);
    ret(r, 12);
    avpe_verify_exit(0x0007DB90);
}

/* 0x0007DC00  GSyntheticArmless::GetParentClassId (generated: tools/classgen.py) */
void sub_0007DC00(void)
{
    avpe_verify_enter(0x0007DC00);
    ret(m32(0x00305DDC), 0);
    avpe_verify_exit(0x0007DC00);
}

/* 0x0007DC10  GSyntheticArmless::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007DC10(void)
{
    avpe_verify_enter(0x0007DC10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305DE0, 0x00305DDC, 0x00305DD8, 0x00305DB8}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0007DC10);
}

/* 0x0007DC80  GMiner::Create (generated: tools/classgen.py) */
void sub_0007DC80(void)
{
    avpe_verify_enter(0x0007DC80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE00, classgen::BaseThenVtable{0x00079670, AVPE_REGS2(EAX, ESI), 0x00236B8C, 0x470, 1});
    avpe_probe_note_va(0x0007DC80, r);
    ret(r, 12);
    avpe_verify_exit(0x0007DC80);
}

/* 0x0007DCD0  GMiner::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007DCD0(void)
{
    avpe_verify_enter(0x0007DCD0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305DE4, 0x00305DD8, 0x00305DB8}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0007DCD0);
}

/* 0x0007DD00  GWorker::Create (generated: tools/classgen.py) */
void sub_0007DD00(void)
{
    avpe_verify_enter(0x0007DD00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE00, classgen::BaseThenVtable{0x00079670, AVPE_REGS2(EAX, ESI), 0x0023862C, 0x470, 1});
    avpe_probe_note_va(0x0007DD00, r);
    ret(r, 12);
    avpe_verify_exit(0x0007DD00);
}

/* 0x0007DD50  GWorker::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007DD50(void)
{
    avpe_verify_enter(0x0007DD50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305DE8, 0x00305DD8, 0x00305DB8}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0007DD50);
}

/* 0x0007DD80  GRancher::Create (generated: tools/classgen.py) */
void sub_0007DD80(void)
{
    avpe_verify_enter(0x0007DD80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE00, classgen::BaseThenVtable{0x00079670, AVPE_REGS2(EAX, ESI), 0x002368FC, 0x470, 1});
    avpe_probe_note_va(0x0007DD80, r);
    ret(r, 12);
    avpe_verify_exit(0x0007DD80);
}

/* 0x0007DDD0  GRancher::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007DDD0(void)
{
    avpe_verify_enter(0x0007DDD0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305DEC, 0x00305DD8, 0x00305DB8}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0007DDD0);
}

/* 0x0007DE00  GCultist::Create (generated: tools/classgen.py) */
void sub_0007DE00(void)
{
    avpe_verify_enter(0x0007DE00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE00, classgen::BaseThenVtable{0x00079670, AVPE_REGS2(EAX, ESI), 0x0023839C, 0x470, 1});
    avpe_probe_note_va(0x0007DE00, r);
    ret(r, 12);
    avpe_verify_exit(0x0007DE00);
}

/* 0x0007DE50  GCultist::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007DE50(void)
{
    avpe_verify_enter(0x0007DE50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305DF0, 0x00305DD8, 0x00305DB8}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0007DE50);
}

/* 0x0007DE80  GExplorer::Create (generated: tools/classgen.py) */
void sub_0007DE80(void)
{
    avpe_verify_enter(0x0007DE80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE00, classgen::BaseThenVtable{0x00079670, AVPE_REGS2(EAX, ESI), 0x0023666C, 0x470, 1});
    avpe_probe_note_va(0x0007DE80, r);
    ret(r, 12);
    avpe_verify_exit(0x0007DE80);
}

/* 0x0007DED0  GExplorer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007DED0(void)
{
    avpe_verify_enter(0x0007DED0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305DF4, 0x00305DD8, 0x00305DB8}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0007DED0);
}

/* 0x0007DF00  GScientist::Create (generated: tools/classgen.py) */
void sub_0007DF00(void)
{
    avpe_verify_enter(0x0007DF00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE00, classgen::BaseThenVtable{0x00079670, AVPE_REGS2(EAX, ESI), 0x0023810C, 0x470, 1});
    avpe_probe_note_va(0x0007DF00, r);
    ret(r, 12);
    avpe_verify_exit(0x0007DF00);
}

/* 0x0007DF50  GScientist::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007DF50(void)
{
    avpe_verify_enter(0x0007DF50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305DF8, 0x00305DD8, 0x00305DB8}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0007DF50);
}

/* 0x0007DF80  GNPCKadensky::Create (generated: tools/classgen.py) */
void sub_0007DF80(void)
{
    avpe_verify_enter(0x0007DF80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE00, classgen::BaseThenVtable{0x00079670, AVPE_REGS2(EAX, ESI), 0x0023614C, 0x470, 1});
    avpe_probe_note_va(0x0007DF80, r);
    ret(r, 12);
    avpe_verify_exit(0x0007DF80);
}

/* 0x0007DFD0  returns GCivilian's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0007DFD0(void)
{
    avpe_verify_enter(0x0007DFD0);
    ret(m32(0x00305DD8), 0);
    avpe_verify_exit(0x0007DFD0);
}

/* 0x0007DFE0  GNPCKadensky::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007DFE0(void)
{
    avpe_verify_enter(0x0007DFE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305DFC, 0x00305DD8, 0x00305DB8}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0007DFE0);
}

/* 0x0007E010  GNPCDeadKadensky::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0007E010(void)
{
    avpe_verify_enter(0x0007E010);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD70, [](uint32_t mem) -> uint32_t {
        gcall_at(0x0007E038, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x23796C;   /* GNPCDeadKadensky vtable */
        m8(mem + 0x26D) = 1;
        return mem;
    });
    avpe_probe_note_va(0x0007E010, r);
    ret(r, 12);
    avpe_verify_exit(0x0007E010);
}

/* 0x0007E060  GNPCDeadKadensky::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007E060(void)
{
    avpe_verify_enter(0x0007E060);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305E00, 0x003066A0, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0007E060);
}

/* 0x0007E100  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0007E100(void)
{
    avpe_verify_enter(0x0007E100);
    uint32_t self = reg(ECX);
    double f7E100 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f7E100 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v7E11B = m32(self + 0x28);
    if (v7E11B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x236014;   /* FriendListKiller vtable */
    m32(0x2F6988) = self;
    m32(self + 0x2C) = m32(0x206D10);
    ret(self, 0);
    avpe_verify_exit(0x0007E100);
}

/* 0x00099270  GSynthetic::Create (generated: tools/classgen.py) */
void sub_00099270(void)
{
    avpe_verify_enter(0x00099270);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE70, classgen::CallConstructor{0x000992F0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00099270, r);
    ret(r, 12);
    avpe_verify_exit(0x00099270);
}

/* 0x000992C0  GSynthetic::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000992C0(void)
{
    avpe_verify_enter(0x000992C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AE0, 0x00305FE4}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x000992C0);
}

/* 0x00099350  the same code as its twins in notes/twins.md row S35 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00099350(void)
{
    avpe_verify_enter(0x00099350);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0009935E, 0x000DA940, 0, {}, regs().set(ECX, self + 0xD80).set(ESI, self)); }   /* CRender::~CRender() */
    { GuestFrame pushed(4); gcall_at(0x00099365, 0x00032830, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::~GUnit() */
    ret(self, 4);
    avpe_verify_exit(0x00099350);
}

/* 0x00099D10  GSynthetic::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00099D10[] = {
    {AVPE_STR(0x0022B2B0, "Sound_DisabledId"), 4, 1, 0xDF8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022B2A0, "Sound_RevivedId"), 4, 1, 0xDFC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022B290, "Sound_NewHeadId"), 4, 1, 0xE00, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022B27C, "DisabledScanRadius"), 24, 1, 0xE04, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022B268, "HeadlessScanRadius"), 24, 1, 0xE1C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022B250, "DisabledFXMinCooldown"), 4, 1, 0xE34, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022B238, "DisabledFXMaxCooldown"), 4, 1, 0xE38, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022B22C, "pDisabledFX"), 4, 1, 0xE3C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0022B220, "pNewHeadFX"), 4, 1, 0xE40, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0022B214, "SynthState"), 4, 0, 0xDF4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022B1FC, "BackupPermanentDamage"), 4, 0, 0xE58, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022B1EC, "BackupMaxHealth"), 4, 0, 0xE5C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022B1E0, "bHeadless"), 1, 0, 0xE64, AVPE_STR(0x00216358, "bool")},
};
void sub_00099D10(void)
{
    avpe_verify_enter(0x00099D10);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00099D1E, 0x0006F370, 4, {pp});   /* SpecifyEditable__7GMarineFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00099D10);
    ret(n, 4);
    avpe_verify_exit(0x00099D10);
}

/* 0x0009A4F0  GSynthetic::CanBeDamaged(CHarmMessage *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0009A4F0(void)
{
    avpe_verify_enter(0x0009A4F0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v9A4FF = 0;
    uint32_t v9A4F0 = m32(self + 0xDF4);
    if (!v9A4F0) {
        v9A4FF = m32(self + 0xA88);
        if (!v9A4FF) {
            result = 1;
        } else {
            result = 0;
        }
    } else {
        result = ((uint32_t)v9A4F0 & 0xFFFFFF00);
    }
    ret(result, 4);
    avpe_verify_exit(0x0009A4F0);
}

/* 0x0009B620  GEnhancedSynthetic::Create (generated: tools/classgen.py) */
void sub_0009B620(void)
{
    avpe_verify_enter(0x0009B620);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE70, classgen::BaseThenVtable{0x000992F0, AVPE_REGS2(EAX, ESI), 0x0022AB1C});
    avpe_probe_note_va(0x0009B620, r);
    ret(r, 12);
    avpe_verify_exit(0x0009B620);
}

/* 0x0009B670  GEnhancedSynthetic::GetParentClassId (generated: tools/classgen.py) */
void sub_0009B670(void)
{
    avpe_verify_enter(0x0009B670);
    ret(m32(0x00305AE0), 0);
    avpe_verify_exit(0x0009B670);
}

/* 0x0009B680  GEnhancedSynthetic::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009B680(void)
{
    avpe_verify_enter(0x0009B680);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AE4, 0x00305AE0, 0x00305FE4}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0009B680);
}

/* 0x0009B890  GMotionTracker::Create (generated: tools/classgen.py) */
void sub_0009B890(void)
{
    avpe_verify_enter(0x0009B890);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x84, classgen::CallConstructor{0x0009B900, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x0009B890, r);
    ret(r, 12);
    avpe_verify_exit(0x0009B890);
}

/* 0x0009B8E0  GMotionTracker::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009B8E0(void)
{
    avpe_verify_enter(0x0009B8E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AE8}, 0x00014250), 4);
    avpe_verify_exit(0x0009B8E0);
}

/* 0x0009B990  GMotionTracker::~GMotionTracker() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0009B990(void)
{
    avpe_verify_enter(0x0009B990);
    uint32_t self = reg(ECX);
    uint32_t v9B99B = 0;
    uint32_t v9B99F = 0;
    uint32_t v9B9A5 = 0;
    uint32_t v9B992 = m32(self + 0x34);
    if (v9B992) {
        v9B99B = m32(v9B992 - 0x4);
        v9B99F = m32(v9B99B + 0x8);
        m32(v9B99B + 0x8) = 0;
        v9B9A5 = m32(v9B99F);
        if (v9B9A5 > v9B99B) {
            m32(v9B99F) = v9B99B;
        }
    }
    m32(self + 0x34) = 0;
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x0009B990);
}

/* 0x0009B9C0  GMotionTracker::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0009B9C0[] = {
    {AVPE_STR(0x0022B1BC, "TrackingUpdateTime"), 4, 1, 0x48, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022B1A8, "TrackingRadiusNear"), 4, 1, 0x4C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022B190, "TrackingRadiusMidrange"), 4, 1, 0x50, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022B17C, "TrackingRadiusFar"), 4, 1, 0x54, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022B16C, "Sound_PingId"), 4, 1, 0x68, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022B158, "Sound_TrackIdNear"), 4, 1, 0x6C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022B140, "Sound_TrackIdMidrange"), 4, 1, 0x70, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022B12C, "Sound_TrackIdFar"), 4, 1, 0x74, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022B124, "pBlipFX"), 4, 33, 0x7C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_0009B9C0(void)
{
    avpe_verify_enter(0x0009B9C0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0009B9CE, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0009B9C0);
    ret(n, 4);
    avpe_verify_exit(0x0009B9C0);
}

/* 0x0009C070  GMotionBlip::Create (generated: tools/classgen.py) */
void sub_0009C070(void)
{
    avpe_verify_enter(0x0009C070);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1D0, classgen::CallConstructor{0x0009C0F0, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x0009C070, r);
    ret(r, 12);
    avpe_verify_exit(0x0009C070);
}

/* 0x0009C0C0  GMotionBlip::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009C0C0(void)
{
    avpe_verify_enter(0x0009C0C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AEC, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0009C0C0);
}

/* 0x0009C240  GMotionBlip::~GMotionBlip(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0009C240(void)
{
    avpe_verify_enter(0x0009C240);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0009C248, 0x0009C250, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0009C240);
}

/* 0x0009C4D0  GMotionBlip::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0009C4D0[] = {
    {AVPE_STR(0x0022B10C, "pBlipMesh"), 4, 33, 0x1C0, AVPE_STR(0x0022B0FC, "CRendResource*")},
    {AVPE_STR(0x0022B0F0, "LifeUsed"), 4, 1, 0x1C4, AVPE_STR(0x0021637C, "float")},
};
void sub_0009C4D0(void)
{
    avpe_verify_enter(0x0009C4D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0009C4DE, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0009C4D0);
    ret(n, 4);
    avpe_verify_exit(0x0009C4D0);
}

/* 0x0009C5A0  GSynthetic::CanAim() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0009C5A0(void)
{
    avpe_verify_enter(0x0009C5A0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v9C5A0 = m32(self + 0xDF4);
    if (!v9C5A0) {
        result = 1;
    } else {
        result = 0;
    }
    ret(result, 0);
    avpe_verify_exit(0x0009C5A0);
}

/* 0x0009C5B0  GSynthetic::IsDisabled() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0009C5B0(void)
{
    avpe_verify_enter(0x0009C5B0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v9C5B0 = m32(self + 0xDF4);
    if (!v9C5B0) {
        result = 0;
    } else {
        result = 1;
    }
    ret(result, 0);
    avpe_verify_exit(0x0009C5B0);
}

/* 0x000B0B40  GSyntheticPickUpTrigger::Create (generated: tools/classgen.py) */
void sub_000B0B40(void)
{
    avpe_verify_enter(0x000B0B40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x254, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x0022464C});
    avpe_probe_note_va(0x000B0B40, r);
    ret(r, 12);
    avpe_verify_exit(0x000B0B40);
}

/* 0x000B0B90  GSyntheticPickUpTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B0B90(void)
{
    avpe_verify_enter(0x000B0B90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003056B4, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000B0B90);
}

/* 0x000B0D20  GSyntheticDropTrigger::Create (generated: tools/classgen.py) */
void sub_000B0D20(void)
{
    avpe_verify_enter(0x000B0D20);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x258, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00224D9C});
    avpe_probe_note_va(0x000B0D20, r);
    ret(r, 12);
    avpe_verify_exit(0x000B0D20);
}

/* 0x000B0D70  GSyntheticDropTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B0D70(void)
{
    avpe_verify_enter(0x000B0D70);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003056B8, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000B0D70);
}

/* 0x000B0DB0  GSyntheticDropTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000B0DB0[] = {
    {AVPE_STR(0x00229E94, "pTargetObj"), 4, 1, 0x24C, AVPE_STR(0x002298AC, "CPresetFillData *")},
    {AVPE_STR(0x00229E70, "hTarget"), 4, 1, 0x250, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x0022D2C8, "Radius"), 4, 1, 0x254, AVPE_STR(0x0021637C, "float")},
};
void sub_000B0DB0(void)
{
    avpe_verify_enter(0x000B0DB0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000B0DBE, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000B0DB0);
    ret(n, 4);
    avpe_verify_exit(0x000B0DB0);
}

/* 0x000BDF30  GSyntheticShiftActionButton::Create (generated: tools/classgen.py) */
void sub_000BDF30(void)
{
    avpe_verify_enter(0x000BDF30);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::BaseThenVtable{0x000BD860, AVPE_REGS2(EAX, ESI), 0x00222F5C});
    avpe_probe_note_va(0x000BDF30, r);
    ret(r, 12);
    avpe_verify_exit(0x000BDF30);
}

/* 0x000BDF80  returns GShiftActionButton's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000BDF80(void)
{
    avpe_verify_enter(0x000BDF80);
    ret(m32(0x003052F0), 0);
    avpe_verify_exit(0x000BDF80);
}

/* 0x000BDF90  GSyntheticShiftActionButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BDF90(void)
{
    avpe_verify_enter(0x000BDF90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003052F4, 0x003052F0, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000BDF90);
}

/* 0x00158530  static initialiser: GTaskMarineSyntheticRogue class id = GObject::AddClassId("GTaskMarineSyntheticRogue", Create, 0x148080EF, ...) */
void sub_00158530(void)
{
    avpe_verify_enter(0x00158530);
    m32(0x00307410) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251BF4, "GTaskMarineSyntheticRogue"), 0x00014730, 0x148080EF, 0x0028864C});
    ret_void(0);
    avpe_verify_exit(0x00158530);
}

/* 0x00164360  static initialiser: atexit(0x001703A0), a static object's destructor */
void sub_00164360(void)
{
    avpe_verify_enter(0x00164360);
    ret(gcall(classgen::CRT_atexit, 0, {0x001703A0}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x00164360);
}

/* 0x001644B0  static initialiser: GSyntheticAI class id = GObject::AddClassId("GSyntheticAI", Create, 0x80008000, ...) */
void sub_001644B0(void)
{
    avpe_verify_enter(0x001644B0);
    m32(0x00305FC8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023B884, "GSyntheticAI"), 0x000710C0, 0x80008000, 0x00288A24});
    ret_void(0);
    avpe_verify_exit(0x001644B0);
}

/* 0x001644D0  static initialiser: GInfantryAI class id = GObject::AddClassId("GInfantryAI", Create, 0x80008000, ...) */
void sub_001644D0(void)
{
    avpe_verify_enter(0x001644D0);
    m32(0x00305FCC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023B854, "GInfantryAI"), 0x000712A0, 0x80008000, 0x00288A20});
    ret_void(0);
    avpe_verify_exit(0x001644D0);
}

/* 0x00165690  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00165690(void)
{
    avpe_verify_enter(0x00165690);
    mf(0x305E04) = (float)((double)mf(0x206D50) + (double)mf(0x206D50));
    ret_void(0);
    avpe_verify_exit(0x00165690);
}

/* 0x001656A0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_001656A0(void)
{
    avpe_verify_enter(0x001656A0);
    m32(0x305E08) = m32(0x206D4C);
    ret_void(0);
    avpe_verify_exit(0x001656A0);
}

/* 0x00165D10  static initialiser: GCivilian class id = GObject::AddClassId("GCivilian", Create, 0x88008000, ...) */
void sub_00165D10(void)
{
    avpe_verify_enter(0x00165D10);
    m32(0x00305DD8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002390F4, "GCivilian"), 0x0007DA20, 0x88008000, 0x00288ACC});
    ret_void(0);
    avpe_verify_exit(0x00165D10);
}

/* 0x00165D50  static initialiser: GSyntheticArmless class id = GObject::AddClassId("GSyntheticArmless", Create, 0x8A008000, ...) */
void sub_00165D50(void)
{
    avpe_verify_enter(0x00165D50);
    m32(0x00305DE0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002390CC, "GSyntheticArmless"), 0x0007DB90, 0x8A008000, 0x00288AC4});
    ret_void(0);
    avpe_verify_exit(0x00165D50);
}

/* 0x00165D70  static initialiser: GMiner class id = GObject::AddClassId("GMiner", Create, 0x8A008000, ...) */
void sub_00165D70(void)
{
    avpe_verify_enter(0x00165D70);
    m32(0x00305DE4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002390C4, "GMiner"), 0x0007DC80, 0x8A008000, 0x00288AC0});
    ret_void(0);
    avpe_verify_exit(0x00165D70);
}

/* 0x00165D90  static initialiser: GWorker class id = GObject::AddClassId("GWorker", Create, 0x8A008000, ...) */
void sub_00165D90(void)
{
    avpe_verify_enter(0x00165D90);
    m32(0x00305DE8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002390BC, "GWorker"), 0x0007DD00, 0x8A008000, 0x00288ABC});
    ret_void(0);
    avpe_verify_exit(0x00165D90);
}

/* 0x00165DB0  static initialiser: GRancher class id = GObject::AddClassId("GRancher", Create, 0x8A008000, ...) */
void sub_00165DB0(void)
{
    avpe_verify_enter(0x00165DB0);
    m32(0x00305DEC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002390B0, "GRancher"), 0x0007DD80, 0x8A008000, 0x00288AB8});
    ret_void(0);
    avpe_verify_exit(0x00165DB0);
}

/* 0x00165DD0  static initialiser: GCultist class id = GObject::AddClassId("GCultist", Create, 0x8A008000, ...) */
void sub_00165DD0(void)
{
    avpe_verify_enter(0x00165DD0);
    m32(0x00305DF0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002390A4, "GCultist"), 0x0007DE00, 0x8A008000, 0x00288AB4});
    ret_void(0);
    avpe_verify_exit(0x00165DD0);
}

/* 0x00165DF0  static initialiser: GExplorer class id = GObject::AddClassId("GExplorer", Create, 0x8A008000, ...) */
void sub_00165DF0(void)
{
    avpe_verify_enter(0x00165DF0);
    m32(0x00305DF4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00239098, "GExplorer"), 0x0007DE80, 0x8A008000, 0x00288AB0});
    ret_void(0);
    avpe_verify_exit(0x00165DF0);
}

/* 0x00165E10  static initialiser: GScientist class id = GObject::AddClassId("GScientist", Create, 0x8A008000, ...) */
void sub_00165E10(void)
{
    avpe_verify_enter(0x00165E10);
    m32(0x00305DF8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023908C, "GScientist"), 0x0007DF00, 0x8A008000, 0x00288AAC});
    ret_void(0);
    avpe_verify_exit(0x00165E10);
}

/* 0x00165E30  static initialiser: GNPCKadensky class id = GObject::AddClassId("GNPCKadensky", Create, 0x86008000, ...) */
void sub_00165E30(void)
{
    avpe_verify_enter(0x00165E30);
    m32(0x00305DFC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023907C, "GNPCKadensky"), 0x0007DF80, 0x86008000, 0x00288AA8});
    ret_void(0);
    avpe_verify_exit(0x00165E30);
}

/* 0x00165E50  static initialiser: GNPCDeadKadensky class id = GObject::AddClassId("GNPCDeadKadensky", Create, 0x86008000, ...) */
void sub_00165E50(void)
{
    avpe_verify_enter(0x00165E50);
    m32(0x00305E00) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00239068, "GNPCDeadKadensky"), 0x0007E010, 0x86008000, 0x00288AA4});
    ret_void(0);
    avpe_verify_exit(0x00165E50);
}

/* 0x00167250  static initialiser: GSynthetic class id = GObject::AddClassId("GSynthetic", Create, 0x8A008000, ...) */
void sub_00167250(void)
{
    avpe_verify_enter(0x00167250);
    m32(0x00305AE0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251B68, "GSynthetic"), 0x00099270, 0x8A008000, 0x00288C78});
    ret_void(0);
    avpe_verify_exit(0x00167250);
}

/* 0x00167270  static initialiser: GEnhancedSynthetic class id = GObject::AddClassId("GEnhancedSynthetic", Create, 0x8A008000, ...) */
void sub_00167270(void)
{
    avpe_verify_enter(0x00167270);
    m32(0x00305AE4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022B2DC, "GEnhancedSynthetic"), 0x0009B620, 0x8A008000, 0x00288C74});
    ret_void(0);
    avpe_verify_exit(0x00167270);
}

/* 0x00167290  static initialiser: GMotionTracker class id = GObject::AddClassId("GMotionTracker", Create, 0x8008000, ...) */
void sub_00167290(void)
{
    avpe_verify_enter(0x00167290);
    m32(0x00305AE8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022B1D0, "GMotionTracker"), 0x0009B890, 0x8008000, 0x00288C70});
    ret_void(0);
    avpe_verify_exit(0x00167290);
}

/* 0x001672B0  static initialiser: GMotionBlip class id = GObject::AddClassId("GMotionBlip", Create, 0x4008000, ...) */
void sub_001672B0(void)
{
    avpe_verify_enter(0x001672B0);
    m32(0x00305AEC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022B118, "GMotionBlip"), 0x0009C070, 0x4008000, 0x00288C6C});
    ret_void(0);
    avpe_verify_exit(0x001672B0);
}

/* 0x001672D0  static initialiser: CRC("Effect_Shell") */
void sub_001672D0(void)
{
    avpe_verify_enter(0x001672D0);
    m32(0x00305AF0) = classgen::CRC(AVPE_STR(0x00249EE8, "Effect_Shell"));
    ret_void(0);
    avpe_verify_exit(0x001672D0);
}

/* 0x0016A880  static initialiser: GSyntheticPickUpTrigger class id = GObject::AddClassId("GSyntheticPickUpTrigger", Create, 0x9A008000, ...) */
void sub_0016A880(void)
{
    avpe_verify_enter(0x0016A880);
    m32(0x003056B4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00226164, "GSyntheticPickUpTrigger"), 0x000B0B40, 0x9A008000, 0x00288E20});
    ret_void(0);
    avpe_verify_exit(0x0016A880);
}

/* 0x0016A8A0  static initialiser: GSyntheticDropTrigger class id = GObject::AddClassId("GSyntheticDropTrigger", Create, 0x9A008000, ...) */
void sub_0016A8A0(void)
{
    avpe_verify_enter(0x0016A8A0);
    m32(0x003056B8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022614C, "GSyntheticDropTrigger"), 0x000B0D20, 0x9A008000, 0x00288E1C});
    ret_void(0);
    avpe_verify_exit(0x0016A8A0);
}

/* 0x0016C2E0  static initialiser: GSyntheticShiftActionButton class id = GObject::AddClassId("GSyntheticShiftActionButton", Create, 0x90008000, ...) */
void sub_0016C2E0(void)
{
    avpe_verify_enter(0x0016C2E0);
    m32(0x003052F4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223AB0, "GSyntheticShiftActionButton"), 0x000BDF30, 0x90008000, 0x00288EE0});
    ret_void(0);
    avpe_verify_exit(0x0016C2E0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
