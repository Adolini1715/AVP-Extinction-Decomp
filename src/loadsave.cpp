/* AVPE-INDEX BEGIN
 * loadsave.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 6, nearest 2, filled-xbox 1, sinit-class 1
 * 10 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00067AD0  GLoadSaveGameButton::Display(bool)                       [lifted]  [in: ecx; pops 4]
 *   0x00067B30  GLoadSaveGameButton::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x00067B80  sub_00067B80                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00067BD0  GLoadSaveGameButton::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x00067C10  GLoadSaveGameButton::SpecifyEditable(EditableInfo * &)   [verified] [in: eax; pops 4]
 *   0x00067D40  GLoadSaveGameButton::Activate(bool)                      [lifted]  [in: ecx; pops 0]
 *   0x000DFE00  CLoadSaveBuffer::Flush(int)                              [lifted]  [pops 8; returns eax]
 *   0x000DFE90  sub_000DFE90                                             [lifted]  [in: edi,esi; pops 8; returns eax]
 *   0x000DFF40  sub_000DFF40                                             [lifted]  [pops 4; returns eax]
 *   0x00163D60  sub_00163D60                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00067B80  (esi) constructor: the base part (0xE27E0), the vtable,
 * and the save handle from +0x18 (+0xB8, flag +0x10C bit 3) when its high
 * word is set. Returns esi. */
void sub_00067B80(void)
{
    avpe_verify_enter(0x00067B80);
    const uint32_t self = reg(ESI);
    {
        GuestPush s{g_ecx};
        gcall_at(0x00067B88, 0x000E27E0, 0, {}, regs().set(EAX, self));
        const uint32_t h = m32(self + 0x18);
        m32(g_esp) = h;
        m32(self) = 0x00248964;
        m32(self) = 0x00240EB4;
        if (h >> 16) {
            m32(self + 0xB8) = h;
            m32(self + 0x10C) |= 8;
        } else {
            m32(self + 0x10C) &= ~8u;
            m32(self + 0xB8) = 0;
        }
        g_ecx = h;
    }
    ret(self, 0);
    avpe_verify_exit(0x00067B80);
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
/* 0x000DFE00  Flush__15CLoadSaveBufferFi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DFE00(void)
{
    avpe_verify_enter(0x000DFE00);

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 8);
    eax = MEM32(ebx + 0x48);
    if (eax != 0) goto loc_000DFE7D; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x4C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DFE3C; /* je: equal / zero */

    eax = MEM32(ebx + 4);
    ecx = MEM32(ebx);
    if (eax == ecx) goto loc_000DFE7A; /* je: equal / zero */

    eax = eax - ecx;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = ebx + 0x10;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000DFE29u); RECOMP_ABI_CALL(0x00132EE0u, lfn(0x00132EE0u)); /* call 0x00132EE0 */

    if ((int32_t)eax >= 0) goto loc_000DFE30; /* jge: greater or equal (signed >=) */

    MEM32(ebx + 0x48) = MEM32(ebx + 0x48) + 1;

loc_000DFE30: ;
    ecx = MEM32(ebx);
    eax = MEM32(ebx + 0x48);
    MEM32(ebx + 4) = ecx;
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x000DFE00); return; } /* ret 8 */

loc_000DFE3C: ;
    ecx = MEM32(ebx + 4);
    PUSH32(esp, edi);
    edi = MEM32(ebx);
    eax = edi + 0x8000;
    if (ecx <= eax) goto loc_000DFE79; /* jbe: below or equal (unsigned <=) */

    PUSH32(esp, esi);
    esi = eax;
    ecx = 0x2000;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(ebx + 4);
    edx = edx + 0xFFFF8000u;
    PUSH32(esp, 0x8000);
    MEM32(ebx + 4) = edx;
    PUSH32(esp, eax);
    edx = ebx + 0x10;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000DFE71u); RECOMP_ABI_CALL(0x00132FF0u, lfn(0x00132FF0u)); /* call 0x00132FF0 */

    POP32(esp, esi);
    if ((int32_t)eax >= 0) goto loc_000DFE79; /* jge: greater or equal (signed >=) */

    MEM32(ebx + 0x48) = MEM32(ebx + 0x48) + 1;

loc_000DFE79: ;
    POP32(esp, edi);

loc_000DFE7A: ;
    eax = MEM32(ebx + 0x48);

loc_000DFE7D: ;
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x000DFE00); return; } /* ret 8 */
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
/* 0x000DFE90  sub_000DFE90
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DFE90(void)
{
    avpe_verify_enter(0x000DFE90);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */

    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    if (ebp == 0) goto loc_000DFEFD; /* je: equal / zero */

    eax = MEM32(0x2CC350);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x000DFEA4u); RECOMP_ABI_CALL(0x000DE820u, lfn(0x000DE820u)); /* call 0x000DE820 */

    MEM32(esi) = eax;
    if (eax == 0) goto loc_000DFEC3; /* je: equal / zero */

    if (edi == 0) goto loc_000DFF16; /* je: equal / zero */

    eax = MEM32(edi + 4);
    if (esi == eax) goto loc_000DFF12; /* je: equal / zero */

    ecx = MEM32(esi);
    MEM32(eax) = ecx;
    MEM32(edi + 4) = MEM32(edi + 4) + 4;
    SET_LO8(eax, 8);
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x000DFE90); return; } /* ret 8 */

loc_000DFEC3: ;
    edx = MEM32(0x27CF60);
    MEM32(0x289E08) = edx;
    MEM32(0x289E04) = 0;
    MEM32(0x289E00) = 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DFEE8u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax == 0) goto loc_000DFEFD; /* je: equal / zero */

loc_000DFEF0: ;
    if (eax == ebp) goto loc_000DFF1C; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DFEF9u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax != 0) goto loc_000DFEF0; /* jne: not equal / not zero */

loc_000DFEFD: ;
    MEM32(esi) = 0;
    if (edi == 0) goto loc_000DFF16; /* je: equal / zero */

    eax = MEM32(edi + 4);
    if (esi == eax) goto loc_000DFF12; /* je: equal / zero */

    edx = MEM32(esi);
    MEM32(eax) = edx;

loc_000DFF12: ;
    MEM32(edi + 4) = MEM32(edi + 4) + 4;

loc_000DFF16: ;
    SET_LO8(eax, 8);
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x000DFE90); return; } /* ret 8 */

loc_000DFF1C: ;
    eax = MEM32(eax + 0x1C);
    MEM32(esi) = eax;
    if (edi == 0) goto loc_000DFF34; /* je: equal / zero */

    eax = MEM32(edi + 4);
    if (esi == eax) goto loc_000DFF30; /* je: equal / zero */

    ecx = MEM32(esi);
    MEM32(eax) = ecx;

loc_000DFF30: ;
    MEM32(edi + 4) = MEM32(edi + 4) + 4;

loc_000DFF34: ;
    SET_LO8(eax, 4);
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x000DFE90); return; } /* ret 8 */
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
/* 0x000DFF40  sub_000DFF40
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DFF40(void)
{
    avpe_verify_enter(0x000DFF40);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    ecx = MEM32(0x27CF60);
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x10));
    esp = esp - 0x10;
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x1C);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(0x2F683C) = 0;
    if (ecx == 0) goto loc_000DFF7E; /* je: equal / zero */

    edi = 0x8000000;

loc_000DFF64: ;
    eax = MEM32(ecx + 0x24);
    _cf = 0; /* nothing borrows from zero */
    esi = MEM32(ecx + 0x10);
    if (eax == 0) goto loc_000DFF78; /* je: equal / zero */

    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(MEM32(eax + 0x14))), ((uint32_t)(edi)))) goto loc_000DFF78; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000DFF78u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DFF75u); } /* indirect call */
    }

loc_000DFF78: ;
    _cf = 0; /* nothing borrows from zero */
    ecx = esi;
    if (esi != 0) goto loc_000DFF64; /* jne: not equal / not zero */

loc_000DFF7E: ;
    ecx = MEM32(0x2CC2E0);
    edi = 0x2CC2E4;
    MEM32(0x2CC2E4) = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DFF94u); RECOMP_ICALL_SAFE(0x000DC480u, _icall_esp); /* LoadGame__8CProfileFi */ /* manual call 0x000DC480 */
    }

    eax = MEM32(ebp + 4);
    edx = esp + 0x24;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (edx == eax) goto loc_000DFFA5; /* je: equal / zero */

    ecx = MEM32(eax);
    MEM32(esp + 0x24) = ecx;

loc_000DFFA5: ;
    edx = MEM32(esp + 0x24);
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(4)) >> 32) & 1);
    eax = eax + 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM32(ebp + 4) = eax;
    PUSH32(esp, 0x000DFFB5u); RECOMP_ICALL_SAFE(0x000DA770u, _icall_esp); /* manual call 0x000DA770 */
    }

    esi = MEM32(esp + 0x10);
    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */
    goto loc_000DFFC0;

loc_000DFFC0: ;
    eax = MEM32(ebp + 4);
    ecx = esp + 0x10;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (ecx == eax) goto loc_000DFFCD; /* je: equal / zero */

    esi = MEM32(eax);

loc_000DFFCD: ;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(4)) >> 32) & 1);
    eax = eax + 4;
    edi = 1;
    MEM32(ebp + 4) = eax;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    ecx = edi;

loc_000DFFE0: ;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(esi)), ((uint32_t)(ecx)))) goto loc_000DFFFA; /* je: equal / zero */

    ebx = MEM32(edx * 4 + 0x289E40);
    _cf = 0; /* nothing borrows from zero */
    if (ebx != 0) goto loc_000E01C5; /* jne: not equal / not zero */

    MEM32(edx * 4 + 0x289E40) = edi;

loc_000DFFFA: ;
    edx++;
    eax++;
    if (1) _cf = (int)(((ecx) >> (32 - (1))) & 1);
    ecx = ecx << 1;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0x20);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax < (int32_t)0x20) goto loc_000DFFE0; /* jl: less (signed <) */

    _fa = (uint32_t)(edx); _fb = (uint32_t)(0x10000);
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)0x10000) goto loc_000DFFC0; /* jl: less (signed <) */

    eax = MEM32(ebp + 4);
    edx = esp + 0x10;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (edx == eax) goto loc_000E001C; /* je: equal / zero */

    ecx = MEM32(eax);
    MEM32(esp + 0x10) = ecx;

loc_000E001C: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(4)) >> 32) & 1);
    eax = eax + 4;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x24] */
    MEM32(ebp + 4) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000E01C5; /* jp: parity */

    eax = MEM32(ebp + 0x48);
    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_000E01C5; /* jne: not equal / not zero */

    ebx = MEM32(esp + 0x14);

loc_000E0044: ;
    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */
    MEM32(0x2FFDBC) = edx;
    eax = MEM32(ebp + 4);
    ecx = esp + 0x10;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (ecx == eax) goto loc_000E0070; /* je: equal / zero */

    ecx = eax;
    esi = MEM32(ecx);
    ebx = MEM32(ecx + 4);
    MEM32(esp + 0x10) = esi;
    esi = MEM32(ecx + 8);
    ecx = MEM32(ecx + 0xC);
    MEM32(esp + 0x18) = esi;
    MEM32(esp + 0x1C) = ecx;

loc_000E0070: ;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x10)) >> 32) & 1);
    eax = eax + 0x10;
    MEM32(ebp + 4) = eax;
    _fa = (uint32_t)(MEM32(ebp + 0x48)); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    if (MEM32(ebp + 0x48) != edx) goto loc_000E01C5; /* jne: not equal / not zero */

    _fa = (uint32_t)(MEM32(esp + 0x10)); _fb = (uint32_t)(0x7FEA419D);
    _cf = (int)(_fa < _fb);
    if (MEM32(esp + 0x10) != 0x7FEA419D) goto loc_000E01C5; /* jne: not equal / not zero */

    _fa = (uint32_t)(ebx); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    if (ebx == edx) goto loc_000E0117; /* je: equal / zero */

    esi = MEM32(0x2C9E40);
    eax = MEM32(esi + 4);
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    edi = eax + -1;

loc_000E00A3: ;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if ((int32_t)ecx > (int32_t)edi) goto loc_000E00B2; /* jg: greater (signed >) */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)ecx < 0) goto loc_000E00B2; /* jl: less (signed <) */

    edx = MEM32(esi);
    eax = edx + ecx * 4;
    goto loc_000E00B5;

loc_000E00B2: ;
    eax = esi + 0xC;

loc_000E00B5: ;
    edx = MEM32(eax);
    _cf = 0; /* nothing borrows from zero */
    if (edx == 0) goto loc_000E00C2; /* je: equal / zero */

    _fa = (uint32_t)(MEM32(edx)); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (MEM32(edx) == ebx) goto loc_000E00C2; /* je: equal / zero */

    ecx++;
    goto loc_000E00A3;

loc_000E00C2: ;
    eax = MEM32(esp + 0x1C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    ecx = 0x27CF58;
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x000E00D2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000E00CFu); } /* indirect call */
    }

    ecx = MEM32(esp + 0x18);
    MEM32(eax + 0x1C) = ecx;
    eax = MEM32(ebp + 0x48);
    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_000E01C5; /* jne: not equal / not zero */

    _cf = 0; /* xor clears CF */
    esi = 0; /* xor self */

loc_000E00E6: ;
    edx = MEM32(0x2FFDBC);
    edx--;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)esi > (int32_t)edx) goto loc_000E00FF; /* jg: greater (signed >) */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)esi < 0) goto loc_000E00FF; /* jl: less (signed <) */

    eax = MEM32(0x2FFDB8);
    eax = eax + esi * 4;
    goto loc_000E0104;

loc_000E00FF: ;
    eax = 0x2FFDC4;

loc_000E0104: ;
    ecx = MEM32(eax);
    _cf = 0; /* nothing borrows from zero */
    if (ecx == 0) goto loc_000E0044; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    { uint32_t _icall_target = MEM32(edx + 0x30); PUSH32(esp, 0x000E0114u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000E0111u); } /* indirect call */
    }

    esi++;
    goto loc_000E00E6;

loc_000E0117: ;
    eax = MEM32(0x2FFDB8);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    if (eax == edx) goto loc_000E012F; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edx;
    _fa = (uint32_t)(MEM32(ecx)); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (MEM32(ecx) <= eax) goto loc_000E012F; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000E012F: ;
    MEM32(0x2FFDB8) = edx;
    MEM32(0x2FFDC0) = edx;
    MEM32(0x2FFDBC) = edx;
    eax = 0x289E40;

loc_000E0146: ;
    _fa = (uint32_t)(MEM32(eax)); _fb = (uint32_t)(1);
    _cf = (int)(_fa < _fb);
    if (MEM32(eax) == 1) goto loc_000E01C5; /* je: equal / zero */

    _cf = (int)((((uint64_t)(eax) + (uint64_t)(4)) >> 32) & 1);
    eax = eax + 4;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0x2C9E40);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax < (int32_t)0x2C9E40) goto loc_000E0146; /* jl: less (signed <) */

    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000E0163u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    ecx = MEM32(esp + 0x10);
    edx = MEM32(0x2F6890);
    eax = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edx));
    ecx = ecx - edx;
    edx = MEM32(esp + 0x14);
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(eax) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    eax = MEM32(esp + 0x24);
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x14) = edx;
    fp_push((double)SMEM64(esp + 0x10)); /* fild */
    POP32(esp, edi);
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    POP32(esp, ebp);
    MEM32(0x2F689C) = eax;
    MEM32(0x2F68A8) = 0;
    MEMF(0x2F6898) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2F68A0) = 0;
    MEM32(0x2F68A4) = 0;
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x10)) >> 32) & 1);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x000DFF40); return; } /* ret 4 */

loc_000E01C5: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x10)) >> 32) & 1);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x000DFF40); return; } /* ret 4 */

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
/* 0x00067AD0  Display__19GLoadSaveGameButtonFb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00067AD0(void)
{
    avpe_verify_enter(0x00067AD0);

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 8);
    PUSH32(esp, esi);
    esi = ecx;
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00067B17; /* je: equal / zero */

    eax = MEM32(esi + 0x268);
    if (eax != 0) goto loc_00067B02; /* jne: not equal / not zero */

    PUSH32(esp, 0x306018);
    PUSH32(esp, 0x00067AF0u); RECOMP_ABI_CALL(0x0006AAD0u, lfn(0x0006AAD0u)); /* call 0x0006AAD0 */

    if (((MEM8(eax + 1) & 0xFFu)) != ((0x54 & 0xFFu))) goto loc_00067B02; /* jne: not equal / not zero */

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0xB8); PUSH32(esp, 0x00067B02u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00067AFCu); } /* indirect call */
    }

loc_00067B02: ;
    SET_LO8(eax, MEM8(0x2F6A38));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00067B17; /* jne: not equal / not zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0xB8); PUSH32(esp, 0x00067B17u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00067B11u); } /* indirect call */
    }

loc_00067B17: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, 0x00067B1Fu); RECOMP_ICALL_SAFE(0x000E42C0u, _icall_esp); /* Display__9GMenuItemFb */ /* manual call 0x000E42C0 */
    }

    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x00067AD0); return; } /* ret 4 */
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

/* 0x00067AD0  GLoadSaveGameButton::Display(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_00067AD0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00067AD0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t v67ADC = 0;
    uint32_t r67AEB = 0;
    uint32_t v67AF0 = 0;
    uint32_t v67B02 = 0;
    uint32_t r67B1A = 0;
    if ((uint8_t)a0 != 0) {
        v67ADC = m32(self + 0x268);
        if (!v67ADC) {
            { GuestFrame pushed(8); r67AEB = gcall_at(0x00067AF0, 0x0006AAD0, 4, {0x306018}, regs().set(ECX, self).set(ESI, self)); }   /* CGameStats::GetShortName() */
            v67AF0 = m8(r67AEB + 0x1);
            if (v67AF0 == 0x54) {
                { GuestFrame pushed(8); gcall(m32(m32(self) + 0xB8), 4, {0}, regs().set(ECX, self).set(ESI, self)); }
            }
        }
        v67B02 = m8(0x2F6A38);
        if (!v67B02) {
            { GuestFrame pushed(8); gcall(m32(m32(self) + 0xB8), 4, {0}, regs().set(ECX, self).set(ESI, self)); }
        }
    }
    { GuestFrame pushed(8); r67B1A = gcall_at(0x00067B1F, 0x000E42C0, 4, {a0}, regs().set(ECX, self).set(ESI, self)); }   /* GMenuItem::Display(bool) */
    ret(r67B1A, 4);
    avpe_verify_exit(0x00067AD0);
}

/* 0x00067B30  GLoadSaveGameButton::Create (generated: tools/classgen.py) */
void sub_00067B30(void)
{
    avpe_verify_enter(0x00067B30);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, classgen::CallConstructor{0x00067B80, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00067B30, r);
    ret(r, 12);
    avpe_verify_exit(0x00067B30);
}

/* 0x00067BD0  GLoadSaveGameButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00067BD0(void)
{
    avpe_verify_enter(0x00067BD0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003062A0, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00067BD0);
}

/* 0x00067C10  GLoadSaveGameButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00067C10[] = {
    {AVPE_STR(0x0023F4F8, "pNoCardMenu"), 4, 1, 0x264, AVPE_STR(0x002416B8, "void *")},
    {AVPE_STR(0x002416A8, "pLoadSaveMenu"), 4, 1, 0x260, AVPE_STR(0x002416B8, "void *")},
    {AVPE_STR(0x002416A0, "bLoad"), 4, 1, 0x268, AVPE_STR(0x00216384, "int")},
};
void sub_00067C10(void)
{
    avpe_verify_enter(0x00067C10);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00067C1E, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00067C10);
    ret(n, 4);
    avpe_verify_exit(0x00067C10);
}

/* 0x00067D40  GLoadSaveGameButton::Activate(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00067D40(void)
{
    avpe_verify_enter(0x00067D40);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t r67D67 = 0;
    uint32_t r67D82 = 0;
    uint32_t v67D40 = m32(self + 0x268);
    uint32_t v67D4A = m32(0x2F676C);
    m32(v67D4A + 0x10) = 1;
    m32(v67D4A + 0x14) = 0;
    if (v67D40) {
        m32(self + 0x114) = m32(self + 0x260);
        r67D67 = gcall(0x000E49E0, 4, {a0}, regs().set(ECX, self).set(EAX, m32(self + 0x260)).set(EDX, 0));   /* GMenuButton::Activate(bool): eax/edx as the tail jump leaves them */
    } else {
        m32(v67D4A + 0x14) = 0;
        m32(v67D4A + 0x10) = 1;
        m32(self + 0x114) = m32(self + 0x260);
        r67D82 = gcall(0x000E49E0, 4, {a0}, regs().set(ECX, self).set(EAX, v67D4A).set(EDX, m32(self + 0x260)));   /* eax/edx as the tail jump leaves them */
        result = r67D82;
    }
    if (v67D40) {
        result = r67D67;
    }
    ret(result, 4);
    avpe_verify_exit(0x00067D40);
}

/* 0x00163D60  static initialiser: GLoadSaveGameButton class id = GObject::AddClassId("GLoadSaveGameButton", Create, 0x80008000, ...) */
void sub_00163D60(void)
{
    avpe_verify_enter(0x00163D60);
    m32(0x003062A0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002416C0, "GLoadSaveGameButton"), 0x00067B30, 0x80008000, 0x00288924});
    ret_void(0);
    avpe_verify_exit(0x00163D60);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
