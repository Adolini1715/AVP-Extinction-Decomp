/* AVPE-INDEX BEGIN
 * CullOverride.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, nearest 1, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0010E200  GCullOverride::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x0010E270  GCullOverride::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x0010E2A0  GCullOverride::Process()                                 [lifted]  [in: ecx; pops 0]
 *   0x0010E2E0  GCullOverride::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x0010E350  sub_0010E350                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x0016F660  sub_0016F660                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0010E2A0  GCullOverride::Process (ecx): applies its distance (+0x74)
 * to the target (+0xC, +0xAC), or with a negative distance turns the
 * target's culling off (+0xB4 bit 3); then destroys itself (slot 2). */
void sub_0010E2A0(void)
{
    avpe_verify_enter(0x0010E2A0);
    const uint32_t self = reg(ECX), t = m32(self + 0xC);
    uint32_t eax = g_eax;
    if (t) {
        const double d = mf(self + 0x74), z = mf(0x00251EF8);
        eax = hand::Sw(eax, d, z);
        if (d < z) {
            m32(t + 0xB4) |= 8;
        } else {
            eax = m32(self + 0x74);
            m32(t + 0xAC) = eax;
        }
    }
    eax = vcall(self, 2, 0, {}, regs().set(EAX, eax).set(EDX, m32(self)));
    ret((eax & ~0xFFu) | 1, 0);
    avpe_verify_exit(0x0010E2A0);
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
/* 0x0010E350  sub_0010E350
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0010E350(void)
{
    avpe_verify_enter(0x0010E350);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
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
    PUSH32(esp, 0x0010E365u); RECOMP_ICALL_SAFE(0x000D7C60u, _icall_esp); /* manual call 0x000D7C60 */
    }

    eax = MEM32(0x26B410);
    ebx = 0; /* xor self */
    MEM32(edi) = 0x2115AC;
    if (eax != ebx) goto loc_0010E381; /* jne: not equal / not zero */

    if (MEM32(edi + 0x64) == ebx) goto loc_0010E381; /* je: equal / zero */

    MEM32(0x2F6780) = MEM32(0x2F6780) + 1;

loc_0010E381: ;
    ecx = edi + 0x128;
    MEM32(edi) = 0x2122D4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010E392u); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    if (MEM32(0x26B410) != ebx) goto loc_0010E572; /* jne: not equal / not zero */

    fp_push(MEMF(edi + 0x80)); /* fld float */
    eax = MEM32(0x2F6784);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax++;
    MEM32(0x2F6784) = eax;
    MEM32(edi + 0xB0) = ebx;
    MEM32(edi + 0xB4) = ebx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(edi + 0xB8) = ebx;
    MEM8(edi + 0x78) = LO8(ebx);
    MEM32(edi + 0xAC) = ebx;
    MEM32(edi + 0x74) = ebx;
    MEM32(edi + 0xC8) = ebx;
    MEM32(edi + 0x84) = 0xFF7FFFFFu;
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0010E3F4; /* jp: parity */

    MEM32(edi + 0x80) = 0x41200000;

loc_0010E3F4: ;
    if ((int32_t)MEM32(edi + 0x1C4) >= (int32_t)ebx) goto loc_0010E402; /* jge: greater or equal (signed >=) */

    MEM32(edi + 0x1C4) = ebx;

loc_0010E402: ;
    ecx = MEM32(edi + 0x1C4);
    eax = 9;
    if ((int32_t)ecx <= (int32_t)eax) goto loc_0010E417; /* jle: less or equal (signed <=) */

    MEM32(edi + 0x1C4) = eax;

loc_0010E417: ;
    ecx = edi;
    MEM32(edi + 0x120) = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010E424u); RECOMP_ICALL_SAFE(0x001115D0u, _icall_esp); /* PrepareEmitter__15GSplatterSystemFv */ /* manual call 0x001115D0 */
    }

    if (MEM32(edi + 0x110) == ebx) goto loc_0010E572; /* je: equal / zero */

    edx = edi + 0x4C;
    esi = edi + 0x40;
    ecx = esp + 0x60;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010E43Fu); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

    if (MEM32(edi + 0xBC) == ebx) goto loc_0010E546; /* je: equal / zero */

    esi = MEM32(edi + 0xC);
    if (esi == ebx) goto loc_0010E546; /* je: equal / zero */

    if (esi == 0x27CF58) goto loc_0010E546; /* je: equal / zero */

    edx = MEM32(edi + 0xBC);
    eax = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esp + 0x1C;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = esi + 0x70;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010E47Bu); RECOMP_ICALL_SAFE(0x000DAAD0u, _icall_esp); /* manual call 0x000DAAD0 */
    }

    eax = MEM32(edi + 0x118);
    if (MEM32(esp + 0x18) == ebx) goto loc_0010E4D9; /* je: equal / zero */

    if (eax == ebx) goto loc_0010E532; /* je: equal / zero */

    MEM32(esp + 0x20) = 0x3F800000;
    MEM32(esp + 0x24) = 0;
    MEM32(esp + 0x28) = 0;
    MEM32(esp + 0x30) = 0;
    MEM32(esp + 0x34) = 0x3F800000;
    MEM32(esp + 0x38) = 0;
    MEM32(esp + 0x40) = 0;
    MEM32(esp + 0x44) = 0;
    MEM32(esp + 0x48) = 0x3F800000;
    goto loc_0010E532;

loc_0010E4D9: ;
    if (eax == ebx) goto loc_0010E50F; /* je: equal / zero */

    eax = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010E4E6u); RECOMP_ICALL_SAFE(0x000D6A10u, _icall_esp); /* GetAttachPoint__7CRenderF6CCRC32RiP7CMatrix */ /* manual call 0x000D6A10 */
    }

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0010E4EDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010E4EAu); } /* indirect call */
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
    goto loc_0010E532;

loc_0010E50F: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0010E516u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010E513u); } /* indirect call */
    }

    edx = MEM32(esi);
    ecx = esi;
    MEM32(esp + 0x1C) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0010E521u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0010E51Eu); } /* indirect call */
    }

    ecx = MEM32(esp + 0x1C);
    edx = ecx;
    esi = eax;
    ecx = esp + 0x20;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010E532u); RECOMP_ICALL_SAFE(0x000E9F60u, _icall_esp); /* manual call 0x000E9F60 */
    }

loc_0010E532: ;
    eax = esp + 0x20;
    PUSH32(esp, eax);
    ecx = esp + 0x64;
    PUSH32(esp, ecx);
    edx = esp + 0x68;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010E546u); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

loc_0010E546: ;
    eax = edi + 0x4C;
    PUSH32(esp, eax);
    eax = edi + 0x40;
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    eax = esp + 0x6C;
    PUSH32(esp, eax);
    MEM32(edi + 0xBC) = ebx;
    MEM32(edi + 0x114) = 1;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0010E569u); RECOMP_ABI_CALL(0x000EA120u, lfn(0x000EA120u)); /* GetEuler__7CMatrixFUiR7CVectorR7CVector */

    edx = 0; /* xor self */
    eax = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0010E572u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

loc_0010E572: ;
    POP32(esp, esi);
    eax = edi;
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x0010E350); return; } /* ret */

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

/* 0x0010E200  GCullOverride::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0010E200(void)
{
    avpe_verify_enter(0x0010E200);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, [](uint32_t mem) -> uint32_t {
        uint32_t v10E237 = 0;
        gcall_at(0x0010E228, 0x000D7C60, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x2115AC;   /* GEffect vtable */
        if (!g_ClassTableBuild()) {
            v10E237 = m32(mem + 0x64);
            if (v10E237) {
                m32(0x2F6780)++;
            }
        }
        m32(mem) = 0x211274;   /* GCullOverride vtable */
        return mem;
    });
    avpe_probe_note_va(0x0010E200, r);
    ret(r, 12);
    avpe_verify_exit(0x0010E200);
}

/* 0x0010E270  GCullOverride::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0010E270(void)
{
    avpe_verify_enter(0x0010E270);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74D4, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0010E270);
}

/* 0x0010E2E0  GCullOverride::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0010E2E0[] = {
    {AVPE_STR(0x002126DC, "CullRadius"), 4, 1, 0x74, AVPE_STR(0x0021637C, "float")},
};
void sub_0010E2E0(void)
{
    avpe_verify_enter(0x0010E2E0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0010E2ED, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0010E2E0);
    ret(n, 4);
    avpe_verify_exit(0x0010E2E0);
}

/* 0x0016F660  static initialiser: GCullOverride class id = GObject::AddClassId("GCullOverride", Create, 0x4808000, ...) */
void sub_0016F660(void)
{
    avpe_verify_enter(0x0016F660);
    m32(0x002F74D4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002126E8, "GCullOverride"), 0x0010E200, 0x4808000, 0x002CCA0C});
    ret_void(0);
    avpe_verify_exit(0x0016F660);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
