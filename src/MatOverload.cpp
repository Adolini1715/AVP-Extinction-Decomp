/* AVPE-INDEX BEGIN
 * MatOverload.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 1, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00093940  GMatOverload::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x00093990  GMatOverload::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000939B0  sub_000939B0                                             [lifted]  [in: ecx; pops 0; returns eax]
 *   0x00093A60  GMatOverload::Process()                                  [lifted]  [in: ecx; pops 0]
 *   0x00093C60  GMatOverload::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x00166EF0  sub_00166EF0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000939B0  (ecx) constructor: the task base, the vtable; outside the
 * editor the material override flags (+0xC4: bit 29, and bits for each
 * set texture/colour +0xAC..+0xBC) and +0x54 cleared. Returns ecx. */
void sub_000939B0(void)
{
    avpe_verify_enter(0x000939B0);
    const uint32_t self = reg(ECX);
    const double a = mf(self + 0x2C), b = mf(0x00251FC4);
    g_edx = 0;
    m32(self) = 0x00250D54;
    g_eax = hand::Sw(g_eax, a, b);
    if (a > b)
        m32(self + 0x2C) = 0;
    if (m32(self + 0x28)) {
        g_eax = m32(0x002070C8);
        m32(self + 0x2C) = g_eax;
        m32(self + 0x28) = 0;
    }
    const uint32_t ed = m32(0x0026B410);
    m32(self) = 0x0022D6F4;
    if (!ed) {
        uint32_t f = m32(self + 0xC4) | 0x20000000u;
        m32(self + 0xC4) = f;
        if (m32(self + 0xAC)) {
            f |= 1;
            m32(self + 0xC4) = f;
        }
        g_eax = f;
        if (m32(self + 0xB0)) m32(self + 0xC4) |= 4;
        if (m32(self + 0xB4)) m32(self + 0xC4) |= 8;
        if (m32(self + 0xB8)) m32(self + 0xC4) |= 0x20;
        if (m32(self + 0xBC)) m32(self + 0xC4) |= 0x10;
        m32(self + 0x54) = 0;
    }
    ret(self, 0);
    avpe_verify_exit(0x000939B0);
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
/* 0x00093A60  Process__12GMatOverloadFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00093A60(void)
{
    avpe_verify_enter(0x00093A60);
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

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x10));
    esp = esp - 0x10;
    PUSH32(esp, edi);
    edi = ecx;
    SET_LO8(eax, MEM8(edi + 0xC8));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00093A88; /* je: equal / zero */

    eax = MEM32(edi + 0xC);
    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_00093A7E; /* jne: not equal / not zero */

    MEM8(edi + 0xC8) = 0;

loc_00093A7E: ;
    SET_LO8(eax, MEM8(edi + 0xC8));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00093AC3; /* jne: not equal / not zero */

loc_00093A88: ;
    eax = MEM32(edi + 0xC);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27E744);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00093A9Fu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    _cf = 0; /* nothing borrows from zero */
    MEM32(edi + 0xCC) = eax;
    if (eax == 0) goto loc_00093AC3; /* je: equal / zero */

    ecx = edi + 0x50;
    MEM32(eax + 0x98) = ecx;
    MEM32(edi + 0x58) = 0x20000000;
    MEM8(edi + 0xC8) = 1;

loc_00093AC3: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    edx = esp + 0x10;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00093ACEu); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    eax = MEM32(esp + 0x10);
    esi = MEM32(0x2F6890);
    ecx = MEM32(esp + 0x14);
    edx = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(eax) < (uint32_t)(esi));
    eax = eax - esi;
    { uint64_t _t = (uint64_t)(ecx) - (uint64_t)(edx) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ecx = (uint32_t)_t; }  /* sbb */
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x14) = ecx;
    fp_push((double)SMEM64(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00093BAD; /* jp: parity */

    edx = MEM32(edi + 0xC4);
    esi = MEM32(0x2F6834);
    PUSH32(esp, ebp);
    MEM32(edi + 0x58) = edx;
    ebp = edi + 0xC0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    edx = ebp;
    PUSH32(esp, 0x00093B2Cu); RECOMP_ICALL_SAFE(0x000E17D0u, _icall_esp); /* Status__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E17D0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00093B44; /* jne: not equal / not zero */

    ecx = MEM32(edi + 0x4C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    esi = esp + 0x1C;
    PUSH32(esp, 0x00093B3Fu); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    eax = MEM32(eax);
    MEM32(ebp) = eax;

loc_00093B44: ;
    fp_push(MEMF(edi + 0x48)); /* fld float */
    POP32(esp, ebp);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00093BAD; /* jp: parity */

    ecx = MEM32(edi + 0x40);
    MEM32(edi + 0x58) = 0x20000000;
    MEM32(esp + 0x10) = ecx;
    PUSH32(esp, 0x00093B66u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    edx = MEM32(edi + 0x38);
    MEM32(esp + 0xC) = eax;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEM32(esp + 0xC) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x3C)); /* fadd dword ptr [edi + 0x3c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    MEMF(edi + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00093B8Eu); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(edi + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x44)); /* fadd dword ptr [edi + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(edi + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_00093BAD: ;
    SET_LO8(eax, MEM8(edi + 0xC8));
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00093C20; /* je: equal / zero */

    fp_push(MEMF(edi + 0x8C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00093BEE; /* jp: parity */

    eax = MEM32(edi + 0xCC);
    SET_LO8(ecx, MEM8(eax + 0xB4));
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x70)) >> 32) & 1);
    eax = eax + 0x70;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00093BEE; /* jne: not equal / not zero */

    ecx = MEM32(eax + 4);
    _cf = 0; /* logical op clears CF */
    ecx = ecx | MEM32(eax);
    MEM32(esp + 0x10) = ecx;
    if ((((uint32_t)(ecx)) == 0)) goto loc_00093BEE; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00093BEEu); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_00093BEE: ;
    fp_push(MEMF(edi + 0x8C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00093C20; /* jne: not equal / not zero */

    eax = MEM32(edi + 0xCC);
    esi = eax + 0x70;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(MEM8(esi + 0x44)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00093C1B; /* jne: not equal / not zero */

    edx = MEM32(esi + 4);
    _cf = 0; /* logical op clears CF */
    edx = edx | MEM32(esi);
    MEM32(esp + 0x10) = edx;
    if ((((uint32_t)(edx)) != 0)) goto loc_00093C20; /* jne: not equal / not zero */

loc_00093C1B: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00093C20u); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

loc_00093C20: ;
    fp_push(MEMF(edi + 0x8C)); /* fld float */
    POP32(esp, esi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _cf = 0; /* nothing borrows from zero */
    eax = MEM32(edi + 0x58);
    if (TEST_NZ(_fa, _fb)) goto loc_00093C44; /* jne: not equal / not zero */

    _cf = 0; /* logical op clears CF */
    eax = eax & 0xFFFFFFEFu;
    MEM32(edi + 0x58) = eax;
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x10)) >> 32) & 1);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x00093A60); return; } /* ret */

loc_00093C44: ;
    _cf = 0; /* logical op clears CF */
    eax = eax | 0x10;
    MEM32(edi + 0x58) = eax;
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x10)) >> 32) & 1);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x00093A60); return; } /* ret */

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

/* 0x00093940  GMatOverload::Create (generated: tools/classgen.py) */
void sub_00093940(void)
{
    avpe_verify_enter(0x00093940);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD0, classgen::CallConstructor{0x000939B0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00093940, r);
    ret(r, 12);
    avpe_verify_exit(0x00093940);
}

/* 0x00093990  GMatOverload::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00093990(void)
{
    avpe_verify_enter(0x00093990);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B4C}, 0x00014250), 4);
    avpe_verify_exit(0x00093990);
}

/* 0x00093C60  GMatOverload::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00093C60[] = {
    {AVPE_STR(0x0022D96C, "minFlickerTime"), 4, 1, 0x34, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D95C, "maxFlickerTime"), 4, 1, 0x38, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D948, "minTweenFlickerTime"), 4, 1, 0x3C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D934, "maxTweenFlickerTime"), 4, 1, 0x40, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D91C, "timeUntilFlickerStarts"), 4, 1, 0x44, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D904, "timeUntilFlickerEnds"), 4, 1, 0x48, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D8F4, "Sound_Flicker"), 4, 1, 0x4C, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x0022D8E8, "MatAmbient"), 4, 1, 0xAC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D8DC, "MatDiffuse"), 4, 1, 0xB0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D8D0, "MatSpecular"), 4, 1, 0xB4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D8C4, "MatTexture"), 4, 1, 0xB8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D8B8, "MatAlpha"), 4, 1, 0xBC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D8A8, "Mat.Ambient.Red"), 4, 1, 0x5C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D894, "Mat.Ambient.Green"), 4, 1, 0x60, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D880, "Mat.Ambient.Blue"), 4, 1, 0x64, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D870, "Mat.Diffuse.Red"), 4, 1, 0x74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D85C, "Mat.Diffuse.Green"), 4, 1, 0x78, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D848, "Mat.Diffuse.Blue"), 4, 1, 0x7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D834, "Mat.Specular.Red"), 4, 1, 0x80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D820, "Mat.Specular.Green"), 4, 1, 0x84, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D80C, "Mat.Specular.Blue"), 4, 1, 0x88, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D7FC, "Mat.pTexture"), 4, 33, 0x90, AVPE_STR(0x00239F98, "void*")},
    {AVPE_STR(0x0022D7F0, "Mat.Alpha"), 4, 1, 0x8C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D7E4, "Mat.Name"), 4, 1, 0x50, AVPE_STR(0x00216374, "DWORD")},
};
void sub_00093C60(void)
{
    avpe_verify_enter(0x00093C60);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00093C6E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00093C60);
    ret(n, 4);
    avpe_verify_exit(0x00093C60);
}

/* 0x00166EF0  static initialiser: GMatOverload class id = GObject::AddClassId("GMatOverload", Create, 0x8000, ...) */
void sub_00166EF0(void)
{
    avpe_verify_enter(0x00166EF0);
    m32(0x00305B4C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022D97C, "GMatOverload"), 0x00093940, 0x8000, 0x00288C1C});
    ret_void(0);
    avpe_verify_exit(0x00166EF0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
