/* AVPE-INDEX BEGIN
 * Select.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0002B1C0  GSelect::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x0002B210  GSelect::IsDerivedFromClassId(unsigned int)              [verified] [pops 4]
 *   0x0002B250  GSelect::SpecifyEditable(EditableInfo * &)               [verified] [in: eax; pops 4]
 *   0x0002B2C0  GSelect::Attach(GPosRot *, GfsPointer *)                 [lifted]  [in: ecx; pops 8]
 *   0x0002B350  GSelect::Render()                                        [lifted]  [in: ecx; pops 0]
 *   0x00160B70  sub_00160B70                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0002B350  GSelect::Render (ecx): the health bar fraction (+0x7C) of
 * the selected object (+0xA8: +0xFC over +0x100), hidden (0) for an
 * object whose slot 105 says so; then GMarkSelect::Render (a tail jump). */
void handwritten_0002B350(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0002B350);
    const uint32_t self = reg(ECX);
    {
        GuestPush s{g_esi};
        const uint32_t o = m32(self + 0xA8);
        if (o) {
            m32(self + 0x7C) = hand::Fb((float)((double)mf(o + 0xFC) / mf(o + 0x100)));
            const uint32_t u = gcall_at(0x0002B380, 0x001474DA, 0, {o, 0, 0x0027E72C, 0x002821F4, 0}, regs().set(ESI, self));
            if (u && (vcall(u, 105, 0, {}, regs().set(EDX, m32(u)).set(ESI, self)) & 0xFF))
                m32(self + 0x7C) = 0;
        }
    }
    g_ecx = self;
    hand::Tail(0x000EF070);
    avpe_verify_exit(0x0002B350);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0002B2C0  GSelect::Attach(GPosRot *, GfsPointer *) (ecx; ret 8):
 * for a unit (dynamic cast) or the pointer class (0x3067D0) creates the
 * selection effect (+0x12C, slot 33) as a child; then attaches to the
 * target (+0xA8) and keeps the pointer (+0x11C). */
void handwritten_0002B2C0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0002B2C0);
    const uint32_t self = reg(ECX), tgt = arg(0), ptr = arg(1);
    uint32_t eax;
    {
        GuestPush s{g_ebx, g_edi};
        if (m32(self + 0x12C)) {
            eax = gcall_at(0x0002B2E6, 0x001474DA, 0, {tgt, 0, 0x0027E72C, 0x00282C84, 0}, regs().set(EBX, tgt).set(EDI, self));
            bool make = eax != 0;
            if (!make) {
                eax = m32(tgt + 0x24);
                eax = eax ? m32(eax) : 0;
                make = eax == m32(0x003067D0);
            }
            if (make) {
                GuestPush e{g_esi};
                const uint32_t o = gcall_at(0x0002B310, 0x0001E470, 8, {m32(self + 0x12C), self}, regs().set(EBX, tgt).set(EDI, self));
                if (o) {
                    vcall(o, 33, 8, {tgt, 0}, regs().set(EDX, m32(o)).set(ESI, o).set(EBX, tgt).set(EDI, self));
                    gcall(0x000D7360, 0, {}, regs().set(EDX, self).set(EAX, o).set(ESI, o).set(EBX, tgt).set(EDI, self));
                }
            }
        }
        m32(self + 0xA8) = tgt;
        gcall(0x000D7360, 0, {}, regs().set(EDX, tgt).set(EAX, self).set(EBX, tgt).set(EDI, self));
        m32(self + 0x11C) = ptr;
    }
    ret(ptr, 8);
    avpe_verify_exit(0x0002B2C0);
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
/* 0x0002B2C0  Attach__7GSelectFP7GPosRotP10GfsPointer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0002B2C0(void)
{
    avpe_verify_enter(0x0002B2C0);

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 8);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x12C);
    if (eax == 0) goto loc_0002B32D; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0x282C84);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x0002B2E6u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax != 0) goto loc_0002B302; /* jne: not equal / not zero */

    eax = MEM32(ebx + 0x24);
    if (eax == 0) goto loc_0002B2F8; /* je: equal / zero */

    eax = MEM32(eax);
    goto loc_0002B2FA;

loc_0002B2F8: ;
    eax = 0; /* xor self */

loc_0002B2FA: ;
    if (eax != MEM32(0x3067D0)) goto loc_0002B32D; /* jne: not equal / not zero */

loc_0002B302: ;
    eax = MEM32(edi + 0x12C);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0002B310u); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    esi = eax;
    if (esi == 0) goto loc_0002B32C; /* je: equal / zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x84); PUSH32(esp, 0x0002B323u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002B31Du); } /* indirect call */
    }

    edx = edi;
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002B32Cu); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

loc_0002B32C: ;
    POP32(esp, esi);

loc_0002B32D: ;
    edx = ebx;
    eax = edi;
    MEM32(edi + 0xA8) = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002B33Cu); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    eax = MEM32(esp + 0x10);
    MEM32(edi + 0x11C) = eax;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x0002B2C0); return; } /* ret 8 */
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
/* 0x0002B350  Render__7GSelectFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0002B350(void)
{
    avpe_verify_enter(0x0002B350);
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

    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0xA8);
    if (eax == 0) goto loc_0002B39C; /* je: equal / zero */

    fp_push(MEMF(eax + 0xFC)); /* fld float */
    PUSH32(esp, 0);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(eax + 0x100)); /* fdiv dword ptr [eax + 0x100] */
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEMF(esi + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0002B380u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_0002B39C; /* je: equal / zero */

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x1A4); PUSH32(esp, 0x0002B391u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002B38Bu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002B39C; /* je: equal / zero */

    MEM32(esi + 0x7C) = 0;

loc_0002B39C: ;
    ecx = esi;
    POP32(esp, esi);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000EF070u); { avpe_verify_exit(0x0002B350); return; } /* manual tail jmp 0x000EF070 */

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

/* 0x0002B1C0  GSelect::Create (generated: tools/classgen.py) */
void sub_0002B1C0(void)
{
    avpe_verify_enter(0x0002B1C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x130, classgen::BaseThenVtable{0x000EEEE0, AVPE_REGS2(EAX, EDI), 0x0024BED4});
    avpe_probe_note_va(0x0002B1C0, r);
    ret(r, 12);
    avpe_verify_exit(0x0002B1C0);
}

/* 0x0002B210  GSelect::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0002B210(void)
{
    avpe_verify_enter(0x0002B210);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030683C, 0x002F7500, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0002B210);
}

/* 0x0002B250  GSelect::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0002B250[] = {
    {AVPE_STR(0x0024C250, "pMarkChain"), 4, 1, 0x12C, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
};
void sub_0002B250(void)
{
    avpe_verify_enter(0x0002B250);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0002B25D, 0x000EF320, 4, {pp});   /* SpecifyEditable__11GMarkSelectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0002B250);
    ret(n, 4);
    avpe_verify_exit(0x0002B250);
}

/* 0x00160B70  static initialiser: GSelect class id = GObject::AddClassId("GSelect", Create, 0x4800100, ...) */
void sub_00160B70(void)
{
    avpe_verify_enter(0x00160B70);
    m32(0x0030683C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024C25C, "GSelect"), 0x0002B1C0, 0x4800100, 0x00288738});
    ret_void(0);
    avpe_verify_exit(0x00160B70);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
