/* AVPE-INDEX BEGIN
 * SceneFader.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000FEFC0  GSceneFader::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000FF030  GSceneFader::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000FF050  GSceneFader::~GSceneFader()                              [verified] [in: ecx; pops 4]
 *   0x000FF060  sub_000FF060                                             [verified] [in: ecx; pops 0]
 *   0x000FF0C0  GSceneFader::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x000FF220  GSceneFader::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x0016F520  sub_0016F520                                             [verified] [pops 0]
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
/* 0x000FF0C0  Process__11GSceneFaderFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000FF0C0(void)
{
    avpe_verify_enter(0x000FF0C0);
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
    esp = esp - 0x14;
    fp_push(MEMF(ecx + 0x6C)); /* fld float */
    PUSH32(esp, ebx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x60)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x60] */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000FF0F0; /* jp: parity */

    eax = ecx + 0x40;
    edi = MEM32(eax);
    esi = MEM32(eax + 4);
    edx = MEM32(eax + 8);
    eax = MEM32(eax + 0xC);
    MEM32(esp + 0x1C) = eax;
    goto loc_000FF1BE;

loc_000FF0F0: ;
    fp_push(MEMF(ecx + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x64)); /* fsub dword ptr [ecx + 0x64] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x6C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x6c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000FF119; /* jp: parity */

    edx = ecx + 0x50;
    eax = edx;
    edi = MEM32(eax);
    esi = MEM32(eax + 4);
    edx = MEM32(eax + 8);
    eax = MEM32(eax + 0xC);
    MEM32(esp + 0x1C) = eax;
    goto loc_000FF1BE;

loc_000FF119: ;
    fp_push(MEMF(ecx + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x60)); /* fsub dword ptr [ecx + 0x60] */
    fp_push(MEMF(ecx + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x60)); /* fsub dword ptr [ecx + 0x60] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x64)); /* fsub dword ptr [ecx + 0x64] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xC);
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    eax = eax & edx;
    MEM32(esp + 0xC) = eax;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xC);
    fp_push(MEMF(0x251F00)); /* fld float */
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    edx = ~edx;
    edx = edx & eax;
    MEM32(esp + 0xC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x40)); /* fmul dword ptr [ecx + 0x40] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x50)); /* fmul dword ptr [ecx + 0x50] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x10);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x44)); /* fmul dword ptr [ecx + 0x44] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x54)); /* fmul dword ptr [ecx + 0x54] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x14);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x48)); /* fmul dword ptr [ecx + 0x48] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x58)); /* fmul dword ptr [ecx + 0x58] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x4C)); /* fmul dword ptr [ecx + 0x4c] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0x5C)); /* fmul dword ptr [ecx + 0x5c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000FF1BE: ;
    eax = MEM32(0x2FFDEC);
    ebx = MEM32(ecx + 0x70);
    if ((int32_t)MEM32(eax + 0x7C) <= 7) goto loc_000FF1EE; /* jle: less or equal (signed <=) */

    eax = MEM32(eax + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_000FF1EE; /* je: equal / zero */

    MEM32(eax + 0x50) = ebx;
    eax = eax + 0x40;
    MEM32(eax) = edi;
    MEM32(eax + 4) = esi;
    MEM32(eax + 8) = edx;
    edx = MEM32(esp + 0x1C);
    MEM32(eax + 0xC) = edx;

loc_000FF1EE: ;
    fp_push(MEMF(ecx + 0x6C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x68)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x68] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000FF209; /* jne: not equal / not zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000FF200u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FF1FDu); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000FF0C0); return; } /* ret */

loc_000FF209: ;
    fp_push(MEMF(0x2F68A4)); /* fld float */
    POP32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x6C)); /* fadd dword ptr [ecx + 0x6c] */
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    MEMF(ecx + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000FF0C0); return; } /* ret */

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

/* 0x000FEFC0  GSceneFader::Create (generated: tools/classgen.py) */
void sub_000FEFC0(void)
{
    avpe_verify_enter(0x000FEFC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x80, classgen::InlineObject{0x00211A24});
    avpe_probe_note_va(0x000FEFC0, r);
    ret(r, 12);
    avpe_verify_exit(0x000FEFC0);
}

/* 0x000FF030  GSceneFader::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000FF030(void)
{
    avpe_verify_enter(0x000FF030);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74AC}, 0x00014250), 4);
    avpe_verify_exit(0x000FF030);
}

/* 0x000FF050  GSceneFader::~GSceneFader(): the same code as its twins in notes/twins.md row S13 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000FF050(void)
{
    avpe_verify_enter(0x000FF050);
    uint32_t self = reg(ECX);
    gcall_at(0x000FF055, 0x000FF060, 0, {}, regs().set(ECX, self));
    ret(self, 4);
    avpe_verify_exit(0x000FF050);
}

/* 0x000FF060  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000FF060(void)
{
    avpe_verify_enter(0x000FF060);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vFF06F = 0;
    uint32_t vFF078 = 0;
    uint32_t vFF07E = 0;
    m32(self) = 0x211A24;   /* GSceneFader vtable */
    if (!g_ClassTableBuild()) {
        vFF06F = m32(0x2FFDEC);
        vFF078 = m32(vFF06F + 0x7C);
        if ((int32_t)vFF078 > (int32_t)7) {
            vFF07E = m32(vFF06F + 0x80);
            if (vFF07E + 0x2A0 != 0) {
                m32(vFF07E + 0x2F0) = m32(self + 0x70);
                m32(vFF07E + 0x2E0) = m32(self + 0x50);
                m32(vFF07E + 0x2E4) = m32(self + 0x54);
                m32(vFF07E + 0x2E8) = m32(self + 0x58);
                m32(vFF07E + 0x2EC) = m32(self + 0x5C);
            }
        }
    }
    m32(self) = 0x250D54;   /* GObject vtable */
    if (!g_ClassTableBuild() && (int32_t)vFF078 > (int32_t)7 && vFF07E + 0x2A0 != 0) {
        result = vFF07E + 0x2E0;
    }
    if (!g_ClassTableBuild() && (int32_t)vFF078 > (int32_t)7 && vFF07E + 0x2A0 == 0) {
        result = vFF07E + 0x2A0;
    }
    if (!g_ClassTableBuild() && (int32_t)vFF078 <= (int32_t)7) {
        result = vFF06F;
    }
    if (g_ClassTableBuild()) {
        result = g_ClassTableBuild();
    }
    ret(result, 0);
    avpe_verify_exit(0x000FF060);
}

/* 0x000FF220  GSceneFader::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000FF220[] = {
    {AVPE_STR(0x00213190, "BirthFade.Red"), 4, 1, 0x40, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213180, "BirthFade.Green"), 4, 1, 0x44, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213170, "BirthFade.Blue"), 4, 1, 0x48, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213160, "BirthFade.Alpha"), 4, 1, 0x4C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213150, "DeathFade.Red"), 4, 1, 0x50, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213140, "DeathFade.Green"), 4, 1, 0x54, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213130, "DeathFade.Blue"), 4, 1, 0x58, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213120, "DeathFade.Alpha"), 4, 1, 0x5C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213114, "IntroSpan"), 4, 1, 0x60, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213108, "ExtroSpan"), 4, 1, 0x64, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00249E88, "LifeSpan"), 4, 1, 0x68, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022B0F0, "LifeUsed"), 4, 1, 0x6C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213100, "Style"), 4, 1, 0x70, AVPE_STR(0x00216384, "int")},
};
void sub_000FF220(void)
{
    avpe_verify_enter(0x000FF220);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000FF22E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000FF220);
    ret(n, 4);
    avpe_verify_exit(0x000FF220);
}

/* 0x0016F520  static initialiser: GSceneFader class id = GObject::AddClassId("GSceneFader", Create, 0x6008000, ...) */
void sub_0016F520(void)
{
    avpe_verify_enter(0x0016F520);
    m32(0x002F74AC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002131A0, "GSceneFader"), 0x000FEFC0, 0x6008000, 0x002CCA34});
    ret_void(0);
    avpe_verify_exit(0x0016F520);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
