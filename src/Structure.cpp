/* AVPE-INDEX BEGIN
 * Structure.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, filled-xbox 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000973C0  GStructure::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x00097410  sub_00097410                                             [lifted]  [in: eax; pops 0]
 *   0x00097460  GStructure::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x000974B0  GStructure::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4; returns eax]
 *   0x000975E0  GStructure::Process()                                    [lifted]  [in: ecx,edi; pops 0; returns eax]
 *   0x00097690  GStructure::DoTerminalEffects()                          [lifted]  [in: ecx; pops 0]
 *   0x000976B0  GStructure::OnFilterMessage(CMessage *)                  [lifted]  [in: ecx; pops 4]
 *   0x000976F0  GStructure::Sleep(float)                                 [lifted]  [in: ecx; pops 4]
 *   0x00166FF0  sub_00166FF0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000976B0  GStructure::OnFilterMessage(CMessage *) (ecx; ret 4): a
 * structure without a +0x3C refuses 0x60032, 0x60039, 0x6007C, 0x20033 and
 * 0x3C; the rest go to GUnit's filter (a tail jump). */
void sub_000976B0(void)
{
    avpe_verify_enter(0x000976B0);
    const uint32_t self = reg(ECX), msg = arg(0);
    uint32_t eax = m32(self + 0x3C);
    bool refuse = false;
    if (!eax) {
        eax = m32(msg);
        refuse = eax == 0x60032 || eax == 0x60039 || eax == 0x6007C || eax == 0x20033 || eax == 0x3C;
    }
    g_edx = msg;
    if (refuse) {
        ret(eax & ~0xFFu, 4);
    } else {
        g_eax = eax;
        hand::Tail(0x00039880);
    }
    avpe_verify_exit(0x000976B0);
}
} // extern "C"

extern "C" {
/* 0x00097410  (eax: a class id) as 0x48D30, with 0x305AF8 first. */
void sub_00097410(void)
{
    avpe_verify_enter(0x00097410);
    const uint32_t id = reg(EAX);
    uint32_t r;
    if (id == m32(0x00305AF8) || id == m32(0x003066A0) || id == m32(0x00306710) || id == m32(0x00304F18) ||
        id == m32(0x00304F14) || id == m32(0x00304F10) || id == m32(0x00304F0C))
        r = (id & ~0xFFu) | 1;
    else
        r = gcall_at(0x00097451, 0x00014250, 4, {id}, regs().set(EAX, id));
    ret(r, 0);
    avpe_verify_exit(0x00097410);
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
/* 0x000975E0  Process__10GStructureFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000975E0(void)
{
    avpe_verify_enter(0x000975E0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x4BC);
    if (eax == 0) goto loc_00097655; /* je: equal / zero */

    eax = MEM32(esi);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000975F5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000975F2u); } /* indirect call */
    }

    ecx = MEM32(esi + 0x4BC);
    edx = MEM32(ecx);
    ebx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x80); PUSH32(esp, 0x00097605u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000975FFu); } /* indirect call */
    }

    ecx = MEM32(esi + 0xD78);
    edi = esi + 0xD78;
    ecx = ecx >> 1;
    SET_LO8(ecx, LO8(ecx) & 1);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0009765F; /* je: equal / zero */

    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00097653; /* je: equal / zero */

    eax = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    edx = edi;
    PUSH32(esp, 0x0009762Bu); RECOMP_ICALL_SAFE(0x000E15A0u, _icall_esp); /* Stop__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E15A0 */
    }

loc_0009762B: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x55C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x55c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00097653; /* jne: not equal / not zero */

    eax = MEM32(esi + 0xD74);
    ecx = MEM32(0x2F6834);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = ebx;
    PUSH32(esp, 0x00097653u); RECOMP_ABI_CALL(0x000E1960u, lfn(0x000E1960u)); /* Update__12GSoundSystemFR11SoundStatusPC7CVectorUi */

loc_00097653: ;
    POP32(esp, edi);
    POP32(esp, ebx);

loc_00097655: ;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0009765Cu); RECOMP_ICALL_SAFE(0x000392D0u, _icall_esp); /* Process__5GUnitFv */ /* manual call 0x000392D0 */
    }

    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000975E0); return; } /* ret */

loc_0009765F: ;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0009762B; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0xD74);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esp + 0x14;
    ecx = esi;
    PUSH32(esp, 0x00097676u); RECOMP_ICALL_SAFE(0x00039290u, _icall_esp); /* PlaySound__5GUnitFUiPC7CVector */ /* manual call 0x00039290 */
    }

    edx = MEM32(eax);
    MEM32(edi) = edx;
    POP32(esp, edi);
    POP32(esp, ebx);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00097683u); RECOMP_ICALL_SAFE(0x000392D0u, _icall_esp); /* Process__5GUnitFv */ /* manual call 0x000392D0 */
    }

    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000975E0); return; } /* ret */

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
/* 0x000976F0  Sleep__10GStructureFf
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000976F0(void)
{
    avpe_verify_enter(0x000976F0);

    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x74); PUSH32(esp, 0x000976F8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000976F5u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0009770E; /* je: equal / zero */

    eax = MEM32(esi + 0x18);
    ecx = MEM32(0x2F6AEC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0xB0); PUSH32(esp, 0x0009770Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00097708u); } /* indirect call */
    }

loc_0009770E: ;
    eax = MEM32(esp + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0x0009771Au); RECOMP_ICALL_SAFE(0x00030E90u, _icall_esp); /* Sleep__10GAvPObjectFf */ /* manual call 0x00030E90 */
    }

    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000976F0); return; } /* ret 4 */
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

/* 0x000973C0  GStructure::Create (generated: tools/classgen.py) */
void sub_000973C0(void)
{
    avpe_verify_enter(0x000973C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD80, classgen::BaseThenVtable{0x00032280, AVPE_REGS2(EAX, EDI), 0x0024DB7C});
    avpe_probe_note_va(0x000973C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000973C0);
}

/* 0x00097460  GStructure::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00097460(void)
{
    avpe_verify_enter(0x00097460);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305AF8, 0x003066A0, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00097460);
}

/* 0x000974B0  GStructure::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000974B0[] = {
    {AVPE_STR(0x00247084, "Sound_MovingId"), 4, 1, 0xD74, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D36C, "NotCarryable"), 4, 1, 0xD70, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D354, "RemoveCollisionOnDeath"), 4, 1, 0xD7C, AVPE_STR(0x00216384, "int")},
};
void sub_000974B0(void)
{
    avpe_verify_enter(0x000974B0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000974BE, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000974B0);
    ret(n, 4);
    avpe_verify_exit(0x000974B0);
}

/* 0x00097690  GStructure::DoTerminalEffects() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00097690(void)
{
    avpe_verify_enter(0x00097690);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    { GuestFrame pushed(4); gcall_at(0x00097698, 0x00041E50, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::DoTerminalEffects() */
    uint32_t v97698 = m32(self + 0xD7C);
    if (v97698) {
        m8(self + 0x65) = 0;
    } else {
        result = 0;
    }
    if (v97698) {
        result = v97698;
    }
    ret(result, 0);
    avpe_verify_exit(0x00097690);
}

/* 0x000976F0  GStructure::Sleep(float) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_000976F0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000976F0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r976F5 = 0;
    uint32_t r97715 = 0;
    { GuestFrame pushed(4); r976F5 = gcall(m32(m32(self) + 0x74), 0, {}, regs().set(ECX, self).set(ESI, self)); }
    if ((uint8_t)r976F5 != 0) {
        { GuestFrame pushed(4); gcall(m32(m32(m32(0x2F6AEC)) + 0xB0), 4, {m32(self + 0x18)}, regs().set(ECX, m32(0x2F6AEC)).set(ESI, self)); }
    }
    { GuestFrame pushed(4); r97715 = gcall_at(0x0009771A, 0x00030E90, 4, {a0}, regs().set(ECX, self).set(ESI, self)); }   /* GAvPObject::Sleep(float) */
    ret(r97715, 4);
    avpe_verify_exit(0x000976F0);
}

/* 0x00166FF0  static initialiser: GStructure class id = GObject::AddClassId("GStructure", Create, 0x80008000, ...) */
void sub_00166FF0(void)
{
    avpe_verify_enter(0x00166FF0);
    m32(0x00305AF8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022D37C, "GStructure"), 0x000973C0, 0x80008000, 0x00288C64});
    ret_void(0);
    avpe_verify_exit(0x00166FF0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
