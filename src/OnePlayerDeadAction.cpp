/* AVPE-INDEX BEGIN
 * OnePlayerDeadAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A6280  GOnePlayerDeadAction::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x000A62E0  GOnePlayerDeadAction::~GOnePlayerDeadAction()            [verified] [in: ecx; pops 4]
 *   0x000A6300  GOnePlayerDeadAction::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x000A6340  GOnePlayerDeadAction::Init()                             [lifted]  [in: ecx,edi; pops 0]
 *   0x000A6470  GOnePlayerDeadAction::DoAction()                         [lifted]  [in: ecx; pops 0]
 *   0x000A64C0  GOnePlayerDeadAction::DoInAction()                       [lifted]  [in: ecx; pops 0]
 *   0x00168E00  sub_00168E00                                             [verified] [pops 0]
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
/* 0x000A6340  Init__20GOnePlayerDeadActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A6340(void)
{
    avpe_verify_enter(0x000A6340);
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

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ecx;
    PUSH32(esp, esi);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    eax = ebp;
    MEM32(ebp + 0x1A0) = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A6356u); RECOMP_ICALL_SAFE(0x000A0210u, _icall_esp); /* manual call 0x000A0210 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x000A635Cu); RECOMP_ICALL_SAFE(0x0009F8A0u, _icall_esp); /* manual call 0x0009F8A0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, 0x000A6362u); RECOMP_ICALL_SAFE(0x0009F810u, _icall_esp); /* manual call 0x0009F810 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    eax = esp + 0x14;
    PUSH32(esp, eax);
    esi = 0x242594; /* "TheFont" */
    PUSH32(esp, 0x000A6372u); RECOMP_ICALL_SAFE(0x00026E70u, _icall_esp); /* manual call 0x00026E70 */
    }

    ecx = MEM32(esp + 0x10);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    esi = ebp + 0x250;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A6385u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    ecx = MEM32(ebp + 0x24C);
    ecx++;
    MEM32(esp + 0x10) = ecx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    SET_LO8(ecx, MEM8(0x30BD3C));
    eax = ebp + 0x2BC;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252030)); /* fmul dword ptr [0x252030] */
    MEM32(eax) = ebx;
    MEM32(ebp + 0x2C4) = ebx;
    MEMF(ebp + 0x2C0) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esi + 8) = eax;
    eax = 1;
    MEM32(esi + 0xC) = ebx;
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x10) = ebx;
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_000A63ED; /* jne: not equal / not zero */

    MEM32(0x30BD3C) = MEM32(0x30BD3C) | eax;
    PUSH32(esp, 0x4B);
    ecx = 8;
    edi = 0x30BD34;
    PUSH32(esp, 0x000A63E0u); RECOMP_ABI_CALL(0x000DFB90u, lfn(0x000DFB90u)); /* call 0x000DFB90 */

    PUSH32(esp, 0x170700);
    PUSH32(esp, 0x000A63EAu); RECOMP_ABI_CALL(0x001476B9u, lfn(0x001476B9u)); /* call 0x001476B9 */

    esp = esp + 4;

loc_000A63ED: ;
    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    MEM32(0x2CC350) = 0x30BD34;
    ecx = 0x229924; /* "SideIsDead_String" */
    SET_LO8(eax, 0x53);
    goto loc_000A6410;

loc_000A6410: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    edx = MEM32(eax * 4 + 0x26AFA0);
    SET_LO8(eax, MEM8(ecx + 1));
    edi = edi >> 8;
    edi = edi ^ edx;
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A6410; /* jne: not equal / not zero */

    eax = MEM32(0x30BD34);
    ecx = MEM32(0x30BD38);
    eax = eax & edi;
    eax = eax + eax * 2;
    eax = ecx + eax * 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A6443u); RECOMP_ICALL_SAFE(0x000DE730u, _icall_esp); /* manual call 0x000DE730 */
    }

    MEM32(eax + 8) = 0x229924; /* "SideIsDead_String" */
    edx = MEM32(ebp + 0x24C);
    eax = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    edi = esi;
    PUSH32(esp, 0x000A645Bu); RECOMP_ICALL_SAFE_CC(0x000DABF0u, _icall_esp); /* Attach__7CRenderFPCce */ /* manual call 0x000DABF0 */
    }

    esp = esp + 8;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000A6340); return; } /* ret */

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
/* 0x000A6470  DoAction__20GOnePlayerDeadActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A6470(void)
{
    avpe_verify_enter(0x000A6470);

    SET_LO8(eax, MEM8(ecx + 0x294));
    PUSH32(esp, esi);
    esi = ecx + 0x250;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000A6488; /* je: equal / zero */

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A6488u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_000A6488: ;
    eax = MEM32(esi + 4);
    if (eax != 0) goto loc_000A64B6; /* jne: not equal / not zero */

    if (MEM32(esi) != 0) goto loc_000A64B6; /* jne: not equal / not zero */

    eax = MEM32(0x304DF4);
    MEM32(esi + 4) = eax;
    eax = MEM32(0x304DF4);
    if (eax == 0) goto loc_000A64AA; /* je: equal / zero */

    ecx = MEM32(esi + 4);
    MEM32(ecx) = esi;

loc_000A64AA: ;
    MEM32(esi) = 0x304DF0;
    MEM32(0x304DF4) = esi;

loc_000A64B6: ;
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000A6470); return; } /* ret */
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
/* 0x000A64C0  DoInAction__20GOnePlayerDeadActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A64C0(void)
{
    avpe_verify_enter(0x000A64C0);

    eax = ecx + 0x250;
    ecx = MEM32(eax);
    if (ecx != 0) goto loc_000A64D5; /* jne: not equal / not zero */

    ecx = MEM32(eax + 4);
    if (ecx == 0) goto loc_000A64FC; /* je: equal / zero */

    goto loc_000A64DB;

loc_000A64D5: ;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;

loc_000A64DB: ;
    ecx = MEM32(eax + 4);
    if (ecx == 0) goto loc_000A64E6; /* je: equal / zero */

    edx = MEM32(eax);
    MEM32(ecx) = edx;

loc_000A64E6: ;
    ecx = MEM32(eax + 0x44);
    ecx = ecx & 0xFFFFFFFEu;
    MEM32(eax + 4) = 0;
    MEM32(eax) = 0;
    MEM32(eax + 0x44) = ecx;

loc_000A64FC: ;
    ecx = MEM32(eax + 0x1C);
    if (ecx == 0) goto loc_000A6509; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000A6509u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A6506u); } /* indirect call */
    }

loc_000A6509: ;
    esp += 4; { avpe_verify_exit(0x000A64C0); return; } /* ret */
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

/* 0x000A6280  GOnePlayerDeadAction::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000A6280(void)
{
    avpe_verify_enter(0x000A6280);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2C8, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000A62A8, 0x0009F6A0, 0, {}, regs().set(EAX, mem).set(ESI, mem));   /* GTrigger::GTrigger() */
        m32(mem) = 0x22751C;   /* GOnePlayerDeadAction vtable */
        gcall_at(0x000A62B9, 0x000DA8E0, 0, {}, regs().set(ECX, mem + 0x250).set(ESI, mem));
        return mem;
    });
    avpe_probe_note_va(0x000A6280, r);
    ret(r, 12);
    avpe_verify_exit(0x000A6280);
}

/* 0x000A62E0  GOnePlayerDeadAction::~GOnePlayerDeadAction(): the same code as its twins in notes/twins.md row S22 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000A62E0(void)
{
    avpe_verify_enter(0x000A62E0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000A62EE, 0x000DA940, 0, {}, regs().set(ECX, self + 0x250).set(ESI, self)); }   /* CRender::~CRender() */
    { GuestFrame pushed(4); gcall_at(0x000A62F5, 0x0009F760, 0, {}, regs().set(EAX, self).set(ESI, self)); }   /* GTrigger::~GTrigger() */
    ret(self, 4);
    avpe_verify_exit(0x000A62E0);
}

/* 0x000A6300  GOnePlayerDeadAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A6300(void)
{
    avpe_verify_enter(0x000A6300);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030596C, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A6300);
}

/* 0x00168E00  static initialiser: GOnePlayerDeadAction class id = GObject::AddClassId("GOnePlayerDeadAction", Create, 0x9A008000, ...) */
void sub_00168E00(void)
{
    avpe_verify_enter(0x00168E00);
    m32(0x0030596C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229938, "GOnePlayerDeadAction"), 0x000A6280, 0x9A008000, 0x00288D44});
    ret_void(0);
    avpe_verify_exit(0x00168E00);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
