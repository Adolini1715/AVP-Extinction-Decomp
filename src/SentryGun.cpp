/* AVPE-INDEX BEGIN
 * SentryGun.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 24, class 19, filled-xbox 12, sinit-class 8, nearest 2
 * 65 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00043850  GSentryGun::StopHuntBusting(bool)                        [lifted]  [in: esi; pops 0]
 *   0x0008F7F0  GSentryGun::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0008F840  GSentryGun::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0008F860  sub_0008F860                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0008F8E0  GSentryGun::~GSentryGun()                                [verified] [in: ecx; pops 4]
 *   0x0008F8F0  sub_0008F8F0                                             [lifted]  [in: edi; pops 0]
 *   0x0008F940  GSentryGun::Upgrade()                                    [lifted]  [in: ecx; pops 0]
 *   0x0008FA00  sub_0008FA00                                             [lifted]  [pops 8]
 *   0x0008FAF0  GSentryGun::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x0008FC80  GSentryGun::InitWeapons()                                [lifted]  [in: ecx; pops 0]
 *   0x0008FCC0  GSentryGun::SuspendWeapons(bool)                         [lifted]  [in: ecx; pops 4]
 *   0x0008FCF0  GSentryGun::ResumeWeapons()                              [lifted]  [in: ecx; pops 0]
 *   0x0008FD00  GSentryGun::Process()                                    [lifted]  [in: ecx; pops 0]
 *   0x0008FDE0  GSentryGun::ShouldAttackContinue(HGOBJECT, bool)         [lifted]  [in: ecx; pops 8]
 *   0x0008FE70  GSentryGun::CanAttack()                                  [lifted]  [in: ecx; pops 0]
 *   0x0008FEA0  GSentryGun::DoTerminalEffects()                          [lifted]  [in: ecx; pops 0]
 *   0x0008FF00  GSentryGun::ProcessWeaponSwap()                          [lifted]  [in: eax; pops 0]
 *   0x00090060  GSentryGun::SwapToSentryWeapon(bool)                     [lifted]  [in: edi; pops 4]
 *   0x000900E0  GSentryGun::SwapToSniperWeapon(bool)                     [lifted]  [in: edi; pops 4]
 *   0x00090160  sub_00090160                                             [lifted]  [in: edi; pops 4; returns eax]
 *   0x00090220  GSentryGun::StartScanLights()                            [lifted]  [pops 4]
 *   0x000902E0  sub_000902E0                                             [lifted]  [in: eax; pops 0]
 *   0x00090310  sub_00090310                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00090370  sub_00090370                                             [lifted]  [in: eax; pops 0]
 *   0x000903B0  GSentryGun::AnimTriggered(int)                           [lifted]  [in: ecx; pops 4]
 *   0x000903F0  GSentryGun::AnimOverwrite(int, int)                      [lifted]  [in: ecx; pops 8]
 *   0x00090460  GPredSentryGun::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000904B0  GPredSentryGun::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x000904D0  GPredSentryGun::PostConstruction()                       [lifted]  [in: ecx; pops 0]
 *   0x00090580  GPredSentryGun::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x00090650  GPredSentryGun::Process()                                [lifted]  [in: ecx,edi; pops 0]
 *   0x000906C0  GPredSentryGun::ShouldAttackContinue(HGOBJECT, bool)     [lifted]  [in: ecx; pops 8]
 *   0x00090760  GPredSentryGun::DoGuardStationary(bool)                  [lifted]  [in: ecx; pops 4]
 *   0x00090960  GPredSentryGun::OnFilterMessage(CMessage *)              [lifted]  [in: ecx; pops 4]
 *   0x000909E0  GPredSentryGun::OnReceiveMessage(CMessage *)             [lifted]  [in: ecx; pops 4]
 *   0x00090B30  GPredSentryGun::AnimOverwrite(int, int)                  [lifted]  [in: ecx; pops 8]
 *   0x00090B70  GPredSentryGun::AnimTriggered(int)                       [lifted]  [in: ecx; pops 4]
 *   0x00090C00  GPredSentryGunAI::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x00090C50  GPredSentryGunAI::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x00090C80  sub_00090C80                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00091070  sub_00091070                                             [verified] [in: ecx; pops 4]
 *   0x000910C0  sub_000910C0                                             [lifted]  [in: ecx; pops 4]
 *   0x000910F0  GRivalPredSentryGun::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x00091140  GRivalPredSentryGun::GetParentClassId()                  [verified] [pops 0]
 *   0x00091150  GRivalPredSentryGun::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x00091180  sub_00091180                                             [lifted]  [in: ecx; pops 0]
 *   0x00091190  sub_00091190                                             [lifted]  [pops 4; returns eax]
 *   0x000CFDC0  GSentryGunTurretStats::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000CFE30  sub_000CFE30                                             [verified] [pops 0]
 *   0x000CFE40  GSentryGunTurretStats::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000CFE70  GSentryGunTurret::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000CFEC0  sub_000CFEC0                                             [verified] [pops 0]
 *   0x000CFED0  GSentryGunTurret::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000D29D0  GPredSentryGunTurretStats::Create(GObject *, HGOBJECT, C [verified] [in: ecx,edx; pops 12]
 *   0x000D2A40  GPredSentryGunTurretStats::IsDerivedFromClassId(unsigned [verified] [pops 4]
 *   0x000D2A70  GPredSentryGunTurret::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x000D2AC0  GPredSentryGunTurret::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x00166C90  sub_00166C90                                             [verified] [pops 0]
 *   0x00166CB0  sub_00166CB0                                             [verified] [pops 0]
 *   0x00166CD0  sub_00166CD0                                             [verified] [pops 0]
 *   0x00166CF0  sub_00166CF0                                             [verified] [pops 0]
 *   0x0016D210  sub_0016D210                                             [verified] [pops 0]
 *   0x0016D230  sub_0016D230                                             [verified] [pops 0]
 *   0x0016D950  sub_0016D950                                             [verified] [pops 0]
 *   0x0016D970  sub_0016D970                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classgen.h"
#include "avpe/classes.h"
using namespace avpe;


/* ======================================================================
 * GSentryGun, hand-written (notes/SentryGun.md). Fields: 0xD84 the lock
 * sound, 0xD8C the hunt-bust target's handle, 0xD94 the next clear-shot
 * time, 0xD98 two light fill data, 0xDA0 the two scan lights made from
 * them, 0xDA8 / 0xDAC the sentry and sniper weapons. HuntBusters: a static
 * ZArray of gun handles at 0x305B88 (data, count, size, default 0x305B94).
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

enum : uint32_t {
    SG_HuntBusters = 0x00305B88, SG_HuntBustersN = 0x00305B8C, SG_HuntBustersDef = 0x00305B94,
    GUnit_ctor = 0x00032280, GUnit_dtorBody = 0x00032830, GAttachable_GetPos = 0x000D9040,
    GetHeight = 0x000DB250, GPhysical_SetPos = 0x000D8A60, GUnit_AttachWeapon = 0x0003C9A0,
    GUnit_DetachWeapon = 0x0003CA20, GUnit_AddFloatingWeapon = 0x0003C940, GWeapon_Pause = 0x000CA990,
    GUnit_StartBeingHuntBusted = 0x00043790, GObject_CreateFill = 0x0001E470, HasClearShot = 0x00030FE0,
    InRange = 0x000D8D40, GUnit_ShouldAttackContinue = 0x0003CEF0, GUnit_CanAttack = 0x0003CF50,
    GUnit_DoTerminalEffects = 0x00041E50, GStructure_Process = 0x000975E0, GUnit_SendCommand = 0x00032AA0,
    PlaySound = 0x000E1620, GUnit_EndBurst = 0x0003F690, GUnit_AnimTriggered = 0x0003A9C0,
    GUnit_AnimOverwrite = 0x0003A810, LoadFill = 0x000DAAF0, HGOBJECTArray_Add = 0x00026F40,
};

long double XSinF(float a) { long double r = a; __asm__("fsin" : "+t"(r)); return r; }
long double XCosF(float a) { long double r = a; __asm__("fcos" : "+t"(r)); return r; }

/* the callee runs on this function's return address and argument slots */
void SGTail(uint32_t va)
{
    avpe_verify_call(va, 0);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

/* 0x00043850  (esi: the unit; the PS2 StopHuntBusting, filed with GUnit)
 * The hunt-buster observer and the lock effect go; the unit's unlock
 * effect (+0x6D8) is made. al: 0 if no observer was there. */
uint32_t StopBeingHuntBusted(uint32_t u, uint32_t eax)
{
    const uint32_t c = m32(u + 0x7F0);
    if (!c)
        return eax & ~0xFFu;
    vcall(c, VS_Destroy, 0, {}, regs().set(EAX, m32(c)));
    const uint32_t e = m32(u + 0x6D4);
    m32(u + 0x7F0) = 0;
    if (e) {
        vcall(e, VS_Destroy, 0, {}, regs().set(EDX, m32(e)));
        m32(u + 0x6D4) = 0;
    }
    eax = m32(u + 0x6D8);
    if (eax)
        eax = gcall(GObject_CreateFill, 8, {eax, u});
    return (eax & ~0xFFu) | 1;
}

/* 0x0008F860  GSentryGun::GSentryGun() (eax: this): the unit; outside the
 * class-table build a gun placed on the map stands on the ground there. */
uint32_t SG_Ctor(uint32_t self)
{
    GuestFrame f(0xC);
    GuestPush s{g_edi};
    const uint32_t L = g_esp;
    gcall(GUnit_ctor, 0, {}, regs().set(EAX, self).set(EDI, self));
    uint32_t eax = m32(0x0026B410);
    m32(self) = 0x0022F0B4;
    if (!eax && m8(self + 0x270)) {
        const uint32_t p = gcall(GAttachable_GetPos, 0, {}, regs().set(ECX, self));
        m32(L + 4) = m32(p);
        m32(L + 8) = m32(p + 4);
        m32(L + 0xC) = m32(p + 8);
        const uint32_t w = m32(0x002F6880);
        gcall(GetHeight, 16, {w, m32(p), m32(p + 4), m32(p + 8)},
              regs().set(EAX, m32(p + 8)).set(ECX, w).set(EDX, L - 0xC));
        mf(L + 0xC) = (float)fpop();
        gcall(GPhysical_SetPos, 4, {L + 4}, regs().set(ECX, self).set(EDX, L + 4));
    }
    return self;
}

/* 0x0008F8F0  ~GSentryGun body (edi: this): the lock on its target goes,
 * it leaves HuntBusters, then ~GUnit (a tail jump). */
void SG_DtorBody(uint32_t self)
{
    {
        GuestPush s{g_ecx};
        const uint32_t L = g_esp;
        const uint32_t eax = m32(0x0026B410);
        m32(self) = 0x0022F0B4;
        if (!eax) {
            const uint32_t h = m32(self + 0xD8C);
            if (h) {
                m32(L) = h;
                GuestPush e{g_esi};
                const uint32_t u = GObject_FromHandle(h);
                if (u)
                    gcall_at(0x0008F922, 0x00043850, 0, {}, regs().set(ESI, u).set(EAX, h >> 16));
                m32(self + 0xD8C) = 0;
            }
            gcall_at(0x0008F934, 0x00090370, 0, {}, regs().set(EAX, self));
        }
    }
    g_ecx = self;
    SGTail(GUnit_dtorBody);
}

/* 0x0008F940  GSentryGun::Upgrade(): the anim state is reset, the mover's
 * path freed; the sentry weapon (detached while held) reloads its upgraded
 * fill data, and the gun joins HuntBusters. */
uint32_t SG_Upgrade(uint32_t self)
{
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    vcall(self, 0xC4 / 4, 8, {m32(self + 0x1C0), 0xFFFFFFFFu}, regs().set(EAX, m32(self)).set(EDI, self));
    m32(self + 0x1C0) = 0xFFFFFFFFu;
    m32(self + 0x1C4) = 0;
    const uint32_t a = m32(self + 0x94);
    if (a) {
        const uint32_t e = m32(a - 4), c = m32(e + 8);
        m32(e + 8) = 0;
        if (m32(c) > e)
            m32(c) = e;
        m32(self + 0x94) = 0;
    }
    const uint32_t w = vcall(self, 0xCC / 4, 0, {}, regs().set(EDX, m32(self)).set(EDI, self));
    const bool held = w == m32(self + 0xDA8);
    const uint32_t ebx = (g_ebx & ~0xFFu) | (held ? 1 : 0);
    if (held)
        gcall(GUnit_DetachWeapon, 4, {self}, regs().set(ESI, m32(self + 0xDA8)).set(EDI, self).set(EBX, ebx));
    const uint32_t wp = m32(self + 0xDA8);
    const uint32_t id = m32(wp + 0x308);
    if (m32(wp + 0xF4) != id) {
        gcall(LoadFill, 8, {id, 0}, regs().set(EAX, id).set(ESI, wp + 0x70).set(EBP, wp).set(EDI, self).set(EBX, ebx));
        m32(wp + 0xF4) = m32(wp + 0x308);
    }
    if (held)
        gcall(GUnit_AttachWeapon, 4, {self}, regs().set(EAX, m32(self + 0xDA8)).set(EBP, wp).set(EDI, self).set(EBX, ebx));
    const uint32_t h = m32(self + 0x18);
    return gcall(HGOBJECTArray_Add, 8, {SG_HuntBusters, h}, regs().set(EDI, h).set(EBP, wp).set(EBX, ebx));
}

/* 0x0008FA00  GSentryGun::AttemptHuntBusterLockOn(HGOBJECT hunter,
 * HGOBJECT victim) (static; ret 8): the newest gun first, the first live,
 * idle, upgraded-sniper gun of the victim's player (not the hunter's) with a
 * clear shot that manages to lock on. al. */
uint32_t SG_AttemptLockOn(uint32_t argSlot)
{
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    const uint32_t hunter = m32(argSlot), victim = m32(argSlot + 4);
    GuestPush s{g_ebx, g_ebp};
    const uint32_t o = GObject_FromHandle(hunter);
    GuestPush s2{g_esi, g_edi};
    uint32_t eax = vcall(o, VS_GetPos, 0, {}, regs().set(EAX, hunter >> 16).set(EDX, m32(o)));
    for (int32_t i = (int32_t)m32(SG_HuntBustersN) - 1; i >= 0; i--) {
        const int32_t last = (int32_t)m32(SG_HuntBustersN) - 1;
        const uint32_t at = (i <= last && i >= 0) ? m32(SG_HuntBusters) + 4 * i : SG_HuntBustersDef;
        const uint32_t h = m32(at);
        const uint32_t gun = GObject_FromHandle(h);
        m32(argSlot) = h;
        Regs R = regs().set(EBX, (uint32_t)i).set(EBP, hunter).set(ESI, h).set(EDI, gun);
        eax = vcall(gun, 0x174 / 4, 0, {}, Regs(R).set(EAX, m32(gun)).set(EDX, h >> 16));
        if (!(uint8_t)eax)
            continue;
        eax = vcall(gun, 0x10C / 4, 0, {}, Regs(R).set(EDX, m32(gun)));
        if (!(uint8_t)eax)
            continue;
        if (m32(gun + 0xDC)) {
            eax = m32(gun + 0xDC);
            continue;
        }
        eax = vcall(gun, 4, 0, {}, Regs(R).set(EAX, m32(gun)));
        if ((uint8_t)eax)
            continue;
        if (m32(gun + 0x474) == 3 || (uint16_t)hunter == (uint16_t)h || (uint16_t)victim != (uint16_t)h)
            continue;
        eax = vcall(gun, 4, 0, {}, Regs(R).set(EDX, m32(gun)));
        if ((uint8_t)eax)
            continue;
        const uint32_t sn = m32(gun + 0xDAC);
        eax = gcall(HasClearShot, 12, {hunter, sn, 0}, Regs(R).set(ECX, gun).set(EAX, sn));
        if (!(uint8_t)eax)
            continue;
        eax = gcall_at(0x0008FACC, 0x00090160, 4, {hunter}, R);
        if ((uint8_t)eax)
            return (eax & ~0xFFu) | 1;
    }
    return eax & ~0xFFu;
}

/* 0x0008FC80  GSentryGun::InitWeapons(): the sniper floats (paused), the
 * sentry weapon is attached and current. */
uint32_t SG_InitWeapons(uint32_t self)
{
    GuestPush s{g_esi, g_edi};
    gcall(GUnit_AddFloatingWeapon, 4, {self}, regs().set(ESI, m32(self + 0xDAC)).set(EDI, self).set(ECX, self));
    gcall(GWeapon_Pause, 0, {}, regs().set(EAX, m32(self + 0xDAC)).set(ESI, m32(self + 0xDAC)).set(EDI, self));
    gcall(GUnit_AttachWeapon, 4, {self}, regs().set(EAX, m32(self + 0xDA8)).set(ESI, m32(self + 0xDAC)).set(EDI, self));
    const uint32_t w = m32(self + 0xDA8);
    m32(self + 0x508) = w;
    return w;
}

/* 0x0008FCC0  GSentryGun::SuspendWeapons(bool): both off. */
uint32_t SG_SuspendWeapons(uint32_t self)
{
    GuestPush s{g_esi, g_edi};
    gcall(GUnit_DetachWeapon, 4, {self}, regs().set(ESI, m32(self + 0xDAC)).set(EDI, self));
    return gcall(GUnit_DetachWeapon, 4, {self}, regs().set(ESI, m32(self + 0xDA8)).set(EDI, self));
}

/* 0x0008FD00  GSentryGun::Process(): a live gun keeps its lock on its
 * current target (a new target, or none, releases it and the scan lights;
 * a gun without one locks onto its target), picks its weapon, then
 * GStructure::Process (a tail jump). */
void SG_Process(uint32_t self)
{
    {
        struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
        GuestPush s{g_ecx, g_edi};
        const uint32_t L1 = g_esp;
        const uint32_t r = vcall(self, 0x10C / 4, 0, {}, regs().set(EAX, m32(self)).set(EDI, self));
        if ((uint8_t)r) {
            const uint32_t tgt = m32(self + 0xDC), cur = m32(self + 0xD8C);
            m32(L1 + 4) = tgt;
            GuestPush s2{g_ebx, g_ebp, g_esi};
            const uint32_t L = g_esp;
            uint32_t esi = GObject_FromHandle(cur);
            const uint32_t ebp = GObject_FromHandle(tgt);
            m32(L + 0x10) = cur;
            Regs R = regs().set(EDI, self).set(EBP, ebp);
            if (!esi) {
                if (ebp)
                    gcall_at(0x0008FDBE, 0x00090160, 4, {m32(self + 0xDC)}, Regs(R).set(ESI, 0).set(EDX, tgt >> 16));
            } else {
                if (!m32(esi + 0x7F0))
                    gcall(GUnit_StartBeingHuntBusted, 4, {m32(self + 0x18)}, Regs(R).set(ESI, esi).set(EAX, m32(self + 0x18)));
                bool relock = false, keep = false;
                if (m32(self + 0x474) != 3 && ebp) {
                    if (ebp == esi)
                        keep = true;
                    else
                        relock = true;
                }
                if (!keep) {
                    const uint32_t h = m32(self + 0xD8C);
                    esi = GObject_FromHandle(h);
                    m32(L + 0x10) = h;
                    const uint32_t ebx = (g_ebx & ~0xFFu) | (relock ? 1 : 0);
                    if (esi)
                        gcall_at(0x0008FD90, 0x00043850, 0, {}, Regs(R).set(ESI, esi).set(EAX, h >> 16).set(EDX, h).set(EBX, ebx));
                    gcall_at(0x0008FD97, 0x000902E0, 0, {}, Regs(R).set(EAX, self).set(ESI, esi).set(EBX, ebx));
                    m32(self + 0xD8C) = 0;
                    if (relock)
                        gcall_at(0x0008FDBE, 0x00090160, 4, {m32(self + 0xDC)}, Regs(R).set(ESI, esi).set(EBX, ebx));
                }
            }
            gcall_at(0x0008FDC5, 0x0008FF00, 0, {}, Regs(R).set(EAX, self));
        }
    }
    g_ecx = self;
    SGTail(GStructure_Process);
}

/* 0x0008FDE0  GSentryGun::ShouldAttackContinue(HGOBJECT, bool) (ret 8):
 * the target must be in the sniper's range; every so often (0x206C1C
 * seconds) it must also be in clear sight; then GUnit's checks. */
uint32_t SG_ShouldAttackContinue(uint32_t self, uint32_t h, uint32_t b, uint32_t eax)
{
    GuestPush s{g_ebx, g_edi};
    if (!h)
        return eax & ~0xFFu;
    const uint32_t t = GObject_FromHandle(h);
    if (!t)
        return 0;
    Regs R = regs().set(EBX, h).set(EDI, self);
    {
        const uint32_t c = m32(m32(self + 0xDAC) + 0x310);
        GuestPush e{g_esi};
        eax = gcall(InRange, 8, {t, m32(c + 0xF8)}, Regs(R).set(ESI, 0).set(EAX, 0).set(ECX, c).set(EDX, m32(c + 0xF8)));
    }
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    const double now = mf(0x002F689C), next = mf(self + 0xD94);
    if (!(now < next || now == next || now != now || next != next)) {
        mf(self + 0xD94) = (float)((double)mf(0x00206C1C) + now);
        eax = gcall(HasClearShot, 12, {h, 0, 0}, Regs(R).set(ECX, self));
        if (!(uint8_t)eax)
            return eax & ~0xFFu;
    }
    return gcall(GUnit_ShouldAttackContinue, 8, {h, b}, Regs(R).set(ECX, self).set(EAX, b));
}

/* 0x0008FEA0  GSentryGun::DoTerminalEffects(): the lock and the scan
 * lights go, it leaves HuntBusters; GUnit's effects; a gun whose collision
 * goes on death stops colliding. */
uint32_t SG_DoTerminalEffects(uint32_t self)
{
    GuestPush s{g_ecx, g_edi};
    const uint32_t L = g_esp;
    Regs R = regs().set(EDI, self);
    const uint32_t h = m32(self + 0xD8C);
    if (h) {
        m32(L + 4) = h;
        GuestPush e{g_esi};
        const uint32_t u = GObject_FromHandle(h);
        if (u)
            gcall_at(0x0008FEC6, 0x00043850, 0, {}, Regs(R).set(ESI, u).set(EAX, h >> 16));
        gcall_at(0x0008FECD, 0x000902E0, 0, {}, Regs(R).set(EAX, self).set(ESI, u));
        m32(self + 0xD8C) = 0;
    }
    gcall_at(0x0008FEDF, 0x00090370, 0, {}, Regs(R).set(EAX, self));
    gcall(GUnit_DoTerminalEffects, 0, {}, Regs(R).set(ECX, self));
    const uint32_t e = m32(self + 0xD7C);
    if (e)
        m8(self + 0x65) = 0;
    return e;
}

/* the burst in progress is ended (GUnit fields 0x56C..0x574) */
void SG_EndBurst(uint32_t self, Regs R)
{
    if ((int32_t)m32(self + 0x574) > 0) {
        gcall(GUnit_EndBurst, 8, {1, m32(self + 0x528)}, Regs(R).set(ESI, self).set(EBX, 0).set(EDX, m32(self + 0x528)));
        m8(self + 0x56C) = 0;
        m32(self + 0x570) = 0;
        m32(self + 0x574) = 0;
    }
}

/* 0x0008FF00  GSentryGun::ProcessWeaponSwap() (eax: this): unless busy, a
 * unit target in the sentry weapon's range gets the sentry weapon, one only
 * in the sniper's range the sniper; no unit target, the sniper. */
uint32_t SG_ProcessWeaponSwap(uint32_t self)
{
    GuestFrame f(0xC);
    GuestPush s{g_edi};
    const uint32_t L = g_esp;
    uint32_t eax = vcall(self, 0xDC / 4, 0, {}, regs().set(EAX, m32(self)).set(EDI, self));
    if ((uint8_t)eax)
        return eax;
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s2{g_ebx, g_ebp, g_esi};
    Regs R = regs().set(EDI, self);
    const uint32_t w = vcall(self, 0xCC / 4, 0, {}, Regs(R).set(EDX, m32(self)));
    const uint32_t th = m32(self + 0xDC);
    m32(L + 0xC) = th;
    m32(L + 8) = w;
    const uint32_t tu = gcall_at(0x0008FF55, 0x001474DA, 0, {GObject_FromHandle(th), 0, 0x0027E09C, 0x002821F4, 0},
                              Regs(R).set(ESI, w).set(EAX, GObject_FromHandle(th)).set(ECX, th >> 16));
    R.set(EBP, tu).set(ESI, w);
    if (!tu) {
        if (w != m32(self + 0xDA8))
            return 0;
        return gcall_at(0x0008FF70, 0x000900E0, 4, {0}, R);
    }
    const uint32_t c1 = m32(self + 0xDA8), c2 = m32(self + 0xDAC);
    const uint32_t r1 = m32(c1 + 0x310), ebx = m32(c2 + 0x310);
    const uint32_t a = gcall(InRange, 8, {tu, m32(r1 + 0xF8)}, Regs(R).set(ESI, 0).set(EAX, 0).set(ECX, c2).set(EDX, m32(r1 + 0xF8)).set(EBX, ebx));
    m8(L + 7) = (uint8_t)a;
    const uint32_t b = gcall(InRange, 8, {tu, m32(ebx + 0xF8)}, Regs(R).set(ESI, 0).set(EAX, 0).set(EBX, ebx));
    R.set(ESI, 0).set(EBX, ebx);
    if (m8(L + 7)) {
        if (m32(L + 8) != m32(self + 0xDAC))
            return b;
        SG_EndBurst(self, R);
        return gcall_at(0x00090001, 0x00090060, 4, {1}, Regs(R).set(EBX, 0));
    }
    if (!(uint8_t)b)
        return b;
    if (m32(L + 8) != m32(self + 0xDA8))
        return m32(L + 8);
    SG_EndBurst(self, R);
    return gcall_at(0x0008FF70, 0x000900E0, 4, {1}, Regs(R).set(EBX, 0));
}

/* 0x00090060 / 0x000900E0  SwapToSentryWeapon / SwapToSniperWeapon(bool
 * lights) (edi: this; ret 4): the lights off, the other weapon detached and
 * this one attached facing the same way; the lights back on if asked. */
uint32_t SG_Swap(uint32_t self, uint32_t from, uint32_t to)
{
    GuestFrame f(0xC);
    GuestPush s{g_esi};
    const uint32_t L = g_esp;
    Regs R = regs().set(EDI, self);
    gcall_at(0x0009006B, 0x000902E0, 0, {}, Regs(R).set(EAX, self));
    const uint32_t wf = m32(self + from);
    const uint32_t p = vcall(wf, 0x50 / 4, 0, {}, Regs(R).set(EAX, m32(wf)));
    m32(L + 4) = m32(p);
    m32(L + 8) = m32(p + 4);
    m32(L + 0xC) = m32(p + 8);
    gcall(GUnit_DetachWeapon, 4, {self}, Regs(R).set(ESI, m32(self + from)).set(EAX, m32(p + 8)).set(ECX, m32(p)).set(EDX, m32(p + 4)));
    const uint32_t wt = m32(self + to);
    vcall(wt, 0x5C / 4, 4, {L + 4}, Regs(R).set(EDX, m32(wt)).set(EAX, L + 4));
    uint32_t eax = gcall(GUnit_AttachWeapon, 4, {self}, Regs(R).set(EAX, m32(self + to)));
    const uint8_t lights = m8(L + 0x14);
    eax = (eax & ~0xFFu) | lights;
    m32(self + 0x508) = m32(self + to);
    if (lights)
        eax = gcall_at(0x000900CD, 0x00090220, 4, {self}, Regs(R).set(ECX, m32(self + to)));
    return eax;
}

/* 0x00090160  GSentryGun::StartHuntBusting(HGOBJECT target) (edi: this;
 * ret 4): an attack command (0x60030, type 5) on the target; if it is
 * taken the target is marked, the lock sound plays (when audible) and the
 * scan lights come on. al. */
uint32_t SG_StartHuntBusting(uint32_t self, uint32_t argSlot)
{
    GuestFrame f(0x20);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebp};
    const uint32_t L = g_esp;
    const uint32_t h = m32(argSlot);
    m32(L + 0x18) = m32(0x00206A8C);
    m32(L + 0x14) = m32(0x00206A88);
    m32(L + 8) = 0;
    m8(L + 0x20) = 0;
    m32(L + 4) = 0x00060030;
    m8(L + 0xC) = 5;
    m32(L + 0x1C) = m32(0x00206A90);
    m32(L + 0x10) = h;
    Regs R = regs().set(EDI, self).set(EBP, h);
    uint32_t eax = gcall(GUnit_SendCommand, 4, {L + 4}, Regs(R).set(EAX, self).set(ECX, m32(0x00206A90)).set(EDX, L + 4));
    if (!(uint8_t)eax)
        return eax;
    GuestPush s2{g_ebx, g_esi};
    gcall(GUnit_StartBeingHuntBusted, 4, {m32(self + 0x18)}, Regs(R).set(ESI, GObject_FromHandle(h)).set(EAX, h >> 16));
    const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EDX, m32(self)));
    const uint32_t snd = m32(self + 0xD84);
    R.set(EBX, snd).set(ESI, pos);
    eax = vcall(self, 0x25C / 4, 4, {1}, Regs(R).set(EAX, m32(self)));
    if ((uint8_t)eax)
        gcall(PlaySound, 8, {m32(0x002F6834), pos}, Regs(R).set(ECX, snd).set(ESI, argSlot));
    eax = gcall_at(0x00090207, 0x00090220, 4, {self}, R);
    m32(self + 0xD8C) = h;
    return (eax & ~0xFFu) | 1;
}

/* 0x00090220  GSentryGun::StartScanLights() (this on the stack; ret 4):
 * for each of the two light fill data, the factory registered for its
 * class (list 0x2C9E40, matched by +4) makes the light; its +0x1C gets
 * the fill's +8 and it goes to 0xDA0 + 4i. */
void SG_StartScanLights(uint32_t argSlot)
{
    GuestFrame f(0xC);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    const uint32_t L = g_esp;
    const uint32_t self = m32(argSlot);
    uint32_t edi = m32(0x002C9E40);
    m32(L + 0x10) = self + 0xD98;
    m32(L + 0x14) = 2;
    do {
        const uint32_t esi = m32(m32(L + 0x10));
        if (esi) {
            const uint32_t ebx = m32(esi + 0xC), ebp = m32(esi + 4);
            m32(L + 0x18) = m32(edi + 4) - 1;
            uint32_t eax = 0, edx;
            for (int32_t i = 0;; i++) {
                const uint32_t at = (i <= (int32_t)m32(L + 0x18) && i >= 0) ? m32(edi) + 4 * i : edi + 0xC;
                edx = m32(at);
                if (!edx || m32(edx) == ebp) {
                    if (edx) {
                        /* push 0; push ebx; push ecx; then [esp] = 0 */
                        eax = gcall(m32(edx + 0x10), 12, {0, ebx, 0}, regs().set(ECX, self).set(EAX, L - 0xC).set(EDX, edx)
                                                                    .set(EBX, ebx).set(EBP, ebp).set(ESI, esi).set(EDI, edi));
                        edi = m32(0x002C9E40);
                    }
                    break;
                }
            }
            m32(eax + 0x1C) = m32(esi + 8);
            m32(m32(L + 0x10) + 8) = eax;
        }
        m32(L + 0x10) += 4;
    } while (--m32(L + 0x14));
}

/* 0x000902E0  StopScanLights (eax: this): both lights destroyed. */
uint32_t SG_StopScanLights(uint32_t self, uint32_t eax)
{
    GuestPush s{g_esi, g_edi};
    for (int i = 0; i < 2; i++) {
        const uint32_t c = m32(self + 0xDA0 + 4 * i);
        if (c) {
            eax = vcall(c, VS_Destroy, 0, {}, regs().set(EAX, m32(c)).set(ESI, self + 0xDA0 + 4 * i).set(EDI, 2 - i));
            m32(self + 0xDA0 + 4 * i) = 0;
        }
    }
    return eax;
}

/* 0x00090310  GetHuntBusterListPosition (eax: this): the index of its
 * handle in HuntBusters (matched on the object index, the upper half), or
 * -1. */
uint32_t SG_ListPosition(uint32_t self)
{
    GuestPush s{g_ecx, g_ebx, g_esi, g_edi};
    const uint32_t L = g_esp;
    const uint32_t h = m32(self + 0x18);
    m32(L + 0xC) = h;
    const int32_t n = (int32_t)m32(SG_HuntBustersN);
    for (int32_t i = 0; i < n; i++) {
        const uint32_t at = (i <= n - 1 && i >= 0) ? m32(SG_HuntBusters) + 4 * i : SG_HuntBustersDef;
        m32(L + 0xC) = m32(at);
        if ((uint16_t)(h >> 16) == m16(L + 0xE))
            return (uint32_t)i;
    }
    return 0xFFFFFFFFu;
}

/* 0x00090370  RemoveFromHuntBusterList (eax: this): the ZArray remove,
 * later entries shifted down. */
uint32_t SG_RemoveFromList(uint32_t self)
{
    int32_t i = (int32_t)gcall_at(0x00090375, 0x00090310, 0, {}, regs().set(EAX, self));
    if (i == -1)
        return (uint32_t)i;
    const int32_t c = (int32_t)m32(SG_HuntBustersN) - 1;
    if (i > c || i < 0)
        return (uint32_t)i;
    m32(SG_HuntBustersN) = (uint32_t)c;
    while (i < (int32_t)m32(SG_HuntBustersN)) {
        const uint32_t d = m32(SG_HuntBusters);
        m32(d + 4 * i) = m32(d + 4 * i + 4);
        i++;
    }
    return (uint32_t)i;
}

/* 0x000903B0  GSentryGun::AnimTriggered(int) (ret 4): GUnit's; with no
 * queued state, anim 0x1E becomes the state and 0x1D clears it. */
uint32_t SG_AnimTriggered(uint32_t self, uint32_t a)
{
    GuestPush s{g_esi, g_edi};
    gcall(GUnit_AnimTriggered, 4, {a}, regs().set(ESI, self).set(EDI, a).set(ECX, self));
    const uint32_t q = m32(self + 0x1C4);
    if ((int32_t)q < 0) {
        if (a == 0x1E)
            m32(self + 0x1C0) = a;
        else if (a == 0x1D)
            m32(self + 0x1C0) = 0xFFFFFFFFu;
    }
    return q;
}

/* 0x000903F0  GSentryGun::AnimOverwrite(int, int) (ret 8): GUnit's; an
 * overwrite with 0x1E ends the burst in progress (through the owner's
 * +0x40 when another object owns it). */
uint32_t SG_AnimOverwrite(uint32_t self, uint32_t a, uint32_t b)
{
    GuestPush s{g_esi, g_edi};
    uint32_t eax = gcall(GUnit_AnimOverwrite, 8, {a, b}, regs().set(ESI, self).set(EDI, b).set(EAX, a).set(ECX, self));
    if (b != 0x1E)
        return eax;
    eax = m32(self + 0x574);
    if ((int32_t)eax <= 0)
        return eax;
    const uint32_t e = m32(self + 0x528);
    Regs R = regs().set(ESI, self).set(EDI, e);
    eax = vcall(self, 0x20 / 4, 0, {}, Regs(R).set(EDX, m32(self)));
    if (eax != self) {
        const uint32_t c = m32(eax + 0x40);
        if (c)
            eax = vcall(c, 0x5C / 4, 8, {1, e}, Regs(R).set(EAX, m32(c)));
    }
    m8(self + 0x56C) = 0;
    m32(self + 0x570) = 0;
    m32(self + 0x574) = 0;
    return eax;
}

} // namespace

extern "C" {
void sub_00043850(void) { avpe_verify_enter(0x00043850); ret(StopBeingHuntBusted(reg(ESI), reg(EAX)), 0); avpe_verify_exit(0x00043850); }
void sub_0008F860(void) { avpe_verify_enter(0x0008F860); ret(SG_Ctor(reg(EAX)), 0); avpe_verify_exit(0x0008F860); }
void sub_0008F8F0(void) { avpe_verify_enter(0x0008F8F0); SG_DtorBody(reg(EDI)); avpe_verify_exit(0x0008F8F0); }
void sub_0008F940(void) { avpe_verify_enter(0x0008F940); ret(SG_Upgrade(reg(ECX)), 0); avpe_verify_exit(0x0008F940); }
void sub_0008FA00(void) { avpe_verify_enter(0x0008FA00); ret(SG_AttemptLockOn(g_esp + 4), 8); avpe_verify_exit(0x0008FA00); }
void sub_0008FC80(void) { avpe_verify_enter(0x0008FC80); ret(SG_InitWeapons(reg(ECX)), 0); avpe_verify_exit(0x0008FC80); }
void sub_0008FCC0(void) { avpe_verify_enter(0x0008FCC0); ret(SG_SuspendWeapons(reg(ECX)), 4); avpe_verify_exit(0x0008FCC0); }
void sub_0008FCF0(void) { avpe_verify_enter(0x0008FCF0); uint32_t self = reg(ECX); g_eax = m32(self); SGTail(m32(m32(self) + 0x150)); avpe_verify_exit(0x0008FCF0); }
void sub_0008FD00(void) { avpe_verify_enter(0x0008FD00); SG_Process(reg(ECX)); avpe_verify_exit(0x0008FD00); }
void sub_0008FDE0(void) { avpe_verify_enter(0x0008FDE0); ret(SG_ShouldAttackContinue(reg(ECX), arg(0), arg(1), reg(EAX)), 8); avpe_verify_exit(0x0008FDE0); }
void sub_0008FE70(void)
{
    avpe_verify_enter(0x0008FE70);
    const uint32_t self = reg(ECX);
    bool tail = false;
    uint32_t eax;
    {
        GuestPush s{g_esi};
        eax = m32(self + 0x1C0);
        if (eax != 0x1D && eax != 0x1E) {
            eax = vcall(self, 4, 0, {}, regs().set(EAX, m32(self)).set(ESI, self));
            tail = !(uint8_t)eax;
        }
    }
    if (tail) {
        g_ecx = self;
        SGTail(GUnit_CanAttack);
    } else {
        ret(eax & ~0xFFu, 0);
    }
    avpe_verify_exit(0x0008FE70);
}
void sub_0008FEA0(void) { avpe_verify_enter(0x0008FEA0); ret(SG_DoTerminalEffects(reg(ECX)), 0); avpe_verify_exit(0x0008FEA0); }
void sub_0008FF00(void) { avpe_verify_enter(0x0008FF00); ret(SG_ProcessWeaponSwap(reg(EAX)), 0); avpe_verify_exit(0x0008FF00); }
void sub_00090060(void) { avpe_verify_enter(0x00090060); ret(SG_Swap(reg(EDI), 0xDAC, 0xDA8), 4); avpe_verify_exit(0x00090060); }
void sub_000900E0(void) { avpe_verify_enter(0x000900E0); ret(SG_Swap(reg(EDI), 0xDA8, 0xDAC), 4); avpe_verify_exit(0x000900E0); }
void sub_00090160(void) { avpe_verify_enter(0x00090160); ret(SG_StartHuntBusting(reg(EDI), g_esp + 4), 4); avpe_verify_exit(0x00090160); }
void sub_00090220(void) { avpe_verify_enter(0x00090220); SG_StartScanLights(g_esp + 4); ret(0, 4); avpe_verify_exit(0x00090220); }
void sub_000902E0(void) { avpe_verify_enter(0x000902E0); ret(SG_StopScanLights(reg(EAX), reg(EAX)), 0); avpe_verify_exit(0x000902E0); }
void sub_00090310(void) { avpe_verify_enter(0x00090310); ret(SG_ListPosition(reg(EAX)), 0); avpe_verify_exit(0x00090310); }
void sub_00090370(void) { avpe_verify_enter(0x00090370); ret(SG_RemoveFromList(reg(EAX)), 0); avpe_verify_exit(0x00090370); }
void sub_000903B0(void) { avpe_verify_enter(0x000903B0); ret(SG_AnimTriggered(reg(ECX), arg(0)), 4); avpe_verify_exit(0x000903B0); }
void sub_000903F0(void) { avpe_verify_enter(0x000903F0); ret(SG_AnimOverwrite(reg(ECX), arg(0), arg(1)), 8); avpe_verify_exit(0x000903F0); }
} // extern "C"

/* ======================================================================
 * GPredSentryGun: the predator's sentry. 0xD80 bDeploying (packed, busy
 * changing state), 0xD84 bDeployed (the editable start state), 0xD88 the
 * next clear-shot time; GUnit's 0x270 is "deployed" at run time.
 * ====================================================================== */
namespace {

enum : uint32_t { ApplyAnimVA = 0x000D99F0, GUnit_PostConstruction = 0x00033410, CalcVisionModeRadii = 0x000460D0,
                  GStructure_OnFilterMessage = 0x000976B0, GUnit_OnReceiveMessage = 0x00039A40,
                  GUnit_ClearWaypoints = 0x0003BD80, ClipToWorld = 0x000DBE80, GUnit_DoMoveTo = 0x0003BC20,
                  NormalizeAngle = 0x000140E0, FindNearest = 0x000DD560, StopAnims = 0x000D9520 };

uint32_t PS_Anim(uint32_t self, uint32_t anim, Regs R = regs())
{
    return gcall(ApplyAnimVA, 20, {anim, 0x3F800000, 0, 0, 0}, R.set(EAX, 0).set(ESI, self));
}

/* the turret (+0x508) and its weapon (slot 8) faced at rest (slot 5 with
 * the rest speed 0x206C2C) */
uint32_t PS_TurretRest(uint32_t self, Regs R)
{
    const uint32_t c = m32(self + 0x508);
    const uint32_t o = vcall(c, 8, 0, {}, Regs(R).set(EDX, m32(c)));
    return vcall(o, 5, 4, {m32(0x00206C2C)}, Regs(R).set(EDX, m32(o)));
}

/* 0x000904D0  GPredSentryGun::PostConstruction(): outside the class-table
 * build, GUnit's; the turret at rest; a gun placed packed plays its packed
 * pose, one placed deployed its deployed pose; vision radii. */
uint32_t PS_PostConstruction(uint32_t self)
{
    GuestPush s{g_esi};
    const uint32_t build = m32(0x0026B410);
    if (build)
        return build;
    Regs R = regs().set(ESI, self);
    gcall(GUnit_PostConstruction, 0, {}, Regs(R).set(ECX, self));
    {
        const uint32_t c = m32(self + 0x508);
        const uint32_t o = vcall(c, 8, 0, {}, Regs(R).set(EAX, m32(c)));
        vcall(o, 5, 4, {m32(0x00206C2C)}, Regs(R).set(EDX, m32(o)));
    }
    if (m8(self + 0xD80)) {
        m8(self + 0xD80) = 1;
        PS_Anim(self, 0x1D, R);
    } else if (m32(self + 0xD84) || m8(self + 0x270)) {
        const uint32_t c = m32(self + 0x508);
        m8(self + 0x270) = 1;
        m8(self + 0xD80) = 0;
        const uint32_t o = vcall(c, 8, 0, {}, Regs(R).set(EDX, m32(c)));
        vcall(o, 6, 0, {}, Regs(R).set(EDX, m32(o)));
        PS_Anim(self, 0x2E, R);
    }
    return gcall(CalcVisionModeRadii, 4, {self}, R);
}

/* 0x00090650  GPredSentryGun::Process() (ecx: this; edi passed on): a
 * target that is no unit, is dying (0x26D), or is cloaked (0x26A) while the
 * gun cannot see cloak (0x272) is dropped; then GStructure::Process. */
void PS_Process(uint32_t self)
{
    {
        GuestPush s{g_ecx, g_esi};
        const uint32_t L = g_esp;
        const uint32_t h = m32(self + 0xDC);
        if (h) {
            m32(L + 4) = h;
            const uint32_t o = GObject_FromHandle(h);
            const uint32_t t = gcall_at(0x00090680, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x002821F4, 0}, regs().set(EAX, o).set(ESI, self));
            if (!t || m8(t + 0x26D) || (m8(t + 0x26A) && !m8(self + 0x272)))
                m32(self + 0xDC) = 0;
        }
    }
    g_ecx = self;
    SGTail(GStructure_Process);
}

/* 0x000906C0  GPredSentryGun::ShouldAttackContinue(HGOBJECT, bool) (ret
 * 8): as GSentryGun's, with the current weapon's range and 0xD88. */
uint32_t PS_ShouldAttackContinue(uint32_t self, uint32_t h, uint32_t b, uint32_t eax)
{
    GuestPush s{g_ebx};
    if (!h) {
        GuestPush e{g_edi};
        return eax & ~0xFFu;
    }
    GuestPush s2{g_edi, g_esi};
    const uint32_t t = GObject_FromHandle(h);
    if (!t)
        return (h >> 16) & ~0xFFu;
    Regs R = regs().set(EBX, h).set(EDI, self);
    const uint32_t w = vcall(self, 0xCC / 4, 0, {}, Regs(R).set(EDX, m32(self)).set(ESI, t));
    const uint32_t c = m32(w + 0x310);
    R.set(ESI, 0);
    eax = gcall(InRange, 8, {t, m32(c + 0xF8)}, Regs(R).set(EAX, 0));
    if (!(uint8_t)eax)
        return eax & ~0xFFu;
    const double now = mf(0x002F689C), next = mf(self + 0xD88);
    if (!(now < next || now == next || now != now || next != next)) {
        mf(self + 0xD88) = (float)((double)mf(0x00206C1C) + now);
        eax = gcall(HasClearShot, 12, {h, 0, 0}, Regs(R).set(ECX, self));
        if (!(uint8_t)eax)
            return eax & ~0xFFu;
    }
    return gcall(GUnit_ShouldAttackContinue, 8, {h, b}, Regs(R).set(ECX, self).set(EAX, eax));
}

/* the angle st(1)/st(0) by fpatan plus c, under the 0x023F control word */
float PS_Angle(double y, double x, float c)
{
    uint16_t old, cw = 0x023F;
    long double r;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfldl %3\n\tfldl %4\n\tfpatan\n\tfadds %5\n\tfldcw %1"
                     : "=t"(r), "=m"(old) : "m"(cw), "m"(y), "m"(x), "m"(c));
    return (float)r;
}
double PS_Mul53(long double a, float b)
{
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfmuls %3\n\tfldcw %1" : "+t"(a), "=m"(old) : "m"(cw), "m"(b));
    return (double)a;
}

/* 0x00090760  GPredSentryGun::DoGuardStationary(bool deploy) (ret 4):
 * busy changing state, false. Deploying an undeployed gun: unless another
 * deployed or deploying predator sentry is the nearest object in the
 * guard list (0x2CC2F8), it steps two units away from its parent (+0x264)
 * and false; else it plays the deploy anim. Packing a deployed one plays
 * the pack anim, frees the turret and drops its target. Either way the
 * squad slot (+0x3C) is told, the gun is busy, false. Nothing to do: true. */
uint32_t PS_DoGuardStationary(uint32_t self, uint32_t eax)
{
    GuestFrame f(0xC);
    GuestPush s{g_esi};
    const uint32_t L = g_esp;
    Regs R = regs().set(ESI, self);
    if (m8(self + 0xD80))
        return eax & ~0xFFu;
    const uint8_t deploy = m8(L + 0x14), dep = m8(self + 0x270);
    if (deploy) {
        if (dep)
            return (eax & ~0xFFu) | 1;
        uint32_t pos;
        {
            GuestPush a{0, 2};
            pos = vcall(self, 0x4C / 4, 0, {}, Regs(R).set(EAX, m32(self)));
        }
        gcall(FindNearest, 20, {m32(0x002CC2F8), L + 0x14, self, 2, 0}, Regs(R).set(EAX, pos).set(ECX, L + 0x14).set(EDX, m32(0x002CC2F8)));
        const uint32_t h = m32(L + 0x14);
        bool anim = !h;
        if (h && h != 0xFFFFFFFFu) {
            const uint32_t o = GObject_FromHandle(h);
            const uint32_t t = gcall(0x001474DA, 0, {o, 0, 0x0027E09C, 0x00282648, 0}, Regs(R).set(EAX, o));
            if (t && !m8(t + 0x270) && !m8(t + 0xD80))
                anim = true;
        }
        if (!anim) {
            GuestPush e{g_edi};
            const uint32_t ph = m32(self + 0x264);
            m32(L + 0x14) = ph;
            const uint32_t o = GObject_FromHandle(ph);
            const uint32_t par = gcall(0x001474DA, 0, {o, 0, 0x0027E09C, 0x002821F4, 0}, Regs(R).set(EAX, o).set(ECX, ph).set(EDX, ph >> 16));
            Regs Q = Regs(R).set(EDI, par);
            const uint32_t pp = vcall(par, VS_GetPos, 0, {}, Regs(Q).set(EAX, m32(par)));
            m32(L + 4) = m32(pp);
            m32(L + 8) = m32(pp + 4);
            m32(L + 0xC) = m32(pp + 8);
            const uint32_t q = vcall(self, VS_GetPos, 0, {}, Regs(Q).set(EDX, m32(self)));
            const float ang = PS_Angle((double)mf(q) - mf(par + 0x40), (double)mf(par + 0x44) - mf(q + 4), mf(0x00206C28));
            mf(L + 0x14) = ang;
            gcall(NormalizeAngle, 4, {m32(L + 0x14)}, Regs(Q).set(EAX, m32(L + 0x14)));
            fpop();
            const uint32_t world = m32(0x002F6AE4);
            mf(L + 4) = (float)(PS_Mul53(XSinF(mf(L + 0x14)), mf(0x00251F2C)) + mf(L + 4));
            mf(L + 8) = (float)((double)mf(L + 8) - PS_Mul53(XCosF(mf(L + 0x14)), mf(0x00251F2C)));
            gcall(ClipToWorld, 4, {0x40000000}, Regs(Q).set(EAX, world).set(ECX, 0).set(EDX, L + 4));
            eax = gcall(GUnit_DoMoveTo, 0, {}, Regs(Q).set(EDX, L + 4));
            return eax & ~0xFFu;
        }
        PS_Anim(self, 0x1D, R);
    } else {
        if (!dep)
            return (eax & ~0xFFu) | 1;
        PS_Anim(self, 0x1E, R);
        m8(self + 0x270) = 0;
        m32(m32(self + 0x508) + 0xDC) = 0;
        PS_TurretRest(self, R);
        m32(self + 0xDC) = 0;
    }
    const uint32_t c = m32(self + 0x3C);
    eax = vcall(c, 0x80 / 4, 0, {}, Regs(R).set(EDX, m32(c)));
    if (!(uint8_t)eax)
        eax = vcall(c, 0x70 / 4, 0, {}, Regs(R).set(EAX, m32(c)));
    m8(self + 0xD80) = 1;
    return eax & ~0xFFu;
}

/* 0x00090960  GPredSentryGun::OnFilterMessage(CMessage *) (ret 4): while
 * busy, no orders (0x60032 0x60039 0x60030 0x2F 0x24 0x20033 0x6007C);
 * deployed, no moves (0x60032 0x60039); packed, no attacks (0x60030
 * 0x2F); else GStructure's (a tail jump). */
bool PS_FilterBlocks(uint32_t self, uint32_t t)
{
    if (m8(self + 0xD80))
        switch (t) {
        case 0x60032: case 0x60039: case 0x60030: case 0x2F: case 0x24: case 0x20033: case 0x6007C:
            return true;
        }
    if (m8(self + 0x270))
        return t == 0x60032 || t == 0x60039;
    return t == 0x60030 || t == 0x2F;
}

/* 0x000909E0  GPredSentryGun::OnReceiveMessage(CMessage *) (ret 4):
 * 0x24 (pack / deploy toggle): a deployed gun packs (anim 0x1E, turret
 * at rest, target dropped), a packed one deploys (the squad slot told,
 * anim 0x1D); busy; slot 83; the parent link (+0x264) and the path go,
 * waypoints cleared and the move state reset. Else GUnit's; 0x20033 on a
 * deployed gun replays the deployed pose. al. */
uint32_t PS_OnReceiveMessage(uint32_t self, uint32_t msg)
{
    GuestPush s{g_ebx, g_esi, g_edi};
    Regs R = regs().set(ESI, self).set(EDI, msg);
    if (m32(msg) == 0x24) {
        R.set(EBX, 0);
        if (m8(self + 0x270)) {
            PS_Anim(self, 0x1E, R);
            m8(self + 0x270) = 0;
            m32(m32(self + 0x508) + 0xDC) = 0;
            PS_TurretRest(self, R);
            m32(self + 0xDC) = 0;
        } else {
            const uint32_t c = m32(self + 0x3C);
            if (c)
                vcall(c, 0x70 / 4, 0, {}, Regs(R).set(EDX, m32(c)));
            PS_Anim(self, 0x1D, R);
        }
        m8(self + 0xD80) = 1;
        vcall(self, 0x14C / 4, 0, {}, Regs(R).set(EAX, m32(self)));
        const uint32_t c = m32(self + 0x454);
        m32(self + 0x264) = 0;
        if (c) {
            vcall(c, VS_Destroy, 0, {}, Regs(R).set(EDX, m32(c)));
            m32(self + 0x454) = 0;
        }
        gcall(GUnit_ClearWaypoints, 0, {}, R);
        m32(self + 0x4A4) = m32(0x00304EDC);
        m32(self + 0x4A8) = m32(0x00304EE0);
        m32(self + 0x4AC) = m32(0x00304EE4);
        m32(self + 0x4A0) = 0;
        m32(self + 0x4B0) = 0;
        m32(self + 0x4B4) = 0;
        m32(self + 0x4B8) = 0;
        m8(self + 0x4C8) = 0;
        gcall_at(0x00090AD3, 0x0003BFC0, 0, {}, Regs(R).set(EAX, self + 0x4A4).set(ECX, m32(0x00304EE4)));
        const uint32_t r = gcall_at(0x00090AD8, 0x0003BF60, 0, {}, R);
        return (r & ~0xFFu) | 1;
    }
    uint32_t r = gcall(GUnit_OnReceiveMessage, 4, {msg}, Regs(R).set(ECX, self));
    if (!(uint8_t)r)
        return r & ~0xFFu;
    if (m32(msg) == 0x20033 && m8(self + 0x270))
        r = PS_Anim(self, 0x2E, Regs(R).set(EBX, 0));
    return (r & ~0xFFu) | 1;
}

/* 0x00090B30  GPredSentryGun::AnimOverwrite(int, int) (ret 8): GUnit's;
 * a pack / deploy anim cut off by another ends the busy state. */
uint32_t PS_AnimOverwrite(uint32_t self, uint32_t a, uint32_t b)
{
    GuestPush s{g_ebx, g_esi, g_edi};
    const uint32_t r = gcall(GUnit_AnimOverwrite, 8, {a, b}, regs().set(ECX, self).set(EDI, self).set(EBX, a).set(ESI, b));
    if ((b == 0x1E || b == 0x1D) && a != 0x1E && a != 0x1D)
        m8(self + 0xD80) = 0;
    return r;
}

/* 0x00090B70  GPredSentryGun::AnimTriggered(int) (ret 4): GUnit's; with
 * no queued state, the deploy anim's end (0x1D) leaves it deployed (the
 * deployed pose, the turret armed), the pack anim's (0x1E) packed (anim
 * 1); not busy. */
uint32_t PS_AnimTriggered(uint32_t self, uint32_t a)
{
    GuestPush s{g_esi, g_edi};
    Regs R = regs().set(ESI, self).set(EDI, a);
    gcall(GUnit_AnimTriggered, 4, {a}, Regs(R).set(ECX, self));
    uint32_t eax = m32(self + 0x1C4);
    if ((int32_t)eax >= 0)
        return eax;
    if (a == 0x1D) {
        m8(self + 0x270) = 1;
        gcall(StopAnims, 8, {self, 0}, R);
        PS_Anim(self, 0x2E, R);
        const uint32_t c = m32(self + 0x508);
        const uint32_t o = vcall(c, 8, 0, {}, Regs(R).set(EAX, m32(c)));
        eax = vcall(o, 6, 0, {}, Regs(R).set(EDX, m32(o)));
        m8(self + 0xD80) = 0;
    } else if (a == 0x1E) {
        m8(self + 0xD80) = 0;
        gcall(StopAnims, 8, {self, 0}, R);
        eax = PS_Anim(self, 1, R);
    }
    return eax;
}

} // namespace

extern "C" {
void sub_000904D0(void) { avpe_verify_enter(0x000904D0); ret(PS_PostConstruction(reg(ECX)), 0); avpe_verify_exit(0x000904D0); }
void sub_00090650(void) { avpe_verify_enter(0x00090650); PS_Process(reg(ECX)); avpe_verify_exit(0x00090650); }
void sub_000906C0(void) { avpe_verify_enter(0x000906C0); ret(PS_ShouldAttackContinue(reg(ECX), arg(0), arg(1), reg(EAX)), 8); avpe_verify_exit(0x000906C0); }
void sub_00090760(void) { avpe_verify_enter(0x00090760); ret(PS_DoGuardStationary(reg(ECX), reg(EAX)), 4); avpe_verify_exit(0x00090760); }
void sub_00090960(void)
{
    avpe_verify_enter(0x00090960);
    const uint32_t self = reg(ECX), msg = arg(0), t = m32(msg);
    if (PS_FilterBlocks(self, t)) {
        ret(t & ~0xFFu, 4);
    } else {
        g_eax = t;
        g_edx = msg;
        SGTail(GStructure_OnFilterMessage);
    }
    avpe_verify_exit(0x00090960);
}
void sub_000909E0(void) { avpe_verify_enter(0x000909E0); ret(PS_OnReceiveMessage(reg(ECX), arg(0)), 4); avpe_verify_exit(0x000909E0); }
void sub_00090B30(void) { avpe_verify_enter(0x00090B30); ret(PS_AnimOverwrite(reg(ECX), arg(0), arg(1)), 8); avpe_verify_exit(0x00090B30); }
void handwritten_00090B70(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00090B70); ret(PS_AnimTriggered(reg(ECX), arg(0)), 4); avpe_verify_exit(0x00090B70); }
/* 0x000910C0  GPredSentryGunAI::SetUpDoneCondition(bool) (ret 4): done
 * unless its unit is mid pack / deploy (state 0x1D / 0x1E). */
void sub_000910C0(void)
{
    avpe_verify_enter(0x000910C0);
    const uint32_t st = m32(m32(reg(ECX) + 0xB4) + 0x1C0);
    ret(st == 0x1D || st == 0x1E ? 0 : 1, 4);
    avpe_verify_exit(0x000910C0);
}
/* 0x00091180  a thunk: vtable slot 0xC4 / 4 (a tail jump) */
void sub_00091180(void) { avpe_verify_enter(0x00091180); const uint32_t self = reg(ECX); g_eax = m32(self); SGTail(m32(m32(self) + 0xC4)); avpe_verify_exit(0x00091180); }
} // extern "C"

/* ======================================================================
 * GPredSentryGunAI: GUnitAI with a small state machine (built once, while
 * the class table is built). Rows: from-state, condition, to-state,
 * priority, the from-state's name; code addresses as the original passes
 * them (0x91070 the target condition, 0x910C0 SetUpDoneCondition, 0x91180
 * a vcall thunk state, 0x11110 the set-up state).
 * ====================================================================== */
namespace {
struct PSAITransition { uint32_t from, cond, to; uint8_t prio; uint32_t name; };
const PSAITransition kPSAITransitions[30] = {
    { 0x04DDF0, 0x04DE40, 0x0270F0, 0x01, 0x24863C },
    { 0x0270F0, 0x0276E0, 0x0270E0, 0xF0, 0x251C58 },
    { 0x0270F0, 0x0B6B30, 0x0270F0, 0xE6, 0x251C58 },
    { 0x0270F0, 0x091070, 0x011110, 0xE1, 0x251C58 },
    { 0x0270F0, 0x0B76A0, 0x0270C0, 0xDC, 0x251C58 },
    { 0x0270F0, 0x0B77C0, 0x0270C0, 0xDC, 0x251C58 },
    { 0x0270F0, 0x0B7630, 0x0270B0, 0xDC, 0x251C58 },
    { 0x0270F0, 0x0B74F0, 0x06EFD0, 0x1E, 0x251C58 },
    { 0x0270C0, 0x0276E0, 0x0270E0, 0xF0, 0x24F920 },
    { 0x0270C0, 0x0B7F60, 0x091180, 0xE6, 0x24F920 },
    { 0x0270C0, 0x091070, 0x011110, 0xE1, 0x24F920 },
    { 0x0270C0, 0x0B77C0, 0x0270C0, 0xDC, 0x24F920 },
    { 0x0270C0, 0x0B76A0, 0x0270C0, 0xDC, 0x24F920 },
    { 0x0270C0, 0x0B7630, 0x0270B0, 0xDC, 0x24F920 },
    { 0x0270C0, 0x0B6900, 0x0270F0, 0xD2, 0x24F920 },
    { 0x0270B0, 0x0276E0, 0x0270E0, 0xF0, 0x24F780 },
    { 0x0270B0, 0x0B7F60, 0x091180, 0xE6, 0x24F780 },
    { 0x0270B0, 0x0B76A0, 0x0270C0, 0xDC, 0x24F780 },
    { 0x0270B0, 0x0B77C0, 0x0270C0, 0xDC, 0x24F780 },
    { 0x0270B0, 0x0B7680, 0x0270F0, 0x31, 0x24F780 },
    { 0x06EFD0, 0x0276E0, 0x0270E0, 0xF0, 0x2391E4 },
    { 0x06EFD0, 0x0B76A0, 0x0270C0, 0xDC, 0x2391E4 },
    { 0x06EFD0, 0x0B77C0, 0x0270C0, 0xDC, 0x2391E4 },
    { 0x06EFD0, 0x0B7630, 0x0270B0, 0xDC, 0x2391E4 },
    { 0x06EFD0, 0x0B6900, 0x0270F0, 0xD2, 0x2391E4 },
    { 0x011110, 0x0276E0, 0x0270E0, 0xF0, 0x22F6D4 },
    { 0x011110, 0x0910C0, 0x0270F0, 0x01, 0x22F6D4 },
    { 0x091180, 0x0276E0, 0x0270E0, 0xF0, 0x22F6C0 },
    { 0x091180, 0x0B7F80, 0x0270F0, 0x28, 0x22F6C0 },
    { 0x0270E0, 0x1390B0, 0x0270E0, 0x00, 0x2485E8 },
};

/* 0x00090C80  GPredSentryGunAI::GPredSentryGunAI() (esi: this; returns
 * this): GUnitAI's constructor; during the class-table build a fresh state
 * table (the old one destroyed) with the rows above, then registered. */
uint32_t PSAI_Ctor(uint32_t self)
{
    GuestPush s{g_ebx, g_edi};
    gcall_at(0x00090C88, 0x000B3F20, 4, {self}, regs().set(ESI, self));
    m32(self) = 0x0022F5B4;
    if (!m32(0x0026B410))
        return self;
    const uint32_t old = m32(self + 0x78);
    if (old)
        vcall(old, VS_Destroy, 0, {}, regs().set(EAX, m32(old)).set(ESI, self));
    const uint32_t id = m32(0x002FFDB4);
    const uint32_t entry = gcall_at(0x00090CB2, 0x000D6BB0, 0, {}, regs().set(EDI, id).set(ESI, self));
    uint32_t table = 0;
    if (entry)
        table = gcall(m32(entry + 0x10), 12, {0, 0, 0}, regs().set(ECX, self).set(EDX, entry).set(ESI, self).set(EDI, id));
    m32(self + 0x78) = table;
    for (const PSAITransition &t : kPSAITransitions)
        gcall(0x000E0A20, 16, {table, t.to, t.prio, t.name},
              regs().set(EAX, t.cond).set(ECX, t.from).set(EBX, table).set(ESI, self).set(EDI, id));
    gcall_at(0x00091068, 0x000E09A0, 0, {}, regs().set(EBX, table).set(ESI, self).set(EDI, id));
    return self;
}
} // namespace

extern "C" {
void sub_00090C80(void) { avpe_verify_enter(0x00090C80); ret(PSAI_Ctor(reg(ESI)), 0); avpe_verify_exit(0x00090C80); }
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00091190  (ret 4; arg: the object) GSignature's constructor: the
 * GPhysical constructor, the vtable 0x22ED34 and, the first time (global
 * 0x26B410 clear), the "TheFont" text object (its 0x26E70 lookup is passed the
 * argument slot itself and overwrites it with the result), placed at
 * (80, 465, 0) and attached to the render list at 0x26B478, plus the
 * "ToggleCopyright" message handler 0x912F0. */
void sub_00091190(void)
{
    avpe_verify_enter(0x00091190);
    const uint32_t S = g_esp, oldEbp = g_ebp, oldEdi = g_edi, oldEsi = g_esi;
    const uint32_t self = m32(S + 4);
    uint32_t eax;
    {
        GuestFrame f(0xC);
        GuestPush s{g_ebp, g_edi};
        g_ebp = self;
        g_edi = self;
        gcall_at(0x000911A0, 0x000D8450, 0, {}, regs().set(EDI, self));
        m32(self) = 0x0022ED34;
        if (m32(0x0026B410) == 0) {
            GuestPush s2{g_esi};
            gcall_at(0x000911C6, 0x00026E70, 8, {S + 4, 0}, regs().set(ESI, 0x00242594).set(EAX, S + 4));
            const uint32_t obj = m32(S + 4);
            const uint32_t edx = m32(obj);
            const uint32_t text = self + 0x70;
            g_esi = text;
            gcall_at(0x000911D7, 0x000DAAF0, 8, {edx, 0}, regs().set(ESI, text).set(ECX, obj).set(EDX, edx));
            const uint32_t v = S - 0xC;
            m32(v) = 0x42A00000;
            m32(v + 4) = 0x43E88000;
            m32(v + 8) = 0;
            gcall_at(0x000911FB, 0x000D8A60, 4, {v}, regs().set(ECX, self).set(EAX, v));
            g_edi = text;
            gcall_at(0x00091209, 0x000DABF0, 0, {m32(0x0026B478)}, regs().set(EDI, text));
            const uint32_t owner = m32(self + 0x18);
            g_edi = owner;
            const hand::Crc c = hand::NameCrc(0x0022EDE0);
            const uint32_t mgr = m32(0x002F6824);
            gcall_at(0x00091251, 0x000E8D50, 20, {mgr, owner, c.crc, 1, 0x000912F0},
                  regs().set(EAX, c.crc).set(ECX, c.last).set(EDX, c.end).set(EDI, owner));
            gcall_at(0x00091258, 0x000DAA20, 0, {}, regs().set(EAX, text));
        }
        eax = self;
    }
    g_ebp = oldEbp; g_edi = oldEdi; g_esi = oldEsi;
    ret(eax, 4);
    avpe_verify_exit(0x00091190);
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
/* 0x00090B70  AnimTriggered__14GPredSentryGunFi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00090B70(void)
{
    avpe_verify_enter(0x00090B70);

    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    PUSH32(esp, edi);
    esi = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00090B7Eu); RECOMP_ICALL_SAFE(0x0003A9C0u, _icall_esp); /* AnimTriggered__5GUnitFi */ /* manual call 0x0003A9C0 */
    }

    eax = MEM32(esi + 0x1C4);
    if ((((uint32_t)((uint32_t)(((uint32_t)(eax))) - (uint32_t)(((uint32_t)(0)))) >> 31) == 0)) goto loc_00090BF6; /* jns: not sign (positive) */

    if (edi != 0x1D) goto loc_00090BCE; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    MEM8(esi + 0x270) = 1;
    PUSH32(esp, 0x00090B9Cu); RECOMP_ICALL_SAFE(0x000D9520u, _icall_esp); /* manual call 0x000D9520 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x2E);
    eax = 0; /* xor self */
    PUSH32(esp, 0x00090BB0u); RECOMP_ICALL_SAFE(0x000D99F0u, _icall_esp); /* ApplyAnim__11GAnimatableFiPifbbb */ /* manual call 0x000D99F0 */
    }

    ecx = MEM32(esi + 0x508);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x20); PUSH32(esp, 0x00090BBBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00090BB8u); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x18); PUSH32(esp, 0x00090BC2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00090BBFu); } /* indirect call */
    }

    POP32(esp, edi);
    MEM8(esi + 0xD80) = 0;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x00090B70); return; } /* ret 4 */

loc_00090BCE: ;
    if (edi != 0x1E) goto loc_00090BF6; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    MEM8(esi + 0xD80) = 0;
    PUSH32(esp, 0x00090BE2u); RECOMP_ICALL_SAFE(0x000D9520u, _icall_esp); /* manual call 0x000D9520 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 1);
    eax = 0; /* xor self */
    PUSH32(esp, 0x00090BF6u); RECOMP_ICALL_SAFE(0x000D99F0u, _icall_esp); /* ApplyAnim__11GAnimatableFiPifbbb */ /* manual call 0x000D99F0 */
    }

loc_00090BF6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x00090B70); return; } /* ret 4 */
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

/* 0x0008F7F0  GSentryGun::Create (generated: tools/classgen.py) */
void sub_0008F7F0(void)
{
    avpe_verify_enter(0x0008F7F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDB0, classgen::CallConstructor{0x0008F860, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0008F7F0, r);
    ret(r, 12);
    avpe_verify_exit(0x0008F7F0);
}

/* 0x0008F840  GSentryGun::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008F840(void)
{
    avpe_verify_enter(0x0008F840);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B98}, 0x00097410, true), 4);
    avpe_verify_exit(0x0008F840);
}

/* 0x0008F8E0  GSentryGun::~GSentryGun(): the same code as its twins in notes/twins.md row S10 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0008F8E0(void)
{
    avpe_verify_enter(0x0008F8E0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0008F8E8, 0x0008F8F0, 0, {}, regs().set(ECX, self).set(EDI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0008F8E0);
}

/* 0x0008FAF0  GSentryGun::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0008FAF0[] = {
    {AVPE_STR(0x0022F740, "Sound_HuntBustLockId"), 4, 1, 0xD84, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022F730, "pSentryWeapon"), 4, 1, 0xDA8, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0022F720, "pSniperWeapon"), 4, 1, 0xDAC, AVPE_STR(0x0024F8BC, "GWeapon *")},
    {AVPE_STR(0x0022F70C, "pHuntBustBlinkFX"), 8, 1, 0xD98, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_0008FAF0(void)
{
    avpe_verify_enter(0x0008FAF0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0008FAFE, 0x000974B0, 4, {pp});   /* SpecifyEditable__10GStructureFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0008FAF0);
    ret(n, 4);
    avpe_verify_exit(0x0008FAF0);
}

/* 0x00090460  GPredSentryGun::Create (generated: tools/classgen.py) */
void sub_00090460(void)
{
    avpe_verify_enter(0x00090460);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD90, classgen::BaseThenVtable{0x00032280, AVPE_REGS2(EAX, EDI), 0x0022F334});
    avpe_probe_note_va(0x00090460, r);
    ret(r, 12);
    avpe_verify_exit(0x00090460);
}

/* 0x000904B0  GPredSentryGun::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000904B0(void)
{
    avpe_verify_enter(0x000904B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B9C}, 0x00097410, true), 4);
    avpe_verify_exit(0x000904B0);
}

/* 0x00090580  GPredSentryGun::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00090580[] = {
    {AVPE_STR(0x0022F700, "bDeployed"), 4, 1, 0xD84, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022F6F4, "bDeploying"), 1, 0, 0xD80, AVPE_STR(0x00216358, "bool")},
};
void sub_00090580(void)
{
    avpe_verify_enter(0x00090580);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0009058E, 0x000974B0, 4, {pp});   /* SpecifyEditable__10GStructureFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00090580);
    ret(n, 4);
    avpe_verify_exit(0x00090580);
}

/* 0x00090C00  GPredSentryGunAI::Create (generated: tools/classgen.py) */
void sub_00090C00(void)
{
    avpe_verify_enter(0x00090C00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x160, classgen::CallConstructor{0x00090C80, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00090C00, r);
    ret(r, 12);
    avpe_verify_exit(0x00090C00);
}

/* 0x00090C50  GPredSentryGunAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00090C50(void)
{
    avpe_verify_enter(0x00090C50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305BA0, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x00090C50);
}

/* 0x00091070  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00091070(void)
{
    avpe_verify_enter(0x00091070);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v91070 = m32(self + 0xB4);
    uint32_t v91076 = m32(v91070 + 0x46C);
    if (v91076 == 0x24) {
        m32(self + 0xCC) = m32(0x206A88);
        m32(self + 0xD0) = m32(0x206A8C);
        m32(self + 0xD4) = m32(0x206A90);
        m32(v91070 + 0x46C) = 0;
    } else {
        result = ((uint32_t)v91070 & 0xFFFFFF00);
    }
    if (v91076 == 0x24) {
        result = (((uint32_t)v91070 & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x00091070);
}

/* 0x000910F0  GRivalPredSentryGun::Create (generated: tools/classgen.py) */
void sub_000910F0(void)
{
    avpe_verify_enter(0x000910F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD90, classgen::BaseThenVtable{0x00032280, AVPE_REGS2(EAX, EDI), 0x0022EE34});
    avpe_probe_note_va(0x000910F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000910F0);
}

/* 0x00091140  GRivalPredSentryGun::GetParentClassId (generated: tools/classgen.py) */
void sub_00091140(void)
{
    avpe_verify_enter(0x00091140);
    ret(m32(0x00305B9C), 0);
    avpe_verify_exit(0x00091140);
}

/* 0x00091150  GRivalPredSentryGun::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00091150(void)
{
    avpe_verify_enter(0x00091150);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305BA4, 0x00305B9C}, 0x00097410, true), 4);
    avpe_verify_exit(0x00091150);
}

/* 0x000CFDC0  GSentryGunTurretStats::Create (generated: tools/classgen.py) */
void sub_000CFDC0(void)
{
    avpe_verify_enter(0x000CFDC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x00217BBC});
    avpe_probe_note_va(0x000CFDC0, r);
    ret(r, 12);
    avpe_verify_exit(0x000CFDC0);
}

/* 0x000CFE30  returns GTurretStats's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000CFE30(void)
{
    avpe_verify_enter(0x000CFE30);
    ret(m32(0x00304F88), 0);
    avpe_verify_exit(0x000CFE30);
}

/* 0x000CFE40  GSentryGunTurretStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000CFE40(void)
{
    avpe_verify_enter(0x000CFE40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030501C, 0x00304F88, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000CFE40);
}

/* 0x000CFE70  GSentryGunTurret::Create (generated: tools/classgen.py) */
void sub_000CFE70(void)
{
    avpe_verify_enter(0x000CFE70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x530, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021D9BC, 0x358, 1});
    avpe_probe_note_va(0x000CFE70, r);
    ret(r, 12);
    avpe_verify_exit(0x000CFE70);
}

/* 0x000CFEC0  returns GTurret's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000CFEC0(void)
{
    avpe_verify_enter(0x000CFEC0);
    ret(m32(0x00304F8C), 0);
    avpe_verify_exit(0x000CFEC0);
}

/* 0x000CFED0  GSentryGunTurret::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000CFED0(void)
{
    avpe_verify_enter(0x000CFED0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305020, 0x00304F8C}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000CFED0);
}

/* 0x000D29D0  GPredSentryGunTurretStats::Create (generated: tools/classgen.py) */
void sub_000D29D0(void)
{
    avpe_verify_enter(0x000D29D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x00219CFC});
    avpe_probe_note_va(0x000D29D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D29D0);
}

/* 0x000D2A40  GPredSentryGunTurretStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D2A40(void)
{
    avpe_verify_enter(0x000D2A40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305104, 0x00304F88, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x000D2A40);
}

/* 0x000D2A70  GPredSentryGunTurret::Create (generated: tools/classgen.py) */
void sub_000D2A70(void)
{
    avpe_verify_enter(0x000D2A70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x530, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x00217C0C, 0x358, 1});
    avpe_probe_note_va(0x000D2A70, r);
    ret(r, 12);
    avpe_verify_exit(0x000D2A70);
}

/* 0x000D2AC0  GPredSentryGunTurret::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D2AC0(void)
{
    avpe_verify_enter(0x000D2AC0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305108, 0x00304F8C}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D2AC0);
}

/* 0x00166C90  static initialiser: GSentryGun class id = GObject::AddClassId("GSentryGun", Create, 0x8A008000, ...) */
void sub_00166C90(void)
{
    avpe_verify_enter(0x00166C90);
    m32(0x00305B98) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251B24, "GSentryGun"), 0x0008F7F0, 0x8A008000, 0x00288BE0});
    ret_void(0);
    avpe_verify_exit(0x00166C90);
}

/* 0x00166CB0  static initialiser: GPredSentryGun class id = GObject::AddClassId("GPredSentryGun", Create, 0x8A008000, ...) */
void sub_00166CB0(void)
{
    avpe_verify_enter(0x00166CB0);
    m32(0x00305B9C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0025193C, "GPredSentryGun"), 0x00090460, 0x8A008000, 0x00288BDC});
    ret_void(0);
    avpe_verify_exit(0x00166CB0);
}

/* 0x00166CD0  static initialiser: GPredSentryGunAI class id = GObject::AddClassId("GPredSentryGunAI", Create, 0x10008000, ...) */
void sub_00166CD0(void)
{
    avpe_verify_enter(0x00166CD0);
    m32(0x00305BA0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022F6E0, "GPredSentryGunAI"), 0x00090C00, 0x10008000, 0x00288BD8});
    ret_void(0);
    avpe_verify_exit(0x00166CD0);
}

/* 0x00166CF0  static initialiser: GRivalPredSentryGun class id = GObject::AddClassId("GRivalPredSentryGun", Create, 0x8A008000, ...) */
void sub_00166CF0(void)
{
    avpe_verify_enter(0x00166CF0);
    m32(0x00305BA4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0025184C, "GRivalPredSentryGun"), 0x000910F0, 0x8A008000, 0x00288BD4});
    ret_void(0);
    avpe_verify_exit(0x00166CF0);
}

/* 0x0016D210  static initialiser: GSentryGunTurretStats class id = GObject::AddClassId("GSentryGunTurretStats", Create, 0x8000, ...) */
void sub_0016D210(void)
{
    avpe_verify_enter(0x0016D210);
    m32(0x0030501C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021F49C, "GSentryGunTurretStats"), 0x000CFDC0, 0x8000, 0x00289138});
    ret_void(0);
    avpe_verify_exit(0x0016D210);
}

/* 0x0016D230  static initialiser: GSentryGunTurret class id = GObject::AddClassId("GSentryGunTurret", Create, 0x89008000, ...) */
void sub_0016D230(void)
{
    avpe_verify_enter(0x0016D230);
    m32(0x00305020) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021F488, "GSentryGunTurret"), 0x000CFE70, 0x89008000, 0x00289134});
    ret_void(0);
    avpe_verify_exit(0x0016D230);
}

/* 0x0016D950  static initialiser: GPredSentryGunTurretStats class id = GObject::AddClassId("GPredSentryGunTurretStats", Create, 0x8000, ...) */
void sub_0016D950(void)
{
    avpe_verify_enter(0x0016D950);
    m32(0x00305104) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021F058, "GPredSentryGunTurretStats"), 0x000D29D0, 0x8000, 0x00289050});
    ret_void(0);
    avpe_verify_exit(0x0016D950);
}

/* 0x0016D970  static initialiser: GPredSentryGunTurret class id = GObject::AddClassId("GPredSentryGunTurret", Create, 0x89008000, ...) */
void sub_0016D970(void)
{
    avpe_verify_enter(0x0016D970);
    m32(0x00305108) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021F040, "GPredSentryGunTurret"), 0x000D2A70, 0x89008000, 0x0028904C});
    ret_void(0);
    avpe_verify_exit(0x0016D970);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
