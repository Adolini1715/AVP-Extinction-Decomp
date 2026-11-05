/* AVPE-INDEX BEGIN
 * ParticleEdit.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 1, nearest 1, sinit-class 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000FD170  GParticleEdit::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x000FD1F0  GParticleEdit::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x000FD220  GParticleEdit::~GParticleEdit()                          [verified] [in: ecx; pops 4]
 *   0x000FD240  GParticleEdit::Process()                                 [lifted]  [in: ecx; pops 0]
 *   0x000FD300  sub_000FD300                                             [lifted]  [in: ecx; pops 4]
 *   0x000FD340  GParticleEdit::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x000FE190  sub_000FE190                                             [lifted]  [in: ecx; pops 4]
 *   0x0016F500  sub_0016F500                                             [verified] [pops 0]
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
/* 0x000FD240  Process__13GParticleEditFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000FD240(void)
{
    avpe_verify_enter(0x000FD240);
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
    SET_LO8(eax, MEM8(ebp + 0x114));
    PUSH32(esp, edi);
    if (CMP_EQ(_fa, _fb)) goto loc_000FD2B2; /* je: equal / zero */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000FD2C9; /* jne: not equal / not zero */

    eax = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x000FD261u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FD25Eu); } /* indirect call */
    }

    edx = MEM32(ebp);
    ecx = ebp;
    edi = eax;
    esi = ebp + 0x118;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000FD271u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FD26Eu); } /* indirect call */
    }

    MEM32(esi + 8) = eax;
    MEM32(esi + 0xC) = edi;
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x10) = ebx;
    ecx = MEM32(esi + 0x1C);
    if (ecx == ebx) goto loc_000FD28B; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x000FD28Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FD288u); } /* indirect call */
    }

loc_000FD28B: ;
    MEM32(esi + 0x34) = ebx;
    ecx = MEM32(ebp + 0x110);
    eax = MEM32(ebp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    MEM32(ebp + 0x160) = eax;
    PUSH32(esp, 0x000FD2A4u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000FD2A9u); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

    MEM8(ebp + 0x114) = 1;
    goto loc_000FD2C9;

loc_000FD2B2: ;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((1 & 0xFFu))) goto loc_000FD2C9; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    esi = ebp + 0x118;
    PUSH32(esp, 0x000FD2C3u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    MEM8(ebp + 0x114) = LO8(ebx);

loc_000FD2C9: ;
    eax = MEM32(ebp + 0x64);
    if (eax == MEM32(ebp + 0x68)) goto loc_000FD2E0; /* je: equal / zero */

    edi = ebp + 0x70;
    ecx = 0x28;
    esi = eax;
    MEM32(ebp + 0x68) = eax;
    rep_movs<uint32_t>(); /* rep movsd */

loc_000FD2E0: ;
    if (eax == ebx) goto loc_000FD2F0; /* je: equal / zero */

    esi = ebp + 0x70;
    ecx = 0x28;
    edi = eax;
    rep_movs<uint32_t>(); /* rep movsd */

loc_000FD2F0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x000FD240); return; } /* ret */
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
/* 0x000FD300  sub_000FD300
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000FD300(void)
{
    avpe_verify_enter(0x000FD300);

    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    esi = ecx;
    if (MEM32(edi) != 0x14) goto loc_000FD319; /* jne: not equal / not zero */

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x28); PUSH32(esp, 0x000FD312u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FD30Fu); } /* indirect call */
    }

loc_000FD312: ;
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000FD300); return; } /* ret 4 */

loc_000FD319: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000FD31Fu); RECOMP_ICALL_SAFE(0x000D8060u, _icall_esp); /* OnReceiveMessage__7GPosRotFP8CMessage */ /* manual call 0x000D8060 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000FD312; /* jne: not equal / not zero */

    esi = MEM32(esi + 0xC);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x38); PUSH32(esp, 0x000FD32Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FD32Bu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000FD312; /* je: equal / zero */

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x3C); PUSH32(esp, 0x000FD33Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000FD337u); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000FD300); return; } /* ret 4 */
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

/* 0x000FD170  GParticleEdit::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000FD170(void)
{
    avpe_verify_enter(0x000FD170);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x190, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000FD198, 0x000D7C60, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x211CD4;   /* GParticleEdit vtable */
        gcall_at(0x000FD1A9, 0x000DA8E0, 0, {}, regs().set(ECX, mem + 0x118).set(ESI, mem));
        if (!g_ClassTableBuild()) {
            m32(mem + 0x64) = 0;
            m32(mem + 0x68) = 0;
            m8(mem + 0x114) = 0;
        }
        return mem;
    });
    avpe_probe_note_va(0x000FD170, r);
    ret(r, 12);
    avpe_verify_exit(0x000FD170);
}

/* 0x000FD1F0  GParticleEdit::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000FD1F0(void)
{
    avpe_verify_enter(0x000FD1F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74A8, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000FD1F0);
}

/* 0x000FD220  GParticleEdit::~GParticleEdit() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000FD220(void)
{
    avpe_verify_enter(0x000FD220);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000FD22E, 0x000DA940, 0, {}, regs().set(ECX, self + 0x118).set(ESI, self)); }   /* CRender::~CRender() */
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x000FD220);
}

/* 0x000FD340  GParticleEdit::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000FD340[] = {
    {AVPE_STR(0x00213838, "pParticle"), 4, 33, 0x64, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00213434, "Part.pNextDef"), 4, 33, 0x108, AVPE_STR(0x00239FB0, "ParticleDef*")},
    {AVPE_STR(0x00213420, "Part.MinColor.Red"), 4, 1, 0x70, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021340C, "Part.MinColor.Green"), 4, 1, 0x74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002133F8, "Part.MinColor.Blue"), 4, 1, 0x78, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002133E4, "Part.MinColor.Alpha"), 4, 1, 0x7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002133D0, "Part.MaxColor.Red"), 4, 1, 0x80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002133BC, "Part.MaxColor.Green"), 4, 1, 0x84, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002133A8, "Part.MaxColor.Blue"), 4, 1, 0x88, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213394, "Part.MaxColor.Alpha"), 4, 1, 0x8C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213388, "Part.Size.X"), 4, 1, 0x90, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021337C, "Part.Size.Y"), 4, 1, 0x94, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213370, "Part.Size.Z"), 4, 1, 0x98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213360, "Part.Scale.Min"), 4, 1, 0x9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213350, "Part.Scale.Max"), 4, 1, 0xA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213340, "Part.Scale.Bias"), 4, 1, 0xA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213330, "Part.Gravity"), 4, 1, 0xF0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021331C, "Part.Lifespan.Min"), 4, 1, 0xF8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213308, "Part.Lifespan.Max"), 4, 1, 0xFC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002132F4, "Part.Lifespan.Bias"), 4, 1, 0x100, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002132E4, "Part.MinSpin.X"), 4, 1, 0xC0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002132D4, "Part.MinSpin.Y"), 4, 1, 0xC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002132C4, "Part.MinSpin.Z"), 4, 1, 0xC8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002132B4, "Part.MaxSpin.X"), 4, 1, 0xCC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002132A4, "Part.MaxSpin.Y"), 4, 1, 0xD0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213294, "Part.MaxSpin.Z"), 4, 1, 0xD4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213284, "Part.MinDamp.X"), 4, 1, 0xA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213274, "Part.MinDamp.Y"), 4, 1, 0xAC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213264, "Part.MinDamp.Z"), 4, 1, 0xB0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213254, "Part.MaxDamp.X"), 4, 1, 0xB4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213244, "Part.MaxDamp.Y"), 4, 1, 0xB8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213234, "Part.MaxDamp.Z"), 4, 1, 0xBC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213224, "Part.Flocking.X"), 4, 1, 0xE0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213214, "Part.Flocking.Y"), 4, 1, 0xE4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213204, "Part.Flocking.Z"), 4, 1, 0xE8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002131F8, "Part.Flags"), 4, 1, 0xEC, AVPE_STR(0x00216374, "DWORD")},
    {AVPE_STR(0x002131EC, "Part.Facing"), 4, 1, 0xDC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D9D4, "pResource"), 4, 33, 0x110, AVPE_STR(0x0022B0FC, "CRendResource*")},
};
void sub_000FD340(void)
{
    avpe_verify_enter(0x000FD340);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000FD34E, 0x000D7CF0, 4, {pp});   /* SpecifyEditable__7GPosRotFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000FD340);
    ret(n, 4);
    avpe_verify_exit(0x000FD340);
}

/* 0x000FE190  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000FE190(void)
{
    avpe_verify_enter(0x000FE190);
    uint32_t self = reg(ECX);
    uint32_t vFE1A2 = 0;
    uint32_t vFE1AD = 0;
    uint32_t vFE1BF = 0;
    m32(self) = 0x2118DC;   /* GParticleLight vtable */
    if (!g_ClassTableBuild()) {
        vFE1A2 = m32(self + 0x1D4);
        if (vFE1A2) {
            vFE1AD = m32(0x2F6834);
            { GuestFrame pushed(8); gcall_at(0x000FE1BF, 0x000E17D0, 4, {vFE1AD}, regs().set(ECX, self).set(EDX, self + 0x1D0).set(ESI, self)); }   /* GSoundSystem::Status(SoundStatus &) */
            vFE1BF = m8(self + 0x1D0);
            if ((uint8_t)((uint32_t)vFE1BF & 2) != 0) {
                { GuestFrame pushed(8); gcall_at(0x000FE1CA, 0x000E15A0, 4, {vFE1AD}, regs().set(ECX, self).set(ESI, self)); }   /* GSoundSystem::Stop(SoundStatus &) */
            }
        }
    }
    { GuestFrame pushed(4); gcall_at(0x000FE1D2, 0x0011B770, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000FE190);
}

/* 0x0016F500  static initialiser: GParticleEdit class id = GObject::AddClassId("GParticleEdit", Create, 0x86008000, ...) */
void sub_0016F500(void)
{
    avpe_verify_enter(0x0016F500);
    m32(0x002F74A8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213444, "GParticleEdit"), 0x000FD170, 0x86008000, 0x002CCA38});
    ret_void(0);
    avpe_verify_exit(0x0016F500);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
