/* AVPE-INDEX BEGIN
 * OmniPlasmaCaster.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, filled-xbox 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000D07A0  GOmniPlasmaCaster::IsWeaponLockedOn()                    [verified] [in: ecx; pops 0]
 *   0x000D07B0  GOmniPlasmaCaster::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x000D0800  GOmniPlasmaCaster::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x000D0830  sub_000D0830                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000D0920  GOmniPlasmaCaster::OnPermanentSuspension()               [lifted]  [in: ecx; pops 0]
 *   0x000D09A0  GOmniPlasmaCaster::GetFrameAlignedBeamEndPoints(unsigned [lifted]  [in: ecx; pops 12]
 *   0x000D0BF0  GOmniPlasmaCaster::SpecifyEditable(EditableInfo * &)     [verified] [in: eax; pops 4]
 *   0x000D0C60  GOmniPlasmaCaster::Process()                             [lifted]  [in: ecx; pops 0]
 *   0x0016D430  sub_0016D430                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D0920  GOmniPlasmaCaster::OnPermanentSuspension (ecx): drops the
 * target (+0x54C), resets +0x53C / +0x544 to FLT_MAX and ends its three
 * beams (+0x550..; GBeam::SetLifetime(end, end - start)). */
void sub_000D0920(void)
{
    avpe_verify_enter(0x000D0920);
    const uint32_t self = reg(ECX);
    {
        GuestPush s{g_ecx};
        const uint32_t L = g_esp;
        if (m32(self + 0x54C))
            m32(self + 0x54C) = 0;
        g_eax = 0x7F7FFFFF;
        GuestPush s2{g_esi};
        m32(self + 0x53C) = g_eax;
        m32(self + 0x544) = g_eax;
        if (m32(self + 0x550)) {
            GuestPush s3{g_edi};
            for (int k = 0; k < 3; k++) {
                const uint32_t p = self + 0x550 + 4 * k;
                const uint32_t b = m32(p);
                const uint32_t v = m32(b + 0x18C);
                m32(L) = v;
                const float d = (float)((double)mf(L) - mf(b + 0x194));
                gcall_at(0x000D0982, 0x0011B1A0, 8, {v, hand::Fb(d)}, regs().set(EAX, v).set(ECX, b).set(EDX, v).set(ESI, p).set(EDI, 3 - k));
                m32(p) = 0;
            }
        }
    }
    ret_void(0);
    avpe_verify_exit(0x000D0920);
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
/* 0x000D0830  sub_000D0830
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D0830(void)
{
    avpe_verify_enter(0x000D0830);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D083Bu); RECOMP_ICALL_SAFE(0x000C85E0u, _icall_esp); /* manual call 0x000C85E0 */
    }

    eax = MEM32(0x26B410);
    MEM8(esi + 0x358) = 1;
    MEM32(esi) = 0x21CDAC;
    if (eax != 0) goto loc_000D0910; /* jne: not equal / not zero */

    eax = 0x7F7FFFFF;
    MEM32(esi + 0x53C) = eax;
    MEM32(esi + 0x540) = eax;
    MEM32(esi + 0x544) = eax;
    ebx = 0; /* xor self */
    ebp = esi + 0x550;
    goto loc_000D0880;

loc_000D0880: ;
    edx = MEM32(0x2C9E40);
    ecx = MEM32(edx + 4);
    edi = MEM32(esi + 0x530);
    eax = 0; /* xor self */
    ecx--;
    MEM32(esp + 0xC) = ecx;

loc_000D0896: ;
    if ((int32_t)eax > (int32_t)MEM32(esp + 0xC)) goto loc_000D08A7; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000D08A7; /* jl: less (signed <) */

    ecx = MEM32(edx);
    ecx = ecx + eax * 4;
    goto loc_000D08AA;

loc_000D08A7: ;
    ecx = edx + 0xC;

loc_000D08AA: ;
    edx = MEM32(ecx);
    if (edx == 0) goto loc_000D08DA; /* je: equal / zero */

    ecx = MEM32(edi + 4);
    if (MEM32(edx) == ecx) goto loc_000D08C0; /* je: equal / zero */

    edx = MEM32(0x2C9E40);
    eax++;
    goto loc_000D0896;

loc_000D08C0: ;
    if (edx == 0) goto loc_000D08DA; /* je: equal / zero */

    eax = MEM32(edi + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = esp;
    ecx = esi;
    MEM32(eax) = 0;
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x000D08D8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D08D5u); } /* indirect call */
    }

    goto loc_000D08DC;

loc_000D08DA: ;
    eax = 0; /* xor self */

loc_000D08DC: ;
    edx = MEM32(edi + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    MEM32(eax + 0x1C) = edx;
    PUSH32(esp, 0x7F7FFFFF);
    ecx = eax;
    MEM32(ebp) = eax;
    PUSH32(esp, 0x000D08F3u); RECOMP_ICALL_SAFE(0x0011B1A0u, _icall_esp); /* SetLifetime__5GBeamFff */ /* manual call 0x0011B1A0 */
    }

    eax = MEM32(esi + 0x18);
    ecx = MEM32(ebp);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x88); PUSH32(esp, 0x000D0903u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D08FDu); } /* indirect call */
    }

    ebx++;
    ebp = ebp + 4;
    if ((int32_t)ebx < 3) goto loc_000D0880; /* jl: less (signed <) */

loc_000D0910: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    eax = esi;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000D0830); return; } /* ret */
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
/* 0x000D09A0  GetFrameAlignedBeamEndPoints__17GOmniPlasmaCasterFUiR7CVectorR7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D09A0(void)
{
    avpe_verify_enter(0x000D09A0);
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

    esp = esp - 0x28;
    PUSH32(esp, ebx);
    ebx = ecx;
    eax = MEM32(ebx);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000D09ACu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D09A9u); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206F8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206f8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000D09FE; /* jp: parity */

    edx = MEM32(0x304EDC);
    ecx = MEM32(esp + 0x38);
    MEM32(ecx) = edx;
    eax = MEM32(0x304EE0);
    MEM32(ecx + 4) = eax;
    edx = MEM32(0x304EE4);
    eax = MEM32(esp + 0x3C);
    MEM32(ecx + 8) = edx;
    ecx = MEM32(0x304EDC);
    MEM32(eax) = ecx;
    edx = MEM32(0x304EE0);
    MEM32(eax + 4) = edx;
    ecx = MEM32(0x304EE4);
    POP32(esp, edi);
    MEM32(eax + 8) = ecx;
    POP32(esp, ebx);
    esp = esp + 0x28;
    esp += 16; { avpe_verify_exit(0x000D09A0); return; } /* ret 12 */

loc_000D09FE: ;
    edx = MEM32(esp + 0x34);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x40);
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    esi = ebp;
    MEM32(esp + 0x18) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0A16u); RECOMP_ICALL_SAFE(0x000C8C70u, _icall_esp); /* GetAttackPos__7GWeaponFR7CVectori */ /* manual call 0x000C8C70 */
    }

    eax = MEM32(ebx + 0xDC);
    ecx = eax;
    ecx = ecx >> 0x10;
    esi = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x44) = eax;
    if (esi != 0) goto loc_000D0A5E; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x10);
    eax = MEM32(ebx + edx * 4 + 0x550);
    if (eax == 0) goto loc_000D0A54; /* je: equal / zero */

loc_000D0A3F: ;
    ecx = MEM32(ebp);
    eax = MEM32(esp + 0x40);
    MEM32(eax) = ecx;
    edx = MEM32(ebp + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ebp + 8);
    MEM32(eax + 8) = ecx;

loc_000D0A54: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, ebx);
    esp = esp + 0x28;
    esp += 16; { avpe_verify_exit(0x000D09A0); return; } /* ret 12 */

loc_000D0A5E: ;
    edx = MEM32(0x2F689C);
    MEM32(esp + 0x44) = edx;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x544)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x544] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000D0A8C; /* jne: not equal / not zero */

    edi = MEM32(esp + 0x40);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0A82u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, edi);
    POP32(esp, ebx);
    esp = esp + 0x28;
    esp += 16; { avpe_verify_exit(0x000D09A0); return; } /* ret 12 */

loc_000D0A8C: ;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x540)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x540] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000D0B60; /* jne: not equal / not zero */

    edi = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0AAAu); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    edi = MEM32(esp + 0x40);
    eax = MEM32(esi);
    PUSH32(esp, edi);
    ecx = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x15C); PUSH32(esp, 0x000D0ABEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D0AB8u); } /* indirect call */
    }

    ecx = esp + 0x20;
    eax = esp + 0x14;
    edx = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0ACDu); RECOMP_ICALL_SAFE(0x00027420u, _icall_esp); /* manual call 0x00027420 */
    }

    ecx = 0x206A88;
    edx = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0ADBu); RECOMP_ICALL_SAFE(0x00049520u, _icall_esp); /* manual call 0x00049520 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D0A54; /* je: equal / zero */

    eax = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0AECu); RECOMP_ICALL_SAFE(0x000273D0u, _icall_esp); /* manual call 0x000273D0 */
    }

    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x540)); /* fsub dword ptr [ebx + 0x540] */
    eax = esp + 0x14;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x548)); /* fmul dword ptr [ebx + 0x548] */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0B11u); RECOMP_ICALL_SAFE(0x00027360u, _icall_esp); /* manual call 0x00027360 */
    }

    edx = esp + 0x20;

loc_000D0B15: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    ecx = esp + 0x14;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    eax = esp + 0x2C;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x40)); /* fmul dword ptr [esp + 0x40] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0B46u); RECOMP_ICALL_SAFE(0x0002AC70u, _icall_esp); /* manual call 0x0002AC70 */
    }

    edx = MEM32(eax);
    MEM32(edi) = edx;
    ecx = MEM32(eax + 4);
    MEM32(edi + 4) = ecx;
    edx = MEM32(eax + 8);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(edi + 8) = edx;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp = esp + 0x28;
    esp += 16; { avpe_verify_exit(0x000D09A0); return; } /* ret 12 */

loc_000D0B60: ;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x53C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x53c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000D0A3F; /* jne: not equal / not zero */

    edi = esp + 0x2C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0B7Eu); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    edi = MEM32(esp + 0x40);
    eax = MEM32(esi);
    PUSH32(esp, edi);
    ecx = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x15C); PUSH32(esp, 0x000D0B92u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D0B8Cu); } /* indirect call */
    }

    ecx = ebp;
    eax = esp + 0x14;
    edx = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0B9Fu); RECOMP_ICALL_SAFE(0x00027420u, _icall_esp); /* manual call 0x00027420 */
    }

    ecx = 0x206A88;
    edx = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0BADu); RECOMP_ICALL_SAFE(0x00049520u, _icall_esp); /* manual call 0x00049520 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D0A54; /* je: equal / zero */

    eax = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0BBEu); RECOMP_ICALL_SAFE(0x000273D0u, _icall_esp); /* manual call 0x000273D0 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x206AFC)); /* fsub dword ptr [0x206afc] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    eax = esp + 0x14;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x53C)); /* fsub dword ptr [ebx + 0x53c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x548)); /* fmul dword ptr [ebx + 0x548] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206AFC)); /* fadd dword ptr [0x206afc] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0BE9u); RECOMP_ICALL_SAFE(0x00027360u, _icall_esp); /* manual call 0x00027360 */
    }

    edx = ebp;
    goto loc_000D0B15;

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
/* 0x000D0C60  Process__17GOmniPlasmaCasterFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D0C60(void)
{
    avpe_verify_enter(0x000D0C60);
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

    esp = esp - 0x18;
    PUSH32(esp, edi);
    edi = ecx;
    SET_LO8(eax, MEM8(edi + 0x520));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D0C77; /* je: equal / zero */

    SET_LO8(eax, 1);
    POP32(esp, edi);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x000D0C60); return; } /* ret */

loc_000D0C77: ;
    edx = MEM32(0x2F689C);
    eax = MEM32(edi + 0xDC);
    MEM32(esp + 4) = edx;
    fp_push(MEMF(esp + 4)); /* fld float */
    ecx = eax;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x544)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x544] */
    MEM32(esp + 8) = eax;
    PUSH32(esp, ebp);
    ebp = MEM32(edi + 0xC);
    ecx = ecx >> 0x10;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    PUSH32(esp, esi);
    esi = MEM32(ecx * 4 + 0x289E40);
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000D0CE6; /* jne: not equal / not zero */

    if (esi == 0) goto loc_000D0CE6; /* je: equal / zero */

    ecx = MEM32(edi + 0x54C);
    eax = 3;
    if (ecx == eax) goto loc_000D0CE6; /* je: equal / zero */

    MEM32(edi + 0x54C) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D0CCBu); RECOMP_ICALL_SAFE(0x0003E5C0u, _icall_esp); /* DoPlasmaLock__5GUnitFv */ /* manual call 0x0003E5C0 */
    }

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000D0CD3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D0CD0u); } /* indirect call */
    }

    ecx = MEM32(edi + 0x40C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = esp + 0x1C;
    ecx = ebp;
    PUSH32(esp, 0x000D0CE6u); RECOMP_ICALL_SAFE(0x00039290u, _icall_esp); /* PlaySound__5GUnitFUiPC7CVector */ /* manual call 0x00039290 */
    }

loc_000D0CE6: ;
    eax = MEM32(ebp + 0xDC);
    if (eax != 0) goto loc_000D0CF6; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x260);

loc_000D0CF6: ;
    _fa = (uint32_t)(MEM32(edi + 0xDC)); _fb = (uint32_t)(eax);
    MEM32(esp + 0x10) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_000D0D14; /* je: equal / zero */

    edx = eax;
    edx = edx >> 0x10;
    MEM32(edi + 0xDC) = eax;
    esi = MEM32(edx * 4 + 0x289E40);

loc_000D0D14: ;
    if (esi == 0) goto loc_000D0D33; /* je: equal / zero */

    eax = MEM32(edi + 0xC);
    eax = MEM32(eax + 0x18);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x178); PUSH32(esp, 0x000D0D2Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D0D25u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D0D33; /* je: equal / zero */

    SET_LO8(ecx, 1);
    goto loc_000D0D35;

loc_000D0D33: ;
    SET_LO8(ecx, 0); /* xor self */

loc_000D0D35: ;
    SET_LO8(eax, MEM8(edi + 0x534));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D0D49; /* je: equal / zero */

    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000D0D49; /* jne: not equal / not zero */

    MEM8(edi + 0x534) = LO8(ecx);

loc_000D0D49: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x538)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0x538] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000D0D8F; /* jne: not equal / not zero */

    MEM8(edi + 0x534) = LO8(ecx);
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D0D7F; /* je: equal / zero */

    eax = MEM32(edi + 0xDC);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    ecx = ebp;
    PUSH32(esp, 0x000D0D75u); RECOMP_ABI_CALL(0x00030FE0u, lfn(0x00030FE0u)); /* HasClearShot__10GAvPObjectF8HGOBJECTP7GWeaponP8HGOBJECT */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000D0D7F; /* jne: not equal / not zero */

    MEM8(edi + 0x534) = LO8(eax);

loc_000D0D7F: ;
    fp_push(MEMF(0x206B04)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    MEMF(edi + 0x538) = (float)fp_top(); fp_pop(); /* fstp */

loc_000D0D8F: ;
    eax = MEM32(edi + 0x54C);
    POP32(esp, esi);
    POP32(esp, ebp);
    if (eax != 0) goto loc_000D0DB1; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(edi + 0x534));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D0DEA; /* je: equal / zero */

    MEM32(edi + 0x54C) = 1;
    goto loc_000D0DEA;

loc_000D0DB1: ;
    ecx = MEM32(edi + 0xDC);
    if (ecx != MEM32(edi + 0x560)) goto loc_000D0DC9; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(edi + 0x534));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000D0DEA; /* jne: not equal / not zero */

loc_000D0DC9: ;
    eax = 0x7F7FFFFF;
    MEM32(edi + 0x54C) = 0;
    MEM32(edi + 0x53C) = eax;
    MEM32(edi + 0x540) = eax;
    MEM32(edi + 0x544) = eax;

loc_000D0DEA: ;
    if (MEM32(edi + 0x54C) != 1) goto loc_000D0EA5; /* jne: not equal / not zero */

    edx = MEM32(edi);
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0xD4); PUSH32(esp, 0x000D0E06u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D0E00u); } /* indirect call */
    }

    edx = MEM32(edi + 0xDC);
    ecx = MEM32(esp + 0x18);
    eax = edx;
    eax = eax >> 0x10;
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(eax * 4 + 0x289E40);
    MEM32(esp + 8) = edx;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000D0E29u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D0E26u); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    ecx = MEM32(edi + 0xC);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x40)); /* fsub dword ptr [ecx + 0x40] */
    fp_push(MEMF(ecx + 0x44)); /* fld float */
    ecx = MEM32(esp + 0xC);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000D0E4Cu); RECOMP_ICALL_SAFE(0x00017DA0u, _icall_esp); /* tanf */ /* manual call 0x00017DA0 */
    }

    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206B00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206b00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000D0EA5; /* jp: parity */

    fp_push(MEMF(esp + 4)); /* fld float */
    edx = MEM32(esp + 4);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x318)); /* fadd dword ptr [edi + 0x318] */
    MEM32(edi + 0x54C) = 2;
    MEM32(edi + 0x53C) = edx;
    MEMF(edi + 0x544) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206B1C)); /* fmul dword ptr [0x206b1c] */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(edi + 0x540) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    MEMF(edi + 0x548) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_000D0EA5: ;
    eax = MEM32(edi + 0xDC);
    ecx = edi;
    MEM32(edi + 0x560) = eax;
    PUSH32(esp, 0x000D0EB8u); RECOMP_ABI_CALL(0x000CE530u, lfn(0x000CE530u)); /* Process__7GTurretFv */

    POP32(esp, edi);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x000D0C60); return; } /* ret */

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

/* 0x000D07A0  GOmniPlasmaCaster::IsWeaponLockedOn() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D07A0(void)
{
    avpe_verify_enter(0x000D07A0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vD07A0 = m32(self + 0x54C);
    if (vD07A0 != 3) {
        result = 0;
    } else {
        result = 1;
    }
    ret(result, 0);
    avpe_verify_exit(0x000D07A0);
}

/* 0x000D07B0  GOmniPlasmaCaster::Create (generated: tools/classgen.py) */
void sub_000D07B0(void)
{
    avpe_verify_enter(0x000D07B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x564, classgen::CallConstructor{0x000D0830, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000D07B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D07B0);
}

/* 0x000D0800  GOmniPlasmaCaster::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D0800(void)
{
    avpe_verify_enter(0x000D0800);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305060, 0x00304F8C}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D0800);
}

/* 0x000D0BF0  GOmniPlasmaCaster::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000D0BF0[] = {
    {AVPE_STR(0x0021F340, "pTargetBeamFX"), 4, 1, 0x530, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_000D0BF0(void)
{
    avpe_verify_enter(0x000D0BF0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000D0BFD, 0x000CE2C0, 4, {pp});   /* SpecifyEditable__7GTurretFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000D0BF0);
    ret(n, 4);
    avpe_verify_exit(0x000D0BF0);
}

/* 0x0016D430  static initialiser: GOmniPlasmaCaster class id = GObject::AddClassId("GOmniPlasmaCaster", Create, 0x89008000, ...) */
void sub_0016D430(void)
{
    avpe_verify_enter(0x0016D430);
    m32(0x00305060) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021F350, "GOmniPlasmaCaster"), 0x000D07B0, 0x89008000, 0x002890F4});
    ret_void(0);
    avpe_verify_exit(0x0016D430);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
