/* AVPE-INDEX BEGIN
 * AttractExit.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 2, nearest 1, sinit-class 1
 * 4 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0006AF10  GAttractExit::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x0006AF60  GAttractExit::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x0006AF80  sub_0006AF80                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x001640C0  sub_001640C0                                             [verified] [pops 0]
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
/* 0x0006AF80  sub_0006AF80
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006AF80(void)
{
    avpe_verify_enter(0x0006AF80);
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

    fp_push(MEMF(edi + 0x2C)); /* fld float */
    PUSH32(esp, ebx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FC4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fc4] */
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    MEM32(edi) = 0x250D54;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0006AF9D; /* jne: not equal / not zero */

    MEM32(edi + 0x2C) = ebx;

loc_0006AF9D: ;
    if (MEM32(edi + 0x28) == ebx) goto loc_0006AFAD; /* je: equal / zero */

    eax = MEM32(0x2070C8);
    MEM32(edi + 0x2C) = eax;
    MEM32(edi + 0x28) = ebx;

loc_0006AFAD: ;
    _fa = (uint32_t)(MEM32(0x26B410)); _fb = (uint32_t)(ebx);
    MEM32(edi) = 0x23D7DC;
    if (CMP_NE(_fa, _fb)) goto loc_0006B3D3; /* jne: not equal / not zero */

    esi = MEM32(edi + 0x18);
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    MEM32(0x26A8F4) = 0xFFFFFFFFu;
    edx = 0x23D120; /* "LeftTopShoulderButton_Press" */
    SET_LO8(ecx, 0x4C);
    goto loc_0006AFE0;

loc_0006AFE0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006AFE0; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B011u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23D13C; /* "LeftBottomShoulderButton_Press" */
    SET_LO8(ecx, 0x4C);

loc_0006B020: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B020; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B051u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23EBD0; /* "RightBottomShoulderButton_Press" */
    SET_LO8(ecx, 0x52);

loc_0006B060: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B060; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B091u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23EBB0; /* "RightTopShoulderButton_Press" */
    SET_LO8(ecx, 0x52);

loc_0006B0A0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B0A0; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B0D1u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23EB90; /* "Left_LeftClusterButton_Press" */
    SET_LO8(ecx, 0x4C);

loc_0006B0E0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B0E0; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B111u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23EB74; /* "Left_TopClusterButton_Press" */
    SET_LO8(ecx, 0x4C);

loc_0006B120: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B120; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B151u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23EB54; /* "Left_RightClusterButton_Press" */
    SET_LO8(ecx, 0x4C);

loc_0006B160: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B160; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B191u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23EB34; /* "Left_BottomClusterButton_Press" */
    SET_LO8(ecx, 0x4C);

loc_0006B1A0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B1A0; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B1D1u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23EB14; /* "Right_LeftClusterButton_Press" */
    SET_LO8(ecx, 0x52);

loc_0006B1E0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B1E0; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B211u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23EAF4; /* "Right_TopClusterButton_Press" */
    SET_LO8(ecx, 0x52);

loc_0006B220: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B220; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B251u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23EAD4; /* "Right_RightClusterButton_Press" */
    SET_LO8(ecx, 0x52);

loc_0006B260: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B260; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B291u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23EAB4; /* "Right_BottomClusterButton_Press" */
    SET_LO8(ecx, 0x52);

loc_0006B2A0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B2A0; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B2D1u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x241D34; /* "Pause" */
    SET_LO8(ecx, 0x50);

loc_0006B2E0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B2E0; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B311u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23EAA8; /* "DemoEnder" */
    SET_LO8(ecx, 0x44);

loc_0006B320: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B320; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AE90);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B351u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x23EA98; /* "DemoEnderAnalog" */
    SET_LO8(ecx, 0x44);

loc_0006B360: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0006B360; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x6AEC0);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0006B391u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = MEM32(0x2F6824);
    edx = MEM32(eax + 0x94);
    ecx = 4;
    if (edx == ecx) goto loc_0006B3D3; /* je: equal / zero */

    MEM32(eax + 0x94) = ecx;
    ecx = MEM32(eax + 0x38);
    if (ecx == ebx) goto loc_0006B3C1; /* je: equal / zero */

    ecx = MEM32(ecx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = ebx;
    if (MEM32(edx) <= ecx) goto loc_0006B3C1; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = ecx;

loc_0006B3C1: ;
    MEM32(eax + 0x38) = ebx;
    MEM32(eax + 0x40) = ebx;
    MEM32(eax + 0x3C) = ebx;
    ecx = MEM32(eax + 0x4C);
    MEM32(eax + 0x98) = ecx;

loc_0006B3D3: ;
    POP32(esp, esi);
    eax = edi;
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x0006AF80); return; } /* ret */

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

/* 0x0006AF10  GAttractExit::Create (generated: tools/classgen.py) */
void sub_0006AF10(void)
{
    avpe_verify_enter(0x0006AF10);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x34, classgen::CallConstructor{0x0006AF80, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x0006AF10, r);
    ret(r, 12);
    avpe_verify_exit(0x0006AF10);
}

/* 0x0006AF60  GAttractExit::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006AF60(void)
{
    avpe_verify_enter(0x0006AF60);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306194}, 0x00014250), 4);
    avpe_verify_exit(0x0006AF60);
}

/* 0x001640C0  static initialiser: GAttractExit class id = GObject::AddClassId("GAttractExit", Create, 0x80808000, ...) */
void sub_001640C0(void)
{
    avpe_verify_enter(0x001640C0);
    m32(0x00306194) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023EBF0, "GAttractExit"), 0x0006AF10, 0x80808000, 0x002889F0});
    ret_void(0);
    avpe_verify_exit(0x001640C0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
