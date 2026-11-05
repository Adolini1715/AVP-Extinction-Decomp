/* AVPE-INDEX BEGIN
 * TrailGlyph.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 8, filled-xbox 2, nearest 1, sinit-class 1
 * 12 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F14A0  GTrailGlyph::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000F14F0  GTrailGlyph::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00102750  GTrailGlyph::~GTrailGlyph()                              [verified] [in: ecx; pops 4]
 *   0x00102760  sub_00102760                                             [lifted]  [in: ecx; pops 0]
 *   0x00102810  GTrailGlyph::Render()                                    [lifted]  [in: ecx; pops 0]
 *   0x00103150  sub_00103150                                             [lifted]  [in: esi; pops 0]
 *   0x00103510  GTrailGlyph::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x00103600  GTrailGlyph::Eject(CRender *)                            [verified] [in: ecx; pops 4]
 *   0x00103620  GTrailGlyph::PrepareTrail()                              [lifted]  [in: ecx; pops 0]
 *   0x00103A00  GTrailGlyph::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x001040D0  sub_001040D0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x0016F2F0  sub_0016F2F0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b18(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x00102760  (ecx) glyph trail destructor body: outside the editor frees
 * its arrays (+0x8C, +0x178); then the render object (+0xB4) and the
 * effect part. */
void sub_00102760(void)
{
    avpe_verify_enter(0x00102760);
    const uint32_t self = reg(ECX);
    {
        GuestPush s{g_ebx, g_edi};
        m32(self) = 0x00212134;
        if (!m32(0x0026B410)) {
            if (m32(self + 0x8C)) FreeBlock_b18(m32(self + 0x8C));
            m32(self + 0x8C) = 0;
            if (m32(self + 0x178)) FreeBlock_b18(m32(self + 0x178));
            m32(self + 0x178) = 0;
        }
        gcall_at(0x001027BE, 0x000DA940, 0, {}, regs().set(ECX, self + 0xB4).set(EBX, 0).set(EDI, self));
        const uint32_t ed = m32(0x0026B410);
        m32(self) = 0x002115AC;
        if (!ed) {
            bool act;
            {
                GuestPush e{g_esi};
                const uint32_t ef = m32(self + 0x68);
                if (ef)
                    gcall_at(0x001027DB, 0x000DACF0, 0, {}, regs().set(EDX, self).set(ESI, ef).set(EBX, 0).set(EDI, self));
                act = m32(self + 0x64) != 0;
                m32(self + 0x68) = 0;
            }
            m32(self) = 0x00250D54;
            if (act) {
                g_eax = m32(0x002F6780) - 1;
                m32(0x002F6780) = g_eax;
            }
        } else {
            m32(self) = 0x00250D54;
        }
    }
    ret(g_eax, 0);
    avpe_verify_exit(0x00102760);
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
/* 0x00103510  Process__11GTrailGlyphFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00103510(void)
{
    avpe_verify_enter(0x00103510);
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

    PUSH32(esp, edi);
    edi = ecx;
    fp_push(MEMF(edi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010354E; /* jne: not equal / not zero */

    fp_push(MEMF(edi + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F68A0)); /* fsub dword ptr [0x2f68a0] */
    MEMF(edi + 0x88) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0010354E; /* jp: parity */

    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0010354Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00103547u); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    esp += 4; { avpe_verify_exit(0x00103510); return; } /* ret */

loc_0010354E: ;
    eax = MEM32(edi + 0x74);
    PUSH32(esp, ebp);
    ebp = 0; /* xor self */
    PUSH32(esp, esi);
    if (eax == ebp) goto loc_0010356C; /* je: equal / zero */

    edx = MEM32(edi);
    ecx = edi;
    MEM32(edi + 0x120) = eax;
    MEM32(edi + 0x74) = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x88); PUSH32(esp, 0x0010356Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00103566u); } /* indirect call */
    }

loc_0010356C: ;
    if (MEM32(edi + 0x68) != ebp) goto loc_001035E6; /* jne: not equal / not zero */

    eax = MEM32(edi + 0xC);
    if (eax == ebp) goto loc_0010358B; /* je: equal / zero */

    if (eax == 0x27CF58) goto loc_0010358B; /* je: equal / zero */

    edx = eax + 0x70;
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00103589u); RECOMP_ICALL_SAFE(0x000DACD0u, _icall_esp); /* manual call 0x000DACD0 */
    }

    goto loc_001035E6;

loc_0010358B: ;
    eax = MEM32(edi);
    PUSH32(esp, ebx);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x00103593u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00103590u); } /* indirect call */
    }

    edx = MEM32(edi);
    ecx = edi;
    ebx = eax;
    esi = edi + 0xB4;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x001035A2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010359Fu); } /* indirect call */
    }

    MEM32(esi + 0xC) = ebx;
    MEM32(esi + 8) = eax;
    MEM32(esi + 0x18) = ebp;
    MEM32(esi + 0x10) = ebp;
    ecx = MEM32(esi + 0x1C);
    POP32(esp, ebx);
    if (ecx == ebp) goto loc_001035BD; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x001035BDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001035BAu); } /* indirect call */
    }

loc_001035BD: ;
    MEM32(esi + 0x34) = ebp;
    eax = MEM32(edi + 0x18);
    ecx = edi;
    edx = esi;
    MEM32(edi + 0xFC) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001035D2u); RECOMP_ICALL_SAFE(0x000DACD0u, _icall_esp); /* manual call 0x000DACD0 */
    }

    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(edi + 0x70));
    ecx = ecx & 0x1F;
    MEM16(edi + 0xE4) = LO16(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001035E6u); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

loc_001035E6: ;
    esi = edi;
    PUSH32(esp, 0x001035EDu); RECOMP_ABI_CALL(0x00103150u, lfn(0x00103150u)); /* call 0x00103150 */

    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(edi + 0x27C) = 1;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    esp += 4; { avpe_verify_exit(0x00103510); return; } /* ret */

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
/* 0x00103150  sub_00103150
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00103150(void)
{
    avpe_verify_enter(0x00103150);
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
    esp = esp - 0x68;
    SET_LO8(eax, MEM8(esi + 0x78));
    ecx = 0; /* xor self */
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0010316A; /* je: equal / zero */

    MEM32(esi + 0x27C) = ecx;

loc_0010316A: ;
    if (MEM32(esi + 0x27C) == ecx) goto loc_00103502; /* je: equal / zero */

    fp_push(MEMF(esi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00103502; /* je: equal / zero */

    _fa = (uint32_t)(MEM32(esi + 0x7C)); _fb = (uint32_t)(0xFF7FFFFFu);
    MEM32(esi + 0x27C) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_0010319F; /* jne: not equal / not zero */

    MEM32(esi + 0x7C) = ecx;

loc_0010319F: ;
    fp_push(MEMF(0x2F68A0)); /* fld float */
    eax = MEM32(0x2F689C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x7C)); /* fadd dword ptr [esi + 0x7c] */
    ebx = MEM32(esi + 0xC);
    MEM32(esp + 0x20) = eax;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    eax = edx;
    MEM32(esi + 0x7C) = edx;
    MEM32(esp + 0x18) = eax;
    if (ebx == ecx) goto loc_00103502; /* je: equal / zero */

    if (ebx == 0x27CF58) goto loc_00103502; /* je: equal / zero */

    if (MEM32(esi + 0x170) != ecx) goto loc_001032DB; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    edi = MEM32(esi + 0x8C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    MEM32(esi + 0x170) = 1;
    MEM32(esi + 0x98) = ecx;
    MEM32(esi + 0x94) = ecx;
    MEMF(esi + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(edi + 0x60) = ecx;
    MEM32(edi + 0x64) = ecx;
    MEM32(edi + 0x68) = ecx;
    _fa = (uint32_t)(MEM32(esi + 0x180)); _fb = (uint32_t)(ecx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(esi + 0x180), ecx (32-bit) */
    MEM32(esp + 0x28) = edi;
    MEM32(esp + 0x14) = ecx;
    if (CMP_LE(_fas, _fbs)) goto loc_001034A5; /* jle: less or equal (signed <=) */

    ebx = ebx + 0x70;
    ecx = esi + 0x210;
    MEM32(esp + 0x1C) = ebx;
    MEM32(esp + 0x24) = ecx;
    edi = edi + 8;
    ebx = esi + 0x1E4;

loc_00103246: ;
    edx = MEM32(esp + 0x1C);
    ecx = MEM32(edx + 0x1C);
    edx = MEM32(ecx);
    eax = esp + 0x30;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esp + 0x30;
    PUSH32(esp, eax);
    eax = MEM32(ebx);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x28);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x60); PUSH32(esp, 0x00103264u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00103261u); } /* indirect call */
    }

    ecx = MEM32(esp + 0x60);
    MEM32(edi + -8) = ecx;
    edx = MEM32(esp + 0x64);
    MEM32(edi + -4) = edx;
    eax = MEM32(esp + 0x68);
    MEM32(edi) = eax;
    eax = MEM32(esp + 0x28);
    fp_push(MEMF(eax + 0x60)); /* fld float */
    ecx = MEM32(esp + 0x24);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + -8)); /* fadd dword ptr [edi - 8] */
    edx = ecx;
    ecx = ecx + 0xC;
    MEM32(esp + 0x24) = ecx;
    MEMF(eax + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = ebx + 4;
    fp_push(MEMF(edi + -4)); /* fld float */
    edi = edi + 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x64)); /* fadd dword ptr [eax + 0x64] */
    MEMF(eax + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + -12)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x68)); /* fadd dword ptr [eax + 0x68] */
    MEMF(eax + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi + -20);
    MEM32(edx) = eax;
    eax = MEM32(edi + -16);
    MEM32(edx + 4) = eax;
    eax = MEM32(edi + -12);
    MEM32(edx + 8) = eax;
    eax = MEM32(esp + 0x14);
    ecx = MEM32(esi + 0x180);
    eax++;
    MEM32(esp + 0x14) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00103246; /* jl: less (signed <) */

    edi = MEM32(esp + 0x28);
    goto loc_001034A5;

loc_001032DB: ;
    edx = MEM32(esi + 0x12C);
    SET_LO8(eax, 0); /* xor self */
    if (edx == ecx) goto loc_00103311; /* je: equal / zero */

    edi = MEM32(esi + 0x17C);
    edx = MEM32(esi + 0x94);
    edi--;
    if ((int32_t)edx < (int32_t)edi) goto loc_001032FA; /* jl: less (signed <) */

    SET_LO8(eax, 1);

loc_001032FA: ;
    edi = MEM32(esi + 0x90);
    edi--;
    if ((int32_t)edx >= (int32_t)edi) goto loc_001034E8; /* jge: greater or equal (signed >=) */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_001034E8; /* jne: not equal / not zero */

loc_00103311: ;
    if (MEM32(esi + 0x174) != ecx) goto loc_00103345; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    eax = 1;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x128)); /* fadd dword ptr [esi + 0x128] */
    MEM32(esi + 0x174) = eax;
    MEM32(esi + 0x98) = eax;
    MEM32(esi + 0x94) = eax;
    MEMF(esi + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_001033CD;

loc_00103345: ;
    eax = MEM32(esi + 0x80);
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    MEM32(esp + 0x14) = eax;
    edx = ~edx;
    eax = eax & edx;
    MEM32(esp + 0x14) = eax;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(esi + 0x80) = eax;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_001033CD; /* jp: parity */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    edx = MEM32(esi + 0x128);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    eax = MEM32(esi + 0x94);
    MEM32(esi + 0x80) = edx;
    edx = MEM32(esi + 0x98);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx++;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    eax++;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEM32(esi + 0x94) = eax;
    edi = eax;
    eax = MEM32(esi + 0x90);
    MEMF(esi + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esi + 0x98) = edx;
    if ((int32_t)edx < (int32_t)eax) goto loc_001033C3; /* jl: less (signed <) */

    edx = eax + -1;
    MEM32(esi + 0x98) = edx;

loc_001033C3: ;
    if ((int32_t)edi < (int32_t)eax) goto loc_001033CD; /* jl: less (signed <) */

    MEM32(esi + 0x94) = ecx;

loc_001033CD: ;
    edi = MEM32(esi + 0x94);
    edx = MEM32(esi + 0x8C);
    edi = (uint32_t)((int32_t)edi * (int32_t)0x70);
    edi = edi + edx;
    MEM32(edi + 0x60) = ecx;
    MEM32(edi + 0x64) = ecx;
    MEM32(edi + 0x68) = ecx;
    _fa = (uint32_t)(MEM32(esi + 0x180)); _fb = (uint32_t)(ecx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(esi + 0x180), ecx (32-bit) */
    MEM32(esp + 0x14) = edi;
    MEM32(esp + 0x24) = ecx;
    if (CMP_LE(_fas, _fbs)) goto loc_001034A5; /* jle: less or equal (signed <=) */

    ebx = ebx + 0x70;
    eax = esi + 0x210;
    MEM32(esp + 0x28) = ebx;
    MEM32(esp + 0x1C) = eax;
    edi = edi + 8;
    ebx = esi + 0x1E4;

loc_00103415: ;
    ecx = MEM32(esp + 0x28);
    ecx = MEM32(ecx + 0x1C);
    edx = MEM32(ecx);
    eax = esp + 0x30;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esp + 0x30;
    PUSH32(esp, eax);
    eax = MEM32(ebx);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x34);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x60); PUSH32(esp, 0x00103433u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00103430u); } /* indirect call */
    }

    ecx = MEM32(esp + 0x60);
    MEM32(edi + -8) = ecx;
    edx = MEM32(esp + 0x64);
    MEM32(edi + -4) = edx;
    eax = MEM32(esp + 0x68);
    MEM32(edi) = eax;
    fp_push(MEMF(edi + -8)); /* fld float */
    eax = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x60)); /* fadd dword ptr [eax + 0x60] */
    ecx = MEM32(esp + 0x1C);
    edx = ecx;
    ecx = ecx + 0xC;
    MEMF(eax + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x1C) = ecx;
    fp_push(MEMF(edi + -4)); /* fld float */
    ebx = ebx + 4;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x64)); /* fadd dword ptr [eax + 0x64] */
    edi = edi + 0xC;
    MEMF(eax + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + -12)); /* fadd dword ptr [edi - 0xc] */
    MEMF(eax + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi + -20);
    MEM32(edx) = eax;
    eax = MEM32(edi + -16);
    MEM32(edx + 4) = eax;
    eax = MEM32(edi + -12);
    MEM32(edx + 8) = eax;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(esi + 0x180);
    eax++;
    MEM32(esp + 0x24) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00103415; /* jl: less (signed <) */

    edi = MEM32(esp + 0x14);

loc_001034A5: ;
    fp_push((double)SMEM32(esi + 0x180)); /* fild */
    ecx = esi + 0x270;
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x60)); /* fmul dword ptr [edi + 0x60] */
    MEMF(edi + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x64)); /* fmul dword ptr [edi + 0x64] */
    MEMF(edi + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x68)); /* fmul dword ptr [edi + 0x68] */
    MEMF(edi + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(edi + 0x60);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(ecx) = edx;
    eax = MEM32(edi + 0x64);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x7C)); /* fsub dword ptr [esi + 0x7c] */
    MEM32(ecx + 4) = eax;
    edx = MEM32(edi + 0x68);
    MEM32(ecx + 8) = edx;
    MEMF(edi + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_001034E8: ;
    fp_push(MEMF(esi + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEMF(esi + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEMF(esi + 0x80) = (float)fp_top(); fp_pop(); /* fstp */

loc_00103502: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00103150); return; } /* ret */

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
/* 0x00103620  PrepareTrail__11GTrailGlyphFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00103620(void)
{
    avpe_verify_enter(0x00103620);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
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
    esp = esp - 0x34;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x178);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    if (eax == ebx) goto loc_00103649; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_00103649; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00103649: ;
    edi = MEM32(esi + 0x90);
    PUSH32(esp, 0x10);
    eax = edi;
    eax = eax << 6;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    MEM32(esi + 0x178) = ebx;
    MEM32(esi + 0x17C) = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010366Du); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_00103680; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010367Bu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00103680: ;
    edx = MEM32(esi + 0x120);
    fp_push(MEMF(0x251EF8)); /* fld float */
    fp_push(MEMF(esi + 0x124)); /* fld float */
    ecx = 0; /* xor self */
    MEM32(esi + 0x178) = eax;
    MEM32(esi + 0x17C) = ebx;
    if (edx == ebx) goto loc_001036AA; /* je: equal / zero */

    ecx = MEM32(edx + 0x98);

loc_001036AA: ;
    fp_push(MEMF(0x251EF8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_001039ED; /* jp: parity */

    goto loc_001036C1;

loc_001036BF: ;
    ebx = 0; /* xor self */

loc_001036C1: ;
    if (edx == ebx) goto loc_001039ED; /* je: equal / zero */

    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(edx + 0x88)); /* fdiv dword ptr [edx + 0x88] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    ebx = eax;
    ebx = (uint32_t)(((int32_t)(ebx)) >> ((0x1F) & 31u));
    eax = eax & ebx;
    MEM32(esp + 0x10) = eax;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    fp_push(MEMF(0x251F00)); /* fld float */
    ebx = eax;
    ebx = (uint32_t)(((int32_t)(ebx)) >> ((0x1F) & 31u));
    ebx = ~ebx;
    ebx = ebx & eax;
    MEM32(esp + 0xC) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    eax = edx;
    ebx = MEM32(eax);
    MEM32(esp + 0x20) = ebx;
    ebx = MEM32(eax + 4);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 0x2C)); /* fld float */
    MEM32(esp + 0x24) = ebx;
    ebx = MEM32(eax + 8);
    fp_push(MEMF(edx + 0x30)); /* fld float */
    eax = MEM32(eax + 0xC);
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x28) = ebx;
    eax = edx + 0x10;
    ebx = MEM32(eax);
    MEM32(esp + 0x30) = ebx;
    ebx = MEM32(eax + 4);
    MEM32(esp + 0x34) = ebx;
    ebx = MEM32(eax + 8);
    eax = MEM32(eax + 0xC);
    MEM32(esp + 0x3C) = eax;
    eax = MEM32(edx + 0x8C);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(edx + 0x38);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(edx + 0x44);
    MEM32(esp + 0x38) = ebx;
    MEM32(esp + 0x1C) = eax;
    if (ecx == 0) goto loc_0010389F; /* je: equal / zero */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 4)); /* fmul dword ptr [ecx + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 8)); /* fmul dword ptr [ecx + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0xC)); /* fmul dword ptr [ecx + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x10)); /* fmul dword ptr [ecx + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x14)); /* fmul dword ptr [ecx + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x18)); /* fmul dword ptr [ecx + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x38)); /* fadd dword ptr [esp + 0x38] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x1C)); /* fmul dword ptr [ecx + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x2C)); /* fmul dword ptr [ecx + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x30)); /* fmul dword ptr [ecx + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x8C)); /* fmul dword ptr [ecx + 0x8c] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x38)); /* fmul dword ptr [ecx + 0x38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x44)); /* fmul dword ptr [ecx + 0x44] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0010389F: ;
    eax = MEM32(esi + 0x17C);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    ebx = MEM32(esi + 0x178);
    eax = eax << 6;
    eax = eax + ebx;
    ebx = MEM32(esp + 0x20);
    MEM32(eax) = ebx;
    ebx = MEM32(esp + 0x24);
    MEM32(eax + 4) = ebx;
    ebx = MEM32(esp + 0x28);
    MEM32(eax + 8) = ebx;
    ebx = MEM32(esp + 0x2C);
    MEM32(eax + 0xC) = ebx;
    eax = MEM32(esi + 0x17C);
    ebx = MEM32(esi + 0x178);
    eax = eax << 6;
    eax = eax + ebx + 0x10;
    ebx = MEM32(esp + 0x30);
    MEM32(eax) = ebx;
    ebx = MEM32(esp + 0x34);
    MEM32(eax + 4) = ebx;
    ebx = MEM32(esp + 0x38);
    MEM32(eax + 8) = ebx;
    ebx = MEM32(esp + 0x3C);
    MEM32(eax + 0xC) = ebx;
    eax = MEM32(esi + 0x17C);
    ebx = MEM32(esi + 0x178);
    eax = eax << 6;
    MEMF(eax + ebx + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x17C);
    ebx = MEM32(esi + 0x178);
    eax = eax << 6;
    MEMF(eax + ebx + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x17C);
    ebx = MEM32(esi + 0x178);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    eax = eax << 6;
    MEMF(eax + ebx + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x17C);
    ebx = MEM32(esi + 0x178);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    eax = eax << 6;
    MEMF(eax + ebx + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x17C);
    ebx = MEM32(esi + 0x178);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax = eax << 6;
    MEMF(eax + ebx + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x17C);
    fp_push(MEMF(0x251F00)); /* fld float */
    ebx = MEM32(esi + 0x178);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x14)); /* fdiv dword ptr [esp + 0x14] */
    eax = eax << 6;
    MEMF(eax + ebx + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi + 0x17C);
    ebx = MEM32(esi + 0x178);
    eax = eax << 6;
    MEM32(eax + ebx + 0x38) = edx;
    ebx = MEM32(esi + 0x17C);
    ebx++;
    eax = ebx;
    MEM32(esi + 0x17C) = ebx;
    if ((int32_t)eax >= (int32_t)edi) goto loc_001039ED; /* jge: greater or equal (signed >=) */

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x128)); /* fadd dword ptr [esi + 0x128] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0x88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 0x88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001039DE; /* jne: not equal / not zero */

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x88)); /* fsub dword ptr [edx + 0x88] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edx + 0x88)); /* fsub dword ptr [edx + 0x88] */
    edx = ecx;
    if (ecx == 0) goto loc_001039ED; /* je: equal / zero */

    ecx = MEM32(ecx + 0x98);

loc_001039DE: ;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_001036BF; /* jnp: not parity */

loc_001039ED: ;
    POP32(esp, edi);
    fp_pop(); /* fstp st(0) */
    POP32(esp, esi);
    fp_pop(); /* fstp st(0) */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00103620); return; } /* ret */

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
/* 0x00102810  Render__11GTrailGlyphFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00102810(void)
{
    avpe_verify_enter(0x00102810);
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
    esp = esp - 0x194;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = ecx;
    PUSH32(esp, edi);
    esi = ebx;
    MEM32(esp + 0x34) = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010282Cu); RECOMP_ABI_CALL(0x00103150u, lfn(0x00103150u)); /* call 0x00103150 */

    ecx = MEM32(ebx + 0x98);
    eax = MEM32(0x2F689C);
    MEM32(esp + 0x58) = eax;
    if ((int32_t)ecx < 2) goto loc_0010313D; /* jl: less (signed <) */

    edi = MEM32(ebx + 0x17C);
    if ((int32_t)ecx >= (int32_t)edi) goto loc_00102850; /* jge: greater or equal (signed >=) */

    edi = ecx;

loc_00102850: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(ebx + 0x128)); /* fdiv dword ptr [ebx + 0x128] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)edi <= 1) goto loc_0010313D; /* jle: less or equal (signed <=) */

    fp_push(MEMF(ebx + 0x20C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010313D; /* jne: not equal / not zero */

    edx = MEM32(ebx + 0x94);
    edx = edx - edi;
    edx++;
    MEM32(esp + 0x18) = edx;
    if ((((int32_t)(((uint32_t)(edx)))) >= 0)) goto loc_00102895; /* jns: not sign (positive) */

    edx = edx + ecx;
    MEM32(esp + 0x18) = edx;

loc_00102895: ;
    eax = MEM32(ebx + 0x8C);
    esi = edx;
    esi = (uint32_t)((int32_t)esi * (int32_t)0x70);
    edi--;
    esi = esi + eax;
    MEM32(esp + 0x3C) = edi;
    if (edi == 0) goto loc_001029C7; /* je: equal / zero */

loc_001028B0: ;
    ecx = MEM32(ebx + 0x12C);
    if (ecx == 0) goto loc_001028C5; /* je: equal / zero */

    fp_push(MEMF(esi + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x84)); /* fsub dword ptr [ebx + 0x84] */
    goto loc_001028CC;

loc_001028C5: ;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x6C)); /* fsub dword ptr [esi + 0x6c] */

loc_001028CC: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x5C)); /* fmul dword ptr [esp + 0x5c] */
    MEM8(esp + 0x13) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x54);
    ecx = ecx + 0xB4C00000u;
    if ((int32_t)ecx >= (int32_t)MEM32(ebx + 0x17C)) goto loc_001028FB; /* jge: greater or equal (signed >=) */

    if ((int32_t)ecx >= 0) goto loc_00102916; /* jge: greater or equal (signed >=) */

loc_001028FB: ;
    ecx = MEM32(ebx + 0x90);
    edx++;
    MEM8(esp + 0x13) = 1;
    if ((int32_t)edx < (int32_t)ecx) goto loc_001029AF; /* jl: less (signed <) */

    edx = 0; /* xor self */
    goto loc_001029AF;

loc_00102916: ;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    eax = MEM32(ebx + 0x178);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x6C)); /* fsub dword ptr [esi + 0x6c] */
    ecx = ecx << 6;
    ecx = ecx + eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x34)); /* fmul dword ptr [ecx + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edi = eax;
    edi = (uint32_t)(((int32_t)(edi)) >> ((0x1F) & 31u));
    eax = eax & edi;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(0x251F00)); /* fld float */
    edi = eax;
    edi = (uint32_t)(((int32_t)(edi)) >> ((0x1F) & 31u));
    edi = ~edi;
    edi = edi & eax;
    MEM32(esp + 0x14) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x28)); /* fmul dword ptr [ecx + 0x28] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x2C)); /* fmul dword ptr [ecx + 0x2c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x20C)); /* fmul dword ptr [ebx + 0x20c] */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00102B24; /* jp: parity */

    eax = MEM32(ebx + 0x90);
    fp_pop(); /* fstp st(0) */
    edx++;
    if ((int32_t)edx < (int32_t)eax) goto loc_001029A5; /* jl: less (signed <) */

    edx = 0; /* xor self */

loc_001029A5: ;
    edi = MEM32(esp + 0x3C);
    eax = MEM32(ebx + 0x8C);

loc_001029AF: ;
    esi = edx;
    esi = (uint32_t)((int32_t)esi * (int32_t)0x70);
    edi--;
    esi = esi + eax;
    MEM32(esp + 0x3C) = edi;
    if (edi != 0) goto loc_001028B0; /* jne: not equal / not zero */

    MEM32(esp + 0x18) = edx;

loc_001029C7: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0010313D; /* jne: not equal / not zero */

loc_001029D3: ;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001029D8u); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    ecx = MEM32(ebx + 0x178);
    edx = MEM32(ecx + 0x38);
    ecx = MEM32(edx + 0x7C);
    eax = 0; /* xor self */
    esi = 0xC02;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_001029F5; /* je: equal / zero */

    eax = 1;

loc_001029F5: ;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_001029FD; /* je: equal / zero */

    eax = eax | 2;

loc_001029FD: ;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00102A11; /* je: equal / zero */

    esi = 0xC12;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_00102A11; /* je: equal / zero */

    esi = 0x1C12;

loc_00102A11: ;
    fp_push(MEMF(0x26AABC)); /* fld float */
    edx = 0; /* xor self */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = eax & 0x7C3;
    ecx = 1;
    MEM16(0x2FA04A) = LO16(eax);
    MEM32(0x26AADC) = ecx;
    MEM16(0x2FA048) = LO16(ecx);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM16(0x2FA2DA) = LO16(esi);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    ecx = 0x17;
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    MEM32(0x2FB7F0) = edx;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEM32(0x2FB7F8) = edx;
    MEM16(0x2FA042) = LO16(edx);
    MEM8(0x2FA2D9) = LO8(edx);
    MEM32(0x2D3F9C) = edx;
    MEM32(0x2D3F94) = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM8(0x2D3F98) = 1;
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_00102AA2; /* jnp: not parity */

    MEM32(0x2FA328) = 0x3F800000;
    MEM8(0x2D3F98) = 1;

loc_00102AA2: ;
    eax = MEM32(ebx + 0x178);
    ecx = MEM32(eax + 0x38);
    eax = MEM32(ecx + 0x94);
    if (MEM32(0x2FA32C) == eax) goto loc_00102AC5; /* je: equal / zero */

    MEM32(0x2FA32C) = eax;
    MEM8(0x2D3F98) = 1;

loc_00102AC5: ;
    eax = MEM32(ebx + 0xA8);
    MEM32(0x2D3F90) = eax;
    eax = MEM32(esp + 0x3C);
    if (eax == edx) goto loc_00103138; /* je: equal / zero */

    esi = MEM32(esp + 0x34);
    MEM32(esp + 0x54) = eax;

loc_00102AE4: ;
    ebx = MEM32(esp + 0x18);
    eax = MEM32(esi + 0x90);
    ebx++;
    MEM32(esp + 0x18) = ebx;
    if ((int32_t)ebx < (int32_t)eax) goto loc_00102AFD; /* jl: less (signed <) */

    ebx = 0; /* xor self */
    MEM32(esp + 0x18) = ebx;

loc_00102AFD: ;
    ecx = MEM32(esi + 0x8C);
    ebx = (uint32_t)((int32_t)ebx * (int32_t)0x70);
    eax = MEM32(esi + 0x12C);
    ebx = ebx + ecx;
    if (eax == 0) goto loc_00102D41; /* je: equal / zero */

    fp_push(MEMF(ebx + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x84)); /* fsub dword ptr [esi + 0x84] */
    goto loc_00102D48;

loc_00102B24: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(esp + 0x18) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x10)); /* fmul dword ptr [ecx + 0x10] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x14)); /* fmul dword ptr [ecx + 0x14] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x18)); /* fmul dword ptr [ecx + 0x18] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x1C)); /* fmul dword ptr [ecx + 0x1c] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 4)); /* fmul dword ptr [ecx + 4] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 8)); /* fmul dword ptr [ecx + 8] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0xC)); /* fmul dword ptr [ecx + 0xc] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0x44)); /* fld float */
    MEM32(esp + 0x40) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x24);
    MEM32(esp + 0x44) = eax;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x78)); /* fadd dword ptr [esp + 0x78] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x28);
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    MEM32(esp + 0x48) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x7C)); /* fadd dword ptr [esp + 0x7c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x2C);
    MEM32(esp + 0x4C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x20)); /* fmul dword ptr [ecx + 0x20] */
    eax = MEM32(ebx + 0x180);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x24)); /* fmul dword ptr [ecx + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)eax <= 0) goto loc_00102C67; /* jle: less or equal (signed <=) */

    ebx = esi;
    ecx = esp + 0x140;
    ebx = ebx - ecx;
    edi = esp + 0x140;
    MEM32(esp + 0x54) = ebx;
    MEM32(esp + 0x38) = eax;
    goto loc_00102C03;

loc_00102BFF: ;
    ebx = MEM32(esp + 0x54);

loc_00102C03: ;
    edx = MEM32(esp + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = esp + 0x90;
    ecx = esi + 0x60;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00102C17u); RECOMP_ICALL_SAFE(0x0002ACB0u, _icall_esp); /* manual call 0x0002ACB0 */
    }

    ecx = MEM32(esp + 0x1C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEM32(esp + 0x64) = eax;
    ecx = ebx + edi;
    eax = esp + 0x9C;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00102C2Fu); RECOMP_ICALL_SAFE(0x0002ACB0u, _icall_esp); /* manual call 0x0002ACB0 */
    }

    edx = eax;
    eax = MEM32(esp + 0x60);
    ecx = eax;
    eax = esp + 0xA4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00102C43u); RECOMP_ICALL_SAFE(0x0002AC70u, _icall_esp); /* manual call 0x0002AC70 */
    }

    ecx = MEM32(eax);
    edx = edi;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = ecx;
    MEM32(edx + 8) = eax;
    eax = MEM32(esp + 0x38);
    edi = edi + 0xC;
    eax--;
    MEM32(esp + 0x38) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00102BFF; /* jne: not equal / not zero */

    ebx = MEM32(esp + 0x34);

loc_00102C67: ;
    edi = MEM32(0x2F67F8);
    if (edi == 0) goto loc_001029D3; /* je: equal / zero */

    edx = esi + 0x60;
    eax = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00102C7Fu); RECOMP_ICALL_SAFE(0x000EBF30u, _icall_esp); /* ReadFOW__11GFOWManagerFR7CVector */ /* manual call 0x000EBF30 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00102CC6; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x80)); /* fmul dword ptr [edi + 0x80] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x84)); /* fmul dword ptr [edi + 0x84] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x88)); /* fmul dword ptr [edi + 0x88] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x9C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    goto loc_00102D29;

loc_00102CC6: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x58)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x58] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00102CF7; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x70)); /* fmul dword ptr [edi + 0x70] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x74)); /* fmul dword ptr [edi + 0x74] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x78)); /* fmul dword ptr [edi + 0x78] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_001029D3;

loc_00102CF7: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x90)); /* fmul dword ptr [edi + 0x90] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x94)); /* fmul dword ptr [edi + 0x94] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x98)); /* fmul dword ptr [edi + 0x98] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x9C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */

loc_00102D29: ;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001029D3; /* jne: not equal / not zero */

    MEM32(esp + 0x4C) = 0;
    goto loc_001029D3;

loc_00102D41: ;
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x6C)); /* fsub dword ptr [ebx + 0x6c] */

loc_00102D48: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x5C)); /* fmul dword ptr [esp + 0x5c] */
    MEM8(esp + 0x53) = 0;
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x38);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00102D5Fu); RECOMP_ICALL_SAFE(0x00063170u, _icall_esp); /* manual call 0x00063170 */
    }

    SET_LO8(ecx, 1);
    if ((int32_t)eax < 0) goto loc_00102D69; /* jl: less (signed <) */

    SET_LO8(ecx, MEM8(esp + 0x53));

loc_00102D69: ;
    if ((int32_t)eax >= (int32_t)MEM32(esi + 0x17C)) goto loc_00102D75; /* jge: greater or equal (signed >=) */

    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00102D7F; /* je: equal / zero */

loc_00102D75: ;
    MEM8(esp + 0x13) = 1;
    goto loc_0010312E;

loc_00102D7F: ;
    edx = MEM32(esi + 0x178);
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x6C)); /* fsub dword ptr [ebx + 0x6c] */
    eax = eax << 6;
    eax = eax + edx;
    esi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x34)); /* fmul dword ptr [esi + 0x34] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00102DA4u); RECOMP_ICALL_SAFE(0x000EEE20u, _icall_esp); /* manual call 0x000EEE20 */
    }

    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    edx = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    ecx = esi + 0x10;
    eax = esp + 0xB4;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00102DCAu); RECOMP_ICALL_SAFE(0x001156F0u, _icall_esp); /* manual call 0x001156F0 */
    }

    edi = eax;
    eax = MEM32(esp + 0x1C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esp + 0xD4;
    ecx = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00102DDFu); RECOMP_ICALL_SAFE(0x001156F0u, _icall_esp); /* manual call 0x001156F0 */
    }

    edx = eax;
    ecx = edi;
    eax = esp + 0xC0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00102DEFu); RECOMP_ICALL_SAFE(0x00115520u, _icall_esp); /* manual call 0x00115520 */
    }

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x20)); /* fmul dword ptr [esi + 0x20] */
    ecx = MEM32(eax);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    edx = MEM32(eax + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x24)); /* fmul dword ptr [esi + 0x24] */
    MEM32(esp + 0x20) = ecx;
    ecx = MEM32(eax + 8);
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEM32(esp + 0x24) = edx;
    edx = MEM32(eax + 0xC);
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x28) = ecx;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(esp + 0x2C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x2C)); /* fmul dword ptr [esi + 0x2c] */
    esi = MEM32(esp + 0x34);
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x20C)); /* fmul dword ptr [esi + 0x20c] */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00102E53; /* jp: parity */

    MEM8(esp + 0x13) = 1;
    goto loc_0010312E;

loc_00102E53: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    eax = MEM32(esi + 0x180);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    MEM32(esp + 0x60) = eax;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)eax <= 0) goto loc_00102EF4; /* jle: less or equal (signed <=) */

    edi = ebx;
    ecx = esp + 0xE0;
    edi = edi - ecx;
    esi = esp + 0xE0;
    MEM32(esp + 0x68) = edi;
    MEM32(esp + 0x38) = eax;
    goto loc_00102E93;

loc_00102E8F: ;
    edi = MEM32(esp + 0x68);

loc_00102E93: ;
    edx = MEM32(esp + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    eax = esp + 0xA8;
    ecx = ebx + 0x60;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00102EA7u); RECOMP_ICALL_SAFE(0x0002ACB0u, _icall_esp); /* manual call 0x0002ACB0 */
    }

    ecx = MEM32(esp + 0x1C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEM32(esp + 0x70) = eax;
    ecx = edi + esi;
    eax = esp + 0x9C;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00102EBFu); RECOMP_ICALL_SAFE(0x0002ACB0u, _icall_esp); /* manual call 0x0002ACB0 */
    }

    edx = eax;
    eax = MEM32(esp + 0x6C);
    ecx = eax;
    eax = esp + 0x70;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00102ED0u); RECOMP_ICALL_SAFE(0x0002AC70u, _icall_esp); /* manual call 0x0002AC70 */
    }

    ecx = MEM32(eax);
    edx = esi;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = ecx;
    MEM32(edx + 8) = eax;
    eax = MEM32(esp + 0x38);
    esi = esi + 0xC;
    eax--;
    MEM32(esp + 0x38) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00102E8F; /* jne: not equal / not zero */

    esi = MEM32(esp + 0x34);

loc_00102EF4: ;
    edi = MEM32(0x2F67F8);
    if (edi == 0) goto loc_00102FC2; /* je: equal / zero */

    edx = ebx + 0x60;
    eax = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00102F0Cu); RECOMP_ICALL_SAFE(0x000EBF30u, _icall_esp); /* ReadFOW__11GFOWManagerFR7CVector */ /* manual call 0x000EBF30 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00102F53; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x80)); /* fmul dword ptr [edi + 0x80] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x84)); /* fmul dword ptr [edi + 0x84] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x88)); /* fmul dword ptr [edi + 0x88] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x9C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    goto loc_00102FB3;

loc_00102F53: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x58)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x58] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00102F81; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x70)); /* fmul dword ptr [edi + 0x70] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x74)); /* fmul dword ptr [edi + 0x74] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x78)); /* fmul dword ptr [edi + 0x78] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00102FC2;

loc_00102F81: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x90)); /* fmul dword ptr [edi + 0x90] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x94)); /* fmul dword ptr [edi + 0x94] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x98)); /* fmul dword ptr [edi + 0x98] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x9C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */

loc_00102FB3: ;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00102FC2; /* jne: not equal / not zero */

    MEM32(esp + 0x4C) = 0;

loc_00102FC2: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    ebx = 1;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00102FD3; /* je: equal / zero */

    ebx = MEM32(esp + 0x60);

loc_00102FD3: ;
    if ((int32_t)ebx >= (int32_t)MEM32(esp + 0x60)) goto loc_001030D6; /* jge: greater or equal (signed >=) */

    ecx = MEM32(esp + 0x34);
    esi = ebx + ebx * 2;
    edi = ecx + ebx * 4 + 0x1C0;
    esi = esi * 4 + -12;

loc_00102FF2: ;
    eax = MEM32(edi + -32);
    if (eax != 0) goto loc_001030BD; /* jne: not equal / not zero */

    edx = MEM32(0x2FB7F0);
    eax = 0; /* xor self */
    MEM32(0x2DFF7C) = eax;
    MEM32(0x2DFF80) = eax;
    MEM32(0x2DFF84) = eax;
    MEM32(0x2FB7FC) = eax;
    MEM32(0x2D3F9C) = eax;
    eax = esp + 0x40;
    MEM32(0x2FB800) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010302Du); RECOMP_ICALL_SAFE(0x00131130u, _icall_esp); /* SFXSetColour__FRC8CVector4 */ /* manual call 0x00131130 */
    }

    eax = MEM32(edi);
    ecx = MEM32(esp + 0x64);
    edx = esp + esi + 0x140;
    MEM32(0x2DFF88) = eax;
    MEM32(0x2DFF8C) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010304Au); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    fp_push(MEMF(edi + 4)); /* fld float */
    edx = MEM32(esp + 0x64);
    MEMF(esp + 0x8C) = (float)fp_top(); /* fst */
    MEM32(0x2DFF8C) = edx;
    MEMF(0x2DFF88) = (float)fp_top(); fp_pop(); /* fstp */
    edx = esp + esi + 0x14C;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00103070u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    eax = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00103079u); RECOMP_ICALL_SAFE(0x00131130u, _icall_esp); /* SFXSetColour__FRC8CVector4 */ /* manual call 0x00131130 */
    }

    eax = MEM32(esp + 0x8C);
    ecx = MEM32(esp + 0x3C);
    edx = esp + esi + 0xEC;
    MEM32(0x2DFF88) = eax;
    MEM32(0x2DFF8C) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010309Bu); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    edx = MEM32(edi);
    eax = MEM32(esp + 0x3C);
    MEM32(0x2DFF88) = edx;
    edx = esp + esi + 0xE0;
    MEM32(0x2DFF8C) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001030B8u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001030BDu); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

loc_001030BD: ;
    ecx = MEM32(esp + 0x34);
    eax = MEM32(ecx + 0x180);
    ebx++;
    edi = edi + 4;
    esi = esi + 0xC;
    if ((int32_t)ebx < (int32_t)eax) goto loc_00102FF2; /* jl: less (signed <) */

loc_001030D6: ;
    edx = MEM32(esp + 0x34);
    eax = MEM32(edx + 0x180);
    if ((int32_t)eax <= 0) goto loc_001030FD; /* jle: less or equal (signed <=) */

    ecx = eax + eax * 2;
    ecx = ecx << 2;
    ecx = ecx >> 2;
    esi = esp + 0xE0;
    edi = esp + 0x140;
    rep_movs<uint32_t>(); /* rep movsd */

loc_001030FD: ;
    eax = MEM32(esp + 0x20);
    ecx = MEM32(esp + 0x24);
    edx = MEM32(esp + 0x28);
    esi = MEM32(esp + 0x34);
    MEM32(esp + 0x40) = eax;
    eax = MEM32(esp + 0x2C);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(esp + 0x3C);
    MEM32(esp + 0x48) = edx;
    MEM32(esp + 0x4C) = eax;
    MEM32(esp + 0x64) = ecx;
    MEM8(esp + 0x13) = 0;

loc_0010312E: ;
    MEM32(esp + 0x54) = MEM32(esp + 0x54) - 1;
    if ((((uint32_t)(MEM32(esp + 0x54))) != 0)) goto loc_00102AE4; /* jne: not equal / not zero */

loc_00103138: ;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010313Du); RECOMP_ICALL_SAFE(0x000E9540u, _icall_esp); /* PopMatrix__Fv */ /* manual call 0x000E9540 */
    }

loc_0010313D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00102810); return; } /* ret */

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

/* 0x000F14A0  GTrailGlyph::Create (generated: tools/classgen.py) */
void sub_000F14A0(void)
{
    avpe_verify_enter(0x000F14A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::CallConstructor{0x001025C0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000F14A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000F14A0);
}

/* 0x000F14F0  GTrailGlyph::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F14F0(void)
{
    avpe_verify_enter(0x000F14F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7468, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F14F0);
}

/* 0x00102750  GTrailGlyph::~GTrailGlyph(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00102750(void)
{
    avpe_verify_enter(0x00102750);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00102758, 0x00102760, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00102750);
}

/* 0x00103600  GTrailGlyph::Eject(CRender *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00103600(void)
{
    avpe_verify_enter(0x00103600);
    uint32_t self = reg(ECX);
    m32(self + 0x88) = m32(self + 0x124);
    uint32_t r103610 = gcall_at(0x00103615, 0x000D7360, 0, {}, regs().set(EAX, self).set(EDX, 0));
    ret(r103610, 4);
    avpe_verify_exit(0x00103600);
}

/* 0x00103A00  GTrailGlyph::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00103A00[] = {
    {AVPE_STR(0x002137F0, "pTrail"), 4, 33, 0x120, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x002137E0, "pTrailOverride"), 4, 33, 0x74, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00213944, "ParentAttach"), 4, 1, 0xA0, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00213938, "AutoAttach"), 4, 1, 0xA4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D9D4, "pResource"), 4, 33, 0xB0, AVPE_STR(0x0022B0FC, "CRendResource*")},
    {AVPE_STR(0x00213900, "RendPriority"), 4, 1, 0xA8, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x0024B7E0, "DeathTimer"), 4, 1, 0x88, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213810, "TrailSpan"), 4, 1, 0x124, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213804, "TrailPeriod"), 4, 1, 0x128, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002137F8, "Anchored"), 4, 1, 0x12C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00212E18, "GlyphSegments"), 4, 1, 0x180, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00212E0C, "GlyphLines"), 32, 1, 0x184, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00212E04, "GlyphID"), 32, 1, 0x1E4, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x00212DFC, "GlyphU"), 32, 1, 0x1C4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212DF0, "BoltScale"), 4, 1, 0x204, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212DE4, "TrailScale"), 4, 1, 0x20C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A250, "FOWMode"), 4, 1, 0x9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212DD8, "BoltDensity"), 4, 1, 0x208, AVPE_STR(0x00216384, "int")},
};
void sub_00103A00(void)
{
    avpe_verify_enter(0x00103A00);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00103A0E, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00103A00);
    ret(n, 4);
    avpe_verify_exit(0x00103A00);
}

/* 0x001040D0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001040D0(void)
{
    avpe_verify_enter(0x001040D0);
    uint32_t self = reg(ECX);
    uint32_t v10410D = 0;
    double f1040D0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f1040D0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v1040EB = m32(self + 0x28);
    if (v1040EB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x211634;   /* GWind vtable */
    if (!g_ClassTableBuild()) {
        v10410D = m32(0x2F67E4);
        if (!v10410D) {
            m32(self + 0x78) = m32(self + 0x50);
            m32(self + 0x7C) = m32(self + 0x54);
            m32(self + 0x80) = m32(self + 0x58);
            m32(self + 0x84) = m32(self + 0x50);
            m32(self + 0x88) = m32(self + 0x54);
            m32(self + 0x8C) = m32(self + 0x58);
            m32(self + 0xD0) = m32(self + 0xA8);
            m32(self + 0xD4) = m32(self + 0xAC);
            m32(self + 0xD8) = m32(self + 0xB0);
            m32(self + 0xDC) = m32(self + 0xA8);
            m32(self + 0xE0) = m32(self + 0xAC);
            m32(self + 0xE4) = m32(self + 0xB0);
            m32(self + 0x90) = 0x3F800000;
            m32(self + 0x98) = 0x3F800000;
            m32(self + 0x94) = 0x3F800000;
            m32(self + 0xE8) = 0x3F800000;
            m32(self + 0xF0) = 0x3F800000;
            m32(self + 0xEC) = 0x3F800000;
            m32(self + 0x34) = m32(self + 0x50);
            m32(self + 0x38) = m32(self + 0x54);
            m32(0x2F67E4) = self;
            m32(self + 0x3C) = m32(self + 0x58);
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x001040D0);
}

/* 0x0016F2F0  static initialiser: GTrailGlyph class id = GObject::AddClassId("GTrailGlyph", Create, 0x4808000, ...) */
void sub_0016F2F0(void)
{
    avpe_verify_enter(0x0016F2F0);
    m32(0x002F7468) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213A60, "GTrailGlyph"), 0x000F14A0, 0x4808000, 0x002CCA74});
    ret_void(0);
    avpe_verify_exit(0x0016F2F0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
