/* AVPE-INDEX BEGIN
 * KeyedFader.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 2, sinit-class 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000FF710  GKeyedFader::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000FF760  GKeyedFader::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000FF780  sub_000FF780                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x000FF810  GKeyedFader::~GKeyedFader()                              [verified] [in: ecx; pops 4]
 *   0x000FF820  sub_000FF820                                             [verified] [in: ecx; pops 0]
 *   0x000FF870  GKeyedFader::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x000FFAB0  GKeyedFader::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x0016F540  sub_0016F540                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000FF780  (edi) constructor: the task base, the vtable; outside the
 * editor a fader with no key (+0x34) destroys itself; else a fade length
 * (+0x38 when not positive) from the range (+0x88, 0x1156A0) and its rate
 * (+0x3C = 1 / length). Returns edi. */
void sub_000FF780(void)
{
    avpe_verify_enter(0x000FF780);
    const uint32_t self = reg(EDI);
    const double a = mf(self + 0x2C), b = mf(0x00251FC4);
    m32(self) = 0x00250D54;
    g_eax = hand::Sw(g_eax, a, b);
    if (a > b)
        m32(self + 0x2C) = 0;
    if (m32(self + 0x28)) {
        g_eax = m32(0x002070C8);
        m32(self + 0x2C) = g_eax;
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x00210EA4;
    if (!m32(0x0026B410)) {
        const uint32_t k = m32(self + 0x34);
        g_ecx = k;
        if (!k) {
            gcall_at(0x000FF7D0, 0x000D6E60, 0, {}, regs().set(ECX, self));
        } else {
            const double l = mf(self + 0x38), z = mf(0x00251EF8);
            g_eax = hand::Sw(g_eax, l, z);
            if (!(l > z) && l == l) {
                GuestPush s{g_esi};
                gcall_at(0x000FF7EF, 0x001156A0, 0, {}, regs().set(ESI, k + 0x88));
                const double r = fpop();
                m32(self + 0x38) = hand::Fb((float)r);
                m32(self + 0x40) = 0;
                m32(self + 0x3C) = hand::Fb((float)((double)mf(0x00251F00) / r));
            }
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x000FF780);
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
/* 0x000FF870  Process__11GKeyedFaderFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000FF870(void)
{
    avpe_verify_enter(0x000FF870);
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
    esp = esp - 0x18;
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x34);
    PUSH32(esp, edi);
    MEM32(esp + 0x10) = 0;
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x18) = 0;
    MEM32(esp + 0x1C) = 0;
    if (eax != 0) goto loc_000FF8B1; /* jne: not equal / not zero */

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000FF8A9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FF8A6u); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000FF870); return; } /* ret */

loc_000FF8B1: ;
    ecx = MEM32(0x2F68A4);
    MEM32(esp + 8) = ecx;
    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000FF9D3; /* jnp: not parity */

loc_000FF8D0: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x40)); /* fadd dword ptr [esi + 0x40] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x38)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x38] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000FF9FF; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x38)); /* fld float */
    edx = MEM32(esi + 0x34);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x40)); /* fsub dword ptr [esi + 0x40] */
    MEM32(esi + 0x40) = 0;
    edi = MEM32(edx + 0x98);
    fp_top() = RECOMP_FP_PC(MEMF(esp + 8) - fp_top()); /* fsubr dword ptr [esp + 8] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    if (edi == 0) goto loc_000FFA0B; /* je: equal / zero */

    MEM32(esi + 0x34) = edi;
    fp_push(MEMF(edi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000FF92C; /* jp: parity */

    fp_push(MEMF(edi + 0x88)); /* fld float */
    goto loc_000FF9AE;

loc_000FF92C: ;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    ecx = ZX8(HI8(eax));
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    edx = ZX8(LO8(eax));
    MEM32(0x2CC284) = eax;
    ecx = ecx + MEM32(edx * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0xC) = eax;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    if ((int32_t)eax >= 0) goto loc_000FF972; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_000FF972: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = MEM32(edi + 0x90);
    MEMF(esp + 0xC) = (float)fp_top(); /* fst */
    if (eax == 0x3F800000) goto loc_000FF99A; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_push(MEMF(edi + 0x90)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FF99Au); RECOMP_ABI_CALL(0x0014F7E4u, lfn(0x0014F7E4u)); /* call 0x0014F7E4 */

loc_000FF99A: ;
    fp_push(MEMF(edi + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x88)); /* fsub dword ptr [edi + 0x88] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x88)); /* fadd dword ptr [edi + 0x88] */

loc_000FF9AE: ;
    MEMF(esi + 0x38) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    MEMF(esi + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000FF8D0; /* jp: parity */

loc_000FF9D3: ;
    edi = MEM32(esi + 0x34);
    if (TEST_NZ(((uint32_t)(MEM8(edi + 0x6C)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000FFA1A; /* jne: not equal / not zero */

    ecx = MEM32(0x2F6880);
    if (ecx == 0) goto loc_000FFAA7; /* je: equal / zero */

    eax = MEM32(esi + 0x60);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esi + 0x50;
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FF9F7u); RECOMP_ICALL_SAFE(0x000DB370u, _icall_esp); /* manual call 0x000DB370 */
    }

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000FF870); return; } /* ret */

loc_000FF9FF: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x40)); /* fadd dword ptr [esi + 0x40] */
    MEMF(esi + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000FF9D3;

loc_000FFA0B: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000FFA12u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FFA0Fu); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000FF870); return; } /* ret */

loc_000FFA1A: ;
    fp_push(MEMF(esi + 0x40)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x3C)); /* fmul dword ptr [esi + 0x3c] */
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FFA2Eu); RECOMP_ICALL_SAFE(0x000EEE20u, _icall_esp); /* manual call 0x000EEE20 */
    }

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    eax = MEM32(0x2F6880);
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10)); /* fmul dword ptr [edi + 0x10] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi)); /* fmul dword ptr [edi] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x14)); /* fmul dword ptr [edi + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 8)); /* fmul dword ptr [edi + 8] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x18)); /* fmul dword ptr [edi + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0xC)); /* fmul dword ptr [edi + 0xc] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x1C)); /* fmul dword ptr [edi + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_000FFAA7; /* je: equal / zero */

    ecx = MEM32(esp + 0xC);
    ecx = ecx + 0xB4C00000u;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    eax = esp + 0x18;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FFAA7u); RECOMP_ICALL_SAFE(0x000DB370u, _icall_esp); /* manual call 0x000DB370 */
    }

loc_000FFAA7: ;
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000FF870); return; } /* ret */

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

/* 0x000FF710  GKeyedFader::Create (generated: tools/classgen.py) */
void sub_000FF710(void)
{
    avpe_verify_enter(0x000FF710);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x70, classgen::CallConstructor{0x000FF780, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000FF710, r);
    ret(r, 12);
    avpe_verify_exit(0x000FF710);
}

/* 0x000FF760  GKeyedFader::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000FF760(void)
{
    avpe_verify_enter(0x000FF760);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74B0}, 0x00014250), 4);
    avpe_verify_exit(0x000FF760);
}

/* 0x000FF810  GKeyedFader::~GKeyedFader(): the same code as its twins in notes/twins.md row S13 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000FF810(void)
{
    avpe_verify_enter(0x000FF810);
    uint32_t self = reg(ECX);
    gcall_at(0x000FF815, 0x000FF820, 0, {}, regs().set(ECX, self));
    ret(self, 4);
    avpe_verify_exit(0x000FF810);
}

/* 0x000FF820  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000FF820(void)
{
    avpe_verify_enter(0x000FF820);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vFF82F = 0;
    uint32_t vFF838 = 0;
    uint32_t vFF83B = 0;
    m32(self) = 0x210EA4;   /* GKeyedFader vtable */
    if (!g_ClassTableBuild()) {
        vFF82F = m32(0x2F6880);
        if (vFF82F) {
            vFF838 = m32(self + 0x60);
            vFF83B = m32(0x2FFDEC);
            m32(vFF83B + 0x40) = m32(self + 0x50);
            m32(vFF83B + 0x44) = m32(self + 0x54);
            m32(vFF83B + 0x48) = m32(self + 0x58);
            m32(vFF83B + 0x4C) = m32(self + 0x5C);
            m32(vFF83B + 0x50) = vFF838;
        }
    }
    m32(self) = 0x250D54;   /* GObject vtable */
    if (!g_ClassTableBuild() && !vFF82F) {
        result = 0;
    }
    if (!g_ClassTableBuild() && vFF82F) {
        result = vFF838;
    }
    if (g_ClassTableBuild()) {
        result = g_ClassTableBuild();
    }
    ret(result, 0);
    avpe_verify_exit(0x000FF820);
}

/* 0x000FFAB0  GKeyedFader::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000FFAB0[] = {
    {AVPE_STR(0x00213838, "pParticle"), 4, 33, 0x34, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00249E88, "LifeSpan"), 4, 1, 0x38, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002130E8, "OOLifeSpan"), 4, 1, 0x3C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022B0F0, "LifeUsed"), 4, 1, 0x40, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002130D8, "DestroyFade.Red"), 4, 1, 0x50, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002130C4, "DestroyFade.Green"), 4, 1, 0x54, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002130B0, "DestroyFade.Blue"), 4, 1, 0x58, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021309C, "DestroyFade.Alpha"), 4, 1, 0x5C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021308C, "DestroyStyle"), 4, 1, 0x60, AVPE_STR(0x00216384, "int")},
};
void sub_000FFAB0(void)
{
    avpe_verify_enter(0x000FFAB0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000FFABE, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000FFAB0);
    ret(n, 4);
    avpe_verify_exit(0x000FFAB0);
}

/* 0x0016F540  static initialiser: GKeyedFader class id = GObject::AddClassId("GKeyedFader", Create, 0x6008000, ...) */
void sub_0016F540(void)
{
    avpe_verify_enter(0x0016F540);
    m32(0x002F74B0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002130F4, "GKeyedFader"), 0x000FF710, 0x6008000, 0x002CCA30});
    ret_void(0);
    avpe_verify_exit(0x0016F540);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
