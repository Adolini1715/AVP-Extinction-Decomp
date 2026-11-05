/* AVPE-INDEX BEGIN
 * GamepadDisconnectHandler.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, nearest 3, filled-xbox 2, sinit-class 1
 * 10 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00067D90  GGamepadDisconnectHandler::Create(GObject *, HGOBJECT, C [verified] [in: ecx,edx; pops 12]
 *   0x00067DE0  GGamepadDisconnectHandler::IsDerivedFromClassId(unsigned [verified] [pops 4]
 *   0x00067E00  sub_00067E00                                             [lifted]  [pops 4; returns eax]
 *   0x00067FC0  sub_00067FC0                                             [lifted]  [in: ecx; pops 4]
 *   0x00068030  GGamepadDisconnectHandler::Process()                     [lifted]  [in: ecx; pops 0]
 *   0x00068410  sub_00068410                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00069100  GGamepadDisconnectHandler::~GGamepadDisconnectHandler()  [verified] [in: ecx; pops 4]
 *   0x00069130  sub_00069130                                             [lifted]  [pops 0]
 *   0x00069170  sub_00069170                                             [lifted]  [pops 0]
 *   0x00163D80  sub_00163D80                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

/* 0x00069130 / 0x00069170  Seconds of real time: the performance counter
 * less the count at start-up (0x2F6890, 64-bit) times the counter period
 * (0x2F6888); 0x69130 also subtracts the paused time (0x2F6898). In st(0).
 * eax, ecx, edx are left as the original leaves them (start count high,
 * difference low and high). */
static double RealSeconds(bool lessPaused)
{
    GuestFrame f(8);
    gcall_at(0x0006913D, 0x00141090, 4, {f.va(0)});                        /* QueryPerformanceCounter(&count) */
    uint32_t lo = f.at<uint32_t>(0), hi = f.at<uint32_t>(4);
    uint32_t blo = m32(0x002F6890), bhi = m32(0x002F6894);
    uint32_t dlo = lo - blo, dhi = hi - bhi - (lo < blo);
    f.at<uint32_t>(0) = dlo;
    f.at<uint32_t>(4) = dhi;
    g_eax = bhi; g_ecx = dlo; g_edx = dhi;
    double t = (double)(int64_t)(((uint64_t)dhi << 32) | dlo) * (double)mf(0x002F6888);
    if (lessPaused)
        t -= (double)mf(0x002F6898);
    return t;
}

extern "C" {
void sub_00069130(void)
{
    avpe_verify_enter(0x00069130);
    ret_st0(RealSeconds(true), 0);
    avpe_verify_exit(0x00069130);
}
void sub_00069170(void)
{
    avpe_verify_enter(0x00069170);
    ret_st0(RealSeconds(false), 0);
    avpe_verify_exit(0x00069170);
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
/* 0x00067E00  sub_00067E00
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00067E00(void)
{
    avpe_verify_enter(0x00067E00);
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
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    fp_push(MEMF(ebp + 0x2C)); /* fld float */
    PUSH32(esp, edi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FC4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fc4] */
    MEM32(ebp) = 0x250D54;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00067E25; /* jne: not equal / not zero */

    MEM32(ebp + 0x2C) = 0;

loc_00067E25: ;
    eax = MEM32(ebp + 0x28);
    if (eax == 0) goto loc_00067E3B; /* je: equal / zero */

    eax = MEM32(0x2070C8);
    MEM32(ebp + 0x2C) = eax;
    MEM32(ebp + 0x28) = 0;

loc_00067E3B: ;
    edi = ebp + 0x34;
    ecx = edi;
    MEM32(ebp) = 0x23F50C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00067E4Cu); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    eax = MEM32(0x26B410);
    if (eax != 0) goto loc_00067FB3; /* jne: not equal / not zero */

    PUSH32(esp, ebx);
    eax = eax | 0xFFFFFFFFu;
    PUSH32(esp, esi);
    esi = MEM32(ebp + 0x18);
    ecx = 0; /* xor self */
    MEM32(0x2F6A58) = ebp;
    edx = 0x241670; /* "GamepadDisconnect" */
    SET_LO8(ecx, 0x47);

loc_00067E70: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00067E70; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x67FC0);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00067EA1u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    esi = MEM32(ebp + 0x18);
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x24165C; /* "DisconnectSelect" */
    SET_LO8(ecx, 0x44);

loc_00067EB0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00067EB0; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x690E0);
    PUSH32(esp, 0x100);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00067EE4u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    esi = MEM32(ebp + 0x18);
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x24164C; /* "DisconnectFocus" */
    SET_LO8(ecx, 0x44);
    goto loc_00067F00;

loc_00067F00: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00067F00; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x690D0);
    PUSH32(esp, 0x100);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00067F34u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    eax = esp + 0x1C;
    PUSH32(esp, eax);
    esi = 0x241DE0; /* "TitleFont" */
    PUSH32(esp, 0x00067F45u); RECOMP_ICALL_SAFE(0x00026E70u, _icall_esp); /* manual call 0x00026E70 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    esi = 0x24162C; /* "DisconnectedController_String" */
    ebx = esp + 0x14;
    PUSH32(esp, 0x00067F55u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    ecx = MEM32(esp + 0x18);
    ebx = ebp + 0xA0;
    MEM32(ebx) = 0x43160000;
    MEM32(ebp + 0xA4) = 0x430C0000;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    esi = edi;
    PUSH32(esp, 0x00067F7Bu); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    eax = MEM32(esp + 0x10);
    ecx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00067F87u); RECOMP_ICALL_SAFE(0x000DABF0u, _icall_esp); /* Attach__7CRenderFPCce */ /* manual call 0x000DABF0 */
    }

    edx = MEM32(0x206DA4);
    esp = esp + 4;
    eax = 0; /* xor self */
    MEM32(edi + 8) = ebx;
    MEM32(edi + 0xC) = eax;
    MEM32(edi + 0x18) = eax;
    MEM32(edi + 0x10) = eax;
    POP32(esp, esi);
    MEM16(ebp + 0x64) = 7;
    MEM32(ebp + 0xAC) = 3;
    MEM32(ebp + 0x2C) = edx;
    POP32(esp, ebx);

loc_00067FB3: ;
    POP32(esp, edi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00067E00); return; } /* ret 4 */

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
/* 0x00067FC0  sub_00067FC0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00067FC0(void)
{
    avpe_verify_enter(0x00067FC0);

    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(0x2F68E8);
    if (ecx == 0) goto loc_00068001; /* je: equal / zero */

    SET_LO8(eax, MEM8(ecx + 0x2A7));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00067FE9; /* je: equal / zero */

    MEM8(ecx + 0x2A7) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00067FE3u); RECOMP_ICALL_SAFE(0x000B9DA0u, _icall_esp); /* Refresh__11GInGameMenuFv */ /* manual call 0x000B9DA0 */
    }

    ecx = MEM32(0x2F68E8);

loc_00067FE9: ;
    if (ecx == 0) goto loc_00068001; /* je: equal / zero */

    SET_LO8(eax, MEM8(ecx + 0x2A4));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00068001; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    { uint32_t _icall_target = MEM32(eax + 0xF8); PUSH32(esp, 0x00068001u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00067FFBu); } /* indirect call */
    }

loc_00068001: ;
    SET_LO8(eax, MEM8(0x2F6908));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0006800F; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006800Fu); RECOMP_ICALL_SAFE(0x000BC8A0u, _icall_esp); /* manual call 0x000BC8A0 */
    }

loc_0006800F: ;
    edx = MEM32(esi);
    ecx = esi;
    MEM8(esi + 0xB7) = 1;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x18); PUSH32(esp, 0x0006801Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006801Au); } /* indirect call */
    }

    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x00067FC0); return; } /* ret 4 */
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
/* 0x00068030  Process__25GGamepadDisconnectHandlerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00068030(void)
{
    avpe_verify_enter(0x00068030);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0x44;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    SET_LO8(eax, MEM8(edi + 0xB4));
    ebx = 0; /* xor self */
    MEM32(esp + 0x14) = edi;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00068110; /* jne: not equal / not zero */

    ecx = MEM32(0x2F6764);
    if (ecx == ebx) goto loc_00068071; /* je: equal / zero */

    eax = MEM32(0x2F675C);
    if (eax == ebx) goto loc_00068071; /* je: equal / zero */

    if (MEM32(eax + 0x200) == ebx) goto loc_00068071; /* je: equal / zero */

    MEM8(ecx + 0x48) = 1;

loc_00068071: ;
    esi = MEM32(0x2F6AEC);
    if (esi == ebx) goto loc_000680DF; /* je: equal / zero */

    ecx = MEM32(esi + 0x22C);
    eax = esi + 0x22C;
    MEM32(esp + 0x18) = eax;
    if (ecx != 1) goto loc_000680C8; /* jne: not equal / not zero */

    ebx = MEM32(0x2F6AF4);
    eax = MEM32(ebx + 0x18);
    edi = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000680A5u); RECOMP_ICALL_SAFE(0x000E8F00u, _icall_esp); /* manual call 0x000E8F00 */
    }

    eax = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000680ACu); RECOMP_ICALL_SAFE(0x00028C00u, _icall_esp); /* RegisterInput__10GAvPCameraFv */ /* manual call 0x00028C00 */
    }

    eax = esi + 0x10C;
    MEM8(esi + 0x1C0) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000680BEu); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

    eax = MEM32(esp + 0x18);
    edi = MEM32(esp + 0x14);
    ebx = 0; /* xor self */

loc_000680C8: ;
    if (MEM32(eax) != 2) goto loc_000680DF; /* jne: not equal / not zero */

    eax = esi + 0x10C;
    MEM8(esi + 0x1C0) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000680DFu); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_000680DF: ;
    SET_LO8(eax, MEM8(0x2F6885));
    MEM8(edi + 0xB5) = LO8(eax);
    eax = MEM32(0x2F6834);
    MEM8(edi + 0xB4) = 1;
    MEM8(0x2F6884) = 1;
    if (eax == ebx) goto loc_00068109; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00068109u); RECOMP_ICALL_SAFE(0x000E1A50u, _icall_esp); /* manual call 0x000E1A50 */
    }

loc_00068109: ;
    MEM8(edi + 0xB6) = 0;

loc_00068110: ;
    MEM32(edi + 0xAC) = MEM32(edi + 0xAC) - 1;
    if ((((uint32_t)(MEM32(edi + 0xAC))) == 0)) goto loc_00068128; /* je: equal / zero */

    MEM8(edi + 0xB7) = 0;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00068030); return; } /* ret */

loc_00068128: ;
    SET_LO8(eax, MEM8(edi + 0xB7));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00068378; /* je: equal / zero */

    eax = MEM32(0x2F6824);
    ecx = MEM32(eax + 0x94);
    MEM32(edi + 0xB0) = ecx;
    edx = MEM32(eax + 0x94);
    ecx = 0x100;
    if (edx == ecx) goto loc_00068184; /* je: equal / zero */

    MEM32(eax + 0x94) = ecx;
    ecx = MEM32(eax + 0x38);
    if (ecx == ebx) goto loc_00068172; /* je: equal / zero */

    ecx = MEM32(ecx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = ebx;
    if (MEM32(edx) <= ecx) goto loc_00068172; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = ecx;

loc_00068172: ;
    MEM32(eax + 0x38) = ebx;
    MEM32(eax + 0x40) = ebx;
    MEM32(eax + 0x3C) = ebx;
    edx = MEM32(eax + 0x4C);
    MEM32(eax + 0x98) = edx;

loc_00068184: ;
    edx = MEM32(0x2FFDEC);
    ecx = MEM32(edx + 0x7C);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(7);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp ecx, 7 (32-bit) */
    MEM32(esp + 0x20) = 0;
    MEM32(esp + 0x24) = 0;
    MEM32(esp + 0x28) = 0;
    MEM32(esp + 0x2C) = 0x3F800000;
    if ((int32_t)ecx <= 7) goto loc_000681E7; /* jle: less or equal (signed <=) */

    eax = MEM32(edx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_000681E4; /* je: equal / zero */

    esi = MEM32(eax + 0x30);
    eax = eax + 0x20;
    MEM32(esp + 0x18) = esi;
    esi = MEM32(eax);
    MEM32(esp + 0x30) = esi;
    esi = MEM32(eax + 4);
    MEM32(esp + 0x34) = esi;
    esi = MEM32(eax + 8);
    eax = MEM32(eax + 0xC);
    MEM32(esp + 0x38) = esi;
    MEM32(esp + 0x3C) = eax;

loc_000681E4: ;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(7);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp ecx, 7 (32-bit) */

loc_000681E7: ;
    esi = MEM32(esp + 0x28);
    edi = MEM32(esp + 0x24);
    if (CMP_LE(_fas, _fbs)) goto loc_00068217; /* jle: less or equal (signed <=) */

    eax = MEM32(edx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_00068217; /* je: equal / zero */

    ecx = MEM32(esp + 0x20);
    MEM32(eax + 0x30) = ebx;
    eax = eax + 0x20;
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x2C);
    MEM32(eax + 4) = edi;
    MEM32(eax + 8) = esi;
    MEM32(eax + 0xC) = ecx;

loc_00068217: ;
    ecx = MEM32(edx + 0x7C);
    MEM32(esp + 0x2C) = 0;
    if ((int32_t)ecx <= 7) goto loc_00068257; /* jle: less or equal (signed <=) */

    eax = MEM32(edx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_00068257; /* je: equal / zero */

    ebx = MEM32(eax + 0x50);
    MEM32(esp + 0x1C) = ebx;
    eax = eax + 0x40;
    ebx = MEM32(eax);
    MEM32(esp + 0x40) = ebx;
    ebx = MEM32(eax + 4);
    MEM32(esp + 0x44) = ebx;
    ebx = MEM32(eax + 8);
    MEM32(esp + 0x48) = ebx;
    ebx = MEM32(eax + 0xC);
    goto loc_0006825B;

loc_00068257: ;
    ebx = MEM32(esp + 0x4C);

loc_0006825B: ;
    if ((int32_t)ecx <= 7) goto loc_0006828A; /* jle: less or equal (signed <=) */

    eax = MEM32(edx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_0006828A; /* je: equal / zero */

    edx = MEM32(esp + 0x20);
    ecx = MEM32(esp + 0x2C);
    MEM32(eax + 0x50) = 0;
    eax = eax + 0x40;
    MEM32(eax) = edx;
    MEM32(eax + 4) = edi;
    MEM32(eax + 8) = esi;
    MEM32(eax + 0xC) = ecx;

loc_0006828A: ;
    edi = MEM32(esp + 0x14);
    edi = edi + 0x34;
    esi = 4;

loc_00068296: ;
    eax = MEM32(0x2F6880);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000682A4u); RECOMP_ICALL_SAFE(0x000DAF90u, _icall_esp); /* manual call 0x000DAF90 */
    }

    eax = MEM32(0x2F6880);
    edx = MEM32(0x2FFDEC);
    PUSH32(esp, edx);
    MEM32(eax + 0x58) = 1;
    MEM8(eax + 0x34) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000682C0u); RECOMP_ABI_CALL(0x0012DF90u, lfn(0x0012DF90u)); /* call 0x0012DF90 */

    esi--;
    if ((((uint32_t)(esi)) != 0)) goto loc_00068296; /* jne: not equal / not zero */

    esi = MEM32(esp + 0x14);
    SET_LO8(eax, MEM8(esi + 0xB4));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000682FB; /* je: equal / zero */

loc_000682D1: ;
    PUSH32(esp, 0x3C87FCB9);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000682DBu); RECOMP_ABI_CALL(0x000DA7E0u, lfn(0x000DA7E0u)); /* call 0x000DA7E0 */

    ecx = MEM32(0x2F6824);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x28); PUSH32(esp, 0x000682E6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000682E3u); } /* indirect call */
    }

    ecx = MEM32(0x2F6834);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x28); PUSH32(esp, 0x000682F1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000682EEu); } /* indirect call */
    }

    SET_LO8(eax, MEM8(esi + 0xB4));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000682D1; /* jne: not equal / not zero */

loc_000682FB: ;
    ecx = MEM32(0x2FFDEC);
    eax = MEM32(ecx + 0x7C);
    edx = 7;
    if ((int32_t)eax <= (int32_t)edx) goto loc_00068372; /* jle: less or equal (signed <=) */

    eax = MEM32(ecx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_0006833F; /* je: equal / zero */

    esi = MEM32(esp + 0x18);
    MEM32(eax + 0x30) = esi;
    esi = MEM32(esp + 0x30);
    eax = eax + 0x20;
    MEM32(eax) = esi;
    esi = MEM32(esp + 0x34);
    MEM32(eax + 4) = esi;
    esi = MEM32(esp + 0x38);
    MEM32(eax + 8) = esi;
    esi = MEM32(esp + 0x3C);
    MEM32(eax + 0xC) = esi;

loc_0006833F: ;
    if ((int32_t)MEM32(ecx + 0x7C) <= (int32_t)edx) goto loc_00068372; /* jle: less or equal (signed <=) */

    eax = MEM32(ecx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_00068372; /* je: equal / zero */

    ecx = MEM32(esp + 0x1C);
    edx = MEM32(esp + 0x40);
    MEM32(eax + 0x50) = ecx;
    ecx = MEM32(esp + 0x44);
    eax = eax + 0x40;
    MEM32(eax) = edx;
    edx = MEM32(esp + 0x48);
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = edx;
    MEM32(eax + 0xC) = ebx;

loc_00068372: ;
    edi = MEM32(esp + 0x14);
    ebx = 0; /* xor self */

loc_00068378: ;
    SET_LO8(eax, MEM8(edi + 0xB5));
    MEM8(edi + 0xB7) = 0;
    MEM8(edi + 0xB4) = 0;
    MEM8(edi + 0xB6) = 0;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006839C; /* jne: not equal / not zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006839Cu); RECOMP_ICALL_SAFE(0x000DA890u, _icall_esp); /* Resume__10CGameTimerFv */ /* manual call 0x000DA890 */
    }

loc_0006839C: ;
    eax = MEM32(edi + 0xB0);
    if (eax == ebx) goto loc_000683E2; /* je: equal / zero */

    ecx = MEM32(0x2F6824);
    if (eax == MEM32(ecx + 0x94)) goto loc_000683E2; /* je: equal / zero */

    MEM32(ecx + 0x94) = eax;
    eax = MEM32(ecx + 0x38);
    if (eax == ebx) goto loc_000683D0; /* je: equal / zero */

    eax = MEM32(eax + -4);
    edx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(edx) <= eax) goto loc_000683D0; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = eax;

loc_000683D0: ;
    MEM32(ecx + 0x38) = ebx;
    MEM32(ecx + 0x40) = ebx;
    MEM32(ecx + 0x3C) = ebx;
    eax = MEM32(ecx + 0x4C);
    MEM32(ecx + 0x98) = eax;

loc_000683E2: ;
    eax = MEM32(0x206DA4);
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    MEM32(edi + 0xAC) = 3;
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x000683F9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000683F6u); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00068030); return; } /* ret */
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

/* 0x00067D90  GGamepadDisconnectHandler::Create (generated: tools/classgen.py) */
void sub_00067D90(void)
{
    avpe_verify_enter(0x00067D90);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xB8, classgen::CallConstructor{0x00067E00, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x00067D90, r);
    ret(r, 12);
    avpe_verify_exit(0x00067D90);
}

/* 0x00067DE0  GGamepadDisconnectHandler::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00067DE0(void)
{
    avpe_verify_enter(0x00067DE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003062A4}, 0x00014250), 4);
    avpe_verify_exit(0x00067DE0);
}

/* 0x00068410  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00068410(void)
{
    avpe_verify_enter(0x00068410);
    uint32_t in_esi = reg(ESI);
    double f68410 = (double)mf(in_esi + 0x2C);
    double f68415 = (double)mf(0x251FC4);
    m32(in_esi) = 0x250D54;
    if (f68410 > f68415) {
        m32(in_esi + 0x2C) = 0;
    }
    uint32_t v6842B = m32(in_esi + 0x28);
    if (v6842B) {
        m32(in_esi + 0x2C) = m32(0x2070C8);
        m32(in_esi + 0x28) = 0;
    }
    uint32_t v6843B = m32(0x2F6A58);
    m32(in_esi) = 0x23F65C;
    if (v6843B) {
        gcall(m32(m32(v6843B) + 0x8), 0, {}, regs().set(ECX, v6843B));
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x00068410);
}

/* 0x00069100  GGamepadDisconnectHandler::~GGamepadDisconnectHandler() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00069100(void)
{
    avpe_verify_enter(0x00069100);
    uint32_t self = reg(ECX);
    m32(self) = 0x23F50C;   /* GGamepadDisconnectHandler vtable */
    m32(0x2F6A58) = 0;
    { GuestFrame pushed(4); gcall_at(0x0006911B, 0x000DA940, 0, {}, regs().set(ECX, self + 0x34).set(ESI, self)); }   /* CRender::~CRender() */
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x00069100);
}

/* 0x00163D80  static initialiser: GGamepadDisconnectHandler class id = GObject::AddClassId("GGamepadDisconnectHandler", Create, 0x80008000, ...) */
void sub_00163D80(void)
{
    avpe_verify_enter(0x00163D80);
    m32(0x003062A4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241684, "GGamepadDisconnectHandler"), 0x00067D90, 0x80008000, 0x00288920});
    ret_void(0);
    avpe_verify_exit(0x00163D80);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
