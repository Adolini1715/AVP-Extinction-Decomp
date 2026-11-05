/* AVPE-INDEX BEGIN
 * ExitNoMemLogoObject.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 3, inferred 2, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000684D0  GExitNoMemLogoObject::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x00068520  GExitNoMemLogoObject::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x00068540  sub_00068540                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00068640  sub_00068640                                             [verified] [in: ecx; pops 4]
 *   0x00068650  sub_00068650                                             [verified] [in: ecx; pops 4]
 *   0x00163DC0  sub_00163DC0                                             [verified] [pops 0]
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
/* 0x00068540  sub_00068540
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00068540(void)
{
    avpe_verify_enter(0x00068540);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    fp_push(MEMF(esi + 0x2C)); /* fld float */
    MEM32(esi) = 0x250D54;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FC4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fc4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0006855D; /* jne: not equal / not zero */

    MEM32(esi + 0x2C) = 0;

loc_0006855D: ;
    eax = MEM32(esi + 0x28);
    if (eax == 0) goto loc_00068573; /* je: equal / zero */

    eax = MEM32(0x2070C8);
    MEM32(esi + 0x2C) = eax;
    MEM32(esi + 0x28) = 0;

loc_00068573: ;
    eax = MEM32(0x26B410);
    MEM32(esi) = 0x240FAC;
    if (eax != 0) goto loc_00068632; /* jne: not equal / not zero */

    eax = eax | 0xFFFFFFFFu;
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x18);
    ecx = 0; /* xor self */
    edx = 0x2415F4; /* "FrontEndSelect" */
    SET_LO8(ecx, 0x46);
    goto loc_000685A0;

loc_000685A0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000685A0; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x68640);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000685D1u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    edi = MEM32(esi + 0x18);
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x2415E0; /* "MenuSquare_Release" */
    SET_LO8(ecx, 0x4D);

loc_000685E0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000685E0; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x68650);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00068611u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    MEM8(esi + 0x34) = 1;
    POP32(esp, edi);
    goto loc_00068620;

loc_00068620: ;
    ecx = MEM32(0x2F6824);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x28); PUSH32(esp, 0x0006862Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00068628u); } /* indirect call */
    }

    SET_LO8(eax, MEM8(esi + 0x34));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00068620; /* jne: not equal / not zero */

loc_00068632: ;
    eax = esi;
    esp += 4; { avpe_verify_exit(0x00068540); return; } /* ret */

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

/* 0x000684D0  GExitNoMemLogoObject::Create (generated: tools/classgen.py) */
void sub_000684D0(void)
{
    avpe_verify_enter(0x000684D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x38, classgen::CallConstructor{0x00068540, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000684D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000684D0);
}

/* 0x00068520  GExitNoMemLogoObject::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00068520(void)
{
    avpe_verify_enter(0x00068520);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003062AC}, 0x00014250), 4);
    avpe_verify_exit(0x00068520);
}

/* 0x00068640  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00068640(void)
{
    avpe_verify_enter(0x00068640);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    m8(self + 0x34) = 0;
    m8(0x2F6A39) = 1;
    ret(in_eax, 4);
    avpe_verify_exit(0x00068640);
}

/* 0x00068650  the same code as its twins in notes/twins.md row S31 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00068650(void)
{
    avpe_verify_enter(0x00068650);
    uint32_t self = reg(ECX);
    m8(self + 0x34) = 0;
    ret_void(4);
    avpe_verify_exit(0x00068650);
}

/* 0x00163DC0  static initialiser: GExitNoMemLogoObject class id = GObject::AddClassId("GExitNoMemLogoObject", Create, 0x80008000, ...) */
void sub_00163DC0(void)
{
    avpe_verify_enter(0x00163DC0);
    m32(0x003062AC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241604, "GExitNoMemLogoObject"), 0x000684D0, 0x80008000, 0x00288918});
    ret_void(0);
    avpe_verify_exit(0x00163DC0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
