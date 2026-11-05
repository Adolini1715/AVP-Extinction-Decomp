/* AVPE-INDEX BEGIN
 * EnableControlAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000AAEA0  GEnableControlAction::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x000AAEF0  GEnableControlAction::~GEnableControlAction()            [lifted]  [in: ecx; pops 4]
 *   0x000AAF20  GEnableControlAction::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x000AAF60  GEnableControlAction::Init()                             [lifted]  [in: ecx; pops 0]
 *   0x000AAFA0  GEnableControlAction::SpecifyEditable(EditableInfo * &)  [verified] [in: eax; pops 4]
 *   0x000AB250  GEnableControlAction::DoAction()                         [lifted]  [in: ecx; pops 0]
 *   0x00168FE0  sub_00168FE0                                             [verified] [pops 0]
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
/* 0x000AB250  DoAction__20GEnableControlActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AB250(void)
{
    avpe_verify_enter(0x000AB250);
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

    fp_push(MEMF(0x2F689C)); /* fld float */
    esp = esp - 0x10;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    fp_push(MEMF(edi + 0x25C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000AB284; /* jp: parity */

    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x258)); /* fadd dword ptr [edi + 0x258] */
    MEMF(edi + 0x25C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000AB284: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x25C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x25c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000AB3B4; /* jnp: not parity */

    eax = MEM32(edi + 0x24C);
    if (eax == 0) goto loc_000AB2AA; /* je: equal / zero */

    eax = MEM32(edi + 0x254);
    PUSH32(esp, eax);
    SET_LO8(ebx, 1);
    goto loc_000AB2B3;

loc_000AB2AA: ;
    ecx = MEM32(edi + 0x254);
    PUSH32(esp, ecx);
    SET_LO8(ebx, 0); /* xor self */

loc_000AB2B3: ;
    PUSH32(esp, 0x000AB2B8u); RECOMP_ABI_CALL(0x00079FC0u, lfn(0x00079FC0u)); /* EnableControl__4GNPCF8HGOBJECTb */

    eax = MEM32(edi + 0x254);
    if (eax == 0) goto loc_000AB3AD; /* je: equal / zero */

    ecx = MEM32(edi + 0x24C);
    if (ecx == 0) goto loc_000AB3AD; /* je: equal / zero */

    PUSH32(esp, 0);
    edx = eax;
    PUSH32(esp, 0x2821F4);
    edx = edx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AB2F8u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == 0) goto loc_000AB3AD; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000AB30Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB309u); } /* indirect call */
    }

    ecx = eax;
    edx = MEM32(ecx);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(ecx + 4);
    MEM32(esp + 0x18) = edx;
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(eax);
    esp = esp - 0xC;
    edx = esp;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = ecx;
    ecx = MEM32(0x2F6880);
    PUSH32(esp, ecx);
    MEM32(edx + 8) = eax;
    PUSH32(esp, 0x000AB343u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esi);
    eax = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x000AB353u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB350u); } /* indirect call */
    }

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x18); PUSH32(esp, 0x000AB35Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB357u); } /* indirect call */
    }

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x20); PUSH32(esp, 0x000AB361u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB35Eu); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x18); PUSH32(esp, 0x000AB368u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB365u); } /* indirect call */
    }

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AB36Fu); RECOMP_ICALL_SAFE(0x000D8C20u, _icall_esp); /* manual call 0x000D8C20 */
    }

    eax = MEM32(edi + 0x260);
    if (eax == 0) goto loc_000AB3AD; /* je: equal / zero */

    eax = MEM32(edi + 0x264);
    if (eax == 0) goto loc_000AB3AD; /* je: equal / zero */

    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = 0;
    eax = MEM32(edi + 0x264);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AB398u); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    ebx = eax;
    if (ebx == 0) goto loc_000AB3AD; /* je: equal / zero */

    edx = MEM32(esi);
    ebp = MEM32(ebx);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000AB3A7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB3A4u); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(ebp + 0x58); PUSH32(esp, 0x000AB3ADu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AB3AAu); } /* indirect call */
    }

loc_000AB3AD: ;
    MEM8(edi + 0x1B1) = 1;

loc_000AB3B4: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000AB250); return; } /* ret */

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

/* 0x000AAEA0  GEnableControlAction::Create (generated: tools/classgen.py) */
void sub_000AAEA0(void)
{
    avpe_verify_enter(0x000AAEA0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x26C, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00227FA4});
    avpe_probe_note_va(0x000AAEA0, r);
    ret(r, 12);
    avpe_verify_exit(0x000AAEA0);
}

/* 0x000AAEF0  GEnableControlAction::~GEnableControlAction() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000AAEF0(void)
{
    avpe_verify_enter(0x000AAEF0);
    uint32_t self = reg(ECX);
    uint32_t in_ebx = reg(EBX);
    m32(self) = 0x227FA4;   /* GEnableControlAction vtable */
    if (!g_ClassTableBuild()) {
        { GuestFrame pushed(8); gcall_at(0x000AAF11, 0x00079FC0, 4, {m32(self + 0x254)}, regs().set(ECX, self).set(EBX, ((uint32_t)in_ebx & 0xFFFFFF00)).set(ESI, self)); }   /* GNPC::EnableControl(HGOBJECT, bool) */
    }
    { GuestFrame pushed(4); gcall_at(0x000AAF19, 0x0009F760, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }   /* GTrigger::~GTrigger() */
    ret(self, 4);
    avpe_verify_exit(0x000AAEF0);
}

/* 0x000AAF20  GEnableControlAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AAF20(void)
{
    avpe_verify_enter(0x000AAF20);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003059A8, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000AAF20);
}

/* 0x000AAF60  GEnableControlAction::Init() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000AAF60(void)
{
    avpe_verify_enter(0x000AAF60);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vAAF8A = 0;
    m32(self + 0x1A0) = 0;
    { GuestFrame pushed(4); gcall_at(0x000AAF74, 0x000A0210, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000AAF7A, 0x0009F8A0, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000AAF80, 0x0009F810, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    uint32_t vAAF80 = m32(self + 0x250);
    if (vAAF80) {
        vAAF8A = m32(vAAF80 + 0x14);
        m32(self + 0x254) = vAAF8A;
    } else {
        result = 0;
    }
    if (vAAF80) {
        result = vAAF8A;
    }
    ret(result, 0);
    avpe_verify_exit(0x000AAF60);
}

/* 0x000AAFA0  GEnableControlAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000AAFA0[] = {
    {AVPE_STR(0x00229424, "bEnableOn"), 4, 1, 0x24C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229E94, "pTargetObj"), 4, 33, 0x250, AVPE_STR(0x002298AC, "CPresetFillData *")},
    {AVPE_STR(0x00229418, "DropDelay"), 4, 1, 0x258, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022940C, "DropTime"), 4, 1, 0x25C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229558, "bPoof"), 4, 1, 0x260, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229550, "pPoofFX"), 4, 1, 0x264, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x00229E70, "hTarget"), 4, 1, 0x254, AVPE_STR(0x00216384, "int")},
};
void sub_000AAFA0(void)
{
    avpe_verify_enter(0x000AAFA0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000AAFAE, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000AAFA0);
    ret(n, 4);
    avpe_verify_exit(0x000AAFA0);
}

/* 0x00168FE0  static initialiser: GEnableControlAction class id = GObject::AddClassId("GEnableControlAction", Create, 0x9A008000, ...) */
void sub_00168FE0(void)
{
    avpe_verify_enter(0x00168FE0);
    m32(0x003059A8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229430, "GEnableControlAction"), 0x000AAEA0, 0x9A008000, 0x00288D08});
    ret_void(0);
    avpe_verify_exit(0x00168FE0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
