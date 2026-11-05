/* AVPE-INDEX BEGIN
 * TaskOpenEggs.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, filled-xbox 1, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000134B0  GTaskOpenEggs::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x00013500  GTaskOpenEggs::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x00013530  sub_00013530                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000135C0  GTaskOpenEggs::ProcessTask()                             [lifted]  [in: ecx; pops 0]
 *   0x00155C40  sub_00155C40                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00013530  (esi) constructor: the task base (start time +0x2C
 * clamped, default when flagged +0x28), cleared state (+0x58..+0x64), the
 * vtable; outside the editor the egg Cost from the class data (0x307904)
 * as a float (+0x74). Returns esi. */
void sub_00013530(void)
{
    avpe_verify_enter(0x00013530);
    const uint32_t self = reg(ESI);
    uint32_t slot;
    {
        GuestPush s{g_ecx, g_ebx};
        const double a = mf(self + 0x2C), b = mf(0x00251FC4);
        m32(self) = 0x00250D54;
        g_eax = hand::Sw(g_eax, a, b);
        if (a > b)
            m32(self + 0x2C) = 0;
        if (m32(self + 0x28)) {
            g_eax = m32(0x002070C8);
            m32(self + 0x2C) = g_eax;
            m32(self + 0x28) = 0;
        }
        m32(self + 0x58) = 0;
        m32(self + 0x60) = 0;
        m32(self + 0x5C) = 0;
        g_ecx = self + 0x64;
        m32(self + 0x64) = 0;
        m32(self) = 0x00250DA4;
        if (!m32(0x0026B410)) {
            uint32_t c;
            {
                GuestPush d{g_edi};
                c = gcall_at(0x00013585, 0x000D6BB0, 0, {}, regs().set(EDI, m32(0x00307904)).set(EBX, 0).set(ESI, self));
            }
            c = c ? m32(c + 0x18) : 0;
            gcall_at(0x000135A5, 0x000D7410, 4, {s.saved - 4}, regs().set(EAX, c).set(ECX, 4).set(EDX, AVPE_STR(0x00251608, "Cost")).set(EBX, 0).set(ESI, self));
            m32(self + 0x74) = hand::Fb((float)(int32_t)m32(s.saved - 4));
        }
        slot = m32(s.saved - 4);
    }
    g_ecx = slot;
    ret(self, 0);
    avpe_verify_exit(0x00013530);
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
/* 0x000135C0  ProcessTask__13GTaskOpenEggsFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000135C0(void)
{
    avpe_verify_enter(0x000135C0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x10;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x4C);
    ecx = MEM32(esi + 0x5C);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    if ((int32_t)eax < (int32_t)ecx) goto loc_000135D8; /* jl: less (signed <) */

    MEM32(esi + 0x4C) = ebx;

loc_000135D8: ;
    ecx = MEM32(esi + 0x5C);
    eax = MEM32(esi + 0x4C);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_000135EF; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebx) goto loc_000135EF; /* jl: less (signed <) */

    edx = MEM32(esi + 0x58);
    ecx = edx + eax * 4;
    goto loc_000135F2;

loc_000135EF: ;
    ecx = esi + 0x64;

loc_000135F2: ;
    edi = MEM32(ecx);
    eax++;
    MEM32(esi + 0x4C) = eax;
    ecx = MEM32(edi + 4);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xDC); PUSH32(esp, 0x00013603u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000135FDu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000136DC; /* jne: not equal / not zero */

    ebp = MEM32(edi + 4);
    if (((MEM8(ebp + 0x26C) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000136DC; /* jne: not equal / not zero */

    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00013620u); RECOMP_ICALL_SAFE(0x00033220u, _icall_esp); /* manual call 0x00033220 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000136DC; /* je: equal / zero */

    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000136DC; /* jp: parity */

    fp_push(MEMF(edi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000136DC; /* jne: not equal / not zero */

    if (MEM32(ebp + 0x248) != ebx) goto loc_000136DC; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x50);
    edx = MEM32(ecx + 0x4C);
    fp_push(MEMF(edx + 0x190)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000136BF; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x24);
    if (eax == ebx) goto loc_0001367B; /* je: equal / zero */

    eax = MEM32(eax);
    goto loc_0001367D;

loc_0001367B: ;
    eax = 0; /* xor self */

loc_0001367D: ;
    ecx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00013684u); RECOMP_ICALL_SAFE(0x0001A060u, _icall_esp); /* manual call 0x0001A060 */
    }

    if (eax == MEM32(0x3078E4)) goto loc_000136BF; /* je: equal / zero */

    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = ebp;
    MEM32(esp + 0x14) = 0x5F;
    MEM8(esp + 0x1C) = 8;
    MEM32(esp + 0x18) = ebx;
    MEM8(esp + 0x20) = LO8(ebx);
    MEM8(esp + 0x21) = LO8(ebx);
    PUSH32(esp, 0x000136B1u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    fp_push(MEMF(0x2070B8)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000135C0); return; } /* ret */

loc_000136BF: ;
    ecx = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = ebp;
    MEM32(esp + 0x14) = 0x4A;
    MEM8(esp + 0x1C) = 8;
    MEM32(esp + 0x18) = ebx;
    PUSH32(esp, 0x000136DCu); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

loc_000136DC: ;
    fp_push(MEMF(0x2070BC)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000135C0); return; } /* ret */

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

/* 0x000134B0  GTaskOpenEggs::Create (generated: tools/classgen.py) */
void sub_000134B0(void)
{
    avpe_verify_enter(0x000134B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, classgen::CallConstructor{0x00013530, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000134B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000134B0);
}

/* 0x00013500  GTaskOpenEggs::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00013500(void)
{
    avpe_verify_enter(0x00013500);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00307998, 0x00307978, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00013500);
}

/* 0x00155C40  static initialiser: GTaskOpenEggs class id = GObject::AddClassId("GTaskOpenEggs", Create, 0x108080EF, ...) */
void sub_00155C40(void)
{
    avpe_verify_enter(0x00155C40);
    m32(0x00307998) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251700, "GTaskOpenEggs"), 0x000134B0, 0x108080EF, 0x00288604});
    ret_void(0);
    avpe_verify_exit(0x00155C40);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
