/* AVPE-INDEX BEGIN
 * BaseListKiller.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, nearest 1, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00019400  BaseListKiller::~BaseListKiller()                        [verified] [in: ecx; pops 4]
 *   0x00019410  BaseListKiller::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x00019460  BaseListKiller::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00019480  sub_00019480                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0015D5F0  sub_0015D5F0                                             [verified] [pops 0]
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
/* 0x00019480  sub_00019480
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00019480(void)
{
    avpe_verify_enter(0x00019480);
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

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001948Bu); RECOMP_ICALL_SAFE(0x000D7C60u, _icall_esp); /* manual call 0x000D7C60 */
    }

    eax = MEM32(0x26B410);
    MEM32(esi) = 0x24FCC4;
    if (eax != 0) goto loc_000194A3; /* jne: not equal / not zero */

    ecx = MEM32(0x20706C);
    MEM32(esi + 0x2C) = ecx;

loc_000194A3: ;
    MEM32(esi) = 0x24FD94;
    if (eax != 0) goto loc_00019560; /* jne: not equal / not zero */

    eax = MEM32(0x2F6B10);
    if (eax != 0) goto loc_000194D5; /* jne: not equal / not zero */

    edi = MEM32(0x306CEC);
    ebx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000194C7u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_000194D5; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000194D5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000194D2u); } /* indirect call */
    }

loc_000194D5: ;
    eax = MEM32(esi + 0x18);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_000194EC; /* jae: above or equal (unsigned >=) */

    edx = ZX16(LO16(eax));
    eax = MEM32(0x2F6AE4);
    eax = MEM32(eax + edx * 4 + 0x74);
    goto loc_000194EE;

loc_000194EC: ;
    eax = 0; /* xor self */

loc_000194EE: ;
    eax = MEM32(eax + 0x114);
    MEM32(esp + 0xC) = eax;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00019512; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ebx = 0x306CBC;
    MEM32(esi + 0x68) = 0x306CBC;
    PUSH32(esp, 0x0001950Eu); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    eax = MEM32(esp + 0xC);

loc_00019512: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0001952C; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ebx = 0x306CCC;
    MEM32(esi + 0x68) = 0x306CCC;
    PUSH32(esp, 0x00019528u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    eax = MEM32(esp + 0xC);

loc_0001952C: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_00019542; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ebx = 0x306CDC;
    MEM32(esi + 0x68) = 0x306CDC;
    PUSH32(esp, 0x00019542u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

loc_00019542: ;
    fp_push(MEMF(esi + 0x64)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    eax = esi;
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00019562; /* jp: parity */

    MEM32(esi + 0x64) = 0x3F800000;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00019480); return; } /* ret */

loc_00019560: ;
    eax = esi;

loc_00019562: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00019480); return; } /* ret */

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

/* 0x00019400  BaseListKiller::~BaseListKiller(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00019400(void)
{
    avpe_verify_enter(0x00019400);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00019408, 0x00019360, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00019400);
}

/* 0x00019410  BaseListKiller::Create (generated: tools/classgen.py) */
void sub_00019410(void)
{
    avpe_verify_enter(0x00019410);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x34, classgen::CallConstructor{0x00019310, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00019410, r);
    ret(r, 12);
    avpe_verify_exit(0x00019410);
}

/* 0x00019460  BaseListKiller::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00019460(void)
{
    avpe_verify_enter(0x00019460);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306CEC}, 0x00014250), 4);
    avpe_verify_exit(0x00019460);
}

/* 0x0015D5F0  static initialiser: BaseListKiller class id = GObject::AddClassId("BaseListKiller", Create, 0x8000, ...) */
void sub_0015D5F0(void)
{
    avpe_verify_enter(0x0015D5F0);
    m32(0x00306CEC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024FFDC, "BaseListKiller"), 0x00019410, 0x8000, 0x002886AC});
    ret_void(0);
    avpe_verify_exit(0x0015D5F0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
