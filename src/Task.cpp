/* AVPE-INDEX BEGIN
 * Task.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 15, nearest 9, filled-xbox 7, sinit-class 1
 * 32 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00011490  GTask::ProcessTask()                                     [verified] [pops 0]
 *   0x000114A0  sub_000114A0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00017090  GTask::Find(unsigned int, CUnitList *, bool, bool)       [lifted]  [in: eax,ebx,ecx,edi; pops 4; returns eax]
 *   0x00017120  sub_00017120                                             [lifted]  [in: ebx,edx; pops 0; returns eax]
 *   0x00017160  sub_00017160                                             [lifted]  [in: ecx; pops 4]
 *   0x00017200  sub_00017200                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000172E0  sub_000172E0                                             [lifted]  [in: edi; pops 0]
 *   0x00017340  sub_00017340                                             [lifted]  [pops 4]
 *   0x00019EF0  GTask::Create(GObject *, HGOBJECT, ClassTypeEntry *, Edi [verified] [in: ecx,edx; pops 12]
 *   0x00019F40  GTask::IsDerivedFromClassId(unsigned int)                [verified] [pops 4]
 *   0x00019F60  GTask::Register(GAIPlayer *, CAITask *)                  [verified] [in: ecx; pops 8]
 *   0x00019F80  ZArray<CUnitList *, 32>::Add(CUnitList *)                [lifted]  [in: ecx,edx; pops 4; returns eax]
 *   0x00019FB0  GTask::GetMaxAllocation(CAIAllocation *, float)          [lifted]  [in: edx; pops 8; returns eax]
 *   0x0001A060  sub_0001A060                                             [lifted]  [in: eax,ecx; pops 0; returns eax]
 *   0x0001A1D0  sub_0001A1D0                                             [lifted]  [in: eax,ecx; pops 4; returns eax]
 *   0x0001A2E0  GTask::Allocate(bool)                                    [lifted]  [in: ecx; pops 4]
 *   0x0001A440  sub_0001A440                                             [lifted]  [in: edx; pops 0]
 *   0x0001A480  GTask::AllocateMembers(int, unsigned int, bool, unsigned [lifted]  [pops 24; returns eax]
 *   0x0001A690  GTask::Notify(CUnitList *, unsigned int)                 [lifted]  [in: ecx; pops 8]
 *   0x0001A720  GTask::GetNeed(int, int, GTask * *)                      [lifted]  [in: ecx; pops 12]
 *   0x0001A940  GTask::GetNextUnit(bool)                                 [lifted]  [in: eax; pops 4; returns eax]
 *   0x0001A9A0  GTask::FindClosest(CUnitList *, CVector *, unsigned int, [lifted]  [in: eax,ecx,edi; pops 12; returns eax]
 *   0x0001AA30  sub_0001AA30                                             [lifted]  [in: ebx; pops 16; returns eax]
 *   0x0001AD30  GTask::HaveResources()                                   [lifted]  [in: ecx; pops 0; returns eax]
 *   0x0001ADA0  sub_0001ADA0                                             [lifted]  [in: esi; pops 0]
 *   0x0001AEB0  sub_0001AEB0                                             [lifted]  [pops 8; returns eax]
 *   0x0001B060  GTask::StrategicAttack(CUnitList *, CAttackEvaluation *, [lifted]  [in: ecx; pops 12]
 *   0x0001B1D0  sub_0001B1D0                                             [lifted]  [in: ebx,edi; pops 8]
 *   0x0001B240  sub_0001B240                                             [lifted]  [in: ebx,edi; pops 4; returns eax]
 *   0x0001B2A0  sub_0001B2A0                                             [lifted]  [in: esi; pops 8; returns eax]
 *   0x0001C380  GTask::AttackTarget(CUnitList *, CUnitList *, bool)      [lifted]  [pops 12]
 *   0x0015D670  sub_0015D670                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;


#include "avpe/GObject.h"
#include <cstring>
#include <cmath>

namespace {

/* eax after `fnstsw ax` comparing a with b, `live` values left loaded */
inline uint32_t TFnstswAx(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}
inline uint32_t ClassOf(uint32_t o) { uint32_t t = m32(o + 0x24); return t ? m32(t) : 0; }
/* ZArray<T *, 32>: data +0, count +4, the default past the end +0xC */
inline uint32_t Slot(uint32_t arr, int32_t i, int32_t last) { return (i <= last && i >= 0) ? m32(arr) + 4 * i : arr + 0xC; }

/* 0x00017090  GTask::Find(unsigned cls, CUnitList *from, bool free, bool
 * ready) (edi: cls, ecx: from (0: the AI's list, eax +0x44), bl: free;
 * ret 4): the first unit-list node from there whose unit is of the class,
 * not assigned (+0xA90) when free, and when ready also not slot 55, idle
 * (0x33220) and due (its time past, not negative). 0 if none. */
uint32_t GTask_Find(uint32_t ai, uint32_t from, uint32_t cls, uint32_t freeOnly, uint32_t ready)
{
    GuestPush s{g_esi};                                     /* push esi */
    uint32_t node = from ? from : m32(ai + 0x44);
    for (; node; node = m32(node + 0xC)) {
        if ((uint8_t)freeOnly && m32(m32(node + 4) + 0xA90))
            continue;
        uint32_t u = m32(node + 4);
        if (ClassOf(u) != cls)
            continue;
        if (!(uint8_t)ready)
            return node;
        if ((uint8_t)vcall(u, 0xDC / 4, 0, {}, regs().set(EDX, m32(u)).set(ECX, u).set(ESI, node).set(EDI, cls).set(EBX, freeOnly)))
            continue;
        if (!(uint8_t)gcall_at(0x000170E2, 0x00033220, 4, {m32(node + 4)}, regs().set(EAX, m32(node + 4)).set(ESI, node).set(EDI, cls).set(EBX, freeOnly)))
            continue;
        if (!(mf(node) < mf(0x002F689C)))
            continue;
        if (mf(node) < mf(0x00251EF8))
            continue;
        return node;
    }
    return 0;
}

/* 0x00017120  (edx: the AI, ebx: a task definition) Whether one of the
 * AI's tasks (+0x50) was made from it (+0x3C). */
uint32_t GAIPlayer_HasTaskFor(uint32_t ai, uint32_t def)
{
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    const int32_t n = (int32_t)m32(ai + 0x54);
    for (int32_t i = 0; i < n; i++)
        if (m32(m32(Slot(ai + 0x50, i, n - 1)) + 0x3C) == def)
            return 1;
    return 0;
}

/* 0x00017160  GAIPlayer::AddTask(GTask *) (ecx: the AI; ret 4): into the
 * task list (+0x50) before the first task of lower priority (definition
 * +4), the list grown by one (0xC2930) and shifted. */
void GAIPlayer_AddTask(uint32_t ai, uint32_t task)
{
    GuestPush s{g_ebx, g_ebp, g_esi};                       /* push ebx, ebp, esi */
    const int32_t n = (int32_t)m32(ai + 0x54);
    int32_t i = 0;
    if (n > 0) {
        GuestPush e{g_edi};                                 /* push edi */
        const float key = mf(m32(task + 0x3C) + 4);
        for (; i < n; i++)
            if (mf(m32(m32(Slot(ai + 0x50, i, n - 1)) + 0x3C) + 4) < key)
                break;
    }
    const uint32_t arr = ai + 0x50;
    auto grow = [&]() { return gcall(0x000C2930, 4, {m32(arr + 0xC)}, regs().set(EBX, arr).set(ECX, ai).set(ESI, (uint32_t)i).set(EBP, task)); };
    if (i > (int32_t)m32(arr + 4) - 1) {
        do
            grow();
        while (i > (int32_t)m32(arr + 4) - 1);
        m32(m32(arr) + 4 * i) = task;
        return;
    }
    grow();
    for (int32_t k = (int32_t)m32(arr + 4) - 1; k > i; k--)
        m32(m32(arr) + 4 * k) = m32(m32(arr) + 4 * (k - 1));
    m32(m32(arr) + 4 * i) = task;
}

/* 0x00017200  GAIPlayer::StartNextTask (esi: the AI): when due (+0x288
 * before the clock +0x68), the first task definition (+0x88) within the
 * AI's level (+0x4C +0x510) that has no task yet is made (its class, for
 * the AI's player), set up (slot 18 (AI, definition), slot 5 (0x207094))
 * and listed (0x17160); next check 0x207084 later. al: whether it was due. */
uint32_t GAIPlayer_StartNextTask(uint32_t ai)
{
    GuestPush s{g_ecx, g_ebx, g_ebp, g_edi};                 /* push ecx: a local */
    const uint32_t local = s.va(0xC);
    const double due = mf(ai + 0x288), clock = mf(ai + 0x68);
    uint32_t eax = TFnstswAx(g_eax, due, clock, 0);
    if (!(due < clock))
        return eax & ~0xFFu;
    m32(local) = 0;
    eax = m32(ai + 0x8C);
    for (int32_t i = 0; i < (int32_t)m32(ai + 0x8C); i++) {
        m32(local) = (uint32_t)i;
        const uint32_t def = m32(Slot(ai + 0x88, i, (int32_t)m32(ai + 0x8C) - 1));
        eax = m32(def + 0xC);
        if ((int32_t)eax <= (int32_t)m32(m32(ai + 0x4C) + 0x510)
            && !gcall_at(0x00017267, 0x00017120, 0, {}, regs().set(EDX, ai).set(EBX, def).set(ESI, ai))) {
            const uint32_t cls = m32(def), player = m16(ai + 0x18);
            uint32_t e = gcall_at(0x00017276, 0x000D6BB0, 0, {}, regs().set(EDI, cls).set(EBP, player).set(EBX, def).set(ESI, ai));   /* the class */
            uint32_t task = e ? gcall(m32(e + 0x10), 12, {player, 0, 0}, regs().set(EDX, e).set(ECX, 0).set(EAX, e).set(EDI, cls).set(EBP, player).set(EBX, def).set(ESI, ai)) : 0;
            if (task) {
                vcall(task, 0x48 / 4, 8, {ai, def}, regs().set(EDX, m32(task)).set(ECX, task).set(EDI, task).set(EBP, player).set(EBX, def).set(ESI, ai));   /* Register */
                vcall(task, 0x14 / 4, 4, {m32(0x00207094)}, regs().set(EAX, m32(task)).set(ECX, task).set(EDI, task).set(EBP, player).set(EBX, def).set(ESI, ai));
                eax = gcall_at(0x000172C0, 0x00017160, 4, {task}, regs().set(ECX, ai).set(EDI, task).set(EBP, player).set(EBX, def).set(ESI, ai));
                break;
            }
            i = (int32_t)m32(local);
        }
        eax = m32(ai + 0x8C);
    }
    mf(ai + 0x288) = (float)((double)mf(0x00207084) + mf(ai + 0x68));
    return (eax & ~0xFFu) | 1;
}

/* 0x000172E0  GAIPlayer::ProcessNextTask (edi: the AI): the tasks (+0x50)
 * in turn (+0x28C); the current one (+0x290), unless done (+0x40), is
 * processed (0x1ADA0, its interval dropped). */
void GAIPlayer_ProcessNextTask(uint32_t ai)
{
    if ((int32_t)m32(ai + 0x28C) >= (int32_t)m32(ai + 0x54))
        m32(ai + 0x28C) = 0;
    const uint32_t t = m32(Slot(ai + 0x50, (int32_t)m32(ai + 0x28C), (int32_t)m32(ai + 0x54) - 1));
    GuestPush s{g_esi};                                     /* push esi */
    m32(ai + 0x290) = t;
    if (t && !m8(t + 0x40)) {
        gcall_at(0x0001732B, 0x0001ADA0, 0, {}, regs().set(ESI, t).set(EDI, ai));
        fpop();
    }
    m32(ai + 0x28C)++;
}

} // namespace

extern "C" {
void sub_00017090(void) { avpe_verify_enter(0x00017090); ret(GTask_Find(reg(EAX), reg(ECX), reg(EDI), reg(EBX), arg(0)), 4); avpe_verify_exit(0x00017090); }
void sub_00017120(void) { avpe_verify_enter(0x00017120); ret(GAIPlayer_HasTaskFor(reg(EDX), reg(EBX)), 0); avpe_verify_exit(0x00017120); }
void sub_00017160(void) { avpe_verify_enter(0x00017160); GAIPlayer_AddTask(reg(ECX), arg(0)); ret_void(4); avpe_verify_exit(0x00017160); }
void sub_00017200(void) { avpe_verify_enter(0x00017200); ret(GAIPlayer_StartNextTask(reg(ESI)), 0); avpe_verify_exit(0x00017200); }
void sub_000172E0(void) { avpe_verify_enter(0x000172E0); GAIPlayer_ProcessNextTask(reg(EDI)); ret_void(0); avpe_verify_exit(0x000172E0); }
} // extern "C"


namespace {

/* the tech tree's entry for an id (+0x38: {id, can-start, can-finish,
 * blocked, done} in 8-byte records, ending at id 0): the first live one
 * (done +7 clear), or 0 */
uint32_t TechEntry(uint32_t tree, uint32_t id)
{
    for (uint32_t e = tree + 0x38; m32(e); e += 8)
        if (m32(e) == id && !m8(e + 7))
            return e;
    return 0;
}

/* 0x00017340  GAIPlayer::ProcessUpgrades(GAIPlayer *) (ret 4): unless done
 * (+0x85), each period (0x2520A8 after +0x294) the first of its upgrades
 * (+0x38, +0x3C of them) the tech tree (0x2F6950) allows (flags +4 and +5
 * set, +6 clear) is started (0x92FC0) and every live unit of that class
 * (in the AI's list +0x44) upgrades (slot 68). When none was left and the
 * AI's slot 21 says no more, it is done. */
uint32_t GAIPlayer_ProcessUpgrades(uint32_t ai)
{
    GuestPush s{g_ebp};                                     /* push ebp */
    const uint32_t I = s.va(8);                             /* the argument slot, reused as the index */
    if (m8(ai + 0x85))
        return (g_eax & ~0xFFu) | m8(ai + 0x85);
    const double t = mf(ai + 0x294), clock = mf(ai + 0x68);
    uint32_t eax = TFnstswAx(g_eax, t, clock, 0);
    if (t > clock)
        return eax;
    m32(I) = 0;
    if ((int32_t)m32(ai + 0x3C) > 0) {
        GuestPush r{g_ebx, g_esi, g_edi};                   /* push ebx, esi, edi */
        uint32_t list = m32(ai + 0x38);
        for (int32_t i = 0; i < (int32_t)m32(ai + 0x3C); m32(I) = (uint32_t)++i, list += 4) {
            const uint32_t tree = m32(0x002F6950), id = m32(list);
            if (!tree)
                continue;
            uint32_t e = TechEntry(tree, id);
            if (e && !m8(e + 4))
                continue;
            e = TechEntry(tree, id);
            if (!e || !m8(e + 5))
                continue;
            e = TechEntry(tree, id);
            if (e && m8(e + 6))
                continue;
            gcall_at(0x0001740C, 0x00092FC0, 0, {}, regs().set(EBX, list & ~0xFFu).set(ESI, id).set(EDI, tree).set(EDX, tree + 0x38).set(EBP, ai));   /* start it */
            for (uint32_t node = m32(ai + 0x44); node; node = m32(node + 0xC)) {
                uint32_t u = m32(node + 4);
                if (ClassOf(u) != id)
                    continue;
                if ((uint8_t)vcall(u, 0xDC / 4, 0, {}, regs().set(EAX, m32(u)).set(ECX, u).set(EDI, node).set(ESI, id).set(EBP, ai)))
                    continue;
                u = m32(node + 4);
                vcall(u, 0x110 / 4, 0, {}, regs().set(EDX, m32(u)).set(ECX, u).set(EDI, node).set(ESI, id).set(EBP, ai));   /* Upgrade */
            }
            break;
        }
    }
    eax = vcall(ai, 0x54 / 4, 0, {}, regs().set(EAX, m32(ai)).set(ECX, ai).set(EBP, ai));
    if (!(uint8_t)eax && m32(I) == m32(ai + 0x3C))
        m8(ai + 0x85) = 1;
    mf(ai + 0x294) = (float)((double)mf(ai + 0x68) + mf(0x002520A8));
    return eax;
}

} // namespace

extern "C" {
void sub_00017340(void) { avpe_verify_enter(0x00017340); ret(GAIPlayer_ProcessUpgrades(arg(0)), 4); avpe_verify_exit(0x00017340); }
} // extern "C"


namespace {

/* 0x00019F80  (ecx: a 0-terminated id list, edx: an id; ret 4) al: the
 * list holds it. */
uint32_t IdListHas(uint32_t list, uint32_t id)
{
    if (!list)
        return g_eax & ~0xFFu;
    for (uint32_t p = list; m32(p); p += 4)
        if (m32(p) == id)
            return (id & ~0xFFu) | 1;
    return 0;
}

/* 0x0001A060  (eax: a class, ecx: the direction) The AI's unit-class
 * mapping: 0 maps the build classes (0x306C88..) to the unit classes
 * (0x306C54..), and the egg kinds (0x306C0C/10/14, 0x306C18/1C/20) to
 * theirs; otherwise back again. Unmapped classes come back unchanged. */
uint32_t MapUnitClass(uint32_t cls, uint32_t dir)
{
    static const uint32_t from[] = {0x306C88, 0x306C8C, 0x306C90, 0x306C94, 0x306C98, 0x306C9C, 0x306CA0, 0x306CA4, 0x306CA8, 0x306CAC};
    static const uint32_t to[]   = {0x306C54, 0x306C48, 0x306C5C, 0x306C60, 0x306C64, 0x306C68, 0x306C6C, 0x306C70, 0x306C74, 0x306C78};
    if (dir) {
        for (int i = 0; i < 10; i++)
            if (m32(to[i]) == cls)
                return m32(from[i]);
        return cls;
    }
    for (int i = 0; i < 10; i++)
        if (m32(from[i]) == cls)
            return m32(to[i]);
    if (m32(0x00306BE8) == cls)
        return m32(0x00306BE4);
    if (m32(0x00306C0C) == cls || m32(0x00306C10) == cls || m32(0x00306C14) == cls)
        return m32(0x00306C08);
    if (m32(0x00306C18) == cls || m32(0x00306C1C) == cls || m32(0x00306C20) == cls)
        return m32(0x00306C24);
    return cls;
}

/* 0x0001A440  (edx: a task) Its members (+0x58) let go (+8 cleared) and
 * the list emptied. Returns the count let go. */
uint32_t GTask_ReleaseMembers(uint32_t task)
{
    uint32_t i = 0;
    for (;; i++) {
        uint32_t m = m32(Slot(task + 0x58, (int32_t)i, (int32_t)m32(task + 0x5C) - 1));
        if (!m)
            break;
        m32(m + 8) = 0;
    }
    m32(task + 0x5C) = 0;
    return i;
}

/* 0x0001A1D0  (eax: a task, cx: its player; int which, ret 4) The player
 * manager's ranked unit types (+0x4E8: {class, score}, +0x4EC of them):
 * which 1 the second best (or the best when none), 2 the third (or the
 * best), else the best. 0 without the task's allocation (+0x54) or a
 * player manager. */
uint32_t GTask_RankedUnitType(uint32_t task, uint32_t player, uint32_t which)
{
    GuestFrame f(0x10);
    GuestPush s{g_ebx};                                     /* push ebx */
    const uint32_t L = g_esp;
    uint32_t a = m32(task + 0x54);
    if (!a || !m32(a) || (player & 0xFFFF) >= 0x20)
        return 0;
    uint32_t pm = m32(m32(0x002F6AE4) + 4 * (player & 0xFFFF) + 0x74);
    m32(L + 0xC) = pm;
    if (!pm)
        return 0;
    const int32_t n = (int32_t)m32(pm + 0x4EC);
    m32(L + 0x10) = (uint32_t)n;
    if (!n)
        return 0;
    GuestPush r{g_ebp, g_esi, g_edi};                       /* push ebp, esi, edi */
    uint32_t id1 = 0, id2 = 0, id3 = 0;
    int32_t s1 = 0, s2 = 0, s3 = 0;
    m32(L + 4) = 0;
    m32(L + 8) = 0;
    for (int32_t i = 0; i < n; i++) {
        m32(L + 8) = (uint32_t)i;
        int32_t last = (int32_t)m32(L + 0x10) - 1;
        uint32_t el = (i <= last && i >= 0) ? m32(pm + 0x4E8) + 8 * i : pm + 0x4F4;
        uint32_t id = m32(el);
        int32_t sc = (int32_t)m32(el + 4);
        if (sc > s1) {
            id3 = id2; s3 = s2; s2 = s1; id2 = id1; id1 = id; s1 = sc;
        } else if (sc > s2) {
            id3 = id2; s3 = s2; id2 = id; s2 = sc;
        } else if (sc > s3) {
            id3 = id; s3 = sc;
        }
        m32(L + 4) = (uint32_t)s1;
    }
    m32(L + 8) = (uint32_t)n;
    if (which == 1)
        return id2 ? id2 : id1;
    if (which == 2 && id3)
        return id3;
    return id1;
}

/* 0x00019FB0  GTask::GetMaxAllocation(GTask *, float share) (edx: the
 * allocation entry; ret 8): the definition's fixed count (+0x14) if set;
 * with no share (+0x10 equal to 0x207058) one more than it has; else
 * (the AI's level +0x510 less the units of the entry's classes the player
 * already has, plus share) times the share (+0x10), truncated; never
 * below the minimum (+0xC). */
uint32_t GTask_GetMaxAllocation(uint32_t entry, uint32_t task, uint32_t share)
{
    GuestPush s{g_ecx, g_esi};                              /* push ecx: a local */
    const uint32_t L = g_esp, def = m32(task + 0x3C);
    m32(L + 4) = def;
    if (uint32_t fixed = m32(def + 0x14))
        return fixed;
    uint32_t eax;
    if (mf(def + 0x10) == mf(0x00207058)) {
        eax = m32(task + 0x5C) + 1;
    } else {
        GuestPush b{g_ebp};                                 /* push ebp */
        int32_t have = 0;
        if (entry) {
            GuestPush e{g_edi};                             /* push edi */
            uint32_t p = m32(entry + 0x44);
            if (p && m32(p)) {
                GuestPush x{g_ebx};                         /* push ebx */
                const uint32_t pm = m32(m32(task + 0x50) + 0x4C);
                for (; m32(p); p += 4) {
                    uint32_t cls = gcall_at(0x0001A007, 0x0001A060, 0, {}, regs().set(EAX, m32(p)).set(ECX, 0).set(ESI, pm).set(EDI, p).set(EBP, (uint32_t)have));
                    have += (int32_t)gcall_at(0x0001A00E, 0x0005EED0, 0, {}, regs().set(EBX, cls).set(ESI, pm).set(EDI, p).set(EBP, (uint32_t)have));
                }
            }
        }
        const int32_t n = (int32_t)m32(m32(m32(task + 0x50) + 0x4C) + 0x510) - have;
        m32(L + 0xC) = (uint32_t)n;
        fpush(((double)n + mf(L + 0x10)) * mf(def + 0x10));
        eax = gcall_at(0x0001A045, 0x0014EFA4, 0, {}, regs().set(ECX, (uint32_t)n).set(ESI, def).set(EBP, (uint32_t)have));   /* _ftol */
    }
    const uint32_t lo = m32(def + 0xC);
    return (int32_t)eax < (int32_t)lo ? lo : eax;
}

/* 0x0001A2E0  GTask::Allocate(bool) (ecx: this; ret 4): the allocation
 * entry (+0x54) for the player's best unit type (or the first), its class
 * set (+0x24 once the tech tree has it (0x92F90), else +8) and how many
 * more members the task may take (0x19FB0 less +0x5C): with flag 2 they
 * are asked one by one round the set, otherwise four tries of a random
 * class from it; what is left goes to any class within +0x40/+0x44 unless
 * flag 1. al: the task has its minimum (+0x3C +0xC). */
uint32_t GTask_Allocate(uint32_t task, uint32_t flag)
{
    GuestFrame f(8);
    GuestPush s{g_ebp, g_edi};                              /* push ebp, edi */
    uint32_t entry = m32(task + 0x54);
    if (!entry)
        return (g_eax & ~0xFFu) | 1;
    GuestPush r{g_ebx, g_esi};                              /* push ebx, esi */
    const uint32_t L = g_esp;
    uint32_t best = gcall_at(0x0001A308, 0x0001A1D0, 4, {0}, regs().set(EAX, task).set(ECX, 1).set(EBP, task).set(EDI, entry));
    m32(L + 0x10) = entry;
    if (m32(entry)) {
        while (m32(entry)) {
            uint32_t cls = gcall(0x0001A060, 0, {}, regs().set(EAX, best).set(ECX, 0).set(EDX, m32(entry)).set(ESI, best).set(EBP, task).set(EDI, entry));
            if (m32(entry) == cls)
                break;
            entry += 0x48;
        }
        m32(L + 0x10) = entry;
    }
    uint32_t set = entry + 8;
    if (m32(entry) && (uint8_t)gcall_at(0x0001A33B, 0x00092F90, 0, {}, regs().set(EDX, 0).set(ESI, best).set(EDI, entry).set(EBP, task)))
        set = entry + 0x24;
    uint32_t mx = gcall_at(0x0001A34F, 0x00019FB0, 8, {task, 0}, regs().set(EDX, entry).set(EBX, set).set(ESI, best).set(EDI, entry).set(EBP, task));
    int32_t left = (int32_t)(mx - m32(task + 0x5C));
    if (left > 0) {
        uint32_t ed = m32(L + 0x10);
        int32_t k = 0;
        if (m8(ed + 4) & 2) {
            m32(L + 0x14) = (uint32_t)left;
            for (int32_t c = left; c; c--) {
                if (!m32(set + 4 * k) || k == 7)
                    k = 0;
                uint32_t cls = gcall(0x0001A060, 0, {}, regs().set(EAX, m32(set + 4 * k)).set(ECX, 0).set(EBX, set).set(ESI, (uint32_t)left).set(EDI, (uint32_t)k).set(EBP, task));
                left -= (int32_t)gcall(0x0001A480, 24, {task, 1, cls, m32(L + 0x1C), 0, 0}, regs().set(EBX, set).set(ESI, (uint32_t)left).set(EDI, (uint32_t)k).set(EBP, task));
                k++;
                m32(L + 0x14) = (uint32_t)(c - 1);
            }
            ed = m32(L + 0x10);
        } else {
            int32_t cnt = 0;
            for (int i = 0; i < 7 && m32(set + 4 * i); i++)
                cnt++;
            m32(L + 0x14) = (uint32_t)cnt;
            if (cnt) {
                for (int t = 0; t < 4; t++) {
                    if (!left)
                        goto done;
                    GuestPush a{0, 0, m32(L + 0x1C)};       /* push 0; push 0; push the flag: the next call's arguments too */
                    int32_t rnd = (int32_t)gcall_at(0x0001A3E2, 0x001475B7, 0, {}, regs().set(EDX, m32(L + 0x1C)).set(EBX, set).set(ESI, (uint32_t)left).set(EDI, (uint32_t)t).set(EBP, task));   /* rand */
                    uint32_t cls = gcall(0x0001A060, 0, {}, regs().set(EAX, m32(set + 4 * (rnd % cnt))).set(ECX, 0).set(EDX, (uint32_t)(rnd % cnt)).set(EBX, set).set(ESI, (uint32_t)left).set(EDI, (uint32_t)t).set(EBP, task));
                    left -= (int32_t)gcall(0x0001A480, 24, {task, (uint32_t)left, cls}, regs().set(EBX, set).set(ESI, (uint32_t)left).set(EDI, (uint32_t)t).set(EBP, task));   /* AllocateMembers */
                }
                ed = m32(L + 0x10);
            }
        }
        if (left && !(m8(ed + 4) & 1))
            gcall(0x0001A480, 24, {task, (uint32_t)left, 0, m32(L + 0x1C), m32(ed + 0x40), m32(ed + 0x44)}, regs().set(EAX, m32(ed + 0x44)).set(ECX, m32(ed + 0x40)).set(EDX, m32(L + 0x1C)).set(EBX, set).set(ESI, (uint32_t)left).set(EBP, task));
    }
done:
    const uint32_t def = m32(task + 0x3C);
    return (def & ~0xFFu) | ((int32_t)m32(task + 0x5C) >= (int32_t)m32(def + 0xC));
}

} // namespace

extern "C" {
void sub_00019F80(void) { avpe_verify_enter(0x00019F80); ret(IdListHas(reg(ECX), reg(EDX)), 4); avpe_verify_exit(0x00019F80); }
void sub_0001A060(void) { avpe_verify_enter(0x0001A060); ret(MapUnitClass(reg(EAX), reg(ECX)), 0); avpe_verify_exit(0x0001A060); }
void sub_0001A440(void) { avpe_verify_enter(0x0001A440); ret(GTask_ReleaseMembers(reg(EDX)), 0); avpe_verify_exit(0x0001A440); }
void sub_0001A1D0(void) { avpe_verify_enter(0x0001A1D0); ret(GTask_RankedUnitType(reg(EAX), reg(ECX), arg(0)), 4); avpe_verify_exit(0x0001A1D0); }
void sub_00019FB0(void) { avpe_verify_enter(0x00019FB0); ret(GTask_GetMaxAllocation(reg(EDX), arg(0), arg(1)), 8); avpe_verify_exit(0x00019FB0); }
void sub_0001A2E0(void) { avpe_verify_enter(0x0001A2E0); ret(GTask_Allocate(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0001A2E0); }
} // extern "C"


namespace {

/* 0x0001A690  GTask::Notify(CUnitList *node, unsigned flags) (ecx: this;
 * ret 8): the AI hears of it (slot 19); flags 0x70 (lost, dead, freed)
 * drop the member from the task's list (+0x58), shifting the rest. */
uint32_t GTask_Notify(uint32_t task, uint32_t node, uint32_t flags)
{
    GuestPush s{g_ebx, g_esi, g_edi};                       /* push ebx, esi, edi */
    const uint32_t ai = m32(task + 0x50);
    uint32_t eax = vcall(ai, 0x4C / 4, 8, {node, flags}, regs().set(EAX, m32(ai)).set(ECX, ai).set(EBX, flags).set(ESI, task).set(EDI, node));
    if (!(flags & 0x70))
        return eax;
    const int32_t n = (int32_t)m32(task + 0x5C);
    int32_t i = 0;
    for (; i < n; i++)
        if (m32(Slot(task + 0x58, i, n - 1)) == node)
            break;
    if (i >= n)
        return n > 0 ? (uint32_t)i : 0;
    m32(node + 8) = 0;
    const int32_t c = (int32_t)m32(task + 0x5C) - 1;
    if (i > c || i < 0)
        return (uint32_t)i;
    m32(task + 0x5C) = (uint32_t)c;
    for (; i < (int32_t)m32(task + 0x5C); i++)
        m32(m32(task + 0x58) + 4 * i) = m32(m32(task + 0x58) + 4 * i + 4);
    return (uint32_t)i;
}

/* 0x0001A940  GTask::GetNextUnit(bool live) (eax: this; ret 4): the members
 * in turn (+0x4C); with live, one that is slot 55 or dying (+0x26C) gives
 * 0. */
uint32_t GTask_GetNextUnit(uint32_t task, uint32_t live)
{
    if ((int32_t)m32(task + 0x4C) >= (int32_t)m32(task + 0x5C))
        m32(task + 0x4C) = 0;
    int32_t i = (int32_t)m32(task + 0x4C);
    uint32_t el = Slot(task + 0x58, i, (int32_t)m32(task + 0x5C) - 1);
    GuestPush s{g_esi};                                     /* push esi */
    uint32_t node = m32(el);
    m32(task + 0x4C) = (uint32_t)(i + 1);
    if (!(uint8_t)live)
        return node;
    uint32_t u = m32(node + 4);
    if ((uint8_t)vcall(u, 0xDC / 4, 0, {}, regs().set(EAX, m32(u)).set(ECX, u).set(EDX, el).set(ESI, node)) || m8(m32(node + 4) + 0x26C))
        return 0;
    return node;
}

/* 0x0001A9A0  GTask::FindClosest(CUnitList *list, CVector *pos, unsigned
 * cls, ...) (ecx: the list, edi: pos, eax: passed on in ebx; (x, cls, y),
 * ret 12): the node nearest pos in the plane among those of the class
 * (mapped, 0 for any) that 0x1AA30 accepts. */
uint32_t GTask_FindClosest(uint32_t list, uint32_t pos, uint32_t pass, uint32_t x, uint32_t cls, uint32_t y)
{
    GuestPush s{g_ecx, g_ebx, g_ebp, g_esi};                /* push ecx: a local */
    const uint32_t local = s.va(0xC);
    uint32_t best = 0;
    for (uint32_t node = list; node; node = m32(node + 0xC)) {
        if (cls && gcall_at(0x0001A9CF, 0x0001A060, 0, {}, regs().set(EAX, ClassOf(m32(node + 4))).set(ECX, 0).set(EDX, cls).set(EBX, pass).set(ESI, node).set(EDI, pos).set(EBP, best)) != cls)
            continue;
        if (!(uint8_t)gcall_at(0x0001A9E4, 0x0001AA30, 16, {x, node, pos, y}, regs().set(EAX, y).set(ECX, x).set(EBX, pass).set(ESI, node).set(EDI, pos).set(EBP, best)))
            continue;
        const uint32_t u = m32(node + 4);
        const double a = (double)mf(pos) - mf(u + 0x40), b = (double)mf(pos + 4) - mf(u + 0x44);
        const double d2 = b * b + a * a;
        if (!best || d2 < (double)mf(local)) {
            mf(local) = (float)d2;
            best = node;
        }
    }
    return best;
}

/* 0x0001A720  GTask::GetNeed(int level, int n, GTask **others) (ecx: this;
 * ret 12): the class the task wants next, or 0. Its allocation entry for
 * the player's ranked unit type (level % 3) gives the class set; the
 * members it could still take (0x19FB0 at share 10, less its own and the
 * free pool units of the set, and the listed tasks that are this one when
 * level is set). With room: flag 2 takes the set's level-th class (or the
 * first), else a random one; an empty set takes a random AI class (+0x38)
 * outside the entry's two exclusion lists (+0x40, +0x44). */
uint32_t GTask_GetNeed(uint32_t task, uint32_t level, uint32_t n, uint32_t others)
{
    GuestFrame f(0x14);
    GuestPush s{g_esi, g_edi};                              /* push esi, edi */
    const uint32_t L = g_esp;
    uint32_t entry = m32(task + 0x54);
    m32(L + 0x14) = task;
    m32(L + 8) = 0;
    if (!entry)
        return 0;
    GuestPush r{g_ebx, g_ebp};                              /* push ebx, ebp */
    const int32_t lv = (int32_t)level;
    uint32_t best = gcall_at(0x0001A75F, 0x0001A1D0, 4, {(uint32_t)(lv % 3)}, regs().set(EAX, task).set(ECX, 1).set(EDX, (uint32_t)(lv % 3)).set(ESI, task).set(EDI, entry));
    m32(L + 0xC) = entry;
    if (m32(entry)) {
        while (m32(entry)) {
            uint32_t c = gcall(0x0001A060, 0, {}, regs().set(EAX, best).set(ECX, 0).set(EDX, m32(entry)).set(EBX, entry).set(ESI, best).set(EDI, m32(task + 0x54)));
            if (m32(entry) == c)
                break;
            entry += 0x48;
        }
        m32(L + 0xC) = entry;
    }
    uint32_t set = entry + 8;
    if (m32(entry) && (uint8_t)gcall_at(0x0001A797, 0x00092F90, 0, {}, regs().set(EDX, 0).set(ESI, best).set(EBX, entry)))
        set = entry + 0x24;
    const uint32_t ai = m32(task + 0x50);
    m32(L + 0x10) = 0;
    m32(L + 0x18) = ai;
    for (uint32_t node = m32(ai + 0x44); node; node = m32(node + 0xC)) {
        if (m32(node + 8))
            continue;
        uint32_t u = m32(node + 4);
        if (m32(u + 0xA90))
            continue;
        uint32_t c = ClassOf(u);
        if (!set)
            continue;
        for (uint32_t p = set; m32(p); p += 4) {
            if (gcall(0x0001A060, 0, {}, regs().set(EAX, c).set(ECX, 0).set(EDX, m32(p)).set(EBX, c).set(ESI, p).set(EDI, node).set(EBP, set)) == m32(p)) {
                m32(L + 0x10)++;
                break;
            }
        }
    }
    if (level && (int32_t)n > 0)
        for (int32_t i = 0; i < (int32_t)n; i++)
            if (m32(others + 4 * i) == task)
                m32(L + 0x10)++;
    uint32_t mx = gcall_at(0x0001A853, 0x00019FB0, 8, {task, 0x41200000}, regs().set(EDX, entry).set(ESI, task).set(EDI, level).set(EBP, set).set(EBX, entry));
    if ((int32_t)(mx - m32(task + 0x5C) - m32(L + 0x10)) <= 0)
        return m32(L + 8);
    int32_t k = 0;
    if (m32(set))
        while (m32(set + 4 * k))
            k++;
    auto pick = [&]() {
        const uint32_t a = m32(task + 0x50);
        int32_t cnt = (int32_t)m32(a + 0x3C);
        int32_t rnd = (int32_t)gcall(0x001475B7, 0, {}, regs().set(EDI, a).set(ESI, (uint32_t)(cnt - 1)).set(EBX, entry).set(EBP, set));   /* rand */
        uint32_t v = m32(m32(a + 0x38) + 4 * (rnd % cnt));
        m32(L + 8) = v;
        return v;
    };
    if (k) {
        if (m8(entry + 4) & 2) {
            uint32_t v = (int32_t)level < k ? m32(set + 4 * level) : m32(set);
            m32(L + 8) = v;
            return v;
        }
        int32_t rnd = (int32_t)gcall(0x001475B7, 0, {}, regs().set(ESI, (uint32_t)k).set(EBX, entry).set(EBP, set).set(EDI, level));   /* rand */
        uint32_t v = m32(set + 4 * (rnd % k));
        m32(L + 4) = v;
        return v;
    }
    uint32_t v = pick();
    for (;;) {
        bool bad = false;
        if (uint32_t l = m32(entry + 0x40))
            for (uint32_t p = l; m32(p); p += 4)
                if (m32(p) == v) { bad = true; break; }
        if (!bad) {
            uint32_t l = m32(entry + 0x44);
            if (!l || !m32(l))
                return m32(L + 8);
            for (uint32_t p = l; m32(p); p += 4)
                if (m32(p) == v) { bad = true; break; }
            if (!bad)
                return v;
        }
        v = pick();
    }
}

} // namespace

extern "C" {
void handwritten_0001A690(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x0001A690); ret(GTask_Notify(reg(ECX), arg(0), arg(1)), 8); avpe_verify_exit(0x0001A690); }
void sub_0001A940(void) { avpe_verify_enter(0x0001A940); ret(GTask_GetNextUnit(reg(EAX), arg(0)), 4); avpe_verify_exit(0x0001A940); }
void handwritten_0001A9A0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x0001A9A0); ret(GTask_FindClosest(reg(ECX), reg(EDI), reg(EAX), arg(0), arg(1), arg(2)), 12); avpe_verify_exit(0x0001A9A0); }
void sub_0001A720(void) { avpe_verify_enter(0x0001A720); ret(GTask_GetNeed(reg(ECX), arg(0), arg(1), arg(2)), 12); avpe_verify_exit(0x0001A720); }
} // extern "C"


namespace {

/* 0x0001A480  GTask::AllocateMembers(GTask *, int n, unsigned cls, bool
 * steal, unsigned *want, unsigned *refuse) (ret 24): up to n free, live,
 * idle, due units of the AI's pool (+0x44) of the class (mapped; with no
 * class: not in refuse and in want, the first other kept as a fallback)
 * join the task (node +8, its list +0x58). With steal, units held by tasks
 * of lower priority (definition +4) that may leave (0x31FF0) are taken
 * from them (told 0x12), from the last held one on. The fallback joins
 * last (its holder told 0x10). Returns how many joined. */
uint32_t GTask_AllocateMembers(uint32_t task, uint32_t n, uint32_t cls, uint32_t steal, uint32_t want, uint32_t refuse)
{
    /* the callees push ebx/esi/edi/ebp into dead stack that later code
     * copies: every call gets the registers the original has there (ebp
     * the task, ebx tracked as the original leaves it) */
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;      /* push ebp ... pop ebp */
    uint32_t ebx = g_ebx;
    GuestPush s{g_ecx, g_ebx, g_ebp, g_esi, g_edi};         /* push ecx: a local */
    const uint32_t L = g_esp;
    const uint32_t FALLBACK = L + 0x10, COUNT = L + 0x18;   /* COUNT reuses the first argument's slot */
    const uint32_t list = task + 0x58;
    uint32_t esi = 0, edi = 0;
    auto R = [&]() { return regs().set(EBX, ebx).set(ESI, esi).set(EDI, edi).set(EBP, task); };
    auto join = [&](uint32_t node) {
        ebx = list;
        m32(node + 8) = task;
        gcall(0x000C2930, 4, {node}, R());                  /* ZArray::Add */
        m32(COUNT)++;
    };
    auto has = [&](uint32_t l, uint32_t c) { return (uint8_t)gcall(0x00019F80, 4, {task}, R().set(ECX, l).set(EDX, c)); };
    m32(FALLBACK) = 0;
    m32(COUNT) = 0;
    for (edi = m32(m32(task + 0x50) + 0x44); edi; edi = m32(edi + 0xC)) {
        const uint32_t node = edi;
        do {
            uint32_t u = m32(node + 4);
            if (m32(u + 0xA90))
                break;
            if ((uint8_t)vcall(u, 0xDC / 4, 0, {}, R().set(EDX, m32(u)).set(ECX, u)))
                break;
            u = m32(node + 4);
            const uint32_t c = gcall(0x0001A060, 0, {}, R().set(EAX, ClassOf(u)).set(ECX, 0).set(EDX, u));
            ebx = c;
            if (m32(node + 8)) {
                if (!cls || c == cls)
                    esi = node;
                break;
            }
            if (!(uint8_t)gcall_at(0x0001A4F0, 0x00033220, 4, {u}, R().set(EDX, u).set(EAX, 0)))
                break;
            if (!(mf(node) < mf(0x002F689C)) || mf(node) < mf(0x00251EF8))
                break;
            if (cls) {
                if (c != cls)
                    break;
            } else {
                bool refused = false;
                if (refuse)
                    for (uint32_t p = refuse; m32(p); p += 4)
                        if (m32(p) == c) { refused = true; break; }
                if (refused)
                    break;
                if (has(want, c)) {
                    if (!m32(FALLBACK))
                        m32(FALLBACK) = node;
                    break;
                }
            }
            join(node);
        } while (0);
        if (m32(COUNT) == n)
            return m32(COUNT);
    }
    if ((uint8_t)steal && esi) {
        for (; esi; esi = m32(esi + 0xC)) {
            const uint32_t node = esi;
            ebx = m32(node + 4);
            const uint32_t u = ebx;
            if (m32(u + 0xA90))
                continue;
            edi = m32(node + 8);
            const uint32_t owner = edi;
            if (!owner)
                continue;
            if (!(mf(m32(owner + 0x3C) + 4) < mf(m32(task + 0x3C) + 4)))
                continue;
            if (!(uint8_t)gcall_at(0x0001A5DC, 0x00031FF0, 0, {}, R()))
                continue;
            const uint32_t c = gcall(0x0001A060, 0, {}, R().set(EAX, ClassOf(u)).set(ECX, 0));
            if (cls) {
                if (cls != c)
                    continue;
            } else {
                if (has(refuse, c))
                    continue;
                if (has(want, c)) {
                    if (!m32(FALLBACK))
                        m32(FALLBACK) = node;
                    continue;
                }
            }
            vcall(owner, 0x50 / 4, 8, {node, 0x12}, R().set(EDX, m32(owner)).set(ECX, owner));   /* Notify */
            join(node);
            if (m32(COUNT) == n)
                return m32(COUNT);
        }
    }
    if (uint32_t fb = m32(FALLBACK)) {
        esi = fb;
        if (uint32_t owner = m32(fb + 8))
            vcall(owner, 0x50 / 4, 8, {fb, 0x10}, R().set(EAX, m32(owner)).set(ECX, owner));
        join(fb);
    }
    return m32(COUNT);
}

} // namespace

extern "C" {
void handwritten_0001A480(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x0001A480); ret(GTask_AllocateMembers(arg(0), arg(1), arg(2), arg(3), arg(4), arg(5)), 24); avpe_verify_exit(0x0001A480); }
} // extern "C"


namespace {

/* 0x0001AD30  GTask::HaveResources (ecx: this): short of its minimum
 * (definition +0xC), it allocates stealing (slot 22 (1)); failing that the
 * AI lowers the task's priority to the definition's floor (+8; 0x16E90),
 * al false. With enough it allocates without stealing (slot 22 (0)), and
 * a task above the 0x20705C mark whose priority tops its parent's
 * (+0x24) lifts the parent to match. al: true. */
uint32_t GTask_HaveResources(uint32_t task)
{
    GuestPush s{g_esi};                                     /* push esi */
    uint32_t def = m32(task + 0x3C);
    const uint32_t ai = m32(task + 0x50);
    if ((int32_t)m32(task + 0x5C) < (int32_t)m32(def + 0xC)) {
        uint32_t r = vcall(task, 0x58 / 4, 4, {1}, regs().set(EDX, m32(task)).set(ECX, task).set(EAX, def).set(ESI, task));   /* Allocate(true) */
        if ((uint8_t)r)
            return (r & ~0xFFu) | 1;
        def = m32(task + 0x3C);
        r = gcall(0x00016E90, 4, {m32(def + 8)}, regs().set(EAX, m32(def + 8) & ~0xFFu).set(ECX, m32(task + 0x50)).set(EDX, def).set(ESI, task));   /* GAIPlayer::AdjustPriority */
        return r & ~0xFFu;
    }
    vcall(task, 0x58 / 4, 4, {0}, regs().set(EDX, m32(task)).set(ECX, task).set(EAX, def).set(ESI, task));   /* Allocate(false) */
    def = m32(task + 0x3C);
    uint32_t eax = TFnstswAx(g_eax, mf(def + 4), mf(0x0020705C), 0);
    if (!(mf(def + 4) < mf(0x0020705C)))
        return (eax & ~0xFFu) | 1;
    const uint32_t parent = m32(def + 0x24);
    eax = TFnstswAx(eax, mf(def + 4), mf(parent + 4), 0);
    if (!(mf(def + 4) > mf(parent + 4)))
        return (eax & ~0xFFu) | 1;
    uint32_t r = gcall(0x00016E90, 4, {m32(parent + 4)}, regs().set(EAX, (m32(parent + 4) & ~0xFFu) | 1).set(ECX, ai).set(EDX, def).set(ESI, task));
    return (r & ~0xFFu) | 1;
}

/* 0x0001ADA0  GTask::Tick (esi: this): stamps the AI clock (+0x48). With
 * its resources (slot 23) it processes (slot 21, st0 the result r): below
 * 0x20704C it lets its members go; below 0x207048 its priority is nudged
 * down (0x16FA0 (ai, 0.05, 0)), above 0x207050 up (0.05, 1), above 0x20704C
 * held (0, 1, then the members go when that says so). Without, every
 * 0x251FF0 (+0x6C) it lets its members go. st0: r (0x207048 without). */
double GTask_Tick(uint32_t task)
{
    GuestPush s{g_ecx};                                     /* push ecx: a local */
    const uint32_t local = s.va(0);
    m32(local) = m32(0x00207048);
    m32(task + 0x48) = m32(0x002F689C);
    uint32_t r = vcall(task, 0x5C / 4, 0, {}, regs().set(EDX, m32(task)).set(ECX, task).set(EAX, m32(0x002F689C)).set(ESI, task));   /* HaveResources */
    auto release = [&]() { gcall(0x0001A440, 0, {}, regs().set(EDX, task).set(ESI, task)); };
    if ((uint8_t)r) {
        vcall(task, 0x54 / 4, 0, {}, regs().set(EAX, m32(task)).set(ECX, task).set(ESI, task));   /* ProcessTask: st0 */
        const double v = fpop();
        mf(local) = (float)v;
        if (v < (double)mf(0x0020704C) && m32(task + 0x5C))
            release();
        const double lv = mf(local);
        if (lv < (double)mf(0x00207048)) {
            gcall(0x00016FA0, 12, {m32(task + 0x50), 0x3D4CCCCD, 0}, regs().set(ECX, m32(task + 0x3C)).set(ESI, task));
            return mf(local);
        }
        if (lv > (double)mf(0x00207050)) {
            gcall(0x00016FA0, 12, {m32(task + 0x50), 0x3D4CCCCD, 1}, regs().set(ECX, m32(task + 0x3C)).set(EDX, m32(task + 0x50)).set(ESI, task));
            return mf(local);
        }
        if (lv > (double)mf(0x0020704C)) {
            uint32_t ok = gcall(0x00016FA0, 12, {m32(task + 0x50), 0, 1}, regs().set(ECX, m32(task + 0x3C)).set(EAX, m32(task + 0x50)).set(ESI, task));
            if ((uint8_t)ok && m32(task + 0x5C))
                release();
        }
        return mf(local);
    }
    if (mf(task + 0x6C) < mf(task + 0x48) && m32(task + 0x5C)) {
        release();
        mf(task + 0x6C) = (float)((double)mf(task + 0x48) + mf(0x00251FF0));
    }
    return mf(local);
}

} // namespace

extern "C" {
void sub_0001AD30(void) { avpe_verify_enter(0x0001AD30); ret(GTask_HaveResources(reg(ECX)), 0); avpe_verify_exit(0x0001AD30); }
void sub_0001ADA0(void) { avpe_verify_enter(0x0001ADA0); double d = GTask_Tick(reg(ESI)); ret_st0(d, 0); avpe_verify_exit(0x0001ADA0); }
} // extern "C"


namespace {

/* 0x0001AA30  GTask::UnitFits(GTask *, CUnitList *node, CVector *pos,
 * CVector *ring) (ebx: the filter flags; ret 16): 2 idle and due, 4 not
 * dying (+0x26C), 8 not +0x26B, 0x10 0x45F70, 0x20 / 0x40 +0x26A set /
 * clear, 0x80 no +0x248, 0x100 not dead, 0x200 dead or handle index 0,
 * 0x800 slot 60 gives something with a nonzero value, 0x10000 dead and
 * owned (+0x24C) by the task's player, 0x20000 no +0xA94, 0x1000 not
 * +0x271, 0x400 in pos's world location, 1 no enemy (filter 0x6007A)
 * within 7, 0x2000 the AI's path check (0x16910) clear, 0x4000 outside the
 * ring (its z the radius), 0x8000 state (+0x474) 0 or 1. al. */
uint32_t GTask_UnitFits(uint32_t flags, uint32_t task, uint32_t node, uint32_t pos, uint32_t ring)
{
    GuestFrame f(0x20);
    GuestPush s{g_ebp, g_edi};                              /* push ebp, edi */
    const uint32_t L = g_esp;
    uint32_t eax = g_eax;
    if (!flags)
        return (eax & ~0xFFu) | 1;
    const uint32_t u = m32(node + 4);
    auto no = [&](uint32_t e) { return e & ~0xFFu; };
    Regs base = regs().set(EBX, flags).set(EBP, node).set(EDI, 0);
    if (flags & 2) {
        eax = gcall_at(0x0001AA57, 0x00033220, 4, {m32(node + 4)}, Regs(base).set(EAX, m32(node + 4)));
        if (!(uint8_t)eax)
            return no(eax);
        eax = TFnstswAx(eax, mf(node), mf(0x002F689C), 0);
        if (!(mf(node) < mf(0x002F689C)))
            return no(eax);
        eax = TFnstswAx(eax, mf(node), mf(0x00251EF8), 0);
        if (mf(node) < mf(0x00251EF8))
            return no(eax);
    }
    if (flags & 4) {
        eax = (eax & ~0xFFu) | m8(m32(node + 4) + 0x26C);
        if (m8(m32(node + 4) + 0x26C))
            return no(eax);
    }
    if (flags & 8) {
        eax = (eax & ~0xFFu) | m8(m32(node + 4) + 0x26B);
        if (m8(m32(node + 4) + 0x26B))
            return no(eax);
    }
    GuestPush e{g_esi};                                     /* push esi */
    const uint32_t P = g_esp;                               /* the frame as the rest addresses it */
    if (flags & 0x10) {
        eax = gcall_at(0x0001AAB7, 0x00045F70, 0, {}, Regs(base).set(ESI, m32(node + 4)));
        if (!(uint8_t)eax)
            return no(eax);
    }
    if (flags & 0x20) {
        eax = m32(node + 4);
        if (!m8(eax + 0x26A))
            return no(eax);
    }
    if (flags & 0x40) {
        eax = (eax & ~0xFFu) | m8(m32(node + 4) + 0x26A);
        if (m8(m32(node + 4) + 0x26A))
            return no(eax);
    }
    if ((flags & 0x80) && m32(m32(node + 4) + 0x248))
        return no(eax);
    if (flags & 0x100) {
        eax = m32(node + 4);
        if (m8(eax + 0x26D))
            return no(eax);
    }
    if (flags & 0x200) {
        eax = m32(node + 4);
        if (!m8(eax + 0x26D)) {
            uint32_t h = m32(eax + 0x18);
            m32(P + 0x34) = h;
            if (h >> 16)
                return no(eax);
        }
    }
    if (flags & 0x800) {
        uint32_t uu = m32(node + 4);
        eax = vcall(uu, 0xF0 / 4, 4, {P + 0x34}, Regs(base).set(EDX, m32(uu)).set(ECX, uu).set(EAX, P + 0x34));
        if (!m32(m32(eax)))
            return no(eax);
        eax = TFnstswAx(eax, mf(P + 0x34), mf(0x00251EF8), 0);
        if (mf(P + 0x34) == mf(0x00251EF8))
            return no(eax);
    }
    if (flags & 0x10000) {
        eax = m32(node + 4);
        if (!m8(eax + 0x26D) || m16(eax + 0x24C) != m16(task + 0x18))
            return no(eax);
    }
    if (flags & 0x20000) {
        eax = m32(node + 4);
        if (m32(eax + 0xA94))
            return no(eax);
    }
    if (flags & 0x1000) {
        eax = (eax & ~0xFFu) | m8(m32(node + 4) + 0x271);
        if (m8(m32(node + 4) + 0x271))
            return no(eax);
    }
    if (flags & 0x400) {
        uint32_t uu = m32(node + 4), loc1, loc2;
        {
            GuestPush mask{0x7FFFFFFF};                      /* push 0x7fffffff: the next call's */
            uint32_t p = vcall(uu, 0x4C / 4, 0, {}, Regs(base).set(EDX, m32(uu)).set(ECX, uu));
            loc1 = gcall(0x000DBD10, 4, {}, Regs(base).set(EAX, m32(0x002F6AE4)).set(EDX, p).set(ESI, m32(0x002F6AE4)));   /* the world location */
        }
        m32(P + 0x34) = loc1;
        loc2 = gcall(0x000DBD10, 4, {0x7FFFFFFF}, Regs(base).set(EAX, m32(0x002F6AE4)).set(EDX, pos).set(ESI, m32(0x002F6AE4)));
        eax = loc2;
        if (loc2 != loc1)
            return no(eax);
    }
    if (flags & 1) {
        const uint32_t uu = m32(node + 4);
        m32(P + 0x24) = m32(uu + 0x18);
        m16(P + 0x1C) = (uint16_t)m32(task + 0x18);
        m32(P + 0x20) = 0x6007A;
        m32(P + 0x28) = (uint32_t)(int32_t)(int16_t)m16(uu + 0xA0);
        m32(P + 0xC) = 0;
        m32(P + 0x14) = 0;
        m32(P + 0x10) = 0;
        m32(P + 0x18) = 0;
        uint32_t p;
        {
            GuestPush a{P + 0x1C, 0x0002FAA0, 0x40E00000};  /* push the filter, its callback, 7: the next call's */
            p = vcall(uu, 0x4C / 4, 0, {}, Regs(base).set(EAX, m32(uu)).set(ECX, uu).set(EDX, P + 0x1C).set(ESI, m32(task + 0x18)));
            gcall_at(0x0001AC6D, 0x000DD2B0, 0, {P + 0xC, p}, Regs(base).set(EDI, m32(0x002CC2F8)).set(ECX, P + 0xC).set(ESI, m32(task + 0x18)));   /* GSectionMgr::GetHandles (pops 20: these and the three above) */
            g_esp = a.saved;
        }
        const uint32_t n = m32(P + 0x10);
        eax = gcall(0x000153D0, 0, {}, Regs(base).set(ECX, P + 0xC).set(EAX, n).set(EDI, m32(0x002CC2F8)));   /* the array freed */
        if (n)
            return no(eax);
    }
    if (flags & 0x2000) {
        const uint32_t uu = m32(node + 4);
        uint32_t p = vcall(uu, 0x4C / 4, 0, {}, Regs(base).set(EDX, m32(uu)).set(ECX, uu));
        m32(P + 0xC) = m32(p);
        m32(P + 0x10) = m32(p + 4);
        m32(P + 0x14) = m32(p + 8);
        eax = gcall_at(0x0001ACC7, 0x00016910, 8, {pos, 0}, Regs(base).set(EAX, m32(task + 0x50)).set(EDI, P + 0xC).set(ECX, pos).set(EDX, task));
        if ((uint8_t)eax)
            return no(eax);
    }
    if (flags & 0x4000) {
        const uint32_t uu = m32(node + 4);
        const double a = (double)mf(ring) - mf(uu + 0x40), b = (double)mf(ring + 4) - mf(uu + 0x44);
        const double z = mf(ring + 8);
        const double sum = b * b + a * a, z2 = z * z;
        eax = TFnstswAx(eax, z2, sum, 2);
        if (!(z2 < sum))
            return no(eax);
    }
    if (flags & 0x8000) {
        eax = m32(m32(node + 4) + 0x474);
        if (eax != 0 && eax != 1)
            return no(eax);
    }
    return (eax & ~0xFFu) | 1;
}

} // namespace

extern "C" {
void handwritten_0001AA30(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x0001AA30); ret(GTask_UnitFits(reg(EBX), arg(0), arg(1), arg(2), arg(3)), 16); avpe_verify_exit(0x0001AA30); }
} // extern "C"


namespace {

/* 0x0001B240  (edi: a unit list array, ebx: a node; (x), ret 4) al: some
 * member's unit says (slot 92 (the node unit's handle, 1)) it can reach it. */
uint32_t AnyCanReach(uint32_t arr, uint32_t node)
{
    GuestPush s{g_esi};                                     /* push esi */
    for (int32_t i = 0; i < (int32_t)m32(arr + 4); i++) {
        uint32_t m = m32(Slot(arr, i, (int32_t)m32(arr + 4) - 1));
        uint32_t h = m32(m32(node + 4) + 0x18);
        uint32_t u = m32(m + 4);
        uint32_t r = vcall(u, 0x170 / 4, 8, {h, 1}, regs().set(EDX, m32(u)).set(ECX, u).set(EAX, h).set(ESI, (uint32_t)i).set(EDI, arr).set(EBX, node));
        if ((uint8_t)r)
            return (r & ~0xFFu) | 1;
    }
    return m32(arr + 4) & ~0xFFu;
}

/* 0x0001B1D0  (ebx: a node, edi: a task class; (GTask *, CUnitList
 * *target), ret 8) A new task of the class for the AI's player takes the
 * node's unit (its old task told 0x10), registered with the AI (slot 18
 * (AI, 0x306D1C)) and aimed at the target's unit (+0x84). */
void GTask_Spawn(uint32_t node, uint32_t cls, uint32_t task, uint32_t target)
{
    GuestPush s{g_ebp, g_esi};                              /* push ebp, esi */
    const uint32_t player = m16(task + 0x18);
    uint32_t e = gcall_at(0x0001B1DF, 0x000D6BB0, 0, {}, regs().set(EDI, cls).set(ESI, player).set(EBP, task).set(EBX, node));
    if (!e)
        return;
    uint32_t t = gcall(m32(e + 0x10), 12, {player, 0, 0}, regs().set(EDX, e).set(ECX, 0).set(EAX, e).set(EDI, cls).set(ESI, player).set(EBP, task).set(EBX, node));
    if (!t)
        return;
    if (uint32_t owner = m32(node + 8))
        vcall(owner, 0x50 / 4, 8, {node, 0x10}, regs().set(EAX, m32(owner)).set(ECX, owner).set(ESI, t).set(EDI, cls).set(EBP, task).set(EBX, node));
    m32(node + 8) = t;
    gcall_at(0x0001B211, 0x000D7360, 0, {}, regs().set(EAX, t).set(EDX, m32(node + 4)).set(ESI, t).set(EDI, cls).set(EBP, task).set(EBX, node));
    vcall(t, 0x48 / 4, 8, {m32(task + 0x50), 0x00306D1C}, regs().set(EDX, m32(t)).set(ECX, t).set(EAX, m32(task + 0x50)).set(ESI, t).set(EDI, cls).set(EBP, task).set(EBX, node));
    m32(t + 0x84) = m32(m32(target + 4) + 0x18);
}

/* 0x0001AEB0  (GTask *, CUnitGroup *out; ret 8) The task's idle, due
 * members go into out's list; out's point (+0x20), if unset, is the first
 * one's position, then the AI's leader's (+0x48) when it has one, else the
 * members' average. Returns whether any went in. */
uint32_t GTask_Gather(uint32_t task, uint32_t out)
{
    GuestFrame f(0x1C);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};                 /* push ebx, ebp, esi, edi */
    const uint32_t L = g_esp;
    m32(L + 0x14) = m32(0x00206A88);
    m32(L + 0x18) = m32(0x00206A8C);
    m32(L + 0x1C) = m32(0x00206A90);
    const int32_t n = (int32_t)m32(task + 0x5C);
    m32(L + 0x10) = (uint32_t)n;
    for (int32_t i = 0; i < n; i++) {
        uint32_t node = m32(Slot(task + 0x58, i, (int32_t)m32(task + 0x5C) - 1));
        uint32_t u = m32(node + 4);
        if (!(uint8_t)gcall_at(0x0001AF12, 0x00033220, 4, {u}, regs().set(EBX, task).set(EBP, (uint32_t)i).set(ESI, node).set(EDI, u)))
            continue;
        if (!(mf(node) < mf(0x002F689C)) || mf(node) < mf(0x00251EF8))
            continue;
        if (mf(out + 0x20) == mf(0x00206A88) && mf(out + 0x24) == mf(0x00206A8C) && mf(out + 0x28) == mf(0x00206A90)) {
            uint32_t p = vcall(u, 0x4C / 4, 0, {}, regs().set(EDX, m32(u)).set(ECX, u).set(EBX, out).set(EBP, (uint32_t)i).set(ESI, node).set(EDI, u));
            m32(out + 0x20) = m32(p);
            m32(out + 0x24) = m32(p + 4);
            m32(out + 0x28) = m32(p + 8);
        }
        uint32_t uu = m32(node + 4);
        uint32_t p = vcall(uu, 0x4C / 4, 0, {}, regs().set(EDX, m32(uu)).set(ECX, uu).set(EBX, out).set(EBP, (uint32_t)i).set(ESI, node).set(EDI, u));
        mf(L + 0x14) = (float)((double)mf(L + 0x14) + mf(p));
        mf(L + 0x18) = (float)((double)mf(L + 0x18) + mf(p + 4));
        mf(L + 0x1C) = (float)((double)mf(L + 0x1C) + mf(p + 8));
        gcall_at(0x0001AFB6, 0x000C2930, 4, {node}, regs().set(EBX, out).set(EAX, p).set(EBP, (uint32_t)i).set(ESI, node).set(EDI, u));   /* ZArray::Add */
    }
    const uint32_t lead = m32(m32(task + 0x50) + 0x48);
    const uint32_t cnt = m32(out + 4);
    m32(L + 0x10) = cnt;
    if (lead) {
        uint32_t lu = m32(lead + 4);
        uint32_t p = vcall(lu, 0x4C / 4, 0, {}, regs().set(EDX, m32(lu)).set(ECX, lu).set(EBX, task).set(ESI, out).set(EDI, cnt));
        m32(out + 0x20) = m32(p);
        m32(out + 0x24) = m32(p + 4);
        m32(out + 0x28) = m32(p + 8);
        return cnt != 0;
    }
    if (cnt) {
        const double inv = (double)mf(0x00251F00) / (double)(int32_t)cnt;
        mf(L + 0x20) = (float)((double)mf(L + 0x14) * inv);
        m32(out + 0x20) = m32(L + 0x20);
        mf(L + 0x24) = (float)((double)mf(L + 0x18) * inv);
        m32(out + 0x24) = m32(L + 0x24);
        mf(L + 0x28) = (float)((double)mf(L + 0x1C) * inv);
        m32(out + 0x28) = m32(L + 0x28);
    }
    return cnt != 0;
}

/* 0x0001B060  GTask::StrategicAttack(CUnitList *units, CAttackEvaluation
 * *eval, ZArray *groups) (ecx: this; ret 12): the AI's current attacker
 * (+0x60) is the units' leader. Each target (eval +0: targets, +0x10:
 * group index) goes to a task the AI already has for it (slot 20) through
 * a new task (0x1B1D0), or else this task attacks it (slot 25) with its
 * group (or units), all-out unless the group's unit is slot 57. */
void GTask_StrategicAttack(uint32_t task, uint32_t units, uint32_t eval, uint32_t groups)
{
    GuestFrame f(0xC);
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};                 /* push ebx, ebp, esi, edi */
    const uint32_t L = g_esp;
    const uint32_t ai = m32(task + 0x50);
    m32(ai + 0x60) = m32(m32(units + 4) + 0x18);
    const int32_t n = (int32_t)m32(eval + 4);
    m32(L + 0x14) = task;
    m32(L + 0x18) = (uint32_t)n;
    auto attack = [&](uint32_t tgt, uint32_t grp, Regs r) {
        uint32_t gu = m32(grp + 4);
        uint32_t b = vcall(gu, 0xE4 / 4, 0, {}, Regs(r).set(EAX, m32(gu)).set(ECX, gu));
        uint32_t c = (b & ~0xFFu) | ((uint8_t)b == 0);
        vcall(task, 0x64 / 4, 12, {tgt, grp, c}, Regs(r).set(EAX, c).set(ECX, task));   /* attack it */
    };
    if (n <= 1) {
        const uint32_t tgt = m32(n - 1 >= 0 ? m32(eval) : eval + 0xC);
        uint32_t t = vcall(ai, 0x50 / 4, 4, {tgt}, regs().set(EDX, m32(ai)).set(ECX, ai).set(EBX, tgt).set(ESI, task).set(EDI, units));
        if (t)
            gcall(0x0001B1D0, 8, {task, units}, regs().set(EBX, tgt).set(EDI, t).set(ESI, task));
        else
            attack(tgt, units, regs().set(EBX, tgt).set(ESI, task).set(EDI, units).set(EBP, m32(task)));
        return;
    }
    for (int32_t i = 0; i < n; i++) {
        const uint32_t tgt = m32(Slot(eval, i, (int32_t)m32(eval + 4) - 1));
        m32(L + 0x10) = tgt;
        const int32_t gi = (int32_t)m32(Slot(eval + 0x10, i, (int32_t)m32(eval + 0x14) - 1));
        uint32_t grp = m32(Slot(groups, gi, (int32_t)m32(groups + 4) - 1));
        if (!grp)
            grp = units;
        uint32_t t = vcall(ai, 0x50 / 4, 4, {tgt}, regs().set(EAX, m32(ai)).set(ECX, ai).set(EDX, tgt).set(EBX, eval).set(EBP, (uint32_t)i).set(ESI, grp).set(EDI, task));
        if (t) {
            gcall(0x0001B1D0, 8, {task, grp}, regs().set(EBX, tgt).set(EDI, t).set(ESI, grp).set(EBP, (uint32_t)i));
        } else {
            uint32_t tp = (i <= (int32_t)m32(eval + 4) - 1 && i >= 0) ? m32(eval) + 4 * i : eval + 0xC;
            m32(L + 0x10) = tp;
            attack(m32(tp), grp, regs().set(ESI, grp).set(EDI, task).set(EBX, m32(task)).set(EBP, (uint32_t)i));
        }
    }
}

} // namespace

extern "C" {
void handwritten_0001B240(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x0001B240); ret(AnyCanReach(reg(EDI), reg(EBX)), 4); avpe_verify_exit(0x0001B240); }
void handwritten_0001B1D0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x0001B1D0); GTask_Spawn(reg(EBX), reg(EDI), arg(0), arg(1)); ret_void(8); avpe_verify_exit(0x0001B1D0); }
void handwritten_0001AEB0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x0001AEB0); ret(GTask_Gather(arg(0), arg(1)), 8); avpe_verify_exit(0x0001AEB0); }
void handwritten_0001B060(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x0001B060); GTask_StrategicAttack(reg(ECX), arg(0), arg(1), arg(2)); ret_void(12); avpe_verify_exit(0x0001B060); }
} // extern "C"


namespace {

/* 0x0001C380  GTask::AttackTarget(CUnitList *attacker, CUnitList *target,
 * bool squad) (ret 12): if the attacker can reach the target (slot 92), it
 * is told to attack it (0x6007C, kind 5, at its position, range 2), with
 * squad its squad (+0x29C) told too (0x60030), and the attacker's node
 * waits 0x251FF0. */
uint32_t GTask_AttackTarget(uint32_t a, uint32_t t, uint32_t squad)
{
    const uint32_t ua = m32(a + 4);
    GuestFrame f(0x5C);
    GuestPush s{g_esi};                                     /* push esi */
    const uint32_t h0 = m32(m32(t + 4) + 0x18);
    uint32_t eax = vcall(ua, 0x170 / 4, 8, {h0, 1}, regs().set(EDX, m32(ua)).set(ECX, ua).set(EAX, h0).set(ESI, t));
    if (!(uint8_t)eax)
        return eax;
    GuestPush r{g_ebx, g_ebp, g_edi};                       /* push ebx, ebp, edi */
    const uint32_t L = g_esp;
    const uint32_t tu = m32(t + 4);
    uint32_t p = vcall(tu, 0x4C / 4, 0, {}, regs().set(EAX, m32(tu)).set(ECX, tu).set(ESI, t));
    const uint32_t x = m32(p), y = m32(p + 4), z = m32(p + 8), h = m32(m32(t + 4) + 0x18);
    m32(L + 0x18) = z;
    m32(L + 0x54) = z;
    m32(L + 0x3C) = 0x6007C;
    m8(L + 0x44) = 5;
    m32(L + 0x40) = 0;
    m32(L + 0x4C) = x;
    m32(L + 0x50) = y;
    m32(L + 0x48) = h;
    m32(L + 0x58) = 0;
    m32(L + 0x5C) = 0;
    m8(L + 0x60) = 0;
    m8(L + 0x68) = 0;
    m32(L + 0x64) = 0x40000000;
    eax = gcall_at(0x0001C411, 0x00032AA0, 4, {L + 0x3C}, regs().set(EAX, m32(a + 4)).set(ECX, h).set(EDX, L + 0x3C).set(EBX, 0).set(EBP, y).set(EDI, x).set(ESI, t));   /* GUnit::SendMessage */
    if ((uint8_t)squad) {
        m32(L + 0x28) = m32(m32(t + 4) + 0x18);
        const uint32_t sq = m32(m32(a + 4) + 0x29C);
        m32(L + 0x1C) = 0x60030;
        m8(L + 0x24) = 5;
        m32(L + 0x20) = 0;
        m32(L + 0x2C) = x;
        m32(L + 0x30) = y;
        m32(L + 0x34) = z;
        m8(L + 0x38) = 0;
        eax = sq;
        if (sq)
            eax = gcall_at(0x0001C464, 0x00079400, 4, {L + 0x1C}, regs().set(EAX, sq + 0x58).set(ECX, L + 0x1C).set(EDX, z).set(EBX, 0).set(EBP, y).set(EDI, x).set(ESI, t));   /* the squad's queue */
    }
    mf(a) = (float)((double)mf(0x002F689C) + mf(0x00251FF0));
    return eax;
}

} // namespace

extern "C" {
void handwritten_0001C380(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x0001C380); ret(GTask_AttackTarget(arg(0), arg(1), arg(2)), 12); avpe_verify_exit(0x0001C380); }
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
/* 0x0001B2A0  sub_0001B2A0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001B2A0(void)
{
    avpe_verify_enter(0x0001B2A0);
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

    esp = esp - 0x34;
    eax = MEM32(esi + 0x34);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x20) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    MEM32(esp + 0x2C) = ebx;
    MEM32(esp + 0x34) = ebx;
    MEM32(esp + 0x3C) = ebx;
    MEM32(esp + 0x38) = ebx;
    MEM32(esp + 0x40) = ebx;
    PUSH32(esp, 0x0001B2E1u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == ebx) goto loc_0001B31E; /* je: equal / zero */

    ebp = MEM32(eax + 0xA9C);
    edx = ZX16(MEM16(esi + 0x34));
    eax = MEM32(esi + 0x50);
    fp_push(MEMF(eax + edx * 4 + 0x98)); /* fld float */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    if (ebp == ebx) goto loc_0001B31E; /* je: equal / zero */

loc_0001B304: ;
    ecx = MEM32(ebp + 4);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xDC); PUSH32(esp, 0x0001B30Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001B309u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001B3F4; /* je: equal / zero */

    ebp = MEM32(ebp + 0xC);
    if (ebp != ebx) goto loc_0001B304; /* jne: not equal / not zero */

loc_0001B31E: ;
    MEM32(esp + 0x44) = ebx;

loc_0001B322: ;
    ecx = MEM32(esi + 0x34);
    ecx++;
    MEM32(esi + 0x34) = ecx;
    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) < ((9 & 0xFFFFu))) goto loc_0001B336; /* jb: below (unsigned <) */

    MEM32(esi + 0x34) = 1;

loc_0001B336: ;
    SET_LO16(edx, MEM16(esi + 0x34));
    if ((((uint32_t)(LO16(edx)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_0001B397; /* jae: above or equal (unsigned >=) */

    ecx = MEM32(0x2F6AE4);
    eax = ZX16(LO16(edx));
    edi = MEM32(ecx + eax * 4 + 0x74);
    if (edi == ebx) goto loc_0001B397; /* je: equal / zero */

    ebp = MEM32(esi + 0x50);
    ecx = ZX16(LO16(edx));
    fp_push(MEMF(ebp + ecx * 4 + 0x98)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0001B397; /* jnp: not parity */

    if ((((uint32_t)(LO16(edx)) & 0xFFFFu)) == ((MEM16(esi + 0x18) & 0xFFFFu))) goto loc_0001B397; /* je: equal / zero */

    eax = MEM32(edi + 0x110);
    edx = 1;
    edx = edx << LO8(ecx);
    if (TEST_NZ(((uint32_t)(eax)), ((uint32_t)(edx)))) goto loc_0001B397; /* jne: not equal / not zero */

    if (MEM32(edi + 0x4E0) == ebx) goto loc_0001B38F; /* je: equal / zero */

    if (MEM32(ebp + 0x64) != ebx) goto loc_0001B397; /* jne: not equal / not zero */

loc_0001B38F: ;
    if (MEM32(edi + 0x4E4) != ebx) goto loc_0001B3CE; /* jne: not equal / not zero */

loc_0001B397: ;
    eax = MEM32(esp + 0x44);
    eax++;
    MEM32(esp + 0x44) = eax;
    if ((int32_t)eax < (int32_t)0xA) goto loc_0001B322; /* jl: less (signed <) */

    eax = MEM32(esp + 0x20);
    MEM32(esi + 0x34) = ebx;
    if (eax == ebx) goto loc_0001B3C3; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_0001B3C3; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0001B3C3: ;
    eax = 0; /* xor self */
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x34;
    esp += 12; { avpe_verify_exit(0x0001B2A0); return; } /* ret 8 */

loc_0001B3CE: ;
    eax = MEM32(edi + 0x4E4);
    ecx = MEM32(eax + 4);
    edx = MEM32(ecx + 0x18);
    ecx = esp + 0x20;
    MEM32(esi + 0x34) = edx;
    MEM32(esi + 0x38) = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001B3E9u); RECOMP_ICALL_SAFE(0x000153D0u, _icall_esp); /* manual call 0x000153D0 */
    }

    eax = 0; /* xor self */
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x34;
    esp += 12; { avpe_verify_exit(0x0001B2A0); return; } /* ret 8 */

loc_0001B3F4: ;
    eax = MEM32(ebp + 4);
    eax = MEM32(eax + 0x18);
    MEM16(esp + 0x30) = LO16(eax);
    MEM32(esp + 0x34) = 0x40060049;
    MEM32(esp + 0x38) = ebx;
    MEM32(esp + 0x3C) = ebx;
    ecx = MEM32(ebp + 4);
    edx = MEM32(ecx + 0x18);
    MEM32(esi + 0x34) = edx;
    eax = MEM32(ebp + 4);
    if (MEM32(eax + 0xA94) != ebx) goto loc_0001B63C; /* jne: not equal / not zero */

    edi = MEM32(esp + 0x44);
    PUSH32(esp, esi);
    ebx = ebp;
    PUSH32(esp, 0x0001B433u); RECOMP_ABI_CALL(0x0001B240u, lfn(0x0001B240u)); /* call 0x0001B240 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001B63A; /* je: equal / zero */

    ecx = MEM32(ebp + 4);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0001B443u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001B440u); } /* indirect call */
    }

    edx = MEM32(eax);
    ebx = MEM32(esp + 0x48);
    ebx = ebx + 0x20;
    ecx = ebx;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = edi;
    eax = eax + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    MEM32(esp + 0x20) = eax;
    PUSH32(esp, eax);
    eax = MEM32(esi + 0x50);
    edi = ebx;
    PUSH32(esp, 0x0001B472u); RECOMP_ICALL_SAFE(0x00016910u, _icall_esp); /* manual call 0x00016910 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001B63A; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 4);
    edx = MEM32(ecx + 0x18);
    edi = MEM32(0x2CC2F8);
    MEM32(esp + 0x38) = edx;
    eax = MEM32(ebp + 4);
    ecx = (uint32_t)(int32_t)SMEM16(eax + 0xA0);
    edx = esp + 0x30;
    PUSH32(esp, edx);
    PUSH32(esp, 0x2FAA0);
    PUSH32(esp, 0x41200000);
    PUSH32(esp, ebx);
    eax = esp + 0x30;
    PUSH32(esp, eax);
    MEM32(esp + 0x50) = ecx;
    MEM32(esp + 0x20) = 0;
    MEM32(esp + 0x24) = 0;
    MEM32(esp + 0x38) = 0;
    PUSH32(esp, 0x0001B4CAu); RECOMP_ABI_CALL(0x000DD2B0u, lfn(0x000DD2B0u)); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */

    ecx = MEM32(esi + 0x3C);
    edx = MEM32(ecx + 0x1C);
    PUSH32(esp, edx);
    eax = esp + 0x14;
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x4C);
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    edx = esp + 0x2C;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0001B4EBu); RECOMP_ABI_CALL(0x0001B670u, lfn(0x0001B670u)); /* __ct__17GMissionGoalsMenuFv */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0001B508; /* jne: not equal / not zero */

    fp_push(MEMF(0x251FD4)); /* fld float */
    goto loc_0001B50E;

loc_0001B508: ;
    fp_push(MEMF(0x252040)); /* fld float */

loc_0001B50E: ;
    eax = MEM32(esp + 0x1C);
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    MEM32(esp + 0x1C) = 0;
    MEM32(esp + 0x10) = 0x43160000;
    ecx = esp + 0x44;
    fp_top() = fabs(fp_top()); /* fabs */
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    fp_top() = fabs(fp_top()); /* fabs */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x252168)); /* fsub dword ptr [0x252168] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251EF8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x44)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x44] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0001B559; /* jnp: not parity */

    ecx = esp + 0x1C;

loc_0001B559: ;
    fp_push(MEMF(0x252164)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0001B56C; /* je: equal / zero */

    ecx = esp + 0x10;

loc_0001B56C: ;
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252160)); /* fmul dword ptr [0x252160] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F98)); /* fmul dword ptr [0x251f98] */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F34) - fp_top()); /* fsubr dword ptr [0x251f34] */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0001B63A; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x24);
    ecx = MEM32(esp + 0x48);
    edi = 0; /* xor self */
    MEM32(esp + 0x18) = ebp;
    MEM32(ecx + 4) = edi;
    if ((int32_t)eax <= (int32_t)edi) goto loc_0001B60D; /* jle: less or equal (signed <=) */

    edx = MEM32(esp + 0x20);
    MEM32(esp + 0x44) = edx;

loc_0001B5C2: ;
    eax = MEM32(esp + 0x24);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_0001B5D3; /* jg: greater (signed >) */

    eax = MEM32(esp + 0x44);
    if ((int32_t)edi >= 0) goto loc_0001B5D7; /* jge: greater or equal (signed >=) */

loc_0001B5D3: ;
    eax = esp + 0x2C;

loc_0001B5D7: ;
    eax = MEM32(eax);
    ebx = MEM32(esp + 0x48);
    ecx = eax;
    ecx = ecx >> 0x10;
    edx = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(edx + 0xA9C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0001B5F9u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    ecx = MEM32(esp + 0x44);
    eax = MEM32(esp + 0x24);
    edi++;
    ecx = ecx + 4;
    MEM32(esp + 0x44) = ecx;
    if ((int32_t)edi < (int32_t)eax) goto loc_0001B5C2; /* jl: less (signed <) */

loc_0001B60D: ;
    ebx = 0; /* xor self */

loc_0001B60F: ;
    ecx = MEM32(esi + 0x38);
    ecx++;
    MEM32(esi + 0x38) = ecx;
    edi = ecx;
    if (ebp == ebx) goto loc_0001B641; /* je: equal / zero */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B8)); /* fmul dword ptr [0x2520b8] */
    PUSH32(esp, 0x0001B62Bu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)edi > (int32_t)eax) goto loc_0001B641; /* jg: greater (signed >) */

    edx = MEM32(ebp + 4);
    eax = MEM32(edx + 0x18);
    MEM32(esi + 0x34) = eax;
    goto loc_0001B648;

loc_0001B63A: ;
    ebx = 0; /* xor self */

loc_0001B63C: ;
    ebp = MEM32(ebp + 0xC);
    goto loc_0001B60F;

loc_0001B641: ;
    ecx = ZX16(MEM16(esi + 0x34));
    MEM32(esi + 0x34) = ecx;

loc_0001B648: ;
    eax = MEM32(esp + 0x20);
    if (eax == ebx) goto loc_0001B65F; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_0001B65F; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0001B65F: ;
    eax = MEM32(esp + 0x18);
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x34;
    esp += 12; { avpe_verify_exit(0x0001B2A0); return; } /* ret 8 */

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
/* 0x0001A480  AllocateMembers__5GTaskFiUibPUiPUi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001A480(void)
{
    avpe_verify_enter(0x0001A480);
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

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    eax = MEM32(ebp + 0x50);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x44);
    esi = 0; /* xor self */
    MEM32(esp + 0x10) = 0;
    MEM32(esp + 0x18) = esi;
    if (edi == 0) goto loc_0001A595; /* je: equal / zero */

loc_0001A4A5: ;
    ecx = MEM32(edi + 4);
    eax = MEM32(ecx + 0xA90);
    if (eax != 0) goto loc_0001A57C; /* jne: not equal / not zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xDC); PUSH32(esp, 0x0001A4BEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001A4B8u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001A57C; /* jne: not equal / not zero */

    edx = MEM32(edi + 4);
    eax = MEM32(edx + 0x24);
    if (eax == 0) goto loc_0001A4D4; /* je: equal / zero */

    eax = MEM32(eax);
    goto loc_0001A4D6;

loc_0001A4D4: ;
    eax = 0; /* xor self */

loc_0001A4D6: ;
    ecx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001A4DDu); RECOMP_ICALL_SAFE(0x0001A060u, _icall_esp); /* manual call 0x0001A060 */
    }

    ebx = eax;
    eax = MEM32(edi + 8);
    if (eax != 0) goto loc_0001A56E; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x0001A4F0u); RECOMP_ICALL_SAFE(0x00033220u, _icall_esp); /* manual call 0x00033220 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001A57C; /* je: equal / zero */

    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0001A57C; /* jp: parity */

    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0001A57C; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x20);
    if (eax == 0) goto loc_0001A534; /* je: equal / zero */

    if (ebx != eax) goto loc_0001A57C; /* jne: not equal / not zero */

loc_0001A522: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    ebx = ebp + 0x58;
    MEM32(edi + 8) = ebp;
    PUSH32(esp, 0x0001A52Eu); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    MEM32(esp + 0x18) = MEM32(esp + 0x18) + 1;
    goto loc_0001A57C;

loc_0001A534: ;
    ecx = MEM32(esp + 0x2C);
    if (ecx == 0) goto loc_0001A550; /* je: equal / zero */

    eax = MEM32(ecx);
    if (eax == 0) goto loc_0001A550; /* je: equal / zero */

loc_0001A542: ;
    if (eax == ebx) goto loc_0001A57C; /* je: equal / zero */

    eax = MEM32(ecx + 4);
    ecx = ecx + 4;
    if (eax != 0) goto loc_0001A542; /* jne: not equal / not zero */

loc_0001A550: ;
    ecx = MEM32(esp + 0x28);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    edx = ebx;
    PUSH32(esp, 0x0001A55Cu); RECOMP_ICALL_SAFE(0x00019F80u, _icall_esp); /* Add__22ZArray<P9CUnitList,32>FP9CUnitList */ /* manual call 0x00019F80 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001A522; /* je: equal / zero */

    eax = MEM32(esp + 0x10);
    if (eax != 0) goto loc_0001A57C; /* jne: not equal / not zero */

    MEM32(esp + 0x10) = edi;
    goto loc_0001A57C;

loc_0001A56E: ;
    eax = MEM32(esp + 0x20);
    if (eax == 0) goto loc_0001A57A; /* je: equal / zero */

    if (ebx != eax) goto loc_0001A57C; /* jne: not equal / not zero */

loc_0001A57A: ;
    esi = edi;

loc_0001A57C: ;
    eax = MEM32(esp + 0x18);
    if (eax == MEM32(esp + 0x1C)) goto loc_0001A65B; /* je: equal / zero */

    edi = MEM32(edi + 0xC);
    if (edi != 0) goto loc_0001A4A5; /* jne: not equal / not zero */

loc_0001A595: ;
    SET_LO8(eax, MEM8(esp + 0x24));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001A630; /* je: equal / zero */

    if (esi == 0) goto loc_0001A630; /* je: equal / zero */

loc_0001A5B0: ;
    ebx = MEM32(esi + 4);
    eax = MEM32(ebx + 0xA90);
    if (eax != 0) goto loc_0001A629; /* jne: not equal / not zero */

    edi = MEM32(esi + 8);
    if (edi == 0) goto loc_0001A629; /* je: equal / zero */

    eax = MEM32(edi + 0x3C);
    fp_push(MEMF(eax + 4)); /* fld float */
    ecx = MEM32(ebp + 0x3C);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0001A629; /* jp: parity */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001A5DCu); RECOMP_ICALL_SAFE(0x00031FF0u, _icall_esp); /* manual call 0x00031FF0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001A629; /* je: equal / zero */

    eax = MEM32(ebx + 0x24);
    if (eax == 0) goto loc_0001A5EB; /* je: equal / zero */

    eax = MEM32(eax);
    goto loc_0001A5ED;

loc_0001A5EB: ;
    eax = 0; /* xor self */

loc_0001A5ED: ;
    ecx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001A5F4u); RECOMP_ICALL_SAFE(0x0001A060u, _icall_esp); /* manual call 0x0001A060 */
    }

    edx = eax;
    eax = MEM32(esp + 0x20);
    if (eax == 0) goto loc_0001A663; /* je: equal / zero */

    if (eax != edx) goto loc_0001A629; /* jne: not equal / not zero */

loc_0001A602: ;
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x12);
    PUSH32(esp, esi);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0001A60Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001A609u); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ebx = ebp + 0x58;
    MEM32(esi + 8) = ebp;
    PUSH32(esp, 0x0001A618u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    eax = MEM32(esp + 0x18);
    ecx = MEM32(esp + 0x1C);
    eax++;
    MEM32(esp + 0x18) = eax;
    if (eax == ecx) goto loc_0001A65B; /* je: equal / zero */

loc_0001A629: ;
    esi = MEM32(esi + 0xC);
    if (esi != 0) goto loc_0001A5B0; /* jne: not equal / not zero */

loc_0001A630: ;
    esi = MEM32(esp + 0x10);
    if (esi == 0) goto loc_0001A657; /* je: equal / zero */

    ecx = MEM32(esi + 8);
    if (ecx == 0) goto loc_0001A647; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x10);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x0001A647u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001A644u); } /* indirect call */
    }

loc_0001A647: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ebx = ebp + 0x58;
    MEM32(esi + 8) = ebp;
    PUSH32(esp, 0x0001A653u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    MEM32(esp + 0x18) = MEM32(esp + 0x18) + 1;

loc_0001A657: ;
    eax = MEM32(esp + 0x18);

loc_0001A65B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 28; { avpe_verify_exit(0x0001A480); return; } /* ret 24 */

loc_0001A663: ;
    ecx = MEM32(esp + 0x2C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x0001A66Du); RECOMP_ICALL_SAFE(0x00019F80u, _icall_esp); /* Add__22ZArray<P9CUnitList,32>FP9CUnitList */ /* manual call 0x00019F80 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001A629; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x28);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x0001A67Bu); RECOMP_ICALL_SAFE(0x00019F80u, _icall_esp); /* Add__22ZArray<P9CUnitList,32>FP9CUnitList */ /* manual call 0x00019F80 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001A602; /* je: equal / zero */

    eax = MEM32(esp + 0x10);
    if (eax != 0) goto loc_0001A629; /* jne: not equal / not zero */

    MEM32(esp + 0x10) = esi;
    goto loc_0001A629;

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
/* 0x0001A690  Notify__5GTaskFP9CUnitListUi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001A690(void)
{
    avpe_verify_enter(0x0001A690);

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x10);
    esi = ecx;
    ecx = MEM32(esi + 0x50);
    eax = MEM32(ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0001A6A7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001A6A4u); } /* indirect call */
    }

    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(0x70) & 0xFFu))) goto loc_0001A713; /* je: equal / zero */

    edx = MEM32(esi + 0x5C);
    eax = 0; /* xor self */
    if ((int32_t)edx <= 0) goto loc_0001A713; /* jle: less or equal (signed <=) */

    ecx = edx;
    ebx = ecx + -1;

loc_0001A6C0: ;
    if ((int32_t)eax > (int32_t)ebx) goto loc_0001A6D0; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_0001A6D0; /* jl: less (signed <) */

    ecx = MEM32(esi + 0x58);
    ecx = ecx + eax * 4;
    goto loc_0001A6D3;

loc_0001A6D0: ;
    ecx = esi + 0x64;

loc_0001A6D3: ;
    if (MEM32(ecx) == edi) goto loc_0001A6E2; /* je: equal / zero */

    eax++;
    if ((int32_t)eax < (int32_t)edx) goto loc_0001A6C0; /* jl: less (signed <) */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x0001A690); return; } /* ret 8 */

loc_0001A6E2: ;
    MEM32(edi + 8) = 0;
    ecx = MEM32(esi + 0x5C);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_0001A713; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_0001A713; /* jl: less (signed <) */

    MEM32(esi + 0x5C) = ecx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_0001A713; /* jge: greater or equal (signed >=) */

loc_0001A700: ;
    edx = MEM32(esi + 0x58);
    ecx = edx + eax * 4;
    edx = MEM32(ecx + 4);
    MEM32(ecx) = edx;
    ecx = MEM32(esi + 0x5C);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0001A700; /* jl: less (signed <) */

loc_0001A713: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x0001A690); return; } /* ret 8 */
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
/* 0x0001A9A0  FindClosest__5GTaskFP9CUnitListP7CVectorUiUiP7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001A9A0(void)
{
    avpe_verify_enter(0x0001A9A0);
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

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    ebp = 0; /* xor self */
    ebx = eax;
    if (esi == 0) goto loc_0001AA24; /* je: equal / zero */

    edi = edi;

loc_0001A9B0: ;
    edx = MEM32(esp + 0x18);
    if (edx == 0) goto loc_0001A9D3; /* je: equal / zero */

    eax = MEM32(esi + 4);
    eax = MEM32(eax + 0x24);
    if (eax == 0) goto loc_0001A9C6; /* je: equal / zero */

    eax = MEM32(eax);
    goto loc_0001A9C8;

loc_0001A9C6: ;
    eax = 0; /* xor self */

loc_0001A9C8: ;
    ecx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001A9CFu); RECOMP_ICALL_SAFE(0x0001A060u, _icall_esp); /* manual call 0x0001A060 */
    }

    if (eax != edx) goto loc_0001AA1D; /* jne: not equal / not zero */

loc_0001A9D3: ;
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x14);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0001A9E4u); RECOMP_ABI_CALL(0x0001AA30u, lfn(0x0001AA30u)); /* call 0x0001AA30 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001AA1D; /* je: equal / zero */

    fp_push(MEMF(edi)); /* fld float */
    eax = MEM32(esi + 4);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x40)); /* fsub dword ptr [eax + 0x40] */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x44)); /* fsub dword ptr [eax + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    if (ebp == 0) goto loc_0001AA13; /* je: equal / zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0001AA1B; /* jp: parity */

loc_0001AA13: ;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    ebp = esi;
    goto loc_0001AA1D;

loc_0001AA1B: ;
    fp_pop(); /* fstp st(0) */

loc_0001AA1D: ;
    esi = MEM32(esi + 0xC);
    if (esi != 0) goto loc_0001A9B0; /* jne: not equal / not zero */

loc_0001AA24: ;
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 16; { avpe_verify_exit(0x0001A9A0); return; } /* ret 12 */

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
/* 0x0001AA30  sub_0001AA30
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001AA30(void)
{
    avpe_verify_enter(0x0001AA30);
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

    esp = esp - 0x20;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x2C);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    if (ebx != edi) goto loc_0001AA49; /* jne: not equal / not zero */

    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    esp = esp + 0x20;
    esp += 20; { avpe_verify_exit(0x0001AA30); return; } /* ret 16 */

loc_0001AA49: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0001AA7B; /* je: equal / zero */

    eax = MEM32(ebp + 4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0001AA57u); RECOMP_ICALL_SAFE(0x00033220u, _icall_esp); /* manual call 0x00033220 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001AA9F; /* je: equal / zero */

    fp_push(MEMF(ebp)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0001AA9F; /* jp: parity */

    fp_push(MEMF(ebp)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0001AA9F; /* jne: not equal / not zero */

loc_0001AA7B: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_0001AA8D; /* je: equal / zero */

    ecx = MEM32(ebp + 4);
    SET_LO8(eax, MEM8(ecx + 0x26C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001AA9F; /* jne: not equal / not zero */

loc_0001AA8D: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_0001AAA9; /* je: equal / zero */

    edx = MEM32(ebp + 4);
    SET_LO8(eax, MEM8(edx + 0x26B));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001AAA9; /* je: equal / zero */

loc_0001AA9F: ;
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 0x20;
    esp += 20; { avpe_verify_exit(0x0001AA30); return; } /* ret 16 */

loc_0001AAA9: ;
    PUSH32(esp, esi);
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_0001AABF; /* je: equal / zero */

    esi = MEM32(ebp + 4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001AAB7u); RECOMP_ICALL_SAFE(0x00045F70u, _icall_esp); /* manual call 0x00045F70 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001AC7E; /* je: equal / zero */

loc_0001AABF: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_0001AAD5; /* je: equal / zero */

    eax = MEM32(ebp + 4);
    SET_LO8(ecx, MEM8(eax + 0x26A));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001AC7E; /* je: equal / zero */

loc_0001AAD5: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(0x40) & 0xFFu))) goto loc_0001AAEB; /* je: equal / zero */

    ecx = MEM32(ebp + 4);
    SET_LO8(eax, MEM8(ecx + 0x26A));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001AC7E; /* jne: not equal / not zero */

loc_0001AAEB: ;
    if ((((uint8_t)((uint8_t)(((uint32_t)(LO8(ebx)) & 0xFFu)) - (uint8_t)(((uint32_t)(0) & 0xFFu))) >> 7) == 0)) goto loc_0001AAFE; /* jns: not sign (positive) */

    edx = MEM32(ebp + 4);
    if (MEM32(edx + 0x248) != edi) goto loc_0001AC7E; /* jne: not equal / not zero */

loc_0001AAFE: ;
    if (TEST_Z(((uint32_t)(HI8(ebx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0001AB14; /* je: equal / zero */

    eax = MEM32(ebp + 4);
    SET_LO8(ecx, MEM8(eax + 0x26D));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001AC7E; /* jne: not equal / not zero */

loc_0001AB14: ;
    if (TEST_Z(((uint32_t)(HI8(ebx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0001AB38; /* je: equal / zero */

    eax = MEM32(ebp + 4);
    SET_LO8(ecx, MEM8(eax + 0x26D));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001AB38; /* jne: not equal / not zero */

    ecx = MEM32(eax + 0x18);
    MEM32(esp + 0x34) = ecx;
    if (((MEM16(esp + 0x36) & 0xFFFFu)) != (((uint32_t)(LO16(edi)) & 0xFFFFu))) goto loc_0001AC7E; /* jne: not equal / not zero */

loc_0001AB38: ;
    if (TEST_Z(((uint32_t)(HI8(ebx)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_0001AB6C; /* je: equal / zero */

    ecx = MEM32(ebp + 4);
    edx = MEM32(ecx);
    eax = esp + 0x34;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x0001AB4Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001AB47u); } /* indirect call */
    }

    ecx = MEM32(eax);
    if (MEM32(ecx) == edi) goto loc_0001AC7E; /* je: equal / zero */

    fp_push(MEMF(esp + 0x34)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0001AC7E; /* jnp: not parity */

loc_0001AB6C: ;
    if (TEST_Z(((uint32_t)(ebx)), ((uint32_t)(0x10000)))) goto loc_0001AB99; /* je: equal / zero */

    eax = MEM32(ebp + 4);
    SET_LO8(ecx, MEM8(eax + 0x26D));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001AC7E; /* je: equal / zero */

    edx = MEM32(esp + 0x30);
    ecx = MEM32(edx + 0x18);
    if (((MEM16(eax + 0x24C) & 0xFFFFu)) != (((uint32_t)(LO16(ecx)) & 0xFFFFu))) goto loc_0001AC7E; /* jne: not equal / not zero */

loc_0001AB99: ;
    if (TEST_Z(((uint32_t)(ebx)), ((uint32_t)(0x20000)))) goto loc_0001ABB0; /* je: equal / zero */

    eax = MEM32(ebp + 4);
    if (MEM32(eax + 0xA94) != edi) goto loc_0001AC7E; /* jne: not equal / not zero */

loc_0001ABB0: ;
    if (TEST_Z(((uint32_t)(HI8(ebx)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_0001ABC6; /* je: equal / zero */

    ecx = MEM32(ebp + 4);
    SET_LO8(eax, MEM8(ecx + 0x271));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001AC7E; /* jne: not equal / not zero */

loc_0001ABC6: ;
    if (TEST_Z(((uint32_t)(HI8(ebx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_0001AC03; /* je: equal / zero */

    ecx = MEM32(ebp + 4);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x7FFFFFFF);
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0001ABD8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001ABD5u); } /* indirect call */
    }

    esi = MEM32(0x2F6AE4);
    edx = eax;
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001ABE7u); RECOMP_ICALL_SAFE(0x000DBD10u, _icall_esp); /* manual call 0x000DBD10 */
    }

    edx = MEM32(esp + 0x38);
    MEM32(esp + 0x34) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x7FFFFFFF);
    eax = esi;
    PUSH32(esp, 0x0001ABFBu); RECOMP_ICALL_SAFE(0x000DBD10u, _icall_esp); /* manual call 0x000DBD10 */
    }

    ecx = MEM32(esp + 0x34);
    if (eax != ecx) goto loc_0001AC7E; /* jne: not equal / not zero */

loc_0001AC03: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0001AC90; /* je: equal / zero */

    ecx = MEM32(ebp + 4);
    edx = MEM32(ecx + 0x18);
    SET_LO16(eax, MEM16(ecx + 0xA0));
    esi = MEM32(esp + 0x30);
    esi = MEM32(esi + 0x18);
    MEM32(esp + 0x24) = edx;
    eax = SX16(LO16(eax));
    edx = esp + 0x1C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x2FAA0);
    MEM16(esp + 0x24) = LO16(esi);
    MEM32(esp + 0x28) = 0x6007A;
    MEM32(esp + 0x30) = eax;
    eax = MEM32(ecx);
    PUSH32(esp, 0x40E00000);
    MEM32(esp + 0x18) = edi;
    MEM32(esp + 0x20) = edi;
    MEM32(esp + 0x1C) = edi;
    MEM32(esp + 0x24) = edi;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0001AC5Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001AC59u); } /* indirect call */
    }

    edi = MEM32(0x2CC2F8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esp + 0x1C;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0001AC6Du); RECOMP_ICALL_SAFE(0x000DD2B0u, _icall_esp); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */ /* manual call 0x000DD2B0 */
    }

    eax = MEM32(esp + 0x10);
    ecx = esp + 0xC;
    if (eax == 0) goto loc_0001AC89; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001AC7Eu); RECOMP_ICALL_SAFE(0x000153D0u, _icall_esp); /* manual call 0x000153D0 */
    }

loc_0001AC7E: ;
    POP32(esp, esi);
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 0x20;
    esp += 20; { avpe_verify_exit(0x0001AA30); return; } /* ret 16 */

loc_0001AC89: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001AC8Eu); RECOMP_ICALL_SAFE(0x000153D0u, _icall_esp); /* manual call 0x000153D0 */
    }

    edi = 0; /* xor self */

loc_0001AC90: ;
    if (TEST_Z(((uint32_t)(HI8(ebx)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_0001ACCD; /* je: equal / zero */

    ecx = MEM32(ebp + 4);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0001AC9Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001AC9Au); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(esp + 0x38);
    MEM32(esp + 0x10) = edx;
    edx = MEM32(esp + 0x30);
    PUSH32(esp, edi);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(edx + 0x50);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edi = esp + 0x14;
    PUSH32(esp, 0x0001ACC7u); RECOMP_ICALL_SAFE(0x00016910u, _icall_esp); /* manual call 0x00016910 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001AC7E; /* jne: not equal / not zero */

    edi = 0; /* xor self */

loc_0001ACCD: ;
    if (TEST_Z(((uint32_t)(HI8(ebx)) & 0xFFu), ((uint32_t)(0x40) & 0xFFu))) goto loc_0001AD08; /* je: equal / zero */

    ecx = MEM32(esp + 0x3C);
    eax = MEM32(ebp + 4);
    fp_push(MEMF(ecx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x40)); /* fsub dword ptr [eax + 0x40] */
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x44)); /* fsub dword ptr [eax + 0x44] */
    fp_push(MEMF(ecx + 8)); /* fld float */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0001AC7E; /* je: equal / zero */

loc_0001AD08: ;
    if ((((uint8_t)((uint8_t)(((uint32_t)(HI8(ebx)) & 0xFFu)) - (uint8_t)(((uint32_t)(0) & 0xFFu))) >> 7) == 0)) goto loc_0001AD22; /* jns: not sign (positive) */

    eax = MEM32(ebp + 4);
    eax = MEM32(eax + 0x474);
    if (eax == edi) goto loc_0001AD22; /* je: equal / zero */

    if (eax != 1) goto loc_0001AC7E; /* jne: not equal / not zero */

loc_0001AD22: ;
    POP32(esp, esi);
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    esp = esp + 0x20;
    esp += 20; { avpe_verify_exit(0x0001AA30); return; } /* ret 16 */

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
/* 0x0001AEB0  sub_0001AEB0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001AEB0(void)
{
    avpe_verify_enter(0x0001AEB0);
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

    esp = esp - 0x1C;
    ecx = MEM32(0x206A88);
    edx = MEM32(0x206A8C);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x24);
    eax = MEM32(ebx + 0x5C);
    PUSH32(esp, ebp);
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(0x206A90);
    PUSH32(esp, esi);
    ebp = 0; /* xor self */
    PUSH32(esp, edi);
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x1C) = ecx;
    if ((int32_t)eax <= 0) goto loc_0001AFC7; /* jle: less or equal (signed <=) */

loc_0001AEF0: ;
    edx = MEM32(ebx + 0x5C);
    edx--;
    if ((int32_t)ebp > (int32_t)edx) goto loc_0001AF04; /* jg: greater (signed >) */

    if ((int32_t)ebp < 0) goto loc_0001AF04; /* jl: less (signed <) */

    eax = MEM32(ebx + 0x58);
    eax = eax + ebp * 4;
    goto loc_0001AF07;

loc_0001AF04: ;
    eax = ebx + 0x64;

loc_0001AF07: ;
    esi = MEM32(eax);
    edi = MEM32(esi + 4);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001AF12u); RECOMP_ICALL_SAFE(0x00033220u, _icall_esp); /* manual call 0x00033220 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001AFBA; /* je: equal / zero */

    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0001AFBA; /* jp: parity */

    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0001AFBA; /* jne: not equal / not zero */

    ebx = MEM32(esp + 0x34);
    fp_push(MEMF(ebx + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0001AF88; /* jp: parity */

    fp_push(MEMF(ebx + 0x24)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0001AF88; /* jp: parity */

    fp_push(MEMF(ebx + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0001AF88; /* jp: parity */

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0001AF77u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001AF74u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(ebx + 0x20) = ecx;
    edx = MEM32(eax + 4);
    MEM32(ebx + 0x24) = edx;
    eax = MEM32(eax + 8);
    MEM32(ebx + 0x28) = eax;

loc_0001AF88: ;
    ecx = MEM32(esi + 4);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0001AF90u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001AF8Du); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    PUSH32(esp, esi);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001AFB6u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    ebx = MEM32(esp + 0x30);

loc_0001AFBA: ;
    eax = MEM32(esp + 0x10);
    ebp++;
    if ((int32_t)ebp < (int32_t)eax) goto loc_0001AEF0; /* jl: less (signed <) */

loc_0001AFC7: ;
    eax = MEM32(ebx + 0x50);
    esi = MEM32(esp + 0x34);
    eax = MEM32(eax + 0x48);
    edi = MEM32(esi + 4);
    MEM32(esp + 0x10) = edi;
    if (eax == 0) goto loc_0001B00A; /* je: equal / zero */

    eax = MEM32(eax + 4);
    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0001AFE6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001AFE3u); } /* indirect call */
    }

    ecx = MEM32(eax);
    esi = esi + 0x20;
    MEM32(esi) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esi + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(esi + 8) = eax;
    eax = 0; /* xor self */
    _fa = (uint32_t)(edi); _fb = (uint32_t)(0);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    POP32(esp, ebx);
    esp = esp + 0x1C;
    esp += 12; { avpe_verify_exit(0x0001AEB0); return; } /* ret 8 */

loc_0001B00A: ;
    if (edi == 0) goto loc_0001B04F; /* je: equal / zero */

    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    esi = esi + 0x20;
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEM32(esi) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(esi + 4) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x28);
    MEM32(esi + 8) = eax;
    fp_pop(); /* fstp st(0) */

loc_0001B04F: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(edi); _fb = (uint32_t)(0);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, (CMP_NE(_fa, _fb)) ? 1 : 0); /* setne */
    POP32(esp, ebx);
    esp = esp + 0x1C;
    esp += 12; { avpe_verify_exit(0x0001AEB0); return; } /* ret 8 */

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
/* 0x0001B060  StrategicAttack__5GTaskFP9CUnitListP17CAttackEvaluationP17CAttackEvaluation
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001B060(void)
{
    avpe_verify_enter(0x0001B060);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0xC));
    esp = esp - 0xC;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x18);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x20);
    eax = MEM32(edi + 4);
    eax = MEM32(eax + 0x18);
    esi = ecx;
    ecx = MEM32(esi + 0x50);
    MEM32(ecx + 0x60) = eax;
    eax = MEM32(ebx + 4);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(1);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x14) = esi;
    MEM32(esp + 0x18) = eax;
    if ((int32_t)eax <= 1) goto loc_0001B173; /* jle: less or equal (signed <=) */

    _cf = 0; /* xor clears CF */
    ebp = 0; /* xor self */
    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)eax <= 0) goto loc_0001B1BC; /* jle: less or equal (signed <=) */

    goto loc_0001B0A0;

loc_0001B0A0: ;
    edx = MEM32(ebx + 4);
    edx--;
    _fa = (uint32_t)(ebp); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)ebp > (int32_t)edx) goto loc_0001B0B3; /* jg: greater (signed >) */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)ebp < 0) goto loc_0001B0B3; /* jl: less (signed <) */

    eax = MEM32(ebx);
    eax = eax + ebp * 4;
    goto loc_0001B0B6;

loc_0001B0B3: ;
    eax = ebx + 0xC;

loc_0001B0B6: ;
    ecx = MEM32(ebx + 0x14);
    edx = MEM32(eax);
    ecx--;
    _fa = (uint32_t)(ebp); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = edx;
    if ((int32_t)ebp > (int32_t)ecx) goto loc_0001B0D0; /* jg: greater (signed >) */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)ebp < 0) goto loc_0001B0D0; /* jl: less (signed <) */

    eax = MEM32(ebx + 0x10);
    eax = eax + ebp * 4;
    goto loc_0001B0D3;

loc_0001B0D0: ;
    eax = ebx + 0x1C;

loc_0001B0D3: ;
    ecx = MEM32(esp + 0x28);
    esi = MEM32(ecx + 4);
    eax = MEM32(eax);
    esi--;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax > (int32_t)esi) goto loc_0001B0EC; /* jg: greater (signed >) */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)eax < 0) goto loc_0001B0EC; /* jl: less (signed <) */

    ecx = MEM32(ecx);
    eax = ecx + eax * 4;
    goto loc_0001B0EF;

loc_0001B0EC: ;
    eax = ecx + 0xC;

loc_0001B0EF: ;
    esi = MEM32(eax);
    _cf = 0; /* nothing borrows from zero */
    if (esi != 0) goto loc_0001B0F9; /* jne: not equal / not zero */

    esi = MEM32(esp + 0x20);

loc_0001B0F9: ;
    edi = MEM32(esp + 0x14);
    ecx = MEM32(edi + 0x50);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x0001B106u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001B103u); } /* indirect call */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_0001B119; /* je: equal / zero */

    ebx = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    PUSH32(esp, 0x0001B117u); RECOMP_ABI_CALL(0x0001B1D0u, lfn(0x0001B1D0u)); /* call 0x0001B1D0 */

    goto loc_0001B158;

loc_0001B119: ;
    ecx = MEM32(ebx + 4);
    ecx--;
    _fa = (uint32_t)(ebp); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)ebp > (int32_t)ecx) goto loc_0001B130; /* jg: greater (signed >) */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)ebp < 0) goto loc_0001B130; /* jl: less (signed <) */

    edx = MEM32(ebx);
    eax = edx + ebp * 4;
    MEM32(esp + 0x10) = eax;
    goto loc_0001B137;

loc_0001B130: ;
    _cf = (int)((((uint64_t)(ebx) + (uint64_t)(0xC)) >> 32) & 1);
    ebx = ebx + 0xC;
    MEM32(esp + 0x10) = ebx;

loc_0001B137: ;
    ecx = MEM32(esi + 4);
    edx = MEM32(ecx);
    ebx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xE4); PUSH32(esp, 0x0001B144u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001B13Eu); } /* indirect call */
    }

    _cf = (int)((LO8(eax)) != 0);
    SET_LO8(eax, (uint32_t)(-(int32_t)LO8(eax)));
    SET_LO8(eax, _cf ? 0xFFFFFFFF : 0); /* sbb self (CF extend) */
    SET_LO8(eax, LO8(eax) + 1);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x14);
    ecx = MEM32(eax);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    ecx = edi;
    { uint32_t _icall_target = MEM32(ebx + 0x64); PUSH32(esp, 0x0001B158u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001B155u); } /* indirect call */
    }

loc_0001B158: ;
    eax = MEM32(esp + 0x18);
    ebx = MEM32(esp + 0x24);
    ebp++;
    _fa = (uint32_t)(ebp); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if ((int32_t)ebp < (int32_t)eax) goto loc_0001B0A0; /* jl: less (signed <) */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0xC)) >> 32) & 1);
    esp = esp + 0xC;
    esp += 16; { avpe_verify_exit(0x0001B060); return; } /* ret 12 */

loc_0001B173: ;
    eax--;
    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)eax < 0) goto loc_0001B17C; /* jl: less (signed <) */

    ebx = MEM32(ebx);
    goto loc_0001B17F;

loc_0001B17C: ;
    _cf = (int)((((uint64_t)(ebx) + (uint64_t)(0xC)) >> 32) & 1);
    ebx = ebx + 0xC;

loc_0001B17F: ;
    ebx = MEM32(ebx);
    ecx = MEM32(esi + 0x50);
    edx = MEM32(ecx);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0001B18Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001B187u); } /* indirect call */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_0001B1A1; /* je: equal / zero */

    PUSH32(esp, edi);
    PUSH32(esp, esi);
    edi = eax;
    PUSH32(esp, 0x0001B197u); RECOMP_ABI_CALL(0x0001B1D0u, lfn(0x0001B1D0u)); /* call 0x0001B1D0 */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0xC)) >> 32) & 1);
    esp = esp + 0xC;
    esp += 16; { avpe_verify_exit(0x0001B060); return; } /* ret 12 */

loc_0001B1A1: ;
    ecx = MEM32(edi + 4);
    eax = MEM32(ecx);
    ebp = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xE4); PUSH32(esp, 0x0001B1AEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001B1A8u); } /* indirect call */
    }

    _cf = (int)((LO8(eax)) != 0);
    SET_LO8(eax, (uint32_t)(-(int32_t)LO8(eax)));
    SET_LO8(eax, _cf ? 0xFFFFFFFF : 0); /* sbb self (CF extend) */
    SET_LO8(eax, LO8(eax) + 1);
    ecx = esi;
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(ebp + 0x64); PUSH32(esp, 0x0001B1BCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001B1B9u); } /* indirect call */
    }

loc_0001B1BC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0xC)) >> 32) & 1);
    esp = esp + 0xC;
    esp += 16; { avpe_verify_exit(0x0001B060); return; } /* ret 12 */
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
/* 0x0001B1D0  sub_0001B1D0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001B1D0(void)
{
    avpe_verify_enter(0x0001B1D0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */

    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    esi = ZX16(MEM16(ebp + 0x18));
    PUSH32(esp, 0x0001B1DFu); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_0001B231; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x0001B1EFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001B1ECu); } /* indirect call */
    }

    esi = eax;
    if (esi == 0) goto loc_0001B231; /* je: equal / zero */

    ecx = MEM32(ebx + 8);
    if (ecx == 0) goto loc_0001B204; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x10);
    PUSH32(esp, ebx);
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x0001B204u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001B201u); } /* indirect call */
    }

loc_0001B204: ;
    edx = MEM32(ebx + 4);
    eax = esi;
    MEM32(ebx + 8) = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001B211u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    eax = MEM32(ebp + 0x50);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x306D1C);
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x0001B221u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001B21Eu); } /* indirect call */
    }

    ecx = MEM32(esp + 0x10);
    edx = MEM32(ecx + 4);
    eax = MEM32(edx + 0x18);
    MEM32(esi + 0x84) = eax;

loc_0001B231: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x0001B1D0); return; } /* ret 8 */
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
/* 0x0001B240  sub_0001B240
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001B240(void)
{
    avpe_verify_enter(0x0001B240);

    eax = MEM32(edi + 4);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    if ((int32_t)eax <= 0) goto loc_0001B285; /* jle: less or equal (signed <=) */

loc_0001B250: ;
    eax--;
    if ((int32_t)esi > (int32_t)eax) goto loc_0001B260; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0001B260; /* jl: less (signed <) */

    eax = MEM32(edi);
    eax = eax + esi * 4;
    goto loc_0001B263;

loc_0001B260: ;
    eax = edi + 0xC;

loc_0001B263: ;
    ecx = MEM32(eax);
    edx = MEM32(ebx + 4);
    eax = MEM32(edx + 0x18);
    ecx = MEM32(ecx + 4);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x170); PUSH32(esp, 0x0001B279u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001B273u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001B28B; /* jne: not equal / not zero */

    eax = MEM32(edi + 4);
    esi++;
    if ((int32_t)esi < (int32_t)eax) goto loc_0001B250; /* jl: less (signed <) */

loc_0001B285: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0001B240); return; } /* ret 4 */

loc_0001B28B: ;
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0001B240); return; } /* ret 4 */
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
/* 0x0001C380  AttackTarget__5GTaskFP9CUnitListP9CUnitListb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001C380(void)
{
    avpe_verify_enter(0x0001C380);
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

    ecx = MEM32(esp + 4);
    ecx = MEM32(ecx + 4);
    edx = MEM32(ecx);
    esp = esp - 0x5C;
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x68);
    eax = MEM32(esi + 4);
    eax = MEM32(eax + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x170); PUSH32(esp, 0x0001C3A0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001C39Au); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001C479; /* je: equal / zero */

    ecx = MEM32(esi + 4);
    eax = MEM32(ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0001C3B3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001C3B0u); } /* indirect call */
    }

    edi = MEM32(eax);
    ebp = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    ecx = MEM32(esi + 4);
    ecx = MEM32(ecx + 0x18);
    MEM32(esp + 0x18) = eax;
    ebx = 0; /* xor self */
    MEM32(esp + 0x54) = eax;
    eax = MEM32(esp + 0x70);
    eax = MEM32(eax + 4);
    edx = esp + 0x3C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM32(esp + 0x40) = 0x6007C;
    MEM8(esp + 0x48) = 5;
    MEM32(esp + 0x44) = ebx;
    MEM32(esp + 0x50) = edi;
    MEM32(esp + 0x54) = ebp;
    MEM32(esp + 0x4C) = ecx;
    MEM32(esp + 0x5C) = ebx;
    MEM32(esp + 0x60) = ebx;
    MEM8(esp + 0x64) = LO8(ebx);
    MEM8(esp + 0x6C) = LO8(ebx);
    MEM32(esp + 0x68) = 0x40000000;
    PUSH32(esp, 0x0001C411u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    if (((MEM8(esp + 0x78) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0001C464; /* je: equal / zero */

    ecx = MEM32(esi + 4);
    eax = MEM32(ecx + 0x18);
    edx = MEM32(esp + 0x18);
    MEM32(esp + 0x28) = eax;
    eax = MEM32(esp + 0x70);
    eax = MEM32(eax + 4);
    eax = MEM32(eax + 0x29C);
    MEM32(esp + 0x1C) = 0x60030;
    MEM8(esp + 0x24) = 5;
    MEM32(esp + 0x20) = ebx;
    MEM32(esp + 0x2C) = edi;
    MEM32(esp + 0x30) = ebp;
    MEM32(esp + 0x34) = edx;
    MEM8(esp + 0x38) = LO8(ebx);
    if (eax == ebx) goto loc_0001C464; /* je: equal / zero */

    ecx = esp + 0x1C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = eax + 0x58;
    PUSH32(esp, 0x0001C464u); RECOMP_ICALL_SAFE(0x00079400u, _icall_esp); /* manual call 0x00079400 */
    }

loc_0001C464: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    edx = MEM32(esp + 0x70);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FF0)); /* fadd dword ptr [0x251ff0] */
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    MEMF(edx) = (float)fp_top(); fp_pop(); /* fstp */

loc_0001C479: ;
    POP32(esp, esi);
    esp = esp + 0x5C;
    esp += 16; { avpe_verify_exit(0x0001C380); return; } /* ret 12 */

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

/* 0x00011490  GTask::ProcessTask() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00011490(void)
{
    avpe_verify_enter(0x00011490);
    uint32_t in_eax = reg(EAX);
    g_eax = in_eax;
    ret_st0((double)mf(0x2070B8), 0);
    avpe_verify_exit(0x00011490);
}

/* 0x000114A0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000114A0(void)
{
    avpe_verify_enter(0x000114A0);
    uint32_t self = reg(ECX);
    double f114A0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f114A0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v114BB = m32(self + 0x28);
    if (v114BB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x2512E4;   /* GTask vtable */
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    ret(self, 0);
    avpe_verify_exit(0x000114A0);
}

/* 0x00019EF0  GTask::Create (generated: tools/classgen.py) */
void sub_00019EF0(void)
{
    avpe_verify_enter(0x00019EF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x70, classgen::CallConstructor{0x000114A0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00019EF0, r);
    ret(r, 12);
    avpe_verify_exit(0x00019EF0);
}

/* 0x00019F40  GTask::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00019F40(void)
{
    avpe_verify_enter(0x00019F40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00019F40);
}

/* 0x00019F60  GTask::Register(GAIPlayer *, CAITask *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00019F60(void)
{
    avpe_verify_enter(0x00019F60);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    m32(self + 0x50) = a0;
    m32(self + 0x3C) = a1;
    m32(self + 0x54) = m32(a1 + 0x18);
    ret(a1, 8);
    avpe_verify_exit(0x00019F60);
}

/* 0x0015D670  static initialiser: GTask class id = GObject::AddClassId("GTask", Create, 0x108080EF, ...) */
void sub_0015D670(void)
{
    avpe_verify_enter(0x0015D670);
    m32(0x00306CFC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024FF50, "GTask"), 0x00019EF0, 0x108080EF, 0x0028869C});
    ret_void(0);
    avpe_verify_exit(0x0015D670);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
