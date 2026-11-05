/* AVPE-INDEX BEGIN
 * GroTye.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0007D4E0  GGroTye::GetJITWeapon()                                  [verified] [in: ecx; pops 0]
 *   0x0007D4F0  GGroTye::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x0007D540  GGroTye::IsDerivedFromClassId(unsigned int)              [verified] [pops 4]
 *   0x0007D570  GGroTye::SpecifyEditable(EditableInfo * &)               [verified] [in: eax; pops 4]
 *   0x0007D640  GGroTye::AcquireJITWeaponSwap()                          [lifted]  [in: ecx; pops 0]
 *   0x00165C90  sub_00165C90                                             [verified] [pops 0]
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
/* 0x0007D640  AcquireJITWeaponSwap__7GGroTyeFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007D640(void)
{
    avpe_verify_enter(0x0007D640);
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

    esp = esp - 0x30;
    fp_push(MEMF(0x2F689C)); /* fld float */
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    MEMF(esp + 8) = (float)fp_top(); /* fst */
    esi = ecx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0xDF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0xdf8] */
    ebx = 0; /* xor self */
    SET_LO8(ecx, 0); /* xor self */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0007D71A; /* jne: not equal / not zero */

    eax = MEM32(esi + 0xDF4);
    edx = MEM32(esi);
    PUSH32(esp, ebp);
    ebp = MEM32(eax + 0x310);
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x18);
    ecx = esi;
    MEM32(esp + 0x20) = ebx;
    MEM32(esp + 0x28) = ebx;
    MEM32(esp + 0x2C) = ebx;
    MEM32(esp + 0x24) = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xD8); PUSH32(esp, 0x0007D691u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007D68Bu); } /* indirect call */
    }

    eax = SX16(LO16(eax));
    MEM16(esp + 0x30) = LO16(edi);
    MEM32(esp + 0x38) = edi;
    edi = esp + 0x14;
    MEM32(esp + 0x34) = 0xE;
    MEM32(esp + 0x3C) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007D6B2u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    edi = MEM32(0x2CC2F8);
    fp_push(MEMF(esi + 0xD8)); /* fld float */
    eax = esp + 0x30;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2FAA0);
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0xC0)); /* fadd dword ptr [ebp + 0xc0] */
    ecx = esp + 0x20;
    edx = esp + 0x2C;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0007D6E1u); RECOMP_ICALL_SAFE(0x000DD2B0u, _icall_esp); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */ /* manual call 0x000DD2B0 */
    }

    fp_push(MEMF(esp + 0x10)); /* fld float */
    edi = MEM32(esp + 0x24);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xDF0)); /* fadd dword ptr [esi + 0xdf0] */
    ecx = MEM32(esp + 0x20);
    _fa = (uint32_t)(edi); _fb = (uint32_t)(1);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edi, 1 (32-bit) */
    SET_LO8(eax, (CMP_G(_fas, _fbs)) ? 1 : 0); /* setg */
    MEMF(esi + 0xDF8) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    POP32(esp, ebp);
    if (ecx == ebx) goto loc_0007D71C; /* je: equal / zero */

    ecx = MEM32(ecx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = ebx;
    if (MEM32(edx) <= ecx) goto loc_0007D71C; /* jbe: below or equal (unsigned <=) */

    POP32(esp, esi);
    MEM32(edx) = ecx;
    POP32(esp, ebx);
    esp = esp + 0x30;
    esp += 4; { avpe_verify_exit(0x0007D640); return; } /* ret */

loc_0007D71A: ;
    SET_LO8(eax, LO8(ecx));

loc_0007D71C: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x30;
    esp += 4; { avpe_verify_exit(0x0007D640); return; } /* ret */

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

/* 0x0007D4E0  GGroTye::GetJITWeapon(): the same code as its twins in notes/twins.md row S4 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0007D4E0(void)
{
    avpe_verify_enter(0x0007D4E0);
    uint32_t self = reg(ECX);
    ret(m32(self + 0xDF4), 0);
    avpe_verify_exit(0x0007D4E0);
}

/* 0x0007D4F0  GGroTye::Create (generated: tools/classgen.py) */
void sub_0007D4F0(void)
{
    avpe_verify_enter(0x0007D4F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE00, classgen::BaseThenVtable{0x00079670, AVPE_REGS2(EAX, ESI), 0x0023733C});
    avpe_probe_note_va(0x0007D4F0, r);
    ret(r, 12);
    avpe_verify_exit(0x0007D4F0);
}

/* 0x0007D540  GGroTye::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007D540(void)
{
    avpe_verify_enter(0x0007D540);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305DC8, 0x00305DB8}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0007D540);
}

/* 0x0007D570  GGroTye::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0007D570[] = {
    {AVPE_STR(0x00239150, "SwipeCooldown"), 4, 1, 0xDF0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00239140, "pSwipeWeapon"), 4, 1, 0xDF4, AVPE_STR(0x0024F8BC, "GWeapon *")},
};
void sub_0007D570(void)
{
    avpe_verify_enter(0x0007D570);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0007D57E, 0x000796D0, 4, {pp});   /* SpecifyEditable__4GNPCFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0007D570);
    ret(n, 4);
    avpe_verify_exit(0x0007D570);
}

/* 0x00165C90  static initialiser: GGroTye class id = GObject::AddClassId("GGroTye", Create, 0x8A008000, ...) */
void sub_00165C90(void)
{
    avpe_verify_enter(0x00165C90);
    m32(0x00305DC8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00239160, "GGroTye"), 0x0007D4F0, 0x8A008000, 0x00288ADC});
    ret_void(0);
    avpe_verify_exit(0x00165C90);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
