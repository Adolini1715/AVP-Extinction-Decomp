/* AVPE-INDEX BEGIN
 * LoseSuperAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, sinit-class 1
 * 4 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A9DF0  GLoseSuperAction::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000A9E40  GLoseSuperAction::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000A9E90  GLoseSuperAction::Process()                              [lifted]  [in: ecx,edi; pops 0]
 *   0x00168F40  sub_00168F40                                             [verified] [pops 0]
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
/* 0x000A9E90  Process__16GLoseSuperActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A9E90(void)
{
    avpe_verify_enter(0x000A9E90);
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
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A9F72; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x1AC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000A9F72; /* je: equal / zero */

    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x1A8)); /* fadd dword ptr [esi + 0x1a8] */
    MEMF(esi + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x306020)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000A9EF9; /* jne: not equal / not zero */

    fp_push(MEMF(0x306020)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000A9EF9; /* jp: parity */

    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A9EF9u); RECOMP_ICALL_SAFE(0x000A04B0u, _icall_esp); /* EndGame__8GTriggerFv */ /* manual call 0x000A04B0 */
    }

loc_000A9EF9: ;
    fp_push(MEMF(0x306020)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000A9F72; /* jp: parity */

    edx = MEM32(0x2F6AE4);
    eax = 1;
    PUSH32(esp, ebx);

loc_000A9F18: ;
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_000A9F27; /* jae: above or equal (unsigned >=) */

    ecx = ZX16(LO16(eax));
    ecx = MEM32(edx + ecx * 4 + 0x74);
    goto loc_000A9F29;

loc_000A9F27: ;
    ecx = 0; /* xor self */

loc_000A9F29: ;
    if (eax == 1) goto loc_000A9F3C; /* je: equal / zero */

    if (ecx == 0) goto loc_000A9F3C; /* je: equal / zero */

    SET_LO8(ebx, MEM8(ecx + 0x471));
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A9F48; /* jne: not equal / not zero */

loc_000A9F3C: ;
    eax++;
    if ((int32_t)eax < 9) goto loc_000A9F18; /* jl: less (signed <) */

    POP32(esp, ebx);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000A9E90); return; } /* ret */

loc_000A9F48: ;
    eax = MEM32(esi + 0x1B4);
    if (eax == 0) goto loc_000A9F5F; /* je: equal / zero */

    edx = MEM32(0x2F6914);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A9F5Fu); RECOMP_ICALL_SAFE(0x000C01E0u, _icall_esp); /* Print__21GScrollingTextManagerFPCc */ /* manual call 0x000C01E0 */
    }

loc_000A9F5F: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    POP32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206BA0)); /* fadd dword ptr [0x206ba0] */
    MEMF(0x306020) = (float)fp_top(); fp_pop(); /* fstp */

loc_000A9F72: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000A9E90); return; } /* ret */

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

/* 0x000A9DF0  GLoseSuperAction::Create (generated: tools/classgen.py) */
void sub_000A9DF0(void)
{
    avpe_verify_enter(0x000A9DF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x27C, classgen::BaseThenVtable{0x000A6780, AVPE_REGS2(EAX, ESI), 0x00227BFC});
    avpe_probe_note_va(0x000A9DF0, r);
    ret(r, 12);
    avpe_verify_exit(0x000A9DF0);
}

/* 0x000A9E40  GLoseSuperAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A9E40(void)
{
    avpe_verify_enter(0x000A9E40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305994, 0x00305974, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A9E40);
}

/* 0x00168F40  static initialiser: GLoseSuperAction class id = GObject::AddClassId("GLoseSuperAction", Create, 0x98008000, ...) */
void sub_00168F40(void)
{
    avpe_verify_enter(0x00168F40);
    m32(0x00305994) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229500, "GLoseSuperAction"), 0x000A9DF0, 0x98008000, 0x00288D1C});
    ret_void(0);
    avpe_verify_exit(0x00168F40);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
