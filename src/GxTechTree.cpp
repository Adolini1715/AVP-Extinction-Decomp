/* AVPE-INDEX BEGIN
 * GxTechTree.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, nearest 2, filled-xbox 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00092B70  GxTechTree::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x00092BC0  GxTechTree::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x00092BE0  sub_00092BE0                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00092CA0  GxTechTree::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x00092E30  sub_00092E30                                             [lifted]  [pops 12]
 *   0x00092F60  sub_00092F60                                             [lifted]  [in: edx,esi; pops 0; returns eax]
 *   0x00093000  GxTechTree::TurnOnEntry(unsigned int, int, int)          [lifted]  [in: edx; pops 8]
 *   0x00093050  GxTechTree::~GxTechTree()                                [lifted]  [in: ecx; pops 4]
 *   0x00166DF0  sub_00166DF0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00092F60 / 0x00092F90  (esi: an upgrade id, dl: a player) byte 5 / 6 of
 * the matching 8-byte entry in the tech tree table (0x2F6950 + 0x38, ended
 * by a 0 id), else 0. */
static void TechLookup_b9(uint32_t field)
{
    uint32_t eax = m32(0x002F6950), ecx = g_ecx;
    bool found = false;
    if (eax) {
        ecx = eax + 0x38;
        eax = m32(ecx);
        while (eax) {
            if (eax == g_esi && m8(ecx + 7) == (g_edx & 0xFF)) { found = true; break; }
            eax = m32(ecx + 8);
            ecx += 8;
        }
    }
    g_ecx = ecx;
    ret((eax & ~0xFFu) | (found ? m8(ecx + field) : 0), 0);
}
void handwritten_00092F60(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00092F60);
    TechLookup_b9(5);
    avpe_verify_exit(0x00092F60);
}
void handwritten_00092F90(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00092F90);
    TechLookup_b9(6);
    avpe_verify_exit(0x00092F90);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00093000  GxTechTree::TurnOnEntry(unsigned id, int, int) (edx: the id;
 * ret 8: the two flags). The tech tree (0x2F6950, 8-byte entries from
 * +0x38 to a zero id) entry for the id with byte +7 set gets +4 and/or +5
 * set; with no tree or no such entry the bytes at 4 and 5 are written
 * anyway (the original does not check). */
void handwritten_00093000(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00093000);
    const uint32_t id = reg(EDX), a = arg(0), b = arg(1);
    uint32_t eax = m32(0x002F6950);
    {
        GuestPush s{g_ebx};
        g_ebx = (g_ebx & ~0xFFu) | 1;
        uint32_t found = 0;
        if (eax) {
            eax += 0x38;
            uint32_t ecx = m32(eax);
            while (ecx) {
                if (ecx == id && m8(eax + 7) == 1) { found = eax; break; }
                ecx = m32(eax + 8);
                eax += 8;
            }
        }
        eax = found;
        g_ecx = a;
        if (a) m8(eax + 4) = 1;
        g_ecx = b;
        if (b) m8(eax + 5) = 1;
    }
    ret(eax, 8);
    avpe_verify_exit(0x00093000);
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
/* 0x00092E30  sub_00092E30
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00092E30(void)
{
    avpe_verify_enter(0x00092E30);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    eax = MEM32(esp + 0xC);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    MEM32(esp + 0x10) = ebx;
    ebp = eax + 4;

loc_00092E42: ;
    ecx = ZX16(MEM16(eax));
    if ((int32_t)MEM32(esp + 0x10) >= (int32_t)ecx) goto loc_00092F4F; /* jge: greater or equal (signed >=) */

    if (((MEM16(eax + 2) & 0xFFFFu)) != (((uint32_t)(LO16(ebx)) & 0xFFFFu))) goto loc_00092F4F; /* jne: not equal / not zero */

    edi = MEM32(ebp);
    if (edi == ebx) goto loc_00092F4F; /* je: equal / zero */

    if (((MEM16(edi) & 0xFFFFu)) <= (((uint32_t)(LO16(ebx)) & 0xFFFFu))) goto loc_00092E74; /* jbe: below or equal (unsigned <=) */

    if (((MEM16(edi + 2) & 0xFFFFu)) == (((uint32_t)(LO16(ebx)) & 0xFFFFu))) goto loc_00092E74; /* je: equal / zero */

    esi = MEM32(edi + 4);
    goto loc_00092E76;

loc_00092E74: ;
    esi = 0; /* xor self */

loc_00092E76: ;
    eax = 0; /* xor self */
    SET_LO8(eax, MEM8(esi));
    ecx = ecx | 0xFFFFFFFFu;
    edx = esi;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_00092EAB; /* je: equal / zero */

    goto loc_00092E90;

loc_00092E90: ;
    eax = eax ^ ecx;
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x26AFA0);
    ecx = ecx >> 8;
    ecx = ecx ^ eax;
    SET_LO8(eax, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_00092E90; /* jne: not equal / not zero */

loc_00092EAB: ;
    eax = MEM32(0x2F6950);
    if (eax == ebx) goto loc_00092ED7; /* je: equal / zero */

    edx = MEM32(eax + 0x38);
    eax = eax + 0x38;
    if (edx == ebx) goto loc_00092ED7; /* je: equal / zero */

    edi = edi;

loc_00092EC0: ;
    if (edx != ecx) goto loc_00092ECD; /* jne: not equal / not zero */

    SET_LO8(edx, MEM8(esp + 0x20));
    if (((MEM8(eax + 7) & 0xFFu)) == (((uint32_t)(LO8(edx)) & 0xFFu))) goto loc_00092EEF; /* je: equal / zero */

loc_00092ECD: ;
    edx = MEM32(eax + 8);
    eax = eax + 8;
    if (edx != ebx) goto loc_00092EC0; /* jne: not equal / not zero */

loc_00092ED7: ;
    eax = MEM32(esp + 0x18);
    edx = MEM32(eax + 0x38);
    eax = eax + 0x38;
    if (edx == ebx) goto loc_00092EEF; /* je: equal / zero */

loc_00092EE5: ;
    edx = MEM32(eax + 8);
    eax = eax + 8;
    if (edx != ebx) goto loc_00092EE5; /* jne: not equal / not zero */

loc_00092EEF: ;
    MEM32(eax) = ecx;
    if (((MEM16(edi) & 0xFFFFu)) <= ((1 & 0xFFFFu))) goto loc_00092F3A; /* jbe: below or equal (unsigned <=) */

    if (((MEM16(edi + 2) & 0xFFFFu)) == (((uint32_t)(LO16(ebx)) & 0xFFFFu))) goto loc_00092F3A; /* je: equal / zero */

    ecx = MEM32(edi + 8);
    if (ecx == ebx) goto loc_00092F3A; /* je: equal / zero */

    SET_LO8(edx, MEM8(ecx));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_00092F3A; /* je: equal / zero */

    ecx++;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0x31 & 0xFFu))) goto loc_00092F16; /* jne: not equal / not zero */

    MEM8(eax + 4) = 1;
    goto loc_00092F19;

loc_00092F16: ;
    MEM8(eax + 4) = LO8(ebx);

loc_00092F19: ;
    SET_LO8(edx, MEM8(ecx));
    ecx++;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0x31 & 0xFFu))) goto loc_00092F27; /* jne: not equal / not zero */

    MEM8(eax + 5) = 1;
    goto loc_00092F2A;

loc_00092F27: ;
    MEM8(eax + 5) = LO8(ebx);

loc_00092F2A: ;
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(0x31) & 0xFFu;
    SET_LO8(edx, MEM8(esp + 0x20));
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    MEM8(eax + 6) = LO8(ecx);
    MEM8(eax + 7) = LO8(edx);

loc_00092F3A: ;
    ecx = MEM32(esp + 0x10);
    eax = MEM32(esp + 0x1C);
    ecx++;
    MEM32(esp + 0x10) = ecx;
    ebp = ebp + 4;
    goto loc_00092E42;

loc_00092F4F: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 16; { avpe_verify_exit(0x00092E30); return; } /* ret 12 */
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
/* 0x00092BE0  sub_00092BE0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00092BE0(void)
{
    avpe_verify_enter(0x00092BE0);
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

    fp_push(MEMF(esi + 0x2C)); /* fld float */
    MEM32(esi) = 0x250D54;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FC4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fc4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00092BFD; /* jne: not equal / not zero */

    MEM32(esi + 0x2C) = 0;

loc_00092BFD: ;
    eax = MEM32(esi + 0x28);
    if (eax == 0) goto loc_00092C13; /* je: equal / zero */

    eax = MEM32(0x2070C8);
    MEM32(esi + 0x2C) = eax;
    MEM32(esi + 0x28) = 0;

loc_00092C13: ;
    eax = MEM32(0x26B410);
    MEM32(esi) = 0x22E184;
    if (eax != 0) goto loc_00092C95; /* jne: not equal / not zero */

    PUSH32(esp, edi);
    edi = MEM32(0x2F6950);
    if (edi != 0) goto loc_00092C35; /* jne: not equal / not zero */

    edi = esi;
    MEM32(0x2F6950) = edi;

loc_00092C35: ;
    eax = MEM32(esi + 0x34);
    if (eax == 0) goto loc_00092C4F; /* je: equal / zero */

    SET_LO8(ecx, MEM8(esi + 0x218));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00092C4F; /* jne: not equal / not zero */

    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00092C4Fu); RECOMP_ABI_CALL(0x00092E30u, lfn(0x00092E30u)); /* call 0x00092E30 */

loc_00092C4F: ;
    eax = MEM32(esi + 0x34);
    if (eax == 0) goto loc_00092C80; /* je: equal / zero */

    SET_LO8(ecx, MEM8(esi + 0x218));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00092C80; /* jne: not equal / not zero */

    ecx = MEM32(0x2F6AE4);
    edx = MEM32(ecx + 0x78);
    ecx = MEM32(edx + 0x114);
    if (TEST_Z(((uint32_t)(MEM32(esi + 0x21C))), ((uint32_t)(ecx)))) goto loc_00092C80; /* je: equal / zero */

    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00092C80u); RECOMP_ABI_CALL(0x00092E30u, lfn(0x00092E30u)); /* call 0x00092E30 */

loc_00092C80: ;
    _fa = (uint32_t)(edi); _fb = (uint32_t)(esi);
    POP32(esp, edi);
    if (CMP_NE(_fa, _fb)) goto loc_00092C8E; /* jne: not equal / not zero */

    edx = MEM32(0x206C08);
    MEM32(esi + 0x2C) = edx;

loc_00092C8E: ;
    MEM8(esi + 0x218) = 1;

loc_00092C95: ;
    eax = esi;
    esp += 4; { avpe_verify_exit(0x00092BE0); return; } /* ret */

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
/* 0x00092F60  sub_00092F60
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00092F60(void)
{
    avpe_verify_enter(0x00092F60);

    eax = MEM32(0x2F6950);
    if (eax == 0) goto loc_00092F85; /* je: equal / zero */

    ecx = eax + 0x38;
    eax = MEM32(ecx);
    if (eax == 0) goto loc_00092F85; /* je: equal / zero */

loc_00092F72: ;
    if (eax != esi) goto loc_00092F7B; /* jne: not equal / not zero */

    if (((MEM8(ecx + 7) & 0xFFu)) == (((uint32_t)(LO8(edx)) & 0xFFu))) goto loc_00092F88; /* je: equal / zero */

loc_00092F7B: ;
    eax = MEM32(ecx + 8);
    ecx = ecx + 8;
    if (eax != 0) goto loc_00092F72; /* jne: not equal / not zero */

loc_00092F85: ;
    SET_LO8(eax, 0); /* xor self */
    esp += 4; { avpe_verify_exit(0x00092F60); return; } /* ret */

loc_00092F88: ;
    SET_LO8(eax, MEM8(ecx + 5));
    esp += 4; { avpe_verify_exit(0x00092F60); return; } /* ret */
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
/* 0x00093000  TurnOnEntry__10GxTechTreeFUiii
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00093000(void)
{
    avpe_verify_enter(0x00093000);

    eax = MEM32(0x2F6950);
    PUSH32(esp, ebx);
    SET_LO8(ebx, 1);
    if (eax == 0) goto loc_00093029; /* je: equal / zero */

    ecx = MEM32(eax + 0x38);
    eax = eax + 0x38;
    if (ecx == 0) goto loc_00093029; /* je: equal / zero */

loc_00093016: ;
    if (ecx != edx) goto loc_0009301F; /* jne: not equal / not zero */

    if (((MEM8(eax + 7) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0009302B; /* je: equal / zero */

loc_0009301F: ;
    ecx = MEM32(eax + 8);
    eax = eax + 8;
    if (ecx != 0) goto loc_00093016; /* jne: not equal / not zero */

loc_00093029: ;
    eax = 0; /* xor self */

loc_0009302B: ;
    ecx = MEM32(esp + 8);
    if (ecx == 0) goto loc_00093036; /* je: equal / zero */

    MEM8(eax + 4) = LO8(ebx);

loc_00093036: ;
    ecx = MEM32(esp + 0xC);
    if (ecx == 0) goto loc_00093041; /* je: equal / zero */

    MEM8(eax + 5) = LO8(ebx);

loc_00093041: ;
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00093000); return; } /* ret 8 */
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
/* 0x00092F90  Search__7GObjectFP7GObjectbUiUi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00092F90(void)
{
    avpe_verify_enter(0x00092F90);

    eax = MEM32(0x2F6950);
    if (eax == 0) goto loc_00092FB5; /* je: equal / zero */

    ecx = eax + 0x38;
    eax = MEM32(ecx);
    if (eax == 0) goto loc_00092FB5; /* je: equal / zero */

loc_00092FA2: ;
    if (eax != esi) goto loc_00092FAB; /* jne: not equal / not zero */

    if (((MEM8(ecx + 7) & 0xFFu)) == (((uint32_t)(LO8(edx)) & 0xFFu))) goto loc_00092FB8; /* je: equal / zero */

loc_00092FAB: ;
    eax = MEM32(ecx + 8);
    ecx = ecx + 8;
    if (eax != 0) goto loc_00092FA2; /* jne: not equal / not zero */

loc_00092FB5: ;
    SET_LO8(eax, 0); /* xor self */
    esp += 4; { avpe_verify_exit(0x00092F90); return; } /* ret */

loc_00092FB8: ;
    SET_LO8(eax, MEM8(ecx + 6));
    esp += 4; { avpe_verify_exit(0x00092F90); return; } /* ret */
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

/* 0x00092B70  GxTechTree::Create (generated: tools/classgen.py) */
void sub_00092B70(void)
{
    avpe_verify_enter(0x00092B70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x220, classgen::CallConstructor{0x00092BE0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00092B70, r);
    ret(r, 12);
    avpe_verify_exit(0x00092B70);
}

/* 0x00092BC0  GxTechTree::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00092BC0(void)
{
    avpe_verify_enter(0x00092BC0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B68}, 0x00014250), 4);
    avpe_verify_exit(0x00092BC0);
}

/* 0x00092CA0  GxTechTree::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00092CA0[] = {
    {AVPE_STR(0x0022E1FC, "pTechArray"), 4, 1, 0x34, AVPE_STR(0x0022E1EC, "TBDCHARARRAY*")},
    {AVPE_STR(0x00242540, "Species"), 4, 1, 0x21C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022E1E4, "Entries"), 480, 0, 0x38, AVPE_STR(0x0022E1D4, "CTechTreeEntry")},
    {AVPE_STR(0x0022E1CC, "bInit"), 1, 0, 0x218, AVPE_STR(0x00216358, "bool")},
};
void sub_00092CA0(void)
{
    avpe_verify_enter(0x00092CA0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00092CAE, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00092CA0);
    ret(n, 4);
    avpe_verify_exit(0x00092CA0);
}

/* 0x00093050  GxTechTree::~GxTechTree() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00093050(void)
{
    avpe_verify_enter(0x00093050);
    uint32_t self = reg(ECX);
    uint32_t v93052 = m32(0x2F6950);
    m32(self) = 0x22E184;   /* GxTechTree vtable */
    m32(self) = 0x250D54;   /* GObject vtable */
    if (v93052 == self) {
        m32(0x2F6950) = 0;
    }
    ret(self, 4);
    avpe_verify_exit(0x00093050);
}

/* 0x00166DF0  static initialiser: GxTechTree class id = GObject::AddClassId("GxTechTree", Create, 0x8800F000, ...) */
void sub_00166DF0(void)
{
    avpe_verify_enter(0x00166DF0);
    m32(0x00305B68) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022E208, "GxTechTree"), 0x00092B70, 0x8800F000, 0x00288C00});
    ret_void(0);
    avpe_verify_exit(0x00166DF0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
