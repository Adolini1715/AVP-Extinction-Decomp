/* AVPE-INDEX BEGIN
 * QueenTrap.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 4, sinit-nearest 2, filled-xbox 1, sinit-class 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0008EBB0  GQueenTrap::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0008EC00  GQueenTrap::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0008EC20  sub_0008EC20                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0008ED00  GQueenTrap::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x0008EDD0  GQueenTrap::DoTerminalEffects()                          [lifted]  [in: ecx; pops 0]
 *   0x00166AE0  sub_00166AE0                                             [verified] [pops 0]
 *   0x00166AF0  sub_00166AF0                                             [verified] [pops 0]
 *   0x00166C20  sub_00166C20                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* 0x0008EC20  (eax: the object; eax: it) GQueenTrap's constructor: the base
 * constructor (0x32280), the vtable 0x22F9B4 and, unless loading a save,
 * the trap's animated model (+0xD80): message 0x501502F9 (slot 5), a
 * pending sound (+0x66 with +0x64 set) is stopped (its emitter +0xEC, slot
 * 1), +0x65 cleared, anim 0x1D started at full speed with the trap's
 * action-29 animation (from the anim table +0x1CC, entry +0x78), and the
 * model told its owner (slot 43, with +0xD84). */
void sub_0008EC20(void)
{
    avpe_verify_enter(0x0008EC20);
    const uint32_t self = reg(EAX), oEdi = g_edi, oEsi = g_esi;
    {
        GuestPush s{g_edi};
        g_edi = self;
        gcall_at(0x0008EC28, 0x00032280, 0, {}, regs().set(EDI, self));
        const uint32_t loading = m32(0x0026B410);
        m32(self) = 0x0022F9B4;
        if (!loading && m32(self + 0xD80)) {
            GuestPush s2{g_esi};
            uint32_t m = m32(self + 0xD80);
            vcall(m, 0x14 / 4, 4, {0x501502F9}, regs().set(EAX, m32(m)));
            const uint32_t esi = m32(self + 0xD80);
            g_esi = esi;
            if (m8(esi + 0x66)) {
                const uint8_t playing = m8(esi + 0x64);
                m8(esi + 0x66) = 0;
                if (playing) {
                    const uint32_t e = m32(esi + 0xEC);
                    if (e)
                        vcall(e, 1, 0, {}, regs().set(EDX, m32(e)));
                    m8(esi + 0x64) = 0;
                }
            }
            m8(m32(self + 0xD80) + 0x65) = 0;
            uint32_t anim = 0;
            const uint32_t tab = m32(self + 0x1CC);
            if (tab && m16(tab) > 0x1D) {
                const uint32_t ent = m32(tab + 0x78);
                g_esi = ent;
                if (ent && m16(ent) && m16(ent + 2)) {
                    const uint32_t i = (uint32_t)m16(ent) - 1;
                    const uint32_t k = gcall_at(0x0008ECB9, 0x00014290, 4, {i}, regs().set(ECX, i).set(EAX, (tab & ~0xFFFFu) | m16(ent)));
                    anim = m32(ent + 4 * k + 4);
                }
            }
            m = m32(self + 0xD80);
            gcall_at(0x0008ECD9, 0x000D98F0, 12, {anim, 0x3F800000, 0}, regs().set(EAX, 0x1D).set(ECX, m));
            m = m32(self + 0xD80);
            vcall(m, 0xAC / 4, 20, {self, 0, m32(self + 0xD84), 0, 0}, regs().set(EAX, m32(self + 0xD84)).set(EDX, m32(m)));
        }
    }
    g_edi = oEdi; g_esi = oEsi;
    ret(self, 0);
    avpe_verify_exit(0x0008EC20);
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
/* 0x0008EDD0  DoTerminalEffects__10GQueenTrapFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0008EDD0(void)
{
    avpe_verify_enter(0x0008EDD0);

    esp = esp - 0xC;
    PUSH32(esp, esi);
    esi = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008EDDBu); RECOMP_ICALL_SAFE(0x00041E50u, _icall_esp); /* DoTerminalEffects__5GUnitFv */ /* manual call 0x00041E50 */
    }

    eax = MEM32(esi + 0xD7C);
    if (eax == 0) goto loc_0008EDE9; /* je: equal / zero */

    MEM8(esi + 0x65) = 0;

loc_0008EDE9: ;
    ecx = MEM32(esi + 0xD80);
    if (ecx == 0) goto loc_0008EEDE; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(eax + 0xB0); PUSH32(esp, 0x0008EE03u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008EDFDu); } /* indirect call */
    }

    ecx = MEM32(esi + 0xD80);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx + 0x24); PUSH32(esp, 0x0008EE10u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008EE0Du); } /* indirect call */
    }

    ecx = MEM32(esi + 0xD80);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x18); PUSH32(esp, 0x0008EE1Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008EE18u); } /* indirect call */
    }

    eax = MEM32(esi + 0xD80);
    SET_LO8(ecx, MEM8(eax + 0x66));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0008EE40; /* jne: not equal / not zero */

    MEM8(eax + 0x66) = 1;
    MEM8(eax + 0x64) = 1;
    eax = MEM32(eax + 0xEC);
    if (eax == 0) goto loc_0008EE40; /* je: equal / zero */

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x0008EE40u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008EE3Eu); } /* indirect call */
    }

loc_0008EE40: ;
    eax = MEM32(esi + 0xD80);
    MEM8(eax + 0x65) = 1;
    eax = MEM32(esi + 0x1CC);
    PUSH32(esp, edi);
    if (eax == 0) goto loc_0008EE81; /* je: equal / zero */

    if (((MEM16(eax) & 0xFFFFu)) <= ((0x1E & 0xFFFFu))) goto loc_0008EE81; /* jbe: below or equal (unsigned <=) */

    edi = MEM32(eax + 0x7C);
    if (edi == 0) goto loc_0008EE81; /* je: equal / zero */

    SET_LO16(eax, MEM16(edi));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_0008EE81; /* je: equal / zero */

    if (((MEM16(edi + 2) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_0008EE81; /* je: equal / zero */

    ecx = ZX16(LO16(eax));
    ecx--;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0008EE7Bu); RECOMP_ICALL_SAFE(0x00014290u, _icall_esp); /* GetActionAnim__11GAnimatableFiPiP10CAnimTable */ /* manual call 0x00014290 */
    }

    edi = MEM32(edi + eax * 4 + 4);
    goto loc_0008EE83;

loc_0008EE81: ;
    edi = 0; /* xor self */

loc_0008EE83: ;
    ecx = MEM32(esi + 0xD80);
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, edi);
    eax = 0x1E;
    PUSH32(esp, 0x0008EE9Bu); RECOMP_ABI_CALL(0x000D98F0u, lfn(0x000D98F0u)); /* call 0x000D98F0 */

    edx = MEM32(esi + 0xD80);
    ecx = MEM32(esi + 0xD84);
    edi = MEM32(edx);
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = esp + 0xC;
    PUSH32(esp, edx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x80); PUSH32(esp, 0x0008EEB9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008EEB3u); } /* indirect call */
    }

    ecx = MEM32(esi + 0xD80);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edi + 0x58); PUSH32(esp, 0x0008EEC3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008EEC0u); } /* indirect call */
    }

    eax = MEM32(esi + 0xD80);
    MEM32(eax + 0xA90) = 0;
    MEM32(esi + 0xD80) = 0;
    POP32(esp, edi);

loc_0008EEDE: ;
    POP32(esp, esi);
    esp = esp + 0xC;
    esp += 4; { avpe_verify_exit(0x0008EDD0); return; } /* ret */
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

/* 0x0008EBB0  GQueenTrap::Create (generated: tools/classgen.py) */
void sub_0008EBB0(void)
{
    avpe_verify_enter(0x0008EBB0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD90, classgen::CallConstructor{0x0008EC20, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0008EBB0, r);
    ret(r, 12);
    avpe_verify_exit(0x0008EBB0);
}

/* 0x0008EC00  GQueenTrap::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008EC00(void)
{
    avpe_verify_enter(0x0008EC00);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305BB0}, 0x00097410, true), 4);
    avpe_verify_exit(0x0008EC00);
}

/* 0x0008ED00  GQueenTrap::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0008ED00[] = {
    {AVPE_STR(0x0022FC4C, "AttachQueenId"), 4, 1, 0xD84, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022FC3C, "pTrappedQueen"), 4, 1, 0xD80, AVPE_STR(0x0022FC30, "GQueen *")},
};
void sub_0008ED00(void)
{
    avpe_verify_enter(0x0008ED00);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0008ED0E, 0x000974B0, 4, {pp});   /* SpecifyEditable__10GStructureFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0008ED00);
    ret(n, 4);
    avpe_verify_exit(0x0008ED00);
}

/* 0x00166AE0  static initialiser: atexit(0x001704A0), a static object's destructor */
void sub_00166AE0(void)
{
    avpe_verify_enter(0x00166AE0);
    ret(gcall(classgen::CRT_atexit, 0, {0x001704A0}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x00166AE0);
}

/* 0x00166AF0  static initialiser: atexit(0x001704D0), a static object's destructor */
void sub_00166AF0(void)
{
    avpe_verify_enter(0x00166AF0);
    ret(gcall(classgen::CRT_atexit, 0, {0x001704D0}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x00166AF0);
}

/* 0x00166C20  static initialiser: GQueenTrap class id = GObject::AddClassId("GQueenTrap", Create, 0x8A008000, ...) */
void sub_00166C20(void)
{
    avpe_verify_enter(0x00166C20);
    m32(0x00305BB0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022FC5C, "GQueenTrap"), 0x0008EBB0, 0x8A008000, 0x00288BC8});
    ret_void(0);
    avpe_verify_exit(0x00166C20);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
