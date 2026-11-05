/* AVPE-INDEX BEGIN
 * Weapon.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 29, filled-xbox 20, nearest 1, sinit-class 1
 * 51 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0005FD90  GWeapon::GetCooldownToken()                              [verified] [in: ebx; pops 4; returns eax]
 *   0x0005FE30  sub_0005FE30                                             [verified] [in: eax; pops 4]
 *   0x000C4200  GWeapon::GetHarmWeaponStats(bool)                        [verified] [in: eax; pops 0; returns eax]
 *   0x000C83B0  GWeapon::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x000C8400  sub_000C8400                                             [verified] [pops 0]
 *   0x000C8410  sub_000C8410                                             [verified] [in: eax; pops 0]
 *   0x000C8460  GWeapon::IsDerivedFromClassId(unsigned int)              [verified] [pops 4]
 *   0x000C8530  GWeapon::GetHarmWeapon(bool)                             [verified] [pops 4; returns eax]
 *   0x000C85E0  sub_000C85E0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000C8730  GWeapon::AttachMeTo(GPhysical *, bool, unsigned int, boo [verified] [in: ecx; pops 20]
 *   0x000C8760  GWeapon::DetachMe(bool, bool)                            [verified] [in: ecx; pops 8]
 *   0x000C87B0  sub_000C87B0                                             [verified] [pops 4]
 *   0x000C88D0  GWeapon::Attack(CWeaponAttackData *)                     [verified] [in: ecx; pops 4]
 *   0x000C8C70  GWeapon::GetAttackPos(CVector &, int)                    [verified] [in: esi; pops 8]
 *   0x000C8D00  sub_000C8D00                                             [verified] [in: eax,edx,esi; pops 0]
 *   0x000C8D60  GWeapon::GetDeflectionData(const CVector &, const CVecto [verified] [in: eax,ecx,esi; pops 8]
 *   0x000C8E40  GWeapon::DoDeflectionFX(const CVector &)                 [verified] [in: ebx,edi; pops 0]
 *   0x000C8E90  sub_000C8E90                                             [verified] [in: ecx; pops 4]
 *   0x000C8EC0  GWeapon::DoDeflectionBeam(const CVector &, const CVector [verified] [in: eax; pops 8]
 *   0x000C8F30  sub_000C8F30                                             [verified] [in: ecx; pops 4]
 *   0x000C8F70  GWeapon::GetFrameAlignedBeamEndPoints(unsigned int, CVec [verified] [in: ecx; pops 12]
 *   0x000C9000  GWeapon::SpecifyEditable(EditableInfo * &)               [verified] [in: eax; pops 4; returns eax]
 *   0x000CA990  GWeapon::Pause()                                         [lifted]  [in: eax; pops 0]
 *   0x000CA9F0  GWeapon::DoImpactFX(CImpactFXSet *, GUnit *, const CVect [verified] [in: eax,ebx,ecx; pops 4]
 *   0x000CAC90  GWeapon::DoShotBlastFX(GUnit *, const CVector &)         [lifted]  [pops 12]
 *   0x000CB120  GWeapon::StartBeamBurstFX(GUnit *, const CVector &, cons [verified] [in: eax,ecx,edx; pops 8]
 *   0x000CB190  sub_000CB190                                             [verified] [in: esi; pops 0]
 *   0x000CB1E0  sub_000CB1E0                                             [verified] [in: eax; pops 0]
 *   0x000CB4E0  sub_000CB4E0                                             [verified] [in: edi; pops 0; returns eax]
 *   0x000CB570  sub_000CB570                                             [verified] [in: eax; pops 0]
 *   0x000CB620  sub_000CB620                                             [verified] [pops 4]
 *   0x000CB790  GWeapon::ClearAttackFX()                                 [verified] [in: ebx; pops 0]
 *   0x000CB7E0  GWeapon::GetTorrentSolidStateBeamPositions(CVector &, CV [lifted]  [in: ebx,esi; pops 16]
 *   0x000CBC40  sub_000CBC40                                             [lifted]  [in: eax; pops 4]
 *   0x000CC3D0  sub_000CC3D0                                             [verified] [in: ebx; pops 0]
 *   0x000CC680  sub_000CC680                                             [verified] [in: eax; pops 0]
 *   0x000CC860  sub_000CC860                                             [verified] [in: edx; pops 0]
 *   0x000CC8F0  GWeapon::DoProjectileLaunch(const CVector &, const CVect [verified] [in: edi; pops 20]
 *   0x000CC9F0  GWeapon::DoHyperPenetration(const CVector &, const CVect [lifted]  [in: eax,ebx,ecx; pops 8]
 *   0x000CCDF0  GWeapon::DoDirectAttack(const CVector &, const CVector & [verified] [in: eax,ecx; pops 8]
 *   0x000CD060  sub_000CD060                                             [verified] [in: eax; pops 16]
 *   0x000CD2E0  GWeapon::DoDirectBlastArc(const CVector &, const CVector [lifted]  [pops 32]
 *   0x000CD8C0  sub_000CD8C0                                             [verified] [in: eax,edi; pops 0]
 *   0x000CD920  sub_000CD920                                             [verified] [pops 20]
 *   0x000CDC90  GWeapon::DoDirectAttackFX(const CVector &, const CVector [verified] [in: ebx,edi; pops 12]
 *   0x000CDDB0  GWeapon::DoHarmAuraFX()                                  [verified] [in: eax; pops 0]
 *   0x000CDDD0  GWeapon::DoBleederBolt(const CVector &, const CVector &, [verified] [in: ebx; pops 16]
 *   0x000CDE70  GWeapon::StartHarmAura()                                 [verified] [in: eax; pops 0; returns eax]
 *   0x000CDED0  sub_000CDED0                                             [verified] [in: edi; pops 0]
 *   0x000CE0D0  GWeapon::StartHarmAuraFX()                               [lifted]  [in: edi; pops 0]
 *   0x0016CD30  sub_0016CD30                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/Weapon.h"
#include "avpe/ZArray.h"
#include <cmath>
#include <cstddef>
#include <cstring>

/* GWeapon: a unit's weapon. The unit (its parent, +0x0C) aims and fires;
 * the weapon holds the stats (GWeaponStats, looked up by WeaponStatsID),
 * the effects of each kind of attack, and the state of the continuous
 * attacks (torrent, harm aura, beam bursts). */
namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }
static inline uint32_t with_al(uint32_t eax, bool b) { return (eax & ~0xFFu) | (b ? 1u : 0u); }
static inline uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }

/* fnstsw ax after an x87 compare of a with b, `live` values still loaded:
 * the status word over the low half of eax (TOP as the oracle's empty
 * stack gives it, as Unit.cpp's FnstswAx). */
static inline uint32_t Fnstsw(uint32_t eax, double a, double b, int live = 0)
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

enum : uint32_t {
    VT_GWeapon              = 0x0021B8CC,
    GCarryable_ctor         = 0x0002FD90,   /* esi: this */
    GAttachable_DetachMe    = 0x000D9150,   /* ecx: this; (bool, bool) */
    GObject_CreateEmbedded  = 0x0001E470,   /* (CEmbeddedFillData *, owner) -> the object it describes */
    GObject_CreateEmbeddedAt = 0x00027690,  /* (CEmbeddedFillData *, HGOBJECT) */
    GObject_SearchNext      = 0x000D7A20,
    GObject_FindClassType   = 0x000D6BB0,   /* edi: class id -> ClassTypeEntry * (+0x10: Create) */
    GObject_ClassIdOf       = 0x000DA400,   /* edx: class name -> class id (eax passed through) */
    RTTI_GUnit = 0x002821F4, RTTI_GHarmWeapon = 0x002809B0,
    RTTI_GParticleSystem = 0x0027ED30,
    CProjectile_Init        = 0x001243D0,   /* edi: the projectile object */
    CRT_ftol                = 0x0014EFA4,   /* st(0) -> eax, truncated (pops it) */
    CRandom_RandF           = 0x00027630,   /* (float max) -> st(0) */
    GBeam_SetEndPoints      = 0x0011B240,   /* ecx: beam, edx: &from, eax: &to */
    GSoundSystem_Play       = 0x000E1620,   /* ecx: sound id, esi: &status; (system, const CVector *) */
    GSoundSystem_PlayDef    = 0x000E16C0,   /* (system, &status, def, 0, const CVector *) */
    GSoundSystem_Stop       = 0x000E15A0,   /* edx: &status; (system) */
    g_SoundSystem           = 0x002F6834,
    g_SoundDefs             = 0x002CC370,   /* 256 hash chains of sound definitions (+4 id, +0x18 next) */
    GAvPObject_HasClearShot = 0x00030FE0,   /* ecx: unit; (HGOBJECT, GWeapon *, HGOBJECT *) */
    Str_OutOfMemory         = 0x00215BB0,   /* "Out of Game Memory!!" */
    Str_GHarmWeapon         = 0x0021FCD0,
    Str_GWeaponStats        = 0x002208F0,
    g_hHarmWeapon           = 0x00304F80,   /* GWeapon::hHarmWeapon (HGOBJECT) */
    g_hTorrentStrikeEffect  = 0x00304F58,
    g_PlayerManagers        = 0x002F6AE4,   /* +0x74: GPlayerManager *[32] */
    g_AttachCRCs            = 0x00305248,   /* the attach point CRC of each attack position index */
    g_ClassTable            = 0x002C9E40,   /* ZArray of ClassTypeEntry * (+0: class id) */
    g_ParticleSystemClassId = 0x00304F84,
    K_Half = 0x00251F38, K_One = 0x00206AE8, K_One2 = 0x00251F00, K_NoPos = 0x00206F8C, K_Zero = 0x00251EF8,
    K_FrameScale = 0x00252054,  /* 1 / (2^20 - 1) */
    K_HalfPi = 0x00206B28, K_QuarterPi = 0x00206B2C, K_Four = 0x00206AD8,
    g_SearchFlags = 0x00289E00, g_SearchClassId = 0x00289DFC, g_SearchCursor = 0x00289E04,
    g_SearchEnd = 0x00289E08, g_ObjectListEnd = 0x0027CF60,
};
static inline float K(uint32_t va) { return mf(va); }
static inline double Now() { return (double)g_GameTime(); }
/* Unit and object virtual slots used here */
enum { VSO_Destroy = 2, VSO_SetPos = 22, VSO_GetPos = 19, VSO_Slot31 = 31, VSO_Slot34 = 34,
       VSU_GetAttackPos = 89, VSU_CanBeAttacked = 94, VSU_CanBeSeenBy = 151, VSR_GetAttachPos = 24 };

static inline GWeapon *weapon(uint32_t va) { return (GWeapon *)XBOX_PTR(va); }

/* GObject::Create(CEmbeddedFillData *) inlined: the class entry whose id
 * the fill names, its Create on (owner; h 0, fill +0xC, 0), then +0x1C =
 * fill +8. (The table walk is ZArray::Get on the class table.) */
static uint32_t CreateFromFill(uint32_t fill, uint32_t owner)
{
    const uint32_t table = m32(g_ClassTable);
    const uint32_t id = m32(fill + 4);
    const int32_t last = (int32_t)m32(table + 4) - 1;
    uint32_t entry = 0;
    for (int32_t i = 0;; i++) {
        uint32_t e = (i <= last && i >= 0) ? m32(m32(table) + 4 * i) : m32(table + 0xC);
        if (!e)
            break;
        if (m32(e) == id) {
            entry = e;
            break;
        }
    }
    uint32_t obj = entry ? gcall(m32(entry + 0x10), 12, {0, m32(fill + 0xC), 0}, regs().set(ECX, owner).set(EDX, entry)) : 0;
    m32(obj + 0x1C) = m32(fill + 8);
    return obj;
}

/* ---- the cooldown tokens (GPlayerManager, filed here) -------------------- */

/* 0x0005FD90  GPlayerManager::GetCooldownToken(GWeapon *) (ebx: the player
 * manager; ret 4): the token of the weapon's kind (its class's name CRC),
 * made on first use (cooldowns from the stats +0x98..+0xA0). */
static uint32_t GetCooldownToken(uint32_t pm, uint32_t w)
{
    GuestFrame saves(12);                                   /* ebp, esi, edi */
    const uint32_t cls = m32(w + 0x24);
    const uint32_t key = cls ? m32(cls) : 0;
    for (uint32_t t = m32(pm + 0x4DC); t; t = m32(t + 0x20))
        if (m32(t) == key)
            return t;
    uint32_t t = gcall(Heap_Alloc, 12, {g_GameHeap, 0x24, 0x10});
    if (!t) {
        gcall(vbail, 0, {Str_OutOfMemory});
        t = 0;
    } else {
        for (int i = 0; i < 9; i++)
            m32(t + 4 * i) = 0;
    }
    m32(t + 0x20) = m32(pm + 0x4DC);
    m32(pm + 0x4DC) = t;
    m32(t) = key;
    const uint32_t stats = m32(w + 0x310);
    m32(t + 0x10) = m32(stats + 0x98);
    m32(t + 0x14) = m32(stats + 0x9C);
    m32(t + 0x18) = m32(stats + 0xA0);
    return t;
}

/* 0x0005FE30  GPlayerManager::RegisterWeapon(GWeapon *) probably (eax: the
 * weapon; ret 4, the stack word unread): the weapon's token (its player's
 * manager, the first time), one more weapon on it. Returns the token. */
static uint32_t RegisterWeapon(uint32_t w)
{
    GuestFrame saves(4);                                    /* esi */
    uint32_t t = m32(w + 0x51C);
    if (!t) {
        GuestFrame ebx(4);
        const uint16_t player = m16(w + 0x18);
        const uint32_t pm = player < 0x20 ? m32(m32(g_PlayerManagers) + 4 * player + 0x74) : 0;
        GuestFrame a(4);                                    /* push esi (the weapon) */
        m32(g_esp) = w;
        CallFrame c;
        t = GetCooldownToken(pm, w);
        m32(w + 0x51C) = t;
    }
    m32(m32(w + 0x51C) + 8) += 1;
    return t;
}

/* ---- construction and the class -------------------------------------- */

/* 0x000C85E0  GWeapon::GWeapon() (eax: this; returns this): GCarryable's
 * part, then (not while the class table is built) the stats (the
 * GWeaponStats object WeaponStatsID names), a torrent's spin rate, the
 * projectile object for a weapon whose stats fire one, the torrent spin
 * range and spray step, and the shared torrent strike effect. */
static uint32_t ConstructWeapon(uint32_t self)
{
    GuestFrame saves(8);                                    /* esi, edi */
    GWeapon *w = weapon(self);
    gcall(GCarryable_ctor, 0, {}, regs().set(ESI, self).set(EAX, self));
    w->m_vtable = VT_GWeapon;
    if (g_ClassTableBuild())
        return self;
    m16(self + 0xB2) = 0x4000;
    m32(g_SearchEnd) = m32(g_ObjectListEnd);               /* GObject::Search, inlined */
    m32(g_SearchCursor) = 0;
    m32(g_SearchFlags) = 0xC;
    m32(g_SearchClassId) = (uint32_t)w->WeaponStatsID;
    uint32_t stats = gcall(GObject_SearchNext, 0, {});
    w->pStats = stats;
    if (m32(stats + 0xEC) == 1)
        mf(stats + 0xFC) = (float)(((double)mf(stats + 0xF8) + mf(stats + 0xF4)) * K(K_Half));
    stats = w->pStats;
    if (m32(stats + 0x100) || m32(stats + 0x204)) {
        uint32_t fill = w->pProjectileData ? w->pProjectileData : w->pDefaultProjectileData;
        uint32_t p = gcall(GObject_CreateEmbedded, 8, {fill, self});
        w->m_pProjectile = p;
        gcall(CProjectile_Init, 0, {}, regs().set(EDI, p));
    }
    stats = w->pStats;
    w->m_TorrentSpinRange = (float)((double)mf(stats + 0x16C) - mf(stats + 0x168));
    if (m32(stats + 0x160)) {
        double step = (double)K(K_One) / mf(stats + 0xF8);
        w->m_TorrentSprayStep = (float)step;
        fpush((double)K(K_One2) / step);
        w->m_TorrentSprayCount = (int32_t)gcall(CRT_ftol, 0, {});
    }
    if (w->pTorrentStrikeFX && !GObject_FromHandle(m32(g_hTorrentStrikeEffect))) {
        uint32_t fx = gcall(GObject_CreateEmbeddedAt, 8, {w->pTorrentStrikeFX, 0});
        m32(g_hTorrentStrikeEffect) = m32(fx + 0x18);
    }
    return self;
}

/* 0x000C8410  (eax: class id; returns al) the GWeapon link of the
 * IsDerivedFromClassId chain the weapon classes call: GWeapon, GCarryable,
 * and the classes between, else GObject's test (stdcall, a call). */
static uint32_t WeaponIsDerivedFrom(uint32_t id)
{
    static const uint32_t ids[] = {0x00304F78, 0x00304F74, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C};
    for (uint32_t a : ids)
        if (id == m32(a))
            return with_al(id, true);
    return gcall(GObject_IsDerivedFrom, 4, {id}, regs().set(EAX, id));
}

/* 0x000C8530  GWeapon::GetHarmWeapon(bool reset) (ret 4): the shared harm
 * weapon (made on first use: a GHarmWeapon with a fresh GWeaponStats);
 * reset clears its blood and death types. */
static uint32_t GetHarmWeapon(uint8_t reset)
{
    GuestFrame saves(12);                                   /* ebx, esi, edi */
    uint32_t obj = GObject_FromHandle(m32(g_hHarmWeapon));
    uint32_t w = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GHarmWeapon, 0});
    if (!w) {
        uint32_t id = gcall(GObject_ClassIdOf, 0, {}, regs().set(EAX, w).set(EDX, Str_GHarmWeapon));
        uint32_t entry = gcall(GObject_FindClassType, 0, {}, regs().set(EDI, id));
        uint32_t eax = 0;
        w = 0;
        if (entry)
            eax = w = gcall(m32(entry + 0x10), 12, {0, 0, 0}, regs().set(ECX, 0).set(EDX, entry));
        m32(g_hHarmWeapon) = m32(w + 0x18);
        id = gcall(GObject_ClassIdOf, 0, {}, regs().set(EAX, eax).set(EDX, Str_GWeaponStats));
        entry = gcall(GObject_FindClassType, 0, {}, regs().set(EDI, id));
        uint32_t stats = entry ? gcall(m32(entry + 0x10), 12, {0, 0, 0}, regs().set(ECX, 0).set(EDX, entry)) : 0;
        m32(w + 0x310) = stats;
    }
    if (reset) {
        GWeapon *p = weapon(w);
        p->BloodFXType = 0;
        p->AltBloodFXType = 0;
        p->DeathType = -1;
    }
    return w;
}

/* ---- attach and detach -------------------------------------------------- */

/* 0x000C8760  GWeapon::DetachMe(bool, bool) (ecx: this): the harm aura
 * effect is stopped (its slot 34 with +0x84 cleared) and destroyed, the
 * attack effects cleared, then GAttachable's DetachMe. */
static uint32_t ClearAttackFX(uint32_t self);
static uint32_t DetachMe(uint32_t self, uint32_t a0, uint32_t a1)
{
    GuestFrame saves(4);                                    /* ebx */
    GWeapon *w = weapon(self);
    if (uint32_t fx = w->m_pHarmAuraFX) {
        m32(fx + 0x84) = 0;
        vcall(fx, VSO_Slot34, 0, {}, regs().set(EAX, m32(fx)));
        fx = w->m_pHarmAuraFX;
        vcall(fx, VSO_Destroy, 0, {}, regs().set(EDX, m32(fx)));
        w->m_pHarmAuraFX = 0;
    }
    {
        CallFrame c;
        ClearAttackFX(self);
    }
    return gcall(GAttachable_DetachMe, 8, {a0, a1}, regs().set(ECX, self));
}

/* ---- attack positions ---------------------------------------------------- */

/* 0x000C8C70  GWeapon::GetAttackPos(CVector &out, int index) (esi: out;
 * (this, index), ret 8): the unit's own answer if it has one (its slot
 * 89); else the weapon model's attach point for the index (the render's
 * slot 24, a temporary in the argument slots), unless it reports "none"
 * (-1e38 x); else the unit's position. Returns eax as the original leaves
 * it. */
static uint32_t GetAttackPos(uint32_t out, uint32_t self, int32_t index)
{
    GuestFrame saves(8);                                    /* ebx, edi */
    const uint32_t argSlot = g_esp + 0xC;                   /* the first argument's slot */
    const uint32_t unit = m32(self + 0xC);
    uint32_t eax = vcall(unit, VSU_GetAttackPos, 8, {out, self}, regs().set(EAX, m32(unit)));
    if ((uint8_t)eax)
        return eax;
    if (m32(self + 0x8C)) {
        const uint32_t crc = m32(g_AttachCRCs + 4 * index);
        const uint32_t r = m32(self + 0x8C);
        uint32_t p;
        {
            GuestFrame ebp(4);
            p = vcall(r, VSR_GetAttachPos, 16, {self + 0x70, crc, argSlot, 0}, regs().set(EAX, self + 0x70));
        }
        *(CVector *)XBOX_PTR(out) = *(const CVector *)XBOX_PTR(p);
        const double x = mf(out);
        eax = Fnstsw(fbits(mf(p + 8)), x, K(K_NoPos));
        if (!(x == (double)K(K_NoPos)))
            return eax;
    }
    const CVector &pos = *(const CVector *)XBOX_PTR(vcall(unit, VSO_GetPos, 0, {}, regs().set(EDX, m32(unit))));
    *(CVector *)XBOX_PTR(out) = pos;
    return fbits(pos.z);
}

/* 0x000C8D00  GWeapon::GetParentAttackPos(CVector &, int) probably (eax:
 * this, edx: index, esi: out; plain ret): the unit's model attach point
 * for the index (its slot 24, the found flag in a local), or the unit's
 * position. Returns the z it copied. */
static uint32_t GetParentAttackPos(uint32_t self, int32_t index, uint32_t out)
{
    GuestPush local{g_ecx};                                    /* push ecx */
    const uint32_t L = g_esp;
    m32(L) = g_ecx;
    const uint32_t unit = m32(self + 0xC);
    const CVector *p;
    if (m32(unit + 0x8C)) {
        const uint32_t crc = m32(g_AttachCRCs + 4 * index);
        GuestFrame saves(8);                                /* ebx, edi */
        const uint32_t r = m32(unit + 0x70 + 0x1C);
        p = (const CVector *)XBOX_PTR(vcall(r, VSR_GetAttachPos, 16, {unit + 0x70, crc, L, 0}, regs().set(EAX, unit + 0x70)));
    } else {
        p = (const CVector *)XBOX_PTR(vcall(unit, VSO_GetPos, 0, {}, regs().set(EDX, m32(unit))));
    }
    *(CVector *)XBOX_PTR(out) = *p;
    return fbits(p->z);
}

/* ---- deflections ---------------------------------------------------------- */

/* 0x000C8E40  GWeapon::DoDeflectionFX(const CVector &) (ebx: position, edi:
 * this; plain ret): the deflect sound there and the unit strike effect
 * moved there. */
static uint32_t DoDeflectionFX(uint32_t pos, uint32_t self)
{
    GuestFrame local(4);                                    /* push ecx: the sound's status */
    const uint32_t L = g_esp;
    m32(L) = g_ecx;
    GuestFrame saves(4);                                    /* esi */
    GWeapon *w = weapon(self);
    uint32_t eax = 0;
    if (w->Sound_DeflectId)
        eax = gcall(GSoundSystem_Play, 8, {m32(g_SoundSystem), pos}, regs().set(ECX, (uint32_t)w->Sound_DeflectId).set(ESI, L));
    eax = w->pUnitStrikeFX;
    if (eax) {
        uint32_t fx = gcall(GObject_CreateEmbeddedAt, 8, {w->pUnitStrikeFX, 0});
        eax = vcall(fx, VSO_SetPos, 4, {pos}, regs().set(EDX, m32(fx)));
    }
    return eax;
}

/* 0x000C8EC0  GWeapon::DoDeflectionBeam(const CVector &from, const CVector
 * &to) (eax: this; ret 8): a deflection beam (pDeflectionBeamFX, made on
 * the weapon, or on its unit when the weapon has no model) between the
 * two points. */
static uint32_t DoDeflectionBeam(uint32_t self, uint32_t from, uint32_t to)
{
    GuestFrame saves(16);                                   /* ebx, ebp, esi, edi */
    const uint32_t owner = m32(self + 0xF0) ? self : m32(self + 0xC);
    const uint32_t fill = m32(self + 0x4E0);
    const uint32_t entry = gcall(GObject_FindClassType, 0, {}, regs().set(EDI, m32(fill + 4)));
    const uint32_t beam = entry ? gcall(m32(entry + 0x10), 12, {0, m32(fill + 0xC), 0}, regs().set(ECX, owner).set(EDX, entry)) : 0;
    m32(beam + 0x1C) = m32(fill + 8);
    vcall(beam, VSO_Slot31, 4, {0}, regs().set(EDX, m32(beam)).set(EAX, m32(fill + 8)));
    return gcall(GBeam_SetEndPoints, 0, {}, regs().set(ECX, beam).set(EDX, from).set(EAX, to));
}

/* ---- effects at a point -------------------------------------------------- */

/* 0x000C8E90  DoDeflectionWallFX(const CVector &) probably (ecx: this; ret
 * 4) and 0x000C8F30 DoKillscreenBurstFX (the same with pKillscreenBurstFX
 * and +0x130 cleared): the effect made, then its SetPos with our argument
 * (a tail jump). */
static void EffectAt(uint32_t self, uint32_t fillOff, bool clear130)
{
    const uint32_t fill = m32(self + fillOff);
    if (!fill) {
        g_eax = 0;
        g_esp += 8;                                         /* ret 4 */
        return;
    }
    uint32_t fx = gcall(GObject_CreateEmbeddedAt, 8, {m32(self + fillOff), 0});
    if (clear130)
        m32(fx + 0x130) = 0;
    g_ecx = fx;
    g_edx = m32(fx);
    tailjump(m32(m32(fx) + 4 * VSO_SetPos), 1);
}

/* 0x000C8F70  GWeapon::GetFrameAlignedBeamEndPoints(unsigned frame, CVector
 * &, CVector &) (ecx: this; ret 12): for a solid-state torrent (cooldown
 * over 0), GetTorrentSolidStateBeamPositions with the frame's beam number
 * (bits 20..27), whether bits 28..31 are set, and the frame fraction (low
 * 20 bits, scaled to 0..1; computed in the argument's slot). */
static uint32_t GetFrameAlignedBeamEndPoints(uint32_t self, uint32_t eax, uint32_t argSlot)
{
    const double cd = mf(self + 0x374);
    if (cd < (double)K(K_Zero) || cd == (double)K(K_Zero) || cd != cd)
        return Fnstsw(eax, cd, K(K_Zero));
    const uint32_t frame = m32(argSlot);
    uint32_t edx = frame & 0xFFFFFu;
    m32(argSlot) = edx;
    const double frac = (double)(int32_t)edx * (double)K(K_FrameScale);
    edx = (edx & ~0xFFu) | ((frame & 0xF0000000u) ? 1u : 0u);
    GuestFrame saves(8);                                    /* ebx, esi */
    const uint32_t a = m32(argSlot + 4), b = m32(argSlot + 8);
    /* the fraction goes in the `push ecx` slot (fstp), the last argument */
    return gcall_at(0x000C8FC5, 0x000CB7E0, 16, {a, (frame >> 20) & 0xFF, edx, fbits((float)frac)},
                 regs().set(EBX, b).set(ESI, self).set(EAX, a));
}

/* ---- beam bursts ------------------------------------------------------------ */

/* 0x000CB120  GWeapon::StartBeamBurstFX(GUnit *, const CVector &, const
 * HGOBJECT &) (eax: this, edx: the unit attacked, ecx: the position; ret
 * 8, the first word unused): BeamBurstCount bursts at the unit, whether
 * the stats' level (+0x118) is at most its own (+0x910), from the
 * position. */
static void StartBeamBurstFX(uint32_t self, uint32_t unit, uint32_t pos, uint32_t ref)
{
    GuestFrame saves(4);                                    /* esi */
    GWeapon *w = weapon(self);
    m32(self + 0x484) = m32(unit + 0x18);
    m32(self + 0x488) = (uint32_t)w->BeamBurstCount;
    m8(self + 0x490) = (int32_t)m32(w->pStats + 0x118) <= (int32_t)m32(unit + 0x910);
    *(CVector *)XBOX_PTR(self + 0x494) = *(const CVector *)XBOX_PTR(pos);
    m32(self + 0x4A0) = 0xFFFFFFFFu;
    m32(self + 0x4A4) = m32(ref);
}

/* 0x000CB190  ProcessBeamBurstFX (esi: this): while bursts remain, one
 * (DoBeamBurstFX) every BeamBurstCooldown. */
static uint32_t ProcessBeamBurstFX(uint32_t self)
{
    GuestFrame local(4);                                    /* push ecx: now */
    const uint32_t L = g_esp;
    m32(L) = g_ecx;
    int32_t n = (int32_t)m32(self + 0x488);
    if (n <= 0)
        return (uint32_t)n;
    mf(L) = g_GameTime();
    const double now = Now(), next = mf(self + 0x48C);
    if (!(now > next))
        return Fnstsw((uint32_t)n, now, next);
    gcall_at(0x000CB1B9, 0x000CB1E0, 0, {}, regs().set(EAX, self));      /* DoBeamBurstFX */
    n = (int32_t)m32(self + 0x488) - 1;
    m32(self + 0x488) = (uint32_t)n;
    mf(self + 0x48C) = (float)((double)mf(L) + mf(self + 0x47C));
    return (uint32_t)n;
}

/* ---- the torrent ---------------------------------------------------------- */

/* 0x000CB4E0  ShouldDoTorrent probably (edi: this; returns al): a torrent
 * weapon whose unit's target (or attack target) is a unit it can attack
 * and has a clear shot at. */
static uint32_t ShouldDoTorrent(uint32_t self)
{
    GuestFrame local(4);                                    /* push ecx: the target handle */
    const uint32_t L = g_esp;
    m32(L) = g_ecx;
    const uint32_t stats = m32(self + 0x310);
    if (!m32(stats + 0x160))
        return with_al(stats, false);
    GuestFrame saves(8);                                    /* ebx, esi */
    const uint32_t unit = m32(self + 0xC);
    uint32_t h = m32(unit + 0xDC);
    if (!h)
        h = m32(unit + 0x260);
    const uint32_t obj = GObject_FromHandle(h);
    m32(L) = h;
    const uint32_t t = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GUnit, 0});
    if (!t)
        return 0;
    uint32_t eax = vcall(t, VSU_CanBeAttacked, 8, {m32(m32(self + 0xC) + 0x18), 0}, regs().set(EDX, m32(t)));
    if (!(uint8_t)eax)
        return with_al(eax, false);
    eax = gcall(GAvPObject_HasClearShot, 12, {h, self, 0}, regs().set(ECX, unit));
    return with_al(eax, (uint8_t)eax != 0);
}

/* 0x000CB790  GWeapon::ClearAttackFX (ebx: this): without a solid-state
 * cooldown the two torrent attack effects are destroyed; the torrent sound
 * stops. */
static uint32_t ClearAttackFX(uint32_t self)
{
    const double cd = mf(self + 0x374);
    if (!(cd > (double)K(K_Zero))) {
        GuestFrame saves(8);                                /* esi, edi */
        for (uint32_t a = self + 0x3D4; a < self + 0x3DC; a += 4) {
            uint32_t fx = m32(a);
            if (fx) {
                vcall(fx, VSO_Destroy, 0, {}, regs().set(EAX, m32(fx)));
                m32(a) = 0;
            }
        }
    }
    return gcall(GSoundSystem_Stop, 4, {m32(g_SoundSystem)}, regs().set(EDX, self + 0x414));
}

/* 0x000CB620  StartTorrentFX(GWeapon *) probably (ret 4): the flash lerp
 * reset; a solid-state torrent has no stream effect, otherwise the two
 * attack effects (pAttackFX[0..1], on the unit) at the spin level; the
 * attack sound at the attack position when the unit is seen (8: the sound
 * is not defined; 0: not seen). */
static uint32_t StartTorrentFX(uint32_t self)
{
    GuestFrame locals(0x18);
    GuestFrame saves(16);                                   /* ebx, ebp, esi, edi */
    const uint32_t E = g_esp;
    GWeapon *w = weapon(self);
    const uint32_t stats = w->pStats;
    m32(self + 0x3E4) = 0;
    mf(E + 0x18) = (float)(((double)mf(self + 0x320) - mf(stats + 0x168)) / (double)w->m_TorrentSpinRange);
    const double cd = w->TorrentSolidStateCooldown;
    if (!(cd < (double)K(K_Zero) || cd == (double)K(K_Zero) || cd != cd)) {
        w->m_pTorrentFX = 0;
    } else {
        m32(E + 0x10) = self + 0x4B4;
        m32(E + 0x14) = 2;
        do {
            const uint32_t fill = m32(m32(E + 0x10));
            if (fill) {
                const uint32_t entry = gcall(GObject_FindClassType, 0, {}, regs().set(EDI, m32(fill + 4)));
                const uint32_t fx = entry ? gcall(m32(entry + 0x10), 12, {0, m32(fill + 0xC), 0},
                                                  regs().set(ECX, m32(self + 0xC)).set(EDX, entry)) : 0;
                m32(fx + 0x1C) = m32(fill + 8);
                m32(m32(E + 0x10) - 0xE0) = fx;             /* +0x3D4 / +0x3D8 */
                m32(fx + 0x9C) = m32(E + 0x18);
            }
            m32(E + 0x10) += 4;
            m32(E + 0x14) -= 1;
        } while (m32(E + 0x14));
    }
    {
        GuestFrame args(8);                                 /* (this, 0) */
        m32(g_esp) = self;
        m32(g_esp + 4) = 0;
        CallFrame c;
        GetAttackPos(E + 0x1C, self, 0);
    }
    const uint32_t unit = m32(self + 0xC);
    const int32_t id = w->Sound_AttackId;
    uint32_t eax = vcall(unit, VSU_CanBeSeenBy, 4, {1}, regs().set(EAX, m32(unit)));
    if (!(uint8_t)eax) {
        w->m_hTorrentSound = 0;
        return 0;
    }
    uint32_t def = 0;
    if (id)
        for (def = m32(g_SoundDefs + 4 * (id & 0xFF)); def; def = m32(def + 0x18))
            if ((int32_t)m32(def + 4) == id)
                break;
    if (!def) {
        w->m_hTorrentSound = 8;
        return 8;
    }
    eax = gcall(GSoundSystem_PlayDef, 20, {m32(g_SoundSystem), E + 0x2C, def, 0, E + 0x1C});
    w->m_hTorrentSound = m32(E + 0x2C);
    return eax;
}

/* 0x000CC860  ProcessTorrentSpinLevel (edx: this): while the torrent spins
 * (+0x320 set) and the spin-down has begun (+0x328 reached), the level
 * falls by the stats' rate (+0x174) over the time since the later of the
 * last update (+0x32C, when after +0x324) and the start (+0x328), not
 * below 0; +0x32C is now. Returns the level's bits (eax as the original
 * leaves it on the early exits). */
static uint32_t ProcessTorrentSpinLevel(uint32_t self, uint32_t eax)
{
    GuestPush local{g_ecx};                                    /* push ecx */
    const uint32_t L = g_esp;
    m32(L) = g_ecx;
    const double lvl0 = mf(self + 0x320);
    eax = Fnstsw(eax, lvl0, K(K_Zero));
    if (lvl0 == (double)K(K_Zero))
        return eax;
    const double now = Now(), start = mf(self + 0x328);
    eax = Fnstsw(eax, now, start, 1);
    if (now < start)
        return eax;
    const double last = mf(self + 0x32C), last0 = mf(self + 0x324);
    const double d = last > last0 ? now - last : now - start;
    const double rate = mf(m32(self + 0x310) + 0x174);
    m32(L) = 0;
    mf(self + 0x320) = (float)((double)mf(self + 0x320) - d * rate);
    const uint32_t v = (double)mf(self + 0x320) < (double)K(K_Zero) ? m32(L) : m32(self + 0x320);
    mf(self + 0x32C) = (float)now;
    m32(self + 0x320) = v;
    return v;
}

/* 0x000CB570  ProcessTorrent (eax: this): a torrent weapon not suspended
 * (+0x520): at rest (spin 0) it waits for its time (+0x31C), then starts
 * when it should (StartTorrentFX; else retries after the stats' delay);
 * spinning, the effects, attack and spin level run, and at rest again the
 * attack effects are cleared. */
static uint32_t ProcessTorrent(uint32_t self)
{
    GuestFrame local(4);                                    /* push ecx: now */
    const uint32_t L = g_esp;
    m32(L) = g_ecx;
    GuestFrame saves(4);                                    /* ebx */
    const uint32_t stats = m32(self + 0x310);
    uint32_t eax = stats;
    if (!m32(stats + 0x160))
        return eax;
    eax = (eax & ~0xFFu) | m8(self + 0x520);
    if (m8(self + 0x520))
        return eax;
    const double spin = mf(self + 0x320);
    eax = Fnstsw(eax, spin, K(K_Zero));
    if (spin == (double)K(K_Zero)) {
        mf(L) = g_GameTime();
        const double now = Now(), t = mf(self + 0x31C);
        eax = Fnstsw(eax, now, t);
        if (now < t)
            return eax;
        uint32_t r;
        {
            GuestFrame edi(4);
            CallFrame c;
            r = ShouldDoTorrent(self);
        }
        if (!(uint8_t)r) {
            mf(self + 0x31C) = (float)((double)mf(L) + mf(m32(self + 0x310) + 0x164));
            return r;
        }
        {
            GuestFrame a(4);
            m32(g_esp) = self;
            CallFrame c;
            StartTorrentFX(self);
        }
        m32(self + 0x31C) = m32(L);
    }
    gcall_at(0x000CB5DA, 0x000CC3D0, 0, {}, regs().set(EBX, self));       /* ProcessTorrentFX */
    gcall_at(0x000CB5E1, 0x000CC680, 0, {}, regs().set(EAX, self));       /* ProcessTorrentAttack */
    {
        CallFrame c;
        eax = ProcessTorrentSpinLevel(self, g_eax);
    }
    const double s2 = mf(self + 0x320);
    eax = Fnstsw(eax, s2, K(K_Zero));
    if (!(s2 == (double)K(K_Zero)))
        return eax;
    CallFrame c;
    return ClearAttackFX(self);
}

/* ---- sounds and the harm aura effect --------------------------------------- */

/* 0x000CD8C0  DoAttackSoundFX(const CVector &) (eax: this, edi: position):
 * the frenzy attack sound for a frenzied unit (+0x670), else the attack
 * sound, when the unit is seen. */
static uint32_t DoAttackSoundFX(uint32_t self, uint32_t pos)
{
    GuestFrame local(4);                                    /* push ecx: the status */
    const uint32_t L = g_esp;
    m32(L) = g_ecx;
    GuestFrame saves(4);                                    /* esi */
    const uint32_t unit = m32(self + 0xC);
    const uint32_t id = m32(unit + 0x670) ? m32(self + 0x400) : m32(self + 0x3EC);
    uint32_t eax = m32(unit + 0x670)
        ? vcall(unit, VSU_CanBeSeenBy, 4, {1}, regs().set(EAX, m32(unit)))
        : vcall(unit, VSU_CanBeSeenBy, 4, {1}, regs().set(EDX, m32(unit)));
    if (!(uint8_t)eax)
        return eax;
    return gcall(GSoundSystem_Play, 8, {m32(g_SoundSystem), pos}, regs().set(ECX, id).set(ESI, L));
}


/* ---- x87 helpers ------------------------------------------------------------ */
static inline double Mul53(long double a, long double b)
{
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfmulp\n\tfldcw %1" : "+t"(a), "=m"(old) : "m"(cw), "u"(b) : "st(1)");
    return (double)a;
}
static inline long double FCos(long double v) { __asm__("fcos" : "+t"(v)); return v; }
static inline long double FSin(long double v) { __asm__("fsin" : "+t"(v)); return v; }

enum : uint32_t {
    CRenderer_GetHeightData = 0x000DB250,   /* (renderer, CVector by value) -> st(0) */
    g_Renderer              = 0x002F6880,
    CVector_Add             = 0x0002AC70,   /* eax: out, ecx: a, edx: b */
    GWeapon_DoDirectBlastArc = 0x000CD2E0,  /* (this, &from, &to, ...; 8 words) */
    K_HarmAuraTick          = 0x00206B20,   /* 1/30 s */
};
enum { VSU_GetAttackRotation = 53 };

/* 0x000C87B0  DoPreAttackFX(GWeapon *) probably (ret 4): each of the three
 * pre-attack effects (GObject::Create from its fill, inlined, on the unit);
 * a particle system goes to the attack position. Returns 0 (the loop
 * counter). */
static uint32_t DoPreAttackFX(uint32_t self)
{
    GuestFrame locals(0x24);
    GuestFrame saves(16);                                   /* ebx, ebp, esi, edi */
    const uint32_t E = g_esp;
    m32(E + 0x10) = self + 0x4A8;
    m32(E + 0x14) = 3;
    do {
        const uint32_t fill = m32(m32(E + 0x10));
        if (fill) {
            m32(E + 0x18) = m32(self + 0xC);
            const uint32_t obj = CreateFromFill(fill, m32(E + 0x18));
            const uint32_t ps = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GParticleSystem, 0});
            if (ps) {
                {
                    GuestFrame args(8);
                    m32(g_esp) = self;
                    m32(g_esp + 4) = m32(self + 0x314);
                    CallFrame c;
                    GetAttackPos(E + 0x28, self, (int32_t)m32(self + 0x314));
                }
                if (m32(ps + 0xE4) == m32(g_ParticleSystemClassId)) {
                    {
                        GuestFrame args(8);
                        m32(g_esp) = self;
                        m32(g_esp + 4) = m32(self + 0x314);
                        CallFrame c;
                        GetAttackPos(E + 0x1C, self, (int32_t)m32(self + 0x314));
                    }
                    vcall(ps, VSO_SetPos, 4, {E + 0x1C}, regs().set(EDX, m32(ps)).set(EAX, E + 0x1C));
                }
            }
        }
        m32(E + 0x10) += 4;
        m32(E + 0x14) -= 1;
    } while (m32(E + 0x14));
    return 0;
}

/* 0x000CDED0  ProcessHarmAura (edi: this): while the aura is on, its two
 * radii grow by the stats' rates over the ticks since the last update (the
 * first capped at the stats' maximum +0xF8, once its start time +0x344 has
 * passed the second too); it ends when the second reaches the maximum or
 * the end time +0x348 passes. Due (+0x340), a blast arc
 * (DoDirectBlastArc) from the attack position to a point the first radius
 * ahead of the unit's facing at the same height above the ground; the next
 * after the stats' interval. Returns eax as the original leaves it. */
static uint32_t ProcessHarmAura(uint32_t self, uint32_t eax)
{
    GuestFrame locals(0x38);
    GuestFrame saves(4);                                    /* esi */
    const uint32_t E = g_esp;
    GWeapon *w = weapon(self);
    if (!w->m_bHarmAura)
        return eax & ~0xFFu;
    eax = m32(0x002F689C);
    m32(E + 4) = eax;
    const double now = mf(E + 4);
    const uint32_t stats = w->pStats;
    float *r = w->m_HarmAura338;                            /* +0x338 radius, +0x33C second radius, +0x340 next blast,
                                                               +0x344 start, +0x348 end, +0x34C last update */
    const double dt = (now - (double)r[5]) / (double)K(K_HarmAuraTick);
    const double max = mf(stats + 0xF8);
    double t1 = dt * (double)mf(stats + 0x1B0) + (double)r[0];
    r[0] = (float)t1;
    eax = Fnstsw(eax, t1, max, 1);
    if (t1 > max) {
        r[0] = mf(stats + 0xF8);
        eax = m32(stats + 0xF8);
    }
    bool reset = false;
    eax = Fnstsw(eax, now, r[3], 1);
    if (now > (double)r[3]) {
        double t2 = dt * (double)mf(stats + 0x1B4) + (double)r[1];
        r[1] = (float)t2;
        eax = Fnstsw(eax, t2, max);
        if (t2 > max)
            reset = true;
    }
    if (!reset) {
        eax = Fnstsw(eax, now, r[4]);
        if (now > (double)r[4])
            reset = true;
    }
    if (reset) {
        w->m_bHarmAura = 0;
        m32(self + 0x33C) = 0;
        m32(self + 0x338) = 0;
        m32(self + 0x34C) = 0;
        return eax;
    }
    eax = Fnstsw(eax, now, r[2]);
    if (now > (double)r[2]) {
        {
            GuestFrame args(8);
            m32(g_esp) = self;
            m32(g_esp + 4) = m32(self + 0x314);
            CallFrame c;
            GetAttackPos(E + 0xC, self, (int32_t)m32(self + 0x314));
        }
        const uint32_t px = m32(E + 0xC), py = m32(E + 0x10), pz = m32(E + 0x14);
        gcall(CRenderer_GetHeightData, 16, {m32(g_Renderer), px, py, pz});
        const double h = fpop();
        mf(E + 8) = (float)((double)mf(E + 0x14) - h);
        const uint32_t unit = m32(self + 0xC);
        vcall(unit, VSU_GetAttackRotation, 4, {E + 0x30}, regs().set(EDX, m32(unit)).set(EAX, E + 0x30));
        m32(E + 0x2C) = 0;
        mf(E + 0x24) = (float)Mul53(FSin(mf(E + 0x38)), r[0]);
        mf(E + 0x28) = (float)-Mul53(FCos(mf(E + 0x38)), r[0]);
        gcall(CVector_Add, 0, {}, regs().set(EAX, E + 0x18).set(ECX, E + 0x24).set(EDX, E + 0xC));
        gcall(CRenderer_GetHeightData, 16, {m32(g_Renderer), m32(E + 0x18), m32(E + 0x1C), m32(E + 0x20)});
        mf(E + 0x20) = (float)(fpop() + (double)mf(E + 8));
        const uint32_t h2 = m32(self + 0xDC);
        m32(E + 8) = h2;
        gcall(GWeapon_DoDirectBlastArc, 32, {self, E + 0xC, E + 0x18, m32(stats + 0x1AC), m32(self + 0x33C),
                                             m32(self + 0x338), m32(stats + 0x1A8), GObject_FromHandle(h2)});
        eax = w->pStats;
        r[2] = (float)(now + (double)mf(eax + 0x1B8));
    }
    m32(self + 0x34C) = m32(E + 4);
    return eax;
}

enum : uint32_t {
    CVector_Cross           = 0x000D6A50,   /* eax: out, ecx: a, edx: b */
    GKillscreen_Begin       = 0x000D5C80,   /* ebx: object; (weapon, &from, &to, &out) */
    GKillscreen_End         = 0x000D5CC0,   /* ebx: object; (&pos) */
    K_Two                   = 0x40000000,
};
enum { VSU_CanBeAttackedBy = 94, VSU_GetTargetPos = 87 };
enum : uint32_t { GWeapon_GetDeflectionData = 0x000C8D60, GWeapon_DoKillscreenBurstFX = 0x000C8F30 };

/* 0x000CB1E0  DoBeamBurstFX (eax: this): one burst at the unit attacked
 * (+0x484) while it can be attacked: from the attack position to the
 * unit's target position, both pushed sideways by the deflection radius
 * along a random direction square to the line (cross product with a
 * random vector); a killscreen object (+0x4A4) gets the burst instead; a
 * beam (pBeamBurstFX) when the points are at least MinTargDistToDrawBeam
 * apart; a burst that deflects (+0x490) and hit no killscreen draws the
 * deflection beam and effects. Returns eax as the original leaves it. */
static uint32_t DoBeamBurstFX(uint32_t self)
{
    GuestFrame locals(0x5C);
    GuestFrame saves(12);                                   /* ebx, esi, edi */
    const uint32_t E = g_esp;
    GWeapon *w = weapon(self);
    uint32_t eax = m32(self + 0x484);
    const uint32_t target = GObject_FromHandle(eax);
    m32(E + 0x10) = eax;
    if (!target)
        return eax;
    eax = vcall(target, VSU_CanBeAttackedBy, 8, {0, 0}, regs().set(EDX, m32(target)).set(EAX, g_esp - 8));
    if (!(uint8_t)eax)
        return eax;
    {
        GuestFrame args(8);
        m32(g_esp) = self;
        m32(g_esp + 4) = m32(self + 0x314);
        CallFrame c;
        GetAttackPos(E + 0x38, self, (int32_t)m32(self + 0x314));
    }
    vcall(target, VSU_GetTargetPos, 8, {self + 0x4A0, E + 0x44}, regs().set(EDX, m32(target)).set(EAX, E + 0x44));
    const CVector &s = *(const CVector *)XBOX_PTR(E + 0x38), &t = *(const CVector *)XBOX_PTR(E + 0x44);
    mf(E + 0x2C) = (float)((double)t.x - s.x);
    m32(E + 0x50) = m32(E + 0x2C);
    mf(E + 0x30) = (float)((double)t.y - s.y);
    m32(E + 0x54) = m32(E + 0x30);
    mf(E + 0x34) = (float)((double)t.z - s.z);
    m32(E + 0x58) = m32(E + 0x34);
    gcall(CRandom_RandF, 4, {K_Two});
    mf(E + 0x10) = (float)((double)K(K_One2) - fpop());
    gcall(CRandom_RandF, 4, {K_Two});
    m32(E + 0x5C) = m32(E + 0x10);
    mf(E + 0x60) = (float)((double)K(K_One2) - fpop());
    gcall(CRandom_RandF, 4, {K_Two});
    mf(E + 0x64) = (float)((double)K(K_One2) - fpop());
    gcall(CVector_Cross, 0, {}, regs().set(EAX, E + 0x14).set(ECX, E + 0x5C).set(EDX, E + 0x50));
    /* normalise the side vector (1 / sqrt kept in a register) and scale by the radius */
    m32(E + 0x10) = m32(self + 0x480);
    const double len2 = ((double)mf(E + 0x1C) * mf(E + 0x1C) + (double)mf(E + 0x18) * mf(E + 0x18)) +
                        (double)mf(E + 0x14) * mf(E + 0x14);
    const double inv = (double)K(K_One2) / std::sqrt(len2);
    const double xn = (double)mf(E + 0x14) * inv;
    mf(E + 0x18) = (float)((double)mf(E + 0x18) * inv);
    mf(E + 0x1C) = (float)((double)mf(E + 0x1C) * inv);
    const double rad = mf(E + 0x10);
    const double rx = rad * xn;
    const double ry = (double)mf(E + 0x18) * rad;
    mf(E + 0x1C) = (float)((double)mf(E + 0x1C) * rad);
    mf(E + 0x2C) = (float)((double)s.x + rx);
    m32(E + 0x5C) = m32(E + 0x2C);
    mf(E + 0x30) = (float)((double)s.y + ry);
    m32(E + 0x60) = m32(E + 0x30);
    mf(E + 0x34) = (float)((double)mf(E + 0x1C) + s.z);
    m32(E + 0x64) = m32(E + 0x34);
    mf(E + 0x50) = (float)((double)t.x + rx);
    m32(E + 0x20) = m32(E + 0x50);
    mf(E + 0x54) = (float)(ry + (double)t.y);
    m32(E + 0x24) = m32(E + 0x54);
    mf(E + 0x58) = (float)((double)mf(E + 0x1C) + t.z);
    m32(E + 0x28) = m32(E + 0x58);
    /* a killscreen object takes the burst */
    eax = m32(self + 0x4A4);
    bool killscreen = eax != 0;
    m8(E + 0xF) = killscreen;
    if (killscreen) {
        const uint32_t ks = GObject_FromHandle(eax);
        m32(E + 0x10) = eax;
        if (ks) {
            gcall(GKillscreen_Begin, 16, {self, E + 0x5C, E + 0x20, E + 0x50}, regs().set(EBX, ks));
            *(CVector *)XBOX_PTR(E + 0x20) = *(const CVector *)XBOX_PTR(E + 0x50);
            gcall(GWeapon_DoKillscreenBurstFX, 4, {E + 0x50}, regs().set(ECX, self));
            eax = gcall(GKillscreen_End, 4, {E + 0x50}, regs().set(EBX, ks).set(EAX, E + 0x50));
            killscreen = m8(E + 0xF);
        }
    }
    /* the beam, when the ends are far enough apart */
    const double a = (double)mf(E + 0x20) - mf(E + 0x2C), b = (double)mf(E + 0x24) - mf(E + 0x30),
                 c = (double)mf(E + 0x28) - mf(E + 0x34);
    const double m = w->MinTargDistToDrawBeam;
    const double d2 = (c * c + b * b) + a * a, m2 = m * m;
    eax = Fnstsw(eax, m2, d2, 2);
    if (m2 < d2 || m2 == d2) {
        const uint32_t beam = gcall(GObject_CreateEmbedded, 8, {w->pBeamBurstFX, self});
        vcall(beam, VSO_Slot31, 4, {0}, regs().set(EDX, m32(beam)));
        eax = gcall(GBeam_SetEndPoints, 0, {}, regs().set(ECX, beam).set(EDX, E + 0x20).set(EAX, E + 0x5C));
    }
    eax = (eax & ~0xFFu) | m8(self + 0x490);
    if (!m8(self + 0x490) || killscreen)
        return eax;
    gcall(GWeapon_GetDeflectionData, 8, {E + 0x10, E + 0x5C}, regs().set(EAX, E + 0x50).set(ECX, E + 0x20).set(ESI, self));
    {
        GuestFrame args(8);
        m32(g_esp) = E + 0x20;
        m32(g_esp + 4) = E + 0x50;
        CallFrame c;
        DoDeflectionBeam(self, E + 0x20, E + 0x50);
    }
    CallFrame cf;
    return DoDeflectionFX(E + 0x20, self);
}


enum : uint32_t {
    CRandom_RandU           = 0x00027500,   /* (unsigned max) -> eax */
    GSoundSystem_Update     = 0x000E1960,   /* eax: &position, edi: &status; (system, sound id) */
    g_SoundChannels         = 0x002FB978,   /* 0x38-byte channels: +0x18 frequency, +0x1C id and flags */
    GWeapon_DoTorrentSprayFX = 0x000CBC40,  /* eax: particle count; (this) */
    K_SoundRepeat = 0x00206AF8, K_SprayRate = 0x00206AE0, K_JustUnderHalf = 0x00251F4C, K_RoundMagic = 0x00206DAC,
};

/* 0x000CC3D0  ProcessTorrentFX (ebx: this): a solid-state torrent makes
 * two beams (pAttackFX[0], numbered by a 16-step counter) every cooldown;
 * a stream flickers its two effects' level (a random amount under the
 * flash range off the spin fraction, at least the range) every flash
 * cooldown. The torrent sound's frequency follows the spin (Min..Max
 * frequency + 1), the attack sound is refreshed every 0.5 s, and the
 * spray accumulates 20 particles a second (DoTorrentSprayFX with the whole
 * number, rounded with the 1.5 * 2^23 trick). */
static uint32_t ProcessTorrentFX(uint32_t self)
{
    GuestFrame locals(0x18);
    GWeapon *w = weapon(self);
    const uint32_t stats = w->pStats;
    const double frac = ((double)mf(self + 0x320) - mf(stats + 0x168)) / (double)w->m_TorrentSpinRange;
    const uint32_t nowBits = m32(0x002F689C);
    const uint32_t E = g_esp - 8;
    uint32_t eax;
    {
    GuestFrame saves(8);                                    /* esi, edi */
    m32(E + 8) = nowBits;
    mf(E + 0xC) = (float)frac;
    const double now = mf(E + 8);
    const double cd = w->TorrentSolidStateCooldown;
    if (cd > (double)K(K_Zero)) {
        if (now > (double)w->m_TorrentFXTime) {
            uint32_t beam = gcall(GObject_CreateEmbedded, 8, {w->pAttackFX[0], m32(self + 0xC)});
            if (beam) {
                const uint32_t h = m32(self + 0x18);
                uint32_t r = gcall(CRandom_RandU, 4, {0xFFFFF});
                vcall(beam, VSO_Slot34, 8, {h, ((m32(self + 0x384) | 0x100u) << 20) | r}, regs().set(EDX, m32(beam)));
                vcall(beam, VSO_Slot31, 4, {0}, regs().set(EDX, m32(beam)));
                beam = gcall(GObject_CreateEmbedded, 8, {w->pAttackFX[0], m32(self + 0xC)});
                r = gcall(CRandom_RandU, 4, {0xFFFFF});
                vcall(beam, VSO_Slot34, 8, {h, (m32(self + 0x384) << 20) | r}, regs().set(EDX, m32(beam)));
                vcall(beam, VSO_Slot31, 4, {0}, regs().set(EDX, m32(beam)));
                m32(self + 0x384) = (uint32_t)(((int32_t)m32(self + 0x384) + 1) % 16);
                w->m_TorrentFXTime = (float)(now + (double)w->TorrentSolidStateCooldown);
            }
        }
    } else if (w->TorrentFlashLerpRange > K(K_Zero) && now > (double)w->m_TorrentFlashLerp) {
        GuestFrame ebp(4);
        for (uint32_t a = self + 0x3D4; a < self + 0x3DC; a += 4) {
            const uint32_t fx = m32(a);
            if (!fx)
                continue;
            gcall(CRandom_RandF, 4, {m32(self + 0x3DC)});
            const double v = (double)mf(E + 0xC) - fpop();
            mf(E + 0x10) = (float)v;
            m32(fx + 0x9C) = v < (double)w->TorrentFlashLerpRange ? m32(self + 0x3DC) : m32(E + 0x10);
        }
        w->m_TorrentFlashLerp = (float)(now + (double)w->TorrentFlashLerpCooldown);
    }
    /* the torrent sound's frequency */
    const uint32_t status = m32(self + 0x414);
    const uint32_t ch = g_SoundChannels + 0x38 * ((status >> 5) & 0xFF);
    eax = m32(ch + 0x1C);
    mf(E + 0xC) = (float)(((double)w->TorrentMaxFrequency - w->TorrentMinFrequency) * (double)mf(E + 0xC) +
                          (double)w->TorrentMinFrequency + (double)K(K_One2));
    if ((eax ^ status) & 0x1FFFE000u) {
        m32(self + 0x414) = status & ~2u;
    } else {
        m32(self + 0x414) = eax;
        if (eax & 2) {
            const double f = mf(ch + 0x18), nf = mf(E + 0xC);
            eax = Fnstsw(eax, f, nf);
            if (!(f == nf)) {
                m32(ch + 0x18) = m32(E + 0xC);
                m32(ch + 0x1C) |= 4;
            }
        }
    }
    eax = Fnstsw(eax, now, mf(self + 0x420));
    if (now > (double)mf(self + 0x420)) {
        {
            GuestFrame args(8);
            m32(g_esp) = self;
            m32(g_esp + 4) = 0;
            CallFrame c;
            GetAttackPos(E + 0x14, self, 0);
        }
        gcall(GSoundSystem_Update, 8, {m32(g_SoundSystem), m32(self + 0x3EC)}, regs().set(EAX, E + 0x14).set(EDI, self + 0x414));
        mf(self + 0x420) = (float)((double)K(K_SoundRepeat) + now);
    }
    }                                                       /* pop edi, pop esi */
    /* the spray: 20 particles a second, the whole ones sprayed now */
    const double t = (double)g_FrameTime() * (double)K(K_SprayRate) + (double)mf(self + 0x368);
    const uint32_t u = fbits((float)((t - (double)K(K_JustUnderHalf)) + (double)K(K_RoundMagic))) + 0xB4C00000u;
    m32(E + 0x10) = u;
    mf(self + 0x368) = (float)(t - (double)(int32_t)u);
    if ((int32_t)u <= 0)
        return u;
    return gcall(GWeapon_DoTorrentSprayFX, 4, {self}, regs().set(EAX, u));
}

/* 0x000CC680  ProcessTorrentAttack (eax: this): when due (+0x31C), a torrent
 * that should fire spins up (stats +0x170 a step, clamped to +0x168..+0x16C;
 * +0x324/+0x32C the time, +0x328 when the spin-down starts: twice +0x98
 * from now); then a blast arc (DoDirectBlastArc) from the attack position
 * along the unit's facing (pitch and heading), its length between +0x188
 * and +0x18C by the spin fraction, at the unit's target; the next after
 * the stats' delay. Returns eax as the original leaves it. */
static uint32_t ProcessTorrentAttack(uint32_t self)
{
    GuestFrame locals(0x3C);
    GuestFrame edi(4);
    const uint32_t E = g_esp;
    GWeapon *w = weapon(self);
    mf(E + 4) = g_GameTime();
    const double now = mf(E + 4);
    if (now < (double)mf(self + 0x31C))
        return Fnstsw(self, now, mf(self + 0x31C));
    GuestFrame saves(8);                                    /* ebx, esi */
    uint32_t r;
    {
        CallFrame c;
        r = ShouldDoTorrent(self);
    }
    uint32_t stats = w->pStats;
    if ((uint8_t)r) {
        float &spin = *(float *)XBOX_PTR(self + 0x320);
        spin = (float)((double)mf(stats + 0x170) + spin);
        if ((double)spin > (double)mf(stats + 0x16C))
            m32(self + 0x320) = m32(stats + 0x16C);
        if ((double)spin < (double)mf(stats + 0x168))
            m32(self + 0x320) = m32(stats + 0x168);
        m32(self + 0x324) = m32(E + 4);
        const double s98 = mf(stats + 0x98);
        m32(self + 0x32C) = m32(E + 4);
        mf(self + 0x328) = (float)(s98 + s98 + (double)mf(E + 4));
    }
    stats = w->pStats;
    const uint32_t unit = m32(self + 0xC);
    const double frac = ((double)mf(self + 0x320) - mf(stats + 0x168)) / (double)w->m_TorrentSpinRange;
    mf(E + 0xC) = (float)(frac * ((double)mf(stats + 0x18C) - mf(stats + 0x188)) + (double)mf(stats + 0x188));
    {
        GuestFrame args(8);
        m32(g_esp) = self;
        m32(g_esp + 4) = 0;
        CallFrame c;
        GetAttackPos(E + 0x28, self, 0);
    }
    vcall(unit, VSU_GetAttackRotation, 4, {E + 0x1C}, regs().set(EAX, m32(unit)));
    const long double crx = FCos(mf(E + 0x1C));
    const double ax = Mul53(FSin(mf(E + 0x24)), crx);
    mf(E + 0x38) = (float)-Mul53(FCos(mf(E + 0x24)), crx);
    mf(E + 0x3C) = (float)-FSin(mf(E + 0x1C));
    mf(E + 0x10) = (float)((double)mf(E + 0x28) + ax);
    m32(E + 0x34) = m32(E + 0x10);
    mf(E + 0x14) = (float)((double)mf(E + 0x2C) + mf(E + 0x38));
    m32(E + 0x38) = m32(E + 0x14);
    mf(E + 0x18) = (float)((double)mf(E + 0x30) + mf(E + 0x3C));
    m32(E + 0x3C) = m32(E + 0x18);
    uint32_t h = m32(unit + 0xDC);
    if (!h)
        h = m32(unit + 0x260);
    m32(E + 8) = h;
    const uint32_t t = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GUnit, 0});
    stats = w->pStats;
    gcall(GWeapon_DoDirectBlastArc, 32, {self, E + 0x28, E + 0x34, m32(E + 0xC), m32(stats + 0xF0), m32(stats + 0xF8), 0, t});
    const uint32_t eax = g_eax;
    mf(self + 0x31C) = (float)((double)mf(E + 4) + mf(w->pStats + 0x164));
    return eax;
}


enum : uint32_t {
    GWeapon_DoProjectileLaunch = 0x000CC8F0,  /* edi: this; (&from, &to, GUnit *, int, CWeaponAttackData *) */
    GWeapon_DoHyperPenetration = 0x000CC9F0,  /* eax: &aim, ebx: this, ecx: &to; (&from, bool) */
    GWeapon_StartHarmAura      = 0x000CDE70,  /* eax: this -> this */
    GWeapon_DoHarmAuraFX       = 0x000CDDB0,  /* eax: this */
    GWeapon_DoDirectAttack     = 0x000CCDF0,  /* eax: the unit, ecx: this; (&from, &to) */
    GWeapon_DoBleederBolt      = 0x000CDDD0,  /* ebx: the unit; (this, &from, &to, int) */
    GWeapon_DoDirectAttackFX   = 0x000CDC90,  /* ebx: &from, edi: &to; (this, GUnit *, CKillscreenData *) */
    GWeapon_DoImpactFX         = 0x000CA9F0,  /* eax: this, ebx: CImpactFXSet *, ecx: the unit; (&pos) */
    GWeapon_DoAttackSoundFX    = 0x000CD8C0,  /* eax: this, edi: &pos */
    GWeapon_DoAttackFX         = 0x000CD920,  /* (this, &from, &to, GUnit *, int) */
    GKillscreen_DoDirectFire   = 0x000D55D0, /* eax: &to; (weapon, &from, CKillscreenData *) -> al */
    NowhereVector              = 0x00304EDC,
    K_Jitter = 0x00206AD0, K_JitterHalf = 0x00206AD4,
};
enum { VSW_GetAttachIndex = 72, VSR_Count = 27, VSR_Point = 28, VSU_GetAI = 8, VST_Reset = 23,
       VSU_OnPostWeaponAttack = 98 };

/* 0x000C88D0  GWeapon::Attack(CWeaponAttackData *) (ecx: this; ret 4): fire
 * at the data's target (+0: a handle; it becomes the weapon's target) from
 * the data's position (+4; x = -1e38: the attack position). Non-torrent
 * weapons pick the point hit: a random model point of the target (stats
 * +0x190), or its target position (beam weapons: through a killscreen
 * check, jittered by +-0.125 unless they fire bleeder bolts, whose 3
 * attach points rotate); then a projectile (pProjectileData), a hyper
 * penetration (+0x204), the harm aura (+0x1A4), a blast arc (+0x198), or
 * a direct attack (and a bleeder bolt) with its effects; the impact
 * effects when nothing else handled the hit, the attack sound and effects.
 * Every attack ends telling the unit's AI targeter (Reset(2, target)) and
 * the unit (OnPostWeaponAttack). Returns eax as the last call leaves it. */
static uint32_t Attack(uint32_t self, uint32_t data)
{
    GuestFrame locals(0x44);
    GuestFrame saves(16);                                   /* ebx, ebp, esi, edi */
    const uint32_t E = g_esp;
    GWeapon *w = weapon(self);
    const uint32_t h = m32(data);
    w->m_hTarget.h = h;
    m32(self + 0x428) = 0;
    m32(E + 0x58) = h;                                      /* the argument's slot holds the handle */
    uint32_t target = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GUnit, 0});
    m32(E + 0x14) = target;
    if (!target)
        return 0;
    if (!m32(w->pStats + 0x160)) {
        const double dx = mf(data + 4);
        m32(E + 0x50) = m32(NowhereVector + 8);
        m8(E + 0x18) = 0;
        m32(E + 0x40) = 0;
        m32(E + 0x44) = 0;
        m32(E + 0x48) = m32(NowhereVector);
        m32(E + 0x4C) = m32(NowhereVector + 4);
        if (dx == (double)K(K_NoPos)) {
            GuestFrame args(8);
            m32(g_esp) = self;
            m32(g_esp + 4) = m32(self + 0x314);
            CallFrame c;
            GetAttackPos(E + 0x28, self, (int32_t)m32(self + 0x314));
        } else {
            *(CVector *)XBOX_PTR(E + 0x28) = *(const CVector *)XBOX_PTR(data + 4);
        }
        m32(E + 0x10) = vcall(self, VSW_GetAttachIndex, 0, {}, regs().set(EDX, m32(self)));
        uint32_t stats = w->pStats;
        uint8_t hit = 0;
        bool viaGet = true;
        if (m32(stats + 0x190)) {
            const uint32_t r = m32(target + 0x8C);
            uint32_t n = vcall(r, VSR_Count, 0, {}, regs().set(EAX, m32(r)));
            uint32_t idx = gcall(CRandom_RandU, 4, {n - 1});
            m32(self + 0x428) = idx;
            const uint32_t r2 = m32(target + 0x8C);
            vcall(r2, VSR_Point, 8, {idx, E + 0x1C}, regs().set(EDX, m32(r2)).set(ESI, E + 0x1C));
            hit = m8(E + 0x18);
            viaGet = false;
        } else if (m32(stats + 0xEC) == 1 && !w->pProjectileData) {
            if (w->FiresBleederBolts) {
                int32_t i = ((int32_t)m32(self + 0x44C) + 1) % 3;
                m32(self + 0x44C) = (uint32_t)i;
                m32(E + 0x10) = (uint32_t)i;
            }
            vcall(target, VSU_GetTargetPos, 8, {E + 0x10, E + 0x1C}, regs().set(EDX, m32(target)).set(EAX, E + 0x1C));
            if (!w->FiresBleederBolts) {
                const uint32_t j = m32(K_Jitter);
                for (int k = 0; k < 3; k++) {
                    gcall(CRandom_RandF, 4, {j});
                    mf(E + 0x1C + 4 * k) = (float)(((double)K(K_JitterHalf) - fpop()) + (double)mf(E + 0x1C + 4 * k));
                }
            }
            uint32_t r = gcall(GKillscreen_DoDirectFire, 12, {self, E + 0x28, E + 0x40}, regs().set(EAX, E + 0x1C));
            hit = (uint8_t)r;
            m8(E + 0x18) = hit;
            if (hit)
                *(CVector *)XBOX_PTR(E + 0x1C) = *(const CVector *)XBOX_PTR(E + 0x48);
            viaGet = false;
        }
        if (viaGet) {
            vcall(target, VSU_GetTargetPos, 8, {E + 0x10, E + 0x1C}, regs().set(EDX, m32(target)).set(EAX, E + 0x1C));
            hit = m8(E + 0x18);
        }
        *(CVector *)XBOX_PTR(E + 0x34) = *(const CVector *)XBOX_PTR(E + 0x1C);
        if (w->pProjectileData) {
            gcall(GWeapon_DoProjectileLaunch, 20, {E + 0x28, E + 0x1C, target, m32(E + 0x10), data}, regs().set(EDI, self));
        } else {
            stats = w->pStats;
            m8(E + 0x58) = hit == 0;
            if (m32(stats + 0x204)) {
                gcall(GWeapon_DoHyperPenetration, 8, {E + 0x28, m32(E + 0x18)},
                      regs().set(EAX, E + 0x34).set(EBX, self).set(ECX, E + 0x1C));
            } else if (m32(stats + 0x1A4)) {
                uint32_t r = gcall(GWeapon_StartHarmAura, 0, {}, regs().set(EAX, self));
                gcall(GWeapon_DoHarmAuraFX, 0, {}, regs().set(EAX, r));
            } else if (m32(stats + 0x198)) {
                gcall(GWeapon_DoDirectBlastArc, 32, {self, E + 0x28, E + 0x1C, m32(stats + 0x1A0), m32(stats + 0xF0),
                                                     m32(stats + 0xF8), m32(stats + 0x19C), target});
            } else {
                if (!hit) {
                    gcall(GWeapon_DoDirectAttack, 8, {E + 0x28, E + 0x1C}, regs().set(EAX, target).set(ECX, self));
                    if (w->FiresBleederBolts)
                        gcall(GWeapon_DoBleederBolt, 16, {self, E + 0x28, E + 0x1C, m32(E + 0x10)}, regs().set(EBX, target));
                }
                gcall(GWeapon_DoDirectAttackFX, 12, {self, target, E + 0x40}, regs().set(EBX, E + 0x28).set(EDI, E + 0x1C));
            }
            if (m8(E + 0x58))
                gcall(GWeapon_DoImpactFX, 4, {E + 0x1C}, regs().set(EAX, self).set(EBX, self + 0x450).set(ECX, m32(E + 0x14)));
        }
        target = m32(E + 0x14);
        gcall(GWeapon_DoAttackSoundFX, 0, {}, regs().set(EAX, self).set(EDI, E + 0x28));
        gcall(GWeapon_DoAttackFX, 20, {self, E + 0x28, E + 0x34, target, m32(self + 0x314)});
    }
    const uint32_t unit = m32(self + 0xC);
    const uint32_t ai = vcall(unit, VSU_GetAI, 0, {}, regs().set(EDX, m32(unit)));
    if (ai != m32(self + 0xC) && m32(ai + 0x40)) {
        const uint32_t tg = m32(ai + 0x40);
        vcall(tg, VST_Reset, 8, {2, m32(target + 0x18)}, regs().set(EAX, m32(tg)));
    }
    const uint32_t u2 = m32(self + 0xC);
    return vcall(u2, VSU_OnPostWeaponAttack, 4, {self}, regs().set(EDX, m32(u2)));
}


/* CRandom's generator, inlined: two words (0x2CC280 the value, 0x2CC284
 * the step counter, +0x30003 each draw) mixed through the CRC table. */
enum { VSO_GetRot = 20, VSO_SetPosRot = 25 };
enum : uint32_t { g_RandValue = 0x002CC280, g_RandStep = 0x002CC284, g_NetGame = 0x0027CFEC,
                  K_RandUnit = 0x00251FC0, K_TwoPi = 0x00206B34, K_Two32 = 0x00251F70 };
static inline uint32_t RandMix(uint32_t step) { return m32(0x0026AFA0 + 4 * ((step >> 8) & 0xFF)) + m32(0x0026AFA0 + 4 * (step & 0xFF)); }
/* fild of a masked draw (never negative, so the 2^32 fix-up never runs) times 1/(2^24 - 1) */
static inline double RandUnit(uint32_t v)
{
    double d = (double)(int32_t)v;
    if ((int32_t)v < 0)
        d += (double)K(K_Two32);
    return d * (double)K(K_RandUnit);
}

/* 0x000CA9F0  GWeapon::DoImpactFX(CImpactFXSet *, GUnit *, const CVector &)
 * (eax: this, ebx: the set, ecx: the unit hit; ret 4): the target effect
 * at the point (the plasma fizzle instead when the stats fizzle, +0x278,
 * on a unit that fizzles them, +0x998); then a random number (Min..Max)
 * of ground effects scattered within the set's radius around it, each at
 * a random heading. Returns eax as the original leaves it. */
static uint32_t DoImpactFX(uint32_t self, uint32_t set, uint32_t unit, uint32_t pos)
{
    GuestFrame locals(0x24);
    GuestFrame saves(12);                                   /* ebp, esi, edi */
    const uint32_t E = g_esp;
    GWeapon *w = weapon(self);
    const bool fizzle = m32(w->pStats + 0x278) && unit && m32(unit + 0x998);
    const uint32_t fill = fizzle ? w->pPlasmaFizzleFX : m32(set + 0x10);
    if (fill) {
        const uint32_t fx = gcall(GObject_CreateEmbeddedAt, 8, {fill, 0});
        if (fx)
            vcall(fx, VSO_SetPos, 4, {pos}, regs().set(EDX, m32(fx)));
    }
    uint32_t eax = m32(set + 0xC);
    if (!eax)
        return eax;
    const uint32_t range = m32(set + 4) - m32(set);
    uint32_t step = m32(g_RandStep) + 0x30003;
    m32(g_RandStep) = step;
    uint32_t v = m32(g_RandValue) + RandMix(step);
    const uint32_t n = range + 1;
    eax = v / n;
    m32(g_RandValue) = v;
    const int32_t count = (int32_t)(v % n + m32(set));
    if (count <= 0)
        return eax;
    m32(E + 0x10) = (uint32_t)count;
    do {
        const uint32_t f = m32(set + 0xC);
        m32(E + 0xC) = 0;
        if (!m32(g_NetGame))
            m32(E + 0xC) = m32(f + 0x10);
        /* GObject::Create(fill), inlined, with the fill's handle and no owner */
        const uint32_t table = m32(g_ClassTable);
        const int32_t last = (int32_t)m32(table + 4) - 1;
        uint32_t entry = 0;
        for (int32_t i = 0;; i++) {
            uint32_t e = (i <= last && i >= 0) ? m32(m32(table) + 4 * i) : m32(table + 0xC);
            if (!e)
                break;
            if (m32(e) == m32(f + 4)) {
                entry = e;
                break;
            }
        }
        const uint32_t fx = entry ? gcall(m32(entry + 0x10), 12, {m32(E + 0xC), m32(f + 0xC), 0}, regs().set(ECX, 0).set(EDX, entry)) : 0;
        m32(fx + 0x1C) = m32(f + 8);
        const double R = mf(set + 8);
        *(CVector *)XBOX_PTR(E + 0x18) = *(const CVector *)XBOX_PTR(pos);
        step = m32(g_RandStep) + 0x30003;
        v = m32(g_RandValue) + RandMix(step);
        const uint32_t u1 = v & 0xFFFFFF;
        step += 0x30003;
        m32(g_RandStep) = step;
        v += RandMix(step);
        m32(g_RandValue) = v;
        const uint32_t u2 = v & 0xFFFFFF;
        double a = RandUnit(u1) * R;
        mf(E + 0x18) = (float)((R - (a + a)) + (double)mf(E + 0x18));
        a = RandUnit(u2) * R;
        m32(E + 0x14) = u2;
        mf(E + 0x1C) = (float)((R - (a + a)) + (double)mf(E + 0x1C));
        const uint32_t rot = vcall(fx, VSO_GetRot, 0, {}, regs().set(EAX, m32(fx)));
        *(CVector *)XBOX_PTR(E + 0x24) = *(const CVector *)XBOX_PTR(rot);
        step = m32(g_RandStep) + 0x30003;
        m32(g_RandStep) = step;
        v = m32(g_RandValue) + RandMix(step);
        m32(g_RandValue) = v;
        m32(E + 0x14) = v & 0xFFFFFF;
        mf(E + 0x2C) = (float)(RandUnit(v & 0xFFFFFF) * (double)K(K_TwoPi));
        eax = vcall(fx, VSO_SetPosRot, 8, {E + 0x18, E + 0x24}, regs().set(EDX, m32(fx)));
        m32(E + 0x10) -= 1;
    } while (m32(E + 0x10));
    return eax;
}


enum : uint32_t {
    CVector_Deflect         = 0x000D6AA0,   /* eax: &dir, ebx: &from, edi: &out; (&angles, distance) */
    GSectionMgr_BlockedOnRay = 0x000DDAF0,  /* eax: &from; (manager, &to, GPhysical *, &end, float, 2, 0x20, h, -1, &hit) */
    g_SectionMgr            = 0x002CC2F8,
    g_StealthDeflectDist    = 0x00304F3C,
};

/* 0x000C8D60  GWeapon::GetDeflectionData(const CVector &, const CVector &,
 * ...) (eax: &out, ecx: &from, esi: this; (float *out, const CVector &dir),
 * ret 8): a deflection off at random angles (+-pi/4 twice) over a
 * distance (the stealth one, else 4), cut short by the scenery (the
 * section manager's ray test with the weapon's projectile object). The end
 * point goes to out, the projectile's +0xD8 value to the first argument.
 * Returns the first argument. */
static uint32_t GetDeflectionData(uint32_t out, uint32_t from, uint32_t self, uint32_t argSlot)
{
    GuestFrame locals(0xC);
    GuestFrame saves(12);                                   /* ebx, ebp, edi */
    const uint32_t E = g_esp;
    const uint32_t a0 = m32(argSlot), dir = m32(argSlot + 4);
    gcall(CRandom_RandF, 4, {m32(K_HalfPi)});
    mf(E + 0xC) = (float)((double)K(K_QuarterPi) - fpop());
    gcall(CRandom_RandF, 4, {m32(K_HalfPi)});
    mf(E + 0x14) = (float)((double)K(K_QuarterPi) - fpop());       /* E+0x10 is left as it was */
    m32(argSlot) = weapon(self)->HasStealthBeam ? m32(g_StealthDeflectDist) : m32(K_Four);
    gcall(CVector_Deflect, 8, {E + 0xC, m32(argSlot)}, regs().set(EAX, dir).set(EBX, from).set(EDI, out));
    const uint32_t proj = m32(self + 0x518);
    m32(argSlot) = m32(proj + 0xD8);
    gcall(GSectionMgr_BlockedOnRay, 40, {m32(g_SectionMgr), argSlot, proj, out, m32(argSlot), 2, 0x20, 0, 0xFFFFFFFFu, E + 0xC},
          regs().set(EAX, from));
    *(CVector *)XBOX_PTR(out) = *(const CVector *)XBOX_PTR(E + 0xC);
    m32(a0) = m32(argSlot);
    return a0;
}

enum : uint32_t {
    RTTI_GProjectile        = 0x002828F0,
    CVector_Direction       = 0x0005CC60,   /* eax: &to, ecx: &from, esi: &out (the unit direction) */
    CLaunchData_Init        = 0x00124230,   /* eax: the launch data */
};
enum { VSW_GetProjectileData = 73, VSP_Launch = 43 };

/* 0x000CC8F0  GWeapon::DoProjectileLaunch(const CVector &from, const CVector
 * &to, GUnit *target, int index, CWeaponAttackData *) (edi: this; ret
 * 0x14): a projectile from the weapon's projectile data (made on the
 * handle's low word), launched with the owner, target and weapon handles,
 * the start, the direction, the unit's engaged flag, the index and the
 * attack data's +0x10/+0x14; one fewer queued shot (+0x354). */
static uint32_t DoProjectileLaunch(uint32_t self, uint32_t argSlot)
{
    GuestFrame locals(0x40);
    GuestFrame saves(12);                                   /* ebx, ebp, esi */
    const uint32_t E = g_esp;
    const uint32_t from = m32(argSlot), to = m32(argSlot + 4), target = m32(argSlot + 8);
    const uint32_t fill = vcall(self, VSW_GetProjectileData, 0, {}, regs().set(EAX, m32(self)));
    const uint32_t obj = gcall(GObject_CreateEmbeddedAt, 8, {fill, m32(self + 0x18) & 0xFFFFu});
    const uint32_t p = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GProjectile, 0});
    if (!p)
        return 0;
    gcall(CVector_Direction, 0, {}, regs().set(EAX, to).set(ECX, from).set(ESI, E + 0xC));
    gcall(CLaunchData_Init, 0, {}, regs().set(EAX, E + 0x18));
    const uint32_t unit = m32(self + 0xC);
    m32(E + 0x18) = m32(unit + 0x18);
    m32(E + 0x20) = m32(self + 0x18);
    m32(E + 0x1C) = m32(target + 0x18);
    *(CVector *)XBOX_PTR(E + 0x24) = *(const CVector *)XBOX_PTR(from);
    *(CVector *)XBOX_PTR(E + 0x30) = *(const CVector *)XBOX_PTR(E + 0xC);
    m32(E + 0x40) = m32(argSlot + 0xC);
    const uint32_t data = m32(argSlot + 0x10);
    m32(E + 0x44) = m32(data + 0x10);
    m8(E + 0x3C) = m8(unit + 0x504);
    m32(E + 0x48) = m32(data + 0x14);
    vcall(p, VSP_Launch, 4, {E + 0x18}, regs().set(EAX, m32(p)));
    int32_t n = (int32_t)m32(self + 0x354);
    if (n > 0)
        m32(self + 0x354) = (uint32_t)--n;
    return (uint32_t)n;
}

enum : uint32_t {
    GPhysical_GetCenterPos  = 0x000D89E0,   /* esi: object, edi: &out */
    CDamageMessage_Init     = 0x00049660,   /* eax: the message */
    GWeapon_DoDirectBlastCircle = 0x000CD060, /* eax: the unit; (this, &from, &to, &rotation) */
    K_TwoPi2                = 0x002070CC,
};
enum { VSU_IsTerminal = 55, VSO_Filter = 14, VSO_Receive = 15 };

/* fmod(x, y) as the CRT's x87 version computes it: fprem until done (exact,
 * on the extended values). */
static inline long double X87Fmod(long double x, long double y)
{
    __asm__("1:\n\tfprem\n\tfnstsw %%ax\n\ttestb $4, %%ah\n\tjnz 1b" : "+t"(x) : "u"(y) : "ax");
    return x;
}

/* 0x000CCDF0  GWeapon::DoDirectAttack(const CVector &from, const CVector &to)
 * (eax: the unit attacked, ecx: this; ret 8): a melee weapon (stats +0xEC
 * 0) out of reach (farther than both radii with the reach: the target's
 * radius counted three times, as the code adds it) only plays the miss
 * sound at `from`. Otherwise the heading from the attacker to the target
 * (in 0..2pi; the CRT's fmod) replaces the attack rotation's z, a blast
 * circle (stats +0xC0) goes off, and unless the unit hits itself while
 * dying, a 0x43 damage message (attacker centre, the target point, the
 * rotation, the weapon's model point +0x428) goes to the target. */
static uint32_t DoDirectAttack(uint32_t target, uint32_t self, uint32_t argSlot)
{
    GuestFrame locals(0x80);
    GuestFrame saves(16);                                   /* ebx, ebp, esi, edi */
    const uint32_t E = g_esp;
    const uint32_t from = m32(argSlot), to = m32(argSlot + 4);
    GWeapon *w = weapon(self);
    const uint32_t unit = m32(self + 0xC);
    m32(E + 0x10) = m32(unit + 0x18);
    *(CVector *)XBOX_PTR(E + 0x24) = *(const CVector *)XBOX_PTR(vcall(unit, VSO_GetPos, 0, {}, regs().set(EDX, m32(unit))));
    *(CVector *)XBOX_PTR(E + 0x18) = *(const CVector *)XBOX_PTR(vcall(target, VSO_GetPos, 0, {}, regs().set(EDX, m32(target))));
    const uint32_t stats = w->pStats;
    if (!m32(stats + 0xEC)) {
        const double dx = (double)mf(E + 0x18) - mf(E + 0x24), dy = (double)mf(E + 0x1C) - mf(E + 0x28);
        const double d2 = dy * dy + dx * dx;
        const double ru = mf(unit + 0xD8), rt = mf(target + 0xD8);
        const double L = ru + (((rt + rt) + (double)mf(stats + 0xF8)) + rt);
        if (d2 > L * L) {
            const int32_t id = w->Sound_MissId;
            uint32_t eax = vcall(unit, VSU_CanBeSeenBy, 4, {1}, regs().set(EDX, m32(unit)));
            if (!(uint8_t)eax)
                return eax;
            return gcall(GSoundSystem_Play, 8, {m32(g_SoundSystem), from}, regs().set(ECX, (uint32_t)id).set(ESI, E + 0x14));
        }
    }
    vcall(unit, VSU_GetAttackRotation, 4, {E + 0x30}, regs().set(EDX, m32(unit)).set(EAX, E + 0x30));
    long double th = x87_fpatan((double)mf(E + 0x18) - mf(E + 0x24), -((double)mf(E + 0x1C) - mf(E + 0x28)));
    mf(E + 0x14) = (float)th;
    long double r = X87Fmod(th, (long double)K(K_TwoPi2));  /* call 0x151FB2 (_CIfmod) */
    if (r < 0.0L)
        r = x87_add53(r, (long double)K(K_TwoPi2));
    mf(E + 0x38) = (float)r;
    if (mf(stats + 0xC0) > K(K_Zero))
        gcall(GWeapon_DoDirectBlastCircle, 16, {self, from, to, E + 0x30}, regs().set(EAX, target));
    const uint32_t th2 = m32(target + 0x18);
    m32(E + 0x14) = th2;
    if (th2 == m32(E + 0x10)) {
        uint32_t eax = vcall(unit, VSU_IsTerminal, 0, {}, regs().set(EDX, m32(unit)));
        if ((uint8_t)eax)
            return eax;
    }
    gcall(GPhysical_GetCenterPos, 0, {}, regs().set(EDI, E + 0x24).set(ESI, unit));
    const uint32_t M = E + 0x3C;
    m32(M) = 0x43;
    m8(E + 0x44) = 6;
    gcall(CDamageMessage_Init, 0, {}, regs().set(EAX, M));
    m32(E + 0x40) = th2;
    m32(E + 0x4C) = th2;
    m32(E + 0x48) = m32(E + 0x10);
    m32(E + 0x50) = m32(self + 0x18);
    *(CVector *)XBOX_PTR(E + 0x54) = *(const CVector *)XBOX_PTR(E + 0x24);
    *(CVector *)XBOX_PTR(E + 0x60) = *(const CVector *)XBOX_PTR(to);
    *(CVector *)XBOX_PTR(E + 0x6C) = *(const CVector *)XBOX_PTR(to);
    m32(E + 0x78) = m32(E + 0x30);
    m32(E + 0x7C) = m32(E + 0x34);
    m32(E + 0x8C) = m32(self + 0x428);
    m32(E + 0x80) = m32(E + 0x38);
    const uint32_t obj = GObject_FromHandle(th2);
    uint32_t eax = vcall(obj, VSO_Filter, 4, {M}, regs().set(EAX, m32(obj)));
    if (!(uint8_t)eax)
        return eax;
    return vcall(obj, VSO_Receive, 4, {M}, regs().set(EDX, m32(obj)).set(EAX, M));
}


enum : uint32_t {
    RTTI_GOrbitalStrike     = 0x0027EC58,
    GOrbitalStrike_SetStrike = 0x00114150,  /* esi: strike, eax: &direction, edx: &position */
    GWeapon_StartBeamBurstFX = 0x000CB120,
    GWeapon_DoShotBlastFX   = 0x000CAC90,   /* (this, GUnit *, &from) */
    GBleederBolt_Attach     = 0x0003DE00,   /* eax: bolt; (GUnit *, GWeapon *, int) */
};
enum { VSO_SetRot = 23 };

/* 0x000CDC90  GWeapon::DoDirectAttackFX(const CVector &from, const CVector
 * &to, ...) (ebx: &from, edi: &to; (this, GUnit *target, CKillscreenData *),
 * ret 0xC): a sky bolt (an orbital strike made on the target, aimed down
 * the unit direction from `from` to `to`, its handle noted on the target
 * +0x6F0), the beam bursts and the shot blast beams the weapon has. */
static uint32_t DoDirectAttackFX(uint32_t from, uint32_t to, uint32_t argSlot)
{
    GuestFrame locals(0x18);
    GuestFrame saves(8);                                    /* ebp, esi */
    const uint32_t E = g_esp;
    const uint32_t self = m32(argSlot), target = m32(argSlot + 4);
    GWeapon *w = weapon(self);
    uint32_t eax = w->pSkyBoltFX;
    if (eax) {
        const uint32_t obj = gcall(GObject_CreateEmbedded, 8, {w->pSkyBoltFX, target});
        const uint32_t strike = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GOrbitalStrike, 0});
        eax = strike;
        if (strike) {
            const CVector &f = *(const CVector *)XBOX_PTR(from), &t = *(const CVector *)XBOX_PTR(to);
            mf(E + 8) = (float)((double)f.x - t.x);
            m32(E + 0x14) = m32(E + 8);
            mf(E + 0xC) = (float)((double)f.y - t.y);
            m32(E + 0x18) = m32(E + 0xC);
            mf(E + 0x10) = (float)((double)f.z - t.z);
            m32(E + 0x1C) = m32(E + 0x10);
            const double dx = mf(E + 8), dy = mf(E + 0xC), dz = mf(E + 0x10);
            const double inv = (double)K(K_One2) / std::sqrt((dz * dz + dy * dy) + dx * dx);
            *(CVector *)XBOX_PTR(E + 8) = t;
            mf(E + 0x14) = (float)(dx * inv);
            mf(E + 0x18) = (float)((double)mf(E + 0x18) * inv);
            mf(E + 0x1C) = (float)((double)mf(E + 0x1C) * inv);
            gcall(GOrbitalStrike_SetStrike, 0, {}, regs().set(ESI, strike).set(EAX, E + 0x14).set(EDX, E + 8).set(ECX, m32(to)));
            m32(target + 0x6F0) = m32(strike + 0x18);
            eax = m32(strike + 0x18);
        }
    }
    if (w->pBeamBurstFX)
        eax = gcall(GWeapon_StartBeamBurstFX, 8, {from, m32(argSlot + 8)}, regs().set(EAX, self).set(ECX, to).set(EDX, target));
    eax = w->pShotBlastBeamFX ? gcall(GWeapon_DoShotBlastFX, 12, {self, target, from}) : 0;
    return eax;
}

/* 0x000CDDD0  GWeapon::DoBleederBolt(const CVector &from, const CVector &to,
 * int) (ebx: the unit hit; (this, from, to, index), ret 0x10): against a
 * unit of a lower level (+0x910 under the stats' +0x118), a bleeder bolt
 * (class BleederBoltID, made on the weapon handle's low word) turned along
 * the shot relative to the unit, then stuck in it. */
static uint32_t DoBleederBolt(uint32_t unit, uint32_t argSlot)
{
    GuestFrame locals(0xC);
    GuestFrame saves(12);                                   /* ebp, esi, edi */
    const uint32_t E = g_esp;
    const uint32_t self = m32(argSlot);
    GWeapon *w = weapon(self);
    const uint32_t lvl = m32(w->pStats + 0x118);
    if ((int32_t)lvl <= (int32_t)m32(unit + 0x910))
        return w->pStats;
    const uint32_t entry = gcall(GObject_FindClassType, 0, {}, regs().set(EDI, (uint32_t)w->BleederBoltID));
    const uint32_t bolt = entry ? gcall(m32(entry + 0x10), 12, {m16(self + 0x18), 0, 0}, regs().set(ECX, 0).set(EDX, entry)) : 0;
    gcall(CVector_Direction, 0, {}, regs().set(EAX, m32(argSlot + 8)).set(ECX, m32(argSlot + 4)).set(ESI, E + 0xC));
    const CVector &rot = *(const CVector *)XBOX_PTR(vcall(unit, VSO_GetRot, 0, {}, regs().set(EDX, m32(unit))));
    mf(E + 0xC) = (float)((double)mf(E + 0xC) - rot.x);
    mf(E + 0x10) = (float)((double)mf(E + 0x10) - rot.y);
    mf(E + 0x14) = (float)((double)mf(E + 0x14) - rot.z);
    vcall(bolt, VSO_SetRot, 4, {E + 0xC}, regs().set(EAX, m32(bolt)));
    return gcall(GBleederBolt_Attach, 12, {unit, self, m32(argSlot + 0xC)}, regs().set(EAX, bolt));
}

enum : uint32_t {
    GSectionMgr_GetHandles  = 0x000DD2B0,   /* edi: manager; (CZArray<HGOBJECT> &, &centre, radius, filter, void *) */
    g_BlastHandles          = 0x00304F48,   /* the shared handle array: data, count +4, default +0xC */
    g_BlastHelper           = 0x002F68D8,   /* made on first use (class *0x304F5C) */
    g_BlastHelperClass      = 0x00304F5C,
    AvPHandleFilter         = 0x0002FAA0,
};

/* 0x000CD060  DoDirectBlastCircle(&from, &to, &rotation, GUnit *) (eax: the
 * unit attacked; (this, from, to, rotation), ret 0x10): every object (the
 * stats' filter +0xC8: 1 enemies 0xE, 2 0xC000E, else 0xC) within the
 * attacker's radius plus the blast radius (+0xC0) of the centre (stats
 * +0xCC: 0 the target point, 1 the attacker's centre, else `from`), but
 * the attacker and the unit attacked, gets a 0x43 damage message (its
 * number in the blast and the count). */
static uint32_t DoDirectBlastCircle(uint32_t target, uint32_t argSlot)
{
    GuestFrame locals(0x84);
    const uint32_t self = m32(argSlot);
    const uint32_t unit = m32(self + 0xC);
    const uint32_t uh = m32(unit + 0x18);
    GuestFrame saves(16);                                   /* ebx, ebp, esi, edi */
    const uint32_t E = g_esp;
    m32(E + 0x24) = uh;
    m32(E + 0x28) = m32(target + 0x18);
    if (!m32(g_BlastHelper)) {
        const uint32_t entry = gcall(GObject_FindClassType, 0, {}, regs().set(EDI, m32(g_BlastHelperClass)));
        if (entry)
            gcall(m32(entry + 0x10), 12, {0, 0, 0}, regs().set(ECX, 0).set(EDX, entry));
    }
    m32(g_BlastHandles + 4) = 0;
    uint32_t stats = m32(self + 0x310);
    const uint32_t kind = m32(stats + 0xC8);
    const uint32_t filter = kind == 1 ? 0xE : kind == 2 ? 0xC000E : 0xC;
    m16(E + 0x30) = (uint16_t)uh;
    m32(E + 0x34) = filter;
    m32(E + 0x38) = uh;
    m32(E + 0x3C) = 0;
    m32(E + 0x14) = m32(E + 0x28);
    const uint32_t where = m32(stats + 0xCC);
    if (where == 1) {
        gcall(GPhysical_GetCenterPos, 0, {}, regs().set(EDI, E + 0x18).set(ESI, unit));
        m32(E + 0x14) = uh;
    } else {
        const uint32_t p = where == 0 ? m32(argSlot + 8) : m32(argSlot + 4);
        if (where != 0)
            m32(E + 0x14) = uh;
        *(CVector *)XBOX_PTR(E + 0x18) = *(const CVector *)XBOX_PTR(p);
    }
    const uint32_t cx = m32(E + 0x18);
    stats = m32(self + 0x310);
    mf(E + 0x10) = (float)((double)mf(unit + 0xD8) + mf(stats + 0xC0));
    uint32_t eax = gcall(GSectionMgr_GetHandles, 20, {g_BlastHandles, E + 0x18, m32(E + 0x10), AvPHandleFilter, E + 0x30},
                         regs().set(EDI, m32(g_SectionMgr)));
    if (!(uint8_t)eax)
        return eax;
    const int32_t count = (int32_t)m32(g_BlastHandles + 4);
    m32(E + 0x10) = (uint32_t)count;
    if (count <= 0)
        return (uint32_t)count;
    for (int32_t i = 0; i < (int32_t)m32(E + 0x10); i++) {
        const int32_t n = (int32_t)m32(g_BlastHandles + 4);
        const uint32_t h = (i <= n - 1 && i >= 0) ? m32(m32(g_BlastHandles) + 4 * i) : m32(g_BlastHandles + 0xC);
        m32(E + 0x2C) = h;
        if (h == m32(E + 0x24) || h == m32(E + 0x28))
            continue;
        const uint32_t obj = GObject_FromHandle(h);
        if (!obj)
            continue;
        const uint32_t M = E + 0x40;
        m32(M) = 0x43;
        m8(E + 0x48) = 6;
        gcall(CDamageMessage_Init, 0, {}, regs().set(EAX, M));
        m32(E + 0x4C) = m32(E + 0x24);
        m32(E + 0x60) = m32(E + 0x20);
        m32(E + 0x6C) = m32(E + 0x20);
        m32(E + 0x50) = m32(E + 0x14);
        m32(E + 0x54) = m32(self + 0x18);
        m32(E + 0x5C) = m32(E + 0x1C);
        m32(E + 0x68) = m32(E + 0x1C);
        *(CVector *)XBOX_PTR(E + 0x70) = *(const CVector *)XBOX_PTR(m32(argSlot + 8));
        *(CVector *)XBOX_PTR(E + 0x7C) = *(const CVector *)XBOX_PTR(m32(argSlot + 0xC));
        m32(E + 0x88) = (uint32_t)(i + 1);
        m32(E + 0x8C) = m32(E + 0x10);
        m32(E + 0x90) = m32(self + 0x428);
        m32(E + 0x44) = h;
        m32(E + 0x58) = cx;
        m32(E + 0x64) = cx;
        uint32_t r = vcall(obj, VSO_Filter, 4, {M}, regs().set(EDX, m32(obj)).set(EAX, M));
        if ((uint8_t)r)
            vcall(obj, VSO_Receive, 4, {M}, regs().set(EDX, m32(obj)).set(EAX, M));
    }
    return m32(E + 0x10);
}

enum : uint32_t {
    RTTI_GMuzzleFlash       = 0x002823F0,
    RTTI_GBeam              = 0x0027E778,
    RTTI_GEffect            = 0x0027E78C,
    GMuzzleFlash_SetAttach  = 0x00093450,   /* edi: flash; (attach point CRC) */
    GObject_SetParent       = 0x000D7360,   /* eax: object, edx: parent */
    CVector_Normalize       = 0x00027360,   /* eax: &vector */
    K_StealthBeamStep       = 0x00206ADC,   /* 3.0 */
    GWeapon_DoDeflectionWallFX = 0x000C8E90,
};

/* 0x000CD920  DoAttackFX(&from, &to, GUnit *target, int index) ((this, from,
 * to, target, index), ret 0x14): each of the three attack effects is made
 * on the weapon (or its unit when it has no model): a particle system at
 * `from` (only of the plain particle class), a muzzle flash on the attach
 * point of the index and parented to nothing, a beam from `from` to `to`
 * (shifted 3 along the shot for a stealth beam; destroyed when shorter
 * than MinTargDistToDrawBeam) that deflects off units of the stats' level
 * or more (the deflection beam and effects, and the wall effect when the
 * deflection hit scenery), any other non-effect object at `from`. Then the
 * stealth attack effect for player 1's weapons. */
static uint32_t DoAttackFX(uint32_t argSlot)
{
    GuestFrame locals(0x40);
    GuestFrame saves(16);                                   /* ebx, ebp, esi, edi */
    const uint32_t E = g_esp;
    const uint32_t self = m32(argSlot), from = m32(argSlot + 4), to = m32(argSlot + 8);
    const uint32_t target = m32(argSlot + 0xC);
    const int32_t index = (int32_t)m32(argSlot + 0x10);
    GWeapon *w = weapon(self);
    m32(E + 0x14) = m32(self + 0xF0) ? self : m32(self + 0xC);
    m32(E + 0x10) = self + 0x4B4;
    m32(E + 0x18) = 3;
    uint32_t eax;
    do {
        const uint32_t fill = m32(m32(E + 0x10));
        if (fill) {
            const uint32_t obj = CreateFromFill(fill, m32(E + 0x14));
            uint32_t p = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GParticleSystem, 0});
            if (p) {
                if (m32(p + 0xE4) == m32(g_ParticleSystemClassId))
                    vcall(p, VSO_SetPos, 4, {from}, regs().set(EDX, m32(p)));
            } else if ((p = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GMuzzleFlash, 0}))) {
                if (index)
                    gcall(GMuzzleFlash_SetAttach, 4, {m32(g_AttachCRCs + 4 * index)}, regs().set(EDI, p));
                gcall(GObject_SetParent, 0, {}, regs().set(EAX, p).set(EDX, 0));
            } else if ((p = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GBeam, 0}))) {
                const CVector &f = *(const CVector *)XBOX_PTR(from), &t = *(const CVector *)XBOX_PTR(to);
                mf(E + 0x2C) = (float)((double)f.x - t.x);
                m32(E + 0x38) = m32(E + 0x2C);
                mf(E + 0x30) = (float)((double)f.y - t.y);
                m32(E + 0x3C) = m32(E + 0x30);
                mf(E + 0x34) = (float)((double)f.z - t.z);
                m32(E + 0x40) = m32(E + 0x34);
                const double dx = mf(E + 0x2C), dy = mf(E + 0x30), dz = mf(E + 0x34);
                const double d2 = (dz * dz + dy * dy) + dx * dx;
                const double m = w->MinTargDistToDrawBeam;
                if (d2 < m * m) {
                    vcall(p, VSO_Destroy, 0, {}, regs().set(EAX, m32(p)));
                } else {
                    vcall(p, VSO_Slot31, 4, {0}, regs().set(EDX, m32(p)));
                    *(CVector *)XBOX_PTR(E + 0x20) = f;
                    if (w->HasStealthBeam) {
                        gcall(CVector_Normalize, 0, {}, regs().set(EAX, E + 0x38));
                        const double k = K(K_StealthBeamStep);
                        const double sx = (double)mf(E + 0x38) * k, sy = (double)mf(E + 0x3C) * k;
                        *(CVector *)XBOX_PTR(E + 0x20) = t;
                        mf(E + 0x40) = (float)((double)mf(E + 0x40) * k);
                        mf(E + 0x20) = (float)((double)mf(E + 0x20) + sx);
                        mf(E + 0x24) = (float)((double)mf(E + 0x24) + sy);
                        mf(E + 0x28) = (float)((double)mf(E + 0x28) + mf(E + 0x40));
                    }
                    gcall(GBeam_SetEndPoints, 0, {}, regs().set(ECX, p).set(EDX, to).set(EAX, E + 0x20));
                }
                if ((int32_t)m32(w->pStats + 0x118) <= (int32_t)m32(target + 0x910)) {
                    {
                        GuestFrame args(8);
                        m32(g_esp) = E + 0x1C;
                        m32(g_esp + 4) = from;
                        CallFrame c;
                        GetDeflectionData(E + 0x44, to, self, g_esp + 4);
                    }
                    {
                        GuestFrame args(8);
                        m32(g_esp) = to;
                        m32(g_esp + 4) = E + 0x44;
                        CallFrame c;
                        DoDeflectionBeam(self, to, E + 0x44);
                    }
                    {
                        CallFrame c;
                        DoDeflectionFX(to, self);
                    }
                    if (m32(E + 0x1C))
                        gcall(GWeapon_DoDeflectionWallFX, 4, {E + 0x44}, regs().set(ECX, self));
                }
            } else if (!gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GEffect, 0})) {
                vcall(obj, VSO_SetPos, 4, {from}, regs().set(EDX, m32(obj)));
            }
        }
        m32(E + 0x10) += 4;
        m32(E + 0x18) -= 1;
    } while (m32(E + 0x18));
    eax = self;
    const uint32_t stealth = w->pStealthAttackFX;
    if (!stealth)
        return eax;
    eax = m16(self + 0x18);
    if (eax != 1)
        return eax;
    const uint32_t entry = gcall(GObject_FindClassType, 0, {}, regs().set(EDI, m32(stealth + 4)));
    const uint32_t obj = entry ? gcall(m32(entry + 0x10), 12, {0, m32(stealth + 0xC), 0}, regs().set(ECX, m32(E + 0x14)).set(EDX, entry)) : 0;
    m32(obj + 0x1C) = m32(stealth + 8);
    const uint32_t p = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GParticleSystem, 0});
    if (!p)
        return 0;
    if (m32(p + 0xE4) != m32(g_ParticleSystemClassId))
        return p;
    return vcall(p, VSO_SetPos, 4, {from}, regs().set(EDX, m32(p)));
}

} // namespace avpe

/* ---- guest entry points ------------------------------------------------- */
extern "C" {
using namespace avpe;

void sub_0005FD90(void)
{
    avpe_verify_enter(0x0005FD90);
    ret(GetCooldownToken(reg(EBX), arg(0)), 4);
    avpe_verify_exit(0x0005FD90);
}

void sub_0005FE30(void)
{
    avpe_verify_enter(0x0005FE30);
    ret(RegisterWeapon(reg(EAX)), 4);
    avpe_verify_exit(0x0005FE30);
}

void sub_000C8410(void)
{
    avpe_verify_enter(0x000C8410);
    ret(WeaponIsDerivedFrom(reg(EAX)), 0);
    avpe_verify_exit(0x000C8410);
}

void sub_000C8530(void)
{
    avpe_verify_enter(0x000C8530);
    ret(GetHarmWeapon((uint8_t)arg(0)), 4);
    avpe_verify_exit(0x000C8530);
}

void sub_000C85E0(void)
{
    avpe_verify_enter(0x000C85E0);
    ret(ConstructWeapon(reg(EAX)), 0);
    avpe_verify_exit(0x000C85E0);
}

void sub_000C8760(void)
{
    avpe_verify_enter(0x000C8760);
    ret(DetachMe(reg(ECX), arg(0), arg(1)), 8);
    avpe_verify_exit(0x000C8760);
}

void sub_000C8C70(void)
{
    avpe_verify_enter(0x000C8C70);
    ret(GetAttackPos(reg(ESI), arg(0), (int32_t)arg(1)), 8);
    avpe_verify_exit(0x000C8C70);
}

void sub_000C8D00(void)
{
    avpe_verify_enter(0x000C8D00);
    ret(GetParentAttackPos(reg(EAX), (int32_t)reg(EDX), reg(ESI)), 0);
    avpe_verify_exit(0x000C8D00);
}

void sub_000C8E40(void)
{
    avpe_verify_enter(0x000C8E40);
    ret(DoDeflectionFX(reg(EBX), reg(EDI)), 0);
    avpe_verify_exit(0x000C8E40);
}

void sub_000C8E90(void)
{
    avpe_verify_enter(0x000C8E90);
    EffectAt(reg(ECX), 0x4E8, false);
    avpe_verify_exit(0x000C8E90);
}

void sub_000C8EC0(void)
{
    avpe_verify_enter(0x000C8EC0);
    ret(DoDeflectionBeam(reg(EAX), arg(0), arg(1)), 8);
    avpe_verify_exit(0x000C8EC0);
}

void sub_000C8F30(void)
{
    avpe_verify_enter(0x000C8F30);
    EffectAt(reg(ECX), 0x4EC, true);
    avpe_verify_exit(0x000C8F30);
}

void sub_000C8F70(void)
{
    avpe_verify_enter(0x000C8F70);
    ret(GetFrameAlignedBeamEndPoints(reg(ECX), reg(EAX), g_esp + 4), 12);
    avpe_verify_exit(0x000C8F70);
}

void sub_000CB120(void)
{
    avpe_verify_enter(0x000CB120);
    const uint32_t self = reg(EAX);
    StartBeamBurstFX(self, reg(EDX), reg(ECX), arg(1));
    ret(self, 8);
    avpe_verify_exit(0x000CB120);
}

void sub_000CB190(void)
{
    avpe_verify_enter(0x000CB190);
    ret(ProcessBeamBurstFX(reg(ESI)), 0);
    avpe_verify_exit(0x000CB190);
}

void sub_000CB4E0(void)
{
    avpe_verify_enter(0x000CB4E0);
    ret(ShouldDoTorrent(reg(EDI)), 0);
    avpe_verify_exit(0x000CB4E0);
}

void sub_000CB570(void)
{
    avpe_verify_enter(0x000CB570);
    ret(ProcessTorrent(reg(EAX)), 0);
    avpe_verify_exit(0x000CB570);
}

void sub_000CB620(void)
{
    avpe_verify_enter(0x000CB620);
    ret(StartTorrentFX(arg(0)), 4);
    avpe_verify_exit(0x000CB620);
}

void sub_000CB790(void)
{
    avpe_verify_enter(0x000CB790);
    ret(ClearAttackFX(reg(EBX)), 0);
    avpe_verify_exit(0x000CB790);
}

void sub_000CC860(void)
{
    avpe_verify_enter(0x000CC860);
    ret(ProcessTorrentSpinLevel(reg(EDX), reg(EAX)), 0);
    avpe_verify_exit(0x000CC860);
}

void sub_000CD8C0(void)
{
    avpe_verify_enter(0x000CD8C0);
    ret(DoAttackSoundFX(reg(EAX), reg(EDI)), 0);
    avpe_verify_exit(0x000CD8C0);
}

void sub_000C87B0(void)
{
    avpe_verify_enter(0x000C87B0);
    ret(DoPreAttackFX(arg(0)), 4);
    avpe_verify_exit(0x000C87B0);
}

void sub_000CDED0(void)
{
    avpe_verify_enter(0x000CDED0);
    ret(ProcessHarmAura(reg(EDI), reg(EAX)), 0);
    avpe_verify_exit(0x000CDED0);
}

void sub_000CB1E0(void)
{
    avpe_verify_enter(0x000CB1E0);
    ret(DoBeamBurstFX(reg(EAX)), 0);
    avpe_verify_exit(0x000CB1E0);
}

void sub_000CC3D0(void)
{
    avpe_verify_enter(0x000CC3D0);
    ret(ProcessTorrentFX(reg(EBX)), 0);
    avpe_verify_exit(0x000CC3D0);
}

void sub_000CC680(void)
{
    avpe_verify_enter(0x000CC680);
    ret(ProcessTorrentAttack(reg(EAX)), 0);
    avpe_verify_exit(0x000CC680);
}

void sub_000C88D0(void)
{
    avpe_verify_enter(0x000C88D0);
    ret(Attack(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x000C88D0);
}

void sub_000CA9F0(void)
{
    avpe_verify_enter(0x000CA9F0);
    ret(DoImpactFX(reg(EAX), reg(EBX), reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x000CA9F0);
}

void sub_000C8D60(void)
{
    avpe_verify_enter(0x000C8D60);
    ret(GetDeflectionData(reg(EAX), reg(ECX), reg(ESI), g_esp + 4), 8);
    avpe_verify_exit(0x000C8D60);
}

void sub_000CC8F0(void)
{
    avpe_verify_enter(0x000CC8F0);
    ret(DoProjectileLaunch(reg(EDI), g_esp + 4), 0x14);
    avpe_verify_exit(0x000CC8F0);
}

void sub_000CCDF0(void)
{
    avpe_verify_enter(0x000CCDF0);
    ret(DoDirectAttack(reg(EAX), reg(ECX), g_esp + 4), 8);
    avpe_verify_exit(0x000CCDF0);
}

void sub_000CDC90(void)
{
    avpe_verify_enter(0x000CDC90);
    ret(DoDirectAttackFX(reg(EBX), reg(EDI), g_esp + 4), 0xC);
    avpe_verify_exit(0x000CDC90);
}

void sub_000CDDD0(void)
{
    avpe_verify_enter(0x000CDDD0);
    ret(DoBleederBolt(reg(EBX), g_esp + 4), 0x10);
    avpe_verify_exit(0x000CDDD0);
}

void sub_000CD060(void)
{
    avpe_verify_enter(0x000CD060);
    ret(DoDirectBlastCircle(reg(EAX), g_esp + 4), 0x10);
    avpe_verify_exit(0x000CD060);
}

void sub_000CD920(void)
{
    avpe_verify_enter(0x000CD920);
    ret(DoAttackFX(g_esp + 4), 0x14);
    avpe_verify_exit(0x000CD920);
}

/* 0x000CDDB0  GWeapon::DoHarmAuraFX (eax: this): the harm aura effect, if
 * any, switches to the attack emitter (+0x84) and restarts (its slot 34, a
 * tail jump). */
void sub_000CDDB0(void)
{
    avpe_verify_enter(0x000CDDB0);
    const uint32_t self = reg(EAX);
    const uint32_t fx = m32(self + 0x350);
    if (!fx) {
        ret(self, 0);
    } else {
        m32(fx + 0x84) = m32(self + 0x504);
        g_eax = m32(self + 0x504);
        g_ecx = fx;
        g_edx = m32(fx);
        tailjump(m32(m32(fx) + 4 * VSO_Slot34), 0);
    }
    avpe_verify_exit(0x000CDDB0);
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
/* 0x000CD2E0  DoDirectBlastArc__7GWeaponFRC7CVectorRC7CVectorffffP5GUnit
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000CD2E0(void)
{
    avpe_verify_enter(0x000CD2E0);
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

    esp = esp - 0xA0;
    eax = MEM32(esp + 0xAC);
    fp_push(MEMF(eax)); /* fld float */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0xAC);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xB0);
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ebp = 0; /* xor self */
    fp_push(MEMF(eax + 4)); /* fld float */
    PUSH32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x28);
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = MEM32(esp + 0x24);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x18) = eax;
    eax = MEM32(esi + 0x310);
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x2C);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(eax + 0x19C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEM32(esp + 0x20) = edx;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM32(esp + 0x10) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    fp_push(MEMF(ebx + 4)); /* fld float */
    MEM32(esp + 0xA4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x28);
    MEM32(esp + 0xA8) = eax;
    eax = MEM32(0x2F68D8);
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x2C);
    MEM32(esp + 0xAC) = ecx;
    if (eax != ebp) goto loc_000CD400; /* jne: not equal / not zero */

    edi = MEM32(0x304F5C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CD3F2u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == ebp) goto loc_000CD400; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    PUSH32(esp, ebp);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000CD400u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CD3FDu); } /* indirect call */
    }

loc_000CD400: ;
    eax = MEM32(esp + 0xD0);
    MEM32(0x304F4C) = ebp;
    ebp = MEM32(esi + 0xC);
    esi = MEM32(ebp + 0x18);
    MEM32(esp + 0x40) = esi;
    if (eax == 0) goto loc_000CD424; /* je: equal / zero */

    edx = MEM32(eax + 0x18);
    MEM32(esp + 0x14) = edx;
    goto loc_000CD42C;

loc_000CD424: ;
    MEM32(esp + 0x14) = 0;

loc_000CD42C: ;
    ecx = MEM32(esp + 0xB4);
    edx = MEM32(ecx + 0x310);
    eax = esp + 0x14;
    eax = MEM32(eax);
    MEM32(esp + 0x3C) = eax;
    eax = MEM32(edx + 0xC8);
    edi = 4;
    if (eax != 1) goto loc_000CD45A; /* jne: not equal / not zero */

    edi = 6;
    goto loc_000CD464;

loc_000CD45A: ;
    if (eax != 2) goto loc_000CD464; /* jne: not equal / not zero */

    edi = 0xC0006;

loc_000CD464: ;
    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xD8); PUSH32(esp, 0x000CD46Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CD469u); } /* indirect call */
    }

    eax = SX16(LO16(eax));
    MEM32(esp + 0x30) = eax;
    eax = MEM32(esp + 0xBC);
    MEM16(esp + 0x24) = LO16(esi);
    MEM32(esp + 0x28) = edi;
    fp_push(MEMF(eax)); /* fld float */
    MEM32(esp + 0x2C) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx)); /* fsub dword ptr [ebx] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 4)); /* fsub dword ptr [ebx + 4] */
    fp_top() = -fp_top(); /* fchs */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x000CD4A7u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* GetPitch__7GPosRotFRC7CVectorPC7CVector */

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000CD4C6; /* jp: parity */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_000CD4C6: ;
    edx = MEM32(esp + 0xC0);
    eax = MEM32(esp + 0x10);
    ecx = esp + 0x98;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    esi = esp + 0x44;
    PUSH32(esp, 0x000CD4E4u); RECOMP_ICALL_SAFE(0x000272C0u, _icall_esp); /* manual call 0x000272C0 */
    }

    fp_push(MEMF(esp + 0xC8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xCC)); /* fadd dword ptr [esp + 0xcc] */
    edi = MEM32(0x2CC2F8);
    ecx = esp + 0x24;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2FAA0);
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    edx = esp + 0xB0;
    PUSH32(esp, edx);
    PUSH32(esp, 0x304F48);
    PUSH32(esp, 0x000CD518u); RECOMP_ABI_CALL(0x000DD2B0u, lfn(0x000DD2B0u)); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CD750; /* je: equal / zero */

    ecx = MEM32(0x304F4C);
    eax = 0; /* xor self */
    MEM32(esp + 0xA0) = ecx;
    MEM32(esp + 0x34) = eax;
    if ((int32_t)ecx <= 0) goto loc_000CD750; /* jle: less or equal (signed <=) */

    goto loc_000CD543;

loc_000CD53D: ;
    ecx = MEM32(0x304F4C);

loc_000CD543: ;
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_000CD557; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000CD557; /* jl: less (signed <) */

    ecx = MEM32(0x304F48);
    ecx = ecx + eax * 4;
    goto loc_000CD55C;

loc_000CD557: ;
    ecx = 0x304F54;

loc_000CD55C: ;
    ecx = MEM32(ecx);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(MEM32(esp + 0x40));
    MEM32(esp + 0x14) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_000CD73C; /* je: equal / zero */

    if (ecx == MEM32(esp + 0x3C)) goto loc_000CD73C; /* je: equal / zero */

    edx = ecx;
    edx = edx >> 0x10;
    esi = MEM32(edx * 4 + 0x289E40);
    if (esi == 0) goto loc_000CD73C; /* je: equal / zero */

    edi = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CD593u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    edx = MEM32(esp + 0xB4);
    PUSH32(esp, esi);
    eax = esp + 0x14;
    PUSH32(esp, eax);
    ecx = esp + 0xA4;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ebx = esp + 0x28;
    eax = esp + 0xB4;
    PUSH32(esp, 0x000CD5B9u); RECOMP_ABI_CALL(0x000D8DF0u, lfn(0x000D8DF0u)); /* call 0x000D8DF0 */

    eax = MEM32(esp + 0x38);
    edi = MEM32(esp + 0x98);
    ebx = MEM32(esp + 0x9C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x000CD5D3u); RECOMP_ICALL_SAFE(0x00027270u, _icall_esp); /* manual call 0x00027270 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000CD613; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x38);
    edx = MEM32(esp + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD5E7u); RECOMP_ICALL_SAFE(0x00027270u, _icall_esp); /* manual call 0x00027270 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000CD613; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000CD5F7u); RECOMP_ICALL_SAFE(0x00027270u, _icall_esp); /* manual call 0x00027270 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000CD613; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0x38);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CD60Bu); RECOMP_ICALL_SAFE(0x00027270u, _icall_esp); /* manual call 0x00027270 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CD731; /* je: equal / zero */

loc_000CD613: ;
    fp_push(MEMF(esi + 0xD8)); /* fld float */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0xC4) - fp_top()); /* fsubr dword ptr [esp + 0xc4] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x40)); /* fsub dword ptr [ebp + 0x40] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x44)); /* fsub dword ptr [ebp + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000CD731; /* je: equal / zero */

    esi = MEM32(esp + 0x14);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    ecx = ebp;
    PUSH32(esp, 0x000CD65Fu); RECOMP_ABI_CALL(0x00030FE0u, lfn(0x00030FE0u)); /* HasClearShot__10GAvPObjectF8HGOBJECTP7GWeaponP8HGOBJECT */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CD731; /* je: equal / zero */

    eax = esp + 0x44;
    MEM32(esp + 0x44) = 0x43;
    MEM8(esp + 0x4C) = 6;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CD67Du); RECOMP_ICALL_SAFE(0x00049660u, _icall_esp); /* manual call 0x00049660 */
    }

    eax = MEM32(esp + 0x40);
    ecx = MEM32(esp + 0x3C);
    MEM32(esp + 0x50) = eax;
    eax = MEM32(esp + 0xB8);
    MEM32(esp + 0x54) = ecx;
    ecx = MEM32(eax);
    MEM32(esp + 0x48) = esi;
    esi = MEM32(esp + 0xB4);
    edx = MEM32(esi + 0x18);
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(esp + 0xBC);
    MEM32(esp + 0x58) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x64) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x68) = edx;
    edx = MEM32(esp + 0x18);
    MEM32(esp + 0x70) = ecx;
    ecx = MEM32(esp + 0x20);
    MEM32(esp + 0x6C) = eax;
    eax = MEM32(esp + 0x1C);
    MEM32(esp + 0x74) = edx;
    edx = MEM32(ebp);
    MEM32(esp + 0x7C) = ecx;
    ecx = ebp;
    MEM32(esp + 0x78) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x000CD6F5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CD6F2u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x80) = ecx;
    edx = MEM32(eax + 4);
    ecx = MEM32(esi + 0x428);
    MEM32(esp + 0x84) = edx;
    eax = MEM32(eax + 8);
    edx = MEM32(0x2F6858);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    edi = esp + 0x4C;
    MEM32(esp + 0x90) = eax;
    MEM32(esp + 0x9C) = ecx;
    PUSH32(esp, 0x000CD731u); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

loc_000CD731: ;
    eax = MEM32(esp + 0x34);
    ebx = MEM32(esp + 0xB8);

loc_000CD73C: ;
    ecx = MEM32(esp + 0xA0);
    eax++;
    MEM32(esp + 0x34) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000CD53D; /* jl: less (signed <) */

loc_000CD750: ;
    edi = MEM32(esp + 0xD0);
    if (edi == 0) goto loc_000CD8A4; /* je: equal / zero */

    eax = MEM32(esp + 0xC8);
    PUSH32(esp, eax);
    PUSH32(esp, ebp);
    esi = 0; /* xor self */
    eax = ebx;
    PUSH32(esp, 0x000CD771u); RECOMP_ABI_CALL(0x000D8D40u, lfn(0x000D8D40u)); /* call 0x000D8D40 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CD8A4; /* je: equal / zero */

    esi = MEM32(esp + 0xD0);
    edi = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CD789u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    ecx = esi;
    fp_push(MEMF(ecx + 0xD8)); /* fld float */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0xC4) - fp_top()); /* fsubr dword ptr [esp + 0xc4] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x40)); /* fsub dword ptr [ebp + 0x40] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x44)); /* fsub dword ptr [ebp + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000CD8A4; /* je: equal / zero */

    esi = MEM32(esp + 0x3C);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    ecx = ebp;
    PUSH32(esp, 0x000CD7D7u); RECOMP_ABI_CALL(0x00030FE0u, lfn(0x00030FE0u)); /* HasClearShot__10GAvPObjectF8HGOBJECTP7GWeaponP8HGOBJECT */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CD8A4; /* je: equal / zero */

    eax = esp + 0x44;
    MEM32(esp + 0x44) = 0x43;
    MEM8(esp + 0x4C) = 6;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CD7F5u); RECOMP_ICALL_SAFE(0x00049660u, _icall_esp); /* manual call 0x00049660 */
    }

    edx = MEM32(ebp + 0x18);
    ecx = MEM32(ebx);
    MEM32(esp + 0x48) = esi;
    MEM32(esp + 0x54) = esi;
    esi = MEM32(esp + 0xB4);
    eax = MEM32(esi + 0x18);
    MEM32(esp + 0x50) = edx;
    edx = MEM32(ebx + 4);
    MEM32(esp + 0x58) = eax;
    eax = MEM32(ebx + 8);
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(esp + 0x1C);
    MEM32(esp + 0x60) = edx;
    edx = MEM32(esp + 0x20);
    MEM32(esp + 0x64) = eax;
    eax = MEM32(esp + 0x18);
    MEM32(esp + 0x6C) = ecx;
    MEM32(esp + 0x70) = edx;
    MEM32(esp + 0x78) = ecx;
    MEM32(esp + 0x7C) = edx;
    edx = MEM32(ebp);
    ecx = ebp;
    MEM32(esp + 0x68) = eax;
    MEM32(esp + 0x74) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x000CD852u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CD84Fu); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x80) = ecx;
    edx = MEM32(eax + 4);
    ecx = MEM32(esi + 0x428);
    MEM32(esp + 0x84) = edx;
    eax = MEM32(eax + 8);
    edx = ZX16(MEM16(esp + 0x4A));
    esi = MEM32(edx * 4 + 0x289E40);
    MEM32(esp + 0x94) = ecx;
    ecx = esp + 0x44;
    MEM32(esp + 0x88) = eax;
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x38); PUSH32(esp, 0x000CD894u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CD891u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CD8A4; /* je: equal / zero */

    edx = MEM32(esi);
    eax = esp + 0x44;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x000CD8A4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CD8A1u); } /* indirect call */
    }

loc_000CD8A4: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0xA0;
    esp += 36; { avpe_verify_exit(0x000CD2E0); return; } /* ret 32 */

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
/* 0x000CAC90  DoShotBlastFX__7GWeaponFP5GUnitRC7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000CAC90(void)
{
    avpe_verify_enter(0x000CAC90);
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

    esp = esp - 0x38;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x40);
    eax = MEM32(ebx + 0x310);
    ecx = MEM32(eax + 0x118);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x48);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(MEM32(ebp + 0x910));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp ecx, MEM32(ebp + 0x910) (32-bit) */
    ecx = MEM32(ebp + 0x8C);
    edx = MEM32(ecx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM8(esp + 0x13) = (CMP_LE(_fas, _fbs)) ? 1 : 0; /* setle */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x000CACC1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CACBEu); } /* indirect call */
    }

    MEM32(esp + 0x18) = eax;
    if ((int32_t)eax < 1) goto loc_000CB10C; /* jl: less (signed <) */

    edi = esp + 0x24;
    esi = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CACD9u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(esp + 0x54);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    MEM8(esp + 0x12) = 1;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_stack[(g_fp_top + 3) & 7] = fp_top(); fp_pop(); /* fstp st(3) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ebx + 0x43C)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000CAD2A; /* je: equal / zero */

    MEM8(esp + 0x12) = 0;

loc_000CAD2A: ;
    eax = MEM32(ebx + 0x424);
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    eax = eax - edx;
    edi = eax;
    edi = (uint32_t)(((int32_t)(edi)) >> ((1) & 31u));
    MEM32(esp + 0x1C) = edi;
    if ((int32_t)edi <= 0) goto loc_000CAE96; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x14) = edi;
    goto loc_000CAD50;

loc_000CAD50: ;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(LO8(eax));
    esi = MEM32(edx * 4 + 0x26AFA0);
    ecx = ZX8(HI8(eax));
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = MEM32(0x2CC280);
    ecx = ecx + esi;
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)MEM32(esp + 0x18));
      edx = (uint32_t)(_dividend % (uint32_t)MEM32(esp + 0x18)); }
    ecx = MEM32(ebp + 0x8C);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0x5C); PUSH32(esp, 0x000CAD93u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CAD90u); } /* indirect call */
    }

    edx = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esp + 0x40;
    PUSH32(esp, eax);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0x68); PUSH32(esp, 0x000CADA1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CAD9Eu); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x24) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x28) = edx;
    eax = MEM32(eax + 8);
    MEM32(esp + 0x2C) = eax;
    SET_LO8(eax, MEM8(esp + 0x12));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CAE11; /* je: equal / zero */

    ebp = MEM32(ebx + 0x4CC);
    edi = MEM32(ebp + 4);
    esi = MEM32(ebp + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CADCEu); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_000CADE9; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = 0;
    edx = eax;
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000CADE5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CADE2u); } /* indirect call */
    }

    esi = eax;
    goto loc_000CADEB;

loc_000CADE9: ;
    esi = 0; /* xor self */

loc_000CADEB: ;
    ebp = MEM32(ebp + 8);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    MEM32(esi + 0x1C) = ebp;
    { uint32_t _icall_target = MEM32(edx + 0x7C); PUSH32(esp, 0x000CADFAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CADF7u); } /* indirect call */
    }

    eax = MEM32(esp + 0x54);
    edx = esp + 0x24;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CAE09u); RECOMP_ICALL_SAFE(0x0011B240u, _icall_esp); /* SetEndPoints__5GBeamFRC7CVectorRC7CVector */ /* manual call 0x0011B240 */
    }

    ebp = MEM32(esp + 0x50);
    edi = MEM32(esp + 0x1C);

loc_000CAE11: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CAE8C; /* je: equal / zero */

    eax = MEM32(esp + 0x54);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esp + 0x24;
    PUSH32(esp, ecx);
    eax = esp + 0x38;
    ecx = esp + 0x2C;
    esi = ebx;
    PUSH32(esp, 0x000CAE32u); RECOMP_ICALL_SAFE(0x000C8D60u, _icall_esp); /* GetDeflectionData__7GWeaponFRC7CVectorRC7CVectorR7CVector */ /* manual call 0x000C8D60 */
    }

    edx = esp + 0x30;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = esp + 0x28;
    PUSH32(esp, eax);
    eax = ebx;
    PUSH32(esp, 0x000CAE43u); RECOMP_ICALL_SAFE(0x000C8EC0u, _icall_esp); /* DoDeflectionBeam__7GWeaponFRC7CVectorRC7CVector */ /* manual call 0x000C8EC0 */
    }

    ecx = MEM32(ebx + 0x404);
    if (ecx == 0) goto loc_000CAE61; /* je: equal / zero */

    eax = MEM32(0x2F6834);
    edx = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    esi = esp + 0x28;
    PUSH32(esp, 0x000CAE61u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_000CAE61: ;
    eax = MEM32(ebx + 0x4E4);
    if (eax == 0) goto loc_000CAE8C; /* je: equal / zero */

    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = 0;
    ecx = MEM32(ebx + 0x4E4);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CAE80u); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    edx = MEM32(eax);
    ecx = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x000CAE8Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CAE89u); } /* indirect call */
    }

loc_000CAE8C: ;
    MEM32(esp + 0x14) = MEM32(esp + 0x14) - 1;
    if ((((uint32_t)(MEM32(esp + 0x14))) != 0)) goto loc_000CAD50; /* jne: not equal / not zero */

loc_000CAE96: ;
    ecx = MEM32(ebp + 0x8C);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x6C); PUSH32(esp, 0x000CAEA1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CAE9Eu); } /* indirect call */
    }

    MEM32(esp + 0x1C) = eax;
    if ((int32_t)edi <= 0) goto loc_000CB10C; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x18) = edi;

loc_000CAEB1: ;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(LO8(eax));
    esi = MEM32(edx * 4 + 0x26AFA0);
    ecx = ZX8(HI8(eax));
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = MEM32(0x2CC280);
    ecx = ecx + esi;
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)MEM32(esp + 0x1C));
      edx = (uint32_t)(_dividend % (uint32_t)MEM32(esp + 0x1C)); }
    ecx = MEM32(ebp + 0x8C);
    eax = MEM32(ecx);
    esi = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0x70); PUSH32(esp, 0x000CAEF9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CAEF6u); } /* indirect call */
    }

    SET_LO8(eax, MEM8(esp + 0x12));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CAF7D; /* je: equal / zero */

    esi = MEM32(0x2C9E40);
    edi = MEM32(ebx + 0x4CC);
    ecx = MEM32(esi + 4);
    ebp = MEM32(edi + 4);
    eax = 0; /* xor self */
    ebx = ecx + -1;

loc_000CAF18: ;
    if ((int32_t)eax > (int32_t)ebx) goto loc_000CAF27; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000CAF27; /* jl: less (signed <) */

    ecx = MEM32(esi);
    ecx = ecx + eax * 4;
    goto loc_000CAF2A;

loc_000CAF27: ;
    ecx = esi + 0xC;

loc_000CAF2A: ;
    edx = MEM32(ecx);
    if (edx == 0) goto loc_000CAF55; /* je: equal / zero */

    if (MEM32(edx) == ebp) goto loc_000CAF37; /* je: equal / zero */

    eax++;
    goto loc_000CAF18;

loc_000CAF37: ;
    if (edx == 0) goto loc_000CAF55; /* je: equal / zero */

    eax = MEM32(edi + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x58);
    eax = esp;
    MEM32(eax) = 0;
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x000CAF51u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CAF4Eu); } /* indirect call */
    }

    esi = eax;
    goto loc_000CAF57;

loc_000CAF55: ;
    esi = 0; /* xor self */

loc_000CAF57: ;
    edi = MEM32(edi + 8);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    MEM32(esi + 0x1C) = edi;
    { uint32_t _icall_target = MEM32(edx + 0x7C); PUSH32(esp, 0x000CAF66u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CAF63u); } /* indirect call */
    }

    eax = MEM32(esp + 0x54);
    edx = esp + 0x24;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CAF75u); RECOMP_ICALL_SAFE(0x0011B240u, _icall_esp); /* SetEndPoints__5GBeamFRC7CVectorRC7CVector */ /* manual call 0x0011B240 */
    }

    ebx = MEM32(esp + 0x4C);
    ebp = MEM32(esp + 0x50);

loc_000CAF7D: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CB102; /* je: equal / zero */

    eax = MEM32(esp + 0x54);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esp + 0x24;
    PUSH32(esp, ecx);
    eax = esp + 0x38;
    ecx = esp + 0x2C;
    esi = ebx;
    PUSH32(esp, 0x000CAFA2u); RECOMP_ICALL_SAFE(0x000C8D60u, _icall_esp); /* GetDeflectionData__7GWeaponFRC7CVectorRC7CVectorR7CVector */ /* manual call 0x000C8D60 */
    }

    eax = MEM32(ebx + 0xF0);
    MEM32(esp + 0x14) = ebx;
    if (eax != 0) goto loc_000CAFB7; /* jne: not equal / not zero */

    edx = MEM32(ebx + 0xC);
    MEM32(esp + 0x14) = edx;

loc_000CAFB7: ;
    esi = MEM32(0x2C9E40);
    edi = MEM32(ebx + 0x4E0);
    edx = MEM32(esi + 4);
    ebp = MEM32(edi + 4);
    eax = 0; /* xor self */
    ecx = edx + -1;
    edi = edi;

loc_000CAFD0: ;
    if ((int32_t)eax > (int32_t)ecx) goto loc_000CAFDF; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000CAFDF; /* jl: less (signed <) */

    edx = MEM32(esi);
    edx = edx + eax * 4;
    goto loc_000CAFE2;

loc_000CAFDF: ;
    edx = esi + 0xC;

loc_000CAFE2: ;
    edx = MEM32(edx);
    if (edx == 0) goto loc_000CB00D; /* je: equal / zero */

    if (MEM32(edx) == ebp) goto loc_000CAFEF; /* je: equal / zero */

    eax++;
    goto loc_000CAFD0;

loc_000CAFEF: ;
    if (edx == 0) goto loc_000CB00D; /* je: equal / zero */

    eax = MEM32(edi + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x20);
    eax = esp;
    MEM32(eax) = 0;
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x000CB009u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CB006u); } /* indirect call */
    }

    esi = eax;
    goto loc_000CB00F;

loc_000CB00D: ;
    esi = 0; /* xor self */

loc_000CB00F: ;
    edi = MEM32(edi + 8);
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    MEM32(esi + 0x1C) = edi;
    { uint32_t _icall_target = MEM32(eax + 0x7C); PUSH32(esp, 0x000CB01Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CB01Bu); } /* indirect call */
    }

    eax = esp + 0x30;
    edx = esp + 0x24;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CB02Du); RECOMP_ICALL_SAFE(0x0011B240u, _icall_esp); /* SetEndPoints__5GBeamFRC7CVectorRC7CVector */ /* manual call 0x0011B240 */
    }

    ecx = MEM32(ebx + 0x404);
    if (ecx == 0) goto loc_000CB081; /* je: equal / zero */

    edx = ecx;
    edx = edx & 0xFF;
    eax = MEM32(edx * 4 + 0x2CC370);
    if (eax == 0) goto loc_000CB081; /* je: equal / zero */

loc_000CB050: ;
    if (MEM32(eax + 4) == ecx) goto loc_000CB05E; /* je: equal / zero */

    eax = MEM32(eax + 0x18);
    if (eax != 0) goto loc_000CB050; /* jne: not equal / not zero */

    goto loc_000CB081;

loc_000CB05E: ;
    if (eax == 0) goto loc_000CB081; /* je: equal / zero */

    ecx = esp + 0x24;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    eax = MEM32(0x2F6834);
    edx = esp + 0x2C;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    MEM32(ecx) = 0;
    PUSH32(esp, 0x000CB081u); RECOMP_ABI_CALL(0x000E16C0u, lfn(0x000E16C0u)); /* call 0x000E16C0 */

loc_000CB081: ;
    edi = MEM32(ebx + 0x4E4);
    if (edi == 0) goto loc_000CB0FE; /* je: equal / zero */

    ecx = MEM32(0x27CFEC);
    eax = 0; /* xor self */
    MEM32(esp + 0x14) = eax;
    if (ecx != eax) goto loc_000CB0A2; /* jne: not equal / not zero */

    ecx = MEM32(edi + 0x10);
    MEM32(esp + 0x14) = ecx;

loc_000CB0A2: ;
    esi = MEM32(0x2C9E40);
    ecx = MEM32(esi + 4);
    ebp = MEM32(edi + 4);
    ecx--;
    MEM32(esp + 0x20) = ecx;

loc_000CB0B3: ;
    if ((int32_t)eax > (int32_t)MEM32(esp + 0x20)) goto loc_000CB0C4; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000CB0C4; /* jl: less (signed <) */

    edx = MEM32(esi);
    ecx = edx + eax * 4;
    goto loc_000CB0C7;

loc_000CB0C4: ;
    ecx = esi + 0xC;

loc_000CB0C7: ;
    edx = MEM32(ecx);
    if (edx == 0) goto loc_000CB0EA; /* je: equal / zero */

    if (MEM32(edx) == ebp) goto loc_000CB0D4; /* je: equal / zero */

    eax++;
    goto loc_000CB0B3;

loc_000CB0D4: ;
    if (edx == 0) goto loc_000CB0EA; /* je: equal / zero */

    eax = MEM32(edi + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x1C);
    PUSH32(esp, eax);
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x000CB0E8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CB0E5u); } /* indirect call */
    }

    goto loc_000CB0EC;

loc_000CB0EA: ;
    eax = 0; /* xor self */

loc_000CB0EC: ;
    ecx = MEM32(edi + 8);
    MEM32(eax + 0x1C) = ecx;
    edx = MEM32(eax);
    ecx = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x000CB0FEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CB0FBu); } /* indirect call */
    }

loc_000CB0FE: ;
    ebp = MEM32(esp + 0x50);

loc_000CB102: ;
    MEM32(esp + 0x18) = MEM32(esp + 0x18) - 1;
    if ((((uint32_t)(MEM32(esp + 0x18))) != 0)) goto loc_000CAEB1; /* jne: not equal / not zero */

loc_000CB10C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x38;
    esp += 16; { avpe_verify_exit(0x000CAC90); return; } /* ret 12 */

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

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x000CB7E0  GetTorrentSolidStateBeamPositions__7GWeaponFR7CVectorR7CVectoribf
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000CB7E0(void)
{
    avpe_verify_enter(0x000CB7E0);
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

    eax = MEM32(0x2F67F0);
    ecx = MEM32(esp + 4);
    esp = esp - 0x58;
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x20C);
    if (edi == MEM32(esi + 0x388)) goto loc_000CB94F; /* je: equal / zero */

    eax = MEM32(esi + 0xC);
    ecx = MEM32(eax + 0x8C);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, 0);
    ebp = esp + 0xC;
    PUSH32(esp, ebp);
    ebp = MEM32(0x305260);
    eax = eax + 0x70;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x60); PUSH32(esp, 0x000CB820u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CB81Du); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = esi + 0x38C;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = MEM32(esi + 0xC);
    ecx = MEM32(eax + 0x8C);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ebp = esp + 0xC;
    PUSH32(esp, ebp);
    ebp = MEM32(0x305264);
    eax = eax + 0x70;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x60); PUSH32(esp, 0x000CB856u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CB853u); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = esi + 0x398;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = MEM32(esi + 0xC);
    ecx = MEM32(eax + 0x8C);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ebp = esp + 0xC;
    PUSH32(esp, ebp);
    ebp = MEM32(0x305268);
    eax = eax + 0x70;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x60); PUSH32(esp, 0x000CB88Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CB889u); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = esi + 0x3A4;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = MEM32(esi + 0xC);
    ecx = MEM32(eax + 0x8C);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ebp = esp + 0xC;
    PUSH32(esp, ebp);
    ebp = MEM32(0x30526C);
    eax = eax + 0x70;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x60); PUSH32(esp, 0x000CB8C2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CB8BFu); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = esi + 0x3B0;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = MEM32(esi + 0xC);
    ecx = MEM32(eax + 0x8C);
    edx = MEM32(ecx);
    eax = eax + 0x70;
    ebp = esp + 8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    ebp = MEM32(0x305270);
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x60); PUSH32(esp, 0x000CB8F8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CB8F5u); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = esi + 0x3BC;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = MEM32(esi + 0xC);
    ecx = MEM32(eax + 0x8C);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ebp = esp + 0xC;
    PUSH32(esp, ebp);
    ebp = MEM32(0x305274);
    eax = eax + 0x70;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x60); PUSH32(esp, 0x000CB92Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CB92Bu); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = esi + 0x3C8;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    ecx = MEM32(esp + 0x64);
    MEM32(esi + 0x388) = edi;
    POP32(esp, ebp);

loc_000CB94F: ;
    SET_LO8(eax, MEM8(esp + 0x68));
    POP32(esp, edi);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CB9A8; /* je: equal / zero */

    edx = esi + 0x38C;
    eax = MEM32(edx);
    MEM32(esp + 4) = eax;
    eax = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 8) = eax;
    MEM32(esp + 0xC) = edx;
    eax = esi + 0x398;
    edx = MEM32(eax);
    MEM32(esp + 0x40) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x44) = edx;
    edx = esi + 0x3A4;
    MEM32(esp + 0x48) = eax;
    eax = MEM32(edx);
    MEM32(esp + 0x34) = eax;
    eax = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x3C) = edx;
    goto loc_000CB9F6;

loc_000CB9A8: ;
    eax = esi + 0x3B0;
    edx = MEM32(eax);
    MEM32(esp + 4) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 8) = edx;
    MEM32(esp + 0xC) = eax;
    edx = esi + 0x3BC;
    eax = MEM32(edx);
    MEM32(esp + 0x40) = eax;
    eax = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x44) = eax;
    eax = esi + 0x3C8;
    MEM32(esp + 0x48) = edx;
    edx = MEM32(eax);
    MEM32(esp + 0x34) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x38) = edx;
    MEM32(esp + 0x3C) = eax;

loc_000CB9F6: ;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0x44)); /* fld float */
    MEM32(esp + 0x4C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0x48)); /* fld float */
    MEM32(esp + 0x50) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x34)); /* fld float */
    MEM32(esp + 0x54) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x28);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    MEM32(esp + 0x40) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x2C);
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    MEM32(esp + 0x44) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x30);
    fp_push(MEMF(esp + 0x30)); /* fld float */
    MEM32(esp + 0x48) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x34);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM32(esp + 0x10) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x38);
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    MEM32(esp + 0x14) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    eax = MEM32(esp + 0x60);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x3C);
    MEM32(esp + 0x18) = edx;
    edx = eax;
    edx = edx & 0x80000003u;
    if ((((int32_t)(((uint32_t)(edx)))) >= 0)) goto loc_000CBADB; /* jns: not sign (positive) */

    edx--;
    edx = edx | 0xFFFFFFFCu;
    edx++;

loc_000CBADB: ;
    MEM32(esp + 0x64) = edx;
    fp_push((double)SMEM32(esp + 0x64)); /* fild */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    edx = edx & 3;
    eax = eax + edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252050)); /* fmul dword ptr [0x252050] */
    eax = (uint32_t)(((int32_t)(eax)) >> ((2) & 31u));
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(esp + 0x64) = eax;
    eax = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x64)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252050)); /* fmul dword ptr [0x252050] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x37C)); /* fmul dword ptr [esi + 0x37c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x378)); /* fadd dword ptr [esi + 0x378] */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x64)); /* fmul dword ptr [esp + 0x64] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x64)); /* fmul dword ptr [esp + 0x64] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x64)); /* fmul dword ptr [esp + 0x64] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 4)); /* fadd dword ptr [esp + 4] */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x40)); /* fadd dword ptr [esp + 0x40] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x4C);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEM32(eax) = edx;
    edx = MEM32(esp + 0x50);
    MEM32(eax + 4) = edx;
    edx = MEM32(esp + 0x54);
    MEM32(eax + 8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x4C);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x50);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 8)); /* fadd dword ptr [ebx + 8] */
    MEM32(ecx) = eax;
    MEM32(ecx + 4) = edx;
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x54);
    MEM32(ecx + 8) = eax;
    esp = esp + 0x58;
    esp += 20; { avpe_verify_exit(0x000CB7E0); return; } /* ret 16 */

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

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x000CBC40  sub_000CBC40
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000CBC40(void)
{
    avpe_verify_enter(0x000CBC40);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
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

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0xE4;
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 8);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    esi = esp + 0x80;
    ebx = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000CBC63u); RECOMP_ICALL_SAFE(0x000C8C70u, _icall_esp); /* GetAttackPos__7GWeaponFR7CVectori */ /* manual call 0x000C8C70 */
    }

    ecx = MEM32(edi + 0xC);
    eax = MEM32(ecx);
    edx = esp + 0x58;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0xD4); PUSH32(esp, 0x000CBC73u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CBC6Du); } /* indirect call */
    }

    fp_push(MEMF(edi + 0x320)); /* fld float */
    esi = MEM32(edi + 0x310);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x168)); /* fsub dword ptr [esi + 0x168] */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(edi + 0x330)); /* fdiv dword ptr [edi + 0x330] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    fp_push(MEMF(edi + 0x36C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x370)); /* fsub dword ptr [edi + 0x370] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x370)); /* fadd dword ptr [edi + 0x370] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x18C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x188)); /* fsub dword ptr [esi + 0x188] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x188)); /* fadd dword ptr [esi + 0x188] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x2C)); /* fsub dword ptr [esp + 0x2c] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000CBCEEu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000CBD0D; /* jp: parity */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_000CBD0D: ;
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000CBD20u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000CBD3F; /* jp: parity */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */

loc_000CBD3F: ;
    fp_push(MEMF(esi + 0xF8)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if ((int32_t)ebx <= 0) goto loc_000CC3B8; /* jle: less or equal (signed <=) */

    edi = MEM32(0x2CC280);
    MEM32(esp + 0x44) = ebx;
    ebx = MEM32(0x2CC284);
    goto loc_000CBD70;

loc_000CBD70: ;
    ebx = ebx + 0x30003;
    eax = ZX8(HI8(ebx));
    edx = MEM32(eax * 4 + 0x26AFA0);
    ecx = ZX8(LO8(ebx));
    edx = edx + MEM32(ecx * 4 + 0x26AFA0);
    edi = edi + edx;
    eax = edi;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x1C) = eax;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */

loc_000CBD9D: ;
    MEM32(0x2CC284) = ebx;
    MEM32(0x2CC280) = edi;
    if (CMP_GE(_fas, _fbs)) goto loc_000CBDB1; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000CBDB1: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ecx = MEM32(ebp + 8);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x48)); /* fmul dword ptr [esp + 0x48] */
    fp_push(MEMF(ecx + 0x35C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x206AE4)); /* fsub dword ptr [0x206ae4] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000CBE21; /* jne: not equal / not zero */

    fp_push(MEMF(0x206AE4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x35C)); /* fadd dword ptr [ecx + 0x35c] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000CBE21; /* jp: parity */

    ebx = ebx + 0x30003;
    fp_pop(); /* fstp st(0) */
    ecx = ZX8(HI8(ebx));
    eax = MEM32(ecx * 4 + 0x26AFA0);
    edx = ZX8(LO8(ebx));
    eax = eax + MEM32(edx * 4 + 0x26AFA0);
    edi = edi + eax;
    ecx = edi;
    ecx = ecx & 0xFFFFFF;
    MEM32(esp + 0x1C) = ecx;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(0);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp ecx, 0 (32-bit) */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    goto loc_000CBD9D;

loc_000CBE21: ;
    MEMF(ecx + 0x35C) = (float)fp_top(); /* fst */
    eax = MEM32(esp + 0x5C);
    fp_push(MEMF(esp + 0x60)); /* fld float */
    edx = MEM32(esp + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x2C)); /* fsub dword ptr [esp + 0x2c] */
    MEM32(esp + 0x88) = eax;
    eax = MEM32(ecx + 0x310);
    MEM32(esp + 0x84) = edx;
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(eax + 0xF8)); /* fld float */
    edx = MEM32(esp + 0x60);
    fp_push(MEMF(esp + 0x84)); /* fld float */
    eax = MEM32(esp + 0x7C);
    fp_top() = cos(fp_top()); /* fcos */
    edi = MEM32(0x2CC280);
    ebx = MEM32(0x2CC284);
    MEM32(esp + 0x8C) = edx;
    edx = MEM32(esp + 0x78);
    MEM32(esp + 0x24) = eax;
    eax = MEM32(ecx + 0x364);
    MEM32(esp + 0x20) = edx;
    edx = MEM32(esp + 0x80);
    MEM32(esp + 0x28) = edx;
    MEM32(esp + 0x30) = 0;
    MEM32(esp + 0x40) = 0;
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 3) & 7]; g_fp_stack[(g_fp_top + 3) & 7] = _t; } /* fxch st(3) */
    fp_top() = cos(fp_top()); /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x84)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x54)); /* fmul dword ptr [esp + 0x54] */
    fp_push(MEMF(ecx + 0x360)); /* fld float */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if ((int32_t)eax <= 0) goto loc_000CC3AE; /* jle: less or equal (signed <=) */

loc_000CBF10: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM8(esp + 0xE) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x68)); /* fadd dword ptr [esp + 0x68] */
    MEM8(esp + 0xF) = 0;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x6C)); /* fadd dword ptr [esp + 0x6c] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x206AE8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x30)); /* fadd dword ptr [esp + 0x30] */
    MEMF(esp + 0x30) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206AEC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206aec] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000CBF66; /* jne: not equal / not zero */

    MEM8(esp + 0xE) = 1;
    MEM32(esp + 0x30) = 0;

loc_000CBF66: ;
    esi = MEM32(esp + 0x20);
    ecx = MEM32(esp + 0x24);
    edx = MEM32(esp + 0x28);
    esp = esp - 0xC;
    eax = esp;
    MEM32(eax) = esi;
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = edx;
    eax = MEM32(0x2F6880);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000CBF8Au); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000CBFA0; /* jne: not equal / not zero */

    MEM8(esp + 0xF) = 1;
    goto loc_000CBFAC;

loc_000CBFA0: ;
    SET_LO8(eax, MEM8(esp + 0xE));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CC394; /* je: equal / zero */

loc_000CBFAC: ;
    ebx = ebx + 0x30003;
    ecx = ZX8(HI8(ebx));
    eax = MEM32(ecx * 4 + 0x26AFA0);
    edx = ZX8(LO8(ebx));
    eax = eax + MEM32(edx * 4 + 0x26AFA0);
    edi = edi + eax;
    ecx = edi;
    ecx = ecx & 0xFFFFFF;
    MEM32(esp + 0x1C) = ecx;
    MEM32(0x2CC284) = ebx;
    MEM32(0x2CC280) = edi;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    if ((int32_t)ecx >= 0) goto loc_000CBFEE; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000CBFEE: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000CC38C; /* jne: not equal / not zero */

    MEM8(esp + 0xE) = 0;

loc_000CC008: ;
    SET_LO8(eax, 0); /* xor self */

loc_000CC010: ;
    SET_LO8(ecx, MEM8(esp + 0xE));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CC020; /* je: equal / zero */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000CC1A0; /* jne: not equal / not zero */

loc_000CC020: ;
    edx = MEM32(esp + 0x24);
    eax = MEM32(esp + 0x28);
    ebx = ebx + 0x30003;
    ecx = ZX8(HI8(ebx));
    MEM32(esp + 0x38) = edx;
    edx = ZX8(LO8(ebx));
    MEM32(esp + 0x3C) = eax;
    eax = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax + MEM32(edx * 4 + 0x26AFA0);
    edi = edi + eax;
    ecx = edi;
    ecx = ecx & 0xFFFFFF;
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x34) = esi;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    if ((int32_t)ecx >= 0) goto loc_000CC06A; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000CC06A: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    ebx = ebx + 0x30003;
    edx = ZX8(HI8(ebx));
    ecx = MEM32(edx * 4 + 0x26AFA0);
    eax = ZX8(LO8(ebx));
    edx = MEM32(eax * 4 + 0x26AFA0);
    ecx = ecx + edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x304F40)); /* fmul dword ptr [0x304f40] */
    edi = edi + ecx;
    edx = edi;
    edx = edx & 0xFFFFFF;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x206AF0)); /* fsub dword ptr [0x206af0] */
    MEM32(esp + 0x1C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    if ((int32_t)edx >= 0) goto loc_000CC0BC; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000CC0BC: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    MEM8(esp + 0xE) = 1;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x304F40)); /* fmul dword ptr [0x304f40] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x206AF0)); /* fsub dword ptr [0x206af0] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x38)); /* fadd dword ptr [esp + 0x38] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x78)); /* fsub dword ptr [esp + 0x78] */
    MEMF(esp + 0xD8) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x7C)); /* fsub dword ptr [esp + 0x7c] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0xD8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xD8)); /* fmul dword ptr [esp + 0xd8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x64)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x64] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000CC11A; /* jnp: not parity */

    MEM8(esp + 0xE) = 0;

loc_000CC11A: ;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0xE4) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = -fp_top(); /* fchs */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x2070CC)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000CC138u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000CC14B; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_000CC14B: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x18] */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000CC182; /* jp: parity */

    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000CC17B; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000CC008; /* jp: parity */

    SET_LO8(eax, 1);
    goto loc_000CC010;

loc_000CC17B: ;
    fp_pop(); /* fstp st(0) */
    goto loc_000CC008;

loc_000CC182: ;
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000CC197; /* je: equal / zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000CC199; /* jnp: not parity */

    goto loc_000CC008;

loc_000CC197: ;
    fp_pop(); /* fstp st(0) */

loc_000CC199: ;
    SET_LO8(eax, 1);
    goto loc_000CC010;

loc_000CC1A0: ;
    eax = MEM32(ebp + 8);
    fp_push(MEMF(0x206AF4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEM32(0x2CC280) = edi;
    MEM32(0x2CC284) = ebx;
    ecx = MEM32(eax + 0x4F0);
    if (ecx == 0) goto loc_000CC38A; /* je: equal / zero */

    edx = MEM32(esp + 0x38);
    MEMF(esp + 0xC8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = ZX16(MEM16(0x304F5A));
    esi = MEM32(eax * 4 + 0x289E40);
    ecx = MEM32(esp + 0x34);
    MEM32(esp + 0xC4) = edx;
    edx = MEM32(ebp + 8);
    eax = MEM32(edx + 0x4F4);
    MEM32(esp + 0x90) = 0x3F800000;
    MEM32(esp + 0x94) = 0;
    MEM32(esp + 0x98) = 0;
    MEM32(esp + 0x9C) = 0;
    MEM32(esp + 0xA0) = 0;
    MEM32(esp + 0xA4) = 0x3F800000;
    MEM32(esp + 0xA8) = 0;
    MEM32(esp + 0xAC) = 0;
    MEM32(esp + 0xB0) = 0;
    MEM32(esp + 0xB4) = 0;
    MEM32(esp + 0xB8) = 0x3F800000;
    MEM32(esp + 0xBC) = 0;
    MEM32(esp + 0xCC) = 0x3F800000;
    MEM32(esp + 0xC0) = ecx;
    if (eax == 0) goto loc_000CC303; /* je: equal / zero */

    eax = MEM32(edx + 0x4FC);
    MEM32(esp + 0x10) = 0;
    if ((int32_t)eax <= 0) goto loc_000CC303; /* jle: less or equal (signed <=) */

loc_000CC2A0: ;
    ecx = MEM32(edx + 0x4F4);
    if (ecx == 0) goto loc_000CC2F0; /* je: equal / zero */

    eax = MEM32(esi + 0x84);
    if (eax == 0) goto loc_000CC2F0; /* je: equal / zero */

    ebx = MEM32(eax + 0x60);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    MEM32(eax + 0x60) = ecx;
    ecx = esp + 0x98;
    PUSH32(esp, ecx);
    PUSH32(esp, 1);
    PUSH32(esp, esi);
    edi = esp + 0xA4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000CC2D8u); RECOMP_ICALL_SAFE(0x000F4210u, _icall_esp); /* manual call 0x000F4210 */
    }

    edx = MEM32(esi + 0x84);
    MEM32(edx + 0x60) = ebx;
    ebx = MEM32(0x2CC284);
    edi = MEM32(0x2CC280);
    edx = MEM32(ebp + 8);

loc_000CC2F0: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(edx + 0x4FC);
    eax++;
    MEM32(esp + 0x10) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000CC2A0; /* jl: less (signed <) */

loc_000CC303: ;
    eax = MEM32(edx + 0x4F8);
    if (eax == 0) goto loc_000CC38C; /* je: equal / zero */

    eax = MEM32(ebp + 8);
    ecx = MEM32(eax + 0x500);
    MEM32(esp + 0x10) = 0;
    if ((int32_t)ecx <= 0) goto loc_000CC38C; /* jle: less or equal (signed <=) */

loc_000CC322: ;
    ecx = MEM32(ebp + 8);
    ecx = MEM32(ecx + 0x4F8);
    if (ecx == 0) goto loc_000CC372; /* je: equal / zero */

    eax = MEM32(esi + 0x84);
    if (eax == 0) goto loc_000CC372; /* je: equal / zero */

    ebx = MEM32(eax + 0x60);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    edx = esp + 0x98;
    PUSH32(esp, edx);
    PUSH32(esp, 1);
    PUSH32(esp, esi);
    edi = esp + 0xA4;
    MEM32(eax + 0x60) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000CC35Du); RECOMP_ICALL_SAFE(0x000F4210u, _icall_esp); /* manual call 0x000F4210 */
    }

    eax = MEM32(esi + 0x84);
    MEM32(eax + 0x60) = ebx;
    ebx = MEM32(0x2CC284);
    edi = MEM32(0x2CC280);

loc_000CC372: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(ebp + 8);
    edx = MEM32(ecx + 0x500);
    eax++;
    MEM32(esp + 0x10) = eax;
    if ((int32_t)eax < (int32_t)edx) goto loc_000CC322; /* jl: less (signed <) */

    goto loc_000CC38C;

loc_000CC38A: ;
    fp_pop(); /* fstp st(0) */

loc_000CC38C: ;
    SET_LO8(eax, MEM8(esp + 0xF));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000CC3AE; /* jne: not equal / not zero */

loc_000CC394: ;
    eax = MEM32(esp + 0x40);
    edx = MEM32(ebp + 8);
    ecx = MEM32(edx + 0x364);
    eax++;
    MEM32(esp + 0x40) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000CBF10; /* jl: less (signed <) */

loc_000CC3AE: ;
    MEM32(esp + 0x44) = MEM32(esp + 0x44) - 1;
    if ((((uint32_t)(MEM32(esp + 0x44))) != 0)) goto loc_000CBD70; /* jne: not equal / not zero */

loc_000CC3B8: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000CBC40); return; } /* ret 4 */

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

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x000CC9F0  DoHyperPenetration__7GWeaponFRC7CVectorRC7CVectorR7CVectorb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000CC9F0(void)
{
    avpe_verify_enter(0x000CC9F0);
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

    esp = esp - 0xA4;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    ecx = MEM32(esp + 0xB4);
    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(edi + 4)); /* fld float */
    MEM32(esp + 0x10) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(edi + 8)); /* fld float */
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    MEM32(esp + 0x18) = edx;
    edx = MEM32(ebx + 0x518);
    fp_push(MEMF(edx + 0xD8)); /* fld float */
    MEM32(esp + 0x3C) = edx;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    SET_LO8(edx, MEM8(esp + 0xB8));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000CCAB9; /* jne: not equal / not zero */

    edx = MEM32(ebx + 0x310);
    fp_top() = RECOMP_FP_PC(MEMF(edx + 0xF8) / fp_top()); /* fdivr dword ptr [edx + 0xf8] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */

loc_000CCAB9: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 4)); /* fadd dword ptr [ecx + 4] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 8)); /* fadd dword ptr [ecx + 8] */
    ecx = MEM32(esp + 0x1C);
    MEM32(eax) = ecx;
    MEM32(eax + 4) = edx;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    MEM32(eax + 8) = ecx;
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    PUSH32(esp, 0x000CCAFCu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    ebp = eax;
    eax = edi;
    edi = MEM32(esp + 0xB4);
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    esi = esp + 0x4C;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    ecx = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CCB32u); RECOMP_ICALL_SAFE(0x0005CC60u, _icall_esp); /* manual call 0x0005CC60 */
    }

    edx = MEM32(edi);
    eax = MEM32(edi + 4);
    ecx = MEM32(edi + 8);
    MEM32(esp + 0x10) = edx;
    edx = MEM32(ebx + 0xC);
    MEM32(esp + 0x18) = ecx;
    ecx = ZX16(MEM16(edx + 0x18));
    esi = 0; /* xor self */
    MEM32(esp + 0x14) = eax;
    SET_LO8(eax, 0); /* xor self */
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x30) = esi;
    if ((int32_t)ebp <= (int32_t)esi) goto loc_000CCDDE; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x34) = ebp;
    goto loc_000CCB70;

loc_000CCB67: ;
    SET_LO8(eax, MEM8(esp + 0xF));
    goto loc_000CCB70;

loc_000CCB70: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    edx = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    ecx = MEM32(esp + 0x14);
    MEM32(esp + 0x40) = edx;
    edx = MEM32(esp + 0x18);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEM8(esp + 0x2B) = LO8(eax);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    esp = esp - 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    MEM32(esp + 0x50) = ecx;
    ecx = MEM32(esp + 0x1C);
    eax = esp;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x54) = edx;
    fp_push(MEMF(esp + 0x30)); /* fld float */
    edx = MEM32(esp + 0x20);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    MEM32(eax) = ecx;
    MEM32(eax + 4) = edx;
    edx = MEM32(0x2F6880);
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    edi = esi;
    MEM32(eax + 8) = ecx;
    PUSH32(esp, 0x000CCBD7u); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000CCBED; /* jne: not equal / not zero */

    SET_LO8(ecx, 1);
    MEM8(esp + 0xF) = LO8(ecx);
    esi = esi | 0xFFFFFFFFu;
    goto loc_000CCC1B;

loc_000CCBED: ;
    eax = MEM32(esp + 0x3C);
    edx = MEM32(0x2CC2F8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0x12);
    PUSH32(esp, eax);
    ecx = esp + 0xB8;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = esp + 0x24;
    PUSH32(esp, 0x000CCC0Eu); RECOMP_ICALL_SAFE(0x000DD560u, _icall_esp); /* manual call 0x000DD560 */
    }

    esi = MEM32(eax);
    _fa = (uint32_t)(esi); _fb = (uint32_t)(0);
    MEM8(esp + 0xF) = (CMP_NE(_fa, _fb)) ? 1 : 0; /* setne */
    SET_LO8(ecx, MEM8(esp + 0xF));

loc_000CCC1B: ;
    MEM32(esp + 0x2C) = esi;
    edx = ZX16(LO16(edi));
    ebp = ZX16(LO16(esi));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CCC4C; /* je: equal / zero */

    if (esi == 0xFFFFFFFFu) goto loc_000CCC3D; /* je: equal / zero */

    if (ebp == 0) goto loc_000CCC3D; /* je: equal / zero */

    if (ebp == 0xA) goto loc_000CCC3D; /* je: equal / zero */

    if (ebp == MEM32(esp + 0x38)) goto loc_000CCC4C; /* je: equal / zero */

loc_000CCC3D: ;
    eax = MEM32(esp + 0x30);
    eax++;
    MEM32(esp + 0x30) = eax;
    MEM32(ebx + 0x428) = eax;

loc_000CCC4C: ;
    SET_LO8(eax, MEM8(esp + 0x2B));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_000CCC5C; /* jne: not equal / not zero */

    if (edi == esi) goto loc_000CCDD4; /* je: equal / zero */

loc_000CCC5C: ;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CCC65; /* je: equal / zero */

    if (edi == 0xFFFFFFFFu) goto loc_000CCC88; /* je: equal / zero */

loc_000CCC65: ;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CCC6E; /* je: equal / zero */

    if (esi == 0xFFFFFFFFu) goto loc_000CCC88; /* je: equal / zero */

loc_000CCC6E: ;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CCC7B; /* je: equal / zero */

    if (edx == 0) goto loc_000CCC88; /* je: equal / zero */

    if (edx == 0xA) goto loc_000CCC88; /* je: equal / zero */

loc_000CCC7B: ;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CCCE7; /* je: equal / zero */

    if (ebp == 0) goto loc_000CCC88; /* je: equal / zero */

    if (ebp != 0xA) goto loc_000CCCE7; /* jne: not equal / not zero */

loc_000CCC88: ;
    ebp = MEM32(ebx + 0x4DC);
    if (ebp == 0) goto loc_000CCDD4; /* je: equal / zero */

    eax = MEM32(0x27CFEC);
    MEM32(esp + 0x2C) = 0;
    if (eax != 0) goto loc_000CCCAE; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x10);
    MEM32(esp + 0x2C) = eax;

loc_000CCCAE: ;
    edi = MEM32(ebp + 4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CCCB6u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_000CCCCE; /* je: equal / zero */

    ecx = MEM32(ebp + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x34);
    PUSH32(esp, ecx);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000CCCCCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CCCC9u); } /* indirect call */
    }

    goto loc_000CCCD0;

loc_000CCCCE: ;
    eax = 0; /* xor self */

loc_000CCCD0: ;
    edx = MEM32(ebp + 8);
    ecx = esp + 0x40;
    MEM32(eax + 0x1C) = edx;
    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x000CCCE2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CCCDFu); } /* indirect call */
    }

    goto loc_000CCDD4;

loc_000CCCE7: ;
    if (esi == 0) goto loc_000CCDD4; /* je: equal / zero */

    if (ebp != MEM32(esp + 0x38)) goto loc_000CCD01; /* jne: not equal / not zero */

    if (esi != MEM32(ebx + 0xDC)) goto loc_000CCDD4; /* jne: not equal / not zero */

loc_000CCD01: ;
    eax = esp + 0x58;
    MEM32(esp + 0x58) = 0x43;
    MEM8(esp + 0x60) = 6;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CCD17u); RECOMP_ICALL_SAFE(0x00049660u, _icall_esp); /* manual call 0x00049660 */
    }

    edx = MEM32(ebx + 0xC);
    ecx = MEM32(ebx + 0x18);
    MEM32(esp + 0x5C) = esi;
    eax = MEM32(edx + 0x18);
    edx = MEM32(esp + 0xB4);
    MEM32(esp + 0x64) = eax;
    eax = MEM32(edx);
    MEM32(esp + 0x6C) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x74) = ecx;
    ecx = MEM32(esp + 0x14);
    MEM32(esp + 0x70) = eax;
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0x80) = ecx;
    MEM32(esp + 0x8C) = ecx;
    ecx = MEM32(esp + 0x50);
    MEM32(esp + 0x7C) = eax;
    MEM32(esp + 0x88) = eax;
    eax = MEM32(esp + 0x4C);
    MEM32(esp + 0x78) = edx;
    edx = MEM32(esp + 0x18);
    MEM32(esp + 0x98) = ecx;
    ecx = ZX16(MEM16(esp + 0x2E));
    edi = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x94) = eax;
    eax = MEM32(ebx + 0x428);
    MEM32(esp + 0x84) = edx;
    MEM32(esp + 0x90) = edx;
    edx = MEM32(esp + 0x54);
    MEM32(esp + 0xA8) = eax;
    eax = esp + 0x58;
    MEM32(esp + 0x68) = esi;
    MEM32(esp + 0x9C) = edx;
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x38); PUSH32(esp, 0x000CCDC4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CCDC1u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CCDD4; /* je: equal / zero */

    edx = MEM32(edi);
    eax = esp + 0x58;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x000CCDD4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CCDD1u); } /* indirect call */
    }

loc_000CCDD4: ;
    MEM32(esp + 0x34) = MEM32(esp + 0x34) - 1;
    if ((((uint32_t)(MEM32(esp + 0x34))) != 0)) goto loc_000CCB67; /* jne: not equal / not zero */

loc_000CCDDE: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0xA4;
    esp += 12; { avpe_verify_exit(0x000CC9F0); return; } /* ret 8 */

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

/* 0x000C4200  GWeapon::GetHarmWeaponStats(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000C4200(void)
{
    avpe_verify_enter(0x000C4200);
    uint32_t in_eax = reg(EAX);
    m32(in_eax + 0x44) = 0;
    m32(in_eax + 0x40) = 0;
    m32(in_eax + 0x3C) = 0;
    m32(in_eax + 0x38) = 0;
    m32(in_eax + 0x34) = 0;
    m32(in_eax + 0x58) = 0;
    m32(in_eax + 0x54) = 0;
    m32(in_eax + 0x50) = 0;
    m32(in_eax + 0x4C) = 0;
    m32(in_eax + 0x48) = 0;
    m32(in_eax + 0x6C) = 0;
    m32(in_eax + 0x68) = 0;
    m32(in_eax + 0x64) = 0;
    m32(in_eax + 0x60) = 0;
    m32(in_eax + 0x5C) = 0;
    m32(in_eax + 0x80) = 0;
    m32(in_eax + 0x7C) = 0;
    m32(in_eax + 0x78) = 0;
    m32(in_eax + 0x74) = 0;
    m32(in_eax + 0x70) = 0;
    m32(in_eax + 0xD4) = 0x3FC8F5C3;
    m32(in_eax + 0xD8) = 0x3FC8F5C3;
    m32(in_eax + 0xF4) = 0x3F800000;
    m32(in_eax + 0xF8) = 0x3F800000;
    m32(in_eax + 0xFC) = 0x3F800000;
    m32(in_eax + 0x10C) = 0x14;
    m32(in_eax + 0x118) = 0x14;
    uint32_t vC4280 = m32(0x206B38);
    m32(in_eax + 0x84) = 0;
    m32(in_eax + 0x88) = 0;
    m32(in_eax + 0x8C) = 0;
    m32(in_eax + 0x94) = 0;
    m32(in_eax + 0x98) = 0;
    m32(in_eax + 0x9C) = 0;
    m32(in_eax + 0xA0) = 0;
    m32(in_eax + 0xA4) = 0;
    m32(in_eax + 0xA8) = 1;
    m32(in_eax + 0xAC) = 0;
    m32(in_eax + 0xB0) = 0;
    m32(in_eax + 0xB4) = 0;
    m32(in_eax + 0xB8) = 0;
    m32(in_eax + 0xBC) = 0;
    m32(in_eax + 0xC0) = 0;
    m32(in_eax + 0xC4) = 0;
    m32(in_eax + 0xC8) = 1;
    m32(in_eax + 0xCC) = 0;
    m32(in_eax + 0xD0) = 0;
    m32(in_eax + 0xDC) = 0x3E4CCCCD;
    m32(in_eax + 0xF0) = 0;
    m32(in_eax + 0x100) = 1;
    m32(in_eax + 0x104) = 0;
    m32(in_eax + 0x108) = 0;
    m32(in_eax + 0x110) = 0;
    m32(in_eax + 0x114) = 0;
    m32(in_eax + 0x11C) = 0;
    m32(in_eax + 0x120) = 0;
    m32(in_eax + 0x124) = 0;
    m32(in_eax + 0x128) = 0;
    m32(in_eax + 0x12C) = 0;
    m32(in_eax + 0x130) = 0;
    m32(in_eax + 0x134) = 0;
    m32(in_eax + 0x138) = 0;
    m32(in_eax + 0x13C) = 0;
    m32(in_eax + 0x140) = vC4280;
    m32(in_eax + 0x144) = 0;
    m32(in_eax + 0x148) = 0;
    m32(in_eax + 0x14C) = vC4280;
    m32(in_eax + 0x150) = 0;
    m32(in_eax + 0x154) = 0;
    m32(in_eax + 0x158) = vC4280;
    m32(in_eax + 0x15C) = 0;
    m32(in_eax + 0x160) = 0;
    m32(in_eax + 0x164) = 0;
    m32(in_eax + 0x168) = 0;
    m32(in_eax + 0x16C) = 0;
    m32(in_eax + 0x170) = 0;
    m32(in_eax + 0x174) = 0;
    m32(in_eax + 0x178) = 0;
    m32(in_eax + 0x17C) = 0;
    m32(in_eax + 0x180) = 0;
    m32(in_eax + 0x184) = 0;
    m32(in_eax + 0x188) = 0;
    m32(in_eax + 0x18C) = 0;
    m32(in_eax + 0x190) = 0;
    m32(in_eax + 0x194) = 0;
    m32(in_eax + 0x198) = 0;
    m32(in_eax + 0x19C) = 0;
    m32(in_eax + 0x1A0) = 0;
    m32(in_eax + 0x1A4) = 0;
    m32(in_eax + 0x1A8) = 0;
    m32(in_eax + 0x1AC) = 0;
    m32(in_eax + 0x1B0) = 0;
    m32(in_eax + 0x1B4) = 0;
    m32(in_eax + 0x1B8) = 0;
    m32(in_eax + 0x1BC) = 0;
    m32(in_eax + 0x1C0) = 0;
    m32(in_eax + 0x1C4) = 0;
    m32(in_eax + 0x1C8) = 0;
    m32(in_eax + 0x1CC) = 0;
    m32(in_eax + 0x1D0) = 0;
    m32(in_eax + 0x1D4) = 0;
    m32(in_eax + 0x1D8) = 0;
    m32(in_eax + 0x1DC) = 0;
    m32(in_eax + 0x1F0) = 0;
    m32(in_eax + 0x1EC) = 0;
    m32(in_eax + 0x1E8) = 0;
    m32(in_eax + 0x1E4) = 0;
    m32(in_eax + 0x1E0) = 0;
    m32(in_eax + 0x1F4) = 0;
    m32(in_eax + 0x1F8) = 0;
    m32(in_eax + 0x1FC) = 0;
    m32(in_eax + 0x200) = 0;
    m32(in_eax + 0x204) = 0;
    m32(in_eax + 0x218) = 0;
    m32(in_eax + 0x214) = 0;
    m32(in_eax + 0x210) = 0;
    m32(in_eax + 0x20C) = 0;
    m32(in_eax + 0x208) = 0;
    m32(in_eax + 0x22C) = 0;
    m32(in_eax + 0x228) = 0;
    m32(in_eax + 0x224) = 0;
    m32(in_eax + 0x220) = 0;
    m32(in_eax + 0x21C) = 0;
    m32(in_eax + 0x230) = 0;
    m32(in_eax + 0x234) = 0;
    m32(in_eax + 0x238) = 0;
    m32(in_eax + 0x23C) = 0;
    m32(in_eax + 0x240) = 0;
    m32(in_eax + 0x244) = 0;
    m32(in_eax + 0x248) = 0;
    m32(in_eax + 0x25C) = 0;
    m32(in_eax + 0x258) = 0;
    m32(in_eax + 0x254) = 0;
    m32(in_eax + 0x250) = 0;
    m32(in_eax + 0x24C) = 0;
    m32(in_eax + 0x270) = 0;
    m32(in_eax + 0x26C) = 0;
    m32(in_eax + 0x268) = 0;
    m32(in_eax + 0x264) = 0;
    m32(in_eax + 0x260) = 0;
    m32(in_eax + 0x274) = 0;
    m32(in_eax + 0x278) = 0;
    m32(in_eax + 0x27C) = 0;
    m32(in_eax + 0x280) = 0;
    m32(in_eax + 0x284) = 0;
    m32(in_eax + 0x288) = 0;
    m32(in_eax + 0x28C) = 0;
    m32(in_eax + 0x290) = 0;
    m32(in_eax + 0x294) = 0;
    m32(in_eax + 0x298) = 1;
    m32(in_eax + 0x29C) = 0;
    ret(in_eax, 0);
    avpe_verify_exit(0x000C4200);
}

/* 0x000C83B0  GWeapon::Create (generated: tools/classgen.py) */
void sub_000C83B0(void)
{
    avpe_verify_enter(0x000C83B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x524, classgen::CallConstructor{0x000C85E0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000C83B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000C83B0);
}

/* 0x000C8400  returns GCarryable's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000C8400(void)
{
    avpe_verify_enter(0x000C8400);
    ret(m32(0x00304F74), 0);
    avpe_verify_exit(0x000C8400);
}

/* 0x000C8460  GWeapon::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C8460(void)
{
    avpe_verify_enter(0x000C8460);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00304F78, 0x00304F74, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C8460);
}

/* 0x000C8730  GWeapon::AttachMeTo(GPhysical *, bool, unsigned int, bool, bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000C8730(void)
{
    avpe_verify_enter(0x000C8730);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t a2 = arg(2);
    uint32_t a3 = arg(3);
    uint32_t a4 = arg(4);
    uint32_t rC8753 = 0;
    { GuestFrame pushed(4); gcall_at(0x000C8738, 0x000CE0D0, 0, {}, regs().set(ECX, self).set(EDI, self)); }   /* GWeapon::StartHarmAuraFX() */
    { GuestFrame pushed(4); rC8753 = gcall_at(0x000C8758, 0x000D90A0, 20, {a0, a1, a2, a3, a4}, regs().set(ECX, self).set(EDI, self)); }   /* GAttachable::AttachMeTo(GPhysical *, bool, unsigned int, bool, bool) */
    ret(rC8753, 20);
    avpe_verify_exit(0x000C8730);
}

/* 0x000C9000  GWeapon::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000C9000[] = {
    {AVPE_STR(0x0024A324, "pUpgradeResource"), 4, 1, 0x308, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0021FCC0, "WeaponStatsID"), 4, 1, 0x30C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FCB4, "LockOnDelay"), 4, 1, 0x318, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A8BC, "Sound_AttackId"), 4, 1, 0x3EC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FC9C, "Sound_StrikeOrganicId"), 4, 1, 0x3F0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FC84, "Sound_StrikeInorganicId"), 4, 1, 0x3F4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FC74, "Sound_StrikeId"), 4, 1, 0x3F8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FC60, "Sound_AltStrikeId"), 4, 1, 0x3FC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FC48, "Sound_FrenzyAttackId"), 4, 1, 0x400, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FC38, "Sound_DeflectId"), 4, 1, 0x404, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FC28, "Sound_FizzleId"), 4, 1, 0x408, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FC18, "Sound_LockOnId"), 4, 1, 0x40C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FC08, "Sound_MissId"), 4, 1, 0x410, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FBF4, "TorrentMinFrequency"), 4, 1, 0x418, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021FBE0, "TorrentMaxFrequency"), 4, 1, 0x41C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021FBC8, "TorrentFlashLerpRange"), 4, 1, 0x3DC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021FBAC, "TorrentFlashLerpCooldown"), 4, 1, 0x3E0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021FB90, "TorrentSprayFailureMinPerc"), 4, 1, 0x36C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021FB74, "TorrentSprayFailureMaxPerc"), 4, 1, 0x370, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021FB58, "TorrentSolidStateCooldown"), 4, 1, 0x374, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021FB3C, "TorrentSolidStateBeamLength"), 4, 1, 0x378, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021FB1C, "TorrentSolidStateBeamVariance"), 4, 1, 0x37C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021FB08, "ShotBlastMaxCount"), 4, 1, 0x424, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FAFC, "BloodFXType"), 4, 1, 0x42C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FAEC, "AltBloodFXType"), 4, 1, 0x430, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FAE0, "DeathType"), 4, 1, 0x434, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FACC, "ConcussionFXType"), 4, 1, 0x438, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FAB4, "MinTargDistToDrawBeam"), 4, 1, 0x43C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021FAA4, "HasStealthBeam"), 4, 1, 0x440, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FA90, "FiresBleederBolts"), 4, 1, 0x444, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FA80, "BleederBoltID"), 4, 1, 0x448, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FA5C, "DirectImpactSet.GroundFXMinCount"), 4, 1, 0x450, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FA38, "DirectImpactSet.GroundFXMaxCount"), 4, 1, 0x454, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021FA18, "DirectImpactSet.GroundFXRadius"), 4, 1, 0x458, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021F9FC, "DirectImpactSet.pGroundFX"), 4, 1, 0x45C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F9E0, "DirectImpactSet.pTargetFX"), 4, 1, 0x460, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F9BC, "SplashImpactSet.GroundFXMinCount"), 4, 1, 0x464, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021F998, "SplashImpactSet.GroundFXMaxCount"), 4, 1, 0x468, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021F978, "SplashImpactSet.GroundFXRadius"), 4, 1, 0x46C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021F95C, "SplashImpactSet.pGroundFX"), 4, 1, 0x470, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F940, "SplashImpactSet.pTargetFX"), 4, 1, 0x474, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F930, "BeamBurstCount"), 4, 1, 0x478, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021F91C, "BeamBurstCooldown"), 4, 1, 0x47C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021F900, "BeamBurstDeflectionRadius"), 4, 1, 0x480, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021F8F0, "pPreAttackFX"), 12, 1, 0x4A8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F8E4, "pAttackFX"), 12, 1, 0x4B4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F8D0, "pStealthAttackFX"), 4, 1, 0x4C0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F8C4, "pSkyBoltFX"), 4, 1, 0x4C4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F8B4, "pBeamBurstFX"), 4, 1, 0x4C8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F8A0, "pShotBlastBeamFX"), 4, 1, 0x4CC, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F890, "pPlasmaFizzleFX"), 4, 1, 0x4D0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F884, "pZapBeamFX"), 4, 1, 0x4D4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F878, "pHarmAuraFX"), 4, 1, 0x4D8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F860, "pObstaclePenetrationFX"), 4, 1, 0x4DC, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F84C, "pDeflectionBeamFX"), 4, 1, 0x4E0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F83C, "pUnitStrikeFX"), 4, 1, 0x4E4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F82C, "pWallStrikeFX"), 4, 1, 0x4E8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024A39C, "pKillscreenBurstFX"), 4, 1, 0x4EC, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F818, "pTorrentStrikeFX"), 4, 1, 0x4F0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F800, "pTorrentMajorParticle"), 4, 1, 0x4F4, AVPE_STR(0x0023B2D0, "ParticleDef *")},
    {AVPE_STR(0x0021F7E8, "pTorrentMinorParticle"), 4, 1, 0x4F8, AVPE_STR(0x0023B2D0, "ParticleDef *")},
    {AVPE_STR(0x0021F7CC, "TorrentMajorParticleCount"), 4, 1, 0x4FC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021F7B0, "TorrentMinorParticleCount"), 4, 1, 0x500, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021F798, "pHarmAuraAttackEmitter"), 4, 1, 0x504, AVPE_STR(0x0021F788, "EmitterDef *")},
    {AVPE_STR(0x0021F770, "pHarmAuraIdleEmitter"), 4, 1, 0x508, AVPE_STR(0x0021F788, "EmitterDef *")},
    {AVPE_STR(0x0021F760, "pProjectileData"), 4, 1, 0x50C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F74C, "pAltProjectileData"), 4, 1, 0x510, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0021F734, "pDefaultProjectileData"), 4, 1, 0x514, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_000C9000(void)
{
    avpe_verify_enter(0x000C9000);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000C900E, 0x000C82E0, 4, {pp});   /* SpecifyEditable__10GCarryableFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000C9000);
    ret(n, 4);
    avpe_verify_exit(0x000C9000);
}

/* 0x000CA990  GWeapon::Pause() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000CA990(void)
{
    avpe_verify_enter(0x000CA990);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t rCA9C4 = 0;
    uint32_t rCA9DC = 0;
    uint32_t vCA993 = m32(in_eax + 0x350);
    if (vCA993) {
        m32(vCA993 + 0x84) = 0;
        { GuestFrame pushed(4); gcall(m32(m32(vCA993) + 0x88), 0, {}, regs().set(ECX, vCA993)); }
        { GuestFrame pushed(4); gcall(m32(m32(m32(in_eax + 0x350)) + 0x8), 0, {}, regs().set(ECX, m32(in_eax + 0x350))); }
        m32(in_eax + 0x350) = 0;
    }
    { GuestFrame pushed(4); rCA9C4 = gcall_at(0x000CA9C9, 0x000CB790, 0, {}, regs().set(EBX, in_eax)); }   /* GWeapon::ClearAttackFX() */
    uint32_t vCA9C9 = m32(in_eax + 0x29C);
    if (vCA9C9) {
        { GuestFrame pushed(4); rCA9DC = gcall(m32(m32(vCA9C9) + 0x14), 4, {m32(0x206B3C)}, regs().set(ECX, vCA9C9)); }
    }
    m8(in_eax + 0x520) = 1;
    if (!vCA9C9) {
        result = rCA9C4;
    } else {
        result = rCA9DC;
    }
    ret(result, 0);
    avpe_verify_exit(0x000CA990);
}

/* 0x000CDE70  GWeapon::StartHarmAura() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000CDE70(void)
{
    avpe_verify_enter(0x000CDE70);
    uint32_t in_eax = reg(EAX);
    double fCDE76 = (double)mf(0x2F689C);
    m8(in_eax + 0x334) = 1;
    m32(in_eax + 0x33C) = m32(m32(in_eax + 0x310) + 0x1A8);
    m32(in_eax + 0x338) = m32(m32(in_eax + 0x310) + 0x1A8);
    mf(in_eax + 0x340) = (float)(fCDE76 + (double)mf(m32(in_eax + 0x310) + 0x1B8));
    mf(in_eax + 0x344) = (float)(fCDE76 + (double)mf(m32(in_eax + 0x310) + 0x1BC));
    mf(in_eax + 0x348) = (float)(fCDE76 + (double)mf(m32(in_eax + 0x310) + 0x1C0));
    mf(in_eax + 0x34C) = (float)fCDE76;
    ret(in_eax, 0);
    avpe_verify_exit(0x000CDE70);
}

/* 0x000CE0D0  GWeapon::StartHarmAuraFX() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000CE0D0(void)
{
    avpe_verify_enter(0x000CE0D0);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t in_esi = reg(ESI);
    uint32_t in_edi = reg(EDI);
    uint32_t result = 0;
    uint32_t vCE0DD = 0;
    uint32_t vCE0F4 = 0;
    uint32_t vCE0F7 = 0;
    uint32_t rCE0FF = 0;
    uint32_t vCE104 = 0;
    uint32_t vCE110 = 0;
    uint32_t vCE11B = 0;
    uint32_t vCE127 = 0;
    uint32_t rCE13B = 0;
    uint32_t vCE0D0 = m32(in_edi + 0x4D8);
    if (vCE0D0) {
        vCE0DD = m32(in_edi + 0x350);
        if (!vCE0DD) {
            m32(sp - 0x10) = in_esi;
            { GuestFrame pushed(16); gcall_at(0x000CE0F4, 0x000C8C70, 8, {in_edi, 0}, regs().set(ESI, sp - 0xC)); }   /* GWeapon::GetAttackPos(CVector &, int) */
            vCE0F4 = m32(in_edi + 0xC);
            vCE0F7 = m32(in_edi + 0x4D8);
            { GuestFrame pushed(16); rCE0FF = gcall_at(0x000CE104, 0x0001E470, 8, {vCE0F7, vCE0F4}); }   /* GObject::Create(unsigned int, EditableFillData *) */
            vCE104 = m32(0x304F84);
            m32(in_edi + 0x350) = rCE0FF;
            vCE110 = m32(rCE0FF + 0xE4);
            if (vCE110 == vCE104) {
                vCE11B = m32(rCE0FF);
                { GuestFrame pushed(12); gcall(m32(vCE11B + 0x58), 4, {sp - 0xC}, regs().set(ECX, rCE0FF)); }
            }
            vCE127 = m32(in_edi + 0x350);
            m32(vCE127 + 0x84) = m32(in_edi + 0x508);
            { GuestFrame pushed(12); rCE13B = gcall(m32(m32(vCE127) + 0x88), 0, {}, regs().set(ECX, vCE127)); }
        }
    } else {
        result = 0;
    }
    if (vCE0D0 && !vCE0DD) {
        result = rCE13B;
    }
    if (vCE0D0 && vCE0DD) {
        result = vCE0DD;
    }
    ret(result, 0);
    avpe_verify_exit(0x000CE0D0);
}

/* 0x0016CD30  static initialiser: GWeapon class id = GObject::AddClassId("GWeapon", Create, 0x88008000, ...) */
void sub_0016CD30(void)
{
    avpe_verify_enter(0x0016CD30);
    m32(0x00304F78) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021FCDC, "GWeapon"), 0x000C83B0, 0x88008000, 0x002891D4});
    ret_void(0);
    avpe_verify_exit(0x0016CD30);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
