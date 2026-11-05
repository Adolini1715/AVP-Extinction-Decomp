/* AVPE-INDEX BEGIN
 * actor.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: sinit-nearest 6, class-substr 3, sinit-class 1
 * 10 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00011000  GCinematicActor::OnReceiveMessage(CMessage *)            [lifted]  [in: ecx; pops 0]
 *   0x00011010  GCinematicActor::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00011060  GCinematicActor::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00147659  sub_00147659                                             [lifted]  [pops 0]
 *   0x0014AE8D  sub_0014AE8D                                             [verified] [pops 0]
 *   0x0014AE9F  sub_0014AE9F                                             [lifted]  [pops 0]
 *   0x0014B153  sub_0014B153                                             [lifted]  [pops 0]
 *   0x0014B5CB  sub_0014B5CB                                             [lifted]  [in: ecx; pops 0]
 *   0x0014B674  sub_0014B674                                             [lifted]  [pops 0]
 *   0x00152660  sub_00152660                                             [verified] [pops 0]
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
/* 0x0014AE9F  sub_0014AE9F
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0014AE9F(void)
{
    avpe_verify_enter(0x0014AE9F);

    PUSH32(esp, MEM32(0x285328));
    PUSH32(esp, 0x0014AEAAu); RECOMP_ABI_CALL(0x00142DC3u, lfn(0x00142DC3u)); /* call 0x00142DC3 */

    esp += 4; { avpe_verify_exit(0x0014AE9F); return; } /* ret */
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
/* 0x0014B674  sub_0014B674
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0014B674(void)
{
    avpe_verify_enter(0x0014B674);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, 0x0014B679u); RECOMP_ABI_CALL(0x0014C1D8u, lfn(0x0014C1D8u)); /* call 0x0014C1D8 */

    if (((MEM8(0x2852E8) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0014B687; /* je: equal / zero */

    g_seh_ebp = ebp; sub_0014BFF4(); { avpe_verify_exit(0x0014B674); return; } /* tail jmp 0x0014BFF4 */

loc_0014B687: ;
    esp += 4; { avpe_verify_exit(0x0014B674); return; } /* ret */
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
/* 0x00147659  sub_00147659
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00147659(void)
{
    avpe_verify_enter(0x00147659);

    PUSH32(esp, 0x80);
    PUSH32(esp, 0x00147663u); RECOMP_ABI_CALL(0x00148828u, lfn(0x00148828u)); /* call 0x00148828 */

    POP32(esp, ecx);
    MEM32(0x310668) = eax;
    if (eax != 0) goto loc_00147671; /* jne: not equal / not zero */

    PUSH32(esp, 0x18);
    POP32(esp, eax);
    esp += 4; { avpe_verify_exit(0x00147659); return; } /* ret */

loc_00147671: ;
    MEM32(eax) = MEM32(eax) & 0;
    eax = MEM32(0x310668);
    MEM32(0x310664) = eax;
    eax = 0; /* xor self */
    esp += 4; { avpe_verify_exit(0x00147659); return; } /* ret */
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
/* 0x0014B153  sub_0014B153
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0014B153(void)
{
    avpe_verify_enter(0x0014B153);

    if (MEM32(0x31066C) != 0) goto loc_0014B178; /* jne: not equal / not zero */

    PUSH32(esp, 0);
    MEM32(0x310524) = 0xFFFFFFFDu;
    PUSH32(esp, 0x0014B16Du); RECOMP_ABI_CALL(0x0014B032u, lfn(0x0014B032u)); /* call 0x0014B032 */

    POP32(esp, ecx);
    MEM32(0x31066C) = 1;

loc_0014B178: ;
    eax = 0; /* xor self */
    esp += 4; { avpe_verify_exit(0x0014B153); return; } /* ret */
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
/* 0x0014B5CB  sub_0014B5CB
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0014B5CB(void)
{
    avpe_verify_enter(0x0014B5CB);

    eax = MEM32(0x3102EC);
    PUSH32(esp, esi);
    PUSH32(esp, 0x14);
    POP32(esp, esi);
    if (eax != 0) goto loc_0014B5DF; /* jne: not equal / not zero */

    eax = 0x200;
    goto loc_0014B5E5;

loc_0014B5DF: ;
    if ((int32_t)eax >= (int32_t)esi) goto loc_0014B5EA; /* jge: greater or equal (signed >=) */

    eax = esi;

loc_0014B5E5: ;
    MEM32(0x3102EC) = eax;

loc_0014B5EA: ;
    PUSH32(esp, 4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0014B5F2u); RECOMP_ABI_CALL(0x0014AEABu, lfn(0x0014AEABu)); /* call 0x0014AEAB */

    POP32(esp, ecx);
    POP32(esp, ecx);
    MEM32(0x3102E8) = eax;
    if (eax != 0) goto loc_0014B61B; /* jne: not equal / not zero */

    PUSH32(esp, 4);
    PUSH32(esp, esi);
    MEM32(0x3102EC) = esi;
    PUSH32(esp, 0x0014B60Bu); RECOMP_ABI_CALL(0x0014AEABu, lfn(0x0014AEABu)); /* call 0x0014AEAB */

    POP32(esp, ecx);
    POP32(esp, ecx);
    MEM32(0x3102E8) = eax;
    if (eax != 0) goto loc_0014B61B; /* jne: not equal / not zero */

    PUSH32(esp, 0x1A);
    POP32(esp, eax);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x0014B5CB); return; } /* ret */

loc_0014B61B: ;
    edx = 0; /* xor self */
    ecx = 0x268A58;
    goto loc_0014B629;

loc_0014B624: ;
    eax = MEM32(0x3102E8);

loc_0014B629: ;
    MEM32(edx + eax) = ecx;
    ecx = ecx + 0x20;
    edx = edx + 4;
    if ((int32_t)ecx < (int32_t)0x268CD8) goto loc_0014B624; /* jl: less (signed <) */

    ecx = 0; /* xor self */
    edx = 0x268A68;

loc_0014B641: ;
    esi = ecx;
    eax = ecx;
    eax = eax & 0x1F;
    esi = (uint32_t)(((int32_t)(esi)) >> ((5) & 31u));
    esi = MEM32(esi * 4 + 0x310300);
    eax = eax + eax * 4;
    eax = MEM32(esi + eax * 8);
    if (eax == 0xFFFFFFFFu) goto loc_0014B661; /* je: equal / zero */

    if (eax != 0) goto loc_0014B664; /* jne: not equal / not zero */

loc_0014B661: ;
    MEM32(edx) = MEM32(edx) | 0xFFFFFFFFu;

loc_0014B664: ;
    edx = edx + 0x20;
    ecx++;
    if ((int32_t)edx < (int32_t)0x268AC8) goto loc_0014B641; /* jl: less (signed <) */

    eax = 0; /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x0014B5CB); return; } /* ret */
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

/* 0x00011000  GCinematicActor::OnReceiveMessage(CMessage *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00011000(void)
{
    avpe_verify_enter(0x00011000);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r11000 = gcall(0x00039A40, 4, {a0}, regs().set(ECX, self));   /* GUnit::OnReceiveMessage(CMessage *) */
    ret(r11000, 4);
    avpe_verify_exit(0x00011000);
}

/* 0x00011010  GCinematicActor::Create (generated: tools/classgen.py) */
void sub_00011010(void)
{
    avpe_verify_enter(0x00011010);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD70, classgen::BaseThenVtable{0x00032280, AVPE_REGS2(EAX, EDI), 0x00251C6C});
    avpe_probe_note_va(0x00011010, r);
    ret(r, 12);
    avpe_verify_exit(0x00011010);
}

/* 0x00011060  GCinematicActor::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00011060(void)
{
    avpe_verify_enter(0x00011060);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003086C0, 0x003066A0, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00011060);
}

/* 0x0014AE8D  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0014AE8D(void)
{
    avpe_verify_enter(0x0014AE8D);
    uint32_t r14AE92 = gcall_at(0x0014AE97, 0x00142DC3, 4, {0x14AE47});
    m32(0x285328) = r14AE92;
    ret(0, 0);
    avpe_verify_exit(0x0014AE8D);
}

/* 0x00152660  static initialiser: GCinematicActor class id = GObject::AddClassId("GCinematicActor", Create, 0x82008000, ...) */
void sub_00152660(void)
{
    avpe_verify_enter(0x00152660);
    m32(0x003086C0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251EE8, "GCinematicActor"), 0x00011010, 0x82008000, 0x002885F0});
    ret_void(0);
    avpe_verify_exit(0x00152660);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
