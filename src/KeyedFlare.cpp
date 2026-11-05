/* AVPE-INDEX BEGIN
 * KeyedFlare.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0010ACB0  GKeyedFlare::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x0010AD30  GKeyedFlare::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x0010AD60  GKeyedFlare::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x0010ADA0  GKeyedFlare::Render()                                    [lifted]  [in: ecx; pops 0]
 *   0x0010BCC0  GKeyedFlare::Eject(CRender *)                            [verified] [in: ecx; pops 4]
 *   0x0010BCD0  GKeyedFlare::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x0016F600  sub_0016F600                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0010AD60  GKeyedFlare::Process (ecx): destroys itself (slot 2, al
 * 1) when its key (+0x74) is gone or it has no light (+0xC, or the
 * default 0x27CF58); else, unless placed (+0x68), positions it (0xDACD0
 * at the light +0x70). */
void sub_0010AD60(void)
{
    avpe_verify_enter(0x0010AD60);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    if (!m32(self + 0x74)) {
        eax = (vcall(self, 2, 0, {}, regs().set(EAX, m32(self))) & ~0xFFu) | 1;
    } else {
        eax = m32(self + 0xC);
        if (!eax || eax == 0x0027CF58) {
            eax = (vcall(self, 2, 0, {}, regs().set(EDX, m32(self))) & ~0xFFu) | 1;
        } else {
            g_edx = m32(self + 0x68);
            if (!g_edx)
                eax = gcall_at(0x0010AD8C, 0x000DACD0, 0, {}, regs().set(ECX, self).set(EDX, eax + 0x70).set(EAX, eax));
            eax &= ~0xFFu;
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x0010AD60);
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
/* 0x0010ADA0  Render__11GKeyedFlareFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0010ADA0(void)
{
    avpe_verify_enter(0x0010ADA0);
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
    esp = esp - 0x2D4;
    PUSH32(esp, ebx);
    ebx = ecx;
    ecx = MEM32(0x2F6830);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(esp + 0x148) = ebx;
    if (ecx == 0) goto loc_0010BCAC; /* je: equal / zero */

    eax = MEM32(ebx + 0x68);
    fp_push(MEMF(eax + 0x54)); /* fld float */
    MEMF(esp + 0x144) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_0010BCAC; /* jnp: not parity */

    edx = MEM32(ecx);
    MEM32(esp + 0xD8) = 0;
    MEM32(esp + 0xDC) = 0;
    MEM32(esp + 0xE0) = 0x3F800000;
    esi = ecx + 0x10C;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0010AE10u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010AE0Du); } /* indirect call */
    }

    edx = eax;
    ecx = esp + 0xD8;
    eax = esp + 0x1B0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010AE25u); RECOMP_ABI_CALL(0x000EA4B0u, lfn(0x000EA4B0u)); /* LookAway__7CMatrixFRC7CVectorRC7CVectorRC7CVector */

    ecx = MEM32(0x2F6830);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0010AE30u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010AE2Du); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x34) = ecx;
    ecx = esp + 0xF0;
    PUSH32(esp, ecx);
    MEM32(esp + 0x3C) = edx;
    edx = esp + 0x1A8;
    PUSH32(esp, edx);
    MEM32(esp + 0x44) = eax;
    PUSH32(esp, 0);
    eax = esp + 0x1BC;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010AE63u); RECOMP_ABI_CALL(0x000EA120u, lfn(0x000EA120u)); /* GetEuler__7CMatrixFUiR7CVectorR7CVector */

    ecx = MEM32(esp + 0xF0);
    edx = MEM32(esp + 0xF4);
    eax = MEM32(esp + 0xF8);
    MEM32(esp + 0xC0) = ecx;
    MEM32(esp + 0xC4) = edx;
    edx = esp + 0xC0;
    esi = 0x206A88;
    ecx = esp + 0x1B0;
    MEM32(esp + 0xC8) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010AEA5u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    eax = MEM32(ebx + 0xC);
    edx = MEM32(ebx + 0x78);
    ecx = MEM32(eax + 0x8C);
    esi = MEM32(ecx);
    edi = esp + 0x240;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    eax = eax + 0x70;
    edi = esp + 0x168;
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(esi + 0x60); PUSH32(esp, 0x0010AECBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010AEC8u); } /* indirect call */
    }

    eax = MEM32(esp + 0x164);
    edi = 0; /* xor self */
    if (eax != edi) goto loc_0010AEE4; /* jne: not equal / not zero */

    eax = esp + 0x240;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010AEE4u); RECOMP_ICALL_SAFE(0x000D6A10u, _icall_esp); /* GetAttachPoint__7CRenderF6CCRC32RiP7CMatrix */ /* manual call 0x000D6A10 */
    }

loc_0010AEE4: ;
    esi = MEM32(0x2F67F8);
    ecx = MEM32(esp + 0x270);
    edx = MEM32(esp + 0x274);
    eax = MEM32(esp + 0x278);
    MEM32(esp + 0x98) = ecx;
    MEM32(esp + 0x9C) = edx;
    MEM32(esp + 0xA0) = eax;
    MEM32(esp + 0xB0) = 0x3F800000;
    MEM32(esp + 0xB4) = 0x3F800000;
    MEM32(esp + 0xB8) = 0x3F800000;
    if (esi == edi) goto loc_0010AFDB; /* je: equal / zero */

    edx = esp + 0x98;
    eax = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010AF4Bu); RECOMP_ICALL_SAFE(0x000EBF30u, _icall_esp); /* ReadFOW__11GFOWManagerFR7CVector */ /* manual call 0x000EBF30 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0010AF85; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(ebx + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010BCAC; /* je: equal / zero */

    ecx = MEM32(esi + 0x80);
    edx = MEM32(esi + 0x84);
    eax = MEM32(esi + 0x88);
    goto loc_0010AFC6;

loc_0010AF85: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010AF9D; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x70);
    edx = MEM32(esi + 0x74);
    eax = MEM32(esi + 0x78);
    goto loc_0010AFC6;

loc_0010AF9D: ;
    fp_push(MEMF(ebx + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010BCAC; /* je: equal / zero */

    ecx = MEM32(esi + 0x90);
    edx = MEM32(esi + 0x94);
    eax = MEM32(esi + 0x98);

loc_0010AFC6: ;
    MEM32(esp + 0xB0) = ecx;
    MEM32(esp + 0xB4) = edx;
    MEM32(esp + 0xB8) = eax;

loc_0010AFDB: ;
    ecx = ebx + 0x7C;
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x20) = eax;
    MEM32(esp + 0x24) = ecx;
    ecx = esp + 0x240;
    eax = esp + 0x1C;
    MEM32(esp + 0x270) = 0;
    MEM32(esp + 0x274) = 0;
    MEM32(esp + 0x278) = 0;
    MEM32(esp + 0x1C) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010B023u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1D4)); /* fld float */
    fp_push(MEMF(esp + 0x1D8)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x1D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1D0)); /* fmul dword ptr [esp + 0x1d0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x1D0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x98)); /* fsub dword ptr [esp + 0x98] */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x9C)); /* fsub dword ptr [esp + 0x9c] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA0)); /* fsub dword ptr [esp + 0xa0] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    ecx = esp + 0x1C;
    eax = esp + 0x68;
    edx = esp + 0x74;
    MEMF(esp + 0x2C) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x74)); /* fmul dword ptr [esp + 0x74] */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520E8)); /* fmul dword ptr [0x2520e8] */
    fp_top() = sin(fp_top()); /* fsin */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010B15Eu); RECOMP_ICALL_SAFE(0x000D6A50u, _icall_esp); /* manual call 0x000D6A50 */
    }

    fp_push(MEMF(esp + 0x68)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x70)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x70] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0010B17E; /* jp: parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x6C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x6c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0010B17E; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F48)); /* fsub dword ptr [0x251f48] */

loc_0010B17E: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    ecx = esp + 0x68;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x6C)); /* fmul dword ptr [esp + 0x6c] */
    eax = esp + 0x18C;
    fp_push(MEMF(esp + 0x70)); /* fld float */
    edx = esp + 0x74;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x70)); /* fmul dword ptr [esp + 0x70] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x70)); /* fmul dword ptr [esp + 0x70] */
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010B1CEu); RECOMP_ICALL_SAFE(0x000D6A50u, _icall_esp); /* manual call 0x000D6A50 */
    }

    ebx = MEM32(ebx + 0x74);
    if (ebx == edi) goto loc_0010BCAC; /* je: equal / zero */

loc_0010B1E0: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0010BC9E; /* jnp: not parity */

    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0010BC9E; /* je: equal / zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010B20Fu); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x88)); /* fsub dword ptr [ebx + 0x88] */
    fp_push(MEMF(ebx + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x88)); /* fsub dword ptr [ebx + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    eax = eax & edx;
    MEM32(esp + 0x18) = eax;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    edx = 0xC02;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    eax = ecx;
    eax = (uint32_t)(((int32_t)(eax)) >> ((0x1F) & 31u));
    eax = ~eax;
    eax = eax & ecx;
    ecx = MEM32(ebx + 0x7C);
    MEM32(esp + 0x28) = eax;
    eax = 0; /* xor self */
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_0010B273; /* je: equal / zero */

    eax = 1;

loc_0010B273: ;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_0010B27B; /* je: equal / zero */

    eax = eax | 2;

loc_0010B27B: ;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0010B28F; /* je: equal / zero */

    edx = 0xC12;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_0010B28F; /* je: equal / zero */

    edx = 0x1C12;

loc_0010B28F: ;
    fp_push(MEMF(0x26AABC)); /* fld float */
    eax = eax & 0x7C3;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    ecx = 1;
    MEM16(0x2FA04A) = LO16(eax);
    MEM32(0x26AADC) = ecx;
    MEM32(0x2FB7F0) = edi;
    MEM32(0x2FB7F8) = edi;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM16(0x2FA042) = LO16(edi);
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    MEM16(0x2FA048) = LO16(ecx);
    MEM32(0x2D3F9C) = edi;
    MEM32(0x2D3F94) = edi;
    ecx = 0x17;
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEM8(0x2FA2D9) = 0;
    MEM16(0x2FA2DA) = LO16(edx);
    rep_movs<uint32_t>(); /* rep movsd */
    MEM8(0x2D3F98) = 1;
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0010B31F; /* jnp: not parity */

    MEM32(0x2FA328) = 0x3F800000;
    MEM8(0x2D3F98) = 1;

loc_0010B31F: ;
    eax = MEM32(ebx + 0x94);
    if (MEM32(0x2FA32C) == eax) goto loc_0010B339; /* je: equal / zero */

    MEM32(0x2FA32C) = eax;
    MEM8(0x2D3F98) = 1;

loc_0010B339: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    esi = MEM32(esp + 0x148);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x28)); /* fsub dword ptr [esp + 0x28] */
    eax = MEM32(esi + 0x8C);
    MEM32(0x2D3F90) = eax;
    eax = esp + 0x280;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010B36Cu); RECOMP_ICALL_SAFE(0x001156F0u, _icall_esp); /* manual call 0x001156F0 */
    }

    edx = MEM32(eax);
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x40) = edx;
    edx = MEM32(eax + 8);
    eax = MEM32(eax + 0xC);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0x4C) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = ebx + 0x10;
    eax = esp + 0x294;
    MEM32(esp + 0x4C) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010B39Bu); RECOMP_ICALL_SAFE(0x001156F0u, _icall_esp); /* manual call 0x001156F0 */
    }

    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0xC)); /* fadd dword ptr [eax + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x144)); /* fmul dword ptr [esp + 0x144] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB0)); /* fmul dword ptr [esp + 0xb0] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB4)); /* fmul dword ptr [esp + 0xb4] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xB8)); /* fmul dword ptr [esp + 0xb8] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x2C)); /* fmul dword ptr [ebx + 0x2c] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x30)); /* fmul dword ptr [ebx + 0x30] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x50)); /* fmul dword ptr [ebx + 0x50] */
    MEMF(esp + 0xE4) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xE4);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEM32(esp + 0xCC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x54)); /* fmul dword ptr [ebx + 0x54] */
    MEMF(esp + 0xE8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xE8);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEM32(esp + 0xD0) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x58)); /* fmul dword ptr [ebx + 0x58] */
    MEMF(esp + 0xEC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xEC);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM32(esp + 0xD4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x5C)); /* fmul dword ptr [ebx + 0x5c] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x60)); /* fmul dword ptr [ebx + 0x60] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x64)); /* fmul dword ptr [ebx + 0x64] */
    MEMF(esp + 0x200) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xE4)); /* fadd dword ptr [esp + 0xe4] */
    MEMF(esp + 0xCC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xD0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0xD0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    SET_LO8(eax, MEM8(ebx + 0x7C));
    fp_push(MEMF(esp + 0xD4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x200)); /* fadd dword ptr [esp + 0x200] */
    MEMF(esp + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x38)); /* fmul dword ptr [ebx + 0x38] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x44)); /* fmul dword ptr [ebx + 0x44] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x3C)); /* fmul dword ptr [ebx + 0x3c] */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x48)); /* fmul dword ptr [ebx + 0x48] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0010B87B; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x2C)); /* fld float */
    edx = esp + 0xCC;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    esi = 0x206A88;
    ecx = esp + 0x1B0;
    MEM32(esp + 0x94) = 0;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    MEM32(esp + 0x88) = 0;
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEMF(esp + 0x90) = (float)fp_top(); /* fst */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010B542u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    eax = MEM32(ebx + 0x6C);
    MEM32(esp + 0xC0) = 0;
    MEM32(esp + 0xC4) = 0;
    MEM32(esp + 0xC8) = 0;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0010B578; /* je: equal / zero */

    edx = MEM32(esp + 0xF0);
    MEM32(esp + 0xC0) = edx;

loc_0010B578: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0010B58A; /* je: equal / zero */

    ecx = MEM32(esp + 0xF4);
    MEM32(esp + 0xC4) = ecx;

loc_0010B58A: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_0010B59C; /* je: equal / zero */

    edx = MEM32(esp + 0xF8);
    MEM32(esp + 0xC8) = edx;

loc_0010B59C: ;
    edx = esp + 0xC0;
    esi = 0x206A88;
    ecx = esp + 0x2A0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010B5B4u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    eax = esp + 0x2A0;
    PUSH32(esp, eax);
    ecx = esp + 0x1B4;
    PUSH32(esp, ecx);
    edx = esp + 0x1B8;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010B5D1u); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

    ecx = esp + 0x1B0;
    eax = esp + 0x8C;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010B5E4u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    ecx = esp + 0x1B0;
    eax = esp + 0x80;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010B5F7u); RECOMP_ICALL_SAFE(0x00056340u, _icall_esp); /* manual call 0x00056340 */
    }

    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    eax = MEM32(0x2FB7F0);
    esi = 0; /* xor self */
    MEM32(0x2FB800) = eax;
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2DFF7C) = esi;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    MEM32(0x2DFF80) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(0x2DFF84) = 0x3F800000;
    MEM32(0x2FB7FC) = esi;
    MEM32(0x2D3F9C) = esi;
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x80)); /* fld float */
    MEM32(0x2DFF88) = esi;
    fp_push(MEMF(esp + 0x34)); /* fld float */
    MEM32(0x2DFF8C) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x16C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x170) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x98)); /* fadd dword ptr [esp + 0x98] */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x16C)); /* fadd dword ptr [esp + 0x16c] */
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x170)); /* fadd dword ptr [esp + 0x170] */
    MEMF(esp + 0xE0) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x8C)); /* fadd dword ptr [esp + 0x8c] */
    MEMF(esp + 0x158) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x158);
    fp_push(MEMF(esp + 0x90)); /* fld float */
    MEM32(esp + 0x1C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x15C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x15C);
    fp_push(MEMF(esp + 0x94)); /* fld float */
    MEM32(esp + 0x20) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xE0)); /* fadd dword ptr [esp + 0xe0] */
    edx = esp + 0x1C;
    MEMF(esp + 0x160) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x160);
    MEM32(esp + 0x24) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010B722u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x80)); /* fadd dword ptr [esp + 0x80] */
    MEMF(esp + 0x14C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x84)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x150) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xE0)); /* fadd dword ptr [esp + 0xe0] */
    MEMF(esp + 0x154) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x150);
    ecx = MEM32(esp + 0x14C);
    eax = MEM32(esp + 0x154);
    MEM32(esp + 0x20) = edx;
    edx = esp + 0x1C;
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x24) = eax;
    MEM32(0x2DFF88) = 0x3F800000;
    MEM32(0x2DFF8C) = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010B791u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x8C)); /* fsub dword ptr [esp + 0x8c] */
    MEM32(0x2DFF88) = 0x3F800000;
    MEM32(0x2DFF8C) = 0x3F800000;
    MEMF(esp + 0x120) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x120);
    fp_push(MEMF(esp + 0x90)); /* fld float */
    MEM32(esp + 0x1C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esp + 0x124) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x124);
    fp_push(MEMF(esp + 0xE0)); /* fld float */
    MEM32(esp + 0x20) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x94)); /* fsub dword ptr [esp + 0x94] */
    edx = esp + 0x1C;
    MEMF(esp + 0x128) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x128);
    MEM32(esp + 0x24) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010B804u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x80)); /* fsub dword ptr [esp + 0x80] */
    MEM32(0x2DFF88) = esi;
    MEM32(0x2DFF8C) = 0x3F800000;
    MEMF(esp + 0xFC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xFC);
    MEM32(esp + 0x1C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x84)); /* fsub dword ptr [esp + 0x84] */
    MEMF(esp + 0x100) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x100);
    fp_push(MEMF(esp + 0xE0)); /* fld float */
    MEM32(esp + 0x20) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x88)); /* fsub dword ptr [esp + 0x88] */
    edx = esp + 0x1C;
    MEMF(esp + 0x104) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x104);
    MEM32(esp + 0x24) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010B871u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010B876u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    goto loc_0010BC82;

loc_0010B87B: ;
    eax = MEM32(esi + 0x68);
    fp_push(MEMF(eax + 0x58)); /* fld float */
    fp_push(MEMF(esp + 0x18C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_push(MEMF(esp + 0x190)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    fp_push(MEMF(esp + 0x194)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEMF(esp + 0x224) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEMF(esp + 0x180) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_push(MEMF(esp + 0x224)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEMF(esp + 0x188) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x180)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xA4);
    MEM32(esp + 0x8C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xA8);
    fp_push(MEMF(esp + 0x188)); /* fld float */
    MEM32(esp + 0x90) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xAC);
    MEM32(esp + 0x94) = ecx;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 0x58)); /* fld float */
    MEM32(0x2DFF84) = 0x3F800000;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x68)); /* fmul dword ptr [esp + 0x68] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x6C)); /* fmul dword ptr [esp + 0x6c] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x70)); /* fmul dword ptr [esp + 0x70] */
    MEMF(esp + 0x20C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEMF(esp + 0x174) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    fp_push(MEMF(esp + 0x20C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    MEMF(esp + 0x17C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x174)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x5C);
    MEM32(esp + 0x80) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x60);
    fp_push(MEMF(esp + 0x17C)); /* fld float */
    MEM32(esp + 0x84) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    eax = 0; /* xor self */
    MEM32(0x2FB7FC) = eax;
    MEM32(0x2FB800) = eax;
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x64);
    MEM32(0x2DFF7C) = eax;
    fp_pop(); /* fstp st(0) */
    MEM32(0x2DFF80) = eax;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    MEM32(esp + 0x88) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(0x2D3F9C) = eax;
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x80)); /* fld float */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    MEM32(0x2DFF88) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEM32(0x2DFF8C) = 0;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x19C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp + 0x1A0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x98)); /* fadd dword ptr [esp + 0x98] */
    MEMF(esp + 0x74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x9C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x19C)); /* fadd dword ptr [esp + 0x19c] */
    MEMF(esp + 0x78) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xA0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1A0)); /* fadd dword ptr [esp + 0x1a0] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA4)); /* fsub dword ptr [esp + 0xa4] */
    MEMF(esp + 0x210) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xA8)); /* fsub dword ptr [esp + 0xa8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xAC)); /* fsub dword ptr [esp + 0xac] */
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x210)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x5C)); /* fsub dword ptr [esp + 0x5c] */
    MEMF(esp + 0x138) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x138);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEM32(esp + 0x1C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x60)); /* fsub dword ptr [esp + 0x60] */
    edx = esp + 0x1C;
    MEMF(esp + 0x13C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x13C);
    MEM32(esp + 0x20) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x64)); /* fsub dword ptr [esp + 0x64] */
    MEMF(esp + 0x140) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x140);
    MEM32(esp + 0x24) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010BAFBu); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    fp_push(MEMF(esp + 0x74)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA4)); /* fadd dword ptr [esp + 0xa4] */
    MEM32(0x2DFF88) = 0x3F800000;
    MEM32(0x2DFF8C) = 0;
    MEMF(esp + 0x234) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xA8)); /* fadd dword ptr [esp + 0xa8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_push(MEMF(esp + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xAC)); /* fadd dword ptr [esp + 0xac] */
    MEMF(esp + 0x2C) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x234)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x5C)); /* fsub dword ptr [esp + 0x5c] */
    MEMF(esp + 0x108) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x108);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEM32(esp + 0x1C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x60)); /* fsub dword ptr [esp + 0x60] */
    edx = esp + 0x1C;
    MEMF(esp + 0x10C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10C);
    MEM32(esp + 0x20) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x64)); /* fsub dword ptr [esp + 0x64] */
    MEMF(esp + 0x110) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x110);
    MEM32(esp + 0x24) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010BB91u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x228) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0x228)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x5C)); /* fadd dword ptr [esp + 0x5c] */
    MEMF(esp + 0x114) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x60)); /* fadd dword ptr [esp + 0x60] */
    MEMF(esp + 0x118) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x64)); /* fadd dword ptr [esp + 0x64] */
    edx = MEM32(esp + 0x114);
    MEMF(esp + 0x11C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x118);
    ecx = MEM32(esp + 0x11C);
    MEM32(esp + 0x1C) = edx;
    edx = esp + 0x1C;
    MEM32(esp + 0x20) = eax;
    MEM32(esp + 0x24) = ecx;
    MEM32(0x2DFF88) = 0x3F800000;
    MEM32(0x2DFF8C) = 0x3F800000;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010BC06u); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x1A4) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2DFF88) = 0;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEM32(0x2DFF8C) = 0x3F800000;
    fp_push(MEMF(esp + 0x1A4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x5C)); /* fadd dword ptr [esp + 0x5c] */
    MEMF(esp + 0x12C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x12C);
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEM32(esp + 0x1C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x60)); /* fadd dword ptr [esp + 0x60] */
    edx = esp + 0x1C;
    MEMF(esp + 0x130) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x130);
    MEM32(esp + 0x20) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x64)); /* fadd dword ptr [esp + 0x64] */
    MEMF(esp + 0x134) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x134);
    MEM32(esp + 0x24) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010BC7Bu); RECOMP_ICALL_SAFE(0x001310E0u, _icall_esp); /* manual call 0x001310E0 */
    }

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010BC80u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    esi = 0; /* xor self */

loc_0010BC82: ;
    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_0010BC9C; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = esi;

loc_0010BC9C: ;
    edi = 0; /* xor self */

loc_0010BC9E: ;
    ebx = MEM32(ebx + 0x98);
    if (ebx != edi) goto loc_0010B1E0; /* jne: not equal / not zero */

loc_0010BCAC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x0010ADA0); return; } /* ret */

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

/* 0x0010ACB0  GKeyedFlare::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0010ACB0(void)
{
    avpe_verify_enter(0x0010ACB0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x90, [](uint32_t mem) -> uint32_t {
        uint32_t v10ACE7 = 0;
        uint32_t v10ACFE = 0;
        gcall_at(0x0010ACD8, 0x000D7C60, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x2115AC;   /* GEffect vtable */
        if (!g_ClassTableBuild()) {
            v10ACE7 = m32(mem + 0x64);
            if (v10ACE7) {
                m32(0x2F6780)++;
            }
        }
        m32(mem) = 0x212364;   /* GKeyedFlare vtable */
        if (!g_ClassTableBuild()) {
            v10ACFE = m32(mem + 0x74);
            if (!v10ACFE) {
                gcall_at(0x0010AD0C, 0x000D6E60, 0, {}, regs().set(ECX, mem).set(ESI, mem));   /* GObject::Destroy() */
            }
        }
        return mem;
    });
    avpe_probe_note_va(0x0010ACB0, r);
    ret(r, 12);
    avpe_verify_exit(0x0010ACB0);
}

/* 0x0010AD30  GKeyedFlare::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0010AD30(void)
{
    avpe_verify_enter(0x0010AD30);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74C8, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0010AD30);
}

/* 0x0010BCC0  GKeyedFlare::Eject(CRender *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0010BCC0(void)
{
    avpe_verify_enter(0x0010BCC0);
    uint32_t self = reg(ECX);
    uint32_t r10BCC2 = gcall(m32(m32(self) + 0x8), 0, {}, regs().set(ECX, self));
    ret(r10BCC2, 4);
    avpe_verify_exit(0x0010BCC0);
}

/* 0x0010BCD0  GKeyedFlare::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0010BCD0[] = {
    {AVPE_STR(0x00213838, "pParticle"), 4, 33, 0x74, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00213944, "ParentAttach"), 4, 1, 0x78, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x0024C628, "Offset.X"), 4, 1, 0x7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C61C, "Offset.Y"), 4, 1, 0x80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C610, "Offset.Z"), 4, 1, 0x84, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024A250, "FOWMode"), 4, 1, 0x88, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213900, "RendPriority"), 4, 1, 0x8C, AVPE_STR(0x00216374, "DWORD")},
};
void sub_0010BCD0(void)
{
    avpe_verify_enter(0x0010BCD0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0010BCDE, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0010BCD0);
    ret(n, 4);
    avpe_verify_exit(0x0010BCD0);
}

/* 0x0016F600  static initialiser: GKeyedFlare class id = GObject::AddClassId("GKeyedFlare", Create, 0x4808000, ...) */
void sub_0016F600(void)
{
    avpe_verify_enter(0x0016F600);
    m32(0x002F74C8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00212A68, "GKeyedFlare"), 0x0010ACB0, 0x4808000, 0x002CCA18});
    ret_void(0);
    avpe_verify_exit(0x0016F600);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
