/* AVPE-INDEX BEGIN
 * GameStats.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 8, filled-xbox 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0006A940  CGameStats::GetNextLevel()                               [lifted]  [in: ecx; pops 0; returns eax]
 *   0x0006A990  CGameStats::GetCurrentLevel()                            [lifted]  [in: ecx; pops 0; returns eax]
 *   0x0006A9D0  CGameStats::GetCurrentTargetTime()                       [lifted]  [in: ecx; pops 0]
 *   0x0006AA10  CGameStats::LevelEnableBits(const char *)                [lifted]  [in: ecx,edi; pops 4; returns eax]
 *   0x0006AA50  sub_0006AA50                                             [lifted]  [in: ecx; pops 0]
 *   0x0006AAD0  CGameStats::GetShortName()                               [lifted]  [in: ecx; pops 4; returns eax]
 *   0x0006AB20  CGameStats::Resource(int, float)                         [lifted]  [in: ecx,edx; pops 4]
 *   0x0006AB70  CGameStats::Unit(GUnit *, bool)                          [lifted]  [in: eax; pops 8; returns eax]
 *   0x0006AC90  CGameStats::UnitLost(GUnit *)                            [lifted]  [in: eax,esi; pops 4]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0006A9D0  CGameStats::GetCurrentTargetTime (ecx; st0): the target time
 * (+0xC) of the entry of the table at 0x26B520 (16 bytes each, name first,
 * ends with a null name) named like the level (+0x74); 0 if none. */
void handwritten_0006A9D0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0006A9D0);
    const uint32_t self = reg(ECX);
    double t = mf(0x00251EF8);
    {
        GuestPush s{g_esi, g_edi};
        for (uint32_t e = 0x0026B520; m32(e); e += 0x10) {
            if (!gcall_at(0x0006A9EE, 0x00147EE1, 0, {m32(e), self + 0x74})) {
                t = mf(e + 0xC);
                break;
            }
        }
    }
    g_eax = 0;
    ret_st0(t, 0);
    avpe_verify_exit(0x0006A9D0);
}
} // extern "C"

extern "C" {
/* 0x0006AAD0  CGameStats::GetShortName (ecx; ret 4): the short name (+8)
 * of the 0x26B520 entry named like the current level (0x2F67F0); the
 * default 0x23EEBF if none. */
void handwritten_0006AAD0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0006AAD0);
    uint32_t r = 0x0023EEBF;
    {
        GuestPush s{g_esi, g_edi};
        const uint32_t name = m32(0x002F67F0);
        for (uint32_t e = 0x0026B520; m32(e); e += 0x10) {
            if (!gcall_at(0x0006AAEF, 0x00147EE1, 0, {m32(e), name})) {
                r = m32(e + 8);
                break;
            }
        }
    }
    ret(r, 4);
    avpe_verify_exit(0x0006AAD0);
}
} // extern "C"

extern "C" {
/* 0x0006AA50  (ecx: the stats) for players 1..4: the score column (+0x24
 * +4i... +0x10) takes the player's (0x2F6AE4 +0x74 +4p) +0x114, except
 * that an absent player (both floats at -0x10 and +0 zero, the counts at
 * +0x20 +0x30 +0x40 zero; not player 1) gets 0. */
void handwritten_0006AA50(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0006AA50);
    uint32_t eax = g_eax;
    {
        GuestPush s{g_ebx, g_esi};
        const uint32_t pm = m32(0x002F6AE4);
        uint32_t q = reg(ECX) + 0x24;
        for (uint32_t p = 1; p < 5; p++, q += 4) {
            eax = p;
            const uint32_t pl = m32(pm + 0x74 + 4 * p);
            bool absent = false;
            eax = hand::Sw(eax, mf(q - 0x10), mf(0x00251EF8));
            if (mf(q - 0x10) == mf(0x00251EF8)) {
                eax = hand::Sw(eax, mf(q), mf(0x00251EF8));
                if (mf(q) == mf(0x00251EF8)) {
                    eax = m32(q + 0x20);
                    if (!eax) {
                        eax = m32(q + 0x30);
                        if (!eax) {
                            eax = m32(q + 0x40);
                            absent = !eax && p > 1;
                        }
                    }
                }
            }
            if (absent) {
                m32(q + 0x10) = 0;
            } else {
                eax = m32(pl + 0x114);
                m32(q + 0x10) = eax;
            }
        }
        g_ecx = q;
        g_edx = 5;
    }
    ret(eax, 0);
    avpe_verify_exit(0x0006AA50);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0006A990  CGameStats::GetCurrentLevel (ecx): the level entry
 * (0x26B520, 16 bytes each) whose name matches the current one (+0x74),
 * else 0. */
void handwritten_0006A990(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0006A990);
    const uint32_t name = reg(ECX) + 0x74;
    uint32_t eax = m32(0x0026B520), r = 0;
    {
        GuestPush s{g_esi, g_edi};
        for (uint32_t e = 0x0026B520; eax; ) {
            if (!gcall_at(0x0006A9AE, 0x00147EE1, 0, {m32(e), name}, regs().set(ESI, e).set(EDI, name))) { r = m32(e); break; }
            eax = m32(e + 0x10);
            e += 0x10;
        }
    }
    ret(r, 0);
    avpe_verify_exit(0x0006A990);
}
/* 0x0006AA10  CGameStats::LevelEnableBits (ecx, edi: a level name; ret 4)
 * the matching entry's bits (+4), else 1. */
void handwritten_0006AA10(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0006AA10);
    const uint32_t name = reg(EDI);
    uint32_t eax = m32(0x0026B520), r = 1;
    {
        GuestPush s{g_esi};
        for (uint32_t e = 0x0026B520; eax; ) {
            if (!gcall_at(0x0006AA29, 0x00147EE1, 0, {m32(e), name}, regs().set(ESI, e))) { r = m32(e + 4); break; }
            eax = m32(e + 0x10);
            e += 0x10;
        }
    }
    ret(r, 4);
    avpe_verify_exit(0x0006AA10);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0006A940  CGameStats::GetNextLevel (ecx) the name of the level after
 * the current one (+0x74) in the table (0x26B520), or 0 at the end or
 * for an empty name. */
void handwritten_0006A940(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0006A940);
    const uint32_t name = reg(ECX) + 0x74;
    uint32_t r = 0;
    if (m32(0x0026B520)) {
        GuestPush s{g_esi, g_edi};
        uint32_t e = 0x0026B520;
        for (;;) {
            const uint32_t c = gcall_at(0x0006A95E, 0x00147EE1, 0, {m32(e), name}, regs().set(ESI, e).set(EDI, name));
            e += 0x10;
            if (!c) {
                r = m32(e);
                if (r && !m8(r)) r = 0;
                break;
            }
            if (!m32(e)) break;
        }
    }
    ret(r, 0);
    avpe_verify_exit(0x0006A940);
}
/* 0x0006AB20  CGameStats::Resource(int, float) (ecx: a team, edx: the
 * stats; ret 4): outside the game-over state (0x306020 zero, 0x30601D
 * clear) adds a gain to +0x10[team] or a spend to +0x20[team]. */
void handwritten_0006AB20(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0006AB20);
    const uint32_t t = reg(ECX), st = reg(EDX);
    const double z = mf(0x00251EF8), a = argf(0);
    const double g = mf(0x00306020);
    uint32_t eax = hand::Sw(g_eax, g, z);
    if (g == z) {
        eax = (eax & ~0xFFu) | m8(0x0030601D);
        if (!m8(0x0030601D)) {
            eax = hand::Sw(eax, a, z);
            if (a < z) {
                const uint32_t p = st + 4 * t + 0x20;
                m32(p) = hand::Fb((float)((double)mf(p) - a));
            } else {
                const uint32_t p = st + 4 * t + 0x10;
                m32(p) = hand::Fb((float)(a + mf(p)));
            }
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x0006AB20);
}
/* 0x0006AC90  CGameStats::UnitLost(GUnit *) (esi: the unit; ret 4): a
 * species unit counts toward its player's losses (0x30607C[player-1]). */
void handwritten_0006AC90(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0006AC90);
    const uint32_t u = reg(ESI);
    const hand::Crc c = hand::NameCrc(0x00249ECC);
    uint32_t eax = vcall(u, VS_IsDerivedFromClassId, 4, {c.crc}, regs().set(EAX, c.crc).set(EDX, m32(u)));
    if (eax & 0xFF) {
        eax = (uint32_t)m16(u + 0x18) - 1;
        if ((int32_t)eax < 4)
            m32(0x0030607C + 4 * eax) += 1;
    }
    ret(eax, 4);
    avpe_verify_exit(0x0006AC90);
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
/* 0x0006AB70  Unit__10CGameStatsFP5GUnitb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006AB70(void)
{
    avpe_verify_enter(0x0006AB70);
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

    fp_push(MEMF(0x306020)); /* fld float */
    PUSH32(esp, esi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    esi = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0006AC81; /* jp: parity */

    SET_LO8(eax, MEM8(0x30601D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006AC81; /* jne: not equal / not zero */

    ecx = 0; /* xor self */
    edx = 0x249ECC; /* "GSpecies" */
    eax = 0xFFFFFFFFu;
    SET_LO8(ecx, 0x47);
    goto loc_0006ABB0;

    edi = edi;

loc_0006ABB0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006ABB0; /* jne: not equal / not zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x0006ABD4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006ABD1u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006AC81; /* je: equal / zero */

    eax = ZX16(MEM16(esi + 0x18));
    SET_LO8(ecx, MEM8(esp + 0xC));
    eax--;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006AC7A; /* je: equal / zero */

    MEM32(eax * 4 + 0x30605C) = MEM32(eax * 4 + 0x30605C) + 1;
    esi = MEM32(esi + 0x24);
    PUSH32(esp, edi);
    if (esi == 0) goto loc_0006AC00; /* je: equal / zero */

    edi = MEM32(esi);
    goto loc_0006AC02;

loc_0006AC00: ;
    edi = 0; /* xor self */

loc_0006AC02: ;
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x2518A8; /* "GPredatorBlazer" */
    SET_LO8(ecx, 0x47);
    edi = edi;

loc_0006AC10: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006AC10; /* jne: not equal / not zero */

    _fa = (uint32_t)(edi); _fb = (uint32_t)(eax);
    POP32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_0006AC70; /* je: equal / zero */

    if (esi == 0) goto loc_0006AC39; /* je: equal / zero */

    esi = MEM32(esi);
    goto loc_0006AC3B;

loc_0006AC39: ;
    esi = 0; /* xor self */

loc_0006AC3B: ;
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x251898; /* "GPredatorHydra" */
    SET_LO8(ecx, 0x47);
    goto loc_0006AC50;

loc_0006AC50: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006AC50; /* jne: not equal / not zero */

    if (esi != eax) goto loc_0006AC81; /* jne: not equal / not zero */

loc_0006AC70: ;
    MEM32(0x306018) = MEM32(0x306018) + 1;
    POP32(esp, esi);
    esp += 12; { avpe_verify_exit(0x0006AB70); return; } /* ret 8 */

loc_0006AC7A: ;
    MEM32(eax * 4 + 0x30606C) = MEM32(eax * 4 + 0x30606C) + 1;

loc_0006AC81: ;
    POP32(esp, esi);
    esp += 12; { avpe_verify_exit(0x0006AB70); return; } /* ret 8 */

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
/* 0x0006A940  GetNextLevel__10CGameStatsFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006A940(void)
{
    avpe_verify_enter(0x0006A940);

    eax = MEM32(0x26B520);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = 0x26B520;
    if (eax == 0) goto loc_0006A97D; /* je: equal / zero */

    edi = ecx;
    edi = edi + 0x74;

loc_0006A955: ;
    eax = MEM32(esi);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006A95Eu); RECOMP_ABI_CALL(0x00147EE1u, lfn(0x00147EE1u)); /* call 0x00147EE1 */

    esp = esp + 8;
    esi = esi + 0x10;
    if (eax == 0) goto loc_0006A972; /* je: equal / zero */

    if (MEM32(esi) != 0) goto loc_0006A955; /* jne: not equal / not zero */

    POP32(esp, edi);
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x0006A940); return; } /* ret */

loc_0006A972: ;
    eax = MEM32(esi);
    if (eax == 0) goto loc_0006A97D; /* je: equal / zero */

    if (((MEM8(eax) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006A97F; /* jne: not equal / not zero */

loc_0006A97D: ;
    eax = 0; /* xor self */

loc_0006A97F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x0006A940); return; } /* ret */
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
/* 0x0006A990  GetCurrentLevel__10CGameStatsFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006A990(void)
{
    avpe_verify_enter(0x0006A990);

    eax = MEM32(0x26B520);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = 0x26B520;
    if (eax == 0) goto loc_0006A9BF; /* je: equal / zero */

    edi = ecx;
    edi = edi + 0x74;

loc_0006A9A5: ;
    eax = MEM32(esi);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006A9AEu); RECOMP_ABI_CALL(0x00147EE1u, lfn(0x00147EE1u)); /* call 0x00147EE1 */

    esp = esp + 8;
    if (eax == 0) goto loc_0006A9C4; /* je: equal / zero */

    eax = MEM32(esi + 0x10);
    esi = esi + 0x10;
    if (eax != 0) goto loc_0006A9A5; /* jne: not equal / not zero */

loc_0006A9BF: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x0006A990); return; } /* ret */

loc_0006A9C4: ;
    eax = MEM32(esi);
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x0006A990); return; } /* ret */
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
/* 0x0006A9D0  GetCurrentTargetTime__10CGameStatsFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006A9D0(void)
{
    avpe_verify_enter(0x0006A9D0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    eax = MEM32(0x26B520);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = 0x26B520;
    if (eax == 0) goto loc_0006A9FF; /* je: equal / zero */

    edi = ecx;
    edi = edi + 0x74;

loc_0006A9E5: ;
    eax = MEM32(esi);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006A9EEu); RECOMP_ABI_CALL(0x00147EE1u, lfn(0x00147EE1u)); /* call 0x00147EE1 */

    esp = esp + 8;
    if (eax == 0) goto loc_0006AA08; /* je: equal / zero */

    eax = MEM32(esi + 0x10);
    esi = esi + 0x10;
    if (eax != 0) goto loc_0006A9E5; /* jne: not equal / not zero */

loc_0006A9FF: ;
    fp_push(MEMF(0x251EF8)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x0006A9D0); return; } /* ret */

loc_0006AA08: ;
    fp_push(MEMF(esi + 0xC)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x0006A9D0); return; } /* ret */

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
/* 0x0006AA10  LevelEnableBits__10CGameStatsFPCc
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006AA10(void)
{
    avpe_verify_enter(0x0006AA10);

    eax = MEM32(0x26B520);
    PUSH32(esp, esi);
    esi = 0x26B520;
    if (eax == 0) goto loc_0006AA3A; /* je: equal / zero */

loc_0006AA20: ;
    eax = MEM32(esi);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006AA29u); RECOMP_ABI_CALL(0x00147EE1u, lfn(0x00147EE1u)); /* call 0x00147EE1 */

    esp = esp + 8;
    if (eax == 0) goto loc_0006AA43; /* je: equal / zero */

    eax = MEM32(esi + 0x10);
    esi = esi + 0x10;
    if (eax != 0) goto loc_0006AA20; /* jne: not equal / not zero */

loc_0006AA3A: ;
    eax = 1;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0006AA10); return; } /* ret 4 */

loc_0006AA43: ;
    eax = MEM32(esi + 4);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0006AA10); return; } /* ret 4 */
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
/* 0x0006AA50  sub_0006AA50
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006AA50(void)
{
    avpe_verify_enter(0x0006AA50);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebx);
    ebx = MEM32(0x2F6AE4);
    PUSH32(esp, esi);
    edx = 1;
    ecx = ecx + 0x24;

loc_0006AA60: ;
    if ((((uint32_t)(LO16(edx)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_0006AA6F; /* jae: above or equal (unsigned >=) */

    eax = ZX16(LO16(edx));
    esi = MEM32(ebx + eax * 4 + 0x74);
    goto loc_0006AA71;

loc_0006AA6F: ;
    esi = 0; /* xor self */

loc_0006AA71: ;
    fp_push(MEMF(ecx + -16)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0006AAB3; /* jp: parity */

    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0006AAB3; /* jp: parity */

    eax = MEM32(ecx + 0x20);
    if (eax != 0) goto loc_0006AAB3; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0x30);
    if (eax != 0) goto loc_0006AAB3; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0x40);
    if (eax != 0) goto loc_0006AAB3; /* jne: not equal / not zero */

    if ((int32_t)edx <= 1) goto loc_0006AAB3; /* jle: less or equal (signed <=) */

    MEM32(ecx + 0x10) = 0;
    goto loc_0006AABC;

loc_0006AAB3: ;
    eax = MEM32(esi + 0x114);
    MEM32(ecx + 0x10) = eax;

loc_0006AABC: ;
    edx++;
    ecx = ecx + 4;
    if ((int32_t)edx < 5) goto loc_0006AA60; /* jl: less (signed <) */

    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x0006AA50); return; } /* ret */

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
/* 0x0006AAD0  GetShortName__10CGameStatsFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006AAD0(void)
{
    avpe_verify_enter(0x0006AAD0);

    eax = MEM32(0x26B520);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(0x2F67F0);
    esi = 0x26B520;
    if (eax == 0) goto loc_0006AB00; /* je: equal / zero */

loc_0006AAE6: ;
    eax = MEM32(esi);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006AAEFu); RECOMP_ABI_CALL(0x00147EE1u, lfn(0x00147EE1u)); /* call 0x00147EE1 */

    esp = esp + 8;
    if (eax == 0) goto loc_0006AB0A; /* je: equal / zero */

    eax = MEM32(esi + 0x10);
    esi = esi + 0x10;
    if (eax != 0) goto loc_0006AAE6; /* jne: not equal / not zero */

loc_0006AB00: ;
    POP32(esp, edi);
    eax = 0x23EEBF;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0006AAD0); return; } /* ret 4 */

loc_0006AB0A: ;
    eax = MEM32(esi + 8);
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0006AAD0); return; } /* ret 4 */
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
/* 0x0006AB20  Resource__10CGameStatsFif
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006AB20(void)
{
    avpe_verify_enter(0x0006AB20);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    fp_push(MEMF(0x306020)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0006AB68; /* jp: parity */

    SET_LO8(eax, MEM8(0x30601D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006AB68; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0006AB5C; /* jp: parity */

    fp_push(MEMF(edx + ecx * 4 + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    MEMF(edx + ecx * 4 + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 8; { avpe_verify_exit(0x0006AB20); return; } /* ret 4 */

loc_0006AB5C: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + ecx * 4 + 0x10)); /* fadd dword ptr [edx + ecx*4 + 0x10] */
    MEMF(edx + ecx * 4 + 0x10) = (float)fp_top(); fp_pop(); /* fstp */

loc_0006AB68: ;
    esp += 8; { avpe_verify_exit(0x0006AB20); return; } /* ret 4 */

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
/* 0x0006AC90  UnitLost__10CGameStatsFP5GUnit
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006AC90(void)
{
    avpe_verify_enter(0x0006AC90);

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x249ECC; /* "GSpecies" */
    SET_LO8(ecx, 0x47);

loc_0006ACA0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006ACA0; /* jne: not equal / not zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x0006ACC4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006ACC1u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006ACD9; /* je: equal / zero */

    eax = ZX16(MEM16(esi + 0x18));
    eax--;
    if ((int32_t)eax >= 4) goto loc_0006ACD9; /* jge: greater or equal (signed >=) */

    MEM32(eax * 4 + 0x30607C) = MEM32(eax * 4 + 0x30607C) + 1;

loc_0006ACD9: ;
    esp += 8; { avpe_verify_exit(0x0006AC90); return; } /* ret 4 */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
} // extern "C"

