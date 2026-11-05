/* AVPE-INDEX BEGIN
 * DamageHandler.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 1, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00081F70  GDamageHandler::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x00081FC0  sub_00081FC0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00082010  GDamageHandler::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00082030  GDamageHandler::Configure(GUnit *, CHarmMessage *)       [lifted]  [in: ecx; pops 8]
 *   0x00082130  GDamageHandler::Process()                                [lifted]  [in: ecx; pops 0]
 *   0x001661B0  sub_001661B0                                             [verified] [pops 0]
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
/* 0x00082030  Configure__14GDamageHandlerFP5GUnitP12CHarmMessage
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00082030(void)
{
    avpe_verify_enter(0x00082030);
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

    esp = esp - 0x28;
    edx = MEM32(esp + 0x2C);
    eax = MEM32(edx + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x38);
    PUSH32(esp, esi);
    ebx = ecx;
    PUSH32(esp, edi);
    MEM32(ebx + 0x38) = eax;
    eax = MEM32(ebx + 0xC);
    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    MEM32(ebx + 0x3C) = eax;
    PUSH32(esp, eax);
    edi = ebx + 0x40;
    ecx = 0x15;
    esi = ebp;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(ebx + 0x54);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM32(esp + 0x50) = ecx;
    edx = esp + 0x20;
    ecx = ecx >> 0x10;
    ecx = MEM32(ecx * 4 + 0x289E40);
    esi = MEM32(ecx + 0x310);
    PUSH32(esp, edx);
    eax = esp + 0x38;
    PUSH32(esp, eax);
    SET_LO8(edx, 1);
    PUSH32(esp, 0x00082086u); RECOMP_ICALL_SAFE(0x00040F70u, _icall_esp); /* GetHitDamage__5GUnitFR7CDamageR7CDamageP5GUnitP5GUnitP12CHarmMessagebb */ /* manual call 0x00040F70 */
    }

    edx = MEM32(ebx + 0x3C);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    ecx = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEMF(ebx + 0x98) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ebp + 0x14);
    MEM32(esp + 0x40) = eax;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    if (eax == 0) goto loc_000820BC; /* je: equal / zero */

    ecx = MEM32(eax + 0x310);

loc_000820BC: ;
    eax = MEM32(ecx + 0x244);
    if (eax == 0) goto loc_000820DA; /* je: equal / zero */

    eax = MEM32(esp + 0x3C);
    edi = MEM32(eax + 0x670);
    eax = ecx + 0x260;
    if (edi != 0) goto loc_000820E0; /* jne: not equal / not zero */

loc_000820DA: ;
    eax = ecx + 0x1E0;

loc_000820E0: ;
    fp_push(MEMF(eax + 0x10)); /* fld float */
    POP32(esp, edi);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 0x8CC)); /* fmul dword ptr [edx + 0x8cc] */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(ebx + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0x1F4)); /* fld float */
    MEMF(ebx + 0xA0) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x2F689C)); /* fld float */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(ebx + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x1F8)); /* fadd dword ptr [esi + 0x1f8] */
    POP32(esp, esi);
    POP32(esp, ebp);
    MEMF(ebx + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebx);
    esp = esp + 0x28;
    esp += 12; { avpe_verify_exit(0x00082030); return; } /* ret 8 */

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
/* 0x00082130  Process__14GDamageHandlerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00082130(void)
{
    avpe_verify_enter(0x00082130);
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

    esp = esp - 8;
    PUSH32(esp, ebx);
    ebx = ecx;
    ecx = MEM32(ebx + 0x3C);
    fp_push(MEMF(ecx + 0x2DC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00082163; /* jne: not equal / not zero */

    fp_push(MEMF(0x2F689C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x2DC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x2dc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0008226A; /* je: equal / zero */

loc_00082163: ;
    fp_push(MEMF(ecx + 0x2E0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0008226A; /* je: equal / zero */

    fp_push(MEMF(0x2F689C)); /* fld float */
    MEMF(esp + 8) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0xA8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0xa8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0008226A; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xDC); PUSH32(esp, 0x0008219Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00082197u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00082271; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0xA4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0xa4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00082271; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebx + 0x34));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00082253; /* jne: not equal / not zero */

    eax = MEM32(ebx + 0x38);
    edx = MEM32(ebx + 0x98);
    ecx = eax;
    ecx = ecx >> 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = MEM32(ecx * 4 + 0x289E40);
    ecx = MEM32(ebx + 0x3C);
    MEM32(esp + 8) = eax;
    eax = MEM32(ecx);
    PUSH32(esp, edi);
    MEM32(esp + 0xC) = edx;
    { uint32_t _icall_target = MEM32(eax + 0x90); PUSH32(esp, 0x000821EFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000821E9u); } /* indirect call */
    }

    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x98)); /* fsub dword ptr [ebx + 0x98] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x94)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x94] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00082210; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x94)); /* fsub dword ptr [ebx + 0x94] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00082212;

loc_00082210: ;
    fp_pop(); /* fstp st(0) */

loc_00082212: ;
    ecx = MEM32(ebx + 0x9C);
    edx = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0x3C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    edi = ebx + 0x40;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x0008222Du); RECOMP_ICALL_SAFE(0x00041730u, _icall_esp); /* DoDamage__5GUnitFP5GUnitP12CHarmMessageffb */ /* manual call 0x00041730 */
    }

    ecx = MEM32(ebx + 0x3C);
    fp_push(MEMF(ecx + 0xFC)); /* fld float */
    POP32(esp, esi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00082251; /* jp: parity */

    eax = MEM32(ebx + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, ebp);
    eax = ecx;
    PUSH32(esp, 0x00082251u); RECOMP_ICALL_SAFE(0x00040810u, _icall_esp); /* DoHitTermination__5GUnitFP5GUnitP5GUnitP12CHarmMessage8HGOBJECT */ /* manual call 0x00040810 */
    }

loc_00082251: ;
    POP32(esp, edi);
    POP32(esp, ebp);

loc_00082253: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    SET_LO8(eax, 0); /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0xA0)); /* fadd dword ptr [ebx + 0xa0] */
    MEMF(ebx + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x00082130); return; } /* ret */

loc_0008226A: ;
    eax = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x00082271u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008226Eu); } /* indirect call */
    }

loc_00082271: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x00082130); return; } /* ret */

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

/* 0x00081F70  GDamageHandler::Create (generated: tools/classgen.py) */
void sub_00081F70(void)
{
    avpe_verify_enter(0x00081F70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xAC, classgen::CallConstructor{0x00081FC0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00081F70, r);
    ret(r, 12);
    avpe_verify_exit(0x00081F70);
}

/* 0x00081FC0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00081FC0(void)
{
    avpe_verify_enter(0x00081FC0);
    uint32_t self = reg(ECX);
    double f81FC0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f81FC0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v81FDB = m32(self + 0x28);
    if (v81FDB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x235874;   /* GDamageHandler vtable */
    m32(self + 0x40) = 0x43;
    m8(self + 0x48) = 6;
    m32(self + 0x44) = 0;
    ret(self, 0);
    avpe_verify_exit(0x00081FC0);
}

/* 0x00082010  GDamageHandler::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00082010(void)
{
    avpe_verify_enter(0x00082010);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305D00}, 0x00014250), 4);
    avpe_verify_exit(0x00082010);
}

/* 0x001661B0  static initialiser: GDamageHandler class id = GObject::AddClassId("GDamageHandler", Create, 0x84808000, ...) */
void sub_001661B0(void)
{
    avpe_verify_enter(0x001661B0);
    m32(0x00305D00) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00249F80, "GDamageHandler"), 0x00081F70, 0x84808000, 0x00288B10});
    ret_void(0);
    avpe_verify_exit(0x001661B0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
