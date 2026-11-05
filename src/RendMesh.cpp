/* AVPE-INDEX BEGIN
 * RendMesh.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 1, nearest 1
 * 2 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x001389C0  CRendMesh::Render(CRender *)                             [lifted]  [in: ecx; pops 4]
 *   0x00138AB0  sub_00138AB0                                             [verified] [in: ecx; pops 0]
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
/* 0x001389C0  Render__9CRendMeshFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001389C0(void)
{
    avpe_verify_enter(0x001389C0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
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
    esp = esp - 0x18;
    eax = MEM32(ebp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    ecx = MEM32(eax + 0x20);
    edx = MEM32(ecx);
    eax = ebp + -12;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = ebp + -4;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x001389DDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001389DAu); } /* indirect call */
    }

    esi = eax;
    if (esi == 0) goto loc_00138A9A; /* je: equal / zero */

    edx = MEM32(ebp + -4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001389EFu); RECOMP_ICALL_SAFE(0x000E9450u, _icall_esp); /* PushMatrix__FR7CMatrix */ /* manual call 0x000E9450 */
    }

    esi = esi | 1;
    if ((((uint32_t)(esi)) == 0)) goto loc_00138A7C; /* je: equal / zero */

    eax = MEM32(0x2F7E10);
    PUSH32(esp, ebx);
    ecx = ebp + -8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = edi + 0x10;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00138A0Bu); RECOMP_ICALL_SAFE(0x000E9990u, _icall_esp); /* TransformPoint__FiRC7CVectorRf */ /* manual call 0x000E9990 */
    }

    edx = MEM32(eax + 4);
    ecx = MEM32(eax);
    eax = MEM32(eax + 8);
    esi = (uint32_t)(int32_t)SMEM16(edi + 0x48);
    MEM32(ebp + -20) = edx;
    MEM32(ebp + -16) = eax;
    SET_LO8(ebx, 0); /* xor self */
    fp_push(MEMF(ebp + -16)); /* fld float */
    edx = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(ebp + -8)); /* fdiv dword ptr [ebp - 8] */
    MEM32(ebp + -24) = ecx;
    if ((int32_t)esi <= 0) goto loc_00138A79; /* jle: less or equal (signed <=) */

    edi = edi;

loc_00138A30: ;
    eax = MEM32(edi + 0x4C);
    ecx = edx;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)0x34);
    ecx = ecx + eax;
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((1 & 0xFFu))) goto loc_00138A48; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00138A79; /* jnp: not parity */

loc_00138A48: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00138A5F; /* jne: not equal / not zero */

    esi--;
    if (edx != esi) goto loc_00138A70; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    edx = edx | 0xFFFFFFFFu;
    fp_push(MEMF(ecx)); /* fld float */
    goto loc_00138A70;

loc_00138A5F: ;
    fp_pop(); /* fstp st(0) */
    SET_LO8(ebx, 1);
    fp_push(MEMF(ecx)); /* fld float */
    ecx = MEM32(ebp + 8);
    eax = MEM32(ecx + 0x40);
    MEM32(0x2F7E0C) = eax;

loc_00138A70: ;
    esi = (uint32_t)(int32_t)SMEM16(edi + 0x48);
    edx++;
    if ((int32_t)edx < (int32_t)esi) goto loc_00138A30; /* jl: less (signed <) */

loc_00138A79: ;
    fp_pop(); /* fstp st(0) */
    POP32(esp, ebx);

loc_00138A7C: ;
    eax = MEM32(0x2F7D70);
    if (eax < 0x2F7570) goto loc_00138A9A; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_00138A9A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x001389C0); return; } /* ret 4 */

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

/* 0x00138AB0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00138AB0(void)
{
    avpe_verify_enter(0x00138AB0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    if (self) {
        m32(self) = 0x207464;   /* CPS2Icon3D vtable */
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00138AB0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
