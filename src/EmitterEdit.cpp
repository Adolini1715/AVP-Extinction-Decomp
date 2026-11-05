/* AVPE-INDEX BEGIN
 * EmitterEdit.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000FC550  GEmitterEdit::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000FC5D0  GEmitterEdit::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000FC600  GEmitterEdit::~GEmitterEdit()                            [verified] [in: ecx; pops 4]
 *   0x000FC620  GEmitterEdit::Process()                                  [lifted]  [in: ecx; pops 0]
 *   0x000FC6E0  GEmitterEdit::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x0016F4E0  sub_0016F4E0                                             [verified] [pops 0]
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
/* 0x000FC620  Process__12GEmitterEditFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000FC620(void)
{
    avpe_verify_enter(0x000FC620);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    SET_LO8(eax, MEM8(0x2F6885));
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    ebp = ecx;
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    SET_LO8(eax, MEM8(ebp + 0xD8));
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000FC692; /* je: equal / zero */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000FC6A9; /* jne: not equal / not zero */

    eax = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x000FC641u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FC63Eu); } /* indirect call */
    }

    edx = MEM32(ebp);
    ecx = ebp;
    edi = eax;
    esi = ebp + 0xDC;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000FC651u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FC64Eu); } /* indirect call */
    }

    MEM32(esi + 8) = eax;
    MEM32(esi + 0xC) = edi;
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x10) = ebx;
    ecx = MEM32(esi + 0x1C);
    if (ecx == ebx) goto loc_000FC66B; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x000FC66Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FC668u); } /* indirect call */
    }

loc_000FC66B: ;
    MEM32(esi + 0x34) = ebx;
    ecx = MEM32(ebp + 0xD4);
    eax = MEM32(ebp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    MEM32(ebp + 0x124) = eax;
    PUSH32(esp, 0x000FC684u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FC689u); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

    MEM8(ebp + 0xD8) = 1;
    goto loc_000FC6A9;

loc_000FC692: ;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((1 & 0xFFu))) goto loc_000FC6A9; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    esi = ebp + 0xDC;
    PUSH32(esp, 0x000FC6A3u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    MEM8(ebp + 0xD8) = LO8(ebx);

loc_000FC6A9: ;
    eax = MEM32(ebp + 0x64);
    if (eax == MEM32(ebp + 0x68)) goto loc_000FC6C0; /* je: equal / zero */

    edi = ebp + 0x6C;
    ecx = 0x1A;
    esi = eax;
    MEM32(ebp + 0x68) = eax;
    rep_movs<uint32_t>(); /* rep movsd */

loc_000FC6C0: ;
    if (eax == ebx) goto loc_000FC6D0; /* je: equal / zero */

    esi = ebp + 0x6C;
    ecx = 0x1A;
    edi = eax;
    rep_movs<uint32_t>(); /* rep movsd */

loc_000FC6D0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x000FC620); return; } /* ret */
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

/* 0x000FC550  GEmitterEdit::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000FC550(void)
{
    avpe_verify_enter(0x000FC550);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x148, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000FC578, 0x000D7C60, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x21140C;   /* GEmitterEdit vtable */
        gcall_at(0x000FC589, 0x000DA8E0, 0, {}, regs().set(ECX, mem + 0xDC).set(ESI, mem));
        if (!g_ClassTableBuild()) {
            m32(mem + 0x64) = 0;
            m32(mem + 0x68) = 0;
            m8(mem + 0xD8) = 0;
        }
        return mem;
    });
    avpe_probe_note_va(0x000FC550, r);
    ret(r, 12);
    avpe_verify_exit(0x000FC550);
}

/* 0x000FC5D0  GEmitterEdit::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000FC5D0(void)
{
    avpe_verify_enter(0x000FC5D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74A4, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000FC5D0);
}

/* 0x000FC600  GEmitterEdit::~GEmitterEdit() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000FC600(void)
{
    avpe_verify_enter(0x000FC600);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000FC60E, 0x000DA940, 0, {}, regs().set(ECX, self + 0xDC).set(ESI, self)); }   /* CRender::~CRender() */
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x000FC600);
}

/* 0x000FC6E0  GEmitterEdit::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000FC6E0[] = {
    {AVPE_STR(0x0021398C, "pEmitter"), 4, 33, 0x64, AVPE_STR(0x00213980, "EmitterDef*")},
    {AVPE_STR(0x00213620, "Emit.pParticle"), 4, 33, 0xCC, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00213610, "Emit.pNextDef"), 4, 33, 0xD0, AVPE_STR(0x00213980, "EmitterDef*")},
    {AVPE_STR(0x00213600, "Emit.Period.Min"), 4, 1, 0xA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002135F0, "Emit.Period.Max"), 4, 1, 0xAC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002135DC, "Emit.Period.Bias"), 4, 1, 0xB0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002135CC, "Emit.Count.Min"), 4, 1, 0xB4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002135BC, "Emit.Count.Max"), 4, 1, 0xB8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002135AC, "Emit.Count.Bias"), 4, 1, 0xBC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213598, "Emit.Velocity.Min"), 4, 1, 0x9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213584, "Emit.Velocity.Max"), 4, 1, 0xA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213570, "Emit.Velocity.Bias"), 4, 1, 0xA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021355C, "Emit.Lifespan.Min"), 4, 1, 0xC0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213548, "Emit.Lifespan.Max"), 4, 1, 0xC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213534, "Emit.Lifespan.Bias"), 4, 1, 0xC8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213524, "Emit.Ellipse.X"), 4, 1, 0x90, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213514, "Emit.Ellipse.Y"), 4, 1, 0x94, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213504, "Emit.Ellipse.Z"), 4, 1, 0x98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002134F0, "Emit.ArpetureIn.Min"), 4, 1, 0x78, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002134DC, "Emit.ArpetureIn.Max"), 4, 1, 0x7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002134C4, "Emit.ArpetureIn.Bias"), 4, 1, 0x80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002134B0, "Emit.ArpetureEx.Min"), 4, 1, 0x84, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021349C, "Emit.ArpetureEx.Max"), 4, 1, 0x88, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213484, "Emit.ArpetureEx.Bias"), 4, 1, 0x8C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213474, "Emit.Vector.X"), 4, 1, 0x6C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213464, "Emit.Vector.Y"), 4, 1, 0x70, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213454, "Emit.Vector.Z"), 4, 1, 0x74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D9D4, "pResource"), 4, 33, 0xD4, AVPE_STR(0x0022B0FC, "CRendResource*")},
};
void sub_000FC6E0(void)
{
    avpe_verify_enter(0x000FC6E0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000FC6EE, 0x000D7CF0, 4, {pp});   /* SpecifyEditable__7GPosRotFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000FC6E0);
    ret(n, 4);
    avpe_verify_exit(0x000FC6E0);
}

/* 0x0016F4E0  static initialiser: GEmitterEdit class id = GObject::AddClassId("GEmitterEdit", Create, 0x86008000, ...) */
void sub_0016F4E0(void)
{
    avpe_verify_enter(0x0016F4E0);
    m32(0x002F74A4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213630, "GEmitterEdit"), 0x000FC550, 0x86008000, 0x002CCA3C});
    ret_void(0);
    avpe_verify_exit(0x0016F4E0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
