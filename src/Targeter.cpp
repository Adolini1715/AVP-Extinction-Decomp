/* AVPE-INDEX BEGIN
 * Targeter.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 87, sinit-class 20, filled-xbox 15, class 14, sinit-nearest 3, filled 1
 * 140 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0009C5C0  GTargeter::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x0009C610  GTargeter::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x0009C630  sub_0009C630                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x0009C6A0  GTargeter::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4; returns eax]
 *   0x0009C890  GTargeter::IsLive()                                      [verified] [in: ecx; pops 0]
 *   0x0009C8B0  GTargeter::Reset()                                       [verified] [in: ecx; pops 0]
 *   0x0009C8D0  GTargeter::RefreshTargets()                              [verified] [in: ecx; pops 0]
 *   0x0009C8F0  GTargeter::Notify(ETargetNotification, HGOBJECT)         [verified] [in: ecx; pops 8]
 *   0x0009C910  GTargeter::PopulateTargetList()                          [verified] [in: esi; pops 0]
 *   0x0009C980  sub_0009C980                                             [verified] [in: eax; pops 0]
 *   0x0009C9F0  sub_0009C9F0                                             [verified] [in: eax,ecx; pops 0]
 *   0x0009CA60  sub_0009CA60                                             [verified] [in: eax,ecx; pops 0]
 *   0x0009CAD0  GTargeter::IsWithinFacingTolerance(const CVector &)      [verified] [in: esi; pops 4; returns eax]
 *   0x0009CB10  GTargeter::IsWithinActionableRange(GPhysical *)          [verified] [in: eax,edi; pops 0; returns eax]
 *   0x0009CBB0  sub_0009CBB0                                             [verified] [pops 8; returns eax]
 *   0x0009CBE0  GTargeter::IsBlockedByBlackness(GPhysical *)             [verified] [in: eax,esi; pops 0; returns eax]
 *   0x0009CC10  GTargeter::ValidTargetUnit(GUnit *)                      [verified] [in: ecx; pops 4]
 *   0x0009CC70  GTargeter::ValidateTarget(HGOBJECT, ETargetingArc)       [verified] [in: eax; pops 8; returns eax]
 *   0x0009CCE0  GTargeter::GetTargetIndex(CZArray<HGOBJECT> &, HGOBJECT) [verified] [in: edx; pops 4; returns eax]
 *   0x0009CD20  sub_0009CD20                                             [verified] [in: edx; pops 4]
 *   0x0009CD70  GBasicTargeter::AcquireTarget(ETargetingArc, bool)       [verified] [in: ecx; pops 12]
 *   0x0009CE60  GClearShotTargeter::AcquireTarget(ETargetingArc, bool)   [verified] [in: ecx; pops 12]
 *   0x0009D000  GProximityTargeter::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x0009D050  GProximityTargeter::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x0009D080  GProximityTargeter::ResetAcquisitionVariables()          [verified] [in: ecx; pops 0]
 *   0x0009D0A0  GKDProximityTargeter::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x0009D0F0  sub_0009D0F0                                             [verified] [pops 0]
 *   0x0009D100  GKDProximityTargeter::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x0009D130  GKDProximityTargeter::ResetAcquisitionVariables()        [verified] [in: ecx; pops 0]
 *   0x0009D150  GKDProximityTargeter::CompareTarget(GUnit *, bool, GClea [verified] [in: ecx; pops 12]
 *   0x0009D1D0  GLRDTargeter::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x0009D220  GLRDTargeter::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x0009D250  GLRDTargeter::ResetAcquisitionVariables()                [verified] [in: ecx; pops 0]
 *   0x0009D260  GLRDTargeter::CompareTarget(GUnit *, bool, GClearShotTar [verified] [in: ecx; pops 12]
 *   0x0009D2A0  GPileOnTargeter::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0009D2F0  GPileOnTargeter::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0009D320  GPileOnTargeter::ResetAcquisitionVariables()             [verified] [in: ecx; pops 0]
 *   0x0009D340  GPileOnTargeter::CompareTarget(GUnit *, bool, GClearShot [verified] [in: ecx; pops 12]
 *   0x0009D3D0  GPreferenceTargeter::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x0009D420  GPreferenceTargeter::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x0009D450  sub_0009D450                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x0009D4A0  GPreferenceTargeter::SpecifyEditable(EditableInfo * &)   [verified] [in: eax; pops 4]
 *   0x0009D570  GPreferenceTargeter::ResetAcquisitionVariables()         [verified] [in: ecx; pops 0]
 *   0x0009D5A0  GPreferenceTargeter::CompareTarget(GUnit *, bool, GClear [verified] [in: ecx; pops 12]
 *   0x0009D640  sub_0009D640                                             [verified] [in: ebx,ecx; pops 4; returns eax]
 *   0x0009D6A0  GFlexiPreferenceTargeter::Create(GObject *, HGOBJECT, Cl [verified] [in: ecx,edx; pops 12]
 *   0x0009D6F0  GFlexiPreferenceTargeter::IsDerivedFromClassId(unsigned  [verified] [pops 4]
 *   0x0009D720  sub_0009D720                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x0009D790  GFlexiPreferenceTargeter::SpecifyEditable(EditableInfo * [verified] [in: eax; pops 4]
 *   0x0009D800  GFlexiPreferenceTargeter::ResetAcquisitionVariables()    [verified] [in: ecx; pops 0]
 *   0x0009D820  GFlexiPreferenceTargeter::CompareTarget(GUnit *, bool, G [verified] [in: ecx; pops 12]
 *   0x0009D8A0  GFlexiPreferenceTargeter::GetSlot(const char *)          [verified] [in: ecx,esi; pops 4; returns eax]
 *   0x0009D930  GFlexiPileOnTargeter::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x0009D980  sub_0009D980                                             [verified] [in: ecx; pops 4]
 *   0x0009D9B0  GFlexiPileOnTargeter::GetParentClassId()                 [verified] [pops 0]
 *   0x0009D9C0  GFlexiPileOnTargeter::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x0009D9F0  GFlexiPileOnTargeter::ResetAcquisitionVariables()        [verified] [in: ecx; pops 0]
 *   0x0009DA30  GFlexiPileOnTargeter::CompareTarget(GUnit *, bool, GClea [verified] [in: ecx; pops 12]
 *   0x0009DB50  GFacingTargeter::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0009DBA0  GFacingTargeter::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0009DBD0  GFacingTargeter::AcquireTarget(ETargetingArc, bool)      [verified] [in: ecx; pops 12]
 *   0x0009DE80  GSniperTargeter::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0009DED0  GSniperTargeter::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0009DF00  GSniperTargeter::ResetAcquisitionVariables()             [verified] [in: ecx; pops 0]
 *   0x0009DF30  GSniperTargeter::CompareTarget(GUnit *, bool, GClearShot [verified] [in: ecx; pops 12]
 *   0x0009DFF0  GExoSuitTargeter::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x0009E040  GExoSuitTargeter::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x0009E070  GExoSuitTargeter::ResetAcquisitionVariables()            [verified] [in: ecx; pops 0]
 *   0x0009E080  GExoSuitTargeter::CompareTarget(GUnit *, bool, GClearSho [verified] [in: ecx; pops 12]
 *   0x0009E0D0  sub_0009E0D0                                             [verified] [in: ecx; pops 0]
 *   0x0009E0E0  GSilentHunterTargeter::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x0009E130  GSilentHunterTargeter::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x0009E160  GSilentHunterTargeter::AcquireTarget(ETargetingArc, bool [verified] [in: ecx; pops 12]
 *   0x0009E390  GDiscTargeter::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x0009E3E0  GDiscTargeter::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x0009E410  GDiscTargeter::ResetAcquisitionVariables()               [verified] [in: ecx; pops 0]
 *   0x0009E450  GDiscTargeter::CompareTarget(GUnit *, bool, GClearShotTa [verified] [in: ecx; pops 12]
 *   0x0009E530  GBlazerTargeter::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0009E580  GBlazerTargeter::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0009E5B0  GBlazerTargeter::ResetAcquisitionVariables()             [verified] [in: ecx; pops 0]
 *   0x0009E5F0  GBlazerTargeter::CompareTarget(GUnit *, bool, GClearShot [verified] [in: ecx; pops 12]
 *   0x0009E720  GHydraSingleFireTargeter::Create(GObject *, HGOBJECT, Cl [verified] [in: ecx,edx; pops 12]
 *   0x0009E770  GHydraSingleFireTargeter::IsDerivedFromClassId(unsigned  [verified] [pops 4]
 *   0x0009E7A0  GHydraSingleFireTargeter::ResetAcquisitionVariables()    [verified] [in: ecx; pops 0]
 *   0x0009E7C0  GHydraSingleFireTargeter::CompareTarget(GUnit *, bool, G [verified] [in: ecx; pops 12]
 *   0x0009E890  GDeathBlossomTargeter::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x0009E8E0  GDeathBlossomTargeter::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x0009E910  GDeathBlossomTargeter::Reset()                           [verified] [in: ecx; pops 0]
 *   0x0009E930  GDeathBlossomTargeter::RefreshTargets()                  [verified] [in: ecx; pops 0]
 *   0x0009E950  GDeathBlossomTargeter::AcquireTarget(ETargetingArc, bool [verified] [in: ecx; pops 12]
 *   0x0009E9D0  GDeathBlossomTargeter::ReleaseTarget()                   [verified] [in: ecx; pops 0]
 *   0x0009EA00  GDeathBlossomTargeter::ValidateTargetList()              [verified] [pops 4]
 *   0x0009EB20  sub_0009EB20                                             [verified] [in: edi; pops 0]
 *   0x0009EC20  sub_0009EC20                                             [verified] [in: edi; pops 0]
 *   0x0009ED10  GHuggerTargeter::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0009ED70  GHuggerTargeter::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0009EDA0  GHuggerTargeter::ValidTargetUnit(GUnit *)                [verified] [in: ecx; pops 4]
 *   0x0009EDF0  GHuggerTargeter::ResetAcquisitionVariables()             [verified] [in: ecx; pops 0]
 *   0x0009EE10  GHuggerTargeter::CompareTarget(GUnit *)                  [verified] [in: ecx; pops 4]
 *   0x0009EEB0  GHuggerTargeter::IsBetterCysticState(bool, bool)         [verified] [pops 8]
 *   0x0009EED0  GPraetorianHuggerTargeter::Create(GObject *, HGOBJECT, C [verified] [in: ecx,edx; pops 12]
 *   0x0009EF30  GPraetorianHuggerTargeter::GetParentClassId()            [verified] [pops 0]
 *   0x0009EF40  GPraetorianHuggerTargeter::IsDerivedFromClassId(unsigned [verified] [pops 4]
 *   0x0009EF70  GPraetorianHuggerTargeter::IsBetterCysticState(bool, boo [verified] [pops 8]
 *   0x0009EF90  GDroneTargeter::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x0009EFE0  GDroneTargeter::~GDroneTargeter()                        [verified] [in: ecx; pops 4]
 *   0x0009F000  GDroneTargeter::GetParentClassId()                       [verified] [pops 0]
 *   0x0009F010  GDroneTargeter::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x0009F050  GDroneTargeter::ReleaseTarget()                          [verified] [in: ecx; pops 0]
 *   0x0009F0F0  GDroneTargeter::ResetAcquisitionVariables()              [verified] [in: ecx; pops 0]
 *   0x0009F140  GDroneTargeter::CompareTarget(GUnit *, bool, GClearShotT [verified] [in: ecx; pops 12]
 *   0x0009F370  GCarrierLaunchTargeter::Create(GObject *, HGOBJECT, Clas [verified] [in: ecx,edx; pops 12]
 *   0x0009F3D0  GCarrierLaunchTargeter::IsDerivedFromClassId(unsigned in [verified] [pops 4]
 *   0x0009F400  GCarrierLaunchTargeter::ValidTargetUnit(GUnit *)         [verified] [in: ecx; pops 4]
 *   0x0009F440  GCarrierLaunchTargeter::ResetAcquisitionVariables()      [verified] [in: ecx; pops 0]
 *   0x0009F460  sub_0009F460                                             [verified] [in: ecx; pops 12]
 *   0x0009F4C0  GTargeter::AcquireTarget(ETargetingArc, bool)            [verified] [pops 12]
 *   0x00167190  sub_00167190                                             [verified] [in: eax; pops 0]
 *   0x001671D0  sub_001671D0                                             [verified] [in: eax; pops 0]
 *   0x00167210  sub_00167210                                             [verified] [in: eax; pops 0]
 *   0x00167310  sub_00167310                                             [verified] [pops 0]
 *   0x00167330  sub_00167330                                             [verified] [pops 0]
 *   0x00167350  sub_00167350                                             [verified] [pops 0]
 *   0x00167370  sub_00167370                                             [verified] [pops 0]
 *   0x00167390  sub_00167390                                             [verified] [pops 0]
 *   0x001673B0  sub_001673B0                                             [verified] [pops 0]
 *   0x001673D0  sub_001673D0                                             [verified] [pops 0]
 *   0x001673F0  sub_001673F0                                             [verified] [pops 0]
 *   0x00167410  sub_00167410                                             [verified] [pops 0]
 *   0x00167430  sub_00167430                                             [verified] [pops 0]
 *   0x00167450  sub_00167450                                             [verified] [pops 0]
 *   0x00167470  sub_00167470                                             [verified] [pops 0]
 *   0x00167490  sub_00167490                                             [verified] [pops 0]
 *   0x001674B0  sub_001674B0                                             [verified] [pops 0]
 *   0x001674D0  sub_001674D0                                             [verified] [pops 0]
 *   0x001674F0  sub_001674F0                                             [verified] [pops 0]
 *   0x00167510  sub_00167510                                             [verified] [pops 0]
 *   0x00167530  sub_00167530                                             [verified] [pops 0]
 *   0x00167550  sub_00167550                                             [verified] [pops 0]
 *   0x00167570  sub_00167570                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include <cmath>
#include <cstring>
#include "avpe/Targeter.h"
#include "avpe/Unit.h"
#include "avpe/classgen.h"

/*
 * Targeter.cpp: GTargeter, what a unit's AI (GObjectAI +0x40) uses to pick
 * a target. RefreshTargets (every RefreshDelay seconds) refills the
 * candidate list from the section manager: every object within the
 * actionable range that passes the query flags (m_QueryFlags, from
 * TargetNPC, AttackAll and IgnorePregnant). AcquireTarget keeps the
 * current target while it stays valid; otherwise it resets the
 * subclass's "best so far" (ResetAcquisitionVariables), walks the list
 * from the end dropping what is no longer valid, and lets CompareTarget
 * take each candidate that beats the best: nearest (Proximity), most
 * attackers (PileOn), the earliest name in a preference list
 * (Preference), and so on.
 *
 * x87: the squared distances are computed in registers (53-bit) and
 * compared there with the float the best was stored as; they are written
 * in double here and stored as float where the original stores them.
 */

namespace avpe {

enum : uint32_t {
    VT_GTargeter                 = 0x0022A464,
    VT_GPreferenceTargeter       = 0x0022A4CC,
    VT_GFlexiPreferenceTargeter  = 0x0022A53C,
    VT_GHuggerTargeter           = 0x0022A68C,
    VT_GPraetorianHuggerTargeter = 0x0022A29C,
    VT_GCarrierLaunchTargeter    = 0x0022A5AC,
    GSectionMgr_FindInRange = 0x000DD2B0,  /* edi: mgr; (CZArray<HGOBJECT> *out, CVector *, float range, filter, query *) */
    TargetQueryFilter       = 0x0002FAA0,  /* the filter callback PopulateTargetList passes */
    GSectionMgr_LineBlocked = 0x000DDF40,  /* eax: from, ebx: to; (mgr, [0x206BAC]) -> blocked */
    ZArrayHGOBJECT_Remove   = 0x00027040,  /* eax: index, edx: array */
    Heap_Free               = 0x000DC5E0,  /* eax: block */
    GUnit_IsHuggable        = 0x00045F70,  /* esi: unit -> al */
    GUnit_GetClaimer        = 0x00046030,  /* ebx: unit, esi: HGOBJECT *out; (HGOBJECT) -> out */
    CRT_stricmp             = 0x00147EE1,  /* cdecl */
    CRT_fmod                = 0x00151FB2,  /* fmod(st(1), st(0)) -> st(0) */
    AngleDiff               = 0x00017DA0,  /* (float a, float b): b - a in [-pi, pi], st(0) */
    Targeter_ctor           = 0x0009C630,
    RTTI_GPhysical = 0x0027E744, RTTI_GUnit = 0x002821F4, RTTI_GDoor = 0x00282370,
};

static inline uint32_t guest(const void *p) { return gptr<uint8_t>::from((const uint8_t *)p).va; }
static inline uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
static inline float &TwoPi() { return mf(0x002070CC); }
static inline uint32_t g_SectionMgr() { return m32(0x002CC2F8); }   /* GSectionMgr::pThe */
static inline uint32_t DynCast(uint32_t obj, uint32_t from, uint32_t to)
{
    return gcall(RTDynamicCast, 0, {obj, 0, from, to, 0});
}
/* fnstsw ax after a compare of a with b: ax's condition codes and stack top
 * (live: values still on the x87 stack), eax's upper half kept. */
static inline uint32_t FnstswAx(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}
/* A virtual call with the vtable in eax (mov eax, [obj]; call [eax + 4 * slot]). */
static inline uint32_t vcall_eax(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {})
{
    return vcall(obj, slot, pops, args, regs().set(EAX, m32(obj)));
}
static inline uint32_t vcall_edx(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {})
{
    return vcall(obj, slot, pops, args, regs().set(EDX, m32(obj)));
}
static inline const CVector &PosOf(uint32_t obj) { return *(const CVector *)XBOX_PTR(obj + 0x40); }
/* fmod(v, 2 pi), made non-negative: GPosRot::GetAngle's normalisation,
 * inlined. The remainder is stored as float first. */
static inline float WrapAngle(float v, uint32_t slot)
{
    fpush(v);
    fpush(TwoPi());
    gcall(CRT_fmod, 0, {});
    double r = fpop();
    mf(slot) = (float)r;                                    /* fst */
    if (r < 0.0)
        mf(slot) = (float)((double)TwoPi() + mf(slot));
    return mf(slot);
}

/* ---- GTargeter ---------------------------------------------------------- */

/* 0x0009C630  GTargeter::GTargeter (ecx: this). The query flags come
 * from the editables: 0x00800000 more without TargetNPC, bit 1 without
 * AttackAll, 0x20000 with IgnorePregnant. */
GTargeter *GTargeter::Construct()
{
    ConstructGObject();
    m_vtable = VT_GTargeter;
    m_Targets.m_pData = 0;                                  /* ZArray() */
    m_Targets.m_Size = 0;
    m_Targets.m_Count = 0;
    m_Targets.m_Default.h = 0;
    m_QueryFlags = 0x002C001C;
    if (!TargetNPC)
        m_QueryFlags = 0x00AC001C;
    if (!AttackAll)
        m_QueryFlags |= 2;
    if (IgnorePregnant)
        m_QueryFlags |= 0x20000;
    return this;
}

/* 0x0009D980  GTargeter::~GTargeter's body (ecx: this): free the list. */
void GTargeter::Destruct()
{
    if (m_Targets.m_pData) {
        GuestFrame f(4);                                    /* esi */
        ZFree(m_Targets.m_pData);
    }
    m_Targets.m_pData = 0;
    m_vtable = VT_GObject;
}

/* 0x0009C890  Live while the object has a weapon (eax: 0 or 1). */
uint32_t GTargeter::IsLive()
{
    return vcall_eax(m_pObject, GUnitVS::GetWeapon, 0) != 0;
}

/* 0x0009C8B0  Forget the target and the candidates; the next refresh is
 * a whole RefreshDelay away. */
uint32_t GTargeter::Reset()
{
    m_LastRefresh = g_GameTime();
    m_hTarget.h = 0;
    m_Targets.m_Count = 0;
    return 0;
}

/* 0x0009C8D0  Refill the candidates once RefreshDelay has passed. eax:
 * PopulateTargetList's, else the compare's status word. */
uint32_t GTargeter::RefreshTargets(uint32_t eax)
{
    double due = (double)m_LastRefresh + RefreshDelay;
    double now = g_GameTime();
    if (!(due < now))
        return FnstswAx(eax, due, now);
    GuestFrame f(4);                                        /* esi */
    CallFrame c;
    return PopulateTargetList();
}

/* 0x0009C8F0  The notification this targeter listens to drops the
 * target (ReleaseTarget, a tail call). */
uint32_t GTargeter::Notify(int32_t what, HGOBJECT h)
{
    (void)h;
    if (what != NotificationIndex)
        return (uint32_t)what;
    return vcall(guest(this), VST_ReleaseTarget, 0, {}, regs().set(EAX, (uint32_t)what).set(EDX, m_vtable));
}

/* 0x0009C910  (esi: this) Every object within the actionable range that
 * the section manager's query accepts: the query is the object's index,
 * the flags and its handle. eax: the search's. */
uint32_t GTargeter::PopulateTargetList()
{
    GuestFrame f(0x18);                                     /* edi, the range, the query */
    m_Targets.m_Count = 0;
    uint32_t h = ((GObject *)XBOX_PTR(m_pObject))->m_Handle;
    f.at<uint16_t>(8) = (uint16_t)h;                        /* the upper half is never written */
    f.at<uint32_t>(0xC) = m_QueryFlags;
    f.at<uint32_t>(0x10) = h;
    f.at<uint32_t>(0x14) = 0;
    uint32_t pos = vcall_eax(m_pObject, VS_GetPos, 0);
    double r;
    {
        CallFrame c;
        r = GetActionableRange();
    }
    f.at<float>(4) = (float)r;
    uint32_t eax = gcall(GSectionMgr_FindInRange, 20, {guest(&m_Targets), pos, f.at<uint32_t>(4), TargetQueryFilter, f.va(8)},
                         regs().set(EDI, g_SectionMgr()));
    m_LastRefresh = g_GameTime();
    return eax;
}

/* 0x0009C980  (eax: this) How far the object can act: the larger of its
 * visual radius and its weapon's range; a unit in state 2 (+0x474) gets
 * the weapon's range plus +0x478 instead. Returned in st(0), unrounded. */
double GTargeter::GetActionableRange()
{
    GuestFrame f(0x0C);                                     /* esi, the range, the radius */
    vcall_eax(m_pObject, GUnitVS::VisualRadius, 4, {0});
    f.at<float>(8) = (float)fpop();
    uint32_t w = vcall_edx(m_pObject, GUnitVS::GetWeapon, 0);
    uint32_t stats = m32(w + 0x310);
    f.at<uint32_t>(4) = m32(stats + 0xF8);
    float sight = f.at<float>(8), range = f.at<float>(4);
    double r = sight < range ? range : sight;
    if (m_pUnit && m32(m_pUnit + 0x474) == 2)
        r = (double)range + mf(m_pUnit + 0x478);
    return r;
}

/* 0x0009C9F0  (ecx: this, eax: to) How far the barrel (the object's
 * attack rotation, slot 53) is turned from the bearing to `to`: AngleDiff
 * of the two, in st(0). */
double GTargeter::GetBarrelDeflection(const CVector &to)
{
    GuestFrame f(0x14);                                     /* barrel angle, bearing, the rotation */
    const CVector &o = PosOf(m_pObject);
    long double y = (double)to.x - o.x;
    long double x = (double)o.y - to.y;
    f.at<float>(4) = (float)x87_fpatan(y, x);
    vcall(m_pObject, GUnitVS::GetAttackRotation, 4, {f.va(8)}, regs().set(EAX, f.va(8)).set(EDX, m32(m_pObject)));
    WrapAngle(f.at<float>(0x10), f.va(0));
    gcall(AngleDiff, 8, {f.at<uint32_t>(0), f.at<uint32_t>(4)});
    return fpop();
}

/* 0x0009CA60  (ecx: this, eax: to) The same for the object's facing (its
 * rotation's z). */
double GTargeter::GetAttackDeflection(const CVector &to)
{
    GuestFrame f(8);                                        /* facing, bearing */
    const CVector &o = PosOf(m_pObject);
    long double y = (double)to.x - o.x;
    long double x = (double)o.y - to.y;
    f.at<float>(4) = (float)x87_fpatan(y, x);
    uint32_t rot = vcall_edx(m_pObject, VS_GetRot, 0);
    f.at<uint32_t>(0) = m32(rot + 8);
    WrapAngle(f.at<float>(0), f.va(0));
    gcall(AngleDiff, 8, {f.at<uint32_t>(0), f.at<uint32_t>(4)});
    return fpop();
}

/* 0x0009CAD0  (esi: this) `to` within the weapon's facing tolerance
 * (stats +0xD4) either side. eax: 1 or 0. */
uint32_t GTargeter::IsWithinFacingTolerance(const CVector &to)
{
    GuestFrame f(4);                                        /* edi */
    uint32_t w = vcall_eax(m_pObject, GUnitVS::GetWeapon, 0);
    uint32_t stats = m32(w + 0x310);
    double d;
    {
        CallFrame c;
        d = GetAttackDeflection(to);
    }
    return std::fabs(d) <= mf(stats + 0xD4) ? 1 : 0;
}

/* 0x0009CB10  (eax: this, edi: target) Within the actionable range of
 * the two objects' edges (radii +0xD8), on the ground plane. eax: 1 or 0. */
uint32_t GTargeter::IsWithinActionableRange(uint32_t target)
{
    GuestFrame f(0x20);                                     /* esi, the range, the target's and object's positions */
    double r;
    {
        CallFrame c;
        r = GetActionableRange();
    }
    f.at<float>(4) = (float)r;
    uint32_t obj = m_pObject;
    f.at<CVector>(0x14) = *(const CVector *)XBOX_PTR(vcall_eax(obj, VS_GetPos, 0));
    const CVector *tp = (const CVector *)XBOX_PTR(vcall_edx(target, VS_GetPos, 0));
    double reach = ((double)mf(obj + 0xD8) + mf(target + 0xD8)) + f.at<float>(4);
    f.at<CVector>(8) = *tp;
    double dx = (double)f.at<float>(8) - f.at<float>(0x14);
    double dy = (double)f.at<float>(0xC) - f.at<float>(0x18);
    double d2 = dy * dy + dx * dx;
    return reach * reach > d2 ? 1 : 0;
}

/* 0x0009CBB0  (stdcall: this, h) Is h a door? (this unused) */
static uint32_t IsDoor(HGOBJECT h)
{
    return DynCast(GObject_FromHandle(h.h), RTTI_GObject, RTTI_GDoor) != 0;
}

/* 0x0009CBE0  (eax: this, esi: target) Something opaque between the
 * object and the target (the section manager's line test). eax: its. */
uint32_t GTargeter::IsBlockedByBlackness(uint32_t target)
{
    GuestFrame f(8);                                        /* ebx, edi */
    uint32_t from = vcall_edx(m_pObject, VS_GetPos, 0);
    uint32_t to = vcall_eax(target, VS_GetPos, 0);
    return gcall(GSectionMgr_LineBlocked, 8, {g_SectionMgr(), m32(0x00206BAC)}, regs().set(EAX, from).set(EBX, to));
}

/* 0x0009CC10  A unit that can be attacked, may be auto-targeted, and that
 * the object can see. */
bool GTargeter::ValidTargetUnit(uint32_t u)
{
    GuestFrame f(8);                                        /* esi, edi */
    if (!u)
        return false;
    if (!(uint8_t)vcall_eax(u, GUnitVS::CanBeAttacked, 8, {0, 0}))
        return false;
    if (!(uint8_t)vcall_edx(u, GUnitVS::CanBeAutoTargeted, 0))
        return false;
    uint16_t idx = (uint16_t)((GObject *)XBOX_PTR(m_pObject))->m_Handle;
    return (uint8_t)vcall(u, GUnitVS::CanBeSeenBy, 4, {idx}, regs().set(EAX, idx).set(EDX, m32(u))) != 0;
}

/* 0x0009CC70  (eax: this) h still exists, is within the actionable range,
 * is a valid target unit (slot 24) and, for the facing arc, within the
 * facing tolerance. */
bool GTargeter::ValidateTarget(HGOBJECT h, int32_t arc)
{
    GuestFrame f(8);                                        /* esi, edi */
    if (!h.h)
        return false;
    uint32_t t = GObject_FromHandle(h.h);
    if (!t)
        return false;
    {
        CallFrame c;
        g_eax = IsWithinActionableRange(t);
    }
    if (!(uint8_t)g_eax)
        return false;
    {
        GuestFrame g(4);                                    /* ebx */
        uint32_t u = DynCast(t, RTTI_GPhysical, RTTI_GUnit);
        if (!(uint8_t)vcall(guest(this), VST_ValidTargetUnit, 4, {u}, regs().set(EAX, u).set(EBX, m_vtable)))
            return false;
    }
    if (arc == TargetArc_Facing) {
        uint32_t pos = vcall_edx(t, VS_GetPos, 0);
        GuestFrame a(4);                                    /* the argument */
        a.at<uint32_t>(0) = pos;
        CallFrame c;
        g_eax = IsWithinFacingTolerance(*(const CVector *)XBOX_PTR(pos));
        if (!(uint8_t)g_eax)
            return false;
    }
    return true;
}

/* 0x0009CCE0  (edx: list) h's index in the list, searched from the end;
 * -1 if absent. */
int32_t GTargeter::GetTargetIndex(HGOBJECTArray &list, HGOBJECT h)
{
    GuestFrame f(8);                                        /* esi, edi */
    for (int32_t i = list.m_Count - 1; i >= 0; i--)
        if (list.Get(i)->h == h.h)
            return i;
    return -1;
}

/* 0x0009CD20  (edx: list) Remove h from the list; false if absent. */
bool GTargeter::RemoveTargetFromList(HGOBJECTArray &list, HGOBJECT h)
{
    int32_t i;
    {
        GuestFrame a(4);                                    /* the argument */
        a.at<uint32_t>(0) = h.h;
        CallFrame c;
        i = GetTargetIndex(list, h);
    }
    if (i == -1)
        return false;
    GuestFrame f(4);                                        /* esi (the shifting loop) */
    list.RemoveAt(i);
    return true;
}

/* ---- the subclasses' bookkeeping ------------------------------------------ */

/* The common start of ResetAcquisitionVariables: the squared actionable
 * range, the farthest a candidate may be. */
static inline float RangeSq(GTargeter *t)
{
    CallFrame c;
    double r = t->GetActionableRange();
    return (float)(r * r);
}

/* 0x0009D080 */
static void Proximity_Reset(GProximityTargeter *t)
{
    GuestFrame f(4);                                        /* esi */
    float r2 = RangeSq(t);
    t->m_BestZone = 0;
    t->m_BestDistSq = r2;
}

/* 0x0009D130 */
static void KDProximity_Reset(GKDProximityTargeter *t)
{
    GuestFrame f(4);
    float r2 = RangeSq(t);
    t->m_BestZone = 0;
    t->m_bNone = 1;
    t->m_BestDistSq = r2;
}

/* 0x0009D250 */
static uint32_t LRD_Reset(GLRDTargeter *t)
{
    t->m_bBestClear = 0;
    t->m_BestValue = g_GameTime();
    return m32(0x002F689C);
}

/* 0x0009D320 */
static void PileOn_Reset(GPileOnTargeter *t)
{
    GuestFrame f(4);
    t->m_BestAttackers = 0x7FFFFFFF;
    t->m_bBestClear = 0;
    t->m_BestDistSq = RangeSq(t);
}

/* 0x0009D570 */
static void Preference_Reset(GPreferenceTargeter *t)
{
    GuestFrame f(4);
    float r2 = RangeSq(t);
    t->m_BestZone = 0;
    t->m_BestSlot = 30;
    t->m_BestDistSq = r2;
    t->m_BestDanger = 0;
}

/* 0x0009D800 */
static void FlexiPreference_Reset(GFlexiPreferenceTargeter *t)
{
    GuestFrame f(4);
    float r2 = RangeSq(t);
    t->m_BestSlot = 30;
    t->m_BestDistSq = r2;
}

/* 0x0009D9F0 */
static void FlexiPileOn_Reset(GFlexiPileOnTargeter *t)
{
    GuestFrame f(4);
    t->m_BestSlot2 = 30;
    t->m_BestAttackers = 0x7FFFFFFF;
    t->m_bBestClear = 0;
    t->m_BestDistSq2 = RangeSq(t);
}

/* 0x0009DF00 */
static void Sniper_Reset(GSniperTargeter *t)
{
    GuestFrame f(4);
    t->m_BestValue = 0.0f;
    m32(guest(&t->m_BestHealth)) = 0x7F7FFFFF;              /* FLT_MAX */
    t->m_BestDistSq = RangeSq(t);
}

/* 0x0009E070 */
static void ExoSuit_Reset(GExoSuitTargeter *t)
{
    m32(guest(&t->m_BestDeflection)) = m32(0x00206BBC);
    t->m_BestZone = 0;
}

/* 0x0009E410  The disc trilacerates when the weapon's stats say so. */
static void Disc_Reset(GDiscTargeter *t)
{
    GuestFrame f(4);
    uint32_t w = vcall_eax(t->m_pObject, GUnitVS::GetWeapon, 0);
    uint32_t stats = m32(w + 0x310);
    t->m_bTrilacerate = m32(stats + 0x1CC) != 0;
    t->m_bBestClear = 0;
    t->m_BestSlots = (int32_t)m32(0x0026B454);
    t->m_BestValue = g_GameTime();
    m32(guest(&t->m_BestDistSq)) = 0x7F7FFFFF;
}

/* 0x0009E5B0 */
static void Blazer_Reset(GBlazerTargeter *t)
{
    GuestFrame f(4);
    t->m_pWeapon = vcall_eax(t->m_pUnit, GUnitVS::GetWeapon, 0);
    t->m_bBestOutside = 1;
    t->m_BestZone = 0;
    m32(guest(&t->m_BestRatio)) = 0x7F7FFFFF;
    t->m_BestDistSq = RangeSq(t);
}

/* 0x0009E7A0 */
static void HydraSingleFire_Reset(GHydraSingleFireTargeter *t)
{
    GuestFrame f(4);
    t->m_BestZone = 0;
    t->m_BestValue = 0.0f;
    t->m_BestDistSq = RangeSq(t);
}

/* 0x0009EDF0 */
static void Hugger_Reset(GHuggerTargeter *t)
{
    GuestFrame f(4);
    t->m_bBestCystic = 0;
    t->m_BestDistSq = RangeSq(t);
}

/* 0x0009F0F0  As GFlexiPileOnTargeter's, and whether the drone harvests
 * (its unit's slot 67). */
static void Drone_Reset(GDroneTargeter *t)
{
    GuestFrame f(4);
    t->m_BestSlot2 = 30;
    t->m_BestAttackers = 0x7FFFFFFF;
    t->m_bBestClear = 0;
    t->m_BestDistSq2 = RangeSq(t);
    t->m_bHarvest = (uint8_t)vcall_eax(t->m_pUnit, GUnitVS::IsUpgraded, 0);
    t->m_BestState = 0;
}

/* 0x0009F440 */
static void CarrierLaunch_Reset(GProximityTargeter *t)
{
    GuestFrame f(4);
    t->m_BestZone = 0;
    t->m_BestDistSq = RangeSq(t);
}

/* 0x0009E910  GDeathBlossomTargeter::Reset: as GTargeter's, clockwise. */
static uint32_t DeathBlossom_Reset(GDeathBlossomTargeter *t)
{
    t->m_LastRefresh = g_GameTime();
    t->m_bClockwise = 1;
    t->m_hTarget.h = 0;
    t->m_Targets.m_Count = 0;
    return 0;
}

/* 0x0009E9D0  GDeathBlossomTargeter::ReleaseTarget: the target leaves the
 * list too. */
static void DeathBlossom_ReleaseTarget(GDeathBlossomTargeter *t)
{
    GuestFrame f(4);                                        /* esi */
    if (!t->m_hTarget.h)
        return;
    int32_t i;
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = t->m_hTarget.h;
        CallFrame c;
        i = GTargeter::GetTargetIndex(t->m_Targets, t->m_hTarget);
    }
    if (i == -1)
        return;
    gcall(ZArrayHGOBJECT_Remove, 0, {}, regs().set(EAX, (uint32_t)i).set(EDX, guest(&t->m_Targets)));
    t->m_hTarget.h = 0;
}

/* 0x0009F050  GDroneTargeter::ReleaseTarget: keep the target only while
 * it is valid (ValidateTarget without the facing test), and, harvesting,
 * while its +0x8C8 is not below [0x251F00]. */
static void Drone_ReleaseTarget(GDroneTargeter *t)
{
    GuestFrame f(8);                                        /* the handle, esi */
    uint32_t h = t->m_hTarget.h;
    uint32_t o = GObject_FromHandle(h);
    f.at<uint32_t>(4) = h;
    if (!o || (t->m_bHarvest && mf(o + 0x8C8) < mf(0x00251F00))) {
        t->m_hTarget.h = 0;
        return;
    }
    GuestFrame g(4);                                        /* edi */
    if (h) {
        uint32_t target = GObject_FromHandle(h);
        if (target) {
            {
                CallFrame c;
                g_eax = t->IsWithinActionableRange(target);
            }
            if ((uint8_t)g_eax) {
                GuestFrame b(4);                            /* ebp */
                uint32_t u = DynCast(target, RTTI_GPhysical, RTTI_GUnit);
                if ((uint8_t)vcall(guest(t), VST_ValidTargetUnit, 4, {u}, regs().set(EAX, u)))
                    return;
            }
        }
    }
    t->m_hTarget.h = 0;
}

/* 0x0009EEB0  GHuggerTargeter::IsBetterCysticState: a cystic candidate
 * beats a non-cystic best. */
static uint32_t Hugger_IsBetterCysticState(uint8_t best, uint8_t candidate)
{
    return candidate && !best ? 1 : 0;
}

/* 0x0009EF70  GPraetorianHuggerTargeter's: the other way round. */
static uint32_t PraetorianHugger_IsBetterCysticState(uint8_t best, uint8_t candidate)
{
    return !candidate && best ? 1 : 0;
}

/* 0x0009EDA0  GHuggerTargeter::ValidTargetUnit: huggable and not claimed
 * by another hugger. GetClaimer writes into the argument's slot. */
static bool Hugger_ValidTargetUnit(GTargeter *t, uint32_t u, uint32_t argSlot)
{
    GuestFrame f(8);                                        /* ebx, edi */
    if (!u)
        return false;
    GuestFrame g(4);                                        /* esi */
    if (!(uint8_t)gcall(GUnit_IsHuggable, 0, {}, regs().set(ESI, u)))
        return false;
    uint32_t out = gcall(GUnit_GetClaimer, 4, {((GObject *)XBOX_PTR(t->m_pObject))->m_Handle},
                         regs().set(EBX, u).set(ESI, argSlot));
    return m32(out) == 0;
}

/* 0x0009F400  GCarrierLaunchTargeter::ValidTargetUnit: unclaimed, then
 * GTargeter's test. */
static bool CarrierLaunch_ValidTargetUnit(GTargeter *t, uint32_t u, uint32_t argSlot)
{
    GuestFrame f(0x0C);                                     /* ebx, esi, edi */
    uint32_t out = gcall(GUnit_GetClaimer, 4, {((GObject *)XBOX_PTR(t->m_pObject))->m_Handle},
                         regs().set(EBX, u).set(ESI, argSlot));
    if (m32(out))
        return false;
    GuestFrame a(4);
    a.at<uint32_t>(0) = u;
    CallFrame c;
    return t->ValidTargetUnit(u);
}

/* 0x0009D640  (ebx: this) GPreferenceTargeter: the slot whose class name
 * is `name` (case blind), or the slot count. */
static int32_t Preference_GetSlot(GPreferenceTargeter *t, uint32_t name)
{
    GuestFrame f(0x0C);                                     /* ebp, esi, edi */
    for (int32_t i = 0; i < t->m_SlotCount; i++)
        if (!gcall(CRT_stricmp, 0, {t->Slots[i], name}))
            return i;
    return t->m_SlotCount;
}

/* 0x0009D8A0  (esi: this) GFlexiPreferenceTargeter::GetSlot: the index in
 * the first list; failing that the index in the second list; failing
 * that one less than the second list's start (the first list's end
 * marker) or, with no second list, the first list's length. */
static int32_t FlexiPreference_GetSlot(GFlexiPreferenceTargeter *t, uint32_t name)
{
    GuestFrame f(0x0C);                                     /* ebx, ebp, edi */
    int32_t i = 0;
    for (; i < t->m_FirstCount; i++)
        if (!gcall(CRT_stricmp, 0, {t->Slots[i], name}))
            return i;
    int32_t s = t->m_SecondStart;
    if (s == -1)
        return i;
    for (; s < t->m_SecondEnd; s++)
        if (!gcall(CRT_stricmp, 0, {t->Slots[s], name}))
            return s;
    return t->m_SecondStart - 1;
}

/* 0x0009D450  GPreferenceTargeter::GPreferenceTargeter (ecx: this): the
 * squared danger radius and the number of names before the first null. */
static GPreferenceTargeter *Preference_Construct(GPreferenceTargeter *t)
{
    {
        CallFrame c;
        t->Construct();
    }
    t->m_vtable = VT_GPreferenceTargeter;
    t->m_DangerRadiusSq = (float)((double)t->DangerRadius * t->DangerRadius);
    t->m_SlotCount = 30;
    for (int32_t i = 0; i < 30; i++)
        if (!t->Slots[i]) {
            t->m_SlotCount = i;
            break;
        }
    return t;
}

/* 0x0009D720  GFlexiPreferenceTargeter::GFlexiPreferenceTargeter (ecx:
 * this): the first list runs to the first null; a second list may follow
 * it, to the next null. */
static GFlexiPreferenceTargeter *FlexiPreference_Construct(GFlexiPreferenceTargeter *t)
{
    {
        CallFrame c;
        t->Construct();
    }
    t->m_SecondStart = -1;
    t->m_SecondEnd = -1;
    t->m_vtable = VT_GFlexiPreferenceTargeter;
    GuestFrame f(4);                                        /* esi */
    int32_t i = 0;
    for (; i < 30; i++)
        if (!t->Slots[i]) {
            t->m_FirstCount = i;
            break;
        }
    if (i >= 29)
        return t;
    i++;
    if (!t->Slots[i])
        return t;
    t->m_SecondStart = i;
    for (; i < 30; i++)
        if (!t->Slots[i]) {
            t->m_SecondEnd = i;
            break;
        }
    return t;
}

/* The Creates whose constructor sets the query flags too (hugger and
 * carrier targeters): GTargeter's constructor, the vtable, the flags. */
static uint32_t CreateWithFlags(uint32_t parent, uint32_t type, HGOBJECT h, uint32_t fill, uint32_t load,
                                uint32_t vtable, uint32_t flags)
{
    return classgen::Create(parent, type, h, fill, load, 0x74, [&](uint32_t mem) {
        gcall(Targeter_ctor, 0, {}, regs().set(EAX, mem).set(ECX, mem));
        m32(mem) = vtable;
        m32(mem + 0x3C) = flags;
        return mem;
    });
}

} // namespace avpe

static inline GTargeter *targ(uint32_t va) { return (GTargeter *)XBOX_PTR(va); }
template <class T> static inline T *as(uint32_t va) { return (T *)XBOX_PTR(va); }

extern "C" {

void sub_0009C630(void)
{
    avpe_verify_enter(0x0009C630);
    uint32_t t = reg(ECX);
    targ(t)->Construct();
    ret(t, 0);
    avpe_verify_exit(0x0009C630);
}

void sub_0009C890(void)
{
    avpe_verify_enter(0x0009C890);
    ret(targ(reg(ECX))->IsLive(), 0);
    avpe_verify_exit(0x0009C890);
}

void sub_0009C8B0(void)
{
    avpe_verify_enter(0x0009C8B0);
    ret(targ(reg(ECX))->Reset(), 0);
    avpe_verify_exit(0x0009C8B0);
}

void sub_0009C8D0(void)
{
    avpe_verify_enter(0x0009C8D0);
    ret(targ(reg(ECX))->RefreshTargets(reg(EAX)), 0);
    avpe_verify_exit(0x0009C8D0);
}

void sub_0009C8F0(void)
{
    avpe_verify_enter(0x0009C8F0);
    ret(targ(reg(ECX))->Notify((int32_t)arg(0), HGOBJECT{arg(1)}), 8);
    avpe_verify_exit(0x0009C8F0);
}

void sub_0009C910(void)
{
    avpe_verify_enter(0x0009C910);
    ret(targ(reg(ESI))->PopulateTargetList(), 0);
    avpe_verify_exit(0x0009C910);
}

void sub_0009C980(void)
{
    avpe_verify_enter(0x0009C980);
    ret_st0(targ(reg(EAX))->GetActionableRange(), 0);
    avpe_verify_exit(0x0009C980);
}

void sub_0009C9F0(void)
{
    avpe_verify_enter(0x0009C9F0);
    ret_st0(targ(reg(ECX))->GetBarrelDeflection(*as<const CVector>(reg(EAX))), 0);
    avpe_verify_exit(0x0009C9F0);
}

void sub_0009CA60(void)
{
    avpe_verify_enter(0x0009CA60);
    ret_st0(targ(reg(ECX))->GetAttackDeflection(*as<const CVector>(reg(EAX))), 0);
    avpe_verify_exit(0x0009CA60);
}

void sub_0009CAD0(void)
{
    avpe_verify_enter(0x0009CAD0);
    ret(targ(reg(ESI))->IsWithinFacingTolerance(*as<const CVector>(arg(0))), 4);
    avpe_verify_exit(0x0009CAD0);
}

void sub_0009CB10(void)
{
    avpe_verify_enter(0x0009CB10);
    ret(targ(reg(EAX))->IsWithinActionableRange(reg(EDI)), 0);
    avpe_verify_exit(0x0009CB10);
}

void sub_0009CBB0(void)
{
    avpe_verify_enter(0x0009CBB0);
    ret(IsDoor(HGOBJECT{arg(1)}), 8);
    avpe_verify_exit(0x0009CBB0);
}

void sub_0009CBE0(void)
{
    avpe_verify_enter(0x0009CBE0);
    ret(targ(reg(EAX))->IsBlockedByBlackness(reg(ESI)), 0);
    avpe_verify_exit(0x0009CBE0);
}

void sub_0009CC10(void)
{
    avpe_verify_enter(0x0009CC10);
    ret_al(targ(reg(ECX))->ValidTargetUnit(arg(0)), 4);
    avpe_verify_exit(0x0009CC10);
}

void sub_0009CC70(void)
{
    avpe_verify_enter(0x0009CC70);
    ret_al(targ(reg(EAX))->ValidateTarget(HGOBJECT{arg(0)}, (int32_t)arg(1)), 8);
    avpe_verify_exit(0x0009CC70);
}

void sub_0009CCE0(void)
{
    avpe_verify_enter(0x0009CCE0);
    ret((uint32_t)GTargeter::GetTargetIndex(*as<HGOBJECTArray>(reg(EDX)), HGOBJECT{arg(0)}), 4);
    avpe_verify_exit(0x0009CCE0);
}

void sub_0009CD20(void)
{
    avpe_verify_enter(0x0009CD20);
    ret_al(GTargeter::RemoveTargetFromList(*as<HGOBJECTArray>(reg(EDX)), HGOBJECT{arg(0)}), 4);
    avpe_verify_exit(0x0009CD20);
}

void sub_0009D980(void)
{
    avpe_verify_enter(0x0009D980);
    uint32_t t = reg(ECX);
    targ(t)->Destruct();
    ret(t, 4);
    avpe_verify_exit(0x0009D980);
}

/* 0x0009EFE0  ~GDroneTargeter: its list is freed through the heap's free
 * function, not the inlined one. */
void sub_0009EFE0(void)
{
    avpe_verify_enter(0x0009EFE0);
    GTargeter *t = targ(reg(ECX));
    if (t->m_Targets.m_pData)
        gcall(Heap_Free, 0, {}, regs().set(EAX, t->m_Targets.m_pData));
    t->m_Targets.m_pData = 0;
    t->m_vtable = VT_GObject;
    ret(guest(t), 4);
    avpe_verify_exit(0x0009EFE0);
}

void sub_0009D080(void) { avpe_verify_enter(0x0009D080); Proximity_Reset(as<GProximityTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009D080); }
void sub_0009D130(void) { avpe_verify_enter(0x0009D130); KDProximity_Reset(as<GKDProximityTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009D130); }
void sub_0009D250(void) { avpe_verify_enter(0x0009D250); ret(LRD_Reset(as<GLRDTargeter>(reg(ECX))), 0); avpe_verify_exit(0x0009D250); }
void sub_0009D320(void) { avpe_verify_enter(0x0009D320); PileOn_Reset(as<GPileOnTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009D320); }
void sub_0009D570(void) { avpe_verify_enter(0x0009D570); Preference_Reset(as<GPreferenceTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009D570); }
void sub_0009D800(void) { avpe_verify_enter(0x0009D800); FlexiPreference_Reset(as<GFlexiPreferenceTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009D800); }
void sub_0009D9F0(void) { avpe_verify_enter(0x0009D9F0); FlexiPileOn_Reset(as<GFlexiPileOnTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009D9F0); }
void sub_0009DF00(void) { avpe_verify_enter(0x0009DF00); Sniper_Reset(as<GSniperTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009DF00); }
void sub_0009E070(void) { avpe_verify_enter(0x0009E070); ExoSuit_Reset(as<GExoSuitTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009E070); }
void sub_0009E410(void) { avpe_verify_enter(0x0009E410); Disc_Reset(as<GDiscTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009E410); }
void sub_0009E5B0(void) { avpe_verify_enter(0x0009E5B0); Blazer_Reset(as<GBlazerTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009E5B0); }
void sub_0009E7A0(void) { avpe_verify_enter(0x0009E7A0); HydraSingleFire_Reset(as<GHydraSingleFireTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009E7A0); }
void sub_0009EDF0(void) { avpe_verify_enter(0x0009EDF0); Hugger_Reset(as<GHuggerTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009EDF0); }
void sub_0009F0F0(void) { avpe_verify_enter(0x0009F0F0); Drone_Reset(as<GDroneTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009F0F0); }
void sub_0009F440(void) { avpe_verify_enter(0x0009F440); CarrierLaunch_Reset(as<GProximityTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009F440); }
void sub_0009E910(void) { avpe_verify_enter(0x0009E910); ret(DeathBlossom_Reset(as<GDeathBlossomTargeter>(reg(ECX))), 0); avpe_verify_exit(0x0009E910); }

/* 0x0009E0D0  GClearShotTargeter::ReleaseTarget (the subclasses share it) */
void sub_0009E0D0(void)
{
    avpe_verify_enter(0x0009E0D0);
    targ(reg(ECX))->ClearShotReleaseTarget();
    ret_void(0);
    avpe_verify_exit(0x0009E0D0);
}

void sub_0009E9D0(void) { avpe_verify_enter(0x0009E9D0); DeathBlossom_ReleaseTarget(as<GDeathBlossomTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009E9D0); }
void sub_0009F050(void) { avpe_verify_enter(0x0009F050); Drone_ReleaseTarget(as<GDroneTargeter>(reg(ECX))); ret_void(0); avpe_verify_exit(0x0009F050); }

void sub_0009EEB0(void)
{
    avpe_verify_enter(0x0009EEB0);
    ret(Hugger_IsBetterCysticState((uint8_t)arg(0), (uint8_t)arg(1)), 8);
    avpe_verify_exit(0x0009EEB0);
}

void sub_0009EF70(void)
{
    avpe_verify_enter(0x0009EF70);
    ret(PraetorianHugger_IsBetterCysticState((uint8_t)arg(0), (uint8_t)arg(1)), 8);
    avpe_verify_exit(0x0009EF70);
}

void sub_0009EDA0(void)
{
    avpe_verify_enter(0x0009EDA0);
    ret_al(Hugger_ValidTargetUnit(targ(reg(ECX)), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x0009EDA0);
}

void sub_0009F400(void)
{
    avpe_verify_enter(0x0009F400);
    ret_al(CarrierLaunch_ValidTargetUnit(targ(reg(ECX)), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x0009F400);
}

void sub_0009D640(void)
{
    avpe_verify_enter(0x0009D640);
    ret((uint32_t)Preference_GetSlot(as<GPreferenceTargeter>(reg(EBX)), arg(0)), 4);
    avpe_verify_exit(0x0009D640);
}

void sub_0009D8A0(void)
{
    avpe_verify_enter(0x0009D8A0);
    ret((uint32_t)FlexiPreference_GetSlot(as<GFlexiPreferenceTargeter>(reg(ESI)), arg(0)), 4);
    avpe_verify_exit(0x0009D8A0);
}

void sub_0009D450(void)
{
    avpe_verify_enter(0x0009D450);
    ret(guest(Preference_Construct(as<GPreferenceTargeter>(reg(ECX)))), 0);
    avpe_verify_exit(0x0009D450);
}

void sub_0009D720(void)
{
    avpe_verify_enter(0x0009D720);
    ret(guest(FlexiPreference_Construct(as<GFlexiPreferenceTargeter>(reg(ECX)))), 0);
    avpe_verify_exit(0x0009D720);
}

/* 0x0009ED10  GHuggerTargeter::Create */
void sub_0009ED10(void)
{
    avpe_verify_enter(0x0009ED10);
    uint32_t r = CreateWithFlags(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), VT_GHuggerTargeter, 0x202B005E);
    avpe_probe_note_va(0x0009ED10, r);
    ret(r, 12);
    avpe_verify_exit(0x0009ED10);
}

/* 0x0009EED0  GPraetorianHuggerTargeter::Create */
void sub_0009EED0(void)
{
    avpe_verify_enter(0x0009EED0);
    uint32_t r = CreateWithFlags(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), VT_GPraetorianHuggerTargeter, 0x202B005E);
    avpe_probe_note_va(0x0009EED0, r);
    ret(r, 12);
    avpe_verify_exit(0x0009EED0);
}

/* 0x0009F370  GCarrierLaunchTargeter::Create */
void sub_0009F370(void)
{
    avpe_verify_enter(0x0009F370);
    uint32_t r = CreateWithFlags(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), VT_GCarrierLaunchTargeter, 0x002B007E);
    avpe_probe_note_va(0x0009F370, r);
    ret(r, 12);
    avpe_verify_exit(0x0009F370);
}

} // extern "C"


namespace avpe {

enum : uint32_t {
    GUnit_GetLikelyFreeTrilacerationSlots = 0x0003E000,  /* eax: unit */
    GBlazer_IsWithinDeadArc = 0x0004AA40,   /* esi: weapon; (HGOBJECT) -> al */
    GUnit_IsAirborne        = 0x000275D0,   /* eax: unit -> al (name ours: the Blazer's zone 2 or 3) */
    DefaultSlotCount        = 0x0026B454,   /* the "no slots" value the disc compares against */
};

/* The squared ground distance from the targeter's object to p, as the x87
 * computes it: (dy * dy) + (dx * dx), 53-bit. */
static inline double DistSq(const GTargeter *t, const CVector &p)
{
    const CVector &o = PosOf(t->m_pObject);
    double dx = (double)p.x - o.x;
    double dy = (double)p.y - o.y;
    return dy * dy + dx * dx;
}
static inline const CVector &UnitPos(uint32_t u, Reg vt)
{
    uint32_t p = vt == EAX ? vcall_eax(u, VS_GetPos, 0) : vcall_edx(u, VS_GetPos, 0);
    return *(const CVector *)XBOX_PTR(p);
}
/* The class name a preference list is matched against: the unit's class
 * entry's name, or [0x216308] without one. */
static inline uint32_t ClassNameOf(uint32_t u)
{
    uint32_t e = m32(u + 0x24);
    return e ? m32(e + 4) : 0x00216308;
}
static inline int32_t CallGetSlot(GPreferenceTargeter *t, uint32_t name)
{
    GuestFrame a(4);
    a.at<uint32_t>(0) = name;
    CallFrame c;
    return Preference_GetSlot(t, name);
}
static inline int32_t CallGetSlot(GFlexiPreferenceTargeter *t, uint32_t name)
{
    GuestFrame a(4);
    a.at<uint32_t>(0) = name;
    CallFrame c;
    return FlexiPreference_GetSlot(t, name);
}

/* CompareTarget(GUnit *u, bool clear, ETargetZone zone): take u (m_hTarget)
 * when it beats the best so far. clear: the shot is clear. */

/* 0x0009D150  GKDProximityTargeter: a unit without +0x60C beats one with
 * it (m_bNone: no such unit taken yet; the first is taken outright, and
 * after it units with +0x60C are not considered); otherwise the best
 * zone, then nearest. */
static void KDProximity_Compare(GKDProximityTargeter *t, uint32_t u, uint8_t clear, int32_t zone)
{
    (void)clear;
    GuestFrame f(0x0C);                                     /* ebx, esi, edi */
    uint32_t h = ((GObject *)XBOX_PTR(u))->m_Handle;
    double d2 = DistSq(t, UnitPos(u, EAX));
    bool flagged = m32(u + 0x60C) != 0;
    if (flagged ? !t->m_bNone : t->m_bNone) {
        if (flagged)
            return;
        t->m_bNone = 0;
        t->m_BestZone = zone;
        t->m_BestDistSq = (float)d2;
        t->m_hTarget.h = h;
        return;
    }
    if (zone > t->m_BestZone) {
        t->m_BestZone = zone;
        t->m_BestDistSq = (float)d2;
        t->m_hTarget.h = h;
    } else if (zone == t->m_BestZone && d2 < t->m_BestDistSq) {
        t->m_BestDistSq = (float)d2;
        t->m_hTarget.h = h;
    }
}

/* 0x0009D260  GLRDTargeter: a clear shot first, then the lowest +0x5D8. */
static void LRD_Compare(GLRDTargeter *t, uint32_t u, uint8_t clear, int32_t zone)
{
    (void)zone;
    GuestFrame f(4);                                        /* ebx */
    uint32_t h = ((GObject *)XBOX_PTR(u))->m_Handle;
    float v = mf(u + 0x5D8);
    if (clear && !t->m_bBestClear) {
        t->m_bBestClear = 1;
    } else if (clear != t->m_bBestClear || !(v < t->m_BestValue)) {
        return;
    }
    t->m_BestValue = v;
    t->m_hTarget.h = h;
}

/* 0x0009D340  GPileOnTargeter: fewest attackers (+0x598), then a clear
 * shot, then nearest. */
static void PileOn_Compare(GPileOnTargeter *t, uint32_t u, uint8_t clear, int32_t zone)
{
    (void)zone;
    GuestFrame f(0x0C);                                     /* ebx, esi, edi */
    uint32_t h = ((GObject *)XBOX_PTR(u))->m_Handle;
    int32_t n = (int32_t)m32(u + 0x598);
    double d2 = DistSq(t, UnitPos(u, EAX));
    if (n < t->m_BestAttackers) {
        t->m_BestAttackers = n;
        t->m_bBestClear = clear;
    } else if (n != t->m_BestAttackers) {
        return;
    } else if (clear && !t->m_bBestClear) {
        t->m_BestDistSq = (float)d2;
        t->m_hTarget.h = h;
        t->m_bBestClear = 1;
        return;
    } else if (clear != t->m_bBestClear || !(d2 < t->m_BestDistSq)) {
        return;
    }
    t->m_BestDistSq = (float)d2;
    t->m_hTarget.h = h;
}

/* 0x0009D5A0  GPreferenceTargeter: inside the danger radius first, then
 * the most preferred class, then nearest. */
static void Preference_Compare(GPreferenceTargeter *t, uint32_t u, uint8_t clear, int32_t zone)
{
    (void)clear; (void)zone;
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    uint32_t h = ((GObject *)XBOX_PTR(u))->m_Handle;
    int32_t slot = CallGetSlot(t, ClassNameOf(u));
    double d2 = DistSq(t, UnitPos(u, EAX));
    int32_t danger = d2 < t->m_DangerRadiusSq ? 2 : 1;
    if (danger > t->m_BestDanger) {
        t->m_BestDanger = danger;
    } else if (danger != t->m_BestDanger) {
        return;
    } else if (slot < t->m_BestSlot) {
    } else if (slot != t->m_BestSlot || !(d2 < t->m_BestDistSq)) {
        return;
    } else {
        t->m_BestDistSq = (float)d2;
        t->m_hTarget.h = h;
        return;
    }
    t->m_BestSlot = slot;
    t->m_BestDistSq = (float)d2;
    t->m_hTarget.h = h;
}

/* 0x0009D820  GFlexiPreferenceTargeter: the most preferred class, then
 * nearest. */
static void FlexiPreference_Compare(GFlexiPreferenceTargeter *t, uint32_t u, uint8_t clear, int32_t zone)
{
    (void)clear; (void)zone;
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    uint32_t h = ((GObject *)XBOX_PTR(u))->m_Handle;
    int32_t slot = CallGetSlot(t, ClassNameOf(u));
    double d2 = DistSq(t, UnitPos(u, EAX));
    if (slot < t->m_BestSlot)
        t->m_BestSlot = slot;
    else if (slot != t->m_BestSlot || !(d2 < t->m_BestDistSq))
        return;
    t->m_BestDistSq = (float)d2;
    t->m_hTarget.h = h;
}

/* 0x0009DA30  GFlexiPileOnTargeter: the most preferred class, then fewest
 * attackers, then a clear shot, then nearest. The handle is kept in the
 * unit argument's slot. eax: what the path left in it (GDroneTargeter's
 * CompareTarget returns it). */
static uint32_t FlexiPileOn_Compare(GFlexiPileOnTargeter *t, uint32_t u, uint8_t clear, int32_t zone, uint32_t argSlot)
{
    (void)zone;
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    m32(argSlot) = ((GObject *)XBOX_PTR(u))->m_Handle;
    int32_t slot = CallGetSlot(t, ClassNameOf(u));
    int32_t n = (int32_t)m32(u + 0x598);
    double d2 = DistSq(t, UnitPos(u, EDX));
    uint32_t eax = (uint32_t)t->m_BestSlot2;
    if (slot < t->m_BestSlot2) {
        eax = (eax & ~0xFFu) | clear;
        t->m_BestDistSq2 = (float)d2;
        t->m_BestSlot2 = slot;
        t->m_BestAttackers = n;
        t->m_bBestClear = clear;
    } else if (slot != t->m_BestSlot2) {
        return eax;
    } else if (n < t->m_BestAttackers) {
        eax = m32(argSlot);
        t->m_BestDistSq2 = (float)d2;
        t->m_BestAttackers = n;
        t->m_bBestClear = clear;
    } else if (n != t->m_BestAttackers) {
        return (uint32_t)t->m_BestAttackers;
    } else {
        eax = ((uint32_t)t->m_BestAttackers & ~0xFFu) | clear;
        if (clear && !t->m_bBestClear) {
            t->m_BestDistSq2 = (float)d2;
            t->m_bBestClear = 1;
        } else if (clear != t->m_bBestClear) {
            return eax;
        } else {
            eax = FnstswAx(eax, d2, t->m_BestDistSq2, 1);
            if (!(d2 < t->m_BestDistSq2))
                return eax;
            t->m_BestDistSq2 = (float)d2;
        }
    }
    t->m_hTarget.h = m32(argSlot);
    return eax;
}

/* 0x0009DF30  GSniperTargeter: the highest +0x100, then the least health,
 * then nearest. The health goes through the unit argument's slot. */
static void Sniper_Compare(GSniperTargeter *t, uint32_t u, uint8_t clear, int32_t zone, uint32_t argSlot)
{
    (void)clear; (void)zone;
    GuestFrame f(0x10);                                     /* the value, ebx, esi, edi */
    f.at<uint32_t>(0xC) = m32(u + 0x100);
    uint32_t h = ((GObject *)XBOX_PTR(u))->m_Handle;
    vcall_edx(u, GUnitVS::GetHealth, 0);
    mf(argSlot) = (float)fpop();
    double d2 = DistSq(t, UnitPos(u, EAX));
    float v = f.at<float>(0xC);
    float health = mf(argSlot);
    if (v > t->m_BestValue) {
        t->m_BestValue = v;
        t->m_BestHealth = health;
    } else if (!(v == t->m_BestValue)) {
        return;
    } else if (health < t->m_BestHealth) {
        t->m_BestHealth = health;
    } else if (!(health == t->m_BestHealth) || !(d2 < t->m_BestDistSq)) {
        return;
    }
    t->m_BestDistSq = (float)d2;
    t->m_hTarget.h = h;
}

/* 0x0009E080  GExoSuitTargeter: the best zone, then the least barrel
 * deflection. */
static void ExoSuit_Compare(GExoSuitTargeter *t, uint32_t u, uint8_t clear, int32_t zone)
{
    (void)clear;
    GuestFrame f(8);                                        /* esi, edi */
    uint32_t h = ((GObject *)XBOX_PTR(u))->m_Handle;
    const CVector &p = UnitPos(u, EAX);
    double d;
    {
        CallFrame c;
        d = t->GetBarrelDeflection(p);
    }
    d = std::fabs(d);
    if (zone > t->m_BestZone)
        t->m_BestZone = zone;
    else if (zone != t->m_BestZone || !(d < t->m_BestDeflection))
        return;
    t->m_hTarget.h = h;
    t->m_BestDeflection = (float)d;
}

/* 0x0009E450  GDiscTargeter: a clear shot first; then (trilacerating)
 * the fewest free trilaceration slots; then the lowest +0x5D8, then
 * nearest. */
static void Disc_Compare(GDiscTargeter *t, uint32_t u, uint8_t clear, int32_t zone)
{
    (void)zone;
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    int32_t slots = (int32_t)m32(DefaultSlotCount);
    uint32_t h = ((GObject *)XBOX_PTR(u))->m_Handle;
    if (t->m_bTrilacerate && (uint8_t)vcall_eax(u, 101, 0))
        slots = (int32_t)gcall(GUnit_GetLikelyFreeTrilacerationSlots, 0, {}, regs().set(EAX, u));
    double d2 = DistSq(t, UnitPos(u, EDX));
    float v = mf(u + 0x5D8);
    if (clear && !t->m_bBestClear) {
        t->m_bBestClear = 1;
    } else if (clear != t->m_bBestClear) {
        return;
    } else if (slots && slots < t->m_BestSlots) {
    } else if (t->m_BestSlots == (int32_t)m32(DefaultSlotCount) || slots == t->m_BestSlots) {
        if (v < t->m_BestValue) {
            t->m_BestValue = v;
            t->m_hTarget.h = h;
            t->m_BestDistSq = (float)d2;
            return;
        }
        if (!(v == t->m_BestValue) || !(d2 < t->m_BestDistSq))
            return;
        t->m_BestDistSq = (float)d2;
        t->m_hTarget.h = h;
        return;
    } else {
        return;
    }
    t->m_BestSlots = slots;
    t->m_BestValue = v;
    t->m_hTarget.h = h;
    t->m_BestDistSq = (float)d2;
}

/* 0x0009E5F0  GBlazerTargeter: outside the weapon's dead arc first (a
 * candidate inside it never displaces one outside), then the best zone
 * (1: +0x8DC set, 2: airborne, 3: otherwise), then the lowest health per
 * +0x100, then nearest. The handle goes through the unit argument's slot. */
static void Blazer_Compare(GBlazerTargeter *t, uint32_t u, uint8_t clear, int32_t zone_, uint32_t argSlot)
{
    (void)clear; (void)zone_;
    GuestFrame f(0x14);                                     /* the ratio, ebx, ebp, esi, edi */
    uint32_t h = ((GObject *)XBOX_PTR(u))->m_Handle;
    m32(argSlot) = h;
    uint8_t inArc = (uint8_t)gcall(GBlazer_IsWithinDeadArc, 4, {h}, regs().set(ESI, t->m_pWeapon));
    if (inArc && !t->m_bBestOutside)
        return;
    int32_t zone;
    if (m32(u + 0x8DC))
        zone = 1;
    else
        zone = (uint8_t)gcall(GUnit_IsAirborne, 0, {}, regs().set(EAX, u)) ? 2 : 3;
    f.at<uint32_t>(0x10) = m32(u + 0x100);
    vcall_edx(u, GUnitVS::GetHealth, 0);
    f.at<float>(0x10) = (float)(fpop() / f.at<float>(0x10));
    double d2 = DistSq(t, UnitPos(u, EAX));
    float ratio = f.at<float>(0x10);
    if (!inArc && t->m_bBestOutside) {
        t->m_bBestOutside = inArc;
        t->m_BestZone = zone;
    } else if (zone > t->m_BestZone) {
        t->m_BestZone = zone;
    } else if (zone != t->m_BestZone) {
        return;
    } else if (ratio < t->m_BestRatio) {
    } else if (!(ratio == t->m_BestRatio) || !(d2 < t->m_BestDistSq)) {
        return;
    } else {
        t->m_BestDistSq = (float)d2;
        t->m_hTarget.h = m32(argSlot);
        return;
    }
    t->m_BestDistSq = (float)d2;
    t->m_BestRatio = ratio;
    t->m_hTarget.h = m32(argSlot);
}

/* 0x0009E7C0  GHydraSingleFireTargeter: zone 2 when +0xAF0 is exactly
 * [0x206BB8], else 1; then the highest weapon stat +0x34, then nearest.
 * The stat goes through the unit argument's slot. */
static void HydraSingleFire_Compare(GHydraSingleFireTargeter *t, uint32_t u, uint8_t clear, int32_t zone_, uint32_t argSlot)
{
    (void)clear; (void)zone_;
    GuestFrame f(0x10);                                     /* ebx, ebp, esi, edi */
    uint32_t h = ((GObject *)XBOX_PTR(u))->m_Handle;
    int32_t zone = mf(u + 0xAF0) == mf(0x00206BB8) ? 2 : 1;
    m32(argSlot) = 0;
    if (uint32_t w = vcall_eax(u, GUnitVS::GetWeapon, 0))
        m32(argSlot) = m32(m32(w + 0x310) + 0x34);
    double d2 = DistSq(t, UnitPos(u, EAX));
    float v = mf(argSlot);
    if (zone > t->m_BestZone) {
        t->m_BestZone = zone;
    } else if (zone != t->m_BestZone) {
        return;
    } else if (v > t->m_BestValue) {
    } else if (!(v == t->m_BestValue) || !(d2 < t->m_BestDistSq)) {
        return;
    } else {
        t->m_BestDistSq = (float)d2;
        t->m_hTarget.h = h;
        return;
    }
    t->m_BestValue = v;
    t->m_BestDistSq = (float)d2;
    t->m_hTarget.h = h;
}

/* 0x0009EE10  GHuggerTargeter::CompareTarget(GUnit *): the better cystic
 * state (slot 27), then nearest. The pushed state is the whole local
 * dword (the saved ecx under the byte); the distance goes through the
 * unit argument's slot. */
static void Hugger_Compare(GHuggerTargeter *t, uint32_t u, uint32_t argSlot)
{
    GuestFrame f(0x10);                                     /* the state, ebx, esi, edi */
    f.at<uint32_t>(0xC) = guest(t);                         /* push ecx */
    uint8_t cystic = mf(u + 0x558) > 0.0f ? 1 : 0;
    uint32_t h = ((GObject *)XBOX_PTR(u))->m_Handle;
    f.at<uint8_t>(0xC) = cystic;
    double d2 = DistSq(t, UnitPos(u, EAX));
    mf(argSlot) = (float)d2;
    if ((uint8_t)vcall(guest(t), VSH_IsBetterCysticState, 8, {t->m_bBestCystic, f.at<uint32_t>(0xC)},
                       regs().set(EAX, f.at<uint32_t>(0xC)).set(EDX, t->m_vtable))) {
        t->m_hTarget.h = h;
        t->m_bBestCystic = cystic;
        m32(guest(&t->m_BestDistSq)) = m32(argSlot);
    } else if (cystic == t->m_bBestCystic && mf(argSlot) < t->m_BestDistSq) {
        m32(guest(&t->m_BestDistSq)) = m32(argSlot);
        t->m_hTarget.h = h;
    }
}

/* 0x0009F140  GDroneTargeter: not harvesting, GFlexiPileOnTargeter's (a
 * call returning its eax). Harvesting: the most preferred class, then a
 * clear shot, then the best state (4: +0x8FC up and not cystic, 3: +0x8C8
 * below [0x251F00] and no +0x694 object, 2: +0x8C8 below it, 1), then
 * (state 1) fewest attackers, then nearest. +0x694 is kept in the zone
 * argument's slot. eax: what each path leaves. */
static uint32_t Drone_Compare(GDroneTargeter *t, uint32_t u, uint8_t clear, int32_t zone, uint32_t argSlot)
{
    GuestFrame f(4);                                        /* esi */
    if (!t->m_bHarvest) {
        GuestFrame a(0x0C);
        a.at<uint32_t>(0) = u;
        a.at<uint32_t>(4) = m32(argSlot + 4);
        a.at<uint32_t>(8) = (uint32_t)zone;
        CallFrame c;
        return FlexiPileOn_Compare(t, u, clear, zone, c.va(4));
    }
    GuestFrame g(0x0C);                                     /* ebx, ebp, edi */
    m32(argSlot) = ((GObject *)XBOX_PTR(u))->m_Handle;
    int32_t slot = CallGetSlot(t, ClassNameOf(u));
    int32_t n = (int32_t)m32(u + 0x598);
    double d2 = DistSq(t, UnitPos(u, EDX));
    bool up = mf(u + 0x8FC) > 0.0f && !(mf(u + 0x558) > 0.0f);
    bool low = mf(u + 0x8C8) < mf(0x00251F00);
    bool gone = false;
    if (low) {
        m32(argSlot + 8) = m32(u + 0x694);
        gone = !GObject_FromHandle(m32(u + 0x694));
    }
    int32_t state = up ? 4 : gone ? 3 : low ? 2 : 1;
    uint32_t eax = (uint32_t)t->m_BestSlot2;
    if (slot < t->m_BestSlot2) {
        eax = m32(argSlot);
        t->m_BestDistSq2 = (float)d2;
        t->m_BestAttackers = n;
        t->m_BestSlot2 = slot;
        t->m_bBestClear = clear;
        t->m_BestState = state;
        t->m_hTarget.h = m32(argSlot);
        return eax;
    }
    if (slot != t->m_BestSlot2)
        return eax;
    eax = (eax & ~0xFFu) | clear;
    if (clear && !t->m_bBestClear) {
        t->m_BestDistSq2 = (float)d2;
        t->m_BestState = state;
        t->m_bBestClear = clear;
        t->m_hTarget.h = m32(argSlot);
        return eax;
    }
    if (clear != t->m_bBestClear)
        return eax;
    eax = (uint32_t)t->m_BestState;
    if (state > t->m_BestState) {
        t->m_BestDistSq2 = (float)d2;
        t->m_BestState = state;
        t->m_hTarget.h = m32(argSlot);
        return eax;
    }
    if (state != t->m_BestState)
        return eax;
    if (state == 1) {
        eax = (uint32_t)t->m_BestAttackers;
        if (n < t->m_BestAttackers) {
            t->m_BestDistSq2 = (float)d2;
            t->m_BestAttackers = n;
            t->m_hTarget.h = m32(argSlot);
            return m32(argSlot);
        }
        if (n != t->m_BestAttackers)
            return eax;
    }
    eax = FnstswAx(eax, d2, t->m_BestDistSq2, 1);
    if (!(d2 < t->m_BestDistSq2))
        return eax;
    t->m_BestDistSq2 = (float)d2;
    t->m_hTarget.h = m32(argSlot);
    return eax;
}

/* 0x0009F460  GProximityTargeter::CompareTarget (GCarrierLaunchTargeter
 * shares it): the best zone, then nearest. */
static void Proximity_Compare(GProximityTargeter *t, uint32_t u, uint8_t clear, int32_t zone)
{
    (void)clear;
    GuestFrame f(8);                                        /* esi, edi */
    uint32_t h = ((GObject *)XBOX_PTR(u))->m_Handle;
    double d2 = DistSq(t, UnitPos(u, EAX));
    if (zone > t->m_BestZone)
        t->m_BestZone = zone;
    else if (zone != t->m_BestZone || !(d2 < t->m_BestDistSq))
        return;
    t->m_hTarget.h = h;
    t->m_BestDistSq = (float)d2;
}

} // namespace avpe

extern "C" {

void sub_0009D150(void)
{
    avpe_verify_enter(0x0009D150);
    KDProximity_Compare(as<GKDProximityTargeter>(reg(ECX)), arg(0), (uint8_t)arg(1), (int32_t)arg(2));
    ret_void(12);
    avpe_verify_exit(0x0009D150);
}

void sub_0009D260(void)
{
    avpe_verify_enter(0x0009D260);
    LRD_Compare(as<GLRDTargeter>(reg(ECX)), arg(0), (uint8_t)arg(1), (int32_t)arg(2));
    ret_void(12);
    avpe_verify_exit(0x0009D260);
}

void sub_0009D340(void)
{
    avpe_verify_enter(0x0009D340);
    PileOn_Compare(as<GPileOnTargeter>(reg(ECX)), arg(0), (uint8_t)arg(1), (int32_t)arg(2));
    ret_void(12);
    avpe_verify_exit(0x0009D340);
}

void sub_0009D5A0(void)
{
    avpe_verify_enter(0x0009D5A0);
    Preference_Compare(as<GPreferenceTargeter>(reg(ECX)), arg(0), (uint8_t)arg(1), (int32_t)arg(2));
    ret_void(12);
    avpe_verify_exit(0x0009D5A0);
}

void sub_0009D820(void)
{
    avpe_verify_enter(0x0009D820);
    FlexiPreference_Compare(as<GFlexiPreferenceTargeter>(reg(ECX)), arg(0), (uint8_t)arg(1), (int32_t)arg(2));
    ret_void(12);
    avpe_verify_exit(0x0009D820);
}

void sub_0009DA30(void)
{
    avpe_verify_enter(0x0009DA30);
    ret(FlexiPileOn_Compare(as<GFlexiPileOnTargeter>(reg(ECX)), arg(0), (uint8_t)arg(1), (int32_t)arg(2), g_esp + 4), 12);
    avpe_verify_exit(0x0009DA30);
}

void sub_0009DF30(void)
{
    avpe_verify_enter(0x0009DF30);
    Sniper_Compare(as<GSniperTargeter>(reg(ECX)), arg(0), (uint8_t)arg(1), (int32_t)arg(2), g_esp + 4);
    ret_void(12);
    avpe_verify_exit(0x0009DF30);
}

void sub_0009E080(void)
{
    avpe_verify_enter(0x0009E080);
    ExoSuit_Compare(as<GExoSuitTargeter>(reg(ECX)), arg(0), (uint8_t)arg(1), (int32_t)arg(2));
    ret_void(12);
    avpe_verify_exit(0x0009E080);
}

void sub_0009E450(void)
{
    avpe_verify_enter(0x0009E450);
    Disc_Compare(as<GDiscTargeter>(reg(ECX)), arg(0), (uint8_t)arg(1), (int32_t)arg(2));
    ret_void(12);
    avpe_verify_exit(0x0009E450);
}

void sub_0009E5F0(void)
{
    avpe_verify_enter(0x0009E5F0);
    Blazer_Compare(as<GBlazerTargeter>(reg(ECX)), arg(0), (uint8_t)arg(1), (int32_t)arg(2), g_esp + 4);
    ret_void(12);
    avpe_verify_exit(0x0009E5F0);
}

void sub_0009E7C0(void)
{
    avpe_verify_enter(0x0009E7C0);
    HydraSingleFire_Compare(as<GHydraSingleFireTargeter>(reg(ECX)), arg(0), (uint8_t)arg(1), (int32_t)arg(2), g_esp + 4);
    ret_void(12);
    avpe_verify_exit(0x0009E7C0);
}

void sub_0009F140(void)
{
    avpe_verify_enter(0x0009F140);
    ret(Drone_Compare(as<GDroneTargeter>(reg(ECX)), arg(0), (uint8_t)arg(1), (int32_t)arg(2), g_esp + 4), 12);
    avpe_verify_exit(0x0009F140);
}

void sub_0009F460(void)
{
    avpe_verify_enter(0x0009F460);
    Proximity_Compare(as<GProximityTargeter>(reg(ECX)), arg(0), (uint8_t)arg(1), (int32_t)arg(2));
    ret_void(12);
    avpe_verify_exit(0x0009F460);
}


void sub_0009EE10(void)
{
    avpe_verify_enter(0x0009EE10);
    Hugger_Compare(as<GHuggerTargeter>(reg(ECX)), arg(0), g_esp + 4);
    ret_void(4);
    avpe_verify_exit(0x0009EE10);
}

} // extern "C"

namespace avpe {

enum : uint32_t {
    GUnit_HasClearShot = 0x00030FE0,   /* ecx: the shooter; (HGOBJECT, 0, HGOBJECT *blocker or 0) -> al (name ours) */
};

/* The unit the targeter's AI (its parent, +0xC) runs: +0x54. */
static inline uint32_t AIUnit(const GTargeter *t) { return m32(t->m_Parent + 0x54); }

/* ValidateTarget called the way the AcquireTargets call it (eax: this;
 * the handle and the arc pushed). */
static inline bool CallValidateTarget(GTargeter *t, uint32_t h, int32_t arc)
{
    GuestFrame a(8);
    a.at<uint32_t>(0) = h;
    a.at<uint32_t>(4) = (uint32_t)arc;
    CallFrame c;
    return t->ValidateTarget(HGOBJECT{h}, arc);
}

/* RemoveTargetFromList, inlined into the AcquireTargets: drop h (searched
 * from the end) from the candidates. */
static inline void DropCandidate(GTargeter *t, uint32_t h)
{
    int32_t last = t->m_Targets.m_Count - 1, k;
    for (k = last; k >= 0; k--)
        if (t->m_Targets.Get(k)->h == h)
            break;
    if (k >= 0)
        t->m_Targets.RemoveAt(k);
}

/* Can the AI's unit see obj (the observer is the unit's handle's low
 * half)? Then has it a clear shot at h (the blocker, if any, to out)? */
static inline bool SeenBy(uint32_t obj, uint32_t viewer)
{
    uint16_t idx = (uint16_t)((GObject *)XBOX_PTR(viewer))->m_Handle;
    return (uint8_t)vcall(obj, GUnitVS::CanBeSeenBy, 4, {idx}, regs().set(EAX, idx).set(EDX, m32(obj))) != 0;
}
static inline bool ClearShot(uint32_t shooter, uint32_t h, uint32_t out)
{
    return (uint8_t)gcall(GUnit_HasClearShot, 12, {h, 0, out}, regs().set(ECX, shooter)) != 0;
}

/* 0x0009CD70  GBasicTargeter::AcquireTarget: keep a valid target, else
 * offer every valid candidate to CompareTarget(object), dropping the
 * invalid ones. The handle under test lives in the arc argument's slot. */
static void Basic_AcquireTarget(GTargeter *t, uint32_t out, int32_t arc, uint32_t arcSlot)
{
    GuestFrame f(8);                                        /* ebp, esi */
    if (!t->m_hTarget.h || !CallValidateTarget(t, t->m_hTarget.h, arc)) {
        if (t->m_hTarget.h)
            t->m_hTarget.h = 0;
        GuestFrame g(4);                                    /* ebx */
        vcall_edx(guest(t), VST_ResetAcquisitionVariables, 0);
        int32_t i = t->m_Targets.m_Count - 1;
        if (i >= 0) {
            GuestFrame h(4);                                /* edi */
            for (; i >= 0; i--) {
                uint32_t hd = t->m_Targets.Get(i)->h;
                m32(arcSlot) = hd;
                if (CallValidateTarget(t, hd, arc)) {
                    uint32_t obj = GObject_FromHandle(m32(arcSlot));
                    vcall_eax(guest(t), VST_CompareTarget, 4, {obj});
                } else {
                    DropCandidate(t, hd);
                }
            }
        }
    }
    m32(out) = t->m_hTarget.h;
}

/* 0x0009CE60  GClearShotTargeter::AcquireTarget: as GBasicTargeter's, and
 * each valid candidate gets a zone: 2 when the AI's unit sees it and has
 * a clear shot, else 1; a zone 1 candidate is skipped when b is set, when
 * the blocker is a door, or when blackness is in the way. */
static void ClearShot_AcquireTarget(GTargeter *t, uint32_t out, int32_t arc, uint8_t b)
{
    GuestFrame f(0x14);                                     /* clear, counter, handle, blocker; edi */
    uint32_t E = f.saved;
    if (!t->m_hTarget.h || !CallValidateTarget(t, t->m_hTarget.h, arc)) {
        if (t->m_hTarget.h)
            t->m_hTarget.h = 0;
        GuestFrame g(4);                                    /* esi */
        vcall_eax(guest(t), VST_ResetAcquisitionVariables, 0);
        int32_t i = t->m_Targets.m_Count - 1;
        m32(E - 0x0C) = (uint32_t)i;
        if (i >= 0) {
            GuestFrame h(8);                                /* ebx, ebp */
            for (;;) {
                uint32_t hd = t->m_Targets.Get(i)->h;
                m32(E - 8) = hd;
                if (!CallValidateTarget(t, hd, arc)) {
                    DropCandidate(t, hd);
                } else {
                    uint32_t obj = GObject_FromHandle(m32(E - 8));
                    int32_t zone = 1;
                    bool go = true;
                    m8(E - 0x10) = 0;
                    if (obj && SeenBy(obj, AIUnit(t))) {
                        uint8_t cs = ClearShot(AIUnit(t), hd, E - 4);
                        m8(E - 0x10) = cs;
                        if (cs)
                            zone = 2;
                    }
                    if (zone == 1) {
                        if (b)
                            go = false;
                        else if (DynCast(GObject_FromHandle(m32(E - 4)), RTTI_GObject, RTTI_GDoor))
                            go = false;
                        else {
                            CallFrame s;
                            if ((uint8_t)t->IsBlockedByBlackness(obj))
                                go = false;
                        }
                    }
                    if (go)
                        vcall_eax(guest(t), VST_CompareTarget, 12, {obj, m32(E - 0x10), (uint32_t)zone});
                }
                i = (int32_t)m32(E - 0x0C) - 1;
                m32(E - 0x0C) = (uint32_t)i;
                if (i < 0)
                    break;
            }
        }
    }
    m32(out) = t->m_hTarget.h;
}

/* 0x0009DBD0  GFacingTargeter::AcquireTarget: candidates scored on the
 * spot: 4 facing with a clear shot, 3 facing, 2 a clear shot, 1 neither
 * (2 and 1 only for arc 0; 3 and 1 skipped as GClearShotTargeter skips
 * zone 1), then nearest; the best is kept in locals. */
static void Facing_AcquireTarget(GTargeter *t, uint32_t out, int32_t arc, uint8_t b)
{
    GuestFrame f(0x28);                                     /* locals; esi, edi */
    uint32_t E = f.saved;
    if (t->m_hTarget.h) {
        if (CallValidateTarget(t, t->m_hTarget.h, arc)) {
            m32(out) = t->m_hTarget.h;
            return;
        }
        t->m_hTarget.h = 0;
    }
    double r;
    {
        CallFrame c;
        r = t->GetActionableRange();
    }
    int32_t i = t->m_Targets.m_Count - 1;
    m32(E - 8) = 0;                                         /* best zone */
    mf(E - 0x14) = (float)(r * r);                          /* best distance */
    m32(E - 4) = (uint32_t)i;
    if (i >= 0) {
        GuestFrame h(8);                                    /* ebx, ebp */
        for (;;) {
            uint32_t hd = t->m_Targets.Get(i)->h;
            m32(E - 0x1C) = hd;
            if (!CallValidateTarget(t, hd, arc)) {
                DropCandidate(t, hd);
            } else {
                uint32_t idx = m32(E - 0x1C) >> 16;
                uint32_t obj = m32(0x00289E40 + 4 * idx);
                m32(E - 0x0C) = obj;
                const CVector &pos = UnitPos(obj, EAX);
                double defl;
                {
                    CallFrame c;
                    defl = t->GetBarrelDeflection(pos);
                }
                mf(E - 0x18) = (float)defl;
                uint32_t w = vcall_edx(t->m_pObject, GUnitVS::GetWeapon, 0);
                uint32_t stats = m32(w + 0x310);
                m8(E - 0x1D) = std::fabs((double)mf(E - 0x18)) <= mf(stats + 0xD4) ? 1 : 0;
                uint8_t cs = 0;
                uint32_t o = m32(0x00289E40 + 4 * idx);
                if (o && SeenBy(o, AIUnit(t)))
                    cs = ClearShot(AIUnit(t), m32(E - 0x1C), E - 0x10);
                int32_t zone = m8(E - 0x1D) ? 3 + (cs != 0) : 1 + (cs != 0);
                mf(E - 0x18) = (float)DistSq(t, pos);
                bool go = false;
                if (zone == 4)
                    go = true;
                else if (zone == 3) {
                    if (!b && !DynCast(GObject_FromHandle(m32(E - 0x10)), RTTI_GObject, RTTI_GDoor)) {
                        CallFrame s;
                        go = !(uint8_t)t->IsBlockedByBlackness(m32(E - 0x0C));
                    }
                } else if (zone == 2) {
                    go = arc == 0;
                } else if (zone == 1) {
                    if (arc == 0 && !b) {
                        uint32_t door;
                        {
                            GuestFrame a(8);                /* (this, h) */
                            a.at<uint32_t>(0) = guest(t);
                            a.at<uint32_t>(4) = m32(E - 0x10);
                            CallFrame c;
                            door = IsDoor(HGOBJECT{m32(E - 0x10)});
                        }
                        if (!(uint8_t)door) {
                            CallFrame s;
                            go = !(uint8_t)t->IsBlockedByBlackness(m32(E - 0x0C));
                        }
                    }
                }
                if (go) {
                    int32_t best = (int32_t)m32(E - 8);
                    if (zone > best) {
                        m32(E - 8) = (uint32_t)zone;
                        m32(E - 0x14) = m32(E - 0x18);
                        t->m_hTarget.h = m32(E - 0x1C);
                    } else if (zone == best && mf(E - 0x18) < mf(E - 0x14)) {
                        m32(E - 0x14) = m32(E - 0x18);
                        t->m_hTarget.h = m32(E - 0x1C);
                    }
                }
            }
            i = (int32_t)m32(E - 4) - 1;
            m32(E - 4) = (uint32_t)i;
            if (i < 0)
                break;
        }
    }
    m32(out) = t->m_hTarget.h;
}

/* 0x0009E160  GSilentHunterTargeter::AcquireTarget: visible candidates with
 * a clear shot only; zone 1 when the weapon stats' +0x118 is no more than
 * the unit's +0x910, else 2 with a +0x864 object, 3 without; then the
 * least health, then nearest. */
static void SilentHunter_AcquireTarget(GTargeter *t, uint32_t out, int32_t arc)
{
    GuestFrame f(0x20);                                     /* locals; esi, edi */
    uint32_t E = f.saved;
    if (t->m_hTarget.h) {
        if (CallValidateTarget(t, t->m_hTarget.h, arc)) {
            m32(out) = t->m_hTarget.h;
            return;
        }
        t->m_hTarget.h = 0;
    }
    m32(E - 0x10) = 0;                                      /* best zone */
    m32(E - 0x18) = 0x7F7FFFFF;                             /* best health */
    m32(E - 0x14) = 0x7F7FFFFF;                             /* best distance */
    uint32_t w = vcall_eax(t->m_pObject, GUnitVS::GetWeapon, 0);
    m32(E - 4) = m32(w + 0x310);                            /* the weapon's stats */
    int32_t i = t->m_Targets.m_Count - 1;
    m32(E - 8) = (uint32_t)i;
    if (i >= 0) {
        GuestFrame h(8);                                    /* ebx, ebp */
        for (;;) {
            uint32_t hd = t->m_Targets.Get(i)->h;
            m32(E - 0x0C) = hd;
            if (!CallValidateTarget(t, hd, arc)) {
                DropCandidate(t, hd);
            } else if (uint32_t u = GObject_FromHandle(m32(E - 0x0C))) {
                uint32_t ai = AIUnit(t);
                if (SeenBy(u, ai) && ClearShot(ai, hd, 0)) {
                    int32_t zone;
                    if ((int32_t)m32(m32(E - 4) + 0x118) <= (int32_t)m32(u + 0x910)) {
                        zone = 1;
                    } else {
                        uint32_t hb = m32(u + 0x864);
                        m32(E - 0x0C) = hb;
                        zone = GObject_FromHandle(hb) ? 2 : 3;
                    }
                    vcall_edx(u, GUnitVS::GetHealth, 0);
                    mf(E - 0x0C) = (float)fpop();
                    double d2 = DistSq(t, UnitPos(u, EAX));
                    int32_t best = (int32_t)m32(E - 0x10);
                    float health = mf(E - 0x0C);
                    if (zone > best) {
                        mf(E - 0x14) = (float)d2;
                        m32(E - 0x10) = (uint32_t)zone;
                        m32(E - 0x18) = m32(E - 0x0C);
                        t->m_hTarget.h = hd;
                    } else if (zone == best) {
                        if (health < mf(E - 0x18)) {
                            mf(E - 0x18) = health;
                            t->m_hTarget.h = hd;
                            mf(E - 0x14) = (float)d2;
                        } else if (health == mf(E - 0x18) && d2 < mf(E - 0x14)) {
                            mf(E - 0x14) = (float)d2;
                            t->m_hTarget.h = hd;
                        }
                    }
                }
            }
            i = (int32_t)m32(E - 8) - 1;
            m32(E - 8) = (uint32_t)i;
            if (i < 0)
                break;
        }
    }
    m32(out) = t->m_hTarget.h;
}

/* 0x0009EB20 / 0x0009EC20  (edi: this) GDeathBlossomTargeter: the
 * candidate the facing must turn to least far clockwise (or most far,
 * counterclockwise): the bearing less the facing, through AngleDiff,
 * wrapped to [0, 2 pi) in the register. -1 with no candidates. */
static int32_t DeathBlossom_NextIndex(GDeathBlossomTargeter *t, bool clockwise)
{
    GuestFrame f(0x1C);                                     /* locals; ebx, ebp, esi */
    uint32_t E = f.saved;
    if (clockwise)
        mf(E - 0x0C) = (float)((double)mf(0x00206BB4) + mf(0x00206BB4));
    else
        m32(E - 0x0C) = 0;
    int32_t found = -1;
    int32_t n = t->m_Targets.m_Count;
    for (int32_t i = 0; i < n; i++) {
        uint32_t h = t->m_Targets.Get(i)->h;
        uint32_t obj = GObject_FromHandle(h);
        m32(E - 0x10) = h;
        const CVector &p = UnitPos(obj, EDX);
        const CVector &o = PosOf(t->m_pObject);
        long double y = (double)p.x - o.x;
        long double x = (double)o.y - p.y;
        mf(E - 4) = (float)x87_fpatan(y, x);
        uint32_t rot = vcall_eax(t->m_pObject, VS_GetRot, 0);
        m32(E - 8) = m32(rot + 8);
        WrapAngle(mf(E - 8), E - 0x10);
        gcall(AngleDiff, 8, {m32(E - 0x10), m32(E - 4)});
        fpush(TwoPi());
        gcall(CRT_fmod, 0, {});
        double v = fpop();
        if (v < 0.0)
            v = v + TwoPi();
        if (clockwise ? v < mf(E - 0x0C) : v > mf(E - 0x0C)) {
            mf(E - 0x0C) = (float)v;
            found = i;
        }
    }
    return found;
}

/* 0x0009E950  GDeathBlossomTargeter::AcquireTarget: alternately the next
 * candidate clockwise and counterclockwise. */
static void DeathBlossom_AcquireTarget(GDeathBlossomTargeter *t, uint32_t out)
{
    GuestFrame f(4);                                        /* edi */
    int32_t i;
    {
        CallFrame c;
        i = DeathBlossom_NextIndex(t, t->m_bClockwise != 0);
    }
    if (i == -1) {
        t->m_hTarget.h = 0;
        m32(out) = t->m_hTarget.h;
        return;
    }
    t->m_bClockwise = !t->m_bClockwise;
    t->m_hTarget.h = t->m_Targets.Get(i)->h;
    m32(out) = t->m_hTarget.h;
}

/* 0x0009EA00  (stdcall: this) GDeathBlossomTargeter::ValidateTargetList:
 * drop the candidates that are no valid target unit, or that the AI's unit
 * cannot see or has no clear shot at. */
static void DeathBlossom_ValidateTargetList(GDeathBlossomTargeter *t)
{
    GuestFrame f(0x0C);                                     /* ebx, the counter, the handle */
    int32_t i = t->m_Targets.m_Count - 1;
    uint32_t counter = f.va(4);
    m32(counter) = (uint32_t)i;
    if (i < 0)
        return;
    GuestFrame g(0x0C);                                     /* ebp, esi, edi */
    for (;;) {
        uint32_t h = t->m_Targets.Get((int32_t)m32(counter))->h;
        uint32_t idx = h >> 16;
        m32(g.va(0x14)) = h;
        uint32_t u = gcall(RTDynamicCast, 0, {m32(0x00289E40 + 4 * idx), 0, RTTI_GPhysical, RTTI_GUnit, 0});
        if (!(uint8_t)vcall(guest(t), VST_ValidTargetUnit, 4, {u}, regs().set(EAX, u).set(EDX, t->m_vtable))) {
            DropCandidate(t, h);
        } else {
            uint32_t obj = m32(0x00289E40 + 4 * idx);
            uint32_t ai = AIUnit(t);
            if (!obj || !SeenBy(obj, ai) || !ClearShot(ai, h, 0)) {
                GuestFrame a(4);
                a.at<uint32_t>(0) = h;
                CallFrame c;
                GTargeter::RemoveTargetFromList(t->m_Targets, HGOBJECT{h});
            }
        }
        m32(counter) = m32(counter) - 1;
        if ((int32_t)m32(counter) < 0)
            break;
    }
}

/* 0x0009E930  GDeathBlossomTargeter::RefreshTargets: refill, validate,
 * start clockwise. */
static void DeathBlossom_RefreshTargets(GDeathBlossomTargeter *t)
{
    GuestFrame f(4);                                        /* esi */
    {
        CallFrame c;
        t->PopulateTargetList();
    }
    {
        GuestFrame a(4);
        a.at<uint32_t>(0) = guest(t);
        CallFrame c;
        DeathBlossom_ValidateTargetList(t);
    }
    t->m_bClockwise = 1;
}

} // namespace avpe

extern "C" {

void sub_0009CD70(void)
{
    avpe_verify_enter(0x0009CD70);
    Basic_AcquireTarget(targ(reg(ECX)), arg(0), (int32_t)arg(1), g_esp + 8);
    ret(arg(0), 12);
    avpe_verify_exit(0x0009CD70);
}

void sub_0009CE60(void)
{
    avpe_verify_enter(0x0009CE60);
    ClearShot_AcquireTarget(targ(reg(ECX)), arg(0), (int32_t)arg(1), (uint8_t)arg(2));
    ret(arg(0), 12);
    avpe_verify_exit(0x0009CE60);
}

void sub_0009DBD0(void)
{
    avpe_verify_enter(0x0009DBD0);
    Facing_AcquireTarget(targ(reg(ECX)), arg(0), (int32_t)arg(1), (uint8_t)arg(2));
    ret(arg(0), 12);
    avpe_verify_exit(0x0009DBD0);
}

void sub_0009E160(void)
{
    avpe_verify_enter(0x0009E160);
    SilentHunter_AcquireTarget(targ(reg(ECX)), arg(0), (int32_t)arg(1));
    ret(arg(0), 12);
    avpe_verify_exit(0x0009E160);
}

void sub_0009EB20(void)
{
    avpe_verify_enter(0x0009EB20);
    ret((uint32_t)DeathBlossom_NextIndex(as<GDeathBlossomTargeter>(reg(EDI)), true), 0);
    avpe_verify_exit(0x0009EB20);
}

void sub_0009EC20(void)
{
    avpe_verify_enter(0x0009EC20);
    ret((uint32_t)DeathBlossom_NextIndex(as<GDeathBlossomTargeter>(reg(EDI)), false), 0);
    avpe_verify_exit(0x0009EC20);
}

void sub_0009E950(void)
{
    avpe_verify_enter(0x0009E950);
    DeathBlossom_AcquireTarget(as<GDeathBlossomTargeter>(reg(ECX)), arg(0));
    ret_void(12);
    avpe_verify_exit(0x0009E950);
}

void sub_0009EA00(void)
{
    avpe_verify_enter(0x0009EA00);
    DeathBlossom_ValidateTargetList(as<GDeathBlossomTargeter>(arg(0)));
    ret_void(4);
    avpe_verify_exit(0x0009EA00);
}

void sub_0009E930(void)
{
    avpe_verify_enter(0x0009E930);
    DeathBlossom_RefreshTargets(as<GDeathBlossomTargeter>(reg(ECX)));
    ret_void(0);
    avpe_verify_exit(0x0009E930);
}

/* 0x0009F4C0  GTargeter::AcquireTarget: no target. */
void sub_0009F4C0(void)
{
    avpe_verify_enter(0x0009F4C0);
    uint32_t out = arg(0);
    m32(out) = 0;
    ret(out, 12);
    avpe_verify_exit(0x0009F4C0);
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

/* 0x0009C5C0  GTargeter::Create (generated: tools/classgen.py) */
void sub_0009C5C0(void)
{
    avpe_verify_enter(0x0009C5C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x6C, classgen::CallConstructor{0x0009C630, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0009C5C0, r);
    ret(r, 12);
    avpe_verify_exit(0x0009C5C0);
}

/* 0x0009C610  GTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009C610(void)
{
    avpe_verify_enter(0x0009C610);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009C610);
}

/* 0x0009C6A0  GTargeter::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0009C6A0[] = {
    {AVPE_STR(0x0022AAFC, "RefreshDelay"), 4, 1, 0x40, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022AAE8, "NotificationIndex"), 4, 1, 0x48, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022AADC, "TargetNPC"), 4, 1, 0x60, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022AAD0, "AttackAll"), 4, 1, 0x64, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022AAC0, "IgnorePregnant"), 4, 1, 0x68, AVPE_STR(0x00216384, "int")},
};
void sub_0009C6A0(void)
{
    avpe_verify_enter(0x0009C6A0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0009C6AE, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0009C6A0);
    ret(n, 4);
    avpe_verify_exit(0x0009C6A0);
}

/* 0x0009D000  GProximityTargeter::Create (generated: tools/classgen.py) */
void sub_0009D000(void)
{
    avpe_verify_enter(0x0009D000);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x74, classgen::BaseThenVtable{0x0009C630, AVPE_REGS2(EAX, ECX), 0x0022A7D4});
    avpe_probe_note_va(0x0009D000, r);
    ret(r, 12);
    avpe_verify_exit(0x0009D000);
}

/* 0x0009D050  GProximityTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009D050(void)
{
    avpe_verify_enter(0x0009D050);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305A88, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009D050);
}

/* 0x0009D0A0  GKDProximityTargeter::Create (generated: tools/classgen.py) */
void sub_0009D0A0(void)
{
    avpe_verify_enter(0x0009D0A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, classgen::BaseThenVtable{0x0009C630, AVPE_REGS2(EAX, ECX), 0x0022A3F4});
    avpe_probe_note_va(0x0009D0A0, r);
    ret(r, 12);
    avpe_verify_exit(0x0009D0A0);
}

/* 0x0009D0F0  returns GTargeter's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0009D0F0(void)
{
    avpe_verify_enter(0x0009D0F0);
    ret(m32(0x00305A84), 0);
    avpe_verify_exit(0x0009D0F0);
}

/* 0x0009D100  GKDProximityTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009D100(void)
{
    avpe_verify_enter(0x0009D100);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305A8C, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009D100);
}

/* 0x0009D1D0  GLRDTargeter::Create (generated: tools/classgen.py) */
void sub_0009D1D0(void)
{
    avpe_verify_enter(0x0009D1D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x74, classgen::BaseThenVtable{0x0009C630, AVPE_REGS2(EAX, ECX), 0x0022A1BC});
    avpe_probe_note_va(0x0009D1D0, r);
    ret(r, 12);
    avpe_verify_exit(0x0009D1D0);
}

/* 0x0009D220  GLRDTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009D220(void)
{
    avpe_verify_enter(0x0009D220);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305A90, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009D220);
}

/* 0x0009D2A0  GPileOnTargeter::Create (generated: tools/classgen.py) */
void sub_0009D2A0(void)
{
    avpe_verify_enter(0x0009D2A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, classgen::BaseThenVtable{0x0009C630, AVPE_REGS2(EAX, ECX), 0x0022A844});
    avpe_probe_note_va(0x0009D2A0, r);
    ret(r, 12);
    avpe_verify_exit(0x0009D2A0);
}

/* 0x0009D2F0  GPileOnTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009D2F0(void)
{
    avpe_verify_enter(0x0009D2F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305A94, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009D2F0);
}

/* 0x0009D3D0  GPreferenceTargeter::Create (generated: tools/classgen.py) */
void sub_0009D3D0(void)
{
    avpe_verify_enter(0x0009D3D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x100, classgen::CallConstructor{0x0009D450, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0009D3D0, r);
    ret(r, 12);
    avpe_verify_exit(0x0009D3D0);
}

/* 0x0009D420  GPreferenceTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009D420(void)
{
    avpe_verify_enter(0x0009D420);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305A98, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009D420);
}

/* 0x0009D4A0  GPreferenceTargeter::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0009D4A0[] = {
    {AVPE_STR(0x0022AA50, "DangerRadius"), 4, 1, 0x7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022AA48, "Slots"), 120, 1, 0x84, AVPE_STR(0x002504B8, "char *")},
};
void sub_0009D4A0(void)
{
    avpe_verify_enter(0x0009D4A0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0009D4AE, 0x0009C6A0, 4, {pp});   /* SpecifyEditable__9GTargeterFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0009D4A0);
    ret(n, 4);
    avpe_verify_exit(0x0009D4A0);
}

/* 0x0009D6A0  GFlexiPreferenceTargeter::Create (generated: tools/classgen.py) */
void sub_0009D6A0(void)
{
    avpe_verify_enter(0x0009D6A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xF8, classgen::CallConstructor{0x0009D720, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0009D6A0, r);
    ret(r, 12);
    avpe_verify_exit(0x0009D6A0);
}

/* 0x0009D6F0  GFlexiPreferenceTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009D6F0(void)
{
    avpe_verify_enter(0x0009D6F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305A9C, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009D6F0);
}

/* 0x0009D790  GFlexiPreferenceTargeter::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0009D790[] = {
    {AVPE_STR(0x0022AA48, "Slots"), 120, 1, 0x74, AVPE_STR(0x002504B8, "char *")},
};
void sub_0009D790(void)
{
    avpe_verify_enter(0x0009D790);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0009D79D, 0x0009C6A0, 4, {pp});   /* SpecifyEditable__9GTargeterFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0009D790);
    ret(n, 4);
    avpe_verify_exit(0x0009D790);
}

/* 0x0009D930  GFlexiPileOnTargeter::Create (generated: tools/classgen.py) */
void sub_0009D930(void)
{
    avpe_verify_enter(0x0009D930);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x18C, classgen::BaseThenVtable{0x0009D720, AVPE_REGS2(EAX, ECX), 0x0022A22C});
    avpe_probe_note_va(0x0009D930, r);
    ret(r, 12);
    avpe_verify_exit(0x0009D930);
}

/* 0x0009D9B0  GFlexiPileOnTargeter::GetParentClassId (generated: tools/classgen.py) */
void sub_0009D9B0(void)
{
    avpe_verify_enter(0x0009D9B0);
    ret(m32(0x00305A9C), 0);
    avpe_verify_exit(0x0009D9B0);
}

/* 0x0009D9C0  GFlexiPileOnTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009D9C0(void)
{
    avpe_verify_enter(0x0009D9C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AA0, 0x00305A9C, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009D9C0);
}

/* 0x0009DB50  GFacingTargeter::Create (generated: tools/classgen.py) */
void sub_0009DB50(void)
{
    avpe_verify_enter(0x0009DB50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x6C, classgen::BaseThenVtable{0x0009C630, AVPE_REGS2(EAX, ECX), 0x0022A76C});
    avpe_probe_note_va(0x0009DB50, r);
    ret(r, 12);
    avpe_verify_exit(0x0009DB50);
}

/* 0x0009DBA0  GFacingTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009DBA0(void)
{
    avpe_verify_enter(0x0009DBA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AA4, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009DBA0);
}

/* 0x0009DE80  GSniperTargeter::Create (generated: tools/classgen.py) */
void sub_0009DE80(void)
{
    avpe_verify_enter(0x0009DE80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, classgen::BaseThenVtable{0x0009C630, AVPE_REGS2(EAX, ECX), 0x0022A384});
    avpe_probe_note_va(0x0009DE80, r);
    ret(r, 12);
    avpe_verify_exit(0x0009DE80);
}

/* 0x0009DED0  GSniperTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009DED0(void)
{
    avpe_verify_enter(0x0009DED0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AA8, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009DED0);
}

/* 0x0009DFF0  GExoSuitTargeter::Create (generated: tools/classgen.py) */
void sub_0009DFF0(void)
{
    avpe_verify_enter(0x0009DFF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x74, classgen::BaseThenVtable{0x0009C630, AVPE_REGS2(EAX, ECX), 0x0022A0E4});
    avpe_probe_note_va(0x0009DFF0, r);
    ret(r, 12);
    avpe_verify_exit(0x0009DFF0);
}

/* 0x0009E040  GExoSuitTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009E040(void)
{
    avpe_verify_enter(0x0009E040);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AAC, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009E040);
}

/* 0x0009E0E0  GSilentHunterTargeter::Create (generated: tools/classgen.py) */
void sub_0009E0E0(void)
{
    avpe_verify_enter(0x0009E0E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x6C, classgen::BaseThenVtable{0x0009C630, AVPE_REGS2(EAX, ECX), 0x0022A704});
    avpe_probe_note_va(0x0009E0E0, r);
    ret(r, 12);
    avpe_verify_exit(0x0009E0E0);
}

/* 0x0009E130  GSilentHunterTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009E130(void)
{
    avpe_verify_enter(0x0009E130);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AB0, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009E130);
}

/* 0x0009E390  GDiscTargeter::Create (generated: tools/classgen.py) */
void sub_0009E390(void)
{
    avpe_verify_enter(0x0009E390);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x7C, classgen::BaseThenVtable{0x0009C630, AVPE_REGS2(EAX, ECX), 0x0022A314});
    avpe_probe_note_va(0x0009E390, r);
    ret(r, 12);
    avpe_verify_exit(0x0009E390);
}

/* 0x0009E3E0  GDiscTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009E3E0(void)
{
    avpe_verify_enter(0x0009E3E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AB4, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009E3E0);
}

/* 0x0009E530  GBlazerTargeter::Create (generated: tools/classgen.py) */
void sub_0009E530(void)
{
    avpe_verify_enter(0x0009E530);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x80, classgen::BaseThenVtable{0x0009C630, AVPE_REGS2(EAX, ECX), 0x0022A61C});
    avpe_probe_note_va(0x0009E530, r);
    ret(r, 12);
    avpe_verify_exit(0x0009E530);
}

/* 0x0009E580  GBlazerTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009E580(void)
{
    avpe_verify_enter(0x0009E580);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AB8, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009E580);
}

/* 0x0009E720  GHydraSingleFireTargeter::Create (generated: tools/classgen.py) */
void sub_0009E720(void)
{
    avpe_verify_enter(0x0009E720);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, classgen::BaseThenVtable{0x0009C630, AVPE_REGS2(EAX, ECX), 0x0022A8B4});
    avpe_probe_note_va(0x0009E720, r);
    ret(r, 12);
    avpe_verify_exit(0x0009E720);
}

/* 0x0009E770  GHydraSingleFireTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009E770(void)
{
    avpe_verify_enter(0x0009E770);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305ABC, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009E770);
}

/* 0x0009E890  GDeathBlossomTargeter::Create (generated: tools/classgen.py) */
void sub_0009E890(void)
{
    avpe_verify_enter(0x0009E890);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x70, classgen::BaseThenVtable{0x0009C630, AVPE_REGS2(EAX, ECX), 0x0022A154});
    avpe_probe_note_va(0x0009E890, r);
    ret(r, 12);
    avpe_verify_exit(0x0009E890);
}

/* 0x0009E8E0  GDeathBlossomTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009E8E0(void)
{
    avpe_verify_enter(0x0009E8E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AC0, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009E8E0);
}

/* 0x0009ED70  GHuggerTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009ED70(void)
{
    avpe_verify_enter(0x0009ED70);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AC4, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009ED70);
}

/* 0x0009EF30  GPraetorianHuggerTargeter::GetParentClassId (generated: tools/classgen.py) */
void sub_0009EF30(void)
{
    avpe_verify_enter(0x0009EF30);
    ret(m32(0x00305AC4), 0);
    avpe_verify_exit(0x0009EF30);
}

/* 0x0009EF40  GPraetorianHuggerTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009EF40(void)
{
    avpe_verify_enter(0x0009EF40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AC8, 0x00305AC4, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009EF40);
}

/* 0x0009EF90  GDroneTargeter::Create (generated: tools/classgen.py) */
void sub_0009EF90(void)
{
    avpe_verify_enter(0x0009EF90);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x194, classgen::BaseThenVtable{0x0009D720, AVPE_REGS2(EAX, ECX), 0x0022A074});
    avpe_probe_note_va(0x0009EF90, r);
    ret(r, 12);
    avpe_verify_exit(0x0009EF90);
}

/* 0x0009F000  GDroneTargeter::GetParentClassId (generated: tools/classgen.py) */
void sub_0009F000(void)
{
    avpe_verify_enter(0x0009F000);
    ret(m32(0x00305AA0), 0);
    avpe_verify_exit(0x0009F000);
}

/* 0x0009F010  GDroneTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009F010(void)
{
    avpe_verify_enter(0x0009F010);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305ACC, 0x00305AA0, 0x00305A9C, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009F010);
}

/* 0x0009F3D0  GCarrierLaunchTargeter::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0009F3D0(void)
{
    avpe_verify_enter(0x0009F3D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AD0, 0x00305A84}, 0x00014250), 4);
    avpe_verify_exit(0x0009F3D0);
}

/* 0x00167190  static initialiser: CRC("Attach_LeftHand") */
void sub_00167190(void)
{
    avpe_verify_enter(0x00167190);
    m32(0x00305AD4) = classgen::CRC(AVPE_STR(0x0023564C, "Attach_LeftHand"));
    ret_void(0);
    avpe_verify_exit(0x00167190);
}

/* 0x001671D0  static initialiser: CRC("Attach_Back") */
void sub_001671D0(void)
{
    avpe_verify_enter(0x001671D0);
    m32(0x00305AD8) = classgen::CRC(AVPE_STR(0x0022B2F0, "Attach_Back"));
    ret_void(0);
    avpe_verify_exit(0x001671D0);
}

/* 0x00167210  static initialiser: CRC("head") */
void sub_00167210(void)
{
    avpe_verify_enter(0x00167210);
    m32(0x00305ADC) = classgen::CRC(AVPE_STR(0x0024FC2C, "head"));
    ret_void(0);
    avpe_verify_exit(0x00167210);
}

/* 0x00167310  static initialiser: GTargeter class id = GObject::AddClassId("GTargeter", Create, 0x8000, ...) */
void sub_00167310(void)
{
    avpe_verify_enter(0x00167310);
    m32(0x00305A84) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022AB0C, "GTargeter"), 0x0009C5C0, 0x8000, 0x00288CC8});
    ret_void(0);
    avpe_verify_exit(0x00167310);
}

/* 0x00167330  static initialiser: GProximityTargeter class id = GObject::AddClassId("GProximityTargeter", Create, 0x8000, ...) */
void sub_00167330(void)
{
    avpe_verify_enter(0x00167330);
    m32(0x00305A88) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022AAAC, "GProximityTargeter"), 0x0009D000, 0x8000, 0x00288CC4});
    ret_void(0);
    avpe_verify_exit(0x00167330);
}

/* 0x00167350  static initialiser: GKDProximityTargeter class id = GObject::AddClassId("GKDProximityTargeter", Create, 0x8000, ...) */
void sub_00167350(void)
{
    avpe_verify_enter(0x00167350);
    m32(0x00305A8C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022AA94, "GKDProximityTargeter"), 0x0009D0A0, 0x8000, 0x00288CC0});
    ret_void(0);
    avpe_verify_exit(0x00167350);
}

/* 0x00167370  static initialiser: GLRDTargeter class id = GObject::AddClassId("GLRDTargeter", Create, 0x8000, ...) */
void sub_00167370(void)
{
    avpe_verify_enter(0x00167370);
    m32(0x00305A90) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022AA84, "GLRDTargeter"), 0x0009D1D0, 0x8000, 0x00288CBC});
    ret_void(0);
    avpe_verify_exit(0x00167370);
}

/* 0x00167390  static initialiser: GPileOnTargeter class id = GObject::AddClassId("GPileOnTargeter", Create, 0x8000, ...) */
void sub_00167390(void)
{
    avpe_verify_enter(0x00167390);
    m32(0x00305A94) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022AA74, "GPileOnTargeter"), 0x0009D2A0, 0x8000, 0x00288CB8});
    ret_void(0);
    avpe_verify_exit(0x00167390);
}

/* 0x001673B0  static initialiser: GPreferenceTargeter class id = GObject::AddClassId("GPreferenceTargeter", Create, 0x8000, ...) */
void sub_001673B0(void)
{
    avpe_verify_enter(0x001673B0);
    m32(0x00305A98) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022AA60, "GPreferenceTargeter"), 0x0009D3D0, 0x8000, 0x00288CB4});
    ret_void(0);
    avpe_verify_exit(0x001673B0);
}

/* 0x001673D0  static initialiser: GFlexiPreferenceTargeter class id = GObject::AddClassId("GFlexiPreferenceTargeter", Create, 0x8000, ...) */
void sub_001673D0(void)
{
    avpe_verify_enter(0x001673D0);
    m32(0x00305A9C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022AA2C, "GFlexiPreferenceTargeter"), 0x0009D6A0, 0x8000, 0x00288CB0});
    ret_void(0);
    avpe_verify_exit(0x001673D0);
}

/* 0x001673F0  static initialiser: GFlexiPileOnTargeter class id = GObject::AddClassId("GFlexiPileOnTargeter", Create, 0x8000, ...) */
void sub_001673F0(void)
{
    avpe_verify_enter(0x001673F0);
    m32(0x00305AA0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022AA14, "GFlexiPileOnTargeter"), 0x0009D930, 0x8000, 0x00288CAC});
    ret_void(0);
    avpe_verify_exit(0x001673F0);
}

/* 0x00167410  static initialiser: GFacingTargeter class id = GObject::AddClassId("GFacingTargeter", Create, 0x8000, ...) */
void sub_00167410(void)
{
    avpe_verify_enter(0x00167410);
    m32(0x00305AA4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022AA04, "GFacingTargeter"), 0x0009DB50, 0x8000, 0x00288CA8});
    ret_void(0);
    avpe_verify_exit(0x00167410);
}

/* 0x00167430  static initialiser: GSniperTargeter class id = GObject::AddClassId("GSniperTargeter", Create, 0x8000, ...) */
void sub_00167430(void)
{
    avpe_verify_enter(0x00167430);
    m32(0x00305AA8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022A9F4, "GSniperTargeter"), 0x0009DE80, 0x8000, 0x00288CA4});
    ret_void(0);
    avpe_verify_exit(0x00167430);
}

/* 0x00167450  static initialiser: GExoSuitTargeter class id = GObject::AddClassId("GExoSuitTargeter", Create, 0x8000, ...) */
void sub_00167450(void)
{
    avpe_verify_enter(0x00167450);
    m32(0x00305AAC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022A9E0, "GExoSuitTargeter"), 0x0009DFF0, 0x8000, 0x00288CA0});
    ret_void(0);
    avpe_verify_exit(0x00167450);
}

/* 0x00167470  static initialiser: GSilentHunterTargeter class id = GObject::AddClassId("GSilentHunterTargeter", Create, 0x8000, ...) */
void sub_00167470(void)
{
    avpe_verify_enter(0x00167470);
    m32(0x00305AB0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022A9C8, "GSilentHunterTargeter"), 0x0009E0E0, 0x8000, 0x00288C9C});
    ret_void(0);
    avpe_verify_exit(0x00167470);
}

/* 0x00167490  static initialiser: GDiscTargeter class id = GObject::AddClassId("GDiscTargeter", Create, 0x8000, ...) */
void sub_00167490(void)
{
    avpe_verify_enter(0x00167490);
    m32(0x00305AB4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022A9B8, "GDiscTargeter"), 0x0009E390, 0x8000, 0x00288C98});
    ret_void(0);
    avpe_verify_exit(0x00167490);
}

/* 0x001674B0  static initialiser: GBlazerTargeter class id = GObject::AddClassId("GBlazerTargeter", Create, 0x8000, ...) */
void sub_001674B0(void)
{
    avpe_verify_enter(0x001674B0);
    m32(0x00305AB8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022A9A8, "GBlazerTargeter"), 0x0009E530, 0x8000, 0x00288C94});
    ret_void(0);
    avpe_verify_exit(0x001674B0);
}

/* 0x001674D0  static initialiser: GHydraSingleFireTargeter class id = GObject::AddClassId("GHydraSingleFireTargeter", Create, 0x8000, ...) */
void sub_001674D0(void)
{
    avpe_verify_enter(0x001674D0);
    m32(0x00305ABC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022A98C, "GHydraSingleFireTargeter"), 0x0009E720, 0x8000, 0x00288C90});
    ret_void(0);
    avpe_verify_exit(0x001674D0);
}

/* 0x001674F0  static initialiser: GDeathBlossomTargeter class id = GObject::AddClassId("GDeathBlossomTargeter", Create, 0x8000, ...) */
void sub_001674F0(void)
{
    avpe_verify_enter(0x001674F0);
    m32(0x00305AC0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022A974, "GDeathBlossomTargeter"), 0x0009E890, 0x8000, 0x00288C8C});
    ret_void(0);
    avpe_verify_exit(0x001674F0);
}

/* 0x00167510  static initialiser: GHuggerTargeter class id = GObject::AddClassId("GHuggerTargeter", Create, 0x8000, ...) */
void sub_00167510(void)
{
    avpe_verify_enter(0x00167510);
    m32(0x00305AC4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022A964, "GHuggerTargeter"), 0x0009ED10, 0x8000, 0x00288C88});
    ret_void(0);
    avpe_verify_exit(0x00167510);
}

/* 0x00167530  static initialiser: GPraetorianHuggerTargeter class id = GObject::AddClassId("GPraetorianHuggerTargeter", Create, 0x8000, ...) */
void sub_00167530(void)
{
    avpe_verify_enter(0x00167530);
    m32(0x00305AC8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022A948, "GPraetorianHuggerTargeter"), 0x0009EED0, 0x8000, 0x00288C84});
    ret_void(0);
    avpe_verify_exit(0x00167530);
}

/* 0x00167550  static initialiser: GDroneTargeter class id = GObject::AddClassId("GDroneTargeter", Create, 0x8000, ...) */
void sub_00167550(void)
{
    avpe_verify_enter(0x00167550);
    m32(0x00305ACC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022A938, "GDroneTargeter"), 0x0009EF90, 0x8000, 0x00288C80});
    ret_void(0);
    avpe_verify_exit(0x00167550);
}

/* 0x00167570  static initialiser: GCarrierLaunchTargeter class id = GObject::AddClassId("GCarrierLaunchTargeter", Create, 0x8000, ...) */
void sub_00167570(void)
{
    avpe_verify_enter(0x00167570);
    m32(0x00305AD0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022A920, "GCarrierLaunchTargeter"), 0x0009F370, 0x8000, 0x00288C7C});
    ret_void(0);
    avpe_verify_exit(0x00167570);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
