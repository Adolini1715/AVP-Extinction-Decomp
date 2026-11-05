/* AVPE-INDEX BEGIN
 * Effect.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, nearest 1, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000DACF0  GEffect::~GEffect()                                      [lifted]  [in: edx,esi; pops 0]
 *   0x000F0EB0  GEffect::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x000F0F10  GEffect::IsDerivedFromClassId(unsigned int)              [verified] [pops 4]
 *   0x000F1C80  GEffect::SpecifyEditable(EditableInfo * &)               [verified] [in: eax; pops 4; returns eax]
 *   0x000F1CF0  sub_000F1CF0                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x0016F1B0  sub_0016F1B0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DACF0  GEffect destructor helper (edx: the effect, esi: the owner)
 * removes it from the owner's effect list (+0x4C, next +0x6C). */
void sub_000DACF0(void)
{
    avpe_verify_enter(0x000DACF0);
    const uint32_t e = reg(EDX), own = reg(ESI);
    uint32_t eax = m32(own + 0x4C), ecx = 0;
    if (eax) {
        while (eax != e) {
            ecx = eax;
            eax = m32(eax + 0x6C);
            if (!eax) break;
        }
        if (eax) {
            if (ecx) {
                eax = m32(e + 0x6C);
                m32(ecx + 0x6C) = eax;
            } else {
                ecx = m32(e + 0x6C);
                m32(own + 0x4C) = ecx;
            }
            m32(e + 0x68) = 0;
            m32(e + 0x6C) = 0;
        }
    }
    g_ecx = ecx;
    ret(eax, 0);
    avpe_verify_exit(0x000DACF0);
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
/* 0x000F1CF0  sub_000F1CF0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F1CF0(void)
{
    avpe_verify_enter(0x000F1CF0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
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

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0x98;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F1D05u); RECOMP_ICALL_SAFE(0x000D7C60u, _icall_esp); /* manual call 0x000D7C60 */
    }

    eax = MEM32(0x26B410);
    ebx = 0; /* xor self */
    MEM32(edi) = 0x2115AC;
    if (eax != ebx) goto loc_000F1D21; /* jne: not equal / not zero */

    if (MEM32(edi + 0x64) == ebx) goto loc_000F1D21; /* je: equal / zero */

    MEM32(0x2F6780) = MEM32(0x2F6780) + 1;

loc_000F1D21: ;
    ecx = edi + 0x148;
    MEM32(edi) = 0x21170C;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F1D32u); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    if (MEM32(0x26B410) != ebx) goto loc_000F1F22; /* jne: not equal / not zero */

    fp_push(MEMF(edi + 0x88)); /* fld float */
    eax = MEM32(0x2F6784);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax++;
    MEM32(0x2F6784) = eax;
    MEM32(edi + 0xD0) = ebx;
    MEM32(edi + 0xD8) = ebx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(edi + 0xDC) = ebx;
    MEM8(edi + 0x78) = LO8(ebx);
    MEM32(edi + 0xB0) = ebx;
    MEM32(edi + 0x74) = ebx;
    MEM32(edi + 0xEC) = ebx;
    MEM32(edi + 0x8C) = 0xFF7FFFFFu;
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000F1D94; /* jp: parity */

    MEM32(edi + 0x88) = 0x41200000;

loc_000F1D94: ;
    if ((int32_t)MEM32(edi + 0x7C) >= (int32_t)ebx) goto loc_000F1D9C; /* jge: greater or equal (signed >=) */

    MEM32(edi + 0x7C) = ebx;

loc_000F1D9C: ;
    ecx = MEM32(edi + 0x7C);
    eax = 9;
    if ((int32_t)ecx <= (int32_t)eax) goto loc_000F1DAB; /* jle: less or equal (signed <=) */

    MEM32(edi + 0x7C) = eax;

loc_000F1DAB: ;
    _fa = (uint32_t)(MEM32(edi + 0xCC)); _fb = (uint32_t)(0xBF800000u);
    MEM32(edi + 0x140) = ebx;
    MEM32(edi + 0xD4) = ebx;
    if (CMP_EQ(_fa, _fb)) goto loc_000F1DCD; /* je: equal / zero */

    MEM32(edi + 0xCC) = 0x3F800000;

loc_000F1DCD: ;
    ecx = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F1DD4u); RECOMP_ICALL_SAFE(0x000F4E00u, _icall_esp); /* PrepareEmitter__15GParticleSystemFv */ /* manual call 0x000F4E00 */
    }

    if (MEM32(edi + 0x130) == ebx) goto loc_000F1F22; /* je: equal / zero */

    edx = edi + 0x4C;
    esi = edi + 0x40;
    ecx = esp + 0x60;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F1DEFu); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    if (MEM32(edi + 0xE4) == ebx) goto loc_000F1EF6; /* je: equal / zero */

    esi = MEM32(edi + 0xC);
    if (esi == ebx) goto loc_000F1EF6; /* je: equal / zero */

    if (esi == 0x27CF58) goto loc_000F1EF6; /* je: equal / zero */

    edx = MEM32(edi + 0xE4);
    eax = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esp + 0x1C;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = esi + 0x70;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F1E2Bu); RECOMP_ICALL_SAFE(0x000DAAD0u, _icall_esp); /* manual call 0x000DAAD0 */
    }

    eax = MEM32(edi + 0x138);
    if (MEM32(esp + 0x18) == ebx) goto loc_000F1E89; /* je: equal / zero */

    if (eax == ebx) goto loc_000F1EE2; /* je: equal / zero */

    MEM32(esp + 0x20) = 0x3F800000;
    MEM32(esp + 0x24) = 0;
    MEM32(esp + 0x28) = 0;
    MEM32(esp + 0x30) = 0;
    MEM32(esp + 0x34) = 0x3F800000;
    MEM32(esp + 0x38) = 0;
    MEM32(esp + 0x40) = 0;
    MEM32(esp + 0x44) = 0;
    MEM32(esp + 0x48) = 0x3F800000;
    goto loc_000F1EE2;

loc_000F1E89: ;
    if (eax == ebx) goto loc_000F1EBF; /* je: equal / zero */

    eax = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F1E96u); RECOMP_ICALL_SAFE(0x000D6A10u, _icall_esp); /* GetAttachPoint__7CRenderF6CCRC32RiP7CMatrix */ /* manual call 0x000D6A10 */
    }

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000F1E9Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F1E9Au); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0xC) = ecx;
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x50) = ecx;
    MEM32(esp + 0x54) = edx;
    MEM32(esp + 0x58) = eax;
    goto loc_000F1EE2;

loc_000F1EBF: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x000F1EC6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F1EC3u); } /* indirect call */
    }

    edx = MEM32(esi);
    ecx = esi;
    MEM32(esp + 0x1C) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000F1ED1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F1ECEu); } /* indirect call */
    }

    ecx = MEM32(esp + 0x1C);
    edx = ecx;
    esi = eax;
    ecx = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F1EE2u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

loc_000F1EE2: ;
    eax = esp + 0x20;
    PUSH32(esp, eax);
    ecx = esp + 0x64;
    PUSH32(esp, ecx);
    edx = esp + 0x68;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F1EF6u); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

loc_000F1EF6: ;
    eax = edi + 0x4C;
    PUSH32(esp, eax);
    eax = edi + 0x40;
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    eax = esp + 0x6C;
    PUSH32(esp, eax);
    MEM32(edi + 0xE4) = ebx;
    MEM32(edi + 0x134) = 1;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F1F19u); RECOMP_ABI_CALL(0x000EA120u, lfn(0x000EA120u)); /* GetEuler__7CMatrixFUiR7CVectorR7CVector */

    edx = 0; /* xor self */
    eax = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F1F22u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

loc_000F1F22: ;
    POP32(esp, esi);
    eax = edi;
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F1CF0); return; } /* ret */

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

/* 0x000F0EB0  GEffect::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000F0EB0(void)
{
    avpe_verify_enter(0x000F0EB0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x74, [](uint32_t mem) -> uint32_t {
        uint32_t vF0EE7 = 0;
        gcall_at(0x000F0ED8, 0x000D7C60, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x2115AC;   /* GEffect vtable */
        if (!g_ClassTableBuild()) {
            vF0EE7 = m32(mem + 0x64);
            if (vF0EE7) {
                m32(0x2F6780)++;
            }
        }
        return mem;
    });
    avpe_probe_note_va(0x000F0EB0, r);
    ret(r, 12);
    avpe_verify_exit(0x000F0EB0);
}

/* 0x000F0F10  GEffect::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F0F10(void)
{
    avpe_verify_enter(0x000F0F10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F0F10);
}

/* 0x000F1C80  GEffect::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000F1C80[] = {
    {AVPE_STR(0x0023F4C0, "Viewport"), 4, 1, 0x70, AVPE_STR(0x00216384, "int")},
};
void sub_000F1C80(void)
{
    avpe_verify_enter(0x000F1C80);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000F1C8D, 0x000D7CF0, 4, {pp});   /* SpecifyEditable__7GPosRotFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000F1C80);
    ret(n, 4);
    avpe_verify_exit(0x000F1C80);
}

/* 0x0016F1B0  static initialiser: GEffect class id = GObject::AddClassId("GEffect", Create, 0x808000, ...) */
void sub_0016F1B0(void)
{
    avpe_verify_enter(0x0016F1B0);
    m32(0x002F7440) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213B18, "GEffect"), 0x000F0EB0, 0x808000, 0x002CCA9C});
    ret_void(0);
    avpe_verify_exit(0x0016F1B0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
