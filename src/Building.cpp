/* AVPE-INDEX BEGIN
 * Building.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00055930  GBuilding::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x00055980  GBuilding::GetParentClassId()                            [verified] [pops 0]
 *   0x00055990  GBuilding::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x000559E0  sub_000559E0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00055A50  GBuilding::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4]
 *   0x00055BE0  GBuilding::Process()                                     [lifted]  [in: ecx; pops 0]
 *   0x00161880  sub_00161880                                             [verified] [pops 0]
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
/* 0x00055BE0  Process__9GBuildingFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00055BE0(void)
{
    avpe_verify_enter(0x00055BE0);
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

    PUSH32(esp, ecx);
    fp_push(MEMF(0x2F689C)); /* fld float */
    PUSH32(esp, edi);
    edi = ecx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x39C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edi + 0x39c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00055BFE; /* jne: not equal / not zero */

    MEM8(edi + 0x398) = 0;

loc_00055BFE: ;
    SET_LO8(eax, MEM8(edi + 0x398));
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x3A4)); /* fsub dword ptr [edi + 0x3a4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x3A0)); /* fmul dword ptr [edi + 0x3a0] */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00055C3D; /* je: equal / zero */

    fp_top() = RECOMP_FP_PC(MEMF(edi + 0x378) - fp_top()); /* fsubr dword ptr [edi + 0x378] */
    MEMF(edi + 0x378) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x330)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x330] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00055C62; /* jp: parity */

    eax = MEM32(edi + 0x330);
    MEM32(edi + 0x378) = eax;
    goto loc_00055C62;

loc_00055C3D: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x378)); /* fadd dword ptr [edi + 0x378] */
    MEMF(edi + 0x378) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x334)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x334] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00055C62; /* jne: not equal / not zero */

    ecx = MEM32(edi + 0x334);
    MEM32(edi + 0x378) = ecx;

loc_00055C62: ;
    MEMF(edi + 0x3A4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x378)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00055C99; /* jp: parity */

    SET_LO8(ecx, MEM8(edi + 0xB4));
    eax = edi + 0x70;
    if (TEST_NZ(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00055C99; /* jne: not equal / not zero */

    edx = MEM32(eax + 4);
    edx = edx | MEM32(eax);
    MEM32(esp + 4) = edx;
    if ((((uint32_t)(edx)) == 0)) goto loc_00055C99; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00055C99u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_00055C99: ;
    fp_push(MEMF(edi + 0x378)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00055CCB; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(edi + 0xB4));
    PUSH32(esp, esi);
    esi = edi + 0x70;
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00055CC5; /* jne: not equal / not zero */

    eax = MEM32(esi + 4);
    eax = eax | MEM32(esi);
    MEM32(esp + 8) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00055CCA; /* jne: not equal / not zero */

loc_00055CC5: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00055CCAu); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

loc_00055CCA: ;
    POP32(esp, esi);

loc_00055CCB: ;
    fp_push(MEMF(edi + 0x378)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    eax = MEM32(edi + 0x344);
    if (TEST_NZ(_fa, _fb)) goto loc_00055CF2; /* jne: not equal / not zero */

    eax = eax & 0xFFFFFFEFu;
    MEM32(edi + 0x344) = eax;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00055BE0); return; } /* ret */

loc_00055CF2: ;
    eax = eax | 0x10;
    MEM32(edi + 0x344) = eax;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00055BE0); return; } /* ret */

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

/* 0x00055930  GBuilding::Create (generated: tools/classgen.py) */
void sub_00055930(void)
{
    avpe_verify_enter(0x00055930);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x3B0, classgen::CallConstructor{0x000559E0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00055930, r);
    ret(r, 12);
    avpe_verify_exit(0x00055930);
}

/* 0x00055980  GBuilding::GetParentClassId (generated: tools/classgen.py) */
void sub_00055980(void)
{
    avpe_verify_enter(0x00055980);
    ret(m32(0x003065B4), 0);
    avpe_verify_exit(0x00055980);
}

/* 0x00055990  GBuilding::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00055990(void)
{
    avpe_verify_enter(0x00055990);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065BC, 0x003065B4, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00055990);
}

/* 0x000559E0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000559E0(void)
{
    avpe_verify_enter(0x000559E0);
    uint32_t in_eax = reg(EAX);
    { GuestFrame pushed(4); gcall_at(0x000559E8, 0x0002FD90, 0, {}, regs().set(ESI, in_eax)); }
    m32(in_eax) = 0x245774;
    if (!g_ClassTableBuild()) {
        m8(in_eax + 0x398) = 0;
        m32(in_eax + 0x344) = 0x20000010;
        m32(in_eax + 0x340) = 0;
        m32(in_eax + 0x33C) = 0;
        m32(in_eax + 0x378) = 0x3F800000;
        m32(in_eax + 0x98) = in_eax + 0x33C;
        mf(in_eax + 0x3A0) = (float)(((double)mf(in_eax + 0x334) - (double)mf(in_eax + 0x330)) / (double)mf(in_eax + 0x338));
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x000559E0);
}

/* 0x00055A50  GBuilding::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00055A50[] = {
    {AVPE_STR(0x0024597C, "minAlpha"), 4, 1, 0x330, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245970, "maxAlpha"), 4, 1, 0x334, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245964, "fadeTime"), 4, 1, 0x338, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024594C, "overrideMaterial.Name"), 4, 1, 0x33C, AVPE_STR(0x00216374, "DWORD")},
};
void sub_00055A50(void)
{
    avpe_verify_enter(0x00055A50);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00055A5E, 0x00055720, 4, {pp});   /* SpecifyEditable__6GDecorFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00055A50);
    ret(n, 4);
    avpe_verify_exit(0x00055A50);
}

/* 0x00161880  static initialiser: GBuilding class id = GObject::AddClassId("GBuilding", Create, 0x84008000, ...) */
void sub_00161880(void)
{
    avpe_verify_enter(0x00161880);
    m32(0x003065BC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00245988, "GBuilding"), 0x00055930, 0x84008000, 0x00288800});
    ret_void(0);
    avpe_verify_exit(0x00161880);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
