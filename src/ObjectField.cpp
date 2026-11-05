/* AVPE-INDEX BEGIN
 * ObjectField.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 9, filled-xbox 2, nearest 1, sinit-class 1
 * 13 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00107F90  GObjectField::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x00107FE0  GObjectField::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x00108020  sub_00108020                                             [verified] [in: esi; pops 0; returns eax]
 *   0x00108080  GObjectField::~GObjectField()                            [verified] [in: ecx; pops 4]
 *   0x00108090  sub_00108090                                             [lifted]  [in: ecx; pops 0]
 *   0x00108190  GObjectField::SpawnDebris(DebrisUnit *)                  [lifted]  [in: ecx; pops 4]
 *   0x00108450  GObjectField::Process()                                  [lifted]  [in: ecx; pops 0]
 *   0x00108D70  GObjectField::Populate()                                 [lifted]  [in: ecx; pops 0]
 *   0x00109260  GObjectField::Depopulate()                               [lifted]  [in: ecx; pops 0]
 *   0x00109350  GObjectField::Render()                                   [lifted]  [in: ecx; pops 0]
 *   0x00109380  GObjectField::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x001098D0  sub_001098D0                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x0016F5A0  sub_0016F5A0                                             [verified] [pops 0]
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
/* 0x001098D0  sub_001098D0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001098D0(void)
{
    avpe_verify_enter(0x001098D0);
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

    eax = esi;
    PUSH32(esp, 0x001098D7u); RECOMP_ABI_CALL(0x00105990u, lfn(0x00105990u)); /* call 0x00105990 */

    eax = MEM32(0x26B410);
    ecx = 0; /* xor self */
    MEM32(esi) = 0x211514;
    if (eax != ecx) goto loc_0010998E; /* jne: not equal / not zero */

    _fa = (uint32_t)(MEM32(esi + 0x104)); _fb = (uint32_t)(ecx);
    MEM32(esi + 0x108) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_00109904; /* jne: not equal / not zero */

    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00109901u); RECOMP_ICALL_SAFE(0x000D6E60u, _icall_esp); /* Destroy__7GObjectFv */ /* manual call 0x000D6E60 */
    }

    eax = esi;
    esp += 4; { avpe_verify_exit(0x001098D0); return; } /* ret */

loc_00109904: ;
    fp_push(MEMF(esi + 0x11C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00109929; /* jnp: not parity */

    fp_push(MEMF(esi + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x74)); /* fmul dword ptr [esi + 0x74] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x11C)); /* fmul dword ptr [esi + 0x11c] */
    MEMF(esi + 0x118) = (float)fp_top(); fp_pop(); /* fstp */

loc_00109929: ;
    fp_push(MEMF(0x251F34)); /* fld float */
    eax = MEM32(esi + 0x150);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esi + 0x74)); /* fdiv dword ptr [esi + 0x74] */
    MEM32(esi + 0x144) = 0xC1200000u;
    MEM32(esi + 0x138) = 0x40F00000;
    MEMF(esi + 0x13C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esi + 0x78)); /* fdiv dword ptr [esi + 0x78] */
    MEMF(esi + 0x140) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax != ecx) goto loc_0010996D; /* jne: not equal / not zero */

    if (MEM32(esi + 0x154) == ecx) goto loc_0010998E; /* je: equal / zero */

loc_0010996D: ;
    eax = MEM32(0x2F67E8);
    MEM32(esi + 0x158) = eax;
    MEM32(esi + 0x15C) = ecx;
    MEM32(0x2F67E8) = esi;
    if (eax == ecx) goto loc_0010998E; /* je: equal / zero */

    MEM32(eax + 0x15C) = esi;

loc_0010998E: ;
    eax = esi;
    esp += 4; { avpe_verify_exit(0x001098D0); return; } /* ret */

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
/* 0x00108190  SpawnDebris__12GObjectFieldFP10DebrisUnit
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00108190(void)
{
    avpe_verify_enter(0x00108190);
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

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 8);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    edi = ecx;
    PUSH32(esp, 0x001081A0u); RECOMP_ABI_CALL(0x00105B00u, lfn(0x00105B00u)); /* SpawnDebris__12GDebrisFieldFP10DebrisUnit */

    eax = MEM32(0x2CC284);
    ecx = MEM32(ebx + 0x18);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    ebp = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    edx = edx + ebp;
    eax = eax + edx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x14) = eax;
    esi = ebx + 0xC;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_001081EE; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001081EE: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    ebp = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    edx = edx + ebp;
    eax = eax + edx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_00108244; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00108244: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(ebx + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    ebp = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    edx = edx + ebp;
    eax = eax + edx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0010829B; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0010829B: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    edx = 0x206A88;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEMF(ebx + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001082B4u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    esi = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    edx = edx + esi;
    eax = eax + edx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_001082FC; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001082FC: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F00)); /* fmul dword ptr [0x251f00] */
    fp_push(MEMF(edi + 0x108)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x104)); /* fsub dword ptr [edi + 0x104] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x104)); /* fadd dword ptr [edi + 0x104] */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    MEMF(ecx + 0xB8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    ebx = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    edx = edx + ebx;
    eax = eax + edx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    if ((int32_t)eax >= 0) goto loc_00108370; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00108370: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F00)); /* fmul dword ptr [0x251f00] */
    fp_push(MEMF(edi + 0x140)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x130)); /* fsub dword ptr [edi + 0x130] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x130)); /* fadd dword ptr [edi + 0x130] */
    MEMF(ecx + 0xD0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x144)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x134)); /* fsub dword ptr [edi + 0x134] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x134)); /* fadd dword ptr [edi + 0x134] */
    MEMF(ecx + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x148)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x138)); /* fsub dword ptr [edi + 0x138] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x138)); /* fadd dword ptr [edi + 0x138] */
    MEMF(ecx + 0xD8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x14C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x13C)); /* fsub dword ptr [edi + 0x13c] */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x13C)); /* fadd dword ptr [edi + 0x13c] */
    POP32(esp, edi);
    POP32(esp, esi);
    MEMF(ecx + 0xDC) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    MEM32(ecx + 0xC0) = 0x3F800000;
    fp_pop(); /* fstp st(0) */
    POP32(esp, ebx);
    fp_push(MEMF(ecx + 0xD0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx + 0xD0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0xD4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx + 0xD4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0xD8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx + 0xD8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0xDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(ecx + 0xDC) = (float)fp_top(); /* fst */
    MEMF(ecx + 0xF0) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 8; { avpe_verify_exit(0x00108190); return; } /* ret 4 */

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
/* 0x00108450  Process__12GObjectFieldFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00108450(void)
{
    avpe_verify_enter(0x00108450);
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
    esp = esp - 0x74;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00108463u); RECOMP_ABI_CALL(0x00105D00u, lfn(0x00105D00u)); /* Process__12GDebrisFieldFv */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00108470; /* je: equal / zero */

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00108450); return; } /* ret */

loc_00108470: ;
    eax = MEM32(edi + 0x90);
    if (eax == 0) goto loc_00108D5F; /* je: equal / zero */

    eax = MEM32(0x2F68A0);
    fp_push(MEMF(0x251EF8)); /* fld float */
    fp_push(MEMF(0x251EF8)); /* fld float */
    MEM32(esp + 0x18) = eax;
    eax = MEM32(0x2F67E4);
    MEM32(esp + 0x1C) = 0;
    MEM32(esp + 0x24) = 0;
    MEM32(esp + 0x28) = 0;
    if (eax == 0) goto loc_001084D3; /* je: equal / zero */

    ecx = MEM32(eax + 0x40);
    fp_pop(); /* fstp st(0) */
    edx = MEM32(eax + 0x44);
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(eax + 0x34)); /* fld float */
    MEM32(esp + 0x24) = ecx;
    fp_push(MEMF(eax + 0x38)); /* fld float */
    eax = MEM32(eax + 0x4C);
    MEM32(esp + 0x28) = edx;
    MEM32(esp + 0x1C) = eax;

loc_001084D3: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    ecx = eax;
    ecx = (uint32_t)(((int32_t)(ecx)) >> ((0x1F) & 31u));
    eax = eax & ecx;
    MEM32(esp + 0x14) = eax;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    edx = ~edx;
    edx = edx & eax;
    MEM32(esp + 0x30) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010852Bu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    eax = MEM32(edi + 0x84);
    MEM32(esp + 0x30) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * (double)SMEM32(esp + 0x30)); /* fimul dword ptr [esp + 0x30] */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    eax = eax - edx;
    esi = eax;
    esi = (uint32_t)(((int32_t)(esi)) >> ((1) & 31u));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEM32(esp + 0x2C) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_push(MEMF(0x251F4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(esp + 0x30);
    ebx = ebx + 0xB4C00000u;
    MEM32(esp + 0x14) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() - (double)SMEM32(esp + 0x14)); /* fisub dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x110)); /* fadd dword ptr [edi + 0x110] */
    fp_push(MEMF(0x251F4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x30);
    ecx = ecx + 0xB4C00000u;
    MEM32(esp + 0x30) = ecx;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */
    ebx = ebx + ecx;
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEM32(esp + 0x14) = ebx;
    MEMF(edi + 0x110) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    if ((int32_t)ebx <= (int32_t)esi) goto loc_001085C0; /* jle: less or equal (signed <=) */

    ebx = esi;
    MEM32(esp + 0x14) = ebx;

loc_001085C0: ;
    ecx = MEM32(0x2CC284);
    MEM32(esp + 0x10) = 0;
    if ((int32_t)ebx < 4) goto loc_00108907; /* jl: less (signed <) */

    MEM32(esp + 0x20) = 3;

loc_001085DF: ;
    ecx = ecx + 0x30003;
    eax = ZX8(HI8(ecx));
    ebx = MEM32(eax * 4 + 0x26AFA0);
    edx = ZX8(LO8(ecx));
    ebx = ebx + MEM32(edx * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    eax = eax + ebx;
    MEM32(0x2CC280) = eax;
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)esi);
      edx = (uint32_t)(_dividend % (uint32_t)esi); }
    MEM32(0x2CC284) = ecx;
    eax = MEM32(edi + 0x90);
    ecx = ecx + 0x30003;
    ebx = ZX8(LO8(ecx));
    edx = edx + esi;
    edx = edx << 5;
    edx = MEM32(edx + eax + 0x18);
    eax = ZX8(HI8(ecx));
    eax = MEM32(eax * 4 + 0x26AFA0);
    eax = eax + MEM32(ebx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = ecx;
    ebx = eax;
    eax = MEM32(0x2CC280);
    eax = eax + ebx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x30) = eax;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */
    if ((int32_t)eax >= 0) goto loc_00108663; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00108663: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FF0)); /* fmul dword ptr [0x251ff0] */
    fp_push(MEMF(edx + 0xBC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010868F; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0xBC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edx + 0xbc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010869D; /* jne: not equal / not zero */

loc_0010868F: ;
    MEMF(edx + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x2CC284);
    goto loc_0010869F;

loc_0010869D: ;
    fp_pop(); /* fstp st(0) */

loc_0010869F: ;
    ecx = ecx + 0x30003;
    eax = ZX8(LO8(ecx));
    ebx = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    edx = ZX8(HI8(ecx));
    edx = MEM32(edx * 4 + 0x26AFA0);
    edx = edx + ebx;
    eax = eax + edx;
    MEM32(0x2CC280) = eax;
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)esi);
      edx = (uint32_t)(_dividend % (uint32_t)esi); }
    MEM32(0x2CC284) = ecx;
    eax = MEM32(edi + 0x90);
    ecx = ecx + 0x30003;
    ebx = ZX8(LO8(ecx));
    edx = edx + esi;
    edx = edx << 5;
    edx = MEM32(edx + eax + 0x18);
    eax = ZX8(HI8(ecx));
    eax = MEM32(eax * 4 + 0x26AFA0);
    eax = eax + MEM32(ebx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = ecx;
    ebx = eax;
    eax = MEM32(0x2CC280);
    eax = eax + ebx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x30) = eax;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */
    if ((int32_t)eax >= 0) goto loc_00108725; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00108725: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FF0)); /* fmul dword ptr [0x251ff0] */
    fp_push(MEMF(edx + 0xBC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00108751; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0xBC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edx + 0xbc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0010875F; /* jne: not equal / not zero */

loc_00108751: ;
    MEMF(edx + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x2CC284);
    goto loc_00108761;

loc_0010875F: ;
    fp_pop(); /* fstp st(0) */

loc_00108761: ;
    ecx = ecx + 0x30003;
    eax = ZX8(LO8(ecx));
    ebx = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    edx = ZX8(HI8(ecx));
    edx = MEM32(edx * 4 + 0x26AFA0);
    edx = edx + ebx;
    eax = eax + edx;
    MEM32(0x2CC280) = eax;
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)esi);
      edx = (uint32_t)(_dividend % (uint32_t)esi); }
    MEM32(0x2CC284) = ecx;
    eax = MEM32(edi + 0x90);
    ecx = ecx + 0x30003;
    ebx = ZX8(LO8(ecx));
    edx = edx + esi;
    edx = edx << 5;
    edx = MEM32(edx + eax + 0x18);
    eax = ZX8(HI8(ecx));
    eax = MEM32(eax * 4 + 0x26AFA0);
    eax = eax + MEM32(ebx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = ecx;
    ebx = eax;
    eax = MEM32(0x2CC280);
    eax = eax + ebx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x30) = eax;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */
    if ((int32_t)eax >= 0) goto loc_001087E7; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001087E7: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FF0)); /* fmul dword ptr [0x251ff0] */
    fp_push(MEMF(edx + 0xBC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00108813; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0xBC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edx + 0xbc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00108821; /* jne: not equal / not zero */

loc_00108813: ;
    MEMF(edx + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x2CC284);
    goto loc_00108823;

loc_00108821: ;
    fp_pop(); /* fstp st(0) */

loc_00108823: ;
    ecx = ecx + 0x30003;
    eax = ZX8(LO8(ecx));
    ebx = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    edx = ZX8(HI8(ecx));
    edx = MEM32(edx * 4 + 0x26AFA0);
    edx = edx + ebx;
    eax = eax + edx;
    MEM32(0x2CC280) = eax;
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)esi);
      edx = (uint32_t)(_dividend % (uint32_t)esi); }
    MEM32(0x2CC284) = ecx;
    eax = MEM32(edi + 0x90);
    ecx = ecx + 0x30003;
    ebx = ZX8(LO8(ecx));
    edx = edx + esi;
    edx = edx << 5;
    edx = MEM32(edx + eax + 0x18);
    eax = ZX8(HI8(ecx));
    eax = MEM32(eax * 4 + 0x26AFA0);
    eax = eax + MEM32(ebx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = ecx;
    ebx = eax;
    eax = MEM32(0x2CC280);
    eax = eax + ebx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x30) = eax;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */
    if ((int32_t)eax >= 0) goto loc_001088A9; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001088A9: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FF0)); /* fmul dword ptr [0x251ff0] */
    fp_push(MEMF(edx + 0xBC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001088D5; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0xBC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edx + 0xbc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001088E3; /* jne: not equal / not zero */

loc_001088D5: ;
    MEMF(edx + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x2CC284);
    goto loc_001088E5;

loc_001088E3: ;
    fp_pop(); /* fstp st(0) */

loc_001088E5: ;
    eax = MEM32(esp + 0x10);
    ebx = MEM32(esp + 0x14);
    eax = eax + 4;
    MEM32(esp + 0x10) = eax;
    eax = MEM32(esp + 0x20);
    eax = eax + 4;
    MEM32(esp + 0x20) = eax;
    if ((int32_t)eax < (int32_t)ebx) goto loc_001085DF; /* jl: less (signed <) */

loc_00108907: ;
    eax = MEM32(esp + 0x10);
    if ((int32_t)eax >= (int32_t)ebx) goto loc_001089EC; /* jge: greater or equal (signed >=) */

    ebx = ebx - eax;
    MEM32(esp + 0x20) = ebx;

loc_00108920: ;
    ecx = ecx + 0x30003;
    eax = ZX8(LO8(ecx));
    ebx = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    edx = ZX8(HI8(ecx));
    edx = MEM32(edx * 4 + 0x26AFA0);
    edx = edx + ebx;
    eax = eax + edx;
    MEM32(0x2CC280) = eax;
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)esi);
      edx = (uint32_t)(_dividend % (uint32_t)esi); }
    MEM32(0x2CC284) = ecx;
    eax = MEM32(edi + 0x90);
    ecx = ecx + 0x30003;
    ebx = ZX8(LO8(ecx));
    edx = edx + esi;
    edx = edx << 5;
    edx = MEM32(edx + eax + 0x18);
    eax = ZX8(HI8(ecx));
    eax = MEM32(eax * 4 + 0x26AFA0);
    eax = eax + MEM32(ebx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = ecx;
    ebx = eax;
    eax = MEM32(0x2CC280);
    eax = eax + ebx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x30) = eax;
    fp_push((double)SMEM32(esp + 0x30)); /* fild */
    if ((int32_t)eax >= 0) goto loc_001089A6; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_001089A6: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FF0)); /* fmul dword ptr [0x251ff0] */
    fp_push(MEMF(edx + 0xBC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001089D2; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0xBC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edx + 0xbc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001089E0; /* jne: not equal / not zero */

loc_001089D2: ;
    MEMF(edx + 0xBC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(0x2CC284);
    goto loc_001089E2;

loc_001089E0: ;
    fp_pop(); /* fstp st(0) */

loc_001089E2: ;
    MEM32(esp + 0x20) = MEM32(esp + 0x20) - 1;
    if ((((uint32_t)(MEM32(esp + 0x20))) != 0)) goto loc_00108920; /* jne: not equal / not zero */

loc_001089EC: ;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(edi + 0x84));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp esi, MEM32(edi + 0x84) (32-bit) */
    MEM32(esp + 0x10) = esi;
    if (CMP_GE(_fas, _fbs)) goto loc_00108C8F; /* jge: greater or equal (signed >=) */

    eax = esi;
    eax = eax << 5;
    MEM32(esp + 0x30) = eax;
    goto loc_00108A10;

    edi = edi;

loc_00108A10: ;
    ebx = MEM32(edi + 0x90);
    ecx = MEM32(ebx + eax + 0x18);
    fp_push(MEMF(ecx + 0xBC)); /* fld float */
    ebx = ebx + eax;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(esp + 0x14) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00108B6E; /* jne: not equal / not zero */

    fp_push(MEMF(ecx + 0xBC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00108A58; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251F00)); /* fld float */

loc_00108A58: ;
    fp_push(MEMF(ecx + 0xB8)); /* fld float */
    edx = esp + 0x34;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x114)); /* fmul dword ptr [edi + 0x114] */
    esi = 0x206A88;
    ecx = esp + 0x40;
    MEM32(esp + 0x34) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEM32(esp + 0x38) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252114)); /* fmul dword ptr [0x252114] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00108AA2u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    eax = MEM32(esp + 0x14);
    ecx = esp + 0x40;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00108AB2u); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

    edx = MEM32(esp + 0x20);
    eax = MEM32(esp + 0x1C);
    MEM32(esp + 0x34) = edx;
    edx = esp + 0x34;
    ecx = esp + 0x40;
    MEM32(esp + 0x38) = 0;
    MEM32(esp + 0x3C) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00108AD7u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    esi = MEM32(esp + 0x14);
    ecx = esp + 0x40;
    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00108AE7u); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x114)); /* fmul dword ptr [edi + 0x114] */
    esp = esp - 0xC;
    fp_push(MEMF(esp + 0x30)); /* fld float */
    edx = ebx;
    eax = esp;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x34)); /* fmul dword ptr [esp + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 4)); /* fadd dword ptr [ebx + 4] */
    MEMF(ebx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(edx);
    MEM32(eax) = ecx;
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(eax + 4) = ecx;
    MEM32(eax + 8) = edx;
    eax = MEM32(0x2F6880);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00108B27u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x114)); /* fadd dword ptr [edi + 0x114] */
    ecx = ebx + 0xC;
    PUSH32(esp, ecx);
    edx = esp + 0x38;
    MEMF(ebx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00108B41u); RECOMP_ABI_CALL(0x000EA120u, lfn(0x000EA120u)); /* GetEuler__7CMatrixFUiR7CVectorR7CVector */

    fp_push(MEMF(esi + 0xBC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    ecx = esi;
    MEMF(esi + 0xBC) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00108B6A; /* jp: parity */

    MEM32(esi + 0xBC) = 0;

loc_00108B6A: ;
    esi = MEM32(esp + 0x2C);

loc_00108B6E: ;
    fp_push(MEMF(ecx + 0xC0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00108BC3; /* jnp: not parity */

    fp_push(MEMF(ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x150)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x150] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00108BC3; /* jnp: not parity */

    fp_push(MEMF(ebx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x154)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x154] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00108BC3; /* jnp: not parity */

    fp_push(MEMF(ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x158)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x158] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00108BC3; /* je: equal / zero */

    fp_push(MEMF(ebx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x15C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x15c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00108C6D; /* jne: not equal / not zero */

loc_00108BC3: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x10C)); /* fmul dword ptr [edi + 0x10c] */
    fp_top() = RECOMP_FP_PC(MEMF(ecx + 0xC0) - fp_top()); /* fsubr dword ptr [ecx + 0xc0] */
    MEMF(ecx + 0xC0) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00108C5B; /* jp: parity */

    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    MEM32(0x2CC284) = eax;
    edx = ZX8(HI8(eax));
    edx = MEM32(edx * 4 + 0x26AFA0);
    eax = ZX8(LO8(eax));
    edx = edx + MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    eax = eax + edx;
    MEM32(0x2CC280) = eax;
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)esi);
      edx = (uint32_t)(_dividend % (uint32_t)esi); }
    MEM32(ecx + 0xC0) = 0x3F800000;
    eax = MEM32(edi + 0x90);
    edx = edx << 5;
    eax = MEM32(edx + eax);
    MEM32(ebx) = eax;
    eax = MEM32(edi + 0x90);
    eax = MEM32(eax + edx + 4);
    MEM32(ebx + 4) = eax;
    eax = MEM32(edi + 0x90);
    fp_push(MEMF(eax + edx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x114)); /* fadd dword ptr [edi + 0x114] */
    MEMF(ebx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(ecx + 0xBC) = 0;

loc_00108C5B: ;
    fp_push(MEMF(ecx + 0xF0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 0xC0)); /* fmul dword ptr [ecx + 0xc0] */
    MEMF(ecx + 0xDC) = (float)fp_top(); fp_pop(); /* fstp */

loc_00108C6D: ;
    ecx = MEM32(esp + 0x10);
    eax = MEM32(esp + 0x30);
    edx = MEM32(edi + 0x84);
    ecx++;
    eax = eax + 0x20;
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x30) = eax;
    if ((int32_t)ecx < (int32_t)edx) goto loc_00108A10; /* jl: less (signed <) */

loc_00108C8F: ;
    ecx = MEM32(edi + 0x84);
    eax = 0; /* xor self */
    MEM32(esp + 0x10) = eax;
    if ((int32_t)ecx <= (int32_t)eax) goto loc_00108D5F; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x1C) = eax;
    goto loc_00108CB0;

loc_00108CB0: ;
    eax = MEM32(edi + 0x90);
    eax = eax + MEM32(esp + 0x1C);
    esi = MEM32(eax + 0x18);
    ecx = 0x3F800000;
    ebx = esi + 0xE0;
    MEM32(ebx) = ecx;
    MEM32(esi + 0xE4) = ecx;
    MEM32(esi + 0xE8) = ecx;
    MEM32(esi + 0xEC) = ecx;
    ecx = MEM32(0x2F67F8);
    if (ecx == 0) goto loc_00108CFD; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    edx = esp + 0x3C;
    ecx = 0; /* xor self */
    MEM32(esp + 0x3C) = 0x42C80000;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00108CFDu); RECOMP_ABI_CALL(0x000EC5B0u, lfn(0x000EC5B0u)); /* TintFOW__11GFOWManagerFfR8CVector4P7CVectorP7CRenderPf */

loc_00108CFD: ;
    fp_push(MEMF(esi + 0xD0)); /* fld float */
    eax = MEM32(esp + 0x10);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx)); /* fmul dword ptr [ebx] */
    edx = MEM32(esp + 0x1C);
    eax++;
    edx = edx + 0x20;
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x10) = eax;
    fp_push(MEMF(esi + 0xD4)); /* fld float */
    MEM32(esp + 0x1C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xE4)); /* fmul dword ptr [esi + 0xe4] */
    MEMF(esi + 0xE4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xD8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xE8)); /* fmul dword ptr [esi + 0xe8] */
    MEMF(esi + 0xE8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xDC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xEC)); /* fmul dword ptr [esi + 0xec] */
    MEMF(esi + 0xEC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(edi + 0x84);
    if ((int32_t)eax < (int32_t)ecx) goto loc_00108CB0; /* jl: less (signed <) */

loc_00108D5F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00108450); return; } /* ret */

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
/* 0x00109260  Depopulate__12GObjectFieldFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00109260(void)
{
    avpe_verify_enter(0x00109260);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x90);
    ebx = 0; /* xor self */
    if (eax == ebx) goto loc_00109281; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_00109281; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00109281: ;
    _fa = (uint32_t)(MEM32(edi + 0x160)); _fb = (uint32_t)(ebx);
    MEM32(edi + 0x90) = ebx;
    if (CMP_EQ(_fa, _fb)) goto loc_00109345; /* je: equal / zero */

    eax = MEM32(edi + 0x84);
    ebp = 0; /* xor self */
    if ((int32_t)eax <= (int32_t)ebx) goto loc_001092F7; /* jle: less or equal (signed <=) */

    esi = 0; /* xor self */

loc_001092A1: ;
    eax = MEM32(edi + 0x160);
    ecx = MEM32(esi + eax + 0x40);
    eax = esi + eax + 0x40;
    if (ecx != ebx) goto loc_001092BA; /* jne: not equal / not zero */

    if (MEM32(eax + 4) == ebx) goto loc_001092D9; /* je: equal / zero */

    goto loc_001092C0;

loc_001092BA: ;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;

loc_001092C0: ;
    ecx = MEM32(eax + 4);
    if (ecx == ebx) goto loc_001092CB; /* je: equal / zero */

    edx = MEM32(eax);
    MEM32(ecx) = edx;

loc_001092CB: ;
    ecx = MEM32(eax + 0x44);
    ecx = ecx & 0xFFFFFFFEu;
    MEM32(eax + 4) = ebx;
    MEM32(eax) = ebx;
    MEM32(eax + 0x44) = ecx;

loc_001092D9: ;
    ecx = MEM32(eax + 0x1C);
    if (ecx == ebx) goto loc_001092E6; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x001092E6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001092E3u); } /* indirect call */
    }

loc_001092E6: ;
    eax = MEM32(edi + 0x84);
    ebp++;
    esi = esi + 0x100;
    if ((int32_t)ebp < (int32_t)eax) goto loc_001092A1; /* jl: less (signed <) */

loc_001092F7: ;
    edx = MEM32(edi + 0x160);
    if (edx == ebx) goto loc_00109345; /* je: equal / zero */

    ecx = MEM32(edx + -16);
    ebp = edx + -16;
    eax = ecx;
    eax = eax << 8;
    eax = eax + edx;
    ecx--;
    if ((((int32_t)(((uint32_t)(ecx)))) < 0)) goto loc_00109332; /* js: sign (negative) */

    esi = eax + 0x40;
    ebx = ecx + 1;
    goto loc_00109320;

loc_00109320: ;
    esi = esi - 0x100;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010932Du); RECOMP_ICALL_SAFE(0x000DA940u, _icall_esp); /* __dt__7CRenderFv */ /* manual call 0x000DA940 */
    }

    ebx--;
    if ((((uint32_t)(ebx)) != 0)) goto loc_00109320; /* jne: not equal / not zero */

    ebx = 0; /* xor self */

loc_00109332: ;
    if (ebp == ebx) goto loc_00109345; /* je: equal / zero */

    eax = MEM32(ebp + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_00109345; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00109345: ;
    MEM32(edi + 0x160) = ebx;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x00109260); return; } /* ret */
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
/* 0x00108090  sub_00108090
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00108090(void)
{
    avpe_verify_enter(0x00108090);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(0x26B410);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    ebp = ecx;
    MEM32(ebp) = 0x211D54;
    if (eax != edi) goto loc_0010817D; /* jne: not equal / not zero */

    if (MEM32(ebp + 0x160) == edi) goto loc_00108177; /* je: equal / zero */

    eax = MEM32(ebp + 0x84);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    if ((int32_t)eax <= (int32_t)edi) goto loc_00108126; /* jle: less or equal (signed <=) */

    esi = 0; /* xor self */
    goto loc_001080D0;

loc_001080D0: ;
    eax = MEM32(ebp + 0x160);
    ecx = MEM32(eax + esi + 0x40);
    eax = eax + esi + 0x40;
    if (ecx != edi) goto loc_001080E9; /* jne: not equal / not zero */

    if (MEM32(eax + 4) == edi) goto loc_00108108; /* je: equal / zero */

    goto loc_001080EF;

loc_001080E9: ;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;

loc_001080EF: ;
    ecx = MEM32(eax + 4);
    if (ecx == edi) goto loc_001080FA; /* je: equal / zero */

    edx = MEM32(eax);
    MEM32(ecx) = edx;

loc_001080FA: ;
    ecx = MEM32(eax + 0x44);
    ecx = ecx & 0xFFFFFFFEu;
    MEM32(eax + 4) = edi;
    MEM32(eax) = edi;
    MEM32(eax + 0x44) = ecx;

loc_00108108: ;
    ecx = MEM32(eax + 0x1C);
    if (ecx == edi) goto loc_00108115; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x00108115u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00108112u); } /* indirect call */
    }

loc_00108115: ;
    eax = MEM32(ebp + 0x84);
    ebx++;
    esi = esi + 0x100;
    if ((int32_t)ebx < (int32_t)eax) goto loc_001080D0; /* jl: less (signed <) */

loc_00108126: ;
    edx = MEM32(ebp + 0x160);
    if (edx == edi) goto loc_00108175; /* je: equal / zero */

    ecx = MEM32(edx + -16);
    ebx = edx + -16;
    eax = ecx;
    eax = eax << 8;
    eax = eax + edx;
    ecx--;
    if ((((int32_t)(((uint32_t)(ecx)))) < 0)) goto loc_00108162; /* js: sign (negative) */

    esi = eax + 0x40;
    edi = ecx + 1;
    goto loc_00108150;

loc_00108150: ;
    esi = esi - 0x100;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010815Du); RECOMP_ICALL_SAFE(0x000DA940u, _icall_esp); /* __dt__7CRenderFv */ /* manual call 0x000DA940 */
    }

    edi--;
    if ((((uint32_t)(edi)) != 0)) goto loc_00108150; /* jne: not equal / not zero */

    edi = 0; /* xor self */

loc_00108162: ;
    if (ebx == edi) goto loc_00108175; /* je: equal / zero */

    eax = MEM32(ebx + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_00108175; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00108175: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_00108177: ;
    MEM32(ebp + 0x160) = edi;

loc_0010817D: ;
    POP32(esp, edi);
    ecx = ebp;
    POP32(esp, ebp);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x00105A70u); { avpe_verify_exit(0x00108090); return; } /* manual tail jmp 0x00105A70 */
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
/* 0x00108D70  Populate__12GObjectFieldFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00108D70(void)
{
    avpe_verify_enter(0x00108D70);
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

    esp = esp - 0xC;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0x90);
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (eax == ebx) goto loc_00108D94; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_00108D94; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00108D94: ;
    edx = MEM32(ebp + 0x160);
    if (edx == ebx) goto loc_00108DE7; /* je: equal / zero */

    ecx = MEM32(edx + -16);
    esi = edx + -16;
    eax = ecx;
    eax = eax << 8;
    eax = eax + edx;
    ecx--;
    MEM32(esp + 0x18) = esi;
    if ((((int32_t)(((uint32_t)(ecx)))) < 0)) goto loc_00108DD4; /* js: sign (negative) */

    esi = eax + 0x40;
    edi = ecx + 1;
    goto loc_00108DC0;

loc_00108DC0: ;
    esi = esi - 0x100;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00108DCDu); RECOMP_ICALL_SAFE(0x000DA940u, _icall_esp); /* __dt__7CRenderFv */ /* manual call 0x000DA940 */
    }

    edi--;
    if ((((uint32_t)(edi)) != 0)) goto loc_00108DC0; /* jne: not equal / not zero */

    esi = MEM32(esp + 0x18);

loc_00108DD4: ;
    if (esi == ebx) goto loc_00108DE7; /* je: equal / zero */

    eax = MEM32(esi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_00108DE7; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00108DE7: ;
    eax = MEM32(ebp + 0x84);
    PUSH32(esp, 0x10);
    eax = eax << 5;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x00108DFDu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_00108E10; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00108E0Bu); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00108E10: ;
    esi = MEM32(ebp + 0x84);
    MEM32(ebp + 0x90) = eax;
    eax = esi;
    eax = eax << 8;
    PUSH32(esp, 0x10);
    eax = eax + 0x10;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x00108E31u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_00108F47; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00108E43u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00108E48: ;
    MEM32(ebp + 0x160) = eax;
    eax = MEM32(ebp + 0x84);
    edi = 0; /* xor self */
    if ((int32_t)eax <= (int32_t)ebx) goto loc_00108EA6; /* jle: less or equal (signed <=) */

    esi = 0; /* xor self */
    MEM32(esp + 0x10) = ebx;

loc_00108E60: ;
    ecx = MEM32(ebp + 0x160);
    eax = MEM32(esp + 0x10);
    edx = MEM32(ebp + 0x90);
    ecx = ecx + eax;
    MEM32(esi + edx + 0x18) = ecx;
    ecx = MEM32(ebp + 0x90);
    eax = MEM32(ebp);
    ecx = ecx + esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0x84); PUSH32(esp, 0x00108E8Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00108E84u); } /* indirect call */
    }

    edx = MEM32(esp + 0x10);
    eax = MEM32(ebp + 0x84);
    edi++;
    edx = edx + 0x100;
    esi = esi + 0x20;
    MEM32(esp + 0x10) = edx;
    if ((int32_t)edi < (int32_t)eax) goto loc_00108E60; /* jl: less (signed <) */

loc_00108EA6: ;
    eax = MEM32(ebp + 0x84);
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    eax = eax - edx;
    eax = (uint32_t)(((int32_t)(eax)) >> ((1) & 31u));
    MEM32(esp + 0x10) = ebx;
    if ((int32_t)eax <= (int32_t)ebx) goto loc_00109093; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x18) = eax;
    MEM32(esp + 0x10) = eax;

loc_00108ED0: ;
    edx = MEM32(ebp + 0x90);
    eax = MEM32(esp + 0x14);
    edi = MEM32(eax + edx + 0x18);
    eax = eax + edx;
    esi = edi + 0x40;
    ecx = eax + 0xC;
    MEM32(esi + 8) = eax;
    MEM32(esi + 0xC) = ecx;
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x10) = ebx;
    ecx = MEM32(esi + 0x1C);
    if (ecx == ebx) goto loc_00108F00; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x00108F00u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00108EFDu); } /* indirect call */
    }

loc_00108F00: ;
    MEM32(esi + 0x34) = ebx;
    eax = MEM32(ebp + 0x120);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00108F10u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(ebp + 0x70));
    edx = edi + 0xE0;
    MEM32(edi + 0x58) = edx;
    ecx = ecx & 0x1F;
    MEM16(edi + 0x70) = LO16(ecx);
    if (TEST_Z(((uint32_t)(MEM8(esi + 0x44)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00109040; /* je: equal / zero */

    eax = MEM32(esi);
    if (eax != ebx) goto loc_00109014; /* jne: not equal / not zero */

    if (MEM32(esi + 4) == ebx) goto loc_00109033; /* je: equal / zero */

    goto loc_0010901A;

loc_00108F47: ;
    MEM32(eax) = esi;
    eax = eax + 0x10;
    MEM32(esp + 0x10) = eax;
    eax = esi + -1;
    if ((int32_t)eax < (int32_t)ebx) goto loc_0010900B; /* jl: less (signed <) */

    esi = MEM32(esp + 0x10);
    esi = esi + 0xA0;
    eax++;
    MEM32(esp + 0x14) = eax;

loc_00108F70: ;
    eax = 0; /* xor self */
    ecx = 0x1B;
    edi = esi + -96;
    rep_stos<uint32_t>(); /* rep stosd */
    ecx = MEM32(esi + -68);
    MEM32(esi + -28) = 2;
    MEM16(esi + -48) = LO16(ebx);
    MEM32(esi + -32) = 0x40008000;
    MEM32(esi + -20) = ebx;
    if (ecx == ebx) goto loc_00108FF6; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x30); PUSH32(esp, 0x00108F9Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00108F9Au); } /* indirect call */
    }

    ecx = eax;
    if (ecx == ebx) goto loc_00108FF3; /* je: equal / zero */

    eax = esi + -4;
    if (eax == 0) goto loc_00108FEB; /* je: equal / zero */

    MEM32(esi + -4) = ebx;
    MEM32(esi) = ebx;
    MEM32(esi + 4) = ebx;
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00108FEB; /* jnp: not parity */

    eax = MEM32(esi + -84);
    if (eax == ebx) goto loc_00108FEB; /* je: equal / zero */

    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = cos(fp_top()); /* fcos */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 4)); /* fmul dword ptr [ecx + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esi + -4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 4)); /* fmul dword ptr [ecx + 4] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */

loc_00108FEB: ;
    fp_push(MEMF(ecx + 8)); /* fld float */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00108FF6;

loc_00108FF3: ;
    MEM32(esi + 8) = ebx;

loc_00108FF6: ;
    eax = MEM32(esp + 0x14);
    esi = esi + 0x100;
    eax--;
    MEM32(esp + 0x14) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00108F70; /* jne: not equal / not zero */

loc_0010900B: ;
    eax = MEM32(esp + 0x10);
    goto loc_00108E48;

loc_00109014: ;
    ecx = MEM32(esi + 4);
    MEM32(eax + 4) = ecx;

loc_0010901A: ;
    eax = MEM32(esi + 4);
    if (eax == ebx) goto loc_00109025; /* je: equal / zero */

    edx = MEM32(esi);
    MEM32(eax) = edx;

loc_00109025: ;
    eax = MEM32(esi + 0x44);
    eax = eax & 0xFFFFFFFEu;
    MEM32(esi + 4) = ebx;
    MEM32(esi) = ebx;
    MEM32(esi + 0x44) = eax;

loc_00109033: ;
    ecx = MEM32(esi + 0x1C);
    if (ecx == ebx) goto loc_00109040; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x00109040u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010903Du); } /* indirect call */
    }

loc_00109040: ;
    if (MEM32(esi + 4) != ebx) goto loc_0010906A; /* jne: not equal / not zero */

    if (MEM32(esi) != ebx) goto loc_0010906A; /* jne: not equal / not zero */

    ecx = MEM32(0x304DF4);
    MEM32(esi + 4) = ecx;
    if (MEM32(0x304DF4) == ebx) goto loc_0010905E; /* je: equal / zero */

    edx = ecx;
    MEM32(edx) = esi;

loc_0010905E: ;
    MEM32(esi) = 0x304DF0;
    MEM32(0x304DF4) = esi;

loc_0010906A: ;
    eax = MEM32(esp + 0x14);
    ecx = MEM32(ebp + 0x90);
    MEM32(eax + ecx + 0xC) = ebx;
    edx = MEM32(ebp + 0x90);
    MEM32(eax + edx + 0x10) = ebx;
    eax = eax + 0x20;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x18) = MEM32(esp + 0x18) - 1;
    if ((((uint32_t)(MEM32(esp + 0x18))) != 0)) goto loc_00108ED0; /* jne: not equal / not zero */

loc_00109093: ;
    eax = MEM32(esp + 0x10);
    if ((int32_t)eax >= (int32_t)MEM32(ebp + 0x84)) goto loc_0010924F; /* jge: greater or equal (signed >=) */

    eax = eax << 5;
    MEM32(esp + 0x14) = eax;
    goto loc_001090B0;

loc_001090AC: ;
    eax = MEM32(esp + 0x14);

loc_001090B0: ;
    ecx = MEM32(ebp + 0x90);
    esi = MEM32(eax + ecx + 0x18);
    eax = eax + ecx;
    MEM32(esp + 0x18) = esi;
    esi = esi + 0x40;
    ecx = eax + 0xC;
    MEM32(esi + 8) = eax;
    MEM32(esi + 0xC) = ecx;
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x10) = ebx;
    ecx = MEM32(esi + 0x1C);
    if (ecx == ebx) goto loc_001090E0; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x001090E0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001090DDu); } /* indirect call */
    }

loc_001090E0: ;
    MEM32(esi + 0x34) = ebx;
    edi = MEM32(ebp + 0x11C);
    if (edi == MEM32(esi + 0x1C)) goto loc_00109195; /* je: equal / zero */

    ecx = MEM32(esi + 0x20);
    if (ecx == ebx) goto loc_00109102; /* je: equal / zero */

    MEM32(esi + 0x20) = ebx;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(eax); PUSH32(esp, 0x00109102u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00109100u); } /* indirect call */
    }

loc_00109102: ;
    eax = MEM32(esi + 0x24);
    if (eax == ebx) goto loc_0010911B; /* je: equal / zero */

    MEM32(esi + 0x24) = ebx;
    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_0010911B; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0010911B: ;
    MEM32(esi + 0x34) = ebx;
    MEM32(esi + 0x1C) = edi;
    if (edi == ebx) goto loc_00109130; /* je: equal / zero */

    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 4); PUSH32(esp, 0x0010912Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010912Au); } /* indirect call */
    }

    MEM32(esi + 0x20) = eax;

loc_00109130: ;
    ecx = MEM32(esi + 0x1C);
    MEM32(esi + 0x68) = ebx;
    if (ecx == ebx) goto loc_00109195; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x30); PUSH32(esp, 0x0010913Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010913Cu); } /* indirect call */
    }

    ecx = eax;
    if (ecx == ebx) goto loc_00109195; /* je: equal / zero */

    edx = esi + 0x5C;
    if (edx == ebx) goto loc_0010918F; /* je: equal / zero */

    MEM32(edx) = ebx;
    MEM32(edx + 4) = ebx;
    MEM32(edx + 8) = ebx;
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0010918F; /* jnp: not parity */

    eax = MEM32(esi + 0xC);
    if (eax == ebx) goto loc_0010918F; /* je: equal / zero */

    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = cos(fp_top()); /* fcos */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 4)); /* fmul dword ptr [ecx + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(edx) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 4)); /* fmul dword ptr [ecx + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(edx + 4) = (float)fp_top(); fp_pop(); /* fstp */

loc_0010918F: ;
    fp_push(MEMF(ecx + 8)); /* fld float */
    MEMF(esi + 0x68) = (float)fp_top(); fp_pop(); /* fstp */

loc_00109195: ;
    eax = MEM32(esp + 0x18);
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(ebp + 0x70));
    edx = eax + 0xE0;
    MEM32(eax + 0x58) = edx;
    ecx = ecx & 0x1F;
    MEM16(eax + 0x70) = LO16(ecx);
    if (TEST_Z(((uint32_t)(MEM8(esi + 0x44)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001091ED; /* je: equal / zero */

    eax = MEM32(esi);
    if (eax != ebx) goto loc_001091C1; /* jne: not equal / not zero */

    if (MEM32(esi + 4) == ebx) goto loc_001091E0; /* je: equal / zero */

    goto loc_001091C7;

loc_001091C1: ;
    ecx = MEM32(esi + 4);
    MEM32(eax + 4) = ecx;

loc_001091C7: ;
    eax = MEM32(esi + 4);
    if (eax == ebx) goto loc_001091D2; /* je: equal / zero */

    edx = MEM32(esi);
    MEM32(eax) = edx;

loc_001091D2: ;
    eax = MEM32(esi + 0x44);
    eax = eax & 0xFFFFFFFEu;
    MEM32(esi + 4) = ebx;
    MEM32(esi) = ebx;
    MEM32(esi + 0x44) = eax;

loc_001091E0: ;
    ecx = MEM32(esi + 0x1C);
    if (ecx == ebx) goto loc_001091ED; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x001091EDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001091EAu); } /* indirect call */
    }

loc_001091ED: ;
    if (MEM32(esi + 4) != ebx) goto loc_00109217; /* jne: not equal / not zero */

    if (MEM32(esi) != ebx) goto loc_00109217; /* jne: not equal / not zero */

    ecx = MEM32(0x304DF4);
    MEM32(esi + 4) = ecx;
    if (MEM32(0x304DF4) == ebx) goto loc_0010920B; /* je: equal / zero */

    edx = ecx;
    MEM32(edx) = esi;

loc_0010920B: ;
    MEM32(esi) = 0x304DF0;
    MEM32(0x304DF4) = esi;

loc_00109217: ;
    ecx = MEM32(esp + 0x14);
    fp_push(MEMF(ebp + 0x114)); /* fld float */
    eax = MEM32(ebp + 0x90);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + eax + 8)); /* fadd dword ptr [ecx + eax + 8] */
    eax = ecx + eax + 8;
    ecx = ecx + 0x20;
    MEM32(esp + 0x14) = ecx;
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    ecx = MEM32(ebp + 0x84);
    eax++;
    MEM32(esp + 0x10) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_001090AC; /* jl: less (signed <) */

loc_0010924F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 4; { avpe_verify_exit(0x00108D70); return; } /* ret */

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

/* 0x00107F90  GObjectField::Create (generated: tools/classgen.py) */
void sub_00107F90(void)
{
    avpe_verify_enter(0x00107F90);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x170, classgen::CallConstructor{0x00108020, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00107F90, r);
    ret(r, 12);
    avpe_verify_exit(0x00107F90);
}

/* 0x00107FE0  GObjectField::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00107FE0(void)
{
    avpe_verify_enter(0x00107FE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74BC, 0x002F7494, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00107FE0);
}

/* 0x00108020  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00108020(void)
{
    avpe_verify_enter(0x00108020);
    uint32_t in_esi = reg(ESI);
    double f108045 = 0;
    double f108059 = 0;
    gcall_at(0x00108027, 0x00105990, 0, {}, regs().set(EAX, in_esi));
    m32(in_esi) = 0x211D54;
    if (!g_ClassTableBuild()) {
        m32(in_esi + 0x160) = 0;
        f108045 = (double)mf(0x251F38);
        mf(in_esi + 0x150) = (float)((double)mf(in_esi + 0x40) - ((double)mf(in_esi + 0x74) * f108045));
        f108059 = (double)mf(0x251F38);
        mf(in_esi + 0x154) = (float)((double)mf(in_esi + 0x44) - ((double)mf(in_esi + 0x78) * f108059));
        mf(in_esi + 0x158) = (float)(((double)mf(in_esi + 0x74) * f108045) + (double)mf(in_esi + 0x40));
        mf(in_esi + 0x15C) = (float)(((double)mf(in_esi + 0x78) * f108059) + (double)mf(in_esi + 0x44));
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x00108020);
}

/* 0x00108080  GObjectField::~GObjectField(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00108080(void)
{
    avpe_verify_enter(0x00108080);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00108088, 0x00108090, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00108080);
}

/* 0x00109350  GObjectField::Render() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00109350(void)
{
    avpe_verify_enter(0x00109350);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v10935F = 0;
    uint32_t v109350 = m32(self + 0x90);
    if (v109350) {
        gcall_at(0x0010935F, 0x000E94C0, 0, {}, regs().set(ECX, self));   /* SFXSetAlpha(unsigned int, float) */
        v10935F = m32(0x2F7D70);
        if (v10935F >= 0x2F7570) {
            m32(0x2F7D70) = v10935F - 0x40;
            m32(0x2F7E00) = 0;
        }
    } else {
        result = ((uint32_t)0 & 0xFFFFFF00);
    }
    if (v109350 && v10935F >= 0x2F7570) {
        result = ((uint32_t)(v10935F - 0x40) & 0xFFFFFF00);
    }
    if (v109350 && v10935F < 0x2F7570) {
        result = ((uint32_t)v10935F & 0xFFFFFF00);
    }
    ret(result, 0);
    avpe_verify_exit(0x00109350);
}

/* 0x00109380  GObjectField::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00109380[] = {
    {AVPE_STR(0x00212C58, "MinWeight"), 4, 1, 0x104, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212C34, "MaxWeight"), 4, 1, 0x108, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212B84, "MobileRadius"), 4, 1, 0x114, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002236D8, "FadeRate"), 4, 1, 0x10C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212B7C, "pMobile"), 4, 33, 0x11C, AVPE_STR(0x00239F98, "void*")},
    {AVPE_STR(0x00212B70, "pSpawner"), 4, 33, 0x120, AVPE_STR(0x00239F98, "void*")},
    {AVPE_STR(0x00212C14, "MinColor.Red"), 4, 1, 0x130, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212C04, "MinColor.Green"), 4, 1, 0x134, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212BF4, "MinColor.Blue"), 4, 1, 0x138, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212BE4, "MinColor.Alpha"), 4, 1, 0x13C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212BD4, "MaxColor.Red"), 4, 1, 0x140, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212BC4, "MaxColor.Green"), 4, 1, 0x144, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212BB4, "MaxColor.Blue"), 4, 1, 0x148, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212BA4, "MaxColor.Alpha"), 4, 1, 0x14C, AVPE_STR(0x0021637C, "float")},
};
void sub_00109380(void)
{
    avpe_verify_enter(0x00109380);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0010938E, 0x00106180, 4, {pp});   /* SpecifyEditable__12GDebrisFieldFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00109380);
    ret(n, 4);
    avpe_verify_exit(0x00109380);
}

/* 0x0016F5A0  static initialiser: GObjectField class id = GObject::AddClassId("GObjectField", Create, 0x6008000, ...) */
void sub_0016F5A0(void)
{
    avpe_verify_enter(0x0016F5A0);
    m32(0x002F74BC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00212B94, "GObjectField"), 0x00107F90, 0x6008000, 0x002CCA24});
    ret_void(0);
    avpe_verify_exit(0x0016F5A0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
