/* AVPE-INDEX BEGIN
 * AICompensate.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000197C0  GAICompensate::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00019830  GAICompensate::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00019860  GAICompensate::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x00019930  GAICompensate::Process()                                 [lifted]  [in: ecx; pops 0]
 *   0x0015D610  sub_0015D610                                             [verified] [pops 0]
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
/* 0x00019930  Process__13GAICompensateFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00019930(void)
{
    avpe_verify_enter(0x00019930);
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
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0x70);
    ecx = MEM32(0x2F6AE4);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    PUSH32(esp, edi);
    if (eax != esi) goto loc_0001995E; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x18);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_00019959; /* jae: above or equal (unsigned >=) */

    eax = ZX16(LO16(eax));
    eax = MEM32(ecx + eax * 4 + 0x74);
    goto loc_0001995B;

loc_00019959: ;
    eax = 0; /* xor self */

loc_0001995B: ;
    MEM32(ebp + 0x70) = eax;

loc_0001995E: ;
    if (MEM32(ebp + 0x74) != esi) goto loc_00019969; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 0x78);
    MEM32(ebp + 0x74) = ecx;

loc_00019969: ;
    eax = MEM32(ebp + 0x74);
    fp_push(MEMF(eax + 0x190)); /* fld float */
    edx = MEM32(eax + 0x190);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x6C)); /* fsub dword ptr [ebp + 0x6c] */
    MEM32(ebp + 0x6C) = edx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00019BE7; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x64)); /* fmul dword ptr [ebp + 0x64] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x78)); /* fadd dword ptr [ebp + 0x78] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xC);
    fp_push(MEMF(ebp + 0x68)); /* fld float */
    MEM32(ebp + 0x78) = eax;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00019B9D; /* jnp: not parity */

    ecx = MEM32(ebp + 0x70);
    if (TEST_NZ(((uint32_t)(MEM8(ecx + 0x114)) & 0xFFu), ((uint32_t)(6) & 0xFFu))) goto loc_00019B9D; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x68)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x68] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00019BE9; /* jne: not equal / not zero */

    MEM32(ebp + 0x78) = esi;
    edx = MEM32(ecx + 0x3C4);
    edx--;
    if ((((int32_t)(((uint32_t)(edx)))) < 0)) goto loc_000199EA; /* js: sign (negative) */

    ecx = MEM32(ecx + 0x3C0);
    goto loc_000199F0;

loc_000199EA: ;
    ecx = ecx + 0x3CC;

loc_000199F0: ;
    eax = MEM32(ecx);
    PUSH32(esp, esi);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00019A14u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = eax;
    esp = esp + 0x14;
    if (edi == esi) goto loc_00019BE9; /* je: equal / zero */

    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x25C); PUSH32(esp, 0x00019A2Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00019A27u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00019BE9; /* jne: not equal / not zero */

    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    esi = 0x24FF90; /* "AdultCocoon" */
    ebx = esp + 0x14;
    PUSH32(esp, 0x00019A45u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    esi = 0x24FF84; /* "AlienDrone" */
    ebx = esp + 0x18;
    PUSH32(esp, 0x00019A55u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    esi = 0x24FF78; /* "AlienRunner" */
    ebx = esp + 0x1C;
    PUSH32(esp, 0x00019A65u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    esi = 0x24FF68; /* "AlienWarrior" */
    ebx = esp + 0x20;
    PUSH32(esp, 0x00019A75u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    eax = MEM32(esp + 0x10);
    esi = MEM32(eax);
    PUSH32(esp, 0x00019A80u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    ecx = 0x3E9;
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)ecx));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)ecx)); }
    if ((int32_t)edx > (int32_t)0x1C2) goto loc_00019A99; /* jg: greater (signed >) */

    edx = MEM32(esp + 0x14);
    ebx = MEM32(edx + 4);
    goto loc_00019AB1;

loc_00019A99: ;
    if ((int32_t)edx > (int32_t)0x320) goto loc_00019AAA; /* jg: greater (signed >) */

    eax = MEM32(esp + 0x18);
    ebx = MEM32(eax + 4);
    goto loc_00019AB1;

loc_00019AAA: ;
    ecx = MEM32(esp + 0x1C);
    ebx = MEM32(ecx + 4);

loc_00019AB1: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00019AC6u); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    PUSH32(esp, eax);
    PUSH32(esp, 0x00019ACCu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    edx = 0; /* xor self */
    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00019AD8u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    MEM32(esi + 0x284) = ebx;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00019AE5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00019AE2u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x20) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x24) = edx;
    eax = MEM32(eax + 8);
    MEM32(esp + 0x28) = eax;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x00019B00u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00019AFDu); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x2C) = ecx;
    edx = MEM32(eax + 4);
    ecx = MEM32(0x207068);
    MEM32(esp + 0x30) = edx;
    eax = MEM32(eax + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEM32(esp + 0x38) = eax;
    PUSH32(esp, 0x00019B20u); RECOMP_ICALL_SAFE(0x00014190u, _icall_esp); /* manual call 0x00014190 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x34)); /* fadd dword ptr [esp + 0x34] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00019B2Du); RECOMP_ICALL_SAFE(0x000140E0u, _icall_esp); /* manual call 0x000140E0 */
    }

    MEMF(esp + 0x34) = (float)fp_top(); /* fst */
    eax = MEM32(0x2F6AE4);
    fp_top() = sin(fp_top()); /* fsin */
    PUSH32(esp, 0x40000000);
    ecx = 0; /* xor self */
    edx = esp + 0x24;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252060)); /* fmul dword ptr [0x252060] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = cos(fp_top()); /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252060)); /* fmul dword ptr [0x252060] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x28) - fp_top()); /* fsubr dword ptr [esp + 0x28] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00019B6Au); RECOMP_ABI_CALL(0x000DBE80u, lfn(0x000DBE80u)); /* ClipToWorld__8GfsWorldFR7CVectorfP13LocationEntry */

    edx = MEM32(esi);
    eax = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x00019B76u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00019B73u); } /* indirect call */
    }

    edx = MEM32(esi);
    eax = esp + 0x2C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x5C); PUSH32(esp, 0x00019B82u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00019B7Fu); } /* indirect call */
    }

    POP32(esp, ebx);
    eax = 0x41C80000;
    POP32(esp, edi);
    MEM32(esi + 0xFC) = eax;
    MEM32(esi + 0x100) = eax;
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 0x28;
    esp += 4; { avpe_verify_exit(0x00019930); return; } /* ret */

loc_00019B9D: ;
    fp_push(MEMF(ebp + 0x7C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00019BE9; /* jp: parity */

    ecx = MEM32(esp + 0xC);
    eax = MEM32(ebp + 0x70);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00019BBAu); RECOMP_ICALL_SAFE(0x00014110u, _icall_esp); /* manual call 0x00014110 */
    }

    MEM32(ebp + 0x78) = esi;
    PUSH32(esp, 0x00019BC2u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0x18) = eax;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B8)); /* fmul dword ptr [0x2520b8] */
    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FF4)); /* fadd dword ptr [0x251ff4] */
    MEMF(ebp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00019BE7: ;
    fp_pop(); /* fstp st(0) */

loc_00019BE9: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 0x28;
    esp += 4; { avpe_verify_exit(0x00019930); return; } /* ret */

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

/* 0x000197C0  GAICompensate::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000197C0(void)
{
    avpe_verify_enter(0x000197C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x80, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000197E8, 0x000D7C60, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x24FCC4;   /* GAIHelper vtable */
        if (!g_ClassTableBuild()) {
            m32(mem + 0x2C) = m32(0x20706C);
        }
        m32(mem) = 0x24FE94;   /* GAICompensate vtable */
        if (!g_ClassTableBuild()) {
            m32(mem + 0x2C) = 0;
            m8(mem + 0x5) = 0x11;
        }
        return mem;
    });
    avpe_probe_note_va(0x000197C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000197C0);
}

/* 0x00019830  GAICompensate::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00019830(void)
{
    avpe_verify_enter(0x00019830);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306CF0, 0x00306CB4, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00019830);
}

/* 0x00019860  GAICompensate::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00019860[] = {
    {AVPE_STR(0x0024FFB0, "PercentCompensation"), 4, 1, 0x64, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024FF9C, "CompensateWithUnits"), 4, 1, 0x68, AVPE_STR(0x0021637C, "float")},
};
void sub_00019860(void)
{
    avpe_verify_enter(0x00019860);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0001986E, 0x000D7CF0, 4, {pp});   /* SpecifyEditable__7GPosRotFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00019860);
    ret(n, 4);
    avpe_verify_exit(0x00019860);
}

/* 0x0015D610  static initialiser: GAICompensate class id = GObject::AddClassId("GAICompensate", Create, 0x82008000, ...) */
void sub_0015D610(void)
{
    avpe_verify_enter(0x0015D610);
    m32(0x00306CF0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024FFC4, "GAICompensate"), 0x000197C0, 0x82008000, 0x002886A8});
    ret_void(0);
    avpe_verify_exit(0x0015D610);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
