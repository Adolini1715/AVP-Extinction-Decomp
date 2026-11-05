/* AVPE-INDEX BEGIN
 * PauseHandler.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, nearest 4, filled-xbox 1, sinit-class 1
 * 10 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000635C0  GPauseHandler::Create(GObject *, HGOBJECT, ClassTypeEntr [lifted]  [in: ecx,edx; pops 12]
 *   0x00063610  GPauseHandler::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00063630  sub_00063630                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00063690  GPauseHandler::~GPauseHandler()                          [verified] [in: ecx; pops 4]
 *   0x000636C0  GPauseHandler::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x000637A0  sub_000637A0                                             [lifted]  [in: eax; pops 0]
 *   0x000637F0  sub_000637F0                                             [lifted]  [?]
 *   0x00063900  sub_00063900                                             [lifted]  [in: ecx; pops 4]
 *   0x00063930  sub_00063930                                             [lifted]  [in: ecx; pops 4]
 *   0x00163A80  sub_00163A80                                             [verified] [pops 0]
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
/* 0x000637F0  sub_000637F0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_000637F0(void)
{
    avpe_verify_enter(0x000637F0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    fp_push(MEMF(0x2F689C)); /* fld float */
    PUSH32(esp, esi);
    esi = ecx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x3C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x3c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000638ED; /* jnp: not parity */

    SET_LO8(eax, MEM8(0x30601D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000638ED; /* jne: not equal / not zero */

    PUSH32(esp, edi);
    edi = MEM32(0x2F68E8);
    SET_LO8(eax, MEM8(edi + 0x2A4));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000638EC; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(edi + 0x2A5));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000638EC; /* jne: not equal / not zero */

    ecx = 0; /* xor self */
    edx = 0x241D20; /* "GCommandListMenu" */
    eax = 0xFFFFFFFFu;
    SET_LO8(ecx, 0x47);
    goto loc_00063850;

    edi = edi;

loc_00063850: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00063850; /* jne: not equal / not zero */

    ecx = MEM32(edi + 0x290);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x00063878u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00063875u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000638EC; /* jne: not equal / not zero */

    eax = MEM32(0x2F6AEC);
    if (eax == 0) goto loc_0006388F; /* je: equal / zero */

    SET_LO8(ecx, MEM8(eax + 0x1C0));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000638EC; /* jne: not equal / not zero */

loc_0006388F: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00063894u); RECOMP_ICALL_SAFE(0x000DA870u, _icall_esp); /* manual call 0x000DA870 */
    }

    eax = MEM32(esi + 0x34);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(0x2F68E8);
    PUSH32(esp, 0x000638A2u); RECOMP_ICALL_SAFE(0x000B9EF0u, _icall_esp); /* CreateMarker__11GAvPPointerFUiP7CVectorP7GObject */ /* manual call 0x000B9EF0 */
    }

    eax = MEM32(esi + 0x18);
    edi = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000638B1u); RECOMP_ICALL_SAFE(0x000E8F00u, _icall_esp); /* manual call 0x000E8F00 */
    }

    SET_LO8(eax, MEM8(esi + 0x38));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000638C7; /* jne: not equal / not zero */

    ecx = MEM32(0x2F6AF4);
    eax = MEM32(ecx + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000638C7u); RECOMP_ICALL_SAFE(0x000E8F00u, _icall_esp); /* manual call 0x000E8F00 */
    }

loc_000638C7: ;
    ecx = MEM32(0x2F6990);
    if (ecx == 0) goto loc_000638DB; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    { uint32_t _icall_target = MEM32(edx + 0xAC); PUSH32(esp, 0x000638DBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000638D5u); } /* indirect call */
    }

loc_000638DB: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000638E0u); RECOMP_ICALL_SAFE(0x00069130u, _icall_esp); /* manual call 0x00069130 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x26B708)); /* fadd dword ptr [0x26b708] */
    MEMF(0x2F6A48) = (float)fp_top(); fp_pop(); /* fstp */

loc_000638EC: ;
    POP32(esp, edi);

loc_000638ED: ;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000637F0); return; } /* ret 4 */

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
/* 0x000635C0  Create__13GPauseHandlerFP7GObject8HGOBJECTP14ClassTypeEntryP16EditableFillDataP15CLoadSaveBuffer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_000635C0(void)
{
    avpe_verify_enter(0x000635C0);

    PUSH32(esp, esi);
    eax = ecx;
    ecx = MEM32(esp + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x10);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x14);
    PUSH32(esp, edx);
    ecx = 0x40;
    PUSH32(esp, 0x000635DDu); RECOMP_ICALL_SAFE(0x000D6CB0u, _icall_esp); /* __nw__7GObjectFUiP7GObject8HGOBJECTP14ClassTypeEntryP16EditableFillDataP15CLoadSaveBuffer */ /* manual call 0x000D6CB0 */
    }

    if (eax == 0) goto loc_000635EC; /* je: equal / zero */

    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000635E8u); RECOMP_ICALL_SAFE(0x00063630u, _icall_esp); /* manual call 0x00063630 */
    }

    esi = eax;
    goto loc_000635EE;

loc_000635EC: ;
    esi = 0; /* xor self */

loc_000635EE: ;
    eax = MEM32(0x26B410);
    if (eax != 0) goto loc_000635FE; /* jne: not equal / not zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 4); PUSH32(esp, 0x000635FEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000635FBu); } /* indirect call */
    }

loc_000635FE: ;
    eax = esi;
    POP32(esp, esi);
    esp += 16; { avpe_verify_exit(0x000635C0); return; } /* ret 12 */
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
/* 0x000637A0  sub_000637A0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_000637A0(void)
{
    avpe_verify_enter(0x000637A0);

    PUSH32(esp, esi);
    esi = MEM32(eax + 0x18);
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x241D34; /* "Pause" */
    SET_LO8(ecx, 0x50);

loc_000637B0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000637B0; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x637F0);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000637E1u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000637A0); return; } /* ret */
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
/* 0x00063900  sub_00063900
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_00063900(void)
{
    avpe_verify_enter(0x00063900);

    eax = MEM32(ecx + 0x2A0);
    if (((MEM8(eax) & 0xFFu)) != ((0x4C & 0xFFu))) goto loc_00063915; /* jne: not equal / not zero */

    eax++;
    MEM32(ecx + 0x2A0) = eax;
    esp += 8; { avpe_verify_exit(0x00063900); return; } /* ret 4 */

loc_00063915: ;
    eax = MEM32(0x26B70C);
    MEM32(ecx + 0x2A0) = eax;
    esp += 8; { avpe_verify_exit(0x00063900); return; } /* ret 4 */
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
/* 0x00063930  sub_00063930
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_00063930(void)
{
    avpe_verify_enter(0x00063930);

    PUSH32(esp, ecx);
    eax = MEM32(ecx + 0x2A0);
    SET_LO8(edx, MEM8(eax));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0x58 & 0xFFu))) goto loc_00063968; /* jne: not equal / not zero */

    eax = MEM32(0x2F695C);
    edx = MEM32(0x2F6834);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    MEM32(eax + 4) = 7;
    ecx = MEM32(ecx + 0x160);
    PUSH32(esp, edx);
    esi = esp + 0xC;
    PUSH32(esp, 0x00063963u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00063930); return; } /* ret 4 */

loc_00063968: ;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0x52 & 0xFFu))) goto loc_00063978; /* jne: not equal / not zero */

    eax++;
    MEM32(ecx + 0x2A0) = eax;
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00063930); return; } /* ret 4 */

loc_00063978: ;
    eax = MEM32(0x26B70C);
    MEM32(ecx + 0x2A0) = eax;
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00063930); return; } /* ret 4 */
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

/* 0x00063610  GPauseHandler::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00063610(void)
{
    avpe_verify_enter(0x00063610);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306244}, 0x00014250), 4);
    avpe_verify_exit(0x00063610);
}

/* 0x00063630  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00063630(void)
{
    avpe_verify_enter(0x00063630);
    uint32_t in_esi = reg(ESI);
    uint32_t v63676 = 0;
    double f63630 = (double)mf(in_esi + 0x2C);
    double f63635 = (double)mf(0x251FC4);
    m32(in_esi) = 0x250D54;
    if (f63630 > f63635) {
        m32(in_esi + 0x2C) = 0;
    }
    uint32_t v6364B = m32(in_esi + 0x28);
    if (v6364B) {
        m32(in_esi + 0x2C) = m32(0x2070C8);
        m32(in_esi + 0x28) = 0;
    }
    m32(in_esi) = 0x240384;
    if (!g_ClassTableBuild()) {
        m32(0x2F6A54) = in_esi;
        gcall_at(0x00063676, 0x000637A0, 0, {}, regs().set(EAX, in_esi));
        v63676 = m32(0x206DA4);
        m32(in_esi + 0x3C) = 0x40000000;
        m32(in_esi + 0x2C) = v63676;
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x00063630);
}

/* 0x00063690  GPauseHandler::~GPauseHandler() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00063690(void)
{
    avpe_verify_enter(0x00063690);
    uint32_t self = reg(ECX);
    m32(self) = 0x240384;   /* GPauseHandler vtable */
    m32(self) = 0x250D54;   /* GObject vtable */
    if (!g_ClassTableBuild()) {
        m32(0x2F6A54) = 0;
    }
    ret(self, 4);
    avpe_verify_exit(0x00063690);
}

/* 0x000636C0  GPauseHandler::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000636C0[] = {
    {AVPE_STR(0x00241D4C, "pPauseMenuData"), 4, 33, 0x34, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x00241D3C, "bCameraOnPause"), 1, 1, 0x38, AVPE_STR(0x00216358, "bool")},
};
void sub_000636C0(void)
{
    avpe_verify_enter(0x000636C0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000636CE, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000636C0);
    ret(n, 4);
    avpe_verify_exit(0x000636C0);
}

/* 0x00163A80  static initialiser: GPauseHandler class id = GObject::AddClassId("GPauseHandler", Create, 0x80008000, ...) */
void sub_00163A80(void)
{
    avpe_verify_enter(0x00163A80);
    m32(0x00306244) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241D5C, "GPauseHandler"), 0x000635C0, 0x80008000, 0x00288980});
    ret_void(0);
    avpe_verify_exit(0x00163A80);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
