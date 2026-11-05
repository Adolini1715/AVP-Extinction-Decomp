/* AVPE-INDEX BEGIN
 * RendStaticSkeleton.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, filled-xbox 1
 * 4 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0013F290  CRendStaticSkeleton::GetResource(CRender *)              [verified] [in: ecx; pops 4]
 *   0x0013F2A0  sub_0013F2A0                                             [verified] [in: ecx; pops 0]
 *   0x0013F2B0  CRendStaticSkeleton::GetCollisionData()                  [lifted]  [in: ecx; pops 0]
 *   0x0013F390  CRendStaticSkeleton::OnAttach(CRender *)                 [lifted]  [in: ecx; pops 4]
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
/* 0x0013F390  OnAttach__19CRendStaticSkeletonFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0013F390(void)
{
    avpe_verify_enter(0x0013F390);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x14;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x14);
    PUSH32(esp, 0x2CC2E4);
    esi = ecx;
    PUSH32(esp, 0x0013F3A7u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    edi = 0; /* xor self */
    if (eax != edi) goto loc_0013F5C9; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013F3BBu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    ebx = MEM32(esp + 0x2C);
    esp = esp + 4;
    MEM32(esp + 0x18) = edi;

loc_0013F3C6: ;
    eax = MEM32(esi + 0x48);
    edx = MEM32(esi + 0x44);
    eax = (uint32_t)((int32_t)eax * (int32_t)0x1C);
    eax = eax + edx;
    PUSH32(esp, 0x10);
    eax = eax * 4 + 0x60;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0013F3E5u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != edi) goto loc_0013F5DF; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013F3F7u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    ecx = 0; /* xor self */

loc_0013F3FC: ;
    eax = esi + 4;
    ebp = MEM32(eax);
    edx = ecx + 4;
    MEM32(edx) = ebp;
    ebp = MEM32(eax + 4);
    MEM32(edx + 4) = ebp;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    edx = esi + 0x10;
    ebp = MEM32(edx);
    eax = ecx + 0x10;
    MEM32(eax) = ebp;
    ebp = MEM32(edx + 4);
    MEM32(eax + 4) = ebp;
    edx = MEM32(edx + 8);
    MEM32(eax + 8) = edx;
    eax = esi + 0x1C;
    ebp = MEM32(eax);
    edx = ecx + 0x1C;
    MEM32(edx) = ebp;
    ebp = MEM32(eax + 4);
    MEM32(edx + 4) = ebp;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    edx = esi + 0x28;
    ebp = MEM32(edx);
    eax = ecx + 0x28;
    MEM32(eax) = ebp;
    ebp = MEM32(edx + 4);
    MEM32(eax + 4) = ebp;
    edx = MEM32(edx + 8);
    MEM32(eax + 8) = edx;
    eax = MEM32(esi + 0x34);
    MEM32(ecx + 0x34) = eax;
    edx = MEM32(esi + 0x38);
    eax = MEM32(0x2F6880);
    MEM32(ecx + 0x38) = edx;
    MEM32(ecx + 0x3C) = ebx;
    MEM32(ecx + 0x40) = edi;
    edx = MEM32(eax + 0x38);
    edx--;
    MEM32(ecx + 0x44) = edx;
    edx = MEM32(0x206A88);
    eax = ecx + 0x48;
    MEM32(eax) = edx;
    edx = MEM32(0x206A8C);
    MEM32(eax + 4) = edx;
    edx = MEM32(0x206A90);
    MEM32(eax + 8) = edx;
    eax = MEM32(esi + 0x48);
    MEM32(ecx + 0x58) = eax;
    MEM32(ecx + 0x54) = esi;
    MEM32(ebx + 0x1C) = ecx;
    _fa = (uint32_t)(MEM32(esi + 0x48)); _fb = (uint32_t)(edi);
    ebx = ecx + 0x60;
    MEM32(esp + 0x1C) = ebx;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x10) = edi;
    if (CMP_BE(_fa, _fb)) goto loc_0013F563; /* jbe: below or equal (unsigned <=) */

    eax = ebx + 0x18;
    edx = esi + 0x54;

loc_0013F4C0: ;
    ebp = MEM32(edx + -8);
    MEM32(ebx) = ebp;
    ebx = MEM32(edx + -4);
    MEM32(eax + -20) = ebx;
    ebx = MEM32(edx);
    MEM32(eax + -16) = ebx;
    ebx = MEM32(edx + 4);
    MEM32(eax + -12) = ebx;
    ebx = MEM32(esp + 0x14);
    MEM32(eax + 0x38) = ebx;
    ebx = MEM32(esp + 0x28);
    MEM32(eax + 0x3C) = ebx;
    MEM32(eax + 0x40) = 0x206A88;
    ebp = MEM32(0x206A88);
    ebx = eax + 0x44;
    MEM32(ebx) = ebp;
    ebp = MEM32(0x206A8C);
    MEM32(ebx + 4) = ebp;
    ebp = MEM32(0x206A90);
    MEM32(ebx + 8) = ebp;
    ebp = MEM32(esp + 0x10);
    ebx = 0x3F800000;
    MEM32(eax + -8) = ebx;
    MEM32(eax + 0xC) = ebx;
    MEM32(eax + 0x20) = ebx;
    MEM32(eax + 0x34) = ebx;
    ebx = MEM32(esp + 0x1C);
    MEM32(eax + -4) = edi;
    MEM32(eax) = edi;
    MEM32(eax + 4) = edi;
    MEM32(eax + 8) = edi;
    MEM32(eax + 0x10) = edi;
    MEM32(eax + 0x14) = edi;
    MEM32(eax + 0x18) = edi;
    MEM32(eax + 0x1C) = edi;
    MEM32(eax + 0x24) = edi;
    MEM32(eax + 0x28) = edi;
    MEM32(eax + 0x2C) = edi;
    MEM32(eax + 0x30) = edi;
    ebx = ebx + 0x70;
    eax = eax + 0x70;
    ebp++;
    edx = edx + 0x10;
    _fa = (uint32_t)(ebp); _fb = (uint32_t)(MEM32(esi + 0x48));
    MEM32(esp + 0x14) = edi;
    MEM32(esp + 0x1C) = ebx;
    MEM32(esp + 0x10) = ebp;
    if (CMP_B(_fa, _fb)) goto loc_0013F4C0; /* jb: below (unsigned <) */

loc_0013F563: ;
    eax = MEM32(esi + 0x48);
    ebp = MEM32(esp + 0x28);
    edx = eax;
    edx = (uint32_t)((int32_t)edx * (int32_t)0x70);
    ebx = ecx + 0x60;
    edx = edx + ebx;
    MEM32(esp + 0x10) = edi;
    if (eax <= edi) goto loc_0013F623; /* jbe: below or equal (unsigned <=) */

    ebx = ebx + 4;
    MEM32(esp + 0x20) = ebx;

loc_0013F587: ;
    eax = MEM32(ebx + 8);
    MEM32(esp + 0x14) = eax;
    _fa = (uint32_t)(MEM32(ebx)); _fb = (uint32_t)(edi);
    MEM32(ebx + 8) = edx;
    MEM32(esp + 0x1C) = edi;
    if (CMP_BE(_fa, _fb)) goto loc_0013F60A; /* jbe: below or equal (unsigned <=) */

    ebp = 0; /* xor self */
    goto loc_0013F5A0;

loc_0013F5A0: ;
    eax = MEM32(esp + 0x14);
    eax = MEM32(eax);
    if (eax == edi) goto loc_0013F5EC; /* je: equal / zero */

    eax = eax - esi;
    eax = eax - 0x4C;
    eax = eax >> 4;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x70);
    eax = eax + ecx + 0x60;
    MEM32(edx) = eax;
    ebx = MEM32(ebx + 4);
    ebx = ebx + ebp;
    MEM32(eax + 0x58) = ebx;
    ebx = MEM32(esp + 0x20);
    goto loc_0013F5EE;

loc_0013F5C9: ;
    ebx = MEM32(esp + 0x28);
    MEM32(eax) = 0x2070E0;
    MEM32(eax + 4) = ebx;
    MEM32(esp + 0x18) = eax;
    goto loc_0013F3C6;

loc_0013F5DF: ;
    MEM32(eax) = 0x20717C;
    ecx = eax;
    goto loc_0013F3FC;

loc_0013F5EC: ;
    MEM32(edx) = edi;

loc_0013F5EE: ;
    MEM32(esp + 0x14) = MEM32(esp + 0x14) + 4;
    eax = MEM32(esp + 0x1C);
    edx = edx + 4;
    eax++;
    ebp = ebp + 0x10;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(MEM32(ebx));
    MEM32(esp + 0x1C) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0013F5A0; /* jb: below (unsigned <) */

    ebp = MEM32(esp + 0x28);

loc_0013F60A: ;
    eax = MEM32(esp + 0x10);
    ebx = ebx + 0x70;
    eax++;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(MEM32(esi + 0x48));
    MEM32(esp + 0x20) = ebx;
    MEM32(esp + 0x10) = eax;
    if (CMP_B(_fa, _fb)) goto loc_0013F587; /* jb: below (unsigned <) */

loc_0013F623: ;
    esi = MEM32(esi + 0x40);
    if (esi == edi) goto loc_0013F654; /* je: equal / zero */

    if (MEM32(ebp + 0x24) != edi) goto loc_0013F644; /* jne: not equal / not zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 4); PUSH32(esp, 0x0013F636u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013F633u); } /* indirect call */
    }

    ecx = MEM32(ebp + 0x14);
    MEM32(ebp + 0x24) = eax;
    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x2C); PUSH32(esp, 0x0013F644u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013F641u); } /* indirect call */
    }

loc_0013F644: ;
    ecx = MEM32(ebp + 0x24);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, esi);
    PUSH32(esp, ebp);
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x0013F654u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013F652u); } /* indirect call */
    }

loc_0013F654: ;
    eax = MEM32(esp + 0x18);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x0013F390); return; } /* ret 4 */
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
/* 0x0013F2B0  GetCollisionData__19CRendStaticSkeletonFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0013F2B0(void)
{
    avpe_verify_enter(0x0013F2B0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    ecx = MEM32(ecx + 0x4C);
    eax = MEM32(ecx);
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + 0x30)); { avpe_verify_exit(0x0013F2B0); return; } /* indirect tail jmp */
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

/* 0x0013F290  CRendStaticSkeleton::GetResource(CRender *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0013F290(void)
{
    avpe_verify_enter(0x0013F290);
    uint32_t self = reg(ECX);
    ret(m32(self + 0x4C), 4);
    avpe_verify_exit(0x0013F290);
}

/* 0x0013F2A0  the same code as its twins in notes/twins.md row S4 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0013F2A0(void)
{
    avpe_verify_enter(0x0013F2A0);
    uint32_t self = reg(ECX);
    ret(m32(self + 0x44), 0);
    avpe_verify_exit(0x0013F2A0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
