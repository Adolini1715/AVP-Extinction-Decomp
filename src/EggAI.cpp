/* AVPE-INDEX BEGIN
 * EggAI.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000588D0  GEggAI::Attach(GPosRot *)                                [lifted]  [in: ecx; pops 4]
 *   0x00058940  GEggAI::Create(GObject *, HGOBJECT, ClassTypeEntry *, Ed [verified] [in: ecx,edx; pops 12]
 *   0x00058990  GEggAI::IsDerivedFromClassId(unsigned int)               [verified] [pops 4]
 *   0x000589C0  sub_000589C0                                             [lifted]  [pops 4; returns eax]
 *   0x00058AF0  GEggAI::AttackState()                                    [lifted]  [in: ecx; pops 0]
 *   0x00058B20  GEggAI::AttackCondition(bool)                            [lifted]  [in: ecx; pops 4]
 *   0x00162DB0  sub_00162DB0                                             [verified] [pops 0]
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
/* 0x000589C0  sub_000589C0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000589C0(void)
{
    avpe_verify_enter(0x000589C0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000589CEu); RECOMP_ICALL_SAFE(0x000B3F20u, _icall_esp); /* manual call 0x000B3F20 */
    }

    eax = MEM32(0x26B410);
    MEM32(ebp) = 0x244094;
    if (eax == 0) goto loc_00058A9E; /* je: equal / zero */

    ecx = MEM32(ebp + 0x78);
    if (ecx == 0) goto loc_000589EE; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000589EEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000589EBu); } /* indirect call */
    }

loc_000589EE: ;
    edi = MEM32(0x2FFDB4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000589F9u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_00058A15; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = 0;
    edx = eax;
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x00058A11u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00058A0Eu); } /* indirect call */
    }

    ebx = eax;
    goto loc_00058A17;

loc_00058A15: ;
    ebx = 0; /* xor self */

loc_00058A17: ;
    PUSH32(esp, 0x24863C); /* "InitState" */
    PUSH32(esp, 1);
    PUSH32(esp, 0x270F0);
    PUSH32(esp, ebx);
    eax = 0x4DE40;
    ecx = 0x4DDF0;
    MEM32(ebp + 0x78) = ebx;
    PUSH32(esp, 0x00058A36u); RECOMP_ABI_CALL(0x000E0A20u, lfn(0x000E0A20u)); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */

    PUSH32(esp, 0x251C58); /* "IdleState" */
    PUSH32(esp, 0xFB);
    PUSH32(esp, 0x27100);
    PUSH32(esp, ebx);
    eax = 0x592C0;
    ecx = 0x270F0;
    PUSH32(esp, 0x00058A55u); RECOMP_ABI_CALL(0x000E0A20u, lfn(0x000E0A20u)); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */

    PUSH32(esp, 0x251C4C); /* "AttackState" */
    PUSH32(esp, 0xFA);
    PUSH32(esp, 0x270E0);
    PUSH32(esp, ebx);
    eax = 0x276E0;
    ecx = 0x27100;
    PUSH32(esp, 0x00058A74u); RECOMP_ABI_CALL(0x000E0A20u, lfn(0x000E0A20u)); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */

    PUSH32(esp, 0x2485E8); /* "DeathState" */
    PUSH32(esp, 0);
    PUSH32(esp, 0x270E0);
    PUSH32(esp, ebx);
    eax = 0x1390B0;
    ecx = 0x270E0;
    PUSH32(esp, 0x00058A90u); RECOMP_ABI_CALL(0x000E0A20u, lfn(0x000E0A20u)); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00058A95u); RECOMP_ICALL_SAFE(0x000E09A0u, _icall_esp); /* SetTable__11GStateTableFv */ /* manual call 0x000E09A0 */
    }

    eax = ebp;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000589C0); return; } /* ret 4 */

loc_00058A9E: ;
    eax = MEM32(ebp + 0x78);
    if (eax != 0) goto loc_00058ACF; /* jne: not equal / not zero */

    edi = MEM32(0x2FFDB4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00058AB0u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_00058ACA; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = 0;
    edx = eax;
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x00058AC8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00058AC5u); } /* indirect call */
    }

    goto loc_00058ACC;

loc_00058ACA: ;
    eax = 0; /* xor self */

loc_00058ACC: ;
    MEM32(ebp + 0x78) = eax;

loc_00058ACF: ;
    esi = MEM32(ebp + 0x78);
    PUSH32(esp, 0x00058AD7u); RECOMP_ABI_CALL(0x000E0950u, lfn(0x000E0950u)); /* GetRegisteredTable__11GStateTableFv */

    ecx = MEM32(ebp + 0x78);
    edx = 0x844BA087u;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00058AE4u); RECOMP_ICALL_SAFE(0x000E0B90u, _icall_esp); /* SetState__11GStateTableFUi */ /* manual call 0x000E0B90 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000589C0); return; } /* ret 4 */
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
/* 0x00058B20  AttackCondition__6GEggAIFb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00058B20(void)
{
    avpe_verify_enter(0x00058B20);

    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esi + 0xB4);
    eax = MEM32(ecx + 0x248);
    if (eax == 0) goto loc_00058B4E; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x00058B38u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00058B35u); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = esi + 0xCC;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;

loc_00058B4E: ;
    ecx = MEM32(esp + 8);
    PUSH32(esp, ecx);
    ecx = esi;
    PUSH32(esp, 0x00058B5Au); RECOMP_ABI_CALL(0x000B6BB0u, lfn(0x000B6BB0u)); /* call 0x000B6BB0 */

    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x00058B20); return; } /* ret 4 */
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

/* 0x000588D0  GEggAI::Attach(GPosRot *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000588D0(void)
{
    avpe_verify_enter(0x000588D0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r588ED = 0;
    uint32_t r58921 = 0;
    { GuestFrame pushed(8); gcall_at(0x000588DE, 0x0007E2D0, 4, {a0}, regs().set(ECX, self).set(ESI, self)); }   /* GObjectAI::Attach(GPosRot *) */
    { GuestFrame pushed(8); r588ED = gcall(0x001474DA, 0, {a0, 0, 0x27E72C, 0x2821F4, 0}, regs().set(ECX, self).set(ESI, self)); }
    m32(self + 0xB4) = r588ED;
    uint32_t v588FE = m32(m32(r588ED + 0xABC) + 0x4E0);
    if (v588FE) {
        m8(self + 0x11D) = 1;
    }
    { GuestFrame pushed(8); r58921 = gcall(0x001474DA, 0, {a0, 0, 0x27E72C, 0x284108, 0}, regs().set(ESI, self)); }
    m32(self + 0x160) = r58921;
    ret(r58921, 4);
    avpe_verify_exit(0x000588D0);
}

/* 0x00058940  GEggAI::Create (generated: tools/classgen.py) */
void sub_00058940(void)
{
    avpe_verify_enter(0x00058940);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x164, classgen::CallConstructor{0x000589C0, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x00058940, r);
    ret(r, 12);
    avpe_verify_exit(0x00058940);
}

/* 0x00058990  GEggAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00058990(void)
{
    avpe_verify_enter(0x00058990);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306508, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x00058990);
}

/* 0x00058AF0  GEggAI::AttackState() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00058AF0(void)
{
    avpe_verify_enter(0x00058AF0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t r58B12 = 0;
    uint32_t v58AF6 = m8(m32(self + 0x78) + 0x50);
    if (v58AF6) {
        { GuestFrame pushed(4); gcall_at(0x00058B0B, 0x000B63A0, 4, {m32(self + 0x114)}, regs().set(EAX, self).set(ESI, self)); }   /* GUnitAI::Attack(HGOBJECT) */
        { GuestFrame pushed(4); r58B12 = gcall_at(0x00058B17, 0x000B6420, 4, {m32(self + 0x114)}, regs().set(ESI, self)); }   /* GUnitAI::UpdateAttackData(HGOBJECT) */
    } else {
        result = m32(self + 0x78);
    }
    if (v58AF6) {
        result = r58B12;
    }
    ret(result, 0);
    avpe_verify_exit(0x00058AF0);
}

/* 0x00058B20  GEggAI::AttackCondition(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_00058B20(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00058B20);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r58B35 = 0;
    uint32_t r58B55 = 0;
    uint32_t v58B29 = m32(m32(self + 0xB4) + 0x248);
    if (v58B29) {
        { GuestFrame pushed(4); r58B35 = gcall(m32(m32(m32(self + 0xB4)) + 0x4C), 0, {}, regs().set(ECX, m32(self + 0xB4)).set(ESI, self)); }
        m32(self + 0xCC) = m32(r58B35);
        m32(self + 0xD0) = m32(r58B35 + 0x4);
        m32(self + 0xD4) = m32(r58B35 + 0x8);
    }
    { GuestFrame pushed(4); r58B55 = gcall_at(0x00058B5A, 0x000B6BB0, 4, {a0}, regs().set(ECX, self).set(ESI, self)); }   /* GUnitAI::AttackCondition(bool) */
    ret(r58B55, 4);
    avpe_verify_exit(0x00058B20);
}

/* 0x00162DB0  static initialiser: GEggAI class id = GObject::AddClassId("GEggAI", Create, 0x88008000, ...) */
void sub_00162DB0(void)
{
    avpe_verify_enter(0x00162DB0);
    m32(0x00306508) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00244E78, "GEggAI"), 0x00058940, 0x88008000, 0x00288840});
    ret_void(0);
    avpe_verify_exit(0x00162DB0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
