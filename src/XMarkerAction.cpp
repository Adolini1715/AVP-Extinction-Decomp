/* AVPE-INDEX BEGIN
 * XMarkerAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, filled-xbox 2, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A9F80  GXMarkerAction::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000A9FD0  GXMarkerAction::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x000AA010  sub_000AA010                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x000AA070  sub_000AA070                                             [verified] [in: ecx; pops 4]
 *   0x000AA090  GXMarkerAction::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x000AA460  GXMarkerAction::Init()                                   [lifted]  [in: ecx; pops 0]
 *   0x000AA4D0  GXMarkerAction::Process()                                [lifted]  [in: ecx; pops 0]
 *   0x000AA710  GXMarkerAction::DoAction()                               [lifted]  [in: ecx; pops 0]
 *   0x00168F60  sub_00168F60                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000AA010  (edi) constructor: GTrigger, the vtable, the minimap marker
 * (+0x270); outside the editor finds the first child that is a marker
 * target (dynamic cast, +0x340). Returns edi. */
void sub_000AA010(void)
{
    avpe_verify_enter(0x000AA010);
    const uint32_t self = reg(EDI);
    {
        GuestPush s{g_esi};
        gcall_at(0x000AA018, 0x0009F6A0, 0, {}, regs().set(EAX, self));
        m32(self) = 0x00226B74;
        gcall_at(0x000AA029, 0x00115750, 0, {}, regs().set(EAX, self + 0x270));
        if (!m32(0x0026B410)) {
            uint32_t c = m32(self + 8);
            m32(self + 0x1A8) = 0;
            for (; c; c = m32(c + 0x10)) {
                const uint32_t r = gcall_at(0x000AA057, 0x001474DA, 0, {c, 0, 0x0027E09C, 0x0027ECB8, 0}, regs().set(ESI, c));
                m32(self + 0x340) = r;
                if (r) break;
            }
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x000AA010);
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
/* 0x000AA710  DoAction__14GXMarkerActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AA710(void)
{
    avpe_verify_enter(0x000AA710);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    fp_push(MEMF(ecx + 0x25C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000AA735; /* jp: parity */

    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0x24C)); /* fadd dword ptr [ecx + 0x24c] */
    MEMF(ecx + 0x25C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000AA735: ;
    esp += 4; { avpe_verify_exit(0x000AA710); return; } /* ret */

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
/* 0x000AA4D0  Process__14GXMarkerActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AA4D0(void)
{
    avpe_verify_enter(0x000AA4D0);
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

    esp = esp - 0x10;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(eax, MEM8(esi + 0x179));
    PUSH32(esp, edi);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000AA4F2; /* jne: not equal / not zero */

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x000AA4EBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AA4E5u); } /* indirect call */
    }

    MEM8(esi + 0x179) = 1;

loc_000AA4F2: ;
    ecx = esi;
    PUSH32(esp, 0x000AA4F9u); RECOMP_ABI_CALL(0x000A5B80u, lfn(0x000A5B80u)); /* Process__7GActionFv */

    SET_LO8(eax, MEM8(esi + 0x15C));
    SET_LO8(ebx, 0); /* xor self */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000AA5EE; /* je: equal / zero */

    SET_LO8(eax, MEM8(esi + 0x1B0));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000AA5EE; /* je: equal / zero */

    fp_push(MEMF(esi + 0x25C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000AA56F; /* jnp: not parity */

    fp_push(MEMF(esi + 0x24C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000AA56F; /* jnp: not parity */

    fp_push(MEMF(esi + 0x25C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000AA56F; /* jp: parity */

    eax = 0; /* xor self */
    MEM32(esi + 0x284) = eax;
    POP32(esp, edi);
    MEM32(esi + 0x268) = eax;
    MEM8(esi + 0x1B1) = 1;
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000AA4D0); return; } /* ret */

loc_000AA56F: ;
    ecx = MEM32(esi + 0x264);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x24) = ecx;
    PUSH32(esp, 0x000AA599u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = eax;
    esp = esp + 0x14;
    if (edi == 0) goto loc_000AA5C5; /* je: equal / zero */

    SET_LO8(eax, MEM8(edi + 0x26A));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000AA61D; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(edi + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000AA61D; /* jne: not equal / not zero */

    eax = MEM32(edi);
    ebp = MEM32(esi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000AA5BFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AA5BCu); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(ebp + 0x58); PUSH32(esp, 0x000AA5C5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AA5C2u); } /* indirect call */
    }

loc_000AA5C5: ;
    fp_push(MEMF(esi + 0x25C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000AA5DA; /* jnp: not parity */

    SET_LO8(ebx, 1);

loc_000AA5DA: ;
    if (edi == 0) goto loc_000AA5EE; /* je: equal / zero */

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xB4); PUSH32(esp, 0x000AA5E8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AA5E2u); } /* indirect call */
    }

    if (eax == 0) goto loc_000AA5EE; /* je: equal / zero */

    SET_LO8(ebx, 0); /* xor self */

loc_000AA5EE: ;
    ebp = 0; /* xor self */
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000AA66A; /* je: equal / zero */

    ecx = MEM32(0x2F6990);
    eax = MEM32(esi + 0x26C);
    if (ecx == 0) goto loc_000AA638; /* je: equal / zero */

    if ((int32_t)eax >= (int32_t)0x4B) goto loc_000AA638; /* jge: greater or equal (signed >=) */

    if ((int32_t)eax < 0) goto loc_000AA638; /* jl: less (signed <) */

    edx = MEM32(ecx + eax * 4 + 0x45C);
    ebp = MEM32(ecx + eax * 4 + 0x330);
    goto loc_000AA63C;

loc_000AA61D: ;
    POP32(esp, edi);
    MEM8(esi + 0x1B1) = 1;
    MEM32(esi + 0x268) = 0;
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000AA4D0); return; } /* ret */

loc_000AA638: ;
    edx = 0; /* xor self */
    ebp = 0; /* xor self */

loc_000AA63C: ;
    eax = MEM32(esi + 0x34C);
    if (eax == 0) goto loc_000AA658; /* je: equal / zero */

    eax = MEM32(esi + 0x340);
    MEM32(eax + 0x9C) = 0x437F0000;
    goto loc_000AA67E;

loc_000AA658: ;
    ecx = MEM32(esi + 0x340);
    MEM32(ecx + 0x9C) = 0;
    goto loc_000AA67E;

loc_000AA66A: ;
    edx = MEM32(esi + 0x340);
    MEM32(edx + 0x9C) = 0;
    edx = MEM32(esp + 0x10);

loc_000AA67E: ;
    if (MEM32(esi + 0x284) == ebp) goto loc_000AA6F8; /* je: equal / zero */

    edi = esi + 0x270;
    eax = ebp;
    MEM32(esi + 0x320) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AA699u); RECOMP_ICALL_SAFE(0x00115820u, _icall_esp); /* SetStyle__13MiniMapMarkerFP11ParticleDef */ /* manual call 0x00115820 */
    }

    if (ebp == 0) goto loc_000AA6F8; /* je: equal / zero */

    fp_push(MEMF(esi + 0x250)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000AA6F8; /* jne: not equal / not zero */

    eax = MEM32(0x2F67F8);
    if (eax == 0) goto loc_000AA6F8; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000AA6C0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AA6BDu); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    ebx = MEM32(0x2F67F8);
    MEM32(esp + 0x14) = ecx;
    ecx = MEM32(esi + 0x258);
    MEM32(esp + 0x18) = edx;
    edx = MEM32(esi + 0x254);
    PUSH32(esp, ecx);
    MEM32(esp + 0x20) = eax;
    eax = MEM32(esi + 0x250);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = esp + 0x20;
    PUSH32(esp, 0x000AA6F8u); RECOMP_ABI_CALL(0x000EC310u, lfn(0x000EC310u)); /* PlotFOWEx__11GFOWManagerFfR7CVectorfi */

loc_000AA6F8: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000AA4D0); return; } /* ret */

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

/* 0x000A9F80  GXMarkerAction::Create (generated: tools/classgen.py) */
void sub_000A9F80(void)
{
    avpe_verify_enter(0x000A9F80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x360, classgen::CallConstructor{0x000AA010, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000A9F80, r);
    ret(r, 12);
    avpe_verify_exit(0x000A9F80);
}

/* 0x000A9FD0  GXMarkerAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A9FD0(void)
{
    avpe_verify_enter(0x000A9FD0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305998, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A9FD0);
}

/* 0x000AA070  the same code as its twins in notes/twins.md row S24 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000AA070(void)
{
    avpe_verify_enter(0x000AA070);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000AA07E, 0x001157C0, 0, {}, regs().set(EAX, self + 0x270).set(ECX, self).set(ESI, self)); }   /* MiniMapMarker::~MiniMapMarker() */
    { GuestFrame pushed(4); gcall_at(0x000AA085, 0x0009F760, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }   /* GTrigger::~GTrigger() */
    ret(self, 4);
    avpe_verify_exit(0x000AA070);
}

/* 0x000AA090  GXMarkerAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000AA090[] = {
    {AVPE_STR(0x0022D230, "Timer"), 4, 1, 0x24C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00241EE8, "PlotRadius"), 4, 1, 0x250, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002294E4, "PlotValue"), 4, 1, 0x254, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002294D4, "PlotOperation"), 4, 1, 0x258, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002298CC, "bStartActive"), 4, 1, 0x268, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002294C4, "bShowOnGround"), 4, 1, 0x34C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002294B8, "MarkStyle"), 4, 1, 0x26C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002294AC, "StopTime"), 4, 0, 0x25C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229EB4, "pOwner"), 4, 1, 0x260, AVPE_STR(0x002298AC, "CPresetFillData *")},
    {AVPE_STR(0x00229E68, "hOwner"), 4, 1, 0x264, AVPE_STR(0x00216384, "int")},
};
void sub_000AA090(void)
{
    avpe_verify_enter(0x000AA090);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000AA09E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000AA090);
    ret(n, 4);
    avpe_verify_exit(0x000AA090);
}

/* 0x000AA460  GXMarkerAction::Init() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000AA460(void)
{
    avpe_verify_enter(0x000AA460);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vAA4A6 = 0;
    m32(self + 0x1A0) = 0;
    { GuestFrame pushed(4); gcall_at(0x000AA474, 0x000A0210, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000AA47A, 0x0009F8A0, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000AA480, 0x0009F810, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    uint32_t vAA480 = m32(self + 0x268);
    if (vAA480) {
        mf(self + 0x25C) = (float)((double)mf(0x2F689C) + (double)mf(self + 0x24C));
    }
    uint32_t vAA49C = m32(self + 0x260);
    if (vAA49C) {
        vAA4A6 = m32(vAA49C + 0x14);
        m32(self + 0x264) = vAA4A6;
    }
    m32(self + 0x27C) = self + 0x40;
    m32(m32(self + 0x340) + 0x9C) = 0;
    if (!vAA49C) {
        result = 0;
    } else {
        result = vAA4A6;
    }
    ret(result, 0);
    avpe_verify_exit(0x000AA460);
}

/* 0x00168F60  static initialiser: GXMarkerAction class id = GObject::AddClassId("GXMarkerAction", Create, 0x9A008000, ...) */
void sub_00168F60(void)
{
    avpe_verify_enter(0x00168F60);
    m32(0x00305998) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002294F0, "GXMarkerAction"), 0x000A9F80, 0x9A008000, 0x00288D18});
    ret_void(0);
    avpe_verify_exit(0x00168F60);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
