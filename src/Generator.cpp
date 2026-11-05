/* AVPE-INDEX BEGIN
 * Generator.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 1, nearest 1, sinit-nearest 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00099020  GGenerator::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x00099070  sub_00099070                                             [lifted]  [in: ecx; pops 4]
 *   0x000990B0  GGenerator::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x000990E0  GGenerator::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x00099150  GGenerator::Explode(bool)                                [lifted]  [in: ecx; pops 4]
 *   0x000991C0  GGenerator::Process()                                    [lifted]  [in: ecx; pops 0]
 *   0x00099240  sub_00099240                                             [lifted]  [in: ecx; pops 8]
 *   0x00166F50  sub_00166F50                                             [verified] [pops 0]
 *   0x00167170  sub_00167170                                             [verified] [pops 0]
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
/* 0x00099150  Explode__10GGeneratorFb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00099150(void)
{
    avpe_verify_enter(0x00099150);

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(eax, MEM8(esi + 0xE1C));
    PUSH32(esp, edi);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00099175; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x10);
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    MEM8(esi + 0xE1C) = 1;
    { uint32_t _icall_target = MEM32(eax + 0x27C); PUSH32(esp, 0x00099175u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0009916Fu); } /* indirect call */
    }

loc_00099175: ;
    eax = MEM32(esi + 0x18);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    edx = ZX16(LO16(eax));
    ecx = esp;
    MEM32(ecx) = edx;
    eax = MEM32(esi + 0xE30);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0009919Au); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    PUSH32(esp, eax);
    PUSH32(esp, 0x000991A0u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = eax;
    esp = esp + 0x14;
    if (edi == 0) goto loc_000991B8; /* je: equal / zero */

    edx = MEM32(esi);
    ebx = MEM32(edi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000991B2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000991AFu); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(ebx + 0x58); PUSH32(esp, 0x000991B8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000991B5u); } /* indirect call */
    }

loc_000991B8: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x00099150); return; } /* ret 4 */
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
/* 0x000991C0  Process__10GGeneratorFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000991C0(void)
{
    avpe_verify_enter(0x000991C0);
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

    PUSH32(esp, edi);
    edi = ecx;
    SET_LO8(eax, MEM8(edi + 0xE1C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000991D2; /* je: equal / zero */

    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000991D2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000991CFu); } /* indirect call */
    }

loc_000991D2: ;
    SET_LO8(eax, MEM8(edi + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000991F9; /* je: equal / zero */

    PUSH32(esp, 0x000991E1u); RECOMP_ABI_CALL(0x00098E20u, lfn(0x00098E20u)); /* call 0x00098E20 */

    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xE10)); /* fadd dword ptr [edi + 0xe10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FF0)); /* fadd dword ptr [0x251ff0] */
    MEMF(edi + 0x2DC) = (float)fp_top(); fp_pop(); /* fstp */

loc_000991F9: ;
    fp_push(MEMF(edi + 0xE14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00099237; /* jnp: not parity */

    fp_push(MEMF(edi + 0xE14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F689C)); /* fsub dword ptr [0x2f689c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00099237; /* jp: parity */

    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x280); PUSH32(esp, 0x00099237u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00099231u); } /* indirect call */
    }

loc_00099237: ;
    ecx = edi;
    POP32(esp, edi);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000975E0u); { avpe_verify_exit(0x000991C0); return; } /* manual tail jmp 0x000975E0 */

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
/* 0x00099240  sub_00099240
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00099240(void)
{
    avpe_verify_enter(0x00099240);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    fp_push(MEMF(esp + 4)); /* fld float */
    esp = esp - 8;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x10)); /* fdiv dword ptr [esp + 0x10] */
    MEMD(esp) = fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00099257u); RECOMP_ABI_CALL(0x00147A23u, lfn(0x00147A23u)); /* call 0x00147A23 */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    esp = esp + 8;
    esp += 12; { avpe_verify_exit(0x00099240); return; } /* ret 8 */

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

/* 0x00099020  GGenerator::Create (generated: tools/classgen.py) */
void sub_00099020(void)
{
    avpe_verify_enter(0x00099020);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE40, classgen::BaseThenVtable{0x00098920, AVPE_REGS2(EAX, ESI), 0x0022B814});
    avpe_probe_note_va(0x00099020, r);
    ret(r, 12);
    avpe_verify_exit(0x00099020);
}

/* 0x00099070  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00099070(void)
{
    avpe_verify_enter(0x00099070);
    uint32_t self = reg(ECX);
    uint32_t v9907F = 0;
    uint32_t v99082 = 0;
    uint32_t v99088 = 0;
    uint32_t v99073 = m32(self + 0xE20);
    if (v99073) {
        v9907F = m32(v99073 - 0x4);
        v99082 = m32(v9907F + 0x8);
        m32(v9907F + 0x8) = 0;
        v99088 = m32(v99082);
        if (v99088 > v9907F) {
            m32(v99082) = v9907F;
        }
    }
    m32(self + 0xE20) = 0;
    { GuestFrame pushed(4); gcall_at(0x0009909F, 0x000DA940, 0, {}, regs().set(ECX, self + 0xD98).set(ESI, self)); }   /* CRender::~CRender() */
    { GuestFrame pushed(4); gcall_at(0x000990A6, 0x00032830, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::~GUnit() */
    ret(self, 4);
    avpe_verify_exit(0x00099070);
}

/* 0x000990B0  GGenerator::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000990B0(void)
{
    avpe_verify_enter(0x000990B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B2C, 0x00305B28}, 0x00097410, true), 4);
    avpe_verify_exit(0x000990B0);
}

/* 0x000990E0  GGenerator::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000990E0[] = {
    {AVPE_STR(0x0022D198, "pSecondDeathFX"), 4, 33, 0xE30, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_000990E0(void)
{
    avpe_verify_enter(0x000990E0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000990ED, 0x00098A10, 4, {pp});   /* SpecifyEditable__19GExplosiveStructureFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000990E0);
    ret(n, 4);
    avpe_verify_exit(0x000990E0);
}

/* 0x00166F50  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00166F50(void)
{
    avpe_verify_enter(0x00166F50);
    uint32_t r166F5D = 0;
    { GuestFrame pushed(4); r166F5D = gcall_at(0x00166F62, 0x00026E70, 8, {0x305B30, 0}, regs().set(ESI, 0x22D4E0)); }
    ret(r166F5D, 0);
    avpe_verify_exit(0x00166F50);
}

/* 0x00167170  static initialiser: GGenerator class id = GObject::AddClassId("GGenerator", Create, 0x8A008000, ...) */
void sub_00167170(void)
{
    avpe_verify_enter(0x00167170);
    m32(0x00305B2C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251B0C, "GGenerator"), 0x00099020, 0x8A008000, 0x00288C34});
    ret_void(0);
    avpe_verify_exit(0x00167170);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
