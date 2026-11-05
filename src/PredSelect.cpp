/* AVPE-INDEX BEGIN
 * PredSelect.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0002B3B0  GPredSelect::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x0002B400  GPredSelect::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x0002B440  GPredSelect::Attach(GPosRot *, GfsPointer *)             [lifted]  [in: ecx; pops 8]
 *   0x0002B480  GPredSelect::Render()                                    [lifted]  [in: ecx; pops 0]
 *   0x00160B90  sub_00160B90                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0002B480  GPredSelect::Render (ecx): the meter (+0x7C) is the unit's
 * (+0xA8) charge, 0xDA0 / 0xD9C when +0x12C is set, else 0xD78 / 0xD74;
 * then GMarkSelect::Render (a tail jump). */
void handwritten_0002B480(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0002B480);
    const uint32_t self = reg(ECX);
    const uint32_t u = m32(self + 0xA8);
    g_eax = u;
    if (u) {
        g_edx = (g_edx & ~0xFFu) | m8(self + 0x12C);
        if (m8(self + 0x12C))
            mf(self + 0x7C) = (float)((double)mf(u + 0xDA0) / mf(u + 0xD9C));
        else
            mf(self + 0x7C) = (float)((double)mf(u + 0xD78) / mf(u + 0xD74));
    }
    hand::Tail(0x000EF070);
    avpe_verify_exit(0x0002B480);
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
/* 0x0002B440  Attach__11GPredSelectFP7GPosRotP10GfsPointer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0002B440(void)
{
    avpe_verify_enter(0x0002B440);

    edx = MEM32(esp + 4);
    eax = ecx;
    ecx = MEM32(edx + 0x24);
    if (ecx == 0) goto loc_0002B451; /* je: equal / zero */

    ecx = MEM32(ecx);
    goto loc_0002B453;

loc_0002B451: ;
    ecx = 0; /* xor self */

loc_0002B453: ;
    if (ecx != MEM32(0x3067D0)) goto loc_0002B462; /* jne: not equal / not zero */

    MEM8(eax + 0x12C) = 1;

loc_0002B462: ;
    MEM32(eax + 0xA8) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002B46Du); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    ecx = MEM32(esp + 8);
    MEM32(eax + 0x11C) = ecx;
    esp += 12; { avpe_verify_exit(0x0002B440); return; } /* ret 8 */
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
/* 0x0002B480  Render__11GPredSelectFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0002B480(void)
{
    avpe_verify_enter(0x0002B480);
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

    eax = MEM32(ecx + 0xA8);
    if (eax == 0) goto loc_0002B4C3; /* je: equal / zero */

    SET_LO8(edx, MEM8(ecx + 0x12C));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002B4AE; /* je: equal / zero */

    fp_push(MEMF(eax + 0xDA0)); /* fld float */
    fp_push(MEMF(eax + 0xD9C)); /* fld float */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    MEMF(ecx + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000EF070u); { avpe_verify_exit(0x0002B480); return; } /* manual tail jmp 0x000EF070 */

loc_0002B4AE: ;
    fp_push(MEMF(eax + 0xD78)); /* fld float */
    fp_push(MEMF(eax + 0xD74)); /* fld float */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    MEMF(ecx + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_0002B4C3: ;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000EF070u); { avpe_verify_exit(0x0002B480); return; } /* manual tail jmp 0x000EF070 */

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

/* 0x0002B3B0  GPredSelect::Create (generated: tools/classgen.py) */
void sub_0002B3B0(void)
{
    avpe_verify_enter(0x0002B3B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x130, classgen::BaseThenVtable{0x000EEEE0, AVPE_REGS2(EAX, EDI), 0x0024BB44});
    avpe_probe_note_va(0x0002B3B0, r);
    ret(r, 12);
    avpe_verify_exit(0x0002B3B0);
}

/* 0x0002B400  GPredSelect::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0002B400(void)
{
    avpe_verify_enter(0x0002B400);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306840, 0x002F7500, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0002B400);
}

/* 0x0002B440  GPredSelect::Attach(GPosRot *, GfsPointer *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_0002B440(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0002B440);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t v2B44D = 0;
    uint32_t v2B446 = m32(a0 + 0x24);
    if (v2B446) {
        v2B44D = m32(v2B446);
    }
    uint32_t v2B453 = m32(0x3067D0);
    if (v2B44D == v2B453) {
        m8(self + 0x12C) = 1;
    }
    m32(self + 0xA8) = a0;
    uint32_t r2B468 = gcall_at(0x0002B46D, 0x000D7360, 0, {}, regs().set(EAX, self).set(EDX, a0));
    m32(r2B468 + 0x11C) = a1;
    ret(r2B468, 8);
    avpe_verify_exit(0x0002B440);
}

/* 0x00160B90  static initialiser: GPredSelect class id = GObject::AddClassId("GPredSelect", Create, 0x4800100, ...) */
void sub_00160B90(void)
{
    avpe_verify_enter(0x00160B90);
    m32(0x00306840) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024C244, "GPredSelect"), 0x0002B3B0, 0x4800100, 0x00288734});
    ret_void(0);
    avpe_verify_exit(0x00160B90);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
