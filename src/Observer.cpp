/* AVPE-INDEX BEGIN
 * Observer.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 2, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00048CE0  GObserver::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x00048D30  sub_00048D30                                             [lifted]  [in: eax; pops 0]
 *   0x00048D80  GObserver::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x00048DD0  sub_00048DD0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00048EB0  GObserver::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4]
 *   0x00048FE0  GObserver::Process()                                     [lifted]  [in: ecx; pops 0]
 *   0x00161100  sub_00161100                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

using namespace avpe;
extern "C" {
/* 0x00048D30  (eax: a class id) whether an observer counts the class: the
 * five ids at 0x3066B8, 0x3066A0, 0x306710, 0x304F18..0x304F0C, else
 * IsDerivedFromClassId (0x14250). */
void sub_00048D30(void)
{
    avpe_verify_enter(0x00048D30);
    const uint32_t id = reg(EAX);
    uint32_t r;
    if (id == m32(0x003066B8) || id == m32(0x003066A0) || id == m32(0x00306710) || id == m32(0x00304F18) ||
        id == m32(0x00304F14) || id == m32(0x00304F10) || id == m32(0x00304F0C))
        r = (id & ~0xFFu) | 1;
    else
        r = gcall_at(0x00048D71, 0x00014250, 4, {id}, regs().set(EAX, id));
    ret(r, 0);
    avpe_verify_exit(0x00048D30);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00048FE0  GObserver::Process (ecx): an observer past its lifetime
 * (+0xD78 > 0) destroys itself (true). Otherwise it follows its host (+0xC,
 * SetPos when the positions differ) and, with a period (+0xD74), restarts
 * its effect (+0xD80: +0x34 cleared, slot 10, +0x34 = FLT_MAX) whenever
 * the next time +0xD7C passes; then GUnit::Process (a tail jump). */
void sub_00048FE0(void)
{
    avpe_verify_enter(0x00048FE0);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    bool done = false;
    {
        GuestPush s{g_ecx, g_esi};
        const uint32_t L = g_esp + 4;
        eax = m32(0x002F689C);
        m32(L) = eax;
        eax = hand::Sw(eax, mf(self + 0xD78), mf(0x00251EF8));
        if (mf(self + 0xD78) > mf(0x00251EF8)) {
            eax = hand::Sw(eax, mf(L), mf(self + 0xD78));
            done = mf(L) > mf(self + 0xD78);
        }
        if (done) {
            eax = vcall(self, 2, 0, {}, regs().set(EAX, eax).set(EDX, m32(self)).set(ESI, self));
        } else {
            {
                const uint32_t c = m32(self + 0xC);
                GuestPush s2{g_edi};
                const uint32_t p1 = vcall(c, 19, 0, {}, regs().set(EAX, m32(c)).set(ESI, self));
                const uint32_t p2 = vcall(self, 19, 0, {}, regs().set(EDX, m32(self)).set(ESI, self).set(EDI, p1));
                g_ecx = p2;
                bool same = true;
                eax = p2;
                for (int k = 0; k < 3 && same; k++) {
                    eax = hand::Sw(eax, mf(p1 + 4 * k), mf(p2 + 4 * k));
                    same = mf(p1 + 4 * k) == mf(p2 + 4 * k);
                }
                if (!same)
                    eax = vcall(self, VS_SetPos, 4, {p1}, regs().set(EAX, m32(self)).set(ESI, self).set(EDI, p1));
            }
            eax = hand::Sw(eax, mf(self + 0xD74), mf(0x00251EF8));
            if (!(mf(self + 0xD74) == mf(0x00251EF8))) {
                eax = hand::Sw(eax, mf(L), mf(self + 0xD7C));
                if (mf(L) > mf(self + 0xD7C)) {
                    mf(self + 0xD7C) = (float)((double)mf(L) + mf(self + 0xD74));
                    const uint32_t e = m32(self + 0xD80);
                    m32(e + 0x34) = 0;
                    vcall(e, 10, 0, {}, regs().set(EAX, eax).set(EDX, m32(e)).set(ESI, self));
                    eax = m32(self + 0xD80);
                    m32(eax + 0x34) = 0x7F7FFFFF;
                }
            }
        }
    }
    if (done) {
        ret((eax & ~0xFFu) | 1, 0);
    } else {
        g_eax = eax;
        g_ecx = self;
        hand::Tail(0x000392D0);
    }
    avpe_verify_exit(0x00048FE0);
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
/* 0x00048DD0  sub_00048DD0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00048DD0(void)
{
    avpe_verify_enter(0x00048DD0);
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

    PUSH32(esp, edi);
    edi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00048DD8u); RECOMP_ICALL_SAFE(0x00032280u, _icall_esp); /* manual call 0x00032280 */
    }

    eax = MEM32(0x26B410);
    MEM32(edi) = 0x249B2C;
    if (eax != 0) goto loc_00048E9E; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(edi + 0x66));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00048E10; /* je: equal / zero */

    SET_LO8(eax, MEM8(edi + 0x64));
    MEM8(edi + 0x66) = 0;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00048E10; /* je: equal / zero */

    ecx = MEM32(edi + 0xEC);
    if (ecx == 0) goto loc_00048E0C; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 4); PUSH32(esp, 0x00048E0Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00048E09u); } /* indirect call */
    }

loc_00048E0C: ;
    MEM8(edi + 0x64) = 0;

loc_00048E10: ;
    PUSH32(esp, esi);
    esi = ZX16(MEM16(edi + 0x18));
    edx = 0x249E94; /* "GVisualizationObject" */
    MEM8(edi + 0x65) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00048E23u); RECOMP_ICALL_SAFE(0x000DA400u, _icall_esp); /* manual call 0x000DA400 */
    }

    ecx = MEM32(edi + 0xC);
    edx = esi;
    edx = ~edx;
    MEM32(0x289E08) = edi;
    MEM32(0x289E04) = ecx;
    MEM32(0x289E00) = 4;
    if (edx == 0) goto loc_00048E55; /* je: equal / zero */

    MEM32(0x289E00) = 5;
    MEM16(0x289DF8) = LO16(esi);

loc_00048E55: ;
    ecx = eax;
    ecx = ~ecx;
    POP32(esp, esi);
    if (ecx == 0) goto loc_00048E6A; /* je: equal / zero */

    MEM32(0x289E00) = MEM32(0x289E00) | 2;
    MEM32(0x289DFC) = eax;

loc_00048E6A: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00048E6Fu); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    fp_push(MEMF(edi + 0xD70)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(edi + 0xD80) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    eax = edi;
    if (TEST_NZ(_fa, _fb)) goto loc_00048EA0; /* jne: not equal / not zero */

    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xD70)); /* fadd dword ptr [edi + 0xd70] */
    MEMF(edi + 0xD78) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    esp += 4; { avpe_verify_exit(0x00048DD0); return; } /* ret */

loc_00048E9E: ;
    eax = edi;

loc_00048EA0: ;
    POP32(esp, edi);
    esp += 4; { avpe_verify_exit(0x00048DD0); return; } /* ret */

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

/* 0x00048CE0  GObserver::Create (generated: tools/classgen.py) */
void sub_00048CE0(void)
{
    avpe_verify_enter(0x00048CE0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD90, classgen::CallConstructor{0x00048DD0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00048CE0, r);
    ret(r, 12);
    avpe_verify_exit(0x00048CE0);
}

/* 0x00048D80  GObserver::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00048D80(void)
{
    avpe_verify_enter(0x00048D80);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003066B8, 0x003066A0, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00048D80);
}

/* 0x00048EB0  GObserver::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00048EB0[] = {
    {AVPE_STR(0x00249E88, "LifeSpan"), 4, 1, 0xD70, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00249E74, "VisibilityCooldown"), 4, 1, 0xD74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00249E68, "ExpireTime"), 4, 0, 0xD78, AVPE_STR(0x0021637C, "float")},
};
void sub_00048EB0(void)
{
    avpe_verify_enter(0x00048EB0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00048EBE, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00048EB0);
    ret(n, 4);
    avpe_verify_exit(0x00048EB0);
}

/* 0x00161100  static initialiser: GObserver class id = GObject::AddClassId("GObserver", Create, 0x84008000, ...) */
void sub_00161100(void)
{
    avpe_verify_enter(0x00161100);
    m32(0x003066B8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00249EAC, "GObserver"), 0x00048CE0, 0x84008000, 0x00288764});
    ret_void(0);
    avpe_verify_exit(0x00161100);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
