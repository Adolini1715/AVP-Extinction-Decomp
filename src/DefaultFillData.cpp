/* AVPE-INDEX BEGIN
 * DefaultFillData.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 2, inferred 1
 * 3 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00137D90  CDefaultFillData::~CDefaultFillData()                    [lifted]  [in: ecx; pops 4]
 *   0x00137DC0  sub_00137DC0                                             [lifted]  [in: ecx; pops 0]
 *   0x00137E00  sub_00137E00                                             [lifted]  [pops 12; returns eax]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00137DC0  (ecx) resets the vtable and moves to the next entry
 * (+4: its +4 when iterating +8, else a fresh one from 0x137E00). */
void handwritten_00137DC0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00137DC0);
    const uint32_t self = reg(ECX);
    uint32_t eax = g_eax;
    {
        GuestPush s{g_esi};
        if (self) {
            eax = m32(self + 4);
            m32(self) = 0x0020FE44;
            if (eax) {
                g_ecx = m32(self + 8);
                if (g_ecx) {
                    eax = m32(eax + 4);
                    m32(self + 4) = eax;
                } else {
                    g_ecx = m32(0x002F64D4);
                    eax = gcall_at(0x00137DF2, 0x00137E00, 12, {g_ecx, eax, 1});
                    m32(self + 4) = eax;
                }
            }
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x00137DC0);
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
/* 0x00137E00  sub_00137E00
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00137E00(void)
{
    avpe_verify_enter(0x00137E00);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x3C));
    esp = esp - 0x3C;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x4C);
    SET_LO16(eax, MEM16(ebp));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(MEM16(ebp + 2)) & 0xFFFFu;
    _cf = (int)(_fa < _fb);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_00137E22; /* je: equal / zero */

    PUSH32(esp, 0x2074C8); /* "Tried to submit non square texture" */
    PUSH32(esp, 0x00137E1Fu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;

loc_00137E22: ;
    eax = ZX16(MEM16(ebp));
    _cf = 0; /* xor clears CF */
    esi = 0; /* xor self */
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */

loc_00137E30: ;
    edx = 1;
    if (LO8(ecx)) _cf = (int)(((edx) >> (32 - (LO8(ecx)))) & 1);
    edx = edx << LO8(ecx);
    _fa = (uint32_t)(edx); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (edx == eax) goto loc_00137E41; /* je: equal / zero */

    ecx++;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(9);
    _cf = (int)(_fa < _fb);
    if ((int32_t)ecx < 9) goto loc_00137E30; /* jl: less (signed <) */

loc_00137E41: ;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(9);
    _cf = (int)(_fa < _fb);
    if (ecx != 9) goto loc_00137E53; /* jne: not equal / not zero */

    PUSH32(esp, 0x207490); /* "Texture size is not a power of 2 or is g" */
    PUSH32(esp, 0x00137E50u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;

loc_00137E53: ;
    SET_LO16(eax, MEM16(ebp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x10) & 0xFFFFu;
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x54) = 5;
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) != ((0x10 & 0xFFFFu))) goto loc_00137E8F; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 8);
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00137E80; /* je: equal / zero */

    eax = MEM32(0x2F64D8);
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _cf = 0; /* logical op clears CF */
    eax = eax & 0x19;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(4)) >> 32) & 1);
    eax = eax + 4;
    MEM32(esp + 0x54) = eax;

loc_00137E80: ;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_00137EB5; /* je: equal / zero */

    MEM32(esp + 0x54) = 2;
    goto loc_00137EB5;

loc_00137E8F: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x20) & 0xFFFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) != ((0x20 & 0xFFFFu))) goto loc_00137EB5; /* jne: not equal / not zero */

    eax = MEM32(ebp + 8);
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x54) = 7;
    ecx = 6;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00137EAD; /* je: equal / zero */

    MEM32(esp + 0x54) = ecx;

loc_00137EAD: ;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_00137EB5; /* je: equal / zero */

    MEM32(esp + 0x54) = ecx;

loc_00137EB5: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x30);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x00137EC3u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (eax == esi) goto loc_00137ECB; /* je: equal / zero */

    ebx = eax;
    goto loc_00137EDA;

loc_00137ECB: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00137ED5u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */

loc_00137EDA: ;
    SET_LO8(eax, MEM8(esp + 0x58));
    edi = MEM32(esp + 0x54);
    PUSH32(esp, 3);
    PUSH32(esp, edi);
    MEM8(ebx + 0x2D) = LO8(eax);
    eax = ZX16(MEM16(ebp + 6));
    ecx = ZX16(MEM16(ebp + 2));
    edx = ZX16(MEM16(ebp));
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00137EFFu); RECOMP_ABI_CALL(0x00171090u, lfn(0x00171090u)); /* call 0x00171090 */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    MEM32(ebx) = eax;
    if (eax != esi) goto loc_00137F44; /* jne: not equal / not zero */

    ecx = esp + 0x2C;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00137F0Fu); RECOMP_ABI_CALL(0x0014D79Au, lfn(0x0014D79Au)); /* call 0x0014D79A */

    eax = MEM32(0x2CC2E0);
    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */

loc_00137F16: ;
    ecx = MEM32(eax + 8);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (ecx == esi) goto loc_00137F26; /* je: equal / zero */

    _fa = (uint32_t)(MEM32(eax + 4)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (MEM32(eax + 4) == esi) goto loc_00137F36; /* je: equal / zero */

    _fa = (uint32_t)(ecx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (ecx != esi) goto loc_00137F32; /* jne: not equal / not zero */

loc_00137F26: ;
    ecx = MEM32(eax + 4);
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0xFFFFFFF4u)) >> 32) & 1);
    ecx = ecx + 0xFFFFFFF4u;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if (edx >= ecx) goto loc_00137F32; /* jae: above or equal (unsigned >=) */

    edx = ecx;

loc_00137F32: ;
    eax = MEM32(eax);
    goto loc_00137F16;

loc_00137F36: ;
    POP32(esp, edi);
    MEM32(ebx) = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = ebx;
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x3C)) >> 32) & 1);
    esp = esp + 0x3C;
    esp += 16; { avpe_verify_exit(0x00137E00); return; } /* ret 12 */

loc_00137F44: ;
    _fa = (uint32_t)(MEM16(ebp + 6)) & 0xFFFFu; _fb = (uint32_t)(LO16(esi)) & 0xFFFFu;
    _cf = (int)(_fa < _fb);
    eax = ZX16(MEM16(ebp + 2));
    edx = ZX16(MEM16(ebp));
    MEM32(esp + 0x10) = eax;
    eax = ebp + 0x14;
    MEM32(esp + 0x58) = edx;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0x20) = esi;
    MEM32(esp + 0x1C) = esi;
    if (CMP_BE(_fa, _fb)) goto loc_00138011; /* jbe: below or equal (unsigned <=) */

loc_00137F71: ;
    edx = MEM32(ebx);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    ecx = esp + 0x2C;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00137F83u); RECOMP_ABI_CALL(0x00171140u, lfn(0x00171140u)); /* call 0x00171140 */

    _cf = 0; /* nothing borrows from zero */
    edi = MEM32(esp + 0x28);
    if (esi != 0) goto loc_00137F8F; /* jne: not equal / not zero */

    MEM32(esp + 0x20) = edi;

loc_00137F8F: ;
    SET_LO16(eax, MEM16(ebp + 4));
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x10) & 0xFFFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) != ((0x10 & 0xFFFFu))) goto loc_00137FBE; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x10);
    eax = (uint32_t)((int32_t)eax * (int32_t)MEM32(esp + 0x58));
    esi = MEM32(esp + 0x14);
    if (1) _cf = (int)(((eax) >> (32 - (1))) & 1);
    eax = eax << 1;
    ecx = eax;
    edx = ecx;
    if (2) _cf = (int)(((ecx) >> ((2) - 1)) & 1);
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = edx;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    _cf = (int)((((uint64_t)(MEM32(esp + 0x14)) + (uint64_t)(eax)) >> 32) & 1);
    MEM32(esp + 0x14) = MEM32(esp + 0x14) + eax;
    goto loc_00137FE8;

loc_00137FBE: ;
    _fa = (uint32_t)(LO16(eax)) & 0xFFFFu; _fb = (uint32_t)(0x20) & 0xFFFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) != ((0x20 & 0xFFFFu))) goto loc_00137FEC; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x10);
    eax = (uint32_t)((int32_t)eax * (int32_t)MEM32(esp + 0x58));
    esi = MEM32(esp + 0x18);
    if (2) _cf = (int)(((eax) >> (32 - (2))) & 1);
    eax = eax << 2;
    ecx = eax;
    edx = ecx;
    if (2) _cf = (int)(((ecx) >> ((2) - 1)) & 1);
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = edx;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    _cf = (int)((((uint64_t)(MEM32(esp + 0x18)) + (uint64_t)(eax)) >> 32) & 1);
    MEM32(esp + 0x18) = MEM32(esp + 0x18) + eax;

loc_00137FE8: ;
    esi = MEM32(esp + 0x1C);

loc_00137FEC: ;
    eax = MEM32(esp + 0x58);
    edi = MEM32(esp + 0x10);
    if (((1) & 31u)) _cf = (int)(((uint32_t)((int32_t)(eax)) >> ((((1) & 31u)) - 1)) & 1);
    eax = (uint32_t)(((int32_t)(eax)) >> ((1) & 31u));
    MEM32(esp + 0x58) = eax;
    eax = ZX16(MEM16(ebp + 6));
    if (((1) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edi)) >> ((((1) & 31u)) - 1)) & 1);
    edi = (uint32_t)(((int32_t)(edi)) >> ((1) & 31u));
    esi++;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = edi;
    MEM32(esp + 0x1C) = esi;
    if ((int32_t)esi < (int32_t)eax) goto loc_00137F71; /* jl: less (signed <) */

loc_00138011: ;
    ecx = MEM32(esp + 0x20);
    MEM32(ebx + 4) = ecx;
    edx = ZX16(MEM16(ebp));
    MEM32(ebx + 8) = edx;
    eax = ZX16(MEM16(ebp + 2));
    MEM32(ebx + 0xC) = eax;
    ecx = ZX16(MEM16(ebp + 6));
    MEM32(ebx + 0x14) = ecx;
    eax = ZX16(MEM16(ebp + 4));
    edx = (uint32_t)((int32_t)edx * (int32_t)eax);
    MEM32(ebx + 0x18) = eax;
    eax = MEM32(esp + 0x54);
    MEM32(ebx + 0x1C) = eax;
    if (((3) & 31u)) _cf = (int)(((uint32_t)((int32_t)(edx)) >> ((((3) & 31u)) - 1)) & 1);
    edx = (uint32_t)(((int32_t)(edx)) >> ((3) & 31u));
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    POP32(esp, edi);
    MEM32(ebx + 0x24) = eax;
    MEM32(ebx + 0x28) = eax;
    MEM32(ebx + 0x10) = edx;
    MEM8(ebx + 0x2C) = 0;
    ecx = MEM32(ebp + 8);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(ebx + 0x20) = ecx;
    eax = ebx;
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x3C)) >> 32) & 1);
    esp = esp + 0x3C;
    esp += 16; { avpe_verify_exit(0x00137E00); return; } /* ret 12 */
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
/* 0x00137DC0  sub_00137DC0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00137DC0(void)
{
    avpe_verify_enter(0x00137DC0);

    PUSH32(esp, esi);
    esi = ecx;
    if (esi == 0) goto loc_00137DF5; /* je: equal / zero */

    eax = MEM32(esi + 4);
    MEM32(esi) = 0x20FE44;
    if (eax == 0) goto loc_00137DF5; /* je: equal / zero */

    ecx = MEM32(esi + 8);
    if (ecx == 0) goto loc_00137DE3; /* je: equal / zero */

    eax = MEM32(eax + 4);
    MEM32(esi + 4) = eax;
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x00137DC0); return; } /* ret */

loc_00137DE3: ;
    ecx = MEM32(0x2F64D4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00137DF2u); RECOMP_ICALL_SAFE(0x00137E00u, _icall_esp); /* manual call 0x00137E00 */
    }

    MEM32(esi + 4) = eax;

loc_00137DF5: ;
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x00137DC0); return; } /* ret */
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

/* 0x00137D90  CDefaultFillData::~CDefaultFillData() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00137D90(void)
{
    avpe_verify_enter(0x00137D90);
    uint32_t self = reg(ECX);
    uint32_t r137D9D = 0;
    m32(self) = 0x207500;   /* CDefaultFillData vtable */
    { GuestFrame pushed(8); r137D9D = gcall_at(0x00137DA2, 0x000D6BB0, 0, {}, regs().set(ECX, self).set(ESI, self).set(EDI, m32(self + 0x4))); }
    if (r137D9D) {
        m32(r137D9D + 0x18) = 0;
    }
    m32(self) = 0x2157F4;   /* CTbdStaticResource vtable */
    ret(self, 4);
    avpe_verify_exit(0x00137D90);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
