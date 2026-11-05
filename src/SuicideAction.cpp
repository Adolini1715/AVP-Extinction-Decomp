/* AVPE-INDEX BEGIN
 * SuicideAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A5C80  GSuicideAction::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000A5CD0  sub_000A5CD0                                             [verified] [pops 0]
 *   0x000A5CE0  GSuicideAction::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x000A5D20  GSuicideAction::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x000A5FD0  GSuicideAction::Init()                                   [lifted]  [in: ecx; pops 0]
 *   0x000A6010  GSuicideAction::DoAction()                               [lifted]  [in: ecx; pops 0]
 *   0x00168DE0  sub_00168DE0                                             [verified] [pops 0]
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
/* 0x000A6010  DoAction__14GSuicideActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A6010(void)
{
    avpe_verify_enter(0x000A6010);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x1C;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0x254);
    ebx = 0; /* xor self */
    if (eax != ebx) goto loc_000A621B; /* jne: not equal / not zero */

    fp_push(MEMF(ebp + 0x25C)); /* fld float */
    eax = MEM32(0x27CF60);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    PUSH32(esp, edi);
    MEM32(0x289E08) = eax;
    MEM32(0x289E04) = ebx;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x289E00) = ebx;
    MEM32(esp + 0x1C) = ebx;
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x24) = ebx;
    MEM32(esp + 0x20) = ebx;
    MEM32(esp + 0x28) = ebx;
    PUSH32(esp, 0x000A6064u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax == ebx) goto loc_000A6111; /* je: equal / zero */

loc_000A6070: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A6082u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == ebx) goto loc_000A6102; /* je: equal / zero */

    ecx = ZX16(MEM16(esi + 0x18));
    if (ecx == MEM32(ebp + 0x260)) goto loc_000A6102; /* je: equal / zero */

    eax = MEM32(ebp + 0x258);
    if (eax == ebx) goto loc_000A60AD; /* je: equal / zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x000A60A9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A60A6u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A6102; /* je: equal / zero */

loc_000A60AD: ;
    fp_push(MEMF(ebp + 0x25C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000A60F4; /* jnp: not parity */

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000A60C8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A60C5u); } /* indirect call */
    }

    edx = MEM32(esi);
    ecx = esi;
    edi = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000A60D1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A60CEu); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000A6102; /* je: equal / zero */

loc_000A60F4: ;
    esi = MEM32(esi + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    eax = esp + 0x20;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A6102u); RECOMP_ICALL_SAFE(0x00026F40u, _icall_esp); /* manual call 0x00026F40 */
    }

loc_000A6102: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A6107u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    ebx = 0; /* xor self */
    if (eax != ebx) goto loc_000A6070; /* jne: not equal / not zero */

loc_000A6111: ;
    ecx = MEM32(0x2F6AE4);
    edx = MEM32(ecx + 0x78);
    _fa = (uint32_t)(MEM32(esp + 0x20)); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(esp + 0x20), ebx (32-bit) */
    ecx = MEM32(edx + 0x114);
    MEM32(esp + 0x14) = ecx;
    if (CMP_LE(_fas, _fbs)) goto loc_000A61F1; /* jle: less or equal (signed <=) */

    eax = MEM32(esp + 0x1C);
    MEM32(esp + 0x10) = eax;
    goto loc_000A6140;

loc_000A6138: ;
    ecx = MEM32(esp + 0x14);

loc_000A6140: ;
    eax = MEM32(esp + 0x20);
    eax--;
    if ((int32_t)ebx > (int32_t)eax) goto loc_000A6151; /* jg: greater (signed >) */

    eax = MEM32(esp + 0x10);
    if ((int32_t)ebx >= 0) goto loc_000A6155; /* jge: greater or equal (signed >=) */

loc_000A6151: ;
    eax = esp + 0x28;

loc_000A6155: ;
    edi = MEM32(eax);
    eax = MEM32(ebp + 0x250);
    edx = edi;
    edx = edx >> 0x10;
    esi = MEM32(edx * 4 + 0x289E40);
    MEM32(esp + 0x18) = edi;
    if (eax == 0) goto loc_000A617A; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000A6178u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A6175u); } /* indirect call */
    }

    goto loc_000A61D9;

loc_000A617A: ;
    eax = MEM32(ebp + 0x264);
    if (eax == 0) goto loc_000A61CE; /* je: equal / zero */

    if (ecx != 1) goto loc_000A61A9; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A618Fu); RECOMP_ICALL_SAFE(0x000C8530u, _icall_esp); /* GetHarmWeapon__7GWeaponFb */ /* manual call 0x000C8530 */
    }

    eax = MEM32(eax + 0x310);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A619Au); RECOMP_ICALL_SAFE(0x000C4200u, _icall_esp); /* GetHarmWeaponStats__7GWeaponFb */ /* manual call 0x000C4200 */
    }

    PUSH32(esp, 0);
    MEM32(eax + 0x11C) = 1;
    PUSH32(esp, edi);
    goto loc_000A61D4;

loc_000A61A9: ;
    if (ecx != 4) goto loc_000A61CE; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000A61B6u); RECOMP_ICALL_SAFE(0x0003C400u, _icall_esp); /* StartDeath__5GUnitF8HGOBJECTb */ /* manual call 0x0003C400 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x461C4000);
    PUSH32(esp, 1);
    MEM32(esi + 0x24C) = 1;
    PUSH32(esp, 0x000A61CCu); RECOMP_ICALL_SAFE(0x00040A70u, _icall_esp); /* manual call 0x00040A70 */
    }

    goto loc_000A61D9;

loc_000A61CE: ;
    esi = MEM32(esi + 0x18);
    PUSH32(esp, 1);
    PUSH32(esp, esi);

loc_000A61D4: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A61D9u); RECOMP_ICALL_SAFE(0x0003C400u, _icall_esp); /* StartDeath__5GUnitF8HGOBJECTb */ /* manual call 0x0003C400 */
    }

loc_000A61D9: ;
    ecx = MEM32(esp + 0x10);
    eax = MEM32(esp + 0x20);
    ebx++;
    ecx = ecx + 4;
    MEM32(esp + 0x10) = ecx;
    if ((int32_t)ebx < (int32_t)eax) goto loc_000A6138; /* jl: less (signed <) */

loc_000A61F1: ;
    eax = MEM32(esp + 0x1C);
    POP32(esp, edi);
    POP32(esp, esi);
    if (eax == 0) goto loc_000A626E; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_000A626E; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;
    MEM8(ebp + 0x1B1) = 1;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x000A6010); return; } /* ret */

loc_000A621B: ;
    if (MEM32(ebp + 0x250) == ebx) goto loc_000A6260; /* je: equal / zero */

    PUSH32(esp, ebx);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A6245u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == ebx) goto loc_000A626E; /* je: equal / zero */

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000A6253u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A6250u); } /* indirect call */
    }

    MEM8(ebp + 0x1B1) = 1;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x000A6010); return; } /* ret */

loc_000A6260: ;
    eax = MEM32(ebp + 0x254);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A626Eu); RECOMP_ICALL_SAFE(0x0003C400u, _icall_esp); /* StartDeath__5GUnitF8HGOBJECTb */ /* manual call 0x0003C400 */
    }

loc_000A626E: ;
    MEM8(ebp + 0x1B1) = 1;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x000A6010); return; } /* ret */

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

/* 0x000A5C80  GSuicideAction::Create (generated: tools/classgen.py) */
void sub_000A5C80(void)
{
    avpe_verify_enter(0x000A5C80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x268, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00228E44});
    avpe_probe_note_va(0x000A5C80, r);
    ret(r, 12);
    avpe_verify_exit(0x000A5C80);
}

/* 0x000A5CD0  returns GAction's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000A5CD0(void)
{
    avpe_verify_enter(0x000A5CD0);
    ret(m32(0x00305964), 0);
    avpe_verify_exit(0x000A5CD0);
}

/* 0x000A5CE0  GSuicideAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A5CE0(void)
{
    avpe_verify_enter(0x000A5CE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305968, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A5CE0);
}

/* 0x000A5D20  GSuicideAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A5D20[] = {
    {AVPE_STR(0x00229E94, "pTargetObj"), 4, 1, 0x24C, AVPE_STR(0x00229EA0, "CPresetFillData*")},
    {AVPE_STR(0x00229E70, "hTarget"), 4, 1, 0x254, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229984, "bDestroy"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D2C8, "Radius"), 4, 1, 0x25C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229970, "IgnorePlayerNumber"), 4, 1, 0x260, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229960, "bForPlayerOne"), 4, 1, 0x264, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229950, "ClassTypeToKill"), 4, 1, 0x258, AVPE_STR(0x00216384, "int")},
};
void sub_000A5D20(void)
{
    avpe_verify_enter(0x000A5D20);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A5D2E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A5D20);
    ret(n, 4);
    avpe_verify_exit(0x000A5D20);
}

/* 0x000A5FD0  GSuicideAction::Init() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000A5FD0(void)
{
    avpe_verify_enter(0x000A5FD0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vA5FFA = 0;
    m32(self + 0x1A0) = 0;
    { GuestFrame pushed(4); gcall_at(0x000A5FE4, 0x000A0210, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000A5FEA, 0x0009F8A0, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000A5FF0, 0x0009F810, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    uint32_t vA5FF0 = m32(self + 0x24C);
    if (vA5FF0) {
        vA5FFA = m32(vA5FF0 + 0x14);
        m32(self + 0x254) = vA5FFA;
    } else {
        result = 0;
    }
    if (vA5FF0) {
        result = vA5FFA;
    }
    ret(result, 0);
    avpe_verify_exit(0x000A5FD0);
}

/* 0x00168DE0  static initialiser: GSuicideAction class id = GObject::AddClassId("GSuicideAction", Create, 0x9A008000, ...) */
void sub_00168DE0(void)
{
    avpe_verify_enter(0x00168DE0);
    m32(0x00305968) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229990, "GSuicideAction"), 0x000A5C80, 0x9A008000, 0x00288D48});
    ret_void(0);
    avpe_verify_exit(0x00168DE0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
