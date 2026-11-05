/* AVPE-INDEX BEGIN
 * FrameHistory.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, sinit-nearest 2, nearest 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000633E0  GFrameHistory::~GFrameHistory()                          [verified] [in: ecx; pops 4]
 *   0x00063400  GFrameHistory::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00063460  GFrameHistory::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x000634A0  sub_000634A0                                             [lifted]  [in: eax; pops 4; returns eax]
 *   0x00163920  sub_00163920                                             [verified] [pops 0]
 *   0x00163940  sub_00163940                                             [lifted]  [in: edi; pops 0]
 *   0x001639E0  sub_001639E0                                             [lifted]  [in: edi; pops 0]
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
/* 0x000634A0  sub_000634A0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000634A0(void)
{
    avpe_verify_enter(0x000634A0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(0x2F676C);
    _cf = 0; /* logical op clears CF */
    eax = eax | 0xFFFFFFFFu;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000634B2u); RECOMP_ICALL_SAFE(0x0011F3A0u, _icall_esp); /* manual call 0x0011F3A0 */
    }

    edi = MEM32(0x2F676C);
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    MEM32(edi + 0x14) = 0;
    MEM32(edi + 0x10) = 1;
    MEM32(edi + 8) = 0;
    MEM32(edi + 0xC) = 0;
    _cf = 0; /* xor clears CF */
    ebp = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000634DDu); RECOMP_ICALL_SAFE(0x0011F3A0u, _icall_esp); /* manual call 0x0011F3A0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_00063525; /* je: equal / zero */

loc_000634E1: ;
    esi = 0x276D98;

loc_000634E6: ;
    SET_LO8(edx, MEM8(eax));
    SET_LO8(ecx, LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(esi)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((MEM8(esi) & 0xFFu))) goto loc_0006350A; /* jne: not equal / not zero */

    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00063506; /* je: equal / zero */

    SET_LO8(edx, MEM8(eax + 1));
    SET_LO8(ecx, LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(esi + 1)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((MEM8(esi + 1) & 0xFFu))) goto loc_0006350A; /* jne: not equal / not zero */

    _cf = (int)((((uint64_t)(eax) + (uint64_t)(2)) >> 32) & 1);
    eax = eax + 2;
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(2)) >> 32) & 1);
    esi = esi + 2;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000634E6; /* jne: not equal / not zero */

loc_00063506: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    goto loc_0006350F;

loc_0006350A: ;
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    { uint64_t _t = (uint64_t)(eax) - (uint64_t)(0xFFFFFFFFu) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); eax = (uint32_t)_t; }  /* sbb */

loc_0006350F: ;
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_00063588; /* je: equal / zero */

    edi = MEM32(0x2F676C);
    ebp++;
    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00063521u); RECOMP_ICALL_SAFE(0x0011F3A0u, _icall_esp); /* manual call 0x0011F3A0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_000634E1; /* jne: not equal / not zero */

loc_00063525: ;
    eax = MEM32(esp + 0x14);
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_000635AC; /* je: equal / zero */

    esi = 1;

loc_00063532: ;
    eax = MEM32(esp + 0x14);
    PUSH32(esp, esi);
    PUSH32(esp, 0x241D6C); /* "Extinction %d" */
    PUSH32(esp, eax);
    PUSH32(esp, 0x00063542u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* call 0x001476CB */

    edi = MEM32(0x2F676C);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0xC)) >> 32) & 1);
    esp = esp + 0xC;
    esi++;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    MEM32(esp + 0xC) = esi;
    _cf = 0; /* xor clears CF */
    ebp = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00063559u); RECOMP_ICALL_SAFE(0x0011F3A0u, _icall_esp); /* manual call 0x0011F3A0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_000635AC; /* je: equal / zero */

loc_00063560: ;
    esi = MEM32(esp + 0x14);

loc_00063564: ;
    SET_LO8(edx, MEM8(eax));
    SET_LO8(ecx, LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(esi)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((MEM8(esi) & 0xFFu))) goto loc_00063591; /* jne: not equal / not zero */

    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00063584; /* je: equal / zero */

    SET_LO8(edx, MEM8(eax + 1));
    SET_LO8(ecx, LO8(edx));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(MEM8(esi + 1)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((MEM8(esi + 1) & 0xFFu))) goto loc_00063591; /* jne: not equal / not zero */

    _cf = (int)((((uint64_t)(eax) + (uint64_t)(2)) >> 32) & 1);
    eax = eax + 2;
    _cf = (int)((((uint64_t)(esi) + (uint64_t)(2)) >> 32) & 1);
    esi = esi + 2;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00063564; /* jne: not equal / not zero */

loc_00063584: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    goto loc_00063596;

loc_00063588: ;
    POP32(esp, edi);
    POP32(esp, esi);
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000634A0); return; } /* ret 4 */

loc_00063591: ;
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    { uint64_t _t = (uint64_t)(eax) - (uint64_t)(0xFFFFFFFFu) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); eax = (uint32_t)_t; }  /* sbb */

loc_00063596: ;
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_000635B5; /* je: equal / zero */

    edi = MEM32(0x2F676C);
    ebp++;
    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000635A8u); RECOMP_ICALL_SAFE(0x0011F3A0u, _icall_esp); /* manual call 0x0011F3A0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_00063560; /* jne: not equal / not zero */

loc_000635AC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x000634A0); return; } /* ret 4 */

loc_000635B5: ;
    esi = MEM32(esp + 0xC);
    goto loc_00063532;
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
/* 0x00163940  sub_00163940
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00163940(void)
{
    avpe_verify_enter(0x00163940);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    SET_LO8(ecx, MEM8(0x30BD3C));
    eax = 1;
    PUSH32(esp, edi);
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_00163974; /* jne: not equal / not zero */

    MEM32(0x30BD3C) = MEM32(0x30BD3C) | eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x4B);
    ecx = 8;
    edi = 0x30BD34;
    PUSH32(esp, 0x00163967u); RECOMP_ICALL_SAFE(0x000DFB90u, _icall_esp); /* manual call 0x000DFB90 */
    }

    PUSH32(esp, 0x170700);
    PUSH32(esp, 0x00163971u); RECOMP_ABI_CALL(0x001476B9u, lfn(0x001476B9u)); /* call 0x001476B9 */

    esp = esp + 4;

loc_00163974: ;
    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    MEM32(0x2CC350) = 0x30BD34;
    ecx = 0x2430CC; /* "Alien_String" */
    SET_LO8(eax, 0x41);

loc_00163990: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x26AFA0);
    edi = edi >> 8;
    edi = edi ^ eax;
    SET_LO8(eax, MEM8(ecx + 1));
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00163990; /* jne: not equal / not zero */

    eax = MEM32(0x30BD34);
    edx = MEM32(0x30BD38);
    eax = eax & edi;
    ecx = eax + eax * 2;
    eax = edx + ecx * 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001639C3u); RECOMP_ICALL_SAFE(0x000DE730u, _icall_esp); /* manual call 0x000DE730 */
    }

    MEM32(0x30623C) = eax;
    MEM32(eax + 8) = 0x2430CC; /* "Alien_String" */
    POP32(esp, edi);
    esp += 4; { avpe_verify_exit(0x00163940); return; } /* ret */

    g_seh_ebp = ebp; sub_001639E0(); { avpe_verify_exit(0x00163940); return; } /* fallthrough 0x001639E0 */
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
/* 0x001639E0  sub_001639E0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001639E0(void)
{
    avpe_verify_enter(0x001639E0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    SET_LO8(ecx, MEM8(0x30BD3C));
    eax = 1;
    PUSH32(esp, edi);
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_00163A14; /* jne: not equal / not zero */

    MEM32(0x30BD3C) = MEM32(0x30BD3C) | eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x4B);
    ecx = 8;
    edi = 0x30BD34;
    PUSH32(esp, 0x00163A07u); RECOMP_ICALL_SAFE(0x000DFB90u, _icall_esp); /* manual call 0x000DFB90 */
    }

    PUSH32(esp, 0x170700);
    PUSH32(esp, 0x00163A11u); RECOMP_ABI_CALL(0x001476B9u, lfn(0x001476B9u)); /* call 0x001476B9 */

    esp = esp + 4;

loc_00163A14: ;
    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    MEM32(0x2CC350) = 0x30BD34;
    ecx = 0x2430AC; /* "Predator_String" */
    SET_LO8(eax, 0x50);

loc_00163A30: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x26AFA0);
    edi = edi >> 8;
    edi = edi ^ eax;
    SET_LO8(eax, MEM8(ecx + 1));
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00163A30; /* jne: not equal / not zero */

    eax = MEM32(0x30BD34);
    edx = MEM32(0x30BD38);
    eax = eax & edi;
    ecx = eax + eax * 2;
    eax = edx + ecx * 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00163A63u); RECOMP_ICALL_SAFE(0x000DE730u, _icall_esp); /* manual call 0x000DE730 */
    }

    MEM32(0x306240) = eax;
    MEM32(eax + 8) = 0x2430AC; /* "Predator_String" */
    POP32(esp, edi);
    esp += 4; { avpe_verify_exit(0x001639E0); return; } /* ret */

    g_seh_ebp = ebp; sub_00163A80(); { avpe_verify_exit(0x001639E0); return; } /* fallthrough 0x00163A80 */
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

/* 0x000633E0  GFrameHistory::~GFrameHistory(): the same code as its twins in notes/twins.md row S33 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000633E0(void)
{
    avpe_verify_enter(0x000633E0);
    uint32_t self = reg(ECX);
    m32(self) = 0x23FF94;   /* GFrameHistory vtable */
    m32(0x2F6A4C) = 0;
    { GuestFrame pushed(4); gcall_at(0x000633F8, 0x000E2AE0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000633E0);
}

/* 0x00063400  GFrameHistory::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00063400(void)
{
    avpe_verify_enter(0x00063400);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x250, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00063428, 0x000E27E0, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x23FF94;   /* GFrameHistory vtable */
        m32(0x2F6A4C) = mem;
        m32(mem + 0x44) = 0x42200000;
        m32(mem + 0x40) = 0x41200000;
        return mem;
    });
    avpe_probe_note_va(0x00063400, r);
    ret(r, 12);
    avpe_verify_exit(0x00063400);
}

/* 0x00063460  GFrameHistory::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00063460(void)
{
    avpe_verify_enter(0x00063460);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306238, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00063460);
}

/* 0x00163920  static initialiser: GFrameHistory class id = GObject::AddClassId("GFrameHistory", Create, 0x80008000, ...) */
void sub_00163920(void)
{
    avpe_verify_enter(0x00163920);
    m32(0x00306238) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00241D7C, "GFrameHistory"), 0x00063400, 0x80008000, 0x00288984});
    ret_void(0);
    avpe_verify_exit(0x00163920);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
