/* AVPE-INDEX BEGIN
 * DecalManager.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 6, sinit-nearest 2, filled-xbox 1, nearest 1, sinit-class 1
 * 11 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00054700  GDecalManager::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00054750  GDecalManager::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00054770  sub_00054770                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000547E0  GDecalManager::~GDecalManager()                          [verified] [in: ecx; pops 4]
 *   0x00054810  GDecalManager::PlotDecal(CCRC32, CVector)                [lifted]  [pops 20]
 *   0x00054B60  GDecalManager::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x00054CF0  GDecalManager::GetDecal(CCRC32, DecalElement &)          [lifted]  [in: edx,esi; pops 4; returns eax]
 *   0x00054D50  ZArray<Decal, 32>::Add(Decal)                            [lifted]  [in: ebx; pops 16]
 *   0x00161620  sub_00161620                                             [verified] [in: eax; pops 0]
 *   0x00161660  sub_00161660                                             [verified] [in: eax; pops 0]
 *   0x00161800  sub_00161800                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00054CF0  GDecalManager::GetDecal(CCRC32, DecalElement &) (esi: this,
 * edx: out; ret 4) the decal of the 9 with that CRC (+0x34, texture +0x58,
 * size +0x7C); al whether found (else the element is zeroed). */
void handwritten_00054CF0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00054CF0);
    const uint32_t self = reg(ESI), out = reg(EDX), crc = arg(0);
    uint32_t eax = 0;
    {
        GuestPush s{g_edi};
        while (eax < 9 && m32(self + 0x34 + 4 * eax) != crc)
            eax++;
    }
    if (eax == 9) {
        g_ecx = self + 0x34 + 36;
        m32(out) = 0;
        m32(out + 4) = 0;
        m32(out + 8) = 0;
        ret(0, 4);
    } else {
        m32(out) = m32(self + 0x34 + 4 * eax);
        g_ecx = m32(self + 0x58 + 4 * eax);
        m32(out + 4) = g_ecx;
        const uint32_t z = m32(self + 0x7C + 4 * eax);
        m32(out + 8) = z;
        ret((z & ~0xFFu) | 1, 4);
    }
    avpe_verify_exit(0x00054CF0);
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
/* 0x00054D50  Add__17ZArray<5Decal,32>F5Decal
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00054D50(void)
{
    avpe_verify_enter(0x00054D50);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(ebx + 8);
    _fa = (uint32_t)(MEM32(ebx + 4)); _fb = (uint32_t)(eax);
    PUSH32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_00054DB9; /* jne: not equal / not zero */

    PUSH32(esp, ebp);
    ebp = MEM32(ebx);
    esi = eax + 0x20;
    PUSH32(esp, edi);
    PUSH32(esp, 0x10);
    eax = esi;
    eax = eax << 4;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    MEM32(ebx + 8) = esi;
    PUSH32(esp, 0x00054D75u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    edi = eax;
    if (edi != 0) goto loc_00054DF4; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00054D85u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;

loc_00054D88: ;
    MEM32(ebx) = edi;
    if (ebp == 0) goto loc_00054DB7; /* je: equal / zero */

    ecx = MEM32(ebx + 4);
    ecx = ecx << 4;
    edx = ecx;
    ecx = ecx >> 2;
    esi = ebp;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = edx;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    eax = MEM32(ebp + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_00054DB7; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00054DB7: ;
    POP32(esp, edi);
    POP32(esp, ebp);

loc_00054DB9: ;
    eax = MEM32(ebx + 4);
    esi = MEM32(ebx);
    ecx = MEM32(esp + 8);
    edx = MEM32(esp + 0xC);
    eax = eax << 4;
    eax = eax + esi;
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x10);
    MEM32(eax + 4) = edx;
    edx = MEM32(esp + 0x14);
    MEM32(eax + 8) = ecx;
    MEM32(eax + 0xC) = edx;
    edx = MEM32(ebx + 4);
    ecx = MEM32(ebx);
    edx++;
    eax = edx;
    eax = eax << 4;
    MEM32(ebx + 4) = edx;
    eax = eax + ecx + -16;
    POP32(esp, esi);
    esp += 20; { avpe_verify_exit(0x00054D50); return; } /* ret 16 */

loc_00054DF4: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0xE8EA0);
    PUSH32(esp, esi);
    PUSH32(esp, 0x10);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00054E02u); RECOMP_ICALL_SAFE(0x000274D0u, _icall_esp); /* manual call 0x000274D0 */
    }

    goto loc_00054D88;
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
/* 0x00054CF0  GetDecal__13GDecalManagerF6CCRC32R12DecalElement
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00054CF0(void)
{
    avpe_verify_enter(0x00054CF0);

    PUSH32(esp, edi);
    edi = MEM32(esp + 8);
    eax = 0; /* xor self */
    ecx = esi + 0x34;

loc_00054D00: ;
    if (edi == MEM32(ecx)) goto loc_00054D27; /* je: equal / zero */

    eax++;
    ecx = ecx + 4;
    if ((int32_t)eax < 9) goto loc_00054D00; /* jl: less (signed <) */

    POP32(esp, edi);
    MEM32(edx) = 0;
    MEM32(edx + 4) = 0;
    MEM32(edx + 8) = 0;
    SET_LO8(eax, 0); /* xor self */
    esp += 8; { avpe_verify_exit(0x00054CF0); return; } /* ret 4 */

loc_00054D27: ;
    ecx = MEM32(esi + eax * 4 + 0x34);
    MEM32(edx) = ecx;
    ecx = MEM32(esi + eax * 4 + 0x58);
    MEM32(edx + 4) = ecx;
    eax = MEM32(esi + eax * 4 + 0x7C);
    POP32(esp, edi);
    MEM32(edx + 8) = eax;
    SET_LO8(eax, 1);
    esp += 8; { avpe_verify_exit(0x00054CF0); return; } /* ret 4 */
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
/* 0x00054810  PlotDecal__13GDecalManagerF6CCRC327CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00054810(void)
{
    avpe_verify_enter(0x00054810);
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
    esp = esp & 0xFFFFFFF8u;
    esp = esp - 0x54;
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(ebp + 8);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    edx = esp + 0x38;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0005482Cu); RECOMP_ICALL_SAFE(0x00054CF0u, _icall_esp); /* GetDecal__13GDecalManagerF6CCRC32R12DecalElement */ /* manual call 0x00054CF0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00054B55; /* je: equal / zero */

    esi = MEM32(0x2F6AE4);
    eax = 0; /* xor self */
    MEM16(esp + 0x40) = LO16(eax);
    MEM16(esp + 0x42) = LO16(eax);
    MEM16(esp + 0x48) = LO16(eax);
    MEM16(esp + 0x4A) = LO16(eax);
    MEM32(esp + 0x4C) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    edx = ebp + 0x10;
    eax = esi;
    MEM32(esp + 0x48) = 1;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00054867u); RECOMP_ICALL_SAFE(0x000DBD90u, _icall_esp); /* GetNearestLocation__8GfsWorldFRC7CVectorP13LocationEntry */ /* manual call 0x000DBD90 */
    }

    edi = eax;
    MEM32(esp + 0x18) = edi;
    if (edi == 0) goto loc_00054B55; /* je: equal / zero */

    eax = edi + 0x70;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    MEM32(esp + 0x34) = eax;
    PUSH32(esp, esi);
    eax = edi;
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x34) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00054895u); RECOMP_ICALL_SAFE(0x000DC2B0u, _icall_esp); /* manual call 0x000DC2B0 */
    }

    fp_push(MEMF(ebp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x28)); /* fsub dword ptr [esp + 0x28] */
    MEM8(esp + 0xF) = LO8(eax);
    eax = MEM32(esp + 0x38);
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    eax = eax - edx;
    ebx = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6874)); /* fmul dword ptr [0x2f6874] */
    ebx = (uint32_t)(((int32_t)(ebx)) >> ((1) & 31u));
    MEM32(esp + 0x24) = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000548BAu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(ebp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x2C)); /* fsub dword ptr [esp + 0x2c] */
    esi = eax;
    esi = esi - ebx;
    MEM32(esp + 0x10) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6874)); /* fmul dword ptr [0x2f6874] */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000548D4u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    edi = MEM32(edi);
    ebx = eax;
    eax = MEM32(esp + 0x3C);
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    eax = eax - edx;
    ecx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x20);
    eax = (uint32_t)(((int32_t)(eax)) >> ((1) & 31u));
    ebx = ebx - eax;
    MEM32(esp + 0x2D) = ecx;
    edx = esp + 0x44;
    PUSH32(esp, edx);
    MEM32(esp + 0x35) = ecx;
    PUSH32(esp, ebx);
    MEM16(esp + 0x3D) = LO16(ecx);
    PUSH32(esp, esi);
    edi = edi + 0xC;
    eax = esp + 0x38;
    MEM32(esp + 0x24) = ebx;
    MEM8(esp + 0x38) = 0;
    MEM8(esp + 0x43) = LO8(ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00054914u); RECOMP_ICALL_SAFE(0x00125FA0u, _icall_esp); /* ReadTileData__8GfsWorldFP13LocationEntryiiP11MapWritePosP12MapWriteCellUi */ /* manual call 0x00125FA0 */
    }

    eax = MEM32(esp + 0x3C);
    if ((int32_t)eax <= 0) goto loc_00054A47; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x20) = eax;
    goto loc_00054930;

loc_00054926: ;
    esi = MEM32(esp + 0x10);

loc_00054930: ;
    eax = MEM32(esp + 0x38);
    if ((int32_t)eax <= 0) goto loc_00054A1D; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x1C) = eax;

loc_00054940: ;
    ecx = MEM32(esp + 0x18);
    edi = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x20);
    eax = esp + 0x44;
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    edi = edi + 0xC;
    eax = esp + 0x38;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0005495Bu); RECOMP_ICALL_SAFE(0x00125FA0u, _icall_esp); /* ReadTileData__8GfsWorldFP13LocationEntryiiP11MapWritePosP12MapWriteCellUi */ /* manual call 0x00125FA0 */
    }

    SET_LO8(eax, MEM8(esp + 0x29));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000549FF; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    edx = esp + 0x44;
    PUSH32(esp, edx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(eax);
    esi = esi + 0xC;
    eax = esp + 0x1F;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00054982u); RECOMP_ICALL_SAFE(0x00125EE0u, _icall_esp); /* WriteDecalData__8GfsWorldFP13LocationEntryiiP11MapWritePosPUcUi */ /* manual call 0x00125EE0 */
    }

    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    eax = MEM32(0x2F6880);
    edx = MEM32(esp + 0x5C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2F6870)); /* fadd dword ptr [0x2f6870] */
    esp = esp - 0xC;
    ecx = esp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x64);
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    MEM32(ecx) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2F6870)); /* fadd dword ptr [0x2f6870] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x68);
    MEM32(ecx + 4) = edi;
    MEM32(ecx + 8) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000549CEu); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ebp + 0xC);
    eax = MEM32(esp + 0x5C);
    ebx = MEM32(ebp + 8);
    esp = esp - 0x10;
    ecx = esp;
    MEM32(ecx) = edx;
    MEM32(ecx + 4) = esi;
    MEM32(ecx + 8) = edi;
    ebx = ebx + 0xA4;
    MEM32(ecx + 0xC) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000549F7u); RECOMP_ICALL_SAFE(0x00054D50u, _icall_esp); /* Add__17ZArray<5Decal,32>F5Decal */ /* manual call 0x00054D50 */
    }

    esi = MEM32(esp + 0x10);
    ebx = MEM32(esp + 0x14);

loc_000549FF: ;
    SET_LO8(edx, MEM8(esp + 0xF));
    eax = MEM32(esp + 0x1C);
    SET_LO8(edx, LO8(edx) + 1);
    esi++;
    eax--;
    MEM8(esp + 0xF) = LO8(edx);
    MEM32(esp + 0x10) = esi;
    MEM32(esp + 0x1C) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00054940; /* jne: not equal / not zero */

loc_00054A1D: ;
    fp_push(MEMF(0x2F6874)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x10)); /* fmul dword ptr [ebp + 0x10] */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00054A2Bu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    eax = eax - MEM32(esp + 0x24);
    MEM32(esp + 0x10) = eax;
    eax = MEM32(esp + 0x20);
    ebx++;
    eax--;
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x20) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00054926; /* jne: not equal / not zero */

loc_00054A47: ;
    edi = MEM32(ebp + 8);
    ecx = MEM32(edi + 0xA8);
    if ((int32_t)ecx < (int32_t)MEM32(edi + 0xA0)) goto loc_00054B55; /* jl: less (signed <) */

    MEM8(esp + 0xF) = 0;

loc_00054A61: ;
    edx = MEM32(edi + 0xA8);
    edx--;
    if ((((int32_t)(((uint32_t)(edx)))) < 0)) goto loc_00054A72; /* js: sign (negative) */

    eax = MEM32(edi + 0xA4);
    goto loc_00054A78;

loc_00054A72: ;
    eax = edi + 0xB0;

loc_00054A78: ;
    edx = MEM32(eax + 4);
    ecx = MEM32(eax);
    MEM32(esp + 0x54) = edx;
    edx = MEM32(eax + 0xC);
    MEM32(esp + 0x50) = ecx;
    ecx = MEM32(eax + 8);
    eax = MEM32(0x2F6AE4);
    MEM32(esp + 0x5C) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x7FFFFFFF);
    edx = esp + 0x58;
    MEM32(esp + 0x5C) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00054AA6u); RECOMP_ICALL_SAFE(0x000DBD10u, _icall_esp); /* manual call 0x000DBD10 */
    }

    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6874)); /* fmul dword ptr [0x2f6874] */
    MEM32(esp + 0x18) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00054AB9u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6874)); /* fmul dword ptr [0x2f6874] */
    MEM32(esp + 0x10) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00054ACCu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ecx = MEM32(edi + 0xA8);
    edx = 0; /* xor self */
    ecx--;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(0);
    MEM32(esp + 0x14) = eax;
    if ((int32_t)ecx < 0) goto loc_00054B20; /* jl: less (signed <) */

    MEM32(edi + 0xA8) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_00054B20; /* je: equal / zero */

    if ((int32_t)ecx <= 0) goto loc_00054B20; /* jle: less or equal (signed <=) */

    esi = 0; /* xor self */
    goto loc_00054AF0;

loc_00054AF0: ;
    eax = MEM32(edi + 0xA4);
    ecx = eax + esi;
    eax = ecx + 0x10;
    ebx = MEM32(eax);
    MEM32(ecx) = ebx;
    ebx = MEM32(eax + 4);
    MEM32(ecx + 4) = ebx;
    ebx = MEM32(eax + 8);
    MEM32(ecx + 8) = ebx;
    eax = MEM32(eax + 0xC);
    MEM32(ecx + 0xC) = eax;
    eax = MEM32(edi + 0xA8);
    edx++;
    esi = esi + 0x10;
    if ((int32_t)edx < (int32_t)eax) goto loc_00054AF0; /* jl: less (signed <) */

loc_00054B20: ;
    edx = MEM32(esp + 0x14);
    eax = MEM32(esp + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esp + 0x44;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x20);
    esi = MEM32(ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    esi = esi + 0xC;
    eax = esp + 0x1F;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00054B43u); RECOMP_ICALL_SAFE(0x00125EE0u, _icall_esp); /* WriteDecalData__8GfsWorldFP13LocationEntryiiP11MapWritePosPUcUi */ /* manual call 0x00125EE0 */
    }

    edx = MEM32(edi + 0xA8);
    if ((int32_t)edx >= (int32_t)MEM32(edi + 0xA0)) goto loc_00054A61; /* jge: greater or equal (signed >=) */

loc_00054B55: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 24; { avpe_verify_exit(0x00054810); return; } /* ret 20 */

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

/* 0x00054700  GDecalManager::Create (generated: tools/classgen.py) */
void sub_00054700(void)
{
    avpe_verify_enter(0x00054700);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xC0, classgen::CallConstructor{0x00054770, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00054700, r);
    ret(r, 12);
    avpe_verify_exit(0x00054700);
}

/* 0x00054750  GDecalManager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00054750(void)
{
    avpe_verify_enter(0x00054750);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065C4}, 0x00014250), 4);
    avpe_verify_exit(0x00054750);
}

/* 0x00054770  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00054770(void)
{
    avpe_verify_enter(0x00054770);
    uint32_t self = reg(ECX);
    double f54770 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f54770 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v5478B = m32(self + 0x28);
    if (v5478B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x2459E4;   /* GDecalManager vtable */
    m32(self + 0xA4) = 0;
    m32(self + 0xAC) = 0;
    m32(self + 0xA8) = 0;
    m32(self + 0xB0) = 0;
    m32(self + 0xB4) = 0;
    m32(self + 0xB8) = 0;
    m32(self + 0xBC) = 0;
    if (!g_ClassTableBuild()) {
        m32(0x2F6A8C) = self;
    }
    ret(self, 0);
    avpe_verify_exit(0x00054770);
}

/* 0x000547E0  GDecalManager::~GDecalManager() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000547E0(void)
{
    avpe_verify_enter(0x000547E0);
    uint32_t self = reg(ECX);
    uint32_t v547EE = 0;
    uint32_t v547F2 = 0;
    uint32_t v547F8 = 0;
    uint32_t v547E2 = m32(self + 0xA4);
    if (v547E2) {
        v547EE = m32(v547E2 - 0x4);
        v547F2 = m32(v547EE + 0x8);
        m32(v547EE + 0x8) = 0;
        v547F8 = m32(v547F2);
        if (v547F8 > v547EE) {
            m32(v547F2) = v547EE;
        }
    }
    m32(self + 0xA4) = 0;
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x000547E0);
}

/* 0x00054B60  GDecalManager::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00054B60[] = {
    {AVPE_STR(0x00245A44, "NumDecals"), 4, 1, 0xA0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00245A3C, "DecalId"), 36, 33, 0x34, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00245A34, "Width"), 36, 33, 0x58, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00245A2C, "Height"), 36, 33, 0x7C, AVPE_STR(0x00216384, "int")},
};
void sub_00054B60(void)
{
    avpe_verify_enter(0x00054B60);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00054B6E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00054B60);
    ret(n, 4);
    avpe_verify_exit(0x00054B60);
}

/* 0x00161620  static initialiser: CRC("OrderButton") */
void sub_00161620(void)
{
    avpe_verify_enter(0x00161620);
    m32(0x003065C8) = classgen::CRC(AVPE_STR(0x002468E4, "OrderButton"));
    ret_void(0);
    avpe_verify_exit(0x00161620);
}

/* 0x00161660  static initialiser: CRC("UpgradeButton") */
void sub_00161660(void)
{
    avpe_verify_enter(0x00161660);
    m32(0x003065CC) = classgen::CRC(AVPE_STR(0x002468D4, "UpgradeButton"));
    ret_void(0);
    avpe_verify_exit(0x00161660);
}

/* 0x00161800  static initialiser: GDecalManager class id = GObject::AddClassId("GDecalManager", Create, 0x808000, ...) */
void sub_00161800(void)
{
    avpe_verify_enter(0x00161800);
    m32(0x003065C4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00245A50, "GDecalManager"), 0x00054700, 0x808000, 0x002887F8});
    ret_void(0);
    avpe_verify_exit(0x00161800);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
