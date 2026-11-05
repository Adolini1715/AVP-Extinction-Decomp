/* AVPE-INDEX BEGIN
 * TaskScout.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0001C910  GTaskScout::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0001C960  GTaskScout::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0001C990  GTaskScout::HaveResources()                              [lifted]  [in: ecx; pops 0]
 *   0x0001CA30  GTaskScout::ProcessTask()                                [lifted]  [in: ecx; pops 0]
 *   0x0015D6D0  sub_0015D6D0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0001C990  GTaskScout::HaveResources (ecx; al 0): while the scout
 * (+0x70) lives and is busy nothing happens; otherwise it is forgotten, a
 * cool-down (+0x74) starts at the task's +0x48 + 180 when unset (< 0), and
 * a cool-down still below +0x48 that GTask::HaveResources accepts is reset
 * to -1. */
void sub_0001C990(void)
{
    avpe_verify_enter(0x0001C990);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_ecx, g_esi};
        const uint32_t L = g_esp + 4;
        const uint32_t h = m32(self + 0x70);
        m32(L) = h;
        const uint32_t o = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, 0x002821F4, 0}, regs().set(ECX, h >> 16));
        eax = o;
        bool idle = true;
        if (o) {
            eax = vcall(o, 55, 0, {}, regs().set(EDX, m32(o)));
            idle = (uint8_t)eax != 0;
        }
        if (idle) {
            m32(self + 0x70) = 0;
            eax = hand::Sw(eax, mf(self + 0x74), mf(0x00251EF8));
            if (mf(self + 0x74) < mf(0x00251EF8))
                mf(self + 0x74) = (float)((double)mf(self + 0x48) + mf(0x002520A8));
            eax = hand::Sw(eax, mf(self + 0x74), mf(0x00251EF8));
            if (mf(self + 0x74) >= mf(0x00251EF8)) {
                eax = hand::Sw(eax, mf(self + 0x74), mf(self + 0x48));
                if (mf(self + 0x74) < mf(self + 0x48)) {
                    eax = gcall_at(0x0001CA17, 0x0001AD30, 0, {}, regs().set(ECX, self));
                    if ((uint8_t)eax)
                        m32(self + 0x74) = 0xBF800000;
                }
            }
        }
    }
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x0001C990);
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
/* 0x0001CA30  ProcessTask__10GTaskScoutFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001CA30(void)
{
    avpe_verify_enter(0x0001CA30);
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

    esp = esp - 0x34;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x4C);
    ecx = MEM32(esi + 0x5C);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    if ((int32_t)eax < (int32_t)ecx) goto loc_0001CA47; /* jl: less (signed <) */

    MEM32(esi + 0x4C) = ebx;

loc_0001CA47: ;
    ecx = MEM32(esi + 0x5C);
    eax = MEM32(esi + 0x4C);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_0001CA5E; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebx) goto loc_0001CA5E; /* jl: less (signed <) */

    edx = MEM32(esi + 0x58);
    ecx = edx + eax * 4;
    goto loc_0001CA61;

loc_0001CA5E: ;
    ecx = esi + 0x64;

loc_0001CA61: ;
    edi = MEM32(ecx);
    eax++;
    MEM32(esi + 0x4C) = eax;
    ecx = MEM32(edi + 4);
    eax = MEM32(ecx);
    MEM32(esp + 0x10) = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xDC); PUSH32(esp, 0x0001CA76u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001CA70u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001CA85; /* jne: not equal / not zero */

    eax = MEM32(edi + 4);
    if (((MEM8(eax + 0x26C) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0001CA92; /* je: equal / zero */

loc_0001CA85: ;
    fp_push(MEMF(0x207048)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x34;
    esp += 4; { avpe_verify_exit(0x0001CA30); return; } /* ret */

loc_0001CA92: ;
    eax = MEM32(eax + 0x18);
    ecx = MEM32(0x2F6AE4);
    MEM32(esi + 0x70) = eax;
    edi = MEM32(ecx + 0x78);
    PUSH32(esp, ebp);
    if (edi == ebx) goto loc_0001CB66; /* je: equal / zero */

    edx = MEM32(edi + 0x3C4);
    edx--;
    if ((((int32_t)(((uint32_t)(edx)))) < 0)) goto loc_0001CABB; /* js: sign (negative) */

    eax = MEM32(edi + 0x3C0);
    goto loc_0001CAC1;

loc_0001CABB: ;
    eax = edi + 0x3CC;

loc_0001CAC1: ;
    eax = MEM32(eax);
    PUSH32(esp, ebx);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0001CAE5u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    ebp = eax;
    esp = esp + 0x14;
    if (ebp != ebx) goto loc_0001CB0D; /* jne: not equal / not zero */

    edi = MEM32(edi + 0x4E4);
    if (edi == ebx) goto loc_0001CAFF; /* je: equal / zero */

    ebp = MEM32(edi + 4);
    if (ebp != ebx) goto loc_0001CB0D; /* jne: not equal / not zero */

loc_0001CAFF: ;
    fp_push(MEMF(0x207048)); /* fld float */
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x34;
    esp += 4; { avpe_verify_exit(0x0001CA30); return; } /* ret */

loc_0001CB0D: ;
    edx = MEM32(esp + 0x14);
    MEM32(esp + 0x18) = ebx;
    MEM32(esp + 0x20) = ebx;
    MEM32(esp + 0x1C) = ebx;
    MEM32(esp + 0x24) = ebx;
    MEM32(esp + 0x28) = ebx;
    MEM32(esp + 0x30) = ebx;
    MEM32(esp + 0x2C) = ebx;
    MEM32(esp + 0x34) = ebx;
    eax = 0; /* xor self */
    ecx = 0xB;
    edi = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    ebx = esp + 0x1C;
    rep_stos<uint32_t>(); /* rep stosd */
    PUSH32(esp, 0x0001CB48u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    edx = MEM32(ebp + 0xA9C);
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esp + 0x1C;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x60); PUSH32(esp, 0x0001CB5Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001CB5Au); } /* indirect call */
    }

    edx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001CB66u); RECOMP_ICALL_SAFE(0x0001C8C0u, _icall_esp); /* manual call 0x0001C8C0 */
    }

loc_0001CB66: ;
    fp_push(MEMF(0x20704C)); /* fld float */
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x34;
    esp += 4; { avpe_verify_exit(0x0001CA30); return; } /* ret */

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

/* 0x0001C910  GTaskScout::Create (generated: tools/classgen.py) */
void sub_0001C910(void)
{
    avpe_verify_enter(0x0001C910);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, classgen::CallConstructor{0x00014E90, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0001C910, r);
    ret(r, 12);
    avpe_verify_exit(0x0001C910);
}

/* 0x0001C960  GTaskScout::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0001C960(void)
{
    avpe_verify_enter(0x0001C960);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306D08, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x0001C960);
}

/* 0x0015D6D0  static initialiser: GTaskScout class id = GObject::AddClassId("GTaskScout", Create, 0x108080EF, ...) */
void sub_0015D6D0(void)
{
    avpe_verify_enter(0x0015D6D0);
    m32(0x00306D08) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002504AC, "GTaskScout"), 0x0001C910, 0x108080EF, 0x00288690});
    ret_void(0);
    avpe_verify_exit(0x0015D6D0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
