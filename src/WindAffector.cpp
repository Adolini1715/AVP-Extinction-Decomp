/* AVPE-INDEX BEGIN
 * WindAffector.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 2, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x001133E0  GWindAffector::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00113430  GWindAffector::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00113460  sub_00113460                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x001134B0  sub_001134B0                                             [lifted]  [in: ecx; pops 4]
 *   0x00113500  GWindAffector::Process()                                 [lifted]  [in: ecx; pops 0]
 *   0x001135F0  GWindAffector::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x0016F6C0  sub_0016F6C0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00113460  (eax) constructor: the base part (0xD7C60), the vtables;
 * outside the editor counts an active affector (+0x64, 0x2F6780) and
 * picks its strength between +0x74 and +0x78 at random (+0x84). */
void sub_00113460(void)
{
    avpe_verify_enter(0x00113460);
    const uint32_t self = reg(EAX);
    {
        GuestPush s{g_esi};
        gcall_at(0x00113468, 0x000D7C60, 0, {}, regs().set(ESI, self));
        const uint32_t ed = m32(0x0026B410);
        m32(self) = 0x002115AC;
        if (!ed && m32(self + 0x64)) {
            g_ecx = m32(self + 0x64);
            m32(0x002F6780) += 1;
        }
        m32(self) = 0x00211DEC;
        if (!ed) {
            gcall_at(0x00113498, 0x00027630, 4, {0x3F800000}, regs().set(ESI, self));
            const double r = fpop();
            m32(self + 0x84) = hand::Fb((float)(r * ((double)mf(self + 0x78) - mf(self + 0x74)) + mf(self + 0x74)));
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x00113460);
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
/* 0x00113500  Process__13GWindAffectorFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00113500(void)
{
    avpe_verify_enter(0x00113500);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x14;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    esi = MEM32(edi + 0xC);
    if (esi == 0) goto loc_001135DD; /* je: equal / zero */

    if (esi == 0x27CF58) goto loc_001135DD; /* je: equal / zero */

    eax = MEM32(edi + 0x68);
    if (eax != 0) goto loc_0011352D; /* jne: not equal / not zero */

    edx = esi + 0x70;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0011352Du); RECOMP_ICALL_SAFE(0x000DACD0u, _icall_esp); /* manual call 0x000DACD0 */
    }

loc_0011352D: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x00113534u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00113531u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x10) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x14) = edx;
    eax = MEM32(eax + 8);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(0x2F67E4);
    if (eax == 0) goto loc_001135C9; /* je: equal / zero */

    fp_push(MEMF(0x2F68A0)); /* fld float */
    MEM32(esp + 8) = 0x3F800000;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x84)); /* fmul dword ptr [edi + 0x84] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x4C)); /* fsub dword ptr [eax + 0x4c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0011358B; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */
    MEM32(esp + 8) = 0xBF800000u;

loc_0011358B: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FA4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251fa4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001135AC; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(MEMF(0x251FA0) - fp_top()); /* fsubr dword ptr [0x251fa0] */

loc_001135AC: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001135BD; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */

loc_001135BD: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x18) - fp_top()); /* fsubr dword ptr [esp + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_001135C9: ;
    edx = MEM32(esi);
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x5C); PUSH32(esp, 0x001135D5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001135D2u); } /* indirect call */
    }

    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp = esp + 0x14;
    esp += 4; { avpe_verify_exit(0x00113500); return; } /* ret */

loc_001135DD: ;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x001135E4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001135E1u); } /* indirect call */
    }

    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp = esp + 0x14;
    esp += 4; { avpe_verify_exit(0x00113500); return; } /* ret */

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

/* 0x001133E0  GWindAffector::Create (generated: tools/classgen.py) */
void sub_001133E0(void)
{
    avpe_verify_enter(0x001133E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x88, classgen::CallConstructor{0x00113460, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x001133E0, r);
    ret(r, 12);
    avpe_verify_exit(0x001133E0);
}

/* 0x00113430  GWindAffector::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00113430(void)
{
    avpe_verify_enter(0x00113430);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74E0, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00113430);
}

/* 0x001134B0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001134B0(void)
{
    avpe_verify_enter(0x001134B0);
    uint32_t self = reg(ECX);
    uint32_t v1134C2 = 0;
    uint32_t v1134CE = 0;
    m32(self) = 0x2115AC;   /* GEffect vtable */
    if (!g_ClassTableBuild()) {
        v1134C2 = m32(self + 0x68);
        if (v1134C2) {
            { GuestFrame pushed(4); gcall_at(0x001134CE, 0x000DACF0, 0, {}, regs().set(ECX, self).set(EDX, self).set(ESI, v1134C2)); }   /* GEffect::~GEffect() */
        }
        v1134CE = m32(self + 0x64);
        m32(self + 0x68) = 0;
        m32(self) = 0x250D54;   /* GObject vtable */
        if (v1134CE) {
            m32(0x2F6780)--;
        }
    } else {
        m32(self) = 0x250D54;   /* GObject vtable */
    }
    ret(self, 4);
    avpe_verify_exit(0x001134B0);
}

/* 0x001135F0  GWindAffector::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_001135F0[] = {
    {AVPE_STR(0x00212584, "RotateRateMin"), 4, 1, 0x74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212574, "RotateRateMax"), 4, 1, 0x78, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212564, "MinAnimSpeed"), 4, 1, 0x7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212554, "MaxAnimSpeed"), 4, 1, 0x80, AVPE_STR(0x0021637C, "float")},
};
void sub_001135F0(void)
{
    avpe_verify_enter(0x001135F0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x001135FE, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_001135F0);
    ret(n, 4);
    avpe_verify_exit(0x001135F0);
}

/* 0x0016F6C0  static initialiser: GWindAffector class id = GObject::AddClassId("GWindAffector", Create, 0x4008000, ...) */
void sub_0016F6C0(void)
{
    avpe_verify_enter(0x0016F6C0);
    m32(0x002F74E0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00212594, "GWindAffector"), 0x001133E0, 0x4008000, 0x002CCA00});
    ret_void(0);
    avpe_verify_exit(0x0016F6C0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
