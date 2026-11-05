/* AVPE-INDEX BEGIN
 * PauseGameAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000B24C0  GPauseGameAction::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000B2510  GPauseGameAction::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000B2550  GPauseGameAction::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4]
 *   0x000B25C0  GPauseGameAction::Process()                              [lifted]  [in: ecx; pops 0]
 *   0x000B2670  GPauseGameAction::DoAction()                             [lifted]  [in: ecx; pops 0]
 *   0x0016AA60  sub_0016AA60                                             [verified] [pops 0]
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
/* 0x000B25C0  Process__16GPauseGameActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000B25C0(void)
{
    avpe_verify_enter(0x000B25C0);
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

    PUSH32(esp, ebx);
    ebx = ecx;
    fp_push(MEMF(ebx + 0x250)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000B2663; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0x250)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F68A4)); /* fsub dword ptr [0x2f68a4] */
    MEMF(ebx + 0x250) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000B261A; /* jp: parity */

    MEM32(ebx + 0x250) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B2608u); RECOMP_ICALL_SAFE(0x000DA890u, _icall_esp); /* Resume__10CGameTimerFv */ /* manual call 0x000DA890 */
    }

    eax = MEM32(0x2F6AF4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B2612u); RECOMP_ICALL_SAFE(0x00028C00u, _icall_esp); /* RegisterInput__10GAvPCameraFv */ /* manual call 0x00028C00 */
    }

    ecx = ebx;
    POP32(esp, ebx);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000A5B80u); { avpe_verify_exit(0x000B25C0); return; } /* manual tail jmp 0x000A5B80 */

loc_000B261A: ;
    eax = MEM32(0x2F6AF4);
    eax = MEM32(eax + 0x18);
    PUSH32(esp, esi);
    esi = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B262Fu); RECOMP_ICALL_SAFE(0x000E8EB0u, _icall_esp); /* IsRegistered__12GInputDeviceF8HGOBJECT */ /* manual call 0x000E8EB0 */
    }

    POP32(esp, esi);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000B2663; /* je: equal / zero */

    eax = MEM32(0x2F6834);
    MEM8(0x2F6884) = 1;
    if (eax == 0) goto loc_000B264C; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B264Cu); RECOMP_ICALL_SAFE(0x000E1A50u, _icall_esp); /* manual call 0x000E1A50 */
    }

loc_000B264C: ;
    ecx = MEM32(0x2F6AF4);
    eax = MEM32(ecx + 0x18);
    PUSH32(esp, edi);
    edi = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000B2662u); RECOMP_ICALL_SAFE(0x000E8F00u, _icall_esp); /* manual call 0x000E8F00 */
    }

    POP32(esp, edi);

loc_000B2663: ;
    ecx = ebx;
    POP32(esp, ebx);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000A5B80u); { avpe_verify_exit(0x000B25C0); return; } /* manual tail jmp 0x000A5B80 */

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

/* 0x000B24C0  GPauseGameAction::Create (generated: tools/classgen.py) */
void sub_000B24C0(void)
{
    avpe_verify_enter(0x000B24C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x254, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x0022575C});
    avpe_probe_note_va(0x000B24C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000B24C0);
}

/* 0x000B2510  GPauseGameAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B2510(void)
{
    avpe_verify_enter(0x000B2510);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003056F0, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000B2510);
}

/* 0x000B2550  GPauseGameAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000B2550[] = {
    {AVPE_STR(0x00225FC0, "PauseLength"), 4, 1, 0x24C, AVPE_STR(0x0021637C, "float")},
};
void sub_000B2550(void)
{
    avpe_verify_enter(0x000B2550);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000B255D, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000B2550);
    ret(n, 4);
    avpe_verify_exit(0x000B2550);
}

/* 0x000B2670  GPauseGameAction::DoAction() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000B2670(void)
{
    avpe_verify_enter(0x000B2670);
    uint32_t self = reg(ECX);
    uint32_t rB26A8 = 0;
    m32(self + 0x250) = m32(self + 0x24C);
    uint32_t vB267F = m32(0x2F6834);
    m8(0x2F6884) = 1;
    if (vB267F) {
        { GuestFrame pushed(8); gcall_at(0x000B2698, 0x000E1A50, 8, {vB267F, 1}, regs().set(ECX, self).set(ESI, self)); }
    }
    { GuestFrame pushed(8); rB26A8 = gcall_at(0x000B26AD, 0x000E8F00, 4, {m32(m32(0x2F6AF4) + 0x18)}, regs().set(ESI, self).set(EDI, m32(0x2F6824))); }
    m8(self + 0x1B1) = 1;
    ret(rB26A8, 0);
    avpe_verify_exit(0x000B2670);
}

/* 0x0016AA60  static initialiser: GPauseGameAction class id = GObject::AddClassId("GPauseGameAction", Create, 0x9A008000, ...) */
void sub_0016AA60(void)
{
    avpe_verify_enter(0x0016AA60);
    m32(0x003056F0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00225FCC, "GPauseGameAction"), 0x000B24C0, 0x9A008000, 0x00288DE4});
    ret_void(0);
    avpe_verify_exit(0x0016AA60);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
