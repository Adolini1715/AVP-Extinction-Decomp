/* AVPE-INDEX BEGIN
 * FOWSaver.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, nearest 2, sinit-class 1, sinit-nearest 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000EB340  GFOWSaver::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x000EB390  GFOWSaver::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x000EB3B0  sub_000EB3B0                                             [lifted]  [pops 4; returns eax]
 *   0x000EBE6E  sub_000EBE6E                                             [lifted]  [in: ebx,ecx,edi,edx,esi; pops 0]
 *   0x000EDF40  GFOWSaver::~GFOWSaver()                                  [lifted]  [in: ecx; pops 4]
 *   0x000EDF70  GFOWSaver::SaveEx(CLoadSaveBuffer &)                     [lifted]  [pops 4]
 *   0x000EE030  GFOWSaver::LoadEx(CLoadSaveBuffer &)                     [lifted]  [pops 4]
 *   0x0016ED80  sub_0016ED80                                             [verified] [pops 0]
 *   0x0016EDA0  sub_0016EDA0                                             [lifted]  [in: eax; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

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
/* 0x000EB3B0  sub_000EB3B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000EB3B0(void)
{
    avpe_verify_enter(0x000EB3B0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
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
    _cf = 0; /* logical op clears CF */
    esp = esp & 0xFFFFFFF8u;
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x7C));
    esp = esp - 0x7C;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    fp_push(MEMF(esi + 0x2C)); /* fld float */
    PUSH32(esp, edi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FC4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fc4] */
    MEM32(esi) = 0x250D54;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB3DC; /* jne: not equal / not zero */

    MEM32(esi + 0x2C) = 0;

loc_000EB3DC: ;
    eax = MEM32(esi + 0x28);
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (eax == ebx) goto loc_000EB3F0; /* je: equal / zero */

    eax = MEM32(0x2070C8);
    MEM32(esi + 0x2C) = eax;
    MEM32(esi + 0x28) = ebx;

loc_000EB3F0: ;
    _fa = (uint32_t)(MEM32(0x26B410)); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    MEM32(esi) = 0x213E3C;
    if (CMP_NE(_fa, _fb)) goto loc_000EBE63; /* jne: not equal / not zero */

    _fa = (uint32_t)(MEM32(0x2F67F8)); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (MEM32(0x2F67F8) != ebx) goto loc_000EBE63; /* jne: not equal / not zero */

    _fa = (uint32_t)(MEM32(0x2F67FC)); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    MEM32(0x2F67F8) = esi;
    if (CMP_NE(_fa, _fb)) goto loc_000EB437; /* jne: not equal / not zero */

    edi = MEM32(0x2F750C);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EB427u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_000EB437; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    edx = eax;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000EB437u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000EB434u); } /* indirect call */
    }

loc_000EB437: ;
    ecx = MEM32(0x2F687C);
    fp_push(MEMF(0x251F3C)); /* fld float */
    ebx = MEM32(ecx + 0x6C);
    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(4);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x54) = ebx;
    MEM32(esp + 0x58) = 0x7F7FFFFF;
    MEM32(esp + 0x5C) = 0xFF7FFFFFu;
    MEM32(esp + 0x64) = 0xFF7FFFFFu;
    if ((int32_t)ebx < 4) goto loc_000EB5EC; /* jl: less (signed <) */

    edi = 3;

loc_000EB472: ;
    ecx = MEM32(edx * 4 + 0x2CC2A0);
    fp_push(MEMF(ecx + 0x70)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x58)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x58] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EB48E; /* jp: parity */

    eax = MEM32(ecx + 0x70);
    MEM32(esp + 0x58) = eax;

loc_000EB48E: ;
    fp_push(MEMF(ecx + 0x7C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB4A3; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0x7C);
    MEM32(esp + 0x5C) = eax;

loc_000EB4A3: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB4B2; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ecx + 0x74)); /* fld float */

loc_000EB4B2: ;
    fp_push(MEMF(ecx + 0x80)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x64)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x64] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB4CD; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 0x80);
    MEM32(esp + 0x64) = ecx;

loc_000EB4CD: ;
    ecx = MEM32(edx * 4 + 0x2CC2A4);
    fp_push(MEMF(ecx + 0x70)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x58)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x58] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EB4E9; /* jp: parity */

    eax = MEM32(ecx + 0x70);
    MEM32(esp + 0x58) = eax;

loc_000EB4E9: ;
    fp_push(MEMF(ecx + 0x7C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB4FE; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0x7C);
    MEM32(esp + 0x5C) = eax;

loc_000EB4FE: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB50D; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ecx + 0x74)); /* fld float */

loc_000EB50D: ;
    fp_push(MEMF(ecx + 0x80)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x64)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x64] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB528; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 0x80);
    MEM32(esp + 0x64) = ecx;

loc_000EB528: ;
    ecx = MEM32(edx * 4 + 0x2CC2A8);
    fp_push(MEMF(ecx + 0x70)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x58)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x58] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EB544; /* jp: parity */

    eax = MEM32(ecx + 0x70);
    MEM32(esp + 0x58) = eax;

loc_000EB544: ;
    fp_push(MEMF(ecx + 0x7C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB559; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0x7C);
    MEM32(esp + 0x5C) = eax;

loc_000EB559: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB568; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ecx + 0x74)); /* fld float */

loc_000EB568: ;
    fp_push(MEMF(ecx + 0x80)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x64)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x64] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB583; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 0x80);
    MEM32(esp + 0x64) = ecx;

loc_000EB583: ;
    ecx = MEM32(edx * 4 + 0x2CC2AC);
    fp_push(MEMF(ecx + 0x70)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x58)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x58] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EB59F; /* jp: parity */

    eax = MEM32(ecx + 0x70);
    MEM32(esp + 0x58) = eax;

loc_000EB59F: ;
    fp_push(MEMF(ecx + 0x7C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB5B4; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0x7C);
    MEM32(esp + 0x5C) = eax;

loc_000EB5B4: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB5C3; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ecx + 0x74)); /* fld float */

loc_000EB5C3: ;
    fp_push(MEMF(ecx + 0x80)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x64)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x64] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB5DE; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 0x80);
    MEM32(esp + 0x64) = ecx;

loc_000EB5DE: ;
    _cf = (int)((((uint64_t)(edi) + (uint64_t)(4)) >> 32) & 1);
    edi = edi + 4;
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(4)) >> 32) & 1);
    edx = edx + 4;
    _fa = (uint32_t)(edi); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)edi < (int32_t)ebx) goto loc_000EB472; /* jl: less (signed <) */

loc_000EB5EC: ;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx >= (int32_t)ebx) goto loc_000EB650; /* jge: greater or equal (signed >=) */

loc_000EB5F0: ;
    ecx = MEM32(edx * 4 + 0x2CC2A0);
    fp_push(MEMF(ecx + 0x70)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x58)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x58] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EB60C; /* jp: parity */

    eax = MEM32(ecx + 0x70);
    MEM32(esp + 0x58) = eax;

loc_000EB60C: ;
    fp_push(MEMF(ecx + 0x7C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB621; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0x7C);
    MEM32(esp + 0x5C) = eax;

loc_000EB621: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB630; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ecx + 0x74)); /* fld float */

loc_000EB630: ;
    fp_push(MEMF(ecx + 0x80)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x64)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x64] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EB64B; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 0x80);
    MEM32(esp + 0x64) = ecx;

loc_000EB64B: ;
    edx++;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)ebx) goto loc_000EB5F0; /* jl: less (signed <) */

loc_000EB650: ;
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    edx = MEM32(esp + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x58)); /* fsub dword ptr [esp + 0x58] */
    PUSH32(esp, 0x10);
    fp_push(MEMF(esp + 0x68)); /* fld float */
    MEM32(esi + 0x34) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x3C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0xB4C00001u)) >> 32) & 1);
    eax = eax + 0xB4C00001u;
    ecx = eax + 2;
    MEM32(esi + 0x40) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEM32(esi + 0x3C) = ecx;
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x3C);
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0xB4C00001u)) >> 32) & 1);
    eax = eax + 0xB4C00001u;
    MEMF(esi + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esi + 0x44) = eax;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(2)) >> 32) & 1);
    eax = eax + 2;
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    MEM32(esp + 0x34) = eax;
    if (2) _cf = (int)(((eax) >> (32 - (2))) & 1);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000EB6C2u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_000EB6D5; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000EB6D0u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */

loc_000EB6D5: ;
    _cf = 0; /* nothing borrows from zero */
    ecx = MEM32(esi + 0x3C);
    edx = eax + ecx * 4 + 4;
    MEM32(esi + 0x4C) = eax;
    MEM32(esi + 0x48) = edx;
    MEM32(esp + 0x38) = 0;
    if ((int32_t)ebx <= 0) goto loc_000EBE3F; /* jle: less or equal (signed <=) */

loc_000EB6F2: ;
    eax = MEM32(esp + 0x38);
    edx = MEM32(eax * 4 + 0x2CC2A0);
    ebx = MEM32(ebp + 8);
    fp_push(MEMF(edx + 0x70)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x34)); /* fsub dword ptr [ebx + 0x34] */
    eax = MEM32(ebx + 0x3C);
    esi = eax;
    MEM32(esp + 0x34) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x74)); /* fld float */
    ecx = MEM32(esp + 0x3C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x38)); /* fsub dword ptr [ebx + 0x38] */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0xB4C00000u)) >> 32) & 1);
    ecx = ecx + 0xB4C00000u;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x40);
    _cf = (int)((((uint64_t)(edi) + (uint64_t)(0xB4C00000u)) >> 32) & 1);
    edi = edi + 0xB4C00000u;
    esi = (uint32_t)((int32_t)esi * (int32_t)edi);
    edi = MEM32(ebx + 0x48);
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(ecx)) >> 32) & 1);
    esi = esi + ecx;
    ecx = MEM32(edx);
    MEM32(esp + 0x50) = esi;
    if (2) _cf = (int)(((esi) >> (32 - (2))) & 1);
    esi = esi << 2;
    _cf = (int)((((uint64_t)(edi) + (uint64_t)(esi)) >> 32) & 1);
    edi = edi + esi;
    MEM32(ecx + 4) = edi;
    MEM32(ecx + 8) = eax;
    ecx = MEM32(edx);
    eax = MEM32(ecx + 0x94);
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x2C) = esi;
    MEM32(esp + 0x24) = eax;
    if (eax == 0) goto loc_000EBE2A; /* je: equal / zero */

    ecx = MEM32(esp + 0x30);
    _cf = 0; /* nothing borrows from zero */
    eax = ebx;
    edi = MEM32(eax + 0x4C);
    if ((int32_t)ecx <= 0) goto loc_000EB78E; /* jle: less or equal (signed <=) */

    eax = 0xBF800000u;
    rep_stos<uint32_t>(); /* rep stosd */

loc_000EB78E: ;
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */

loc_000EB790: ;
    edi = MEM32(ebx + 0x2F7510);
    eax = MEM32(edx);
    eax = MEM32(eax + 0x98);
    ecx = edi;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0xF;
    eax = MEM32(eax + ecx * 4);
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_000EB7C3; /* je: equal / zero */

loc_000EB7B0: ;
    ecx = MEM32(eax);
    _cf = 0; /* nothing borrows from zero */
    if (ecx == 0) goto loc_000EB7C3; /* je: equal / zero */

    _fa = (uint32_t)(ecx); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (ecx == edi) goto loc_000EB89E; /* je: equal / zero */

    _cf = (int)((((uint64_t)(eax) + (uint64_t)(8)) >> 32) & 1);
    eax = eax + 8;
    if ((((uint32_t)(eax)) != 0)) goto loc_000EB7B0; /* jne: not equal / not zero */

loc_000EB7C3: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */

loc_000EB7C5: ;
    MEM32(ebx + 0x2CC7B0) = eax;
    _cf = (int)((((uint64_t)(ebx) + (uint64_t)(4)) >> 32) & 1);
    ebx = ebx + 4;
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(0x34);
    _cf = (int)(_fa < _fb);
    if ((int32_t)ebx < (int32_t)0x34) goto loc_000EB790; /* jl: less (signed <) */

    fp_push(MEMF(edx + 0x7C)); /* fld float */
    edi = MEM32(ebp + 8);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x70)); /* fsub dword ptr [edx + 0x70] */
    ecx = MEM32(edi + 0x48);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x80)); /* fld float */
    esi = MEM32(esp + 0x44);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x74)); /* fsub dword ptr [edx + 0x74] */
    edx = MEM32(esp + 0x2C);
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(edx)) >> 32) & 1);
    ecx = ecx + edx;
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0xB4C00000u)) >> 32) & 1);
    esi = esi + 0xB4C00000u;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */
    MEM32(esp + 0x20) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(esp + 0x48);
    _cf = (int)((((uint64_t)(ebx) + (uint64_t)(0xB4C00000u)) >> 32) & 1);
    ebx = ebx + 0xB4C00000u;
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x1C) = ebx;
    if ((int32_t)ebx <= 0) goto loc_000EB853; /* jle: less or equal (signed <=) */

loc_000EB830: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)esi <= 0) goto loc_000EB84E; /* jle: less or equal (signed <=) */

loc_000EB836: ;
    ebx = MEM32(edi + 0x3C);
    ebx = (uint32_t)((int32_t)ebx * (int32_t)edx);
    _cf = (int)((((uint64_t)(ebx) + (uint64_t)(eax)) >> 32) & 1);
    ebx = ebx + eax;
    eax++;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    MEM32(ecx + ebx * 4) = 0x3F800000;
    if ((int32_t)eax < (int32_t)esi) goto loc_000EB836; /* jl: less (signed <) */

    ebx = MEM32(esp + 0x1C);

loc_000EB84E: ;
    edx++;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)ebx) goto loc_000EB830; /* jl: less (signed <) */

loc_000EB853: ;
    ecx = MEM32(esp + 0x24);
    ebx = MEM32(ecx);
    _cf = 0; /* nothing borrows from zero */
    if (ebx <= 0) goto loc_000EB93B; /* jbe: below or equal (unsigned <=) */

    esi = MEM32(esp + 0x4C);

loc_000EB865: ;
    edx = MEM32(ebp + 8);
    eax = MEM32(edx + 0x48);
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(MEM32(esp + 0x2C))) >> 32) & 1);
    eax = eax + MEM32(esp + 0x2C);
    ecx = MEM32(esp + 0x24);
    edi = ZX16(MEM16(ecx + 4));
    ecx = ZX16(MEM16(ecx + 6));
    edx = edi;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)ecx >= (int32_t)edx) goto loc_000EB885; /* jge: greater or equal (signed >=) */

    edx = ecx;
    ecx = edi;

loc_000EB885: ;
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(8)) >> 32) & 1);
    ecx = ecx + 8;
    _cf = (int)((uint32_t)(edx) < (uint32_t)(8));
    edx = edx - 8;
    if ((((int32_t)(((uint32_t)(edx)))) >= 0)) goto loc_000EB88F; /* jns: not sign (positive) */

    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */

loc_000EB88F: ;
    edi = ebx + -1;
    _fa = (uint32_t)(edi); _fb = (uint32_t)(3);
    _cf = (int)(_fa < _fb);
    if (edi > 3) goto loc_000EB907; /* ja: above (unsigned >) */

    { uint32_t _jt = MEM32(edi * 4 + 0xEBE70); /* switch: 16 entries, 16 targets */
    if (_jt == 0x000EB8A7u) goto loc_000EB8A7;
    if (_jt == 0x000EB8BDu) goto loc_000EB8BD;
    if (_jt == 0x000EB8D8u) goto loc_000EB8D8;
    if (_jt == 0x000EB8EEu) goto loc_000EB8EE;
    if (_jt == 0x000EBC2Cu) goto loc_000EBC2C;
    if (_jt == 0x000EBC41u) goto loc_000EBC41;
    if (_jt == 0x000EBC56u) goto loc_000EBC56;
    if (_jt == 0x000EBC6Eu) goto loc_000EBC6E;
    if (_jt == 0x000EBC83u) goto loc_000EBC83;
    if (_jt == 0x000EBC98u) goto loc_000EBC98;
    if (_jt == 0x000EBCB0u) goto loc_000EBCB0;
    if (_jt == 0x000EBCC5u) goto loc_000EBCC5;
    if (_jt == 0x000EBCD7u) goto loc_000EBCD7;
    if (_jt == 0x000EBCE9u) goto loc_000EBCE9;
    if (_jt == 0x000EBCFEu) goto loc_000EBCFE;
    if (_jt == 0x000EBD13u) goto loc_000EBD13;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); { avpe_verify_exit(0x000EB3B0); return; } }

loc_000EB89E: ;
    eax = MEM32(eax + 4);
    eax++;
    goto loc_000EB7C5;

loc_000EB8A7: ;
    ebx = MEM32(ebp + 8);
    edi = edx;
    _cf = (int)((uint32_t)(edi) < (uint32_t)(MEM32(ebx + 0x3C)));
    edi = edi - MEM32(ebx + 0x3C);
    esi = 1;
    eax = eax + edi * 4;
    edi = MEM32(esp + 0x20);
    goto loc_000EB901;

loc_000EB8BD: ;
    edi = MEM32(ebp + 8);
    edi = MEM32(edi + 0x3C);
    edi = (uint32_t)((int32_t)edi * (int32_t)MEM32(esp + 0x1C));
    _cf = (int)((((uint64_t)(edi) + (uint64_t)(edx)) >> 32) & 1);
    edi = edi + edx;
    eax = eax + edi * 4;
    edi = MEM32(esp + 0x20);
    esi = 1;
    goto loc_000EB901;

loc_000EB8D8: ;
    esi = MEM32(ebp + 8);
    esi = MEM32(esi + 0x3C);
    ebx = MEM32(esp + 0x20);
    edi = esi;
    edi = (uint32_t)((int32_t)edi * (int32_t)edx);
    _cf = (int)((((uint64_t)(edi) + (uint64_t)(ebx)) >> 32) & 1);
    edi = edi + ebx;
    eax = eax + edi * 4;
    goto loc_000EB8FD;

loc_000EB8EE: ;
    esi = MEM32(ebp + 8);
    esi = MEM32(esi + 0x3C);
    edi = esi;
    edi = (uint32_t)((int32_t)edi * (int32_t)edx);
    eax = eax + edi * 4 + -4;

loc_000EB8FD: ;
    edi = MEM32(esp + 0x1C);

loc_000EB901: ;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if ((int32_t)ecx <= (int32_t)edi) goto loc_000EB907; /* jle: less or equal (signed <=) */

    ecx = edi;

loc_000EB907: ;
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_000EB921; /* je: equal / zero */

    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edx));
    ecx = ecx - edx;
    if ((((uint32_t)(ecx)) == 0)) goto loc_000EB921; /* je: equal / zero */

    edx = esi * 4;

loc_000EB916: ;
    MEM32(eax) = 0x40000000;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    ecx--;
    if ((((uint32_t)(ecx)) != 0)) goto loc_000EB916; /* jne: not equal / not zero */

loc_000EB921: ;
    eax = MEM32(esp + 0x24);
    ebx = MEM32(eax + 8);
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(8)) >> 32) & 1);
    eax = eax + 8;
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x24) = eax;
    if (ebx > 0) goto loc_000EB865; /* ja: above (unsigned >) */

    MEM32(esp + 0x4C) = esi;

loc_000EB93B: ;
    MEM32(esp + 0x2C) = 0;
    goto loc_000EB950;

loc_000EB950: ;
    eax = MEM32(esp + 0x1C);
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x24) = 0;
    if ((int32_t)eax <= 0) goto loc_000EBDF6; /* jle: less or equal (signed <=) */

loc_000EB964: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(eax + 0x3C);
    ecx = (uint32_t)((int32_t)ecx * (int32_t)MEM32(esp + 0x24));
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(MEM32(esp + 0x50))) >> 32) & 1);
    ecx = ecx + MEM32(esp + 0x50);
    edx = MEM32(eax + 0x48);
    eax = MEM32(esp + 0x20);
    _cf = 0; /* nothing borrows from zero */
    edx = edx + ecx * 4;
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x28) = 0;
    if ((int32_t)eax <= 0) goto loc_000EBDE1; /* jle: less or equal (signed <=) */

    esi = edx + 4;
    edi = edx + -4;
    MEM32(esp + 0x18) = esi;
    MEM32(esp + 0x14) = edi;

loc_000EB9A0: ;
    fp_push(MEMF(edx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000EBDB5; /* jnp: not parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EBDB7; /* je: equal / zero */

    eax = MEM32(ebp + 8);
    ecx = MEM32(eax + 0x3C);
    if (2) _cf = (int)(((ecx) >> (32 - (2))) & 1);
    ecx = ecx << 2;
    eax = edi;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(ecx));
    eax = eax - ecx;
    fp_push(MEMF(eax)); /* fld float */
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(esp + 0x68) = ebx;
    MEM32(esp + 0x6C) = ebx;
    MEM32(esp + 0x70) = ebx;
    MEM32(esp + 0x74) = ebx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x78) = ebx;
    MEM32(esp + 0x7C) = ebx;
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x80) = ebx;
    MEM32(esp + 0x84) = ebx;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EBA11; /* jne: not equal / not zero */

    ebx = 1;
    MEM32(esp + 0x68) = ebx;

loc_000EBA11: ;
    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EBA29; /* jne: not equal / not zero */

    MEM32(esp + 0x74) = 1;
    ebx++;

loc_000EBA29: ;
    fp_push(MEMF(ecx + edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EBA42; /* jne: not equal / not zero */

    MEM32(esp + 0x7C) = 1;
    ebx++;

loc_000EBA42: ;
    eax = esi;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(ecx));
    eax = eax - ecx;
    fp_push(MEMF(eax)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EBA5E; /* jne: not equal / not zero */

    MEM32(esp + 0x70) = 1;
    ebx++;

loc_000EBA5E: ;
    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EBA76; /* jne: not equal / not zero */

    MEM32(esp + 0x78) = 1;
    ebx++;

loc_000EBA76: ;
    fp_push(MEMF(ecx + esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EBA92; /* jne: not equal / not zero */

    MEM32(esp + 0x84) = 1;
    ebx++;

loc_000EBA92: ;
    eax = edx;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(ecx));
    eax = eax - ecx;
    fp_push(MEMF(eax)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EBAAE; /* jne: not equal / not zero */

    MEM32(esp + 0x6C) = 1;
    ebx++;

loc_000EBAAE: ;
    fp_push(MEMF(ecx + edx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EBACA; /* jne: not equal / not zero */

    MEM32(esp + 0x80) = 1;
    ebx++;

loc_000EBACA: ;
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(8);
    _cf = (int)(_fa < _fb);
    if ((int32_t)ebx >= 8) goto loc_000EBDB7; /* jge: greater or equal (signed >=) */

    eax = MEM32(esp + 0x34);
    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    esi = MEM32(eax);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x70)); /* fadd dword ptr [eax + 0x70] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x10)); /* fsub dword ptr [esi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000EBAEBu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    ecx = MEM32(esp + 0x34);
    edi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x74)); /* fadd dword ptr [ecx + 0x74] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x14)); /* fsub dword ptr [esi + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000EBB03u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)edi < 0) goto loc_000EBB3A; /* jl: less (signed <) */

    ecx = ZX16(MEM16(esi + 0x1C));
    _fa = (uint32_t)(edi); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)edi >= (int32_t)ecx) goto loc_000EBB3A; /* jge: greater or equal (signed >=) */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)eax < 0) goto loc_000EBB3A; /* jl: less (signed <) */

    edx = ZX16(MEM16(esi + 0x1E));
    _fa = (uint32_t)(eax); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax >= (int32_t)edx) goto loc_000EBB3A; /* jge: greater or equal (signed >=) */

    edx = MEM32(esi + 0x38);
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    ecx = ZX16(MEM16(esi + 0x20));
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edi)) >> 32) & 1);
    eax = eax + edi;
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_000EBB3A; /* je: equal / zero */

    SET_LO8(edx, MEM8(eax));
    _cf = 0; /* logical op clears CF */
    SET_LO8(edx, LO8(edx) & 0xF);
    _cf = 0; /* logical op clears CF */
    SET_LO8(edx, LO8(edx) | 0xE0);
    MEM8(eax) = LO8(edx);

loc_000EBB3A: ;
    _fa = (uint32_t)(MEM32(esp + 0x2C)); _fb = (uint32_t)(6);
    _cf = (int)(_fa < _fb);
    if ((int32_t)MEM32(esp + 0x2C) >= 6) goto loc_000EBD80; /* jge: greater or equal (signed >=) */

    edi = MEM32(esp + 0x6C);
    _cf = 0; /* xor clears CF */
    esi = 0; /* xor self */
    _cf = 0; /* logical op clears CF */
    edx = edx | 0xFFFFFFFFu;
    _fa = (uint32_t)(edi); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (edi != esi) goto loc_000EBB66; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x74);
    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (eax == esi) goto loc_000EBBA1; /* je: equal / zero */

    _fa = (uint32_t)(MEM32(esp + 0x78)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    SET_LO8(edx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    edx++;
    goto loc_000EBBA1;

loc_000EBB66: ;
    _fa = (uint32_t)(MEM32(esp + 0x80)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    eax = MEM32(esp + 0x74);
    if (MEM32(esp + 0x80) != esi) goto loc_000EBB8B; /* jne: not equal / not zero */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (eax != esi) goto loc_000EBB7E; /* jne: not equal / not zero */

    edx = 5;
    goto loc_000EBBA1;

loc_000EBB7E: ;
    edx = MEM32(esp + 0x78);
    _cf = (int)((edx) != 0);
    edx = (uint32_t)(-(int32_t)edx);
    edx = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(7)) >> 32) & 1);
    edx = edx + 7;
    goto loc_000EBBA1;

loc_000EBB8B: ;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (eax != esi) goto loc_000EBB96; /* jne: not equal / not zero */

    edx = 3;
    goto loc_000EBBA1;

loc_000EBB96: ;
    _fa = (uint32_t)(MEM32(esp + 0x78)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (MEM32(esp + 0x78) != esi) goto loc_000EBBA1; /* jne: not equal / not zero */

    edx = 4;

loc_000EBBA1: ;
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(7);
    _cf = (int)(_fa < _fb);
    if (ebx != 7) goto loc_000EBC03; /* jne: not equal / not zero */

    _fa = (uint32_t)(MEM32(esp + 0x68)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (MEM32(esp + 0x68) != esi) goto loc_000EBBB9; /* jne: not equal / not zero */

    _fa = (uint32_t)(edi); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (edi == esi) goto loc_000EBBB9; /* je: equal / zero */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (eax == esi) goto loc_000EBBB9; /* je: equal / zero */

    edx = 8;

loc_000EBBB9: ;
    _fa = (uint32_t)(MEM32(esp + 0x70)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (MEM32(esp + 0x70) != esi) goto loc_000EBBCE; /* jne: not equal / not zero */

    _fa = (uint32_t)(edi); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (edi == esi) goto loc_000EBBCE; /* je: equal / zero */

    _fa = (uint32_t)(MEM32(esp + 0x78)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (MEM32(esp + 0x78) == esi) goto loc_000EBBCE; /* je: equal / zero */

    edx = 9;

loc_000EBBCE: ;
    _fa = (uint32_t)(MEM32(esp + 0x7C)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (MEM32(esp + 0x7C) != esi) goto loc_000EBBE6; /* jne: not equal / not zero */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (eax == esi) goto loc_000EBBE6; /* je: equal / zero */

    _fa = (uint32_t)(MEM32(esp + 0x80)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (MEM32(esp + 0x80) == esi) goto loc_000EBBE6; /* je: equal / zero */

    edx = 0xA;

loc_000EBBE6: ;
    _fa = (uint32_t)(MEM32(esp + 0x84)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (MEM32(esp + 0x84) != esi) goto loc_000EBC03; /* jne: not equal / not zero */

    _fa = (uint32_t)(MEM32(esp + 0x78)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (MEM32(esp + 0x78) == esi) goto loc_000EBC03; /* je: equal / zero */

    _fa = (uint32_t)(MEM32(esp + 0x80)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (MEM32(esp + 0x80) == esi) goto loc_000EBC03; /* je: equal / zero */

    edx = 0xB;

loc_000EBC03: ;
    edi = MEM32(esp + 0x2C);
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(edi); _fb = (uint32_t)(2);
    _cf = (int)(_fa < _fb);
    if ((int32_t)edi < 2) goto loc_000EBD25; /* jl: less (signed <) */

    _fa = (uint32_t)(edx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)esi) goto loc_000EBD25; /* jl: less (signed <) */

    _fa = (uint32_t)(edx); _fb = (uint32_t)(0xB);
    _cf = (int)(_fa < _fb);
    if (edx > 0xB) goto loc_000EBD1A; /* ja: above (unsigned >) */

    { uint32_t _jt = MEM32(edx * 4 + 0xEBE80); /* switch: 12 entries, 12 targets */
    if (_jt == 0x000EBC2Cu) goto loc_000EBC2C;
    if (_jt == 0x000EBC41u) goto loc_000EBC41;
    if (_jt == 0x000EBC56u) goto loc_000EBC56;
    if (_jt == 0x000EBC6Eu) goto loc_000EBC6E;
    if (_jt == 0x000EBC83u) goto loc_000EBC83;
    if (_jt == 0x000EBC98u) goto loc_000EBC98;
    if (_jt == 0x000EBCB0u) goto loc_000EBCB0;
    if (_jt == 0x000EBCC5u) goto loc_000EBCC5;
    if (_jt == 0x000EBCD7u) goto loc_000EBCD7;
    if (_jt == 0x000EBCE9u) goto loc_000EBCE9;
    if (_jt == 0x000EBCFEu) goto loc_000EBCFE;
    if (_jt == 0x000EBD13u) goto loc_000EBD13;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); { avpe_verify_exit(0x000EB3B0); return; } }

loc_000EBC2C: ;
    ecx = 2;
    edx = ecx;
    eax = 7;
    _cf = (int)((uint32_t)(edx) < (uint32_t)(edi));
    edx = edx - edi;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    goto loc_000EBD2C;

loc_000EBC41: ;
    eax = 3;
    edx = 2;
    _cf = (int)((uint32_t)(edx) < (uint32_t)(edi));
    edx = edx - edi;
    ecx = eax;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    goto loc_000EBD2C;

loc_000EBC56: ;
    edx = 2;
    eax = 7;
    _cf = (int)((uint32_t)(edx) < (uint32_t)(edi));
    edx = edx - edi;
    ecx = 3;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    goto loc_000EBD2C;

loc_000EBC6E: ;
    ecx = 2;
    edx = ecx;
    eax = 3;
    _cf = (int)((uint32_t)(edx) < (uint32_t)(edi));
    edx = edx - edi;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    goto loc_000EBD2C;

loc_000EBC83: ;
    edx = 2;
    eax = 3;
    _cf = (int)((uint32_t)(edx) < (uint32_t)(edi));
    edx = edx - edi;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    goto loc_000EBD2C;

loc_000EBC98: ;
    edx = 2;
    eax = 7;
    _cf = (int)((uint32_t)(edx) < (uint32_t)(edi));
    edx = edx - edi;
    ecx = 1;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    goto loc_000EBD2C;

loc_000EBCB0: ;
    edx = 2;
    eax = 3;
    _cf = (int)((uint32_t)(edx) < (uint32_t)(edi));
    edx = edx - edi;
    ecx = 1;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    goto loc_000EBD2C;

loc_000EBCC5: ;
    edx = 2;
    eax = 7;
    _cf = (int)((uint32_t)(edx) < (uint32_t)(edi));
    edx = edx - edi;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    goto loc_000EBD2C;

loc_000EBCD7: ;
    ecx = 2;
    edx = ecx;
    eax = 0xB;
    _cf = (int)((uint32_t)(edx) < (uint32_t)(edi));
    edx = edx - edi;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    goto loc_000EBD2C;

loc_000EBCE9: ;
    edx = 2;
    eax = 0xB;
    _cf = (int)((uint32_t)(edx) < (uint32_t)(edi));
    edx = edx - edi;
    ecx = 3;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    goto loc_000EBD2C;

loc_000EBCFE: ;
    edx = 2;
    eax = 0xB;
    _cf = (int)((uint32_t)(edx) < (uint32_t)(edi));
    edx = edx - edi;
    ecx = 1;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    goto loc_000EBD2C;

loc_000EBD13: ;
    eax = 0xB;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */

loc_000EBD1A: ;
    edx = 2;
    _cf = (int)((uint32_t)(edx) < (uint32_t)(edi));
    edx = edx - edi;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(edx)) >> 32) & 1);
    eax = eax + edx;
    goto loc_000EBD2C;

loc_000EBD25: ;
    eax = 0xC;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */

loc_000EBD2C: ;
    SET_LO8(eax, MEM8(eax * 4 + 0x2CC7B0));
    edx = MEM32(esp + 0x24);
    _cf = (int)((((uint64_t)(LO8(eax)) + (uint64_t)(LO8(ecx))) >> 8) & 1);
    SET_LO8(eax, LO8(eax) + LO8(ecx));
    PUSH32(esp, esi);
    ecx = esp + 0x5C;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x3C);
    MEM8(esp + 0x14) = LO8(eax);
    eax = MEM32(esp + 0x30);
    MEM16(esp + 0x60) = LO16(esi);
    MEM16(esp + 0x62) = LO16(esi);
    MEM16(esp + 0x68) = LO16(esi);
    MEM16(esp + 0x6A) = LO16(esi);
    MEM32(esp + 0x6C) = esi;
    esi = MEM32(ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(0xC)) >> 32) & 1);
    esi = esi + 0xC;
    eax = esp + 0x1C;
    MEM32(esp + 0x6C) = 1;
    MEM8(esp + 0x1D) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000EBD80u); RECOMP_ABI_CALL(0x00125EE0u, lfn(0x00125EE0u)); /* WriteDecalData__8GfsWorldFP13LocationEntryiiP11MapWritePosPUcUi */

loc_000EBD80: ;
    eax = MEM32(esp + 0x10);
    edx = MEM32(esp + 0x14);
    ecx = 4;
    MEM32(eax) = 0x43FA0000;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(ecx)) >> 32) & 1);
    eax = eax + ecx;
    MEM32(esp + 0x10) = eax;
    eax = MEM32(esp + 0x18);
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(ecx)) >> 32) & 1);
    edx = edx + ecx;
    MEM32(esp + 0x14) = edx;
    edx = MEM32(esp + 0x10);
    edi = MEM32(esp + 0x14);
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(ecx)) >> 32) & 1);
    eax = eax + ecx;
    MEM32(esp + 0x18) = eax;
    esi = eax;
    goto loc_000EBDCC;

loc_000EBDB5: ;
    fp_pop(); /* fstp st(0) */

loc_000EBDB7: ;
    _cf = (int)((((uint64_t)(edi) + (uint64_t)(4)) >> 32) & 1);
    edi = edi + 4;
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(4)) >> 32) & 1);
    edx = edx + 4;
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(4)) >> 32) & 1);
    esi = esi + 4;
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x14) = edi;
    MEM32(esp + 0x18) = esi;

loc_000EBDCC: ;
    eax = MEM32(esp + 0x28);
    ecx = MEM32(esp + 0x20);
    eax++;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x28) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000EB9A0; /* jl: less (signed <) */

loc_000EBDE1: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(esp + 0x1C);
    eax++;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x24) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000EB964; /* jl: less (signed <) */

loc_000EBDF6: ;
    ecx = MEM32(esp + 0x30);
    _cf = 0; /* nothing borrows from zero */
    edx = MEM32(ebp + 8);
    eax = MEM32(edx + 0x4C);
    if ((int32_t)ecx <= 0) goto loc_000EBE18; /* jle: less or equal (signed <=) */

loc_000EBE04: ;
    _fa = (uint32_t)(MEM32(eax)); _fb = (uint32_t)(0x43FA0000);
    _cf = (int)(_fa < _fb);
    if (MEM32(eax) != 0x43FA0000) goto loc_000EBE12; /* jne: not equal / not zero */

    MEM32(eax) = 0xBF800000u;

loc_000EBE12: ;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(4)) >> 32) & 1);
    eax = eax + 4;
    ecx--;
    if ((((uint32_t)(ecx)) != 0)) goto loc_000EBE04; /* jne: not equal / not zero */

loc_000EBE18: ;
    eax = MEM32(esp + 0x2C);
    eax++;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(8);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x2C) = eax;
    if ((int32_t)eax < 8) goto loc_000EB950; /* jl: less (signed <) */

loc_000EBE2A: ;
    eax = MEM32(esp + 0x38);
    ecx = MEM32(esp + 0x54);
    eax++;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x38) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000EB6F2; /* jl: less (signed <) */

loc_000EBE3F: ;
    ecx = MEM32(esp + 0x30);
    _cf = 0; /* nothing borrows from zero */
    esi = MEM32(ebp + 8);
    edi = MEM32(esi + 0x4C);
    if ((int32_t)ecx <= 0) goto loc_000EBE54; /* jle: less or equal (signed <=) */

    eax = 0xBF800000u;
    rep_stos<uint32_t>(); /* rep stosd */

loc_000EBE54: ;
    edi = MEM32(0x2CC2F8);
    _cf = 0; /* nothing borrows from zero */
    if (edi == 0) goto loc_000EBE63; /* je: equal / zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000EBE63u); RECOMP_ABI_CALL(0x000DCE10u, lfn(0x000DCE10u)); /* call 0x000DCE10 */

loc_000EBE63: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000EB3B0); return; } /* ret 4 */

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
/* 0x000EBE6E  sub_000EBE6E
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void pending_000EBE6E(void)
{
    avpe_verify_enter(0x000EBE6E);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    edi = edi;
    { uint32_t _rc = ecx; ecx = 1;
    { int32_t _st = RECOMP_DF_STEP(4);
    while (ecx != 0) {
        _flags = (MEM32(esi) == MEM32(edi));
        esi += _st; edi += _st; ecx--;
        if (!_flags) break;
    } } /* repe cmpsd */
    ecx = _rc; }
    eax = 0xB8BD000Eu;
    PUSH32(esp, 0 /* seg:cs */);
    SET_HI8(edx, HI8(edx) + HI8(ecx));
    eax = 0xB8D8000Eu;
    PUSH32(esp, 0 /* seg:cs */);
    MEM8(esp + edi * 4) = MEM8(esp + edi * 4) + HI8(ecx);
    PUSH32(esp, 0 /* seg:cs */);
    MEM8(ecx + -68) = MEM8(ecx + -68) + LO8(eax);
    PUSH32(esp, 0 /* seg:cs */);
    MEM8(esi + -68) = MEM8(esi + -68) + LO8(edx);
    PUSH32(esp, 0 /* seg:cs */);
    MEM8(esi + -68) = MEM8(esi + -68) + HI8(ecx);
    PUSH32(esp, 0 /* seg:cs */);
    MEM8(ebx + -1744826692) = MEM8(ebx + -1744826692) + LO8(eax);
    esp = 0xBCB0000Eu;
    PUSH32(esp, 0 /* seg:cs */);
    SET_HI8(ecx, HI8(ecx) + LO8(eax));
    esp = 0xBCD7000Eu;
    PUSH32(esp, 0 /* seg:cs */);
    SET_LO8(ecx, LO8(ecx) + HI8(ecx));
    esp = 0xBCFE000Eu;
    PUSH32(esp, 0 /* seg:cs */);
    MEM8(ebx) = MEM8(ebx) + LO8(edx);

    g_seh_ebp = ebp; sub_000EBEB0(); { avpe_verify_exit(0x000EBE6E); return; } /* fallthrough 0x000EBEB0 */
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
/* 0x000EDF70  SaveEx__9GFOWSaverFR15CLoadSaveBuffer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000EDF70(void)
{
    avpe_verify_enter(0x000EDF70);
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
    ebx = MEM32(esp + 0xC);
    ecx = MEM32(ebx + 4);
    PUSH32(esp, ebp);
    ebp = MEM32(0x2F67F8);
    eax = MEM32(ebp + 0x40);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0x44);
    edi++;
    eax++;
    edi = (uint32_t)((int32_t)edi * (int32_t)eax);
    eax = edi;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    edx = edx & 0x1F;
    eax = eax + edx;
    eax = (uint32_t)(((int32_t)(eax)) >> ((5) & 31u));
    edx = esp + 0x10;
    MEM32(esp + 0x10) = eax;
    if (edx == ecx) goto loc_000EDFA6; /* je: equal / zero */

    MEM32(ecx) = eax;

loc_000EDFA6: ;
    esi = MEM32(ebx + 4);
    PUSH32(esp, 0);
    esi = esi + 4;
    PUSH32(esp, ebx);
    MEM32(ebx + 4) = esi;
    PUSH32(esp, 0x000EDFB7u); RECOMP_ABI_CALL(0x000DFE00u, lfn(0x000DFE00u)); /* call 0x000DFE00 */

    esi = MEM32(ebx + 4);
    ebp = MEM32(ebp + 0x4C);
    ecx = 0; /* xor self */
    edx = esi;
    MEM32(esi) = ecx;
    if ((int32_t)edi <= 0) goto loc_000EDFF3; /* jle: less or equal (signed <=) */

loc_000EDFC7: ;
    if ((int32_t)ecx <= (int32_t)0x1F) goto loc_000EDFD3; /* jle: less or equal (signed <=) */

    edx = edx + 4;
    ecx = 0; /* xor self */
    MEM32(edx) = ecx;

loc_000EDFD3: ;
    fp_push(MEMF(ebp)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000EDFEC; /* jne: not equal / not zero */

    eax = 1;
    eax = eax << LO8(ecx);
    MEM32(edx) = MEM32(edx) | eax;

loc_000EDFEC: ;
    ebp = ebp + 4;
    ecx++;
    edi--;
    if ((((uint32_t)(edi)) != 0)) goto loc_000EDFC7; /* jne: not equal / not zero */

loc_000EDFF3: ;
    eax = MEM32(esp + 0x10);
    edi = MEM32(ebx + 4);
    eax = eax << 2;
    if (esi == edi) goto loc_000EE011; /* je: equal / zero */

    ecx = eax;
    edx = ecx;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = edx;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */

loc_000EE011: ;
    ecx = MEM32(ebx + 4);
    POP32(esp, edi);
    POP32(esp, esi);
    ecx = ecx + eax;
    POP32(esp, ebp);
    MEM32(ebx + 4) = ecx;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000EDF70); return; } /* ret 4 */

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
/* 0x000EE030  LoadEx__9GFOWSaverFR15CLoadSaveBuffer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000EE030(void)
{
    avpe_verify_enter(0x000EE030);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    ebx = MEM32(0x2F67F8);
    eax = MEM32(ebx + 0x40);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0x44);
    esi++;
    eax++;
    esi = (uint32_t)((int32_t)esi * (int32_t)eax);
    eax = esi;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    edx = edx & 0x1F;
    eax = eax + edx;
    edx = MEM32(esp + 0x10);
    ecx = MEM32(edx + 4);
    PUSH32(esp, edi);
    edi = esp + 0x14;
    eax = (uint32_t)(((int32_t)(eax)) >> ((5) & 31u));
    ebp = 0; /* xor self */
    if (edi == ecx) goto loc_000EE063; /* je: equal / zero */

    ebp = MEM32(ecx);

loc_000EE063: ;
    edi = ecx + 4;
    MEM32(edx + 4) = edi;
    if (ebp != eax) goto loc_000EE0AA; /* jne: not equal / not zero */

    ebx = MEM32(ebx + 0x4C);
    ecx = 0; /* xor self */
    eax = edi;
    if ((int32_t)esi <= 0) goto loc_000EE0AA; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x14) = esi;

loc_000EE080: ;
    if ((int32_t)ecx <= (int32_t)0x1F) goto loc_000EE08A; /* jle: less or equal (signed <=) */

    eax = eax + 4;
    ecx = 0; /* xor self */

loc_000EE08A: ;
    esi = 1;
    esi = esi << LO8(ecx);
    if (TEST_Z(((uint32_t)(MEM32(eax))), ((uint32_t)(esi)))) goto loc_000EE09B; /* je: equal / zero */

    MEM32(ebx) = 0;

loc_000EE09B: ;
    esi = MEM32(esp + 0x14);
    ebx = ebx + 4;
    ecx++;
    esi--;
    MEM32(esp + 0x14) = esi;
    if ((((uint32_t)(esi)) != 0)) goto loc_000EE080; /* jne: not equal / not zero */

loc_000EE0AA: ;
    esi = MEM32(edx + 4);
    eax = ebp * 4;
    if (edi == esi) goto loc_000EE0C8; /* je: equal / zero */

    ecx = eax;
    ebx = ecx;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = ebx;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */

loc_000EE0C8: ;
    ecx = MEM32(edx + 4);
    POP32(esp, edi);
    POP32(esp, esi);
    ecx = ecx + eax;
    POP32(esp, ebp);
    MEM32(edx + 4) = ecx;
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000EE030); return; } /* ret 4 */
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
/* 0x0016EDA0  sub_0016EDA0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0016EDA0(void)
{
    avpe_verify_enter(0x0016EDA0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x2140D4)); /* "Edge_75-100" */
    eax = eax | 0xFFFFFFFFu;
    edx = 0x2140D4; /* "Edge_75-100" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016EDDC; /* je: equal / zero */

    goto loc_0016EDC0;

loc_0016EDC0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016EDC0; /* jne: not equal / not zero */

loc_0016EDDC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x2140E0)); /* "Edge_50-75" */
    MEM32(0x2F7510) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x2140E0; /* "Edge_50-75" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016EE1C; /* je: equal / zero */

    goto loc_0016EE00;

    edi = edi;

loc_0016EE00: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016EE00; /* jne: not equal / not zero */

loc_0016EE1C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x2140EC)); /* "Edge_25-50" */
    MEM32(0x2F7514) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x2140EC; /* "Edge_25-50" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016EE5C; /* je: equal / zero */

    goto loc_0016EE40;

    edi = edi;

loc_0016EE40: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016EE40; /* jne: not equal / not zero */

loc_0016EE5C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x2140F8)); /* "Edge_0-25" */
    MEM32(0x2F7518) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x2140F8; /* "Edge_0-25" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016EE9C; /* je: equal / zero */

    goto loc_0016EE80;

    edi = edi;

loc_0016EE80: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016EE80; /* jne: not equal / not zero */

loc_0016EE9C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x214104)); /* "Corner_75-100" */
    MEM32(0x2F751C) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x214104; /* "Corner_75-100" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016EEDC; /* je: equal / zero */

    goto loc_0016EEC0;

    edi = edi;

loc_0016EEC0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016EEC0; /* jne: not equal / not zero */

loc_0016EEDC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x214114)); /* "Corner_50-75" */
    MEM32(0x2F7520) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x214114; /* "Corner_50-75" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016EF1C; /* je: equal / zero */

    goto loc_0016EF00;

    edi = edi;

loc_0016EF00: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016EF00; /* jne: not equal / not zero */

loc_0016EF1C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x214124)); /* "Corner_25-50" */
    MEM32(0x2F7524) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x214124; /* "Corner_25-50" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016EF5C; /* je: equal / zero */

    goto loc_0016EF40;

    edi = edi;

loc_0016EF40: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016EF40; /* jne: not equal / not zero */

loc_0016EF5C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x214134)); /* "Corner_0-25" */
    MEM32(0x2F7528) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x214134; /* "Corner_0-25" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016EF9C; /* je: equal / zero */

    goto loc_0016EF80;

    edi = edi;

loc_0016EF80: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016EF80; /* jne: not equal / not zero */

loc_0016EF9C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x214140)); /* "InsideCorner_75-100" */
    MEM32(0x2F752C) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x214140; /* "InsideCorner_75-100" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016EFDC; /* je: equal / zero */

    goto loc_0016EFC0;

    edi = edi;

loc_0016EFC0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016EFC0; /* jne: not equal / not zero */

loc_0016EFDC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x214154)); /* "InsideCorner_50-75" */
    MEM32(0x2F7530) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x214154; /* "InsideCorner_50-75" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016F01C; /* je: equal / zero */

    goto loc_0016F000;

    edi = edi;

loc_0016F000: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016F000; /* jne: not equal / not zero */

loc_0016F01C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x214168)); /* "InsideCorner_25-50" */
    MEM32(0x2F7534) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x214168; /* "InsideCorner_25-50" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016F05C; /* je: equal / zero */

    goto loc_0016F040;

    edi = edi;

loc_0016F040: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016F040; /* jne: not equal / not zero */

loc_0016F05C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x21417C)); /* "InsideCorner_0-25" */
    MEM32(0x2F7538) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x21417C; /* "InsideCorner_0-25" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016F09C; /* je: equal / zero */

    goto loc_0016F080;

    edi = edi;

loc_0016F080: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016F080; /* jne: not equal / not zero */

loc_0016F09C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x214190)); /* "Fill_100" */
    MEM32(0x2F753C) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x214190; /* "Fill_100" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0016F0DC; /* je: equal / zero */

    goto loc_0016F0C0;

    edi = edi;

loc_0016F0C0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0016F0C0; /* jne: not equal / not zero */

loc_0016F0DC: ;
    MEM32(0x2F7540) = eax;
    esp += 4; { avpe_verify_exit(0x0016EDA0); return; } /* ret */

    g_seh_ebp = ebp; sub_0016F0F0(); { avpe_verify_exit(0x0016EDA0); return; } /* fallthrough 0x0016F0F0 */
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

/* 0x000EB340  GFOWSaver::Create (generated: tools/classgen.py) */
void sub_000EB340(void)
{
    avpe_verify_enter(0x000EB340);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x34, classgen::CallConstructor{0x000EDEE0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000EB340, r);
    ret(r, 12);
    avpe_verify_exit(0x000EB340);
}

/* 0x000EB390  GFOWSaver::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000EB390(void)
{
    avpe_verify_enter(0x000EB390);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F750C}, 0x00014250), 4);
    avpe_verify_exit(0x000EB390);
}

/* 0x000EDF40  GFOWSaver::~GFOWSaver() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000EDF40(void)
{
    avpe_verify_enter(0x000EDF40);
    uint32_t self = reg(ECX);
    uint32_t vEDF58 = 0;
    m32(self) = 0x213E8C;   /* GFOWSaver vtable */
    m32(self) = 0x250D54;   /* GObject vtable */
    if (!g_ClassTableBuild()) {
        vEDF58 = m32(0x2F67FC);
        if (vEDF58 == self) {
            m32(0x2F67FC) = 0;
        }
    }
    ret(self, 4);
    avpe_verify_exit(0x000EDF40);
}

/* 0x0016ED80  static initialiser: GFOWSaver class id = GObject::AddClassId("GFOWSaver", Create, 0x880EFFF, ...) */
void sub_0016ED80(void)
{
    avpe_verify_enter(0x0016ED80);
    m32(0x002F750C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021419C, "GFOWSaver"), 0x000EB340, 0x880EFFF, 0x002CC9E8});
    ret_void(0);
    avpe_verify_exit(0x0016ED80);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
