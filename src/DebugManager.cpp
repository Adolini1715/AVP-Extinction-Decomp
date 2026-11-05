/* AVPE-INDEX BEGIN
 * DebugManager.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, sinit-nearest 2, filled-xbox 1, nearest 1, sinit-class 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000D9B90  GDebugManager::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x000D9BE0  GDebugManager::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x000D9C00  sub_000D9C00                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000D9CC0  GDebugManager::~GDebugManager()                          [verified] [in: ecx; pops 4]
 *   0x000D9CF0  sub_000D9CF0                                             [lifted]  [in: ecx; pops 4]
 *   0x0016E5E0  sub_0016E5E0                                             [verified] [pops 0]
 *   0x0016E600  sub_0016E600                                             [verified] [in: eax; pops 0]
 *   0x0016E640  sub_0016E640                                             [verified] [pops 0]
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
/* 0x000D9C00  sub_000D9C00
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D9C00(void)
{
    avpe_verify_enter(0x000D9C00);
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
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000D9C1D; /* jne: not equal / not zero */

    MEM32(esi + 0x2C) = 0;

loc_000D9C1D: ;
    eax = MEM32(esi + 0x28);
    if (eax == 0) goto loc_000D9C33; /* je: equal / zero */

    eax = MEM32(0x2070C8);
    MEM32(esi + 0x2C) = eax;
    MEM32(esi + 0x28) = 0;

loc_000D9C33: ;
    ecx = esi + 0x40;
    MEM32(esi) = 0x215F74;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D9C41u); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    eax = MEM32(0x26B410);
    if (eax != 0) goto loc_000D9CB2; /* jne: not equal / not zero */

    SET_LO8(eax, 1);
    PUSH32(esp, edi);
    edi = MEM32(esi + 0x18);
    MEM8(esi + 0x3C) = LO8(eax);
    MEM8(esi + 0xAD) = LO8(eax);
    ecx = 0; /* xor self */
    MEM32(0x2F68B8) = esi;
    MEM8(esi + 0xAC) = 0;
    edx = 0x216120; /* "ToggleFowIcon" */
    eax = 0xFFFFFFFFu;
    SET_LO8(ecx, 0x54);
    goto loc_000D9C80;

loc_000D9C80: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000D9C80; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0xD9CF0);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000D9CB1u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    POP32(esp, edi);

loc_000D9CB2: ;
    eax = esi;
    esp += 4; { avpe_verify_exit(0x000D9C00); return; } /* ret */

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
/* 0x000D9CF0  sub_000D9CF0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D9CF0(void)
{
    avpe_verify_enter(0x000D9CF0);

    PUSH32(esp, ecx);
    SET_LO8(eax, MEM8(ecx + 0xAD));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000D9D14; /* jne: not equal / not zero */

    eax = MEM32(0x2F689C);
    MEM32(esp) = eax;
    eax = eax & 0xFFFFFFF0u;
    MEM8(ecx + 0xAD) = 1;
    MEM32(esp) = eax;
    goto loc_000D9D25;

loc_000D9D14: ;
    MEM8(ecx + 0xAD) = 0;
    ecx = MEM32(0x206AB4);
    MEM32(esp) = ecx;

loc_000D9D25: ;
    eax = MEM32(0x2F67F8);
    if (eax == 0) goto loc_000D9D48; /* je: equal / zero */

    ecx = MEM32(eax + 0x44);
    edx = MEM32(eax + 0x40);
    ecx++;
    edx++;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)edx);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x4C);
    if ((int32_t)ecx <= 0) goto loc_000D9D47; /* jle: less or equal (signed <=) */

    eax = MEM32(esp + 4);
    rep_stos<uint32_t>(); /* rep stosd */

loc_000D9D47: ;
    POP32(esp, edi);

loc_000D9D48: ;
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000D9CF0); return; } /* ret 4 */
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

/* 0x000D9B90  GDebugManager::Create (generated: tools/classgen.py) */
void sub_000D9B90(void)
{
    avpe_verify_enter(0x000D9B90);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xB0, classgen::CallConstructor{0x000D9C00, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000D9B90, r);
    ret(r, 12);
    avpe_verify_exit(0x000D9B90);
}

/* 0x000D9BE0  GDebugManager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D9BE0(void)
{
    avpe_verify_enter(0x000D9BE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00304F20}, 0x00014250), 4);
    avpe_verify_exit(0x000D9BE0);
}

/* 0x000D9CC0  GDebugManager::~GDebugManager() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D9CC0(void)
{
    avpe_verify_enter(0x000D9CC0);
    uint32_t self = reg(ECX);
    m32(self) = 0x215F74;   /* GDebugManager vtable */
    m32(0x2F68B8) = 0;
    { GuestFrame pushed(4); gcall_at(0x000D9CDB, 0x000DA940, 0, {}, regs().set(ECX, self + 0x40).set(ESI, self)); }   /* CRender::~CRender() */
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x000D9CC0);
}

/* 0x0016E5E0  static initialiser: GDebugManager class id = GObject::AddClassId("GDebugManager", Create, 0x80008000, ...) */
void sub_0016E5E0(void)
{
    avpe_verify_enter(0x0016E5E0);
    m32(0x00304F20) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00216138, "GDebugManager"), 0x000D9B90, 0x80008000, 0x002C9E48});
    ret_void(0);
    avpe_verify_exit(0x0016E5E0);
}

/* 0x0016E600  static initialiser: CRC("GDebug") */
void sub_0016E600(void)
{
    avpe_verify_enter(0x0016E600);
    m32(0x00304F24) = classgen::CRC(AVPE_STR(0x00216130, "GDebug"));
    ret_void(0);
    avpe_verify_exit(0x0016E600);
}

/* 0x0016E640  static initialiser: atexit(0x001706B0), a static object's destructor */
void sub_0016E640(void)
{
    avpe_verify_enter(0x0016E640);
    ret(gcall(classgen::CRT_atexit, 0, {0x001706B0}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x0016E640);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
