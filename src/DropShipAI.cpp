/* AVPE-INDEX BEGIN
 * DropShipAI.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 4, nearest 2, sinit-class 1
 * 12 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0004EF80  GDropShipAI::ChangePlayer(unsigned short)                [lifted]  [in: ecx; pops 4]
 *   0x0004EFE0  GDropShipAI::Attach(GPosRot *)                           [verified] [in: ecx; pops 4]
 *   0x0004F010  GDropShipAI::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x0004F060  sub_0004F060                                             [verified] [pops 0]
 *   0x0004F070  GDropShipAI::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x0004F0A0  sub_0004F0A0                                             [lifted]  [pops 4; returns eax]
 *   0x0004F200  sub_0004F200                                             [verified] [in: ecx; pops 4]
 *   0x0004F220  sub_0004F220                                             [lifted]  [?]
 *   0x0004F5B0  GDropShipAI::LandHasHills(GUnit *, CVector &, float)     [lifted]  [in: eax,ecx; pops 8]
 *   0x0004F700  sub_0004F700                                             [lifted]  [?]
 *   0x0004F870  sub_0004F870                                             [lifted]  [in: ecx; pops 0]
 *   0x001615B0  sub_001615B0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0004F870  (ecx: a drop ship AI) with the ship (+0x90) in flight
 * (+0xD94): the next leg time +0x8C is set once (now + the ship's 0xD78);
 * past +0x88, with cargo (0xD90) or a passenger (+0x84 +0xD4), 0x4ECD0
 * moves on (eax +0x88, esi the ship; arg +0x8C). */
void sub_0004F870(void)
{
    avpe_verify_enter(0x0004F870);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_esi};
        const uint32_t sh = m32(self + 0x90);
        eax = (g_eax & ~0xFFu) | m8(sh + 0xD94);
        if (m8(sh + 0xD94)) {
            const double now = mf(0x002F689C);
            const uint32_t pt = self + 0x8C;
            g_edx = pt;
            eax = hand::Sw(eax, mf(pt), mf(0x00251FC8));
            if (mf(pt) < mf(0x00251FC8))
                mf(pt) = (float)(now + mf(sh + 0xD78));
            eax = hand::Sw(eax, now, mf(self + 0x88));
            GuestPush s2{g_edi};
            if (now > mf(self + 0x88)) {
                eax = m32(sh + 0xD90);
                bool go = eax != 0;
                if (!go) {
                    eax = m32(self + 0x84);
                    g_ecx = m32(eax + 0xD4);
                    go = g_ecx != 0;
                }
                if (go)
                    eax = gcall_at(0x0004F8DC, 0x0004ECD0, 4, {pt}, regs().set(EAX, self + 0x88).set(EDX, pt).set(ESI, sh).set(EDI, self + 0x88));
            }
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x0004F870);
}
} // extern "C"

#include <cmath>
extern "C" {
/* 0x0004F5B0  GDropShipAI::LandHasHills(GUnit *, CVector &, float) (ecx:
 * the ship, eax: the landing point; ret 8: _, the tolerance): whether the
 * ground at any of the four points a ship radius (+0xD8) away (x -, x +,
 * y +, y -) differs from the point's height by more than the tolerance. */
void sub_0004F5B0(void)
{
    avpe_verify_enter(0x0004F5B0);
    const uint32_t ship = reg(ECX), v = reg(EAX);
    const float tol = argf(1);
    uint32_t eax;
    bool hill = false;
    {
        GuestFrame f(0x14);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x14 - x; };
        m32(E(0x14)) = m32(ship + 0xD8);
        GuestPush s{g_ebx, g_esi};
        m32(E(0x10)) = m32(v + 8);
        GuestPush s2{g_edi};
        const uint32_t world = m32(0x002F6880);
        const Regs R = regs().set(ESI, v).set(EDI, world);
        for (int k = 0; k < 4 && !hill; k++) {
            uint32_t px = m32(v), py = m32(v + 4);
            const uint32_t T = k < 2 ? E(0xC) : E(0x8);
            m32(T) = k < 2 ? px : py;
            const double base = mf(T), r = mf(E(0x14));
            mf(T) = (float)((k == 0 || k == 3) ? base - r : base + r);
            if (k < 2)
                px = m32(T);
            else
                py = m32(T);
            const uint32_t z = m32(v + 8);
            gcall(0x000DB250, 16, {world, px, py, z},
                  Regs(R).set(EAX, py).set(ECX, z).set(EDX, g_esp - 12).set(EBX, px));
            const double d = std::fabs(fpop() - mf(E(0x10)));
            eax = hand::Sw(g_eax, d, tol);
            hill = d > tol;
        }
    }
    ret((eax & ~0xFFu) | (hill ? 1 : 0), 8);
    avpe_verify_exit(0x0004F5B0);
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
/* 0x0004EF80  ChangePlayer__11GDropShipAIFUs
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004EF80(void)
{
    avpe_verify_enter(0x0004EF80);

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    esi = MEM32(edi + 8);
    MEM16(edi + 0x18) = LO16(ebx);
    if (esi == 0) goto loc_0004EFA3; /* je: equal / zero */

loc_0004EF94: ;
    eax = MEM32(esi);
    PUSH32(esp, ebx);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x24); PUSH32(esp, 0x0004EF9Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EF99u); } /* indirect call */
    }

    esi = MEM32(esi + 0x10);
    if (esi != 0) goto loc_0004EF94; /* jne: not equal / not zero */

loc_0004EFA3: ;
    eax = MEM32(edi + 0x18);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_0004EFC5; /* jae: above or equal (unsigned >=) */

    edx = MEM32(0x2F6AE4);
    ecx = ZX16(LO16(eax));
    eax = MEM32(edx + ecx * 4 + 0x74);
    MEM32(edi + 0x84) = eax;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x0004EF80); return; } /* ret 4 */

loc_0004EFC5: ;
    eax = 0; /* xor self */
    MEM32(edi + 0x84) = eax;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x0004EF80); return; } /* ret 4 */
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
/* 0x0004F0A0  sub_0004F0A0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004F0A0(void)
{
    avpe_verify_enter(0x0004F0A0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004F0AFu); RECOMP_ICALL_SAFE(0x0007E210u, _icall_esp); /* __ct__9GObjectAIFv */ /* manual call 0x0007E210 */
    }

    eax = MEM32(0x26B410);
    MEM32(ebp) = 0x246DF4;
    if (eax == 0) goto loc_0004F182; /* je: equal / zero */

    ecx = MEM32(ebp + 0x78);
    if (ecx == 0) goto loc_0004F0CF; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0004F0CFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004F0CCu); } /* indirect call */
    }

loc_0004F0CF: ;
    edi = MEM32(0x2FFDB4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004F0DAu); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_0004F0F6; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = 0;
    edx = eax;
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x0004F0F2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004F0EFu); } /* indirect call */
    }

    ebx = eax;
    goto loc_0004F0F8;

loc_0004F0F6: ;
    ebx = 0; /* xor self */

loc_0004F0F8: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x24863C); /* "InitState" */
    PUSH32(esp, 1);
    PUSH32(esp, 0x11110);
    PUSH32(esp, ebx);
    eax = 0x4DE40;
    ecx = 0x4DDF0;
    MEM32(ebp + 0x78) = ebx;
    PUSH32(esp, 0x0004F117u); RECOMP_ICALL_SAFE(0x000E0A20u, _icall_esp); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */ /* manual call 0x000E0A20 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x251C58); /* "IdleState" */
    PUSH32(esp, 0xCD);
    PUSH32(esp, 0x4F870);
    PUSH32(esp, ebx);
    eax = 0x4F220;
    ecx = 0x11110;
    PUSH32(esp, 0x0004F136u); RECOMP_ICALL_SAFE(0x000E0A20u, _icall_esp); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */ /* manual call 0x000E0A20 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x246FF4); /* "LandState" */
    PUSH32(esp, 0xCD);
    PUSH32(esp, 0x11110);
    PUSH32(esp, ebx);
    eax = 0x4F700;
    ecx = 0x4F870;
    PUSH32(esp, 0x0004F155u); RECOMP_ICALL_SAFE(0x000E0A20u, _icall_esp); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */ /* manual call 0x000E0A20 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x246FE4); /* "TakeOffState" */
    PUSH32(esp, 0xCD);
    PUSH32(esp, 0x11110);
    PUSH32(esp, ebx);
    eax = 0x4F200;
    ecx = 0x11110;
    PUSH32(esp, 0x0004F174u); RECOMP_ICALL_SAFE(0x000E0A20u, _icall_esp); /* TransitionCondition__11GStateTableFM7GObjectFPCvPv_vM7GObjectFPCvPvb_bM7GObjectFPCvPv_vUcPc */ /* manual call 0x000E0A20 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004F179u); RECOMP_ICALL_SAFE(0x000E09A0u, _icall_esp); /* SetTable__11GStateTableFv */ /* manual call 0x000E09A0 */
    }

    eax = ebp;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x0004F0A0); return; } /* ret 4 */

loc_0004F182: ;
    eax = MEM32(ebp + 0x78);
    if (eax != 0) goto loc_0004F1B3; /* jne: not equal / not zero */

    edi = MEM32(0x2FFDB4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004F194u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_0004F1AE; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = 0;
    edx = eax;
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x0004F1ACu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004F1A9u); } /* indirect call */
    }

    goto loc_0004F1B0;

loc_0004F1AE: ;
    eax = 0; /* xor self */

loc_0004F1B0: ;
    MEM32(ebp + 0x78) = eax;

loc_0004F1B3: ;
    esi = MEM32(ebp + 0x78);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004F1BBu); RECOMP_ICALL_SAFE(0x000E0950u, _icall_esp); /* GetRegisteredTable__11GStateTableFv */ /* manual call 0x000E0950 */
    }

    ecx = MEM32(ebp + 0x78);
    edx = 0x844BA087u;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004F1C8u); RECOMP_ICALL_SAFE(0x000E0B90u, _icall_esp); /* SetState__11GStateTableFUi */ /* manual call 0x000E0B90 */
    }

    eax = MEM32(ebp + 0x18);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_0004F1ED; /* jae: above or equal (unsigned >=) */

    edx = MEM32(0x2F6AE4);
    ecx = ZX16(LO16(eax));
    eax = MEM32(edx + ecx * 4 + 0x74);
    MEM32(ebp + 0x84) = eax;
    eax = ebp;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x0004F0A0); return; } /* ret 4 */

loc_0004F1ED: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    MEM32(ebp + 0x84) = eax;
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x0004F0A0); return; } /* ret 4 */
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
/* 0x0004F220  sub_0004F220
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_0004F220(void)
{
    avpe_verify_enter(0x0004F220);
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

    esp = esp - 0x38;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x84);
    ecx = MEM32(eax + 0xE4);
    MEM32(esp + 0xC) = ecx;
    edx = ecx;
    ecx = MEM32(0x2F689C);
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(eax + 0xE8);
    edx = edx >> 0x10;
    ebp = MEM32(edx * 4 + 0x289E40);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    if (ecx != ebx) goto loc_0004F267; /* jne: not equal / not zero */

    if (MEM32(eax + 0xD4) == ebx) goto loc_0004F2EF; /* je: equal / zero */

loc_0004F267: ;
    fp_push(MEMF(eax + 0xF4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FC8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fc8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004F2EF; /* jp: parity */

    eax = MEM32(esi + 0x90);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0xD70)); /* fadd dword ptr [eax + 0xd70] */
    MEMF(eax + 0xD8C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esi + 0x90);
    ecx = MEM32(edx + 0xD8C);
    eax = MEM32(esi + 0x84);
    MEM32(eax + 0xF4) = ecx;
    edx = MEM32(esi + 0x84);
    eax = MEM32(esi + 0x90);
    ecx = MEM32(edx + 0xE8);
    MEM32(eax + 0xD90) = ecx;
    eax = MEM32(esi + 0x90);
    if (((MEM8(eax + 0x66) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0004F2E3; /* jne: not equal / not zero */

    MEM8(eax + 0x66) = 1;
    MEM8(eax + 0x64) = 1;
    eax = MEM32(eax + 0xEC);
    if (eax == ebx) goto loc_0004F2E3; /* je: equal / zero */

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x0004F2E3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004F2E1u); } /* indirect call */
    }

loc_0004F2E3: ;
    MEM32(esi + 0xA8) = ebx;
    MEM32(esi + 0xAC) = ebx;

loc_0004F2EF: ;
    ecx = MEM32(esi + 0x90);
    if (MEM32(ecx + 0xD90) != ebx) goto loc_0004F30F; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x84);
    if (MEM32(eax + 0xD4) == ebx) goto loc_0004F51A; /* je: equal / zero */

loc_0004F30F: ;
    edx = MEM32(esi + 0x84);
    fp_push(MEMF(edx + 0xF4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FC8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fc8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0004F51A; /* jne: not equal / not zero */

    fp_push(MEMF(ecx + 0xD8C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004F51A; /* jp: parity */

    fp_push(MEMF(esi + 0xA8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0004F36A; /* jnp: not parity */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xA8)); /* fsub dword ptr [esi + 0xa8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xAC)); /* fadd dword ptr [esi + 0xac] */
    MEMF(esi + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004F36A: ;
    fp_push(MEMF(esi + 0xAC)); /* fld float */
    eax = MEM32(esp + 0x10);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x3065FC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x3065fc] */
    MEM32(esi + 0xA8) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0004F51A; /* jne: not equal / not zero */

    edi = esi + 0x34;
    edi = edi;

loc_0004F390: ;
    ecx = MEM32(esi + 0x90);
    eax = MEM32(ecx + 0xD98);
    edx = MEM32(esi + 0x84);
    if (MEM32(edx + 0xE4) == eax) goto loc_0004F3E1; /* je: equal / zero */

    MEM32(esp + 0x10) = eax;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    if (eax == ebx) goto loc_0004F3C2; /* je: equal / zero */

    MEM8(eax + 0x270) = LO8(ebx);

loc_0004F3C2: ;
    ecx = MEM32(esi + 0x84);
    edx = MEM32(esi + 0x90);
    eax = MEM32(ecx + 0xE4);
    MEM32(edx + 0xD98) = eax;
    MEM8(ebp + 0x270) = 1;

loc_0004F3E1: ;
    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0004F3E9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004F3E6u); } /* indirect call */
    }

    fp_push(MEMF(esi + 0xA0)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    edx = MEM32(eax);
    ecx = edi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    eax = MEM32(0x2F6AE4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    ecx = 0; /* xor self */
    edx = edi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xA4)); /* fmul dword ptr [esi + 0xa4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(edi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xA0)); /* fld float */
    fp_top() = cos(fp_top()); /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xA4)); /* fmul dword ptr [esi + 0xa4] */
    fp_top() = RECOMP_FP_PC(MEMF(esi + 0x38) - fp_top()); /* fsubr dword ptr [esi + 0x38] */
    MEMF(esi + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0004F434u); RECOMP_ICALL_SAFE(0x000DBE80u, _icall_esp); /* ClipToWorld__8GfsWorldFR7CVectorfP13LocationEntry */ /* manual call 0x000DBE80 */
    }

    ecx = MEM32(esi + 0x90);
    eax = MEM32(0x2CC2F8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 2);
    PUSH32(esp, ecx);
    edx = esp + 0x20;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = edi;
    PUSH32(esp, 0x0004F450u); RECOMP_ICALL_SAFE(0x000DD560u, _icall_esp); /* manual call 0x000DD560 */
    }

    if (MEM32(eax) != ebx) goto loc_0004F489; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x90);
    edx = MEM32(0x2CC2F8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = edi;
    PUSH32(esp, 0x0004F46Au); RECOMP_ICALL_SAFE(0x000DD880u, _icall_esp); /* BlockedByTerrain__11GSectionMgrFP9GPhysicalRC7CVectorb */ /* manual call 0x000DD880 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004F489; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x90);
    PUSH32(esp, 0x3FC00000);
    PUSH32(esp, esi);
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004F481u); RECOMP_ICALL_SAFE(0x0004F5B0u, _icall_esp); /* LandHasHills__11GDropShipAIFP5GUnitR7CVectorf */ /* manual call 0x0004F5B0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004F540; /* je: equal / zero */

loc_0004F489: ;
    fp_push(MEMF(0x206E6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xA0)); /* fadd dword ptr [esi + 0xa0] */
    MEMF(esi + 0xA0) = (float)fp_top(); /* fst */
    fp_push(MEMF(esi + 0xA4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0004F4B9; /* jp: parity */

    eax = MEM32(0x206E70);
    MEM32(esi + 0xA4) = eax;

loc_0004F4B9: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206E84)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206e84] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0004F4DE; /* jne: not equal / not zero */

    fp_push(MEMF(0x206E70)); /* fld float */
    MEM32(esi + 0xA0) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xA4)); /* fadd dword ptr [esi + 0xa4] */
    MEMF(esi + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004F4DE: ;
    fp_push(MEMF(esi + 0xA4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206E74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206e74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0004F526; /* je: equal / zero */

    fp_push(MEMF(esi + 0xAC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x3065FC)); /* fsub dword ptr [0x3065fc] */
    MEMF(esi + 0xAC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xAC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x3065FC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x3065fc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0004F390; /* je: equal / zero */

loc_0004F51A: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x38;
    esp += 8; { avpe_verify_exit(0x0004F220); return; } /* ret 4 */

loc_0004F526: ;
    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0004F52Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004F52Bu); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = edi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;

loc_0004F540: ;
    ecx = MEM32(esi + 0x90);
    MEM32(esi + 0x88) = ebx;
    MEM32(ecx + 0xD88) = ebx;
    edx = MEM32(esi + 0x90);
    ecx = MEM32(edi);
    MEM32(esp + 0x1C) = ebx;
    MEM32(esi + 0xA0) = ebx;
    MEM32(esi + 0xA4) = ebx;
    MEM32(esp + 0x18) = 0x31;
    MEM8(esp + 0x20) = 5;
    eax = MEM32(edx + 0x18);
    edx = MEM32(edi + 4);
    MEM32(esp + 0x28) = ecx;
    ecx = MEM32(0x2F6858);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(edi + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    edi = esp + 0x20;
    MEM32(esp + 0x34) = edx;
    MEM32(esp + 0x38) = eax;
    PUSH32(esp, 0x0004F5A1u); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = esp + 0x38;
    esp += 8; { avpe_verify_exit(0x0004F220); return; } /* ret 4 */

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

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x0004F700  sub_0004F700
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_0004F700(void)
{
    avpe_verify_enter(0x0004F700);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x40;
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x84);
    if (eax == 0) goto loc_0004F859; /* je: equal / zero */

    ecx = MEM32(edi + 0x90);
    edx = MEM32(ecx + 0xD90);
    if (edx != 0) goto loc_0004F859; /* jne: not equal / not zero */

    ecx = MEM32(eax + 0xD4);
    if (ecx != 0) goto loc_0004F859; /* jne: not equal / not zero */

    fp_push(MEMF(edi + 0x8C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004F859; /* jp: parity */

    eax = MEM32(edi + 0x18);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) != ((1 & 0xFFFFu))) goto loc_0004F7FF; /* jne: not equal / not zero */

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    esi = 0x246FCC; /* "ShipmentArrived_String" */
    ebx = esp + 0x10;
    PUSH32(esp, 0x0004F76Cu); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    edx = MEM32(esp + 0xC);
    eax = MEM32(edx);
    ecx = MEM32(0x2F6914);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0004F77Fu); RECOMP_ICALL_SAFE(0x000C01E0u, _icall_esp); /* Print__21GScrollingTextManagerFPCc */ /* manual call 0x000C01E0 */
    }

    ecx = MEM32(edi + 0x90);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0004F78Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004F787u); } /* indirect call */
    }

    edx = MEM32(eax + 4);
    ecx = MEM32(eax);
    eax = MEM32(eax + 8);
    ebx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    MEM32(esp + 0x18) = edx;
    edx = MEM32(0x2F6990);
    MEM32(esp + 0x1C) = eax;
    PUSH32(esp, 1);
    eax = esp + 0x18;
    MEM32(esp + 0x18) = ecx;
    PUSH32(esp, 0x0004F7B2u); RECOMP_ICALL_SAFE(0x00076010u, _icall_esp); /* SetBattleEvent__8GMiniMapFP7CVectorbi */ /* manual call 0x00076010 */
    }

    ecx = MEM32(edi + 0x90);
    edx = MEM32(0x2F6834);
    ecx = MEM32(ecx + 0xDB8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    esi = esp + 0x14;
    PUSH32(esp, 0x0004F7CFu); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    eax = MEM32(edi + 0x90);
    ecx = MEM32(eax + 0xD98);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    MEM8(eax + 0x270) = LO8(ebx);
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(edi + 0x90);
    POP32(esp, esi);
    MEM32(ecx + 0xD98) = ebx;
    POP32(esp, ebx);

loc_0004F7FF: ;
    edx = MEM32(edi + 0x90);
    ecx = MEM32(0x206A88);
    MEM32(esp + 0x18) = 0;
    MEM32(esp + 0x14) = 0x31;
    MEM8(esp + 0x1C) = 5;
    eax = MEM32(edx + 0x18);
    edx = MEM32(0x206A8C);
    MEM32(esp + 0x24) = ecx;
    ecx = MEM32(0x2F6858);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(0x206A90);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    edi = esp + 0x1C;
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x34) = eax;
    PUSH32(esp, 0x0004F850u); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    esp = esp + 0x40;
    esp += 8; { avpe_verify_exit(0x0004F700); return; } /* ret 4 */

loc_0004F859: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    esp = esp + 0x40;
    esp += 8; { avpe_verify_exit(0x0004F700); return; } /* ret 4 */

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

/* 0x0004EFE0  GDropShipAI::Attach(GPosRot *): the same code as its twins in notes/twins.md row 72 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0004EFE0(void)
{
    avpe_verify_enter(0x0004EFE0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r4EFFD = 0;
    { GuestFrame pushed(8); gcall_at(0x0004EFEE, 0x0007E2D0, 4, {a0}, regs().set(ECX, self).set(ESI, self)); }   /* GObjectAI::Attach(GPosRot *) */
    { GuestFrame pushed(8); r4EFFD = gcall_at(0x0004F002, 0x001474DA, 0, {a0, 0, 0x27E72C, 0x284420, 0}, regs().set(ECX, self).set(ESI, self)); }
    m32(self + 0x90) = r4EFFD;
    ret(r4EFFD, 4);
    avpe_verify_exit(0x0004EFE0);
}

/* 0x0004F010  GDropShipAI::Create (generated: tools/classgen.py) */
void sub_0004F010(void)
{
    avpe_verify_enter(0x0004F010);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xB0, classgen::CallConstructor{0x0004F0A0, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x0004F010, r);
    ret(r, 12);
    avpe_verify_exit(0x0004F010);
}

/* 0x0004F060  returns GObjectAI's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0004F060(void)
{
    avpe_verify_enter(0x0004F060);
    ret(m32(0x00305528), 0);
    avpe_verify_exit(0x0004F060);
}

/* 0x0004F070  GDropShipAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0004F070(void)
{
    avpe_verify_enter(0x0004F070);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306604, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x0004F070);
}

/* 0x0004F200  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0004F200(void)
{
    avpe_verify_enter(0x0004F200);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v4F206 = m8(m32(self + 0x90) + 0xD94);
    if (!v4F206) {
        result = (((uint32_t)m32(self + 0x90) & 0xFFFFFF00) | (uint8_t)1);
    } else {
        result = (((uint32_t)m32(self + 0x90) & 0xFFFFFF00) | (uint8_t)0);
    }
    ret(result, 4);
    avpe_verify_exit(0x0004F200);
}

/* 0x001615B0  static initialiser: GDropShipAI class id = GObject::AddClassId("GDropShipAI", Create, 0x80008000, ...) */
void sub_001615B0(void)
{
    avpe_verify_enter(0x001615B0);
    m32(0x00306604) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00247000, "GDropShipAI"), 0x0004F010, 0x80008000, 0x002887C4});
    ret_void(0);
    avpe_verify_exit(0x001615B0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
