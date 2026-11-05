/* AVPE-INDEX BEGIN
 * Action.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A5AB0  GAction::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x000A5B00  GAction::IsDerivedFromClassId(unsigned int)              [verified] [pops 4]
 *   0x000A5B40  GAction::TriggersSayGo()                                 [lifted]  [in: eax; pops 0; returns eax]
 *   0x000A5B80  GAction::Process()                                       [lifted]  [in: ecx; pops 0]
 *   0x00168DC0  sub_00168DC0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000A5B40  GAction::TriggersSayGo (eax: this) with triggers (the list
 * +0x17C, or the single one +0x188 when the count +0x180 is 0) whether
 * 0xA0290 says none blocks; else the go flag (+0x170). */
void sub_000A5B40(void)
{
    avpe_verify_enter(0x000A5B40);
    const uint32_t self = reg(EAX);
    uint32_t eax;
    {
        GuestPush s{g_esi};
        const uint32_t p = (int32_t)(m32(self + 0x180) - 1) < 0 ? self + 0x188 : m32(self + 0x17C);
        if (m32(p)) {
            const uint32_t r = gcall_at(0x000A5B66, 0x000A0290, 0, {}, regs().set(EAX, p).set(ESI, self).set(EDX, g_edx & ~0xFFu));
            eax = (r & 0xFF) ? 0 : 1;
        } else {
            eax = (p & ~0xFFu) | m8(self + 0x170);
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x000A5B40);
}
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
/* 0x000A5B80  Process__7GActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A5B80(void)
{
    avpe_verify_enter(0x000A5B80);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    SET_LO8(eax, MEM8(0x2F6934));
    PUSH32(esp, esi);
    esi = ecx;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A5C77; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A5B96u); RECOMP_ICALL_SAFE(0x000A0310u, _icall_esp); /* Process__8GTriggerFv */ /* manual call 0x000A0310 */
    }

    fp_push(MEMF(esi + 0x1A4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = MEM32(0x2F689C);
    MEM32(esp + 4) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000A5BF6; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x1A0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000A5BF6; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x1A0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000A5BF6; /* jp: parity */

    edx = MEM32(esi);
    ecx = esi;
    MEM8(esi + 0x170) = 1;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xB4); PUSH32(esp, 0x000A5BE7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A5BE1u); } /* indirect call */
    }

    MEM32(esi + 0x1A4) = 0;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000A5B80); return; } /* ret */

loc_000A5BF6: ;
    SET_LO8(eax, MEM8(esi + 0x15C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A5C77; /* je: equal / zero */

    SET_LO8(eax, MEM8(esi + 0x1B0));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A5C77; /* je: equal / zero */

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A5C11u); RECOMP_ICALL_SAFE(0x000A5B40u, _icall_esp); /* TriggersSayGo__7GActionFv */ /* manual call 0x000A5B40 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A5C66; /* je: equal / zero */

    fp_push(MEMF(esi + 0x1A4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000A5C50; /* jnp: not parity */

    fp_push(MEMF(esi + 0x1A0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000A5C77; /* jp: parity */

    fp_push(MEMF(esp + 4)); /* fld float */
    SET_LO8(eax, 0); /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x1A4)); /* fadd dword ptr [esi + 0x1a4] */
    MEMF(esi + 0x1A0) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000A5B80); return; } /* ret */

loc_000A5C50: ;
    eax = MEM32(esi);
    ecx = esi;
    MEM8(esi + 0x170) = 1;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xB4); PUSH32(esp, 0x000A5C61u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A5C5Bu); } /* indirect call */
    }

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000A5B80); return; } /* ret */

loc_000A5C66: ;
    edx = MEM32(esi);
    ecx = esi;
    MEM8(esi + 0x170) = 0;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xB8); PUSH32(esp, 0x000A5C77u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A5C71u); } /* indirect call */
    }

loc_000A5C77: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000A5B80); return; } /* ret */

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

/* 0x000A5AB0  GAction::Create (generated: tools/classgen.py) */
void sub_000A5AB0(void)
{
    avpe_verify_enter(0x000A5AB0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x24C, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00227E2C});
    avpe_probe_note_va(0x000A5AB0, r);
    ret(r, 12);
    avpe_verify_exit(0x000A5AB0);
}

/* 0x000A5B00  GAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A5B00(void)
{
    avpe_verify_enter(0x000A5B00);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A5B00);
}

/* 0x00168DC0  static initialiser: GAction class id = GObject::AddClassId("GAction", Create, 0x18008000, ...) */
void sub_00168DC0(void)
{
    avpe_verify_enter(0x00168DC0);
    m32(0x00305964) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002299A0, "GAction"), 0x000A5AB0, 0x18008000, 0x00288D4C});
    ret_void(0);
    avpe_verify_exit(0x00168DC0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
