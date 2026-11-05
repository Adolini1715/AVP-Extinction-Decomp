/* AVPE-INDEX BEGIN
 * MarkSelect.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, filled-xbox 3, sinit-class 1
 * 10 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000EEE60  GMarkSelect::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000EEEB0  GMarkSelect::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000EEEE0  sub_000EEEE0                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x000EEFB0  sub_000EEFB0                                             [verified] [in: ecx; pops 4]
 *   0x000EEFC0  sub_000EEFC0                                             [lifted]  [in: ecx; pops 0]
 *   0x000EF030  GMarkSelect::Attach(GPosRot *, GfsPointer *)             [lifted]  [in: ecx; pops 8]
 *   0x000EF050  GMarkSelect::Process()                                   [verified] [in: ecx; pops 0]
 *   0x000EF070  GMarkSelect::Render()                                    [lifted]  [in: ecx; pops 0]
 *   0x000EF320  GMarkSelect::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4; returns eax]
 *   0x0016F150  sub_0016F150                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000EEEE0  (edi: the object; eax: it) GSelect's constructor: the base
 * (0xD7C60), its vtable 0x2115AC (a live object with +0x64 counts into
 * 0x2F6780), the vtable 0x213B34, the render node +0xB0 (0xDA8E0) and,
 * unless loading a save: a marker already attached (+0xA8) destroys
 * itself; otherwise +0x90 takes +0x8C, the node gets no renderer, the
 * marker angle +0xF2 is the heading +0x84 turned half round, the node's
 * transform is +0x120, the marker joins the node's object list once
 * (+0x4C, links +0x6C, back +0x68) and the node is refreshed (0xDA9E0). */
void sub_000EEEE0(void)
{
    avpe_verify_enter(0x000EEEE0);
    const uint32_t self = reg(EDI), oEbx = g_ebx, oEsi = g_esi;
    {
        GuestPush s{g_ebx, g_esi};
        g_esi = self;
        gcall_at(0x000EEEE9, 0x000D7C60, 0, {}, regs().set(ESI, self));
        g_ebx = 0;
        m32(self) = 0x002115AC;
        if (!m32(0x0026B410) && m32(self + 0x64))
            m32(0x002F6780) = m32(0x002F6780) + 1;
        const uint32_t node = self + 0xB0;
        g_esi = node;
        m32(self) = 0x00213B34;
        gcall_at(0x000EEF18, 0x000DA8E0, 0, {}, regs().set(ECX, node));
        if (!m32(0x0026B410)) {
            if (m32(self + 0xA8)) {
                gcall_at(0x000EEF2F, 0x000D6E60, 0, {}, regs().set(ECX, self));
            } else {
                if (m32(self + 0x8C))
                    m32(self + 0x90) = m32(self + 0x8C);
                m32(self + 0xAC) = 0;
                uint32_t eax = gcall_at(0x000EEF51, 0x000DAAF0, 8, {0, 0}, regs().set(ESI, node).set(EAX, m32(self + 0x8C)));
                eax = (eax & ~0xFFFFu) | (uint16_t)(m16(self + 0x84) + 0x8000);
                m16(self + 0xF2) = (uint16_t)eax;
                g_ecx = self + 0x120;
                m32(node + 8) = self + 0x120;
                m32(node + 0xC) = 0; m32(node + 0x18) = 0; m32(node + 0x10) = 0;
                bool in = false;
                for (uint32_t o = m32(node + 0x4C); o; o = m32(o + 0x6C))
                    if (o == self) { in = true; break; }
                if (!in) {
                    m32(self + 0x68) = node;
                    g_edx = m32(node + 0x4C);
                    m32(self + 0x6C) = g_edx;
                    m32(node + 0x4C) = self;
                }
                gcall_at(0x000EEF9C, 0x000DA9E0, 0, {}, regs().set(ESI, node));
            }
        }
    }
    g_ebx = oEbx; g_esi = oEsi;
    ret(self, 0);
    avpe_verify_exit(0x000EEEE0);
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
/* 0x000EF070  Render__11GMarkSelectFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000EF070(void)
{
    avpe_verify_enter(0x000EF070);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x1C;
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = ecx;
    ecx = MEM32(edi + 0xA8);
    ebp = MEM32(edi + 0xAC);
    if (ecx != 0) goto loc_000EF08F; /* jne: not equal / not zero */

    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x000EF070); return; } /* ret */

loc_000EF08F: ;
    eax = MEM32(0x2F67F8);
    PUSH32(esp, esi);
    esi = 1;
    if (eax == 0) goto loc_000EF11D; /* je: equal / zero */

    fp_push(MEMF(edi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EF11D; /* jne: not equal / not zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000EF0B6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000EF0B3u); } /* indirect call */
    }

    edx = MEM32(eax + 4);
    ecx = MEM32(eax);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x24) = eax;
    eax = MEM32(0x2F67F8);
    edx = esp + 0x1C;
    MEM32(esp + 0x1C) = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EF0D8u); RECOMP_ICALL_SAFE(0x000EBF30u, _icall_esp); /* ReadFOW__11GFOWManagerFR7CVector */ /* manual call 0x000EBF30 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EF0F1; /* jp: parity */

    esi = 0; /* xor self */
    fp_pop(); /* fstp st(0) */
    MEM32(edi + 0xAC) = esi;
    goto loc_000EF11D;

loc_000EF0F1: ;
    fp_push(MEMF(edi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EF11B; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EF11D; /* jp: parity */

    esi = 0; /* xor self */
    MEM32(edi + 0xAC) = esi;
    goto loc_000EF11D;

loc_000EF11B: ;
    fp_pop(); /* fstp st(0) */

loc_000EF11D: ;
    ecx = MEM32(0x2F6830);
    if (ecx == 0) goto loc_000EF2B4; /* je: equal / zero */

    if (esi == 0) goto loc_000EF2B4; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000EF138u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000EF135u); } /* indirect call */
    }

    fp_push(MEMF(edi + 0x74)); /* fld float */
    ecx = MEM32(eax);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x24) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    esi = 0; /* xor self */
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x20) = edx;
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EF172; /* je: equal / zero */

    fp_push(MEMF(edi + 0x78)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EF250; /* jne: not equal / not zero */

loc_000EF172: ;
    ecx = MEM32(edi + 0xA8);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000EF17Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000EF17Au); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x10) = ecx;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    MEM32(esp + 0x14) = edx;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(esp + 0x18) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000EF1E8; /* jp: parity */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000EF1E8; /* jp: parity */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000EF1E8; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x252028)); /* fld float */

loc_000EF1E8: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x78)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EF22D; /* jne: not equal / not zero */

    fp_push(MEMF(edi + 0x78)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EF22D; /* jp: parity */

    esi = 2;
    goto loc_000EF250;

loc_000EF22D: ;
    fp_push(MEMF(edi + 0x74)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EF250; /* jne: not equal / not zero */

    fp_push(MEMF(edi + 0x74)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EF250; /* jp: parity */

    esi = 1;

loc_000EF250: ;
    ecx = MEM32(edi + esi * 4 + 0x90);
    MEM32(edi + 0xAC) = ecx;
    eax = MEM32(edi + esi * 4 + 0x9C);
    if (eax == 0) goto loc_000EF2B4; /* je: equal / zero */

    edx = ZX16(MEM16(eax));
    ecx = MEM32(edi + 0x80);
    if ((int32_t)edx <= (int32_t)ecx) goto loc_000EF2B4; /* jle: less or equal (signed <=) */

    esi = MEM32(eax + ecx * 4 + 4);
    if (esi == 0) goto loc_000EF2B4; /* je: equal / zero */

    if (((MEM16(esi + 2) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_000EF2B4; /* je: equal / zero */

    PUSH32(esp, ebx);
    ebx = ZX16(MEM16(esi));
    MEM32(esp + 0x10) = ebx;
    if ((int32_t)ebx <= 0) goto loc_000EF2B3; /* jle: less or equal (signed <=) */

    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x7C)); /* fmul dword ptr [edi + 0x7c] */
    PUSH32(esp, 0x000EF29Cu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)eax >= 0) goto loc_000EF2A2; /* jge: greater or equal (signed >=) */

    eax = 0; /* xor self */

loc_000EF2A2: ;
    if ((int32_t)eax < (int32_t)ebx) goto loc_000EF2A9; /* jl: less (signed <) */

    eax = ebx + -1;

loc_000EF2A9: ;
    eax = MEM32(esi + eax * 4 + 4);
    MEM32(edi + 0xAC) = eax;

loc_000EF2B3: ;
    POP32(esp, ebx);

loc_000EF2B4: ;
    eax = MEM32(edi + 0xAC);
    if (eax == ebp) goto loc_000EF2CC; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    esi = edi + 0xB0;
    PUSH32(esp, 0x000EF2CCu); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

loc_000EF2CC: ;
    ecx = MEM32(edi + 0xA8);
    edx = MEM32(0x2F687C);
    eax = MEM32(ecx);
    esi = MEM32(edx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000EF2DFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000EF2DCu); } /* indirect call */
    }

    ecx = MEM32(0x2F687C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(esi + 0x88); PUSH32(esp, 0x000EF2ECu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000EF2E6u); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = edi + 0x120;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = MEM32(edi + 0xAC);
    POP32(esp, esi);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    POP32(esp, edi);
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    POP32(esp, ebp);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x000EF070); return; } /* ret */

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
/* 0x000EF030  Attach__11GMarkSelectFP7GPosRotP10GfsPointer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000EF030(void)
{
    avpe_verify_enter(0x000EF030);

    edx = MEM32(esp + 4);
    eax = ecx;
    MEM32(eax + 0xA8) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000EF041u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    ecx = MEM32(esp + 8);
    MEM32(eax + 0x11C) = ecx;
    esp += 12; { avpe_verify_exit(0x000EF030); return; } /* ret 8 */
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

/* 0x000EEE60  GMarkSelect::Create (generated: tools/classgen.py) */
void sub_000EEE60(void)
{
    avpe_verify_enter(0x000EEE60);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x12C, classgen::CallConstructor{0x000EEEE0, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000EEE60, r);
    ret(r, 12);
    avpe_verify_exit(0x000EEE60);
}

/* 0x000EEEB0  GMarkSelect::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000EEEB0(void)
{
    avpe_verify_enter(0x000EEEB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7500, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000EEEB0);
}

/* 0x000EEFB0  the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000EEFB0(void)
{
    avpe_verify_enter(0x000EEFB0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000EEFB8, 0x000EEFC0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000EEFB0);
}

/* 0x000EEFC0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000EEFC0(void)
{
    avpe_verify_enter(0x000EEFC0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vEEFD2 = 0;
    uint32_t vEEFFC = 0;
    uint32_t vEF00A = 0;
    m32(self) = 0x213B34;   /* GMarkSelect vtable */
    if (!g_ClassTableBuild()) {
        vEEFD2 = m32(self + 0x11C);
        if (vEEFD2) {
            { GuestFrame pushed(4); gcall_at(0x000EEFE1, 0x000F00F0, 0, {}, regs().set(EAX, vEEFD2).set(ECX, self).set(EDI, self)); }
        }
    }
    { GuestFrame pushed(4); gcall_at(0x000EEFEC, 0x000DA940, 0, {}, regs().set(ECX, self + 0xB0).set(EDI, self)); }   /* CRender::~CRender() */
    m32(self) = 0x2115AC;   /* GEffect vtable */
    if (!g_ClassTableBuild()) {
        vEEFFC = m32(self + 0x68);
        if (vEEFFC) {
            { GuestFrame pushed(8); gcall_at(0x000EF00A, 0x000DACF0, 0, {}, regs().set(EDX, self).set(ESI, vEEFFC).set(EDI, self)); }   /* GEffect::~GEffect() */
        }
        vEF00A = m32(self + 0x64);
        m32(self + 0x68) = 0;
        m32(self) = 0x250D54;   /* GObject vtable */
        if (vEF00A) {
            m32(0x2F6780)--;
        }
    } else {
        m32(self) = 0x250D54;   /* GObject vtable */
    }
    if (!g_ClassTableBuild() && !vEF00A) {
        result = 0;
    }
    if (!g_ClassTableBuild() && vEF00A) {
        result = vEF00A;
    }
    if (g_ClassTableBuild()) {
        result = g_ClassTableBuild();
    }
    ret(result, 0);
    avpe_verify_exit(0x000EEFC0);
}

/* 0x000EF030  GMarkSelect::Attach(GPosRot *, GfsPointer *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_000EF030(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000EF030);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    m32(self + 0xA8) = a0;
    uint32_t rEF03C = gcall_at(0x000EF041, 0x000D7360, 0, {}, regs().set(EAX, self).set(ECX, self).set(EDX, a0));
    m32(rEF03C + 0x11C) = a1;
    ret(rEF03C, 8);
    avpe_verify_exit(0x000EF030);
}

/* 0x000EF050  GMarkSelect::Process() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000EF050(void)
{
    avpe_verify_enter(0x000EF050);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vEF050 = m32(self + 0xA8);
    if (!vEF050) {
        m32(self + 0xA8) = m32(self + 0xC);
        result = ((uint32_t)m32(self + 0xC) & 0xFFFFFF00);
    } else {
        result = ((uint32_t)vEF050 & 0xFFFFFF00);
    }
    ret(result, 0);
    avpe_verify_exit(0x000EF050);
}

/* 0x000EF320  GMarkSelect::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000EF320[] = {
    {AVPE_STR(0x00213D7C, "MidDistance"), 4, 1, 0x74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213D70, "FarDistance"), 4, 1, 0x78, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213D64, "AnimPercent"), 4, 1, 0x7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213D58, "TableIndex"), 4, 1, 0x80, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002151FC, "SortModifier"), 4, 1, 0x84, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A250, "FOWMode"), 4, 1, 0x88, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D9D4, "pResource"), 4, 1, 0x8C, AVPE_STR(0x0022B0FC, "CRendResource*")},
    {AVPE_STR(0x00213D4C, "pResources"), 12, 1, 0x90, AVPE_STR(0x0022B0FC, "CRendResource*")},
    {AVPE_STR(0x00213D40, "pAnimTables"), 12, 1, 0x9C, AVPE_STR(0x00213D34, "CAnimTable*")},
    {AVPE_STR(0x00213D28, "pAttachedTo"), 4, 1, 0xA8, AVPE_STR(0x00213D1C, "GPosRot*")},
};
void sub_000EF320(void)
{
    avpe_verify_enter(0x000EF320);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000EF32E, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000EF320);
    ret(n, 4);
    avpe_verify_exit(0x000EF320);
}

/* 0x0016F150  static initialiser: GMarkSelect class id = GObject::AddClassId("GMarkSelect", Create, 0x4008000, ...) */
void sub_0016F150(void)
{
    avpe_verify_enter(0x0016F150);
    m32(0x002F7500) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213D88, "GMarkSelect"), 0x000EEE60, 0x4008000, 0x002CC9F4});
    ret_void(0);
    avpe_verify_exit(0x0016F150);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
