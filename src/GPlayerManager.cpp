/* AVPE-INDEX BEGIN
 * GPlayerManager.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 17, filled-xbox 14, nearest 1, sinit-class 1
 * 33 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0005D5D0  GPlayerManager::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edi,edx; pops 12]
 *   0x0005D620  GPlayerManager::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x0005DA60  GPlayerManager::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x0005E910  GPlayerManager::Process()                                [verified] [in: ecx; pops 0]
 *   0x0005E930  sub_0005E930                                             [verified] [in: ecx; pops 4; returns eax]
 *   0x0005E9A0  GPlayerManager::ChangePlayer(unsigned short)             [verified] [in: ecx; pops 4]
 *   0x0005EA00  GPlayerManager::SaveEx(CLoadSaveBuffer &)                [lifted]  [in: ecx; pops 4]
 *   0x0005EB50  GPlayerManager::LoadEx(CLoadSaveBuffer &)                [lifted]  [in: ecx; pops 4]
 *   0x0005EC80  sub_0005EC80                                             [verified] [in: ecx,edi; pops 0]
 *   0x0005ECD0  GPlayerManager::RemoveUnit(GUnit *)                      [verified] [in: ecx,edi; pops 0]
 *   0x0005ED30  sub_0005ED30                                             [verified] [in: eax,edx; pops 0]
 *   0x0005ED80  GPlayerManager::RemoveUnitCosts(GUnit *, bool)           [verified] [in: ecx,edx; pops 4]
 *   0x0005EE00  GPlayerManager::AddUnitId(GUnit *, bool)                 [verified] [in: ecx; pops 8]
 *   0x0005EED0  GPlayerManager::UnitCount(unsigned int)                  [verified] [in: ebx,esi; pops 0; returns eax]
 *   0x0005EF20  sub_0005EF20                                             [verified] [in: eax; pops 4]
 *   0x0005EFA0  sub_0005EFA0                                             [verified] [in: edi; pops 4]
 *   0x0005F420  sub_0005F420                                             [lifted]  [pops 8]
 *   0x0005F6D0  sub_0005F6D0                                             [lifted]  [pops 8]
 *   0x0005F8E0  GPlayerManager::MaintainGroups()                         [verified] [in: eax; pops 0]
 *   0x0005FA10  sub_0005FA10                                             [verified] [in: edi,esi; pops 4]
 *   0x0005FAD0  sub_0005FAD0                                             [verified] [in: eax,ecx; pops 4]
 *   0x0005FBF0  GPlayerManager::BattleWarning(int)                       [lifted]  [in: edi; pops 4]
 *   0x0005FC90  sub_0005FC90                                             [verified] [pops 8]
 *   0x0005FE80  GPlayerManager::CanAttack(GWeapon *)                     [verified] [in: eax; pops 4; returns eax]
 *   0x0005FEE0  sub_0005FEE0                                             [verified] [in: esi; pops 4]
 *   0x0005FF30  GPlayerManager::ProcessCooldownTokens()                  [verified] [in: eax; pops 0]
 *   0x0005FFA0  sub_0005FFA0                                             [verified] [in: edi; pops 0]
 *   0x0005FFD0  sub_0005FFD0                                             [verified] [pops 4]
 *   0x000600A0  sub_000600A0                                             [lifted]  [in: edi; pops 4]
 *   0x00060180  GPlayerManager::ReclaimTechTreeButtons()                 [verified] [in: edi; pops 0]
 *   0x000601E0  sub_000601E0                                             [verified] [in: ebx,ecx,edi; pops 4]
 *   0x00060260  GPlayerManager::AcceptSkull(GSkull *)                    [verified] [in: ecx; pops 4]
 *   0x001632C0  sub_001632C0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include <cstring>
#include "avpe/PlayerManager.h"

/*
 * GPlayerManager: the per-player bookkeeping (see PlayerManager.h). The
 * methods were compiled with link-time code generation, so `this` arrives
 * in whatever register (or stack slot) suited the callers: each entry below
 * says where. The constructor and the destructor body sit in
 * PerfTracker.cpp (placed there by address).
 */

namespace avpe {

enum : uint32_t {
    CGameStats_Resource = 0x0006AB20,   /* ecx: player, edx: &stats; (float amount) */
    g_GameStats         = 0x00306018,
    g_StatsTime         = 0x00306020,   /* CGameStats float: 0 until stats are kept */
    g_StatsOff          = 0x0030601D,   /* CGameStats byte: set, stats not kept */
    g_MaxBountyCut      = 0x00306354,   /* float: the most a bounty is cut by */
    UnitIds_Add         = 0x00060D40,   /* ZArray<CUnitIdList>::Add (ebx: array; {id, count}) */
    UnitIds_SetAt       = 0x00060DD0,   /* ZArray<CUnitIdList>::SetAt (eax: array, esi: index; {id, count}) */
    HGOBJECTArray_Add   = 0x00026F40,   /* ZArray<HGOBJECT>::Add(array, h) */
    FindClass           = 0x000D6BB0,   /* edi: class name CRC -> ClassTypeEntry * */
    GObject_GetDataItem = 0x000D7410,   /* eax: fill data, ecx: size, edx: name; (void *out) */
    GObject_SetParent   = 0x000D7360,   /* eax: object, edx: parent */
    GInGameMenu_ClearSavedMenus = 0x000B9EC0,   /* esi: menu */
    GInGameMenu_Refresh = 0x000B9DA0,   /* ecx: menu */
    GScrollingTextManager_Print = 0x000C01E0,   /* (manager, text): PC-hooked */
    g_ScrollingText     = 0x002F6914,
    PlaySound           = 0x000E1620,   /* ecx: sound CRC, esi: where; (listener, 0) */
    g_SoundListener     = 0x002F6834,
    LookupString        = 0x001368C0,   /* esi: name, ebx: out; (0) */
    g_ClassArray        = 0x002C9E40,   /* ZArray<ClassTypeEntry *> */
    g_bEditor           = 0x0027CFEC,   /* set: objects are made without fill data */
    RTTI_GUnit          = 0x002821F4,
    RTTI_GBase          = 0x00280A34,
    g_AvPPointer        = 0x002F6AEC,
    g_Random            = 0x002CC280,   /* two words: the game's random state */
    g_AvPWorldPtr       = 0x002F6AE4,   /* GAvPWorld::pThe: +0x74 GPlayerManager *[32] */
};

/* CCRC32(name), inlined: start ~0, no final xor. */
static inline uint32_t NameCRC(uint32_t str)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (uint32_t p = str; m8(p); p++)
        crc = m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF)) ^ (crc >> 8);
    return crc;
}

/* Virtual calls with the vtable left in eax or edx, as the compiled call
 * sequence (`mov eax, [ecx]; call [eax + n]`) leaves it: the callee may
 * return without touching eax. */
static inline uint32_t vcallA(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {})
{
    return vcall(obj, slot, pops, args, regs().set(EAX, m32(obj)));
}
static inline uint32_t vcallD(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {}, Regs r = Regs())
{
    return vcall(obj, slot, pops, args, r.set(EDX, m32(obj)));
}

static inline uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
static inline uint32_t DynCast(uint32_t obj, uint32_t to) { return gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, to, 0}); }
static inline void CopyVector(uint32_t to, uint32_t from)
{
    m32(to) = m32(from); m32(to + 4) = m32(from + 4); m32(to + 8) = m32(from + 8);
}

/* The resource display's refresh (vtable +0xF0), when there is one; the
 * call sequences differ in which register keeps the vtable (eax or edx). */
static uint32_t RefreshResourceDisplay(uint32_t eax, bool vtInEax)
{
    uint32_t menu = m32(g_pResourceMenu);
    if (!menu)
        return eax;
    const uint32_t b = m8(m32(g_pInGameMenu) + 0x2A4);
    if (vtInEax)
        return vcall(menu, 0xF0 / 4, 4, {b}, regs().set(EAX, m32(menu)).set(EDX, b));
    return vcall(menu, 0xF0 / 4, 4, {b}, regs().set(EAX, b).set(EDX, m32(menu)));
}

/* 0x0005E930  (ecx: this; ret 4) Pay amount if the player has it. */
static bool DecResources(uint32_t self, float amount)
{
    GPlayerManager *pm = PM(self);
    if (!(amount <= pm->Resources))
        return false;
    pm->Resources = (float)((double)pm->Resources - amount);
    gcall(CGameStats_Resource, 4, {fbits(-amount)}, regs().set(ECX, (uint16_t)pm->m_Handle).set(EDX, g_GameStats));
    RefreshResourceDisplay(0, true);
    return true;
}

/* 0x0005E9A0  (ecx: this; ret 4) The player and everything it owns
 * (children, the supply ship en route) change sides. The ship's handle is
 * refreshed from the object. */
static uint32_t ChangePlayer(uint32_t self, uint32_t player, uint32_t argslot, uint32_t eax)
{
    GuestFrame saves(12);                                   /* ebx, esi, edi */
    m16(self + 0x18) = (uint16_t)player;
    for (uint32_t c = m32(self + 8); c; c = m32(c + 0x10))
        eax = vcallA(c, 9, 4, {player});
    uint32_t h = m32(self + 0xF8);
    uint32_t ship = GObject_FromHandle(h);
    m32(argslot) = h;                                       /* the compiler keeps the handle in the argument slot */
    if (ship) {
        eax = vcallA(ship, 9, 4, {player});
        m32(self + 0xF8) = m32(ship + 0x18);
    }
    return eax;
}

/* 0x0005EE00  (ecx: unit; this and the bool on the stack, ret 8) Count a
 * unit in (or out of) the total and its class's entry. Units flagged at
 * +0xA90 are not counted. Returns eax as the original leaves it. */
static uint32_t AddUnitId(uint32_t unit, uint32_t self, bool add)
{
    GuestFrame f(4);                                        /* ebp */
    const uint32_t cls = m32(unit + 0x24);
    const uint32_t key = cls ? m32(cls) : 0;
    if (m32(unit + 0xA90))
        return key;
    GPlayerManager *pm = PM(self);
    pm->m_TotalUnits += add ? 1 : -1;
    GuestFrame g(12);                                       /* ebx, esi, edi */
    ZArray<CUnitIdList, 32, 0> &ids = pm->m_UnitIds;
    for (int i = 0; i < ids.m_Count; i++) {
        CUnitIdList *e = ids.Get(i);
        if (e->id == key)
            return gcall(UnitIds_SetAt, 8, {e->id, (uint32_t)(e->count + (add ? 1 : -1))},
                         regs().set(EAX, self + 0x4E8).set(ESI, (uint32_t)i));
    }
    if (add)
        return gcall(UnitIds_Add, 8, {key, 1}, regs().set(EBX, self + 0x4E8));
    return key;
}

/* Through its entry, so AddUnitId has natural calls of its own. */
static uint32_t CallAddUnitId(uint32_t unit, uint32_t self, bool add)
{
    return gcall(0x0005EE00, 8, {self, (uint32_t)add}, regs().set(ECX, unit));
}

/* 0x0005EC80  (ecx: unit, edi: this) Put a unit on the player's list
 * (its node is embedded in the unit at +0xAA0) unless it is there. */
static uint32_t AddUnit(uint32_t self, uint32_t unit)
{
    GuestFrame saves(4);                                    /* esi */
    const uint32_t head = m32(self + 0x4E4);
    for (uint32_t n = head; n; n = m32(n + 0xC))
        if (m32(n + 4) == unit)
            return n;
    const uint32_t node = unit + 0xAA0;
    m32(node + 4) = unit;
    m32(node + 0xC) = head;
    m32(self + 0x4E4) = node;
    m32(unit + 0xA9C) = node;
    uint32_t r = CallAddUnitId(unit, self, true);
    if (uint32_t l = m32(self + 0x4E0))
        r = vcallA(l, 0x48 / 4, 8, {node, 8});
    return r;
}

/* 0x0005ECD0  (ecx: unit, edi: this) Take a unit off the list. */
static uint32_t RemoveUnit(uint32_t self, uint32_t unit)
{
    GuestFrame saves(4);                                    /* esi */
    uint32_t prev = 0, n = m32(self + 0x4E4);
    for (; n; prev = n, n = m32(n + 0xC))
        if (m32(n + 4) == unit)
            break;
    if (!n)
        return prev;                                        /* eax: the last node looked at */
    if (prev)
        m32(prev + 0xC) = m32(n + 0xC);
    else
        m32(self + 0x4E4) = m32(n + 0xC);
    uint32_t r = CallAddUnitId(m32(n + 4), self, false);
    if (uint32_t l = m32(self + 0x4E0))
        r = vcallA(l, 0x48 / 4, 8, {n, 0x10});
    m32(n + 0xC) = 0;
    return r;
}

/* 0x0005ED30  (eax: unit, edx: this) A unit enters the field: player 1's
 * units add their cost, and supply is used (units flagged at +0xA90 only
 * for player 1). */
static void AddUnitCosts(uint32_t self, uint32_t unit)
{
    GPlayerManager *pm = PM(self);
    const bool p1 = m16(unit + 0x18) == 1;
    if ((int32_t)m32(unit + 0xA30) > 0 && p1)
        pm->m_DeployedCost = (float)((double)(int32_t)m32(unit + 0x2BC) + pm->m_DeployedCost);
    const int32_t supply = (int32_t)m32(unit + 0xA30);
    if (supply && (!m32(unit + 0xA90) || p1))
        pm->m_SupplyUsed += supply;
}

/* 0x0005ED80  (ecx: unit, edx: this; ret 4) The reverse; the deployed cost
 * does not go below 0, and with bFree the unit's supply is zeroed. */
static uint32_t RemoveUnitCosts(uint32_t self, uint32_t unit, uint8_t bFree)
{
    GPlayerManager *pm = PM(self);
    if ((int32_t)m32(unit + 0xA30) > 0 && m16(unit + 0x18) == 1) {
        double c = (double)pm->m_DeployedCost - (double)(int32_t)m32(unit + 0x2BC);
        pm->m_DeployedCost = (float)c;
        if (c < 0.0)
            pm->m_DeployedCost = 0.0f;
    }
    const int32_t supply = (int32_t)m32(unit + 0xA30);
    if (!supply)
        return 0;
    if (m32(unit + 0xA90) && m16(unit + 0x18) != 1)
        return (uint32_t)supply;
    pm->m_SupplyUsed -= supply;
    if (bFree)
        m32(unit + 0xA30) = 0;
    return ((uint32_t)supply & ~0xFFu) | bFree;             /* eax: GUnit::DoKnockout returns it */
}

/* 0x0005EED0  (ebx: class id, esi: this) Units of a class; id 0: all. */
static uint32_t UnitCount(uint32_t self, uint32_t id)
{
    GPlayerManager *pm = PM(self);
    if (!id)
        return (uint32_t)pm->m_TotalUnits;
    for (int i = 0; i < pm->m_UnitIds.m_Count; i++) {
        CUnitIdList *e = pm->m_UnitIds.Get(i);
        if (e->id == id)
            return (uint32_t)e->count;
    }
    return 0;
}

/* 0x0005EF20  (eax: this; ret 4; result in st0) A skull's bounty, cut for
 * player 1 by how much of its supply it has in the field, measured in the
 * dearest predator unit: by (deployed / (SupplyMax * that cost) - 0.2),
 * clamped to 0..MaxBountyCut. */
static double GetAdjustedPredatorBounty(uint32_t self, float bounty)
{
    GPlayerManager *pm = PM(self);
    if ((uint16_t)pm->m_Handle != 1)
        return bounty;
    float cut = (float)((double)pm->m_DeployedCost / ((double)pm->SupplyMax * pm->m_MaxPredUnitCost) - (double)0.2f);
    float c = 0.0f < cut ? cut : 0.0f;
    if (c > mf(g_MaxBountyCut))
        c = mf(g_MaxBountyCut);
    return (1.0 - (double)c) * bounty;
}

/* 0x0005EFA0  (this on the stack; ret 4) MaxPredUnitCost: the highest
 * "Cost" among the predator unit classes (0 if none is positive). */
static void DetermineMaxPredUnitCost(uint32_t self)
{
    static const uint32_t names[] = {
        AVPE_STR(0x00251910, "GPredatorUnBlooded"), AVPE_STR(0x002518B8, "GPredatorWarrior"),
        AVPE_STR(0x002518FC, "GPredatorBlooded"), AVPE_STR(0x002518E4, "GPredatorSilentHunter"),
        AVPE_STR(0x002518CC, "GPredatorMasterHunter"), AVPE_STR(0x00251884, "GPredatorVanguard"),
        AVPE_STR(0x00251898, "GPredatorHydra"), AVPE_STR(0x002518A8, "GPredatorBlazer"),
        AVPE_STR(0x0025193C, "GPredSentryGun"), AVPE_STR(0x00251968, "GSkullKeeper"),
    };
    GuestFrame f(0x14);                                     /* two locals, ebx, esi, edi */
    int32_t &cost = f.at<int32_t>(0xC);
    int32_t &best = f.at<int32_t>(0x10);
    best = 0;
    for (uint32_t name : names) {
        cost = 0;
        uint32_t cls = gcall(FindClass, 0, {}, regs().set(EDI, NameCRC(name)));
        uint32_t fill = cls ? m32(cls + 0x18) : 0;
        gcall(GObject_GetDataItem, 4, {f.va(0xC)}, regs().set(EAX, fill).set(ECX, 4).set(EDX, AVPE_STR(0x00251608, "Cost")));
        if (best < cost)
            best = cost;
    }
    PM(self)->m_MaxPredUnitCost = (float)best;
}

/* 0x0005F8E0  (eax: this) Drop dead or departed units from the control
 * groups (the three parallel arrays of each group stay in step). */
static void MaintainGroups(uint32_t self)
{
    GuestFrame f(0x14);                                     /* a local, ebx, ebp, esi, edi */
    GPlayerManager *pm = PM(self);
    for (int g = 0; g < 4; g++) {
        int n = pm->m_Groups[0][g].m_Count;
        for (int i = 0; i < n; i++) {
            uint32_t h = *pm->m_Groups[0][g].Get(i);
            f.at<uint32_t>(0x10) = h;
            uint32_t u = DynCast(GObject_FromHandle(h), RTTI_GUnit);
            if (u && !m8(u + 0x26D) && !m8(u + 0x26A))
                continue;
            pm->m_Groups[0][g].RemoveAt(i);
            pm->m_Groups[1][g].RemoveAt(i);
            pm->m_Groups[2][g].RemoveAt(i);
            i--;
            n--;
        }
    }
}

/* 0x0005FA10  (esi: this, edi: CVector *result; ret 4) Where base i (mod
 * the number of bases) is; NowhereVector if none. Returns the result. */
static uint32_t GetBasePosition(uint32_t self, uint32_t out, int32_t i, uint32_t argslot)
{
    GPlayerManager *pm = PM(self);
    int32_t n = pm->m_Bases.m_Count;
    if (!n) {
        CopyVector(out, g_NowhereVector);
        return out;
    }
    uint32_t h = *pm->m_Bases.Get(i % n);
    m32(argslot) = h;
    uint32_t base = DynCast(GObject_FromHandle(h), RTTI_GBase);
    if (base)
        CopyVector(out, vcallD(base, VS_GetPos, 0));
    else
        CopyVector(out, g_NowhereVector);
    return out;
}

/* 0x0005FAD0  (al: add, ecx: this; ret 4) Add a base, or remove one: a
 * selected unit of handle word 1 is first deselected (when it is the only
 * selection) and the in-game menu rebuilt. Returns eax as the original. */
static uint32_t RegisterBase(uint32_t self, uint32_t h, bool add, uint32_t eax)
{
    GuestFrame s(4);                                        /* edi */
    if (add)
        return gcall(HGOBJECTArray_Add, 8, {self + 0x3C0, h});
    GuestFrame s2(12);                                      /* ebx, ebp, esi */
    GPlayerManager *pm = PM(self);
    const int32_t n = pm->m_Bases.m_Count;
    if (!n)
        return eax;
    uint32_t u = DynCast(GObject_FromHandle(h), RTTI_GUnit);
    if ((uint16_t)h == 1 && u && (uint8_t)vcallD(u, VS_IsSelected, 0)) {
        uint32_t ptr = m32(g_AvPPointer);
        if (ptr && m32(m32(ptr + 0x1B8) + 4) == 1) {
            vcallD(ptr, 0xB0 / 4, 4, {h});                  /* DeSelect(h) */
            if (uint32_t menu = m32(g_pInGameMenu)) {
                gcall(GInGameMenu_ClearSavedMenus, 0, {}, regs().set(ESI, menu));
                gcall(GInGameMenu_Refresh, 0, {}, regs().set(ECX, m32(g_pInGameMenu)));
            }
        }
    }
    for (int i = 0; i < n; i++)
        if (*pm->m_Bases.Get(i) == h) {
            pm->m_Bases.RemoveAt(i);
            return (uint32_t)pm->m_Bases.m_Count;
        }
    return (uint32_t)n;
}

/* 0x0005FBF0  (edi: this; ret 4) The "battle in progress" warning: the
 * special unit's text and sound when it is one and has a text. Only while
 * the stats clock (0x306020) is at most 1 and stats are kept. Returns al
 * as the original sets it on the quiet paths. */
static uint8_t BattleWarning(uint32_t self, int32_t special, uint32_t argslot, uint32_t &eax)
{
    if (mf(g_StatsTime) > 1.0f)
        return (uint8_t)eax;                                /* al: fnstsw (not modelled) */
    if (m8(g_StatsOff)) {
        eax = m8(g_StatsOff);
        return (uint8_t)eax;
    }
    GPlayerManager *pm = PM(self);
    GuestFrame s(4);                                        /* esi */
    if (special && pm->pSpecialUnitBattleWarningText) {
        gcall(GScrollingTextManager_Print, 8, {m32(g_ScrollingText), pm->pSpecialUnitBattleWarningText});
        eax = gcall(PlaySound, 8, {m32(g_SoundListener), 0},
                    regs().set(ECX, pm->AvPSound_SpecialUnitBattleWarning).set(ESI, argslot));
        return (uint8_t)eax;
    }
    GuestFrame s2(4);                                       /* ebx */
    gcall(LookupString, 4, {0}, regs().set(ESI, AVPE_STR(0x002422C4, "BattleInProgress_String")).set(EBX, argslot));
    gcall(GScrollingTextManager_Print, 8, {m32(g_ScrollingText), m32(m32(argslot))});
    eax = gcall(PlaySound, 8, {m32(g_SoundListener), 0}, regs().set(ECX, pm->AvPSound_BattleWarning).set(ESI, argslot));
    return (uint8_t)eax;
}

/* 0x0005FC90  (this and the result on the stack; ret 8) Where the aurora
 * strike lands: chosen once, at a random corner of a random map section
 * (the z is 1000), and kept. Returns the result. */
static uint32_t GetAuroraLocation(uint32_t self, uint32_t out)
{
    GuestFrame s(8);                                        /* ebp, edi */
    GPlayerManager *pm = PM(self);
    if (pm->m_AuroraLocation.x == mf(0x00206F8C)) {        /* NowhereVector.x */
        GuestFrame s2(8);                                   /* ebx, esi */
        const uint32_t n = m32(m32(0x002F687C) + 0x6C);
        uint32_t st = m32(g_Random + 4) + 0x30003;
        uint32_t r = m32(g_Random) + m32(0x0026AFA0 + 4 * ((st >> 8) & 0xFF)) + m32(0x0026AFA0 + 4 * (st & 0xFF));
        const uint32_t pick = r % n;
        st += 0x30003;
        r += m32(0x0026AFA0 + 4 * ((st >> 8) & 0xFF)) + m32(0x0026AFA0 + 4 * (st & 0xFF));
        m32(g_Random + 4) = st;
        m32(g_Random) = r;
        const uint32_t sec = m32(0x002CC2A0 + 4 * pick);
        uint32_t &x = m32(self + 0x4D0), &y = m32(self + 0x4D4);
        switch (r & 3) {
        case 0: x = m32(sec + 0x70); y = m32(sec + 0x74); break;
        case 1: x = m32(sec + 0x7C); y = m32(sec + 0x74); break;
        case 2: x = m32(sec + 0x7C); y = m32(sec + 0x80); break;
        case 3: x = m32(sec + 0x70); y = m32(sec + 0x80); break;
        }
        m32(self + 0x4D8) = m32(0x00206DC0);                /* 1000.0f */
    }
    CopyVector(out, self + 0x4D0);
    return out;
}

/* The weapon's cooldown token, fetched from its player's manager the first
 * time (GetPlayerManager inlined; the manager goes in ebx). */
static uint32_t WeaponToken(uint32_t w)
{
    if (!m32(w + 0x51C)) {
        GuestFrame b(4);                                    /* ebx */
        const uint16_t player = m16(w + 0x18);
        const uint32_t pm = player < 0x20 ? m32(m32(g_AvPWorldPtr) + 4 * player + 0x74) : 0;
        m32(w + 0x51C) = gcall(GPlayerManager_GetCooldownToken, 4, {w}, regs().set(EBX, pm));
    }
    return m32(w + 0x51C);
}

/* 0x0005FE80  (eax: weapon; ret 4) May this kind of weapon fire yet? */
static uint32_t CanAttack(uint32_t w)
{
    GuestFrame s(4);                                        /* esi */
    const CCooldownToken *t = (const CCooldownToken *)XBOX_PTR(WeaponToken(w));
    return (double)t->m_Cooldown + t->m_LastAttack <= g_GameTime() ? 1 : 0;
}

/* 0x0005FEE0  (esi: weapon; ret 4) The weapon fired now. */
static void RegisterAttack(uint32_t w)
{
    uint32_t t = WeaponToken(w);
    m32(t + 0xC) = m32(0x002F689C);
}

/* 0x0005FF30  (eax: this) Once a frame: each kind's cooldown is its base
 * shared among the weapons that attacked last frame, clamped to min..max
 * (0 when none did). */
static uint32_t ProcessCooldownTokens(uint32_t self)
{
    GuestFrame f(0x10);                                     /* a local, ebx, esi, edi */
    uint32_t eax = self;
    for (uint32_t a = m32(self + 0x4DC); a; a = m32(a + 0x20)) {
        CCooldownToken *t = (CCooldownToken *)XBOX_PTR(a);
        const int32_t n = t->m_Count;
        t->m_LastCount = n;
        t->m_Count = 0;
        f.at<int32_t>(0xC) = n;
        if (!n) {
            m32(a + 0x1C) = 0;
            eax = 0;
            continue;
        }
        t->m_Cooldown = (float)((double)t->m_Base / n);
        uint32_t p = t->m_Cooldown < t->m_Min ? a + 0x14 : a + 0x1C;
        if (mf(p) > t->m_Max)
            p = a + 0x18;
        eax = m32(p);
        m32(a + 0x1C) = eax;
    }
    return eax;
}

/* 0x0005FFA0  (edi: this) Free every token. */
static uint32_t ClearCooldownTokens(uint32_t self, uint32_t eax)
{
    for (uint32_t t = m32(self + 0x4DC); t;) {
        uint32_t next = m32(t + 0x20);
        eax = m32(t - 4);                                   /* the block's record */
        ZFree(t);
        t = next;
    }
    m32(self + 0x4DC) = 0;
    return eax;
}

/* The tech tree definition for a species (list at 0x2F6A78). */
static uint32_t FindTechTreeDef(int32_t species)
{
    for (uint32_t d = m32(g_pTechTreeDefs); d; d = m32(d + 0x124))
        if ((int32_t)m32(d + 0x128) == species)
            return d;
    return 0;
}

/* Make an object from a tech tree slot description (+4 class name CRC, +8
 * stored at +0x1C, +0xC passed to Create, +0x10 fill data unless in the
 * editor): the class's Create with no parent. */
static uint32_t CreateFromDesc(uint32_t cls, uint32_t fill, uint32_t desc)
{
    return gcall(m32(cls + 0x10), 12, {fill, m32(desc + 0xC), 0}, regs().set(ECX, 0).set(EDX, cls));
}

/* 0x0005FFD0  (this on the stack; ret 4) Make the tech tree's buttons for
 * the player's species. */
static void InitTechTree(uint32_t self)
{
    GuestFrame f(0x1C);                                     /* three locals, esi, ebx, ebp, edi */
    uint32_t def = m32(g_pTechTreeDefs);
    if (!def)
        return;
    def = FindTechTreeDef(PM(self)->Species);
    if (!def)
        return;
    for (int i = 0; i < 20; i++) {
        uint32_t desc = m32(def + 0x34 + 4 * i);
        if (!desc)
            continue;
        uint32_t fill = m32(g_bEditor) ? 0 : m32(desc + 0x10);
        uint32_t cls = gcall(FindClass, 0, {}, regs().set(EDI, m32(desc + 4)));
        uint32_t obj = cls ? CreateFromDesc(cls, fill, desc) : 0;
        m32(obj + 0x1C) = m32(desc + 8);
        m32(self + 0x1D4 + 4 * i) = obj;
        gcall(GObject_SetParent, 0, {}, regs().set(EAX, obj).set(EDX, self));
    }
}

/* 0x00060180  (edi: this) Detach the tech tree's buttons again. */
static void ReclaimTechTreeButtons(uint32_t self)
{
    if (!m32(g_pTechTreeDefs) || !FindTechTreeDef(PM(self)->Species))
        return;
    GuestFrame s(8);                                        /* ebx, esi */
    for (int i = 0; i < 20; i++) {
        uint32_t b = m32(self + 0x1D4 + 4 * i);
        if (!b)
            continue;
        gcall(GObject_SetParent, 0, {}, regs().set(EAX, b).set(EDX, self));
        uint32_t o = m32(self + 0x1D4 + 4 * i);
        vcallA(o, 0xAC / 4, 4, {0});
    }
}

/* 0x000601E0  (ecx: this, edi: item, bl: bSlot; ret 4) bSlot: the index of
 * the tech tree slot holding the item (0 when none: ambiguous with slot 0,
 * as written). Else: 1 when one of the slots' upgrade lists (+0x278: kind 1,
 * +0x28C: kind 0, 5 each) holds it; out = {slot, entry, kind}. */
static uint32_t GetUpgradeIndecies(uint32_t self, uint32_t item, bool bSlot, uint32_t out)
{
    GuestFrame s(8);                                        /* ebp, esi */
    for (int i = 0; i < 20; i++) {
        uint32_t b = m32(self + 0x1D4 + 4 * i);
        if (!b)
            continue;
        if (bSlot) {
            if (b == item)
                return (uint32_t)i;
            continue;
        }
        m32(out) = (uint32_t)i;
        for (int j = 0; j < 5; j++) {
            if (m32(b + 0x278 + 4 * j) == item) {
                m8(out + 8) = 1;
                m32(out + 4) = (uint32_t)j;
                return 1;
            }
            if (m32(b + 0x28C + 4 * j) == item) {
                m8(out + 8) = 0;
                m32(out + 4) = (uint32_t)j;
                return 1;
            }
        }
    }
    return 0;
}

/* 0x00060260  (ecx: this; ret 4) A skull handed in: its bounty (adjusted)
 * is paid, counted in the game stats (spent if negative), and its counts
 * go to the skull totals; the special count takes two of the skull's
 * fields. The adjusted bounty is kept in the argument slot as a float. */
static uint32_t AcceptSkull(uint32_t self, uint32_t skull, uint32_t argslot)
{
    GuestFrame s(8);                                        /* esi, edi */
    GPlayerManager *pm = PM(self);
    double b;
    {
        GuestFrame a(4);
        m32(g_esp) = m32(skull + 0x308);
        CallFrame c;
        b = GetAdjustedPredatorBounty(self, mf(skull + 0x308));
    }
    mf(argslot) = (float)b;
    pm->Resources = (float)(b + pm->Resources);
    if ((uint16_t)pm->m_Handle == 1)
        RefreshResourceDisplay(0, false);
    const uint16_t player = (uint16_t)pm->m_Handle;
    if (mf(g_StatsTime) == 0.0f && !m8(g_StatsOff)) {
        const float bf = mf(argslot);
        if (bf < 0.0f)
            mf(0x00306038 + 4 * player) = (float)((double)mf(0x00306038 + 4 * player) - bf);
        else
            mf(0x00306028 + 4 * player) = (float)((double)bf + mf(0x00306028 + 4 * player));
    }
    pm->SkullUnit += (int32_t)m32(skull + 0x30C);
    pm->SkullPredator += (int32_t)m32(skull + 0x310);
    pm->SkullAlien += (int32_t)m32(skull + 0x314);
    pm->SkullMarine += (int32_t)m32(skull + 0x318);
    pm->SkullQueen += (int32_t)m32(skull + 0x31C);
    pm->SkullSpecial += (int32_t)m32(skull + 0x320);
    const uint32_t eax = (uint32_t)pm->SkullSpecial;
    pm->SkullSpecial += (int32_t)m32(skull + 0x324);
    return eax;
}

} // namespace avpe

extern "C" {
using namespace avpe;

void sub_0005E930(void)
{
    avpe_verify_enter(0x0005E930);
    bool r = DecResources(reg(ECX), argf(0));
    ret_al(r, 4);
    avpe_verify_exit(0x0005E930);
}

void sub_0005E9A0(void)
{
    avpe_verify_enter(0x0005E9A0);
    ret(ChangePlayer(reg(ECX), arg(0), g_esp + 4, g_eax), 4);
    avpe_verify_exit(0x0005E9A0);
}

void sub_0005EC80(void)
{
    avpe_verify_enter(0x0005EC80);
    ret(AddUnit(reg(EDI), reg(ECX)), 0);
    avpe_verify_exit(0x0005EC80);
}

void sub_0005ECD0(void)
{
    avpe_verify_enter(0x0005ECD0);
    ret(RemoveUnit(reg(EDI), reg(ECX)), 0);
    avpe_verify_exit(0x0005ECD0);
}

void sub_0005ED30(void)
{
    avpe_verify_enter(0x0005ED30);
    AddUnitCosts(reg(EDX), reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x0005ED30);
}

void sub_0005ED80(void)
{
    avpe_verify_enter(0x0005ED80);
    ret(RemoveUnitCosts(reg(EDX), reg(ECX), (uint8_t)arg(0)), 4);
    avpe_verify_exit(0x0005ED80);
}

void sub_0005EE00(void)
{
    avpe_verify_enter(0x0005EE00);
    ret(AddUnitId(reg(ECX), arg(0), (uint8_t)arg(1) != 0), 8);
    avpe_verify_exit(0x0005EE00);
}

void sub_0005EED0(void)
{
    avpe_verify_enter(0x0005EED0);
    ret(UnitCount(reg(ESI), reg(EBX)), 0);
    avpe_verify_exit(0x0005EED0);
}

void sub_0005EF20(void)
{
    avpe_verify_enter(0x0005EF20);
    ret_st0(GetAdjustedPredatorBounty(reg(EAX), argf(0)), 4);
    avpe_verify_exit(0x0005EF20);
}

void sub_0005EFA0(void)
{
    avpe_verify_enter(0x0005EFA0);
    DetermineMaxPredUnitCost(arg(0));
    ret(arg(0), 4);
    avpe_verify_exit(0x0005EFA0);
}

void sub_0005F8E0(void)
{
    avpe_verify_enter(0x0005F8E0);
    MaintainGroups(reg(EAX));
    ret_void(0);
    avpe_verify_exit(0x0005F8E0);
}

void sub_0005FA10(void)
{
    avpe_verify_enter(0x0005FA10);
    ret(GetBasePosition(reg(ESI), reg(EDI), (int32_t)arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x0005FA10);
}

void sub_0005FAD0(void)
{
    avpe_verify_enter(0x0005FAD0);
    ret(RegisterBase(reg(ECX), arg(0), (uint8_t)reg(EAX) != 0, reg(EAX)), 4);
    avpe_verify_exit(0x0005FAD0);
}

void handwritten_0005FBF0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0005FBF0);
    uint32_t eax = g_eax;
    uint8_t al = BattleWarning(reg(EDI), (int32_t)arg(0), g_esp + 4, eax);
    g_eax = eax;
    ret_al(al, 4);
    avpe_verify_exit(0x0005FBF0);
}

void sub_0005FC90(void)
{
    avpe_verify_enter(0x0005FC90);
    ret(GetAuroraLocation(arg(0), arg(1)), 8);
    avpe_verify_exit(0x0005FC90);
}

void sub_0005FE80(void)
{
    avpe_verify_enter(0x0005FE80);
    ret(CanAttack(reg(EAX)), 4);
    avpe_verify_exit(0x0005FE80);
}

void sub_0005FEE0(void)
{
    avpe_verify_enter(0x0005FEE0);
    RegisterAttack(reg(ESI));
    ret(m32(0x002F689C), 4);
    avpe_verify_exit(0x0005FEE0);
}

void sub_0005FF30(void)
{
    avpe_verify_enter(0x0005FF30);
    ret(ProcessCooldownTokens(reg(EAX)), 0);
    avpe_verify_exit(0x0005FF30);
}

void sub_0005FFA0(void)
{
    avpe_verify_enter(0x0005FFA0);
    ret(ClearCooldownTokens(reg(EDI), g_eax), 0);
    avpe_verify_exit(0x0005FFA0);
}

void sub_0005FFD0(void)
{
    avpe_verify_enter(0x0005FFD0);
    InitTechTree(arg(0));
    ret_void(4);
    avpe_verify_exit(0x0005FFD0);
}

void sub_00060180(void)
{
    avpe_verify_enter(0x00060180);
    ReclaimTechTreeButtons(reg(EDI));
    ret_void(0);
    avpe_verify_exit(0x00060180);
}

void sub_000601E0(void)
{
    avpe_verify_enter(0x000601E0);
    ret(GetUpgradeIndecies(reg(ECX), reg(EDI), (uint8_t)reg(EBX) != 0, arg(0)), 4);
    avpe_verify_exit(0x000601E0);
}

void sub_00060260(void)
{
    avpe_verify_enter(0x00060260);
    ret(AcceptSkull(reg(ECX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x00060260);
}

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
/* 0x0005F420  sub_0005F420
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0005F420(void)
{
    avpe_verify_enter(0x0005F420);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 8;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005F431u); RECOMP_ICALL_SAFE(0x0005F8E0u, _icall_esp); /* MaintainGroups__14GPlayerManagerFv */ /* manual call 0x0005F8E0 */
    }

    ecx = MEM32(esp + 0x1C);
    eax = MEM32(0x2F689C);
    ecx = ecx << 4;
    edi = ecx + ebp;
    MEM32(esp + 0xC) = eax;
    eax = MEM32(edi + 0x2E8);
    if (eax == 0) goto loc_0005F691; /* je: equal / zero */

    edx = MEM32(0x2F68E8);
    SET_LO8(eax, MEM8(edx + 0x2A4));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0005F470; /* jne: not equal / not zero */

    ecx = MEM32(0x2F6AEC);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xB4); PUSH32(esp, 0x0005F470u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005F46Au); } /* indirect call */
    }

loc_0005F470: ;
    PUSH32(esp, ebx);
    ebx = MEM32(edi + 0x2E8);
    esi = 0; /* xor self */
    if ((int32_t)ebx <= 0) goto loc_0005F512; /* jle: less or equal (signed <=) */

loc_0005F481: ;
    ecx = MEM32(edi + 0x2E8);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_0005F49B; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0005F49B; /* jl: less (signed <) */

    edx = MEM32(edi + 0x2E4);
    eax = edx + esi * 4;
    goto loc_0005F4A1;

loc_0005F49B: ;
    eax = edi + 0x2F0;

loc_0005F4A1: ;
    eax = MEM32(eax);
    PUSH32(esp, 0);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x20) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0005F4C7u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edx = MEM32(eax);
    esp = esp + 0x14;
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xB4); PUSH32(esp, 0x0005F4D4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005F4CEu); } /* indirect call */
    }

    if (eax != 0) goto loc_0005F509; /* jne: not equal / not zero */

    eax = MEM32(edi + 0x2E8);
    eax--;
    if ((int32_t)esi > (int32_t)eax) goto loc_0005F4F2; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0005F4F2; /* jl: less (signed <) */

    ecx = MEM32(edi + 0x2E4);
    eax = ecx + esi * 4;
    goto loc_0005F4F8;

loc_0005F4F2: ;
    eax = edi + 0x2F0;

loc_0005F4F8: ;
    ecx = MEM32(0x2F6AEC);
    eax = MEM32(eax);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x0005F509u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005F503u); } /* indirect call */
    }

loc_0005F509: ;
    esi++;
    if ((int32_t)esi < (int32_t)ebx) goto loc_0005F481; /* jl: less (signed <) */

loc_0005F512: ;
    ecx = MEM32(esp + 0x20);
    fp_push(MEMF(ebp + ecx * 4 + 0x3A4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0005F59B; /* jne: not equal / not zero */

    edx = MEM32(edi + 0x2E8);
    edx--;
    if ((((int32_t)(((uint32_t)(edx)))) < 0)) goto loc_0005F539; /* js: sign (negative) */

    eax = MEM32(edi + 0x2E4);
    goto loc_0005F53F;

loc_0005F539: ;
    eax = edi + 0x2F0;

loc_0005F53F: ;
    eax = MEM32(eax);
    PUSH32(esp, 0);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x20) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0005F565u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edx = MEM32(eax);
    esp = esp + 0x14;
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005F56Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005F56Cu); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    esi = MEM32(eax + 8);
    eax = MEM32(0x2F6AF4);
    ebx = eax + 0x10C;
    MEM32(ebx) = ecx;
    MEM32(ebx + 4) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    MEM32(eax + 0x148) = 0;
    MEM32(ebx + 8) = esi;
    PUSH32(esp, 0x0005F59Bu); RECOMP_ICALL_SAFE(0x0002A1B0u, _icall_esp); /* ProcessMovePhysics__10GAvPCameraFb */ /* manual call 0x0002A1B0 */
    }

loc_0005F59B: ;
    ebx = MEM32(0x2F6AEC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0x0005F5A8u); RECOMP_ICALL_SAFE(0x0002C100u, _icall_esp); /* MakeSquad__11GAvPPointerFb */ /* manual call 0x0002C100 */
    }

    ebx = eax;
    if (ebx == 0) goto loc_0005F67C; /* je: equal / zero */

    eax = MEM32(esp + 0x20);
    ecx = MEM32(0x2F6AEC);
    eax++;
    MEM32(ebx + 0x104) = eax;
    edx = MEM32(ecx + 0x1B8);
    ebp = MEM32(edx + 4);
    esi = 0; /* xor self */
    if ((int32_t)ebp <= 0) goto loc_0005F667; /* jle: less or equal (signed <=) */

    goto loc_0005F5E0;

loc_0005F5E0: ;
    eax = MEM32(0x2F6AEC);
    eax = MEM32(eax + 0x1B8);
    ecx = MEM32(eax + 4);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_0005F5FE; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0005F5FE; /* jl: less (signed <) */

    edx = MEM32(eax);
    eax = edx + esi * 4;
    goto loc_0005F601;

loc_0005F5FE: ;
    eax = eax + 0xC;

loc_0005F601: ;
    eax = MEM32(eax);
    ecx = MEM32(eax + 0xA8);
    eax = MEM32(ecx + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = ebx;
    PUSH32(esp, 0x0005F614u); RECOMP_ICALL_SAFE(0x00096460u, _icall_esp); /* manual call 0x00096460 */
    }

    edx = MEM32(edi + 0x328);
    edx--;
    if ((int32_t)esi > (int32_t)edx) goto loc_0005F62E; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0005F62E; /* jl: less (signed <) */

    ecx = MEM32(edi + 0x324);
    ecx = ecx + esi * 4;
    goto loc_0005F634;

loc_0005F62E: ;
    ecx = edi + 0x330;

loc_0005F634: ;
    edx = MEM32(ecx);
    MEM32(eax + 4) = edx;
    ecx = MEM32(edi + 0x368);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_0005F653; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0005F653; /* jl: less (signed <) */

    edx = MEM32(edi + 0x364);
    ecx = edx + esi * 4;
    goto loc_0005F659;

loc_0005F653: ;
    ecx = edi + 0x370;

loc_0005F659: ;
    ecx = MEM32(ecx);
    esi++;
    MEM32(eax + 8) = ecx;
    if ((int32_t)esi < (int32_t)ebp) goto loc_0005F5E0; /* jl: less (signed <) */

loc_0005F667: ;
    ebp = MEM32(esp + 0x1C);
    MEM8(ebx + 0x84) = 1;
    MEM32(0x2F68F0) = 0;

loc_0005F67C: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    edx = MEM32(0x2F68E8);
    MEMF(edx + 0x308) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebx);
    goto loc_0005F6A8;

loc_0005F691: ;
    eax = MEM32(0x2F6834);
    ecx = MEM32(ebp + 0x4AC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    esi = esp + 0x20;
    PUSH32(esp, 0x0005F6A8u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_0005F6A8: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    ecx = MEM32(esp + 0x1C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x3B8)); /* fadd dword ptr [ebp + 0x3b8] */
    POP32(esp, edi);
    POP32(esp, esi);
    MEMF(ebp + ecx * 4 + 0x3A4) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    esp = esp + 8;
    esp += 12; { avpe_verify_exit(0x0005F420); return; } /* ret 8 */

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
/* 0x0005EA00  SaveEx__14GPlayerManagerFR15CLoadSaveBuffer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0005EA00(void)
{
    avpe_verify_enter(0x0005EA00);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0xC;
    PUSH32(esp, ebx);
    ebx = ecx;
    if (((MEM16(ebx + 0x18) & 0xFFFFu)) != ((1 & 0xFFFFu))) goto loc_0005EB48; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x14);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(eax + 4);
    if (edi == 0x306018) goto loc_0005EA2F; /* je: equal / zero */

    ecx = 0x5E;
    esi = 0x306018;
    rep_movs<uint32_t>(); /* rep movsd */

loc_0005EA2F: ;
    edi = MEM32(eax + 4);
    edi = edi + 0x178;
    ecx = edi;
    edx = ebx + 0x3A4;
    MEM32(eax + 4) = edi;
    if (edx == ecx) goto loc_0005EA5D; /* je: equal / zero */

    esi = MEM32(edx);
    MEM32(ecx) = esi;
    esi = MEM32(edx + 4);
    MEM32(ecx + 4) = esi;
    esi = MEM32(edx + 8);
    MEM32(ecx + 8) = esi;
    edx = MEM32(edx + 0xC);
    MEM32(ecx + 0xC) = edx;

loc_0005EA5D: ;
    MEM32(eax + 4) = MEM32(eax + 4) + 0x10;
    edx = ebx + 0x328;
    MEM32(esp + 0x14) = 4;

loc_0005EA70: ;
    ecx = MEM32(eax + 4);
    ebp = MEM32(edx + -64);
    esi = esp + 0x18;
    if (esi == ecx) goto loc_0005EA80; /* je: equal / zero */

    MEM32(ecx) = ebp;

loc_0005EA80: ;
    edi = MEM32(eax + 4);
    edi = edi + 4;
    ecx = 0; /* xor self */
    MEM32(eax + 4) = edi;
    ebx = edi;
    if ((int32_t)ebp <= 0) goto loc_0005EB33; /* jle: less or equal (signed <=) */

loc_0005EA95: ;
    esi = MEM32(edx + -64);
    esi--;
    if ((int32_t)ecx > (int32_t)esi) goto loc_0005EAA9; /* jg: greater (signed >) */

    if ((int32_t)ecx < 0) goto loc_0005EAA9; /* jl: less (signed <) */

    esi = MEM32(edx + -68);
    esi = esi + ecx * 4;
    goto loc_0005EAAC;

loc_0005EAA9: ;
    esi = edx + -56;

loc_0005EAAC: ;
    edi = MEM32(edx);
    esi = MEM32(esi);
    edi--;
    if ((int32_t)ecx > (int32_t)edi) goto loc_0005EAC1; /* jg: greater (signed >) */

    if ((int32_t)ecx < 0) goto loc_0005EAC1; /* jl: less (signed <) */

    edi = MEM32(edx + -4);
    edi = edi + ecx * 4;
    goto loc_0005EAC4;

loc_0005EAC1: ;
    edi = edx + 8;

loc_0005EAC4: ;
    edi = MEM32(edi);
    MEM32(esp + 0x20) = edi;
    edi = MEM32(edx + 0x40);
    edi--;
    if ((int32_t)ecx > (int32_t)edi) goto loc_0005EADE; /* jg: greater (signed >) */

    if ((int32_t)ecx < 0) goto loc_0005EADE; /* jl: less (signed <) */

    edi = MEM32(edx + 0x3C);
    edi = edi + ecx * 4;
    goto loc_0005EAE1;

loc_0005EADE: ;
    edi = edx + 0x48;

loc_0005EAE1: ;
    edi = MEM32(edi);
    MEM32(esp + 0x10) = edi;
    edi = esp + 0x18;
    if (edi == ebx) goto loc_0005EAF1; /* je: equal / zero */

    MEM32(ebx) = esi;

loc_0005EAF1: ;
    esi = MEM32(eax + 4);
    edi = 4;
    esi = esi + edi;
    ebx = esp + 0x20;
    MEM32(eax + 4) = esi;
    if (ebx == esi) goto loc_0005EB0C; /* je: equal / zero */

    ebx = MEM32(esp + 0x20);
    MEM32(esi) = ebx;

loc_0005EB0C: ;
    esi = MEM32(eax + 4);
    esi = esi + edi;
    ebx = esp + 0x10;
    MEM32(eax + 4) = esi;
    if (ebx == esi) goto loc_0005EB22; /* je: equal / zero */

    ebx = MEM32(esp + 0x10);
    MEM32(esi) = ebx;

loc_0005EB22: ;
    ebx = MEM32(eax + 4);
    ebx = ebx + edi;
    ecx++;
    MEM32(eax + 4) = ebx;
    if ((int32_t)ecx < (int32_t)ebp) goto loc_0005EA95; /* jl: less (signed <) */

loc_0005EB33: ;
    ecx = MEM32(esp + 0x14);
    edx = edx + 0x10;
    ecx--;
    MEM32(esp + 0x14) = ecx;
    if ((((uint32_t)(ecx)) != 0)) goto loc_0005EA70; /* jne: not equal / not zero */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);

loc_0005EB48: ;
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 8; { avpe_verify_exit(0x0005EA00); return; } /* ret 4 */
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
/* 0x0005EB50  LoadEx__14GPlayerManagerFR15CLoadSaveBuffer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0005EB50(void)
{
    avpe_verify_enter(0x0005EB50);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x10;
    PUSH32(esp, ebx);
    ebx = ecx;
    eax = MEM32(ebx + 0x18);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) != ((1 & 0xFFFFu))) goto loc_0005EC70; /* jne: not equal / not zero */

    ecx = MEM32(0x2F6AE4);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = 1;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005EB76u); RECOMP_ICALL_SAFE(0x0002F950u, _icall_esp); /* manual call 0x0002F950 */
    }

    ebp = MEM32(esp + 0x24);
    esi = MEM32(ebp + 4);
    if (esi == 0x306018) goto loc_0005EB91; /* je: equal / zero */

    ecx = 0x5E;
    edi = 0x306018;
    rep_movs<uint32_t>(); /* rep movsd */

loc_0005EB91: ;
    esi = MEM32(ebp + 4);
    esi = esi + 0x178;
    eax = esi;
    ecx = ebx + 0x3A4;
    MEM32(ebp + 4) = esi;
    if (ecx == eax) goto loc_0005EBBF; /* je: equal / zero */

    edx = MEM32(eax);
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0xC);
    MEM32(ecx + 0xC) = eax;

loc_0005EBBF: ;
    MEM32(ebp + 4) = MEM32(ebp + 4) + 0x10;
    esi = ebx + 0x324;
    MEM32(esp + 0x1C) = 4;

loc_0005EBD1: ;
    eax = MEM32(ebp + 4);
    ecx = esp + 0x24;
    if (ecx == eax) goto loc_0005EBE4; /* je: equal / zero */

    edi = MEM32(eax);
    MEM32(esp + 0x24) = edi;
    goto loc_0005EBE8;

loc_0005EBE4: ;
    edi = MEM32(esp + 0x24);

loc_0005EBE8: ;
    eax = eax + 4;
    MEM32(ebp + 4) = eax;
    if ((int32_t)edi <= 0) goto loc_0005EC5B; /* jle: less or equal (signed <=) */

loc_0005EBF2: ;
    eax = MEM32(ebp + 4);
    edx = esp + 0x10;
    if (edx == eax) goto loc_0005EC03; /* je: equal / zero */

    ecx = MEM32(eax);
    MEM32(esp + 0x10) = ecx;

loc_0005EC03: ;
    eax = eax + 4;
    edx = esp + 0x14;
    MEM32(ebp + 4) = eax;
    if (edx == eax) goto loc_0005EC17; /* je: equal / zero */

    ecx = MEM32(eax);
    MEM32(esp + 0x14) = ecx;

loc_0005EC17: ;
    eax = eax + 4;
    edx = esp + 0x18;
    MEM32(ebp + 4) = eax;
    if (edx == eax) goto loc_0005EC2B; /* je: equal / zero */

    ecx = MEM32(eax);
    MEM32(esp + 0x18) = ecx;

loc_0005EC2B: ;
    edx = MEM32(esp + 0x10);
    eax = eax + 4;
    MEM32(ebp + 4) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = esi + -64;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0005EC3Fu); RECOMP_ICALL_SAFE(0x00026F40u, _icall_esp); /* manual call 0x00026F40 */
    }

    eax = MEM32(esp + 0x14);
    PUSH32(esp, eax);
    ebx = esi;
    PUSH32(esp, 0x0005EC4Bu); RECOMP_ABI_CALL(0x0001E300u, lfn(0x0001E300u)); /* call 0x0001E300 */

    ecx = MEM32(esp + 0x18);
    PUSH32(esp, ecx);
    ebx = esi + 0x40;
    PUSH32(esp, 0x0005EC58u); RECOMP_ABI_CALL(0x0001E300u, lfn(0x0001E300u)); /* call 0x0001E300 */

    edi--;
    if ((((uint32_t)(edi)) != 0)) goto loc_0005EBF2; /* jne: not equal / not zero */

loc_0005EC5B: ;
    eax = MEM32(esp + 0x1C);
    esi = esi + 0x10;
    eax--;
    MEM32(esp + 0x1C) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_0005EBD1; /* jne: not equal / not zero */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);

loc_0005EC70: ;
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x0005EB50); return; } /* ret 4 */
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
/* 0x000600A0  sub_000600A0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000600A0(void)
{
    avpe_verify_enter(0x000600A0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(esp + 4);
    esp = esp - 0xC;
    PUSH32(esp, ebp);
    ebp = 0; /* xor self */
    eax = eax + 0x1D4;

loc_000600B0: ;
    if (MEM32(eax) == edi) goto loc_000600C4; /* je: equal / zero */

    ebp++;
    eax = eax + 4;
    if ((int32_t)ebp < (int32_t)0x14) goto loc_000600B0; /* jl: less (signed <) */

    POP32(esp, ebp);
    esp = esp + 0xC;
    esp += 8; { avpe_verify_exit(0x000600A0); return; } /* ret 4 */

loc_000600C4: ;
    eax = MEM32(edi);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = edi;
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x000600D2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000600CCu); } /* indirect call */
    }

    ecx = ZX16(MEM16(edi + 0x18));
    eax = MEM32(0x27CFEC);
    esi = MEM32(edi + 0x270);
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0xC) = 0;
    if (eax != 0) goto loc_000600F8; /* jne: not equal / not zero */

    edx = MEM32(esi + 0x10);
    MEM32(esp + 0xC) = edx;

loc_000600F8: ;
    ebx = MEM32(0x2C9E40);
    ecx = MEM32(ebx + 4);
    eax = 0; /* xor self */
    ecx--;
    MEM32(esp + 0x10) = ecx;

loc_00060108: ;
    if ((int32_t)eax > (int32_t)MEM32(esp + 0x10)) goto loc_00060119; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_00060119; /* jl: less (signed <) */

    ecx = MEM32(ebx);
    ecx = ecx + eax * 4;
    goto loc_0006011C;

loc_00060119: ;
    ecx = ebx + 0xC;

loc_0006011C: ;
    edx = MEM32(ecx);
    if (edx == 0) goto loc_00060142; /* je: equal / zero */

    ecx = MEM32(esi + 4);
    if (MEM32(edx) == ecx) goto loc_0006012C; /* je: equal / zero */

    eax++;
    goto loc_00060108;

loc_0006012C: ;
    if (edx == 0) goto loc_00060142; /* je: equal / zero */

    eax = MEM32(esi + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x14);
    PUSH32(esp, eax);
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x00060140u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006013Du); } /* indirect call */
    }

    goto loc_00060144;

loc_00060142: ;
    eax = 0; /* xor self */

loc_00060144: ;
    ecx = MEM32(esi + 8);
    esi = MEM32(esp + 0x1C);
    MEM32(eax + 0x1C) = ecx;
    ecx = MEM32(esp + 0x14);
    MEM32(esi + ebp * 4 + 0x1D4) = eax;
    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x24); PUSH32(esp, 0x00060161u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006015Eu); } /* indirect call */
    }

    eax = MEM32(esi + ebp * 4 + 0x1D4);
    edx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006016Fu); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x00060176u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00060173u); } /* indirect call */
    }

    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ebp);
    esp = esp + 0xC;
    esp += 8; { avpe_verify_exit(0x000600A0); return; } /* ret 4 */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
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
/* 0x0005FBF0  BattleWarning__14GPlayerManagerFi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0005FBF0(void)
{
    avpe_verify_enter(0x0005FBF0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    fp_push(MEMF(0x306020)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0005FC89; /* je: equal / zero */

    SET_LO8(eax, MEM8(0x30601D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0005FC89; /* jne: not equal / not zero */

    eax = MEM32(esp + 4);
    PUSH32(esp, esi);
    if (eax == 0) goto loc_0005FC4B; /* je: equal / zero */

    eax = MEM32(edi + 0x3D0);
    if (eax == 0) goto loc_0005FC4B; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(0x2F6914);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0005FC2Fu); RECOMP_ICALL_SAFE(0x000C01E0u, _icall_esp); /* Print__21GScrollingTextManagerFPCc */ /* manual call 0x000C01E0 */
    }

    ecx = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = MEM32(edi + 0x4A4);
    esi = esp + 0x10;
    PUSH32(esp, 0x0005FC47u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0005FBF0); return; } /* ret 4 */

loc_0005FC4B: ;
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    esi = 0x2422C4; /* "BattleInProgress_String" */
    ebx = esp + 0x10;
    PUSH32(esp, 0x0005FC5Cu); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    edx = MEM32(esp + 0xC);
    eax = MEM32(edx);
    ecx = MEM32(0x2F6914);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0005FC6Fu); RECOMP_ICALL_SAFE(0x000C01E0u, _icall_esp); /* Print__21GScrollingTextManagerFPCc */ /* manual call 0x000C01E0 */
    }

    edx = MEM32(0x2F6834);
    ecx = MEM32(edi + 0x4A8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    esi = esp + 0x14;
    PUSH32(esp, 0x0005FC87u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    POP32(esp, ebx);
    POP32(esp, esi);

loc_0005FC89: ;
    esp += 8; { avpe_verify_exit(0x0005FBF0); return; } /* ret 4 */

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
/* 0x0005F6D0  sub_0005F6D0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0005F6D0(void)
{
    avpe_verify_enter(0x0005F6D0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0xC;
    eax = MEM32(0x2F6AEC);
    ecx = MEM32(eax + 0x1B8);
    edx = MEM32(esp + 0x14);
    eax = MEM32(esp + 0x10);
    PUSH32(esp, ebx);
    ebx = MEM32(ecx + 4);
    PUSH32(esp, ebp);
    edx = edx << 4;
    PUSH32(esp, esi);
    eax = eax + edx;
    ecx = MEM32(eax + 0x2E4);
    PUSH32(esp, edi);
    edi = eax + 0x2E4;
    ebp = 0; /* xor self */
    MEM32(esp + 0x10) = ebx;
    if (ecx == ebp) goto loc_0005F717; /* je: equal / zero */

    ecx = MEM32(ecx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = ebp;
    if (MEM32(edx) <= ecx) goto loc_0005F717; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = ecx;

loc_0005F717: ;
    edx = eax + 0x324;
    MEM32(edi) = ebp;
    MEM32(edi + 8) = ebp;
    MEM32(edi + 4) = ebp;
    ecx = MEM32(edx);
    MEM32(esp + 0x14) = edx;
    if (ecx == ebp) goto loc_0005F73E; /* je: equal / zero */

    ecx = MEM32(ecx + -4);
    esi = MEM32(ecx + 8);
    MEM32(ecx + 8) = ebp;
    if (MEM32(esi) <= ecx) goto loc_0005F73E; /* jbe: below or equal (unsigned <=) */

    MEM32(esi) = ecx;

loc_0005F73E: ;
    ecx = eax + 0x364;
    MEM32(edx) = ebp;
    MEM32(edx + 8) = ebp;
    MEM32(edx + 4) = ebp;
    eax = MEM32(ecx);
    MEM32(esp + 0x18) = ecx;
    if (eax == ebp) goto loc_0005F765; /* je: equal / zero */

    eax = MEM32(eax + -4);
    edx = MEM32(eax + 8);
    MEM32(eax + 8) = ebp;
    if (MEM32(edx) <= eax) goto loc_0005F765; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = eax;

loc_0005F765: ;
    esi = 0; /* xor self */
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(ebp);
    MEM32(ecx) = ebp;
    MEM32(ecx + 8) = ebp;
    MEM32(ecx + 4) = ebp;
    if ((int32_t)ebx <= (int32_t)ebp) goto loc_0005F7BB; /* jle: less or equal (signed <=) */

    goto loc_0005F780;

loc_0005F780: ;
    ecx = MEM32(0x2F6AEC);
    eax = MEM32(ecx + 0x1B8);
    ecx = MEM32(eax + 4);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_0005F79F; /* jg: greater (signed >) */

    if ((int32_t)esi < (int32_t)ebp) goto loc_0005F79F; /* jl: less (signed <) */

    edx = MEM32(eax);
    eax = edx + esi * 4;
    goto loc_0005F7A2;

loc_0005F79F: ;
    eax = eax + 0xC;

loc_0005F7A2: ;
    eax = MEM32(eax);
    eax = MEM32(eax + 0xA8);
    eax = MEM32(eax + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0005F7B4u); RECOMP_ICALL_SAFE(0x00026F40u, _icall_esp); /* manual call 0x00026F40 */
    }

    esi++;
    if ((int32_t)esi < (int32_t)ebx) goto loc_0005F780; /* jl: less (signed <) */

    _fa = (uint32_t)(ebx); _fb = (uint32_t)(ebp);

loc_0005F7BB: ;
    if (CMP_EQ(_fa, _fb)) goto loc_0005F81C; /* je: equal / zero */

    ecx = MEM32(esp + 0x20);
    ecx = MEM32(ecx + 0x4C4);
    if (ecx == ebp) goto loc_0005F80A; /* je: equal / zero */

    edx = ecx;
    edx = edx & 0xFF;
    eax = MEM32(edx * 4 + 0x2CC370);
    if (eax == ebp) goto loc_0005F80A; /* je: equal / zero */

    edi = edi;

loc_0005F7E0: ;
    if (MEM32(eax + 4) == ecx) goto loc_0005F7EE; /* je: equal / zero */

    eax = MEM32(eax + 0x18);
    if (eax != ebp) goto loc_0005F7E0; /* jne: not equal / not zero */

    goto loc_0005F80A;

loc_0005F7EE: ;
    if (eax == ebp) goto loc_0005F80A; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    eax = esp + 0x2C;
    MEM32(ecx) = ebp;
    ecx = MEM32(0x2F6834);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0005F80Au); RECOMP_ICALL_SAFE(0x000E16C0u, _icall_esp); /* manual call 0x000E16C0 */
    }

loc_0005F80A: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    edx = MEM32(0x2F68E8);
    MEMF(edx + 0x304) = (float)fp_top(); fp_pop(); /* fstp */

loc_0005F81C: ;
    ebx = MEM32(0x2F6AEC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x0005F828u); RECOMP_ICALL_SAFE(0x0002C100u, _icall_esp); /* MakeSquad__11GAvPPointerFb */ /* manual call 0x0002C100 */
    }

    edi = eax;
    if (edi == ebp) goto loc_0005F8CE; /* je: equal / zero */

    ebx = edi;
    MEM32(edi + 0x104) = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005F83Fu); RECOMP_ICALL_SAFE(0x00095570u, _icall_esp); /* FindMemberDisplacements__6GSquadFv */ /* manual call 0x00095570 */
    }

    eax = MEM32(esp + 0x24);
    eax++;
    MEM32(edi + 0x104) = eax;
    eax = MEM32(esp + 0x10);
    MEM32(edi + 0x88) = ebp;
    MEM32(0x2F68F0) = 0;
    if ((int32_t)eax <= 0) goto loc_0005F8CE; /* jle: less or equal (signed <=) */

    goto loc_0005F870;

    goto loc_0005F870;

loc_0005F870: ;
    ecx = MEM32(0x2F6AEC);
    eax = MEM32(ecx + 0x1B8);
    edx = MEM32(eax + 4);
    edx--;
    if ((int32_t)ebp > (int32_t)edx) goto loc_0005F88F; /* jg: greater (signed >) */

    if ((int32_t)ebp < 0) goto loc_0005F88F; /* jl: less (signed <) */

    eax = MEM32(eax);
    eax = eax + ebp * 4;
    goto loc_0005F892;

loc_0005F88F: ;
    eax = eax + 0xC;

loc_0005F892: ;
    ecx = MEM32(eax);
    edx = MEM32(ecx + 0xA8);
    eax = MEM32(edx + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = edi;
    PUSH32(esp, 0x0005F8A5u); RECOMP_ICALL_SAFE(0x00096460u, _icall_esp); /* manual call 0x00096460 */
    }

    esi = eax;
    if (esi == 0) goto loc_0005F8C5; /* je: equal / zero */

    eax = MEM32(esi + 4);
    ebx = MEM32(esp + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0005F8B8u); RECOMP_ICALL_SAFE(0x0001E300u, _icall_esp); /* manual call 0x0001E300 */
    }

    ecx = MEM32(esi + 8);
    ebx = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0005F8C5u); RECOMP_ICALL_SAFE(0x0001E300u, _icall_esp); /* manual call 0x0001E300 */
    }

loc_0005F8C5: ;
    eax = MEM32(esp + 0x10);
    ebp++;
    if ((int32_t)ebp < (int32_t)eax) goto loc_0005F870; /* jl: less (signed <) */

loc_0005F8CE: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x0005F6D0); return; } /* ret 8 */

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

/* 0x0005D5D0  GPlayerManager::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0005D5D0(void)
{
    avpe_verify_enter(0x0005D5D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x518, [](uint32_t mem) -> uint32_t {
        uint32_t r5D5F2 = gcall_at(0x0005D5F7, 0x0005D640, 4, {mem}, regs().set(EAX, mem));   /* CPerfTracker::RenderReport() */
        return r5D5F2;
    });
    avpe_probe_note_va(0x0005D5D0, r);
    ret(r, 12);
    avpe_verify_exit(0x0005D5D0);
}

/* 0x0005D620  GPlayerManager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0005D620(void)
{
    avpe_verify_enter(0x0005D620);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030635C}, 0x00014250), 4);
    avpe_verify_exit(0x0005D620);
}

/* 0x0005DA60  GPlayerManager::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0005DA60[] = {
    {AVPE_STR(0x00242584, "pInGameMenuData"), 4, 1, 0x194, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x00242574, "pPointerData"), 4, 1, 0x19C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x00242560, "pSupplyTransport"), 4, 1, 0x108, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x00242554, "Resources"), 4, 1, 0x190, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00242548, "AIResources"), 4, 1, 0x104, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00242540, "Species"), 4, 1, 0x114, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00242530, "BaseClickSpeed"), 4, 1, 0x3B8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024251C, "RequestCostPos.X"), 4, 1, 0x184, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00242508, "RequestCostPos.Y"), 4, 1, 0x188, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024B608, "Allies"), 4, 1, 0x110, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00242500, "Cloned"), 4, 1, 0x10C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002424F4, "SkullUnit"), 4, 1, 0x484, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002424E4, "SkullPredator"), 4, 1, 0x488, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002424D8, "SkullAlien"), 4, 1, 0x48C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002424CC, "SkullMarine"), 4, 1, 0x490, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002424C0, "SkullQueen"), 4, 1, 0x494, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002424B0, "SkullSpecial"), 4, 1, 0x498, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00242498, "AddedTerminalDeathTime"), 4, 1, 0x49C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024247C, "AddedTerminalAllianceTime"), 4, 1, 0x4A0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00242460, "AvPSound_NoGroupSelected"), 4, 1, 0x4AC, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00242438, "AvPSound_SpecialSelectedOnMixedGroup"), 4, 1, 0x4B0, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00242420, "AvPSound_BattleWarning"), 4, 1, 0x4A8, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00242404, "AvPSound_PredatorCloaking"), 4, 1, 0x4B4, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x002423E8, "AvPSound_PredatorDeCloaking"), 4, 1, 0x4B8, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x002423C8, "AvPSound_PredatorOutOfEnergy"), 4, 1, 0x4BC, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x002423B0, "AvPSound_RunnerMutation"), 4, 1, 0x4C0, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00242398, "AvPSound_CreateGroup"), 4, 1, 0x4C4, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x0024238C, "SupplyMax"), 4, 1, 0x50C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00242374, "AvPSound_GoalChanged"), 4, 1, 0x514, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00242350, "AvPSound_SpecialUnitBattleWarning"), 4, 1, 0x4A4, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00242330, "pSpecialUnitBattleWarningText"), 4, 1, 0x3D0, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x00242324, "EnRouteList"), 52, 0, 0xA0, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00242314, "bEnRouteBusy"), 1, 0, 0xF0, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x00242308, "hRelocate"), 16, 0, 0xD4, AVPE_STR(0x0024B828, "HGOBJECT")},
    {AVPE_STR(0x002422F8, "hDeliveringBase"), 4, 0, 0xE4, AVPE_STR(0x0024B828, "HGOBJECT")},
    {AVPE_STR(0x00247058, "EnRouteListSize"), 4, 0, 0xE8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002422E8, "EnRouteSupply"), 4, 0, 0xEC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00247068, "ETA"), 4, 0, 0xF4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002422DC, "EnRouteShip"), 4, 0, 0xF8, AVPE_STR(0x0024B828, "HGOBJECT")},
};
void sub_0005DA60(void)
{
    avpe_verify_enter(0x0005DA60);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0005DA6E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0005DA60);
    ret(n, 4);
    avpe_verify_exit(0x0005DA60);
}

/* 0x0005E910  GPlayerManager::Process() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005E910(void)
{
    avpe_verify_enter(0x0005E910);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0005E91A, 0x0005F8E0, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }   /* GPlayerManager::MaintainGroups() */
    { GuestFrame pushed(4); gcall_at(0x0005E921, 0x0005FF30, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }   /* GPlayerManager::ProcessCooldownTokens() */
    ret_al(0, 0);
    avpe_verify_exit(0x0005E910);
}

/* 0x001632C0  static initialiser: GPlayerManager class id = GObject::AddClassId("GPlayerManager", Create, 0x88808F00, ...) */
void sub_001632C0(void)
{
    avpe_verify_enter(0x001632C0);
    m32(0x0030635C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024259C, "GPlayerManager"), 0x0005D5D0, 0x88808F00, 0x00288874});
    ret_void(0);
    avpe_verify_exit(0x001632C0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
