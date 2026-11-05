/* AVPE-INDEX BEGIN
 * WinSuperAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, sinit-class 1
 * 4 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A9C50  GWinSuperAction::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000A9CB0  GWinSuperAction::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000A9D00  GWinSuperAction::Process()                               [lifted]  [in: ecx,edi; pops 0]
 *   0x00168F20  sub_00168F20                                             [verified] [pops 0]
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
/* 0x000A9D00  Process__15GWinSuperActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A9D00(void)
{
    avpe_verify_enter(0x000A9D00);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    eax = MEM32(0x2F689C);
    MEM32(esp) = eax;
    SET_LO8(eax, MEM8(0x2F6934));
    PUSH32(esp, esi);
    esi = ecx;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A9DDC; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x1AC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000A9DDC; /* je: equal / zero */

    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x1A8)); /* fadd dword ptr [esi + 0x1a8] */
    MEMF(esi + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x306020)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000A9D69; /* jne: not equal / not zero */

    fp_push(MEMF(0x306020)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000A9D69; /* jp: parity */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000A9D69u); RECOMP_ICALL_SAFE(0x000A04B0u, _icall_esp); /* EndGame__8GTriggerFv */ /* manual call 0x000A04B0 */
    }

loc_000A9D69: ;
    fp_push(MEMF(0x306020)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000A9DDC; /* jp: parity */

    edx = MEM32(0x2F6AE4);
    eax = 1;
    PUSH32(esp, ebx);

loc_000A9D88: ;
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_000A9D97; /* jae: above or equal (unsigned >=) */

    ecx = ZX16(LO16(eax));
    ecx = MEM32(edx + ecx * 4 + 0x74);
    goto loc_000A9D99;

loc_000A9D97: ;
    ecx = 0; /* xor self */

loc_000A9D99: ;
    if (eax == 1) goto loc_000A9DAC; /* je: equal / zero */

    if (ecx == 0) goto loc_000A9DAC; /* je: equal / zero */

    SET_LO8(ebx, MEM8(ecx + 0x470));
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A9DDB; /* je: equal / zero */

loc_000A9DAC: ;
    eax++;
    if ((int32_t)eax < 9) goto loc_000A9D88; /* jl: less (signed <) */

    eax = MEM32(esi + 0x1B4);
    if (eax == 0) goto loc_000A9DC9; /* je: equal / zero */

    edx = MEM32(0x2F6914);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A9DC9u); RECOMP_ICALL_SAFE(0x000C01E0u, _icall_esp); /* Print__21GScrollingTextManagerFPCc */ /* manual call 0x000C01E0 */
    }

loc_000A9DC9: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206BA0)); /* fadd dword ptr [0x206ba0] */
    MEMF(0x306020) = (float)fp_top(); fp_pop(); /* fstp */

loc_000A9DDB: ;
    POP32(esp, ebx);

loc_000A9DDC: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000A9D00); return; } /* ret */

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

/* 0x000A9C50  GWinSuperAction::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000A9C50(void)
{
    avpe_verify_enter(0x000A9C50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x27C, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000A9C78, 0x000A6780, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x22716C;   /* GWinSuperAction vtable */
        if (!g_ClassTableBuild()) {
            m8(mem + 0x15C) = 1;
        }
        return mem;
    });
    avpe_probe_note_va(0x000A9C50, r);
    ret(r, 12);
    avpe_verify_exit(0x000A9C50);
}

/* 0x000A9CB0  GWinSuperAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A9CB0(void)
{
    avpe_verify_enter(0x000A9CB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305990, 0x00305974, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A9CB0);
}

/* 0x00168F20  static initialiser: GWinSuperAction class id = GObject::AddClassId("GWinSuperAction", Create, 0x98008000, ...) */
void sub_00168F20(void)
{
    avpe_verify_enter(0x00168F20);
    m32(0x00305990) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229514, "GWinSuperAction"), 0x000A9C50, 0x98008000, 0x00288D20});
    ret_void(0);
    avpe_verify_exit(0x00168F20);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
