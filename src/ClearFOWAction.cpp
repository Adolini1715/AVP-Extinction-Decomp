/* AVPE-INDEX BEGIN
 * ClearFOWAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 8, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000B1840  GClearFOWAction::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000B1890  GClearFOWAction::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000B18D0  GClearFOWAction::Init()                                  [lifted]  [in: ecx; pops 0]
 *   0x000B1970  GClearFOWAction::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x000B1A40  GClearFOWAction::Process()                               [lifted]  [in: ecx; pops 0]
 *   0x000B1AC0  GClearFOWAction::DoAction()                              [lifted]  [in: ecx; pops 0]
 *   0x000B1B00  GClearFOWAction::DoInAction()                            [lifted]  [in: ecx; pops 0]
 *   0x000B1B40  GClearFOWAction::OnReceiveMessage(CMessage *)            [lifted]  [in: ecx; pops 4]
 *   0x0016A980  sub_0016A980                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000B1AC0  GClearFOWAction::DoAction (ecx: this): once (+0x24C), the
 * fog-of-war map (0x2F67F8: width - 1 +0x40, height - 1 +0x44, cells +0x4C)
 * is filled with the clear value at 0x206B8C. */
void sub_000B1AC0(void)
{
    avpe_verify_enter(0x000B1AC0);
    const uint32_t self = reg(ECX), fow = m32(0x002F67F8);
    g_eax = fow;
    if (fow) {
        g_edx = (g_edx & ~0xFFu) | m8(self + 0x24C);
        if (!m8(self + 0x24C)) {
            m8(self + 0x24C) = 1;
            const int32_t n = (int32_t)((m32(fow + 0x44) + 1) * (m32(fow + 0x40) + 1));
            g_edx = m32(fow + 0x40) + 1;
            GuestPush s{g_edi};
            uint32_t d = m32(fow + 0x4C);
            if (n > 0) {
                const uint32_t v = m32(0x00206B8C);
                g_eax = v;
                for (int32_t i = 0; i < n; i++, d += 4) m32(d) = v;
                g_ecx = 0;
            } else {
                g_ecx = (uint32_t)n;
            }
        }
    }
    ret_void(0);
    avpe_verify_exit(0x000B1AC0);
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
/* 0x000B18D0  Init__15GClearFOWActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000B18D0(void)
{
    avpe_verify_enter(0x000B18D0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    ebp = MEM32(edi + 0x250);
    eax = 0; /* xor self */
    if (ebp == eax) goto loc_000B1940; /* je: equal / zero */

    ecx = MEM32(0x2F697C);
    esi = MEM32(ecx + 0x38);
    if ((int32_t)esi <= (int32_t)eax) goto loc_000B1946; /* jle: less or equal (signed <=) */

    edx = esi;
    ebx = edx + -1;

loc_000B18F4: ;
    if ((int32_t)eax > (int32_t)ebx) goto loc_000B1904; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000B1904; /* jl: less (signed <) */

    edx = MEM32(ecx + 0x34);
    edx = edx + eax * 4;
    goto loc_000B1907;

loc_000B1904: ;
    edx = ecx + 0x40;

loc_000B1907: ;
    edx = MEM32(edx);
    if (ebp == MEM32(edx + 0x1C)) goto loc_000B1915; /* je: equal / zero */

    eax++;
    if ((int32_t)eax < (int32_t)esi) goto loc_000B18F4; /* jl: less (signed <) */

    goto loc_000B1946;

loc_000B1915: ;
    edx = MEM32(ecx + 0x38);
    edx--;
    if ((int32_t)eax > (int32_t)edx) goto loc_000B1932; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000B1932; /* jl: less (signed <) */

    ecx = MEM32(ecx + 0x34);
    edx = MEM32(ecx + eax * 4);
    eax = ecx + eax * 4;
    MEM32(edi + 0x254) = edx;
    goto loc_000B1946;

loc_000B1932: ;
    edx = MEM32(ecx + 0x40);
    eax = ecx + 0x40;
    MEM32(edi + 0x254) = edx;
    goto loc_000B1946;

loc_000B1940: ;
    MEM32(edi + 0x254) = eax;

loc_000B1946: ;
    eax = edi;
    MEM32(edi + 0x1A0) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000B1957u); RECOMP_ICALL_SAFE(0x000A0210u, _icall_esp); /* manual call 0x000A0210 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000B195Du); RECOMP_ICALL_SAFE(0x0009F8A0u, _icall_esp); /* manual call 0x0009F8A0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000B1963u); RECOMP_ICALL_SAFE(0x0009F810u, _icall_esp); /* manual call 0x0009F810 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x000B18D0); return; } /* ret */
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
/* 0x000B1B00  DoInAction__15GClearFOWActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000B1B00(void)
{
    avpe_verify_enter(0x000B1B00);

    eax = MEM32(0x2F67F8);
    if (eax == 0) goto loc_000B1B35; /* je: equal / zero */

    SET_LO8(edx, MEM8(ecx + 0x24C));
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000B1B35; /* je: equal / zero */

    MEM8(ecx + 0x24C) = 0;
    ecx = MEM32(eax + 0x44);
    edx = MEM32(eax + 0x40);
    ecx++;
    edx++;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)edx);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x4C);
    if ((int32_t)ecx <= 0) goto loc_000B1B34; /* jle: less or equal (signed <=) */

    eax = 0xBF800000u;
    rep_stos<uint32_t>(); /* rep stosd */

loc_000B1B34: ;
    POP32(esp, edi);

loc_000B1B35: ;
    esp += 4; { avpe_verify_exit(0x000B1B00); return; } /* ret */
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

/* 0x000B1840  GClearFOWAction::Create (generated: tools/classgen.py) */
void sub_000B1840(void)
{
    avpe_verify_enter(0x000B1840);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x258, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00225BB4});
    avpe_probe_note_va(0x000B1840, r);
    ret(r, 12);
    avpe_verify_exit(0x000B1840);
}

/* 0x000B1890  GClearFOWAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B1890(void)
{
    avpe_verify_enter(0x000B1890);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003056D4, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000B1890);
}

/* 0x000B1970  GClearFOWAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000B1970[] = {
    {AVPE_STR(0x00226090, "bCleared"), 1, 1, 0x24C, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x00226080, "TurnOnTrigger"), 4, 1, 0x250, AVPE_STR(0x00216360, "CCRC32")},
};
void sub_000B1970(void)
{
    avpe_verify_enter(0x000B1970);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000B197E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000B1970);
    ret(n, 4);
    avpe_verify_exit(0x000B1970);
}

/* 0x000B1A40  GClearFOWAction::Process() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000B1A40(void)
{
    avpe_verify_enter(0x000B1A40);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vB1A5C = 0;
    uint32_t vB1A7A = 0;
    uint32_t vB1A84 = 0;
    uint32_t vB1A8E = 0;
    uint32_t vB1A43 = m8(self + 0x179);
    if (!vB1A43) {
        { GuestFrame pushed(4); gcall_at(0x000B1A52, 0x000A5B80, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GAction::Process() */
    }
    uint32_t vB1A52 = m32(self + 0x254);
    if (vB1A52) {
        vB1A5C = m8(vB1A52 + 0x15C);
        if (vB1A5C) {
            { GuestFrame pushed(4); gcall(m32(m32(self) + 0xB4), 0, {}, regs().set(ECX, self).set(ESI, self)); }
        }
    }
    uint32_t vB1A70 = m32(self + 0x19C);
    if (vB1A70) {
        vB1A7A = m8(self + 0x24D);
        if (vB1A7A) {
            vB1A84 = m8(vB1A70 + 0x15C);
            if (!vB1A84) {
                vB1A8E = m8(self + 0x24C);
                if (vB1A8E) {
                    { GuestFrame pushed(4); gcall(m32(m32(self) + 0xB8), 0, {}, regs().set(ECX, self).set(ESI, self)); }
                }
            }
        }
        m8(self + 0x24D) = (uint8_t)m8(m32(self + 0x19C) + 0x15C);
    } else {
        result = ((uint32_t)0 & 0xFFFFFF00);
    }
    if (vB1A70) {
        result = ((uint32_t)m32(self + 0x19C) & 0xFFFFFF00);
    }
    ret(result, 0);
    avpe_verify_exit(0x000B1A40);
}

/* 0x000B1B40  GClearFOWAction::OnReceiveMessage(CMessage *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000B1B40(void)
{
    avpe_verify_enter(0x000B1B40);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t rB1B5F = 0;
    uint32_t vB1B46 = m32(a0);
    if (vB1B46 == 0x31) {
        { GuestFrame pushed(8); gcall(m32(m32(self) + 0x18), 0, {}, regs().set(ECX, self).set(ESI, self)); }
        { GuestFrame pushed(8); gcall(m32(m32(self) + 0xB4), 0, {}, regs().set(ECX, self).set(ESI, self)); }
    }
    { GuestFrame pushed(8); rB1B5F = gcall_at(0x000B1B64, 0x000D8060, 4, {a0}, regs().set(ECX, self).set(ESI, self)); }   /* GPosRot::OnReceiveMessage(CMessage *) */
    ret(rB1B5F, 4);
    avpe_verify_exit(0x000B1B40);
}

/* 0x0016A980  static initialiser: GClearFOWAction class id = GObject::AddClassId("GClearFOWAction", Create, 0x9A008000, ...) */
void sub_0016A980(void)
{
    avpe_verify_enter(0x0016A980);
    m32(0x003056D4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022609C, "GClearFOWAction"), 0x000B1840, 0x9A008000, 0x00288E00});
    ret_void(0);
    avpe_verify_exit(0x0016A980);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
