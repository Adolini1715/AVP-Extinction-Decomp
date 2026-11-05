/* AVPE-INDEX BEGIN
 * HuggerAI.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: filled-xbox 13, inferred 5, sinit-class 1
 * 19 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0005BAC0  GHuggerAI::Attach(GPosRot *)                             [lifted]  [in: ecx; pops 4]
 *   0x0005BB30  GHuggerAI::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x0005BB80  GHuggerAI::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x0005BBB0  sub_0005BBB0                                             [verified] [in: esi; pops 0; returns eax]
 *   0x0005BEF0  sub_0005BEF0                                             [verified] [in: ecx; pops 4]
 *   0x0005BF10  sub_0005BF10                                             [lifted]  [in: ecx; pops 4]
 *   0x0005BF90  sub_0005BF90                                             [lifted]  [in: ecx; pops 4]
 *   0x0005BFD0  sub_0005BFD0                                             [verified] [in: ecx; pops 4]
 *   0x0005BFF0  sub_0005BFF0                                             [verified] [in: ecx; pops 4]
 *   0x0005C010  sub_0005C010                                             [lifted]  [in: ecx; pops 4]
 *   0x0005C040  sub_0005C040                                             [lifted]  [in: ecx; pops 4]
 *   0x0005C250  sub_0005C250                                             [lifted]  [?]
 *   0x0005C280  sub_0005C280                                             [lifted]  [in: ecx; pops 0]
 *   0x0005C560  sub_0005C560                                             [lifted]  [?]
 *   0x0005C580  sub_0005C580                                             [lifted]  [in: ecx; pops 4]
 *   0x0005C600  GHuggerAI::FaceHuggedCondition(bool)                     [verified] [in: ecx; pops 4]
 *   0x0005C630  sub_0005C630                                             [lifted]  [in: eax,esi; pops 0]
 *   0x0005C740  GHuggerAI::AttackContinue()                              [lifted]  [in: ecx; pops 0]
 *   0x001630D0  sub_001630D0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0005BF10  (ecx: a hugger AI; ret 4) resets a leap in progress (the
 * body +0xB4 in state 0x77: velocity +0xCC from 0x206A88) and says
 * whether the host (+0x160 +0xD90) still exists and is not in state 4
 * (+0xD8C). */
void sub_0005BF10(void)
{
    avpe_verify_enter(0x0005BF10);
    const uint32_t self = reg(ECX);
    uint32_t r = 0, slot;
    {
        GuestPush s{g_ecx};
        const uint32_t h = m32(m32(self + 0x160) + 0xD90);
        m32(g_esp) = h;
        const uint32_t host = m32(0x00289E40 + 4 * (h >> 16));
        g_edx = host;
        const uint32_t body = m32(self + 0xB4);
        g_eax = body;
        {
            GuestPush e{g_esi};
            if (m32(body + 0x46C) == 0x77) {
                GuestPush d{g_edi};
                const uint32_t v = self + 0xCC;
                m32(v) = m32(0x00206A88);
                m32(v + 4) = m32(0x00206A8C);
                m32(v + 8) = m32(0x00206A90);
                m32(body + 0x46C) = 0;
            }
        }
        if (host && m32(m32(self + 0x160) + 0xD8C) != 4)
            r = 1;
        slot = m32(g_esp);
    }
    g_ecx = slot;
    ret(r, 4);
    avpe_verify_exit(0x0005BF10);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0005C580  (ecx; ret 4) once the time at +0x178 has passed, the unit's
 * object (the handle at +0x18 of the part at +0xC) is asked, with a
 * request record {handle, 0x34, handle, 8}, whether it takes it (slot 14)
 * and, if so, to act on it (slot 15). */
void sub_0005C580(void)
{
    avpe_verify_enter(0x0005C580);
    const uint32_t self = reg(ECX);
    const double t = mf(self + 0x178);
    uint32_t eax = hand::Sw(g_eax, t, mf(0x002F689C), 0);
    if (!(eax & 0x100)) {
        ret(eax & ~0xFFu, 4);
    } else {
        uint32_t r;
        {
            GuestFrame f(0x10);
            const uint32_t F = f.va(0);
            auto E = [F](uint32_t x) { return F + 0x10 - x; };
            m32(E(0x8)) = 0;
            m32(E(0xC)) = 0x34;
            m8(E(0x4)) = 8;
            const uint32_t h = m32(m32(self + 0xC) + 0x18);
            GuestPush s{g_esi};
            const uint32_t obj = m32(0x00289E40 + 4 * (h >> 16));
            m32(E(0x8)) = h;
            m32(E(0x10)) = h;
            r = vcall(obj, 14, 4, {E(0xC)}, regs().set(EAX, E(0xC)).set(EDX, m32(obj)).set(ESI, obj));
            if ((uint8_t)r)
                r = vcall(obj, 15, 4, {E(0xC)}, regs().set(EAX, E(0xC)).set(EDX, m32(obj)).set(ESI, obj));
        }
        ret(r, 4);
    }
    avpe_verify_exit(0x0005C580);
}
}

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
/* 0x0005C040  sub_0005C040
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0005C040(void)
{
    avpe_verify_enter(0x0005C040);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x54;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    esi = MEM32(edi + 0x160);
    if (MEM32(esi + 0xD8C) != 6) goto loc_0005C239; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C05Fu); RECOMP_ICALL_SAFE(0x0005A980u, _icall_esp); /* manual call 0x0005A980 */
    }

    ecx = MEM32(edi + 0x160);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xDC); PUSH32(esp, 0x0005C06Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C067u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0005C22F; /* jne: not equal / not zero */

    edx = 0x242CF8; /* "LaunchingState" */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C07Fu); RECOMP_ICALL_SAFE(0x000DA400u, _icall_esp); /* manual call 0x000DA400 */
    }

    ecx = MEM32(edi + 0x78);
    edx = MEM32(ecx + 0x34);
    if (MEM32(edx + 4) != eax) goto loc_0005C0E6; /* jne: not equal / not zero */

    eax = MEM32(edi + 0x160);
    ecx = MEM32(eax + 0xDC);
    edx = MEM32(0x206A88);
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(0x206A8C);
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x40) = edx;
    edx = MEM32(0x206A90);
    ecx = esp + 0x2C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEM32(esp + 0x30) = 0x60030;
    MEM8(esp + 0x38) = 5;
    MEM32(esp + 0x34) = 0;
    MEM32(esp + 0x48) = edx;
    MEM8(esp + 0x4C) = 0;
    PUSH32(esp, 0x0005C0DCu); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    esp = esp + 0x54;
    esp += 8; { avpe_verify_exit(0x0005C040); return; } /* ret 4 */

loc_0005C0E6: ;
    ecx = MEM32(edi + 0x160);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005C0F1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C0EEu); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x10) = eax;
    eax = MEM32(edi + 0x160);
    eax = eax + 0xD94;
    MEM32(esp + 8) = ecx;
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    MEM32(esp + 0xC) = edx;
    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    ecx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    MEM32(esp + 0x14) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    MEM32(esp + 0x18) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x28);
    MEM32(esp + 0x1C) = eax;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0005C1A7; /* jp: parity */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0005C1A7; /* jp: parity */

    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0005C1A7; /* jp: parity */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    PUSH32(esp, 0x0005C181u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0005C195u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */
    MEM32(esp + 0x1C) = 0x3DCCCCCD;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_0005C1A7: ;
    eax = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C1B0u); RECOMP_ICALL_SAFE(0x00027360u, _icall_esp); /* manual call 0x00027360 */
    }

    fp_push(MEMF(0x206E08)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    fp_push(MEMF(0x206E08)); /* fld float */
    eax = esp;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    MEM32(eax) = 0;
    fp_push(MEMF(0x206E08)); /* fld float */
    ecx = esp + 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    eax = esp + 0x30;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + g_fp_stack[(g_fp_top + 2) & 7]); /* fadd st(2) */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0005C20Cu); RECOMP_ICALL_SAFE(0x0005CC20u, _icall_esp); /* manual call 0x0005CC20 */
    }

    ecx = MEM32(edi + 0x160);
    edx = MEM32(ecx + 0x18);
    eax = MEM32(0x2F6858);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    edi = esp + 0x34;
    MEM32(esp + 0x38) = edx;
    MEM8(esp + 0x60) = 1;
    PUSH32(esp, 0x0005C22Fu); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

loc_0005C22F: ;
    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    esp = esp + 0x54;
    esp += 8; { avpe_verify_exit(0x0005C040); return; } /* ret 4 */

loc_0005C239: ;
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp = esp + 0x54;
    esp += 8; { avpe_verify_exit(0x0005C040); return; } /* ret 4 */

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
/* 0x0005C740  AttackContinue__9GHuggerAIFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0005C740(void)
{
    avpe_verify_enter(0x0005C740);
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

    esp = esp - 0x50;
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0xC0);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (eax == 0) goto loc_0005CAD6; /* je: equal / zero */

    ecx = MEM32(ebp + 0x160);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xDC); PUSH32(esp, 0x0005C764u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C75Eu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0005CAD6; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0xC0);
    edx = MEM32(ecx + 0xD8);
    eax = MEM32(ecx);
    MEM32(esp + 0xC) = edx;
    edx = MEM32(0x3063A0);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    edx = esp + 0x18;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0x68); PUSH32(esp, 0x0005C78Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C78Au); } /* indirect call */
    }

    edx = MEM32(eax);
    esi = ebp + 0x34;
    ecx = esi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    ecx = MEM32(ebp + 0xB4);
    edx = MEM32(ecx + 0xD8);
    eax = MEM32(ecx);
    MEM32(esp + 0x10) = edx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xCC); PUSH32(esp, 0x0005C7BAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C7B4u); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = MEM32(eax + 0x310);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0xF4)); /* fadd dword ptr [ecx + 0xf4] */
    edi = MEM32(ebp + 0xB4);
    ecx = MEM32(ebp + 0x160);
    eax = MEM32(ecx + 0xD8C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x40)); /* fsub dword ptr [edi + 0x40] */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x44)); /* fsub dword ptr [edi + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (eax == 1) goto loc_0005C814; /* je: equal / zero */

    if (eax == 4) goto loc_0005C814; /* je: equal / zero */

    if (eax != 5) goto loc_0005C9A3; /* jne: not equal / not zero */

loc_0005C814: ;
    ecx = MEM32(ebp + 0x50);
    if (ecx == 0) goto loc_0005C824; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005C820u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C81Du); } /* indirect call */
    }

    edi = eax;
    goto loc_0005C829;

loc_0005C824: ;
    edi = 0x206A88;

loc_0005C829: ;
    esi = ebp + 0x164;
    ecx = esi;
    eax = esp + 0x14;
    edx = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C83Cu); RECOMP_ICALL_SAFE(0x00027420u, _icall_esp); /* manual call 0x00027420 */
    }

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x3063C0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x3063c0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0005C88D; /* jne: not equal / not zero */

    eax = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C864u); RECOMP_ICALL_SAFE(0x0005CBF0u, _icall_esp); /* Reset__15CKillscreenDataFv */ /* manual call 0x0005CBF0 */
    }

    ecx = MEM32(ebp + 0xB4);
    eax = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0005C875u); RECOMP_ICALL_SAFE(0x000D5A60u, _icall_esp); /* DoUnitKillscreen__20GKillscreenGeneratorFP5GUnitP15CKillscreenData */ /* manual call 0x000D5A60 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0005C9E0; /* jne: not equal / not zero */

    edx = MEM32(edi);
    MEM32(esi) = edx;
    eax = MEM32(edi + 4);
    MEM32(esi + 4) = eax;
    ecx = MEM32(edi + 8);
    MEM32(esi + 8) = ecx;

loc_0005C88D: ;
    edx = MEM32(ebp + 0x160);
    SET_LO8(eax, MEM8(edx + 0xDA8));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0005CAD6; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0xC0);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C8ACu); RECOMP_ICALL_SAFE(0x0003DD60u, _icall_esp); /* manual call 0x0003DD60 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005C8C4; /* je: equal / zero */

    eax = MEM32(ebp + 0xC0);
    ecx = MEM32(eax + 0x654);
    if (ecx == 0) goto loc_0005CA23; /* je: equal / zero */

loc_0005C8C4: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0005CAD6; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0xB4);
    eax = MEM32(ebp + 0x3C);
    edx = MEM32(ecx);
    MEM32(esp + 0x10) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005C8EDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C8EAu); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0005CAD6; /* jp: parity */

    ecx = MEM32(ebp + 0xC0);
    eax = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C912u); RECOMP_ICALL_SAFE(0x0003DDC0u, _icall_esp); /* manual call 0x0003DDC0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005C967; /* je: equal / zero */

    eax = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C91Du); RECOMP_ICALL_SAFE(0x0003DDE0u, _icall_esp); /* CanDoHuggerSwat__5GUnitFv */ /* manual call 0x0003DDE0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005C967; /* je: equal / zero */

    eax = MEM32(ebp + 0xB4);
    MEM32(esp + 0x18) = 0;
    MEM32(esp + 0x14) = 0x74;
    MEM8(esp + 0x1C) = 5;
    ecx = MEM32(eax + 0x18);
    esi = esp + 0x20;
    eax = ebp;
    MEM32(esp + 0x18) = ecx;
    PUSH32(esp, 0x0005C94Eu); RECOMP_ABI_CALL(0x0005C630u, lfn(0x0005C630u)); /* call 0x0005C630 */

    edx = MEM32(0x2F6858);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    edi = esp + 0x1C;
    PUSH32(esp, 0x0005C960u); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x50;
    esp += 4; { avpe_verify_exit(0x0005C740); return; } /* ret */

loc_0005C967: ;
    esi = MEM32(ebp + 0xC0);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C972u); RECOMP_ICALL_SAFE(0x00045F70u, _icall_esp); /* manual call 0x00045F70 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005CAD6; /* je: equal / zero */

    ebp = MEM32(ebp + 0xB4);
    eax = MEM32(ebp + 0xDC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esp + 0x30;
    PUSH32(esp, 0x0005C990u); RECOMP_ICALL_SAFE(0x00049710u, _icall_esp); /* manual call 0x00049710 */
    }

    ecx = esp + 0x2C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = ebp;
    PUSH32(esp, 0x0005C99Cu); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x50;
    esp += 4; { avpe_verify_exit(0x0005C740); return; } /* ret */

loc_0005C9A3: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0005CA87; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ecx + 0xDA8));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0005CAD6; /* jne: not equal / not zero */

    eax = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C9D1u); RECOMP_ICALL_SAFE(0x0005CBF0u, _icall_esp); /* Reset__15CKillscreenDataFv */ /* manual call 0x0005CBF0 */
    }

    edx = esp + 0x14;
    PUSH32(esp, edx);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C9DCu); RECOMP_ICALL_SAFE(0x000D5A60u, _icall_esp); /* DoUnitKillscreen__20GKillscreenGeneratorFP5GUnitP15CKillscreenData */ /* manual call 0x000D5A60 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005CA00; /* je: equal / zero */

loc_0005C9E0: ;
    eax = MEM32(ebp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0005C9EBu); RECOMP_ICALL_SAFE(0x0003C400u, _icall_esp); /* StartDeath__5GUnitF8HGOBJECTb */ /* manual call 0x0003C400 */
    }

    eax = MEM32(ebp + 0xB4);
    eax = eax + 0x70;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C9F9u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x50;
    esp += 4; { avpe_verify_exit(0x0005C740); return; } /* ret */

loc_0005CA00: ;
    eax = MEM32(ebp + 0xC0);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005CA0Bu); RECOMP_ICALL_SAFE(0x0003DD60u, _icall_esp); /* manual call 0x0003DD60 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005C967; /* je: equal / zero */

    eax = MEM32(ebp + 0xC0);
    ecx = MEM32(eax + 0x654);
    if (ecx != 0) goto loc_0005CA34; /* jne: not equal / not zero */

loc_0005CA23: ;
    MEM32(eax + 0x654) = 1;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x50;
    esp += 4; { avpe_verify_exit(0x0005C740); return; } /* ret */

loc_0005CA34: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005CA39u); RECOMP_ICALL_SAFE(0x0003DDE0u, _icall_esp); /* CanDoHuggerSwat__5GUnitFv */ /* manual call 0x0003DDE0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005C967; /* je: equal / zero */

    eax = MEM32(ebp + 0xB4);
    MEM32(esp + 0x30) = 0;
    MEM32(esp + 0x2C) = 0x74;
    MEM8(esp + 0x34) = 5;
    ecx = MEM32(eax + 0x18);
    esi = esp + 0x38;
    eax = ebp;
    MEM32(esp + 0x30) = ecx;
    PUSH32(esp, 0x0005CA6Eu); RECOMP_ABI_CALL(0x0005C630u, lfn(0x0005C630u)); /* call 0x0005C630 */

    edx = MEM32(0x2F6858);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    edi = esp + 0x34;
    PUSH32(esp, 0x0005CA80u); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x50;
    esp += 4; { avpe_verify_exit(0x0005C740); return; } /* ret */

loc_0005CA87: ;
    fp_push(MEMF(ebp + 0x7C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0005CAD6; /* jp: parity */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = 0;
    ecx = esi;
    eax = esp + 0x30;
    PUSH32(esp, 0x0005CAABu); RECOMP_ICALL_SAFE(0x0005CC20u, _icall_esp); /* manual call 0x0005CC20 */
    }

    edx = MEM32(ebp + 0xC);
    ecx = MEM32(0x2F6858);
    eax = MEM32(edx + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    edi = esp + 0x34;
    MEM32(esp + 0x38) = eax;
    PUSH32(esp, 0x0005CAC7u); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DF0)); /* fadd dword ptr [0x206df0] */
    MEMF(ebp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0005CAD6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x50;
    esp += 4; { avpe_verify_exit(0x0005C740); return; } /* ret */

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
/* 0x0005C280  sub_0005C280
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0005C280(void)
{
    avpe_verify_enter(0x0005C280);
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

    esp = esp - 0x5C;
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0x78);
    eax = MEM32(eax + 0x38);
    PUSH32(esp, esi);
    if (eax == 0) goto loc_0005C2B1; /* je: equal / zero */

    ecx = MEM32(eax + 4);
    if (ecx == MEM32(0x3063A8)) goto loc_0005C552; /* je: equal / zero */

    esi = MEM32(ebp + 0x160);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C2ABu); RECOMP_ICALL_SAFE(0x0005A980u, _icall_esp); /* manual call 0x0005A980 */
    }

    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x5C;
    esp += 4; { avpe_verify_exit(0x0005C280); return; } /* ret */

loc_0005C2B1: ;
    edx = MEM32(ebp + 0x160);
    eax = MEM32(edx + 0xD90);
    ecx = eax;
    ecx = ecx >> 0x10;
    esi = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x18) = eax;
    if (esi == 0) goto loc_0005C552; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xDC); PUSH32(esp, 0x0005C2DFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C2D9u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0005C552; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0x160);
    if (MEM32(ecx + 0xD8C) == 3) goto loc_0005C552; /* je: equal / zero */

    eax = MEM32(ecx + 0x18);
    edx = MEM32(ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    MEM32(esp + 0x24) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005C308u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C305u); } /* indirect call */
    }

    ebx = eax;
    eax = MEM32(esi + 0xD8);
    edi = esp + 0x2C;
    MEM32(esp + 0x18) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C31Du); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    eax = MEM32(ebp + 0xB4);
    ecx = MEM32(eax + 0xD8);
    eax = eax + 0x70;
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(ebp + 0x160);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xCC); PUSH32(esp, 0x0005C33Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C338u); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    eax = MEM32(eax + 0x310);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0xF8)); /* fadd dword ptr [eax + 0xf8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0xF4)); /* fadd dword ptr [eax + 0xf4] */
    eax = MEM32(ebp + 0x160);
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x40)); /* fsub dword ptr [eax + 0x40] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x44)); /* fsub dword ptr [eax + 0x44] */
    eax = MEM32(0x2F689C);
    MEM32(esp + 0x14) = eax;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x174)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x174] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0005C3F9; /* jp: parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0005C550; /* jp: parity */

    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 8)); /* fsub dword ptr [ebx + 8] */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0005C3E1; /* jnp: not parity */

    fp_push(MEMF(ebx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0005C550; /* jp: parity */

loc_0005C3E1: ;
    ecx = MEM32(esp + 0x24);
    ebx = MEM32(ebp + 0x17C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0005C3F1u); RECOMP_ICALL_SAFE(0x00024AE0u, _icall_esp); /* manual call 0x00024AE0 */
    }

    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x5C;
    esp += 4; { avpe_verify_exit(0x0005C280); return; } /* ret */

loc_0005C3F9: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x1c] */
    SET_LO8(ebx, 1);
    MEM8(esp + 0x13) = LO8(ebx);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0005C40F; /* jnp: not parity */

    MEM8(esp + 0x13) = 0;

loc_0005C40F: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0005C41C; /* jnp: not parity */

    SET_LO8(ebx, 0); /* xor self */

loc_0005C41C: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0005C485; /* jne: not equal / not zero */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0005C485; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0005C550; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x20);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    ecx = 0x206A88;
    eax = esp + 0x3C;
    MEM32(ebp + 0x17C) = 0xFFFFFFFFu;
    PUSH32(esp, 0x0005C457u); RECOMP_ICALL_SAFE(0x0005CC20u, _icall_esp); /* manual call 0x0005CC20 */
    }

    ecx = MEM32(0x2F6858);
    eax = MEM32(ebp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    edi = esp + 0x40;
    MEM32(esp + 0x44) = eax;
    PUSH32(esp, 0x0005C470u); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

    fp_push(MEMF(0x206DF0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, esi);
    MEMF(ebp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    esp = esp + 0x5C;
    esp += 4; { avpe_verify_exit(0x0005C280); return; } /* ret */

loc_0005C485: ;
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C48Cu); RECOMP_ICALL_SAFE(0x00024A10u, _icall_esp); /* manual call 0x00024A10 */
    }

    MEM32(ebp + 0x17C) = eax;
    if (eax != 0xFFFFFFFFu) goto loc_0005C4AA; /* jne: not equal / not zero */

    esi = MEM32(ebp + 0x160);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005C4A2u); RECOMP_ICALL_SAFE(0x0005A980u, _icall_esp); /* manual call 0x0005A980 */
    }

    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x5C;
    esp += 4; { avpe_verify_exit(0x0005C280); return; } /* ret */

loc_0005C4AA: ;
    SET_LO8(ecx, MEM8(esp + 0x13));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005C4C6; /* je: equal / zero */

    edx = MEM32(esp + 0x24);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    ebx = eax;
    PUSH32(esp, 0x0005C4BEu); RECOMP_ICALL_SAFE(0x00024AE0u, _icall_esp); /* manual call 0x00024AE0 */
    }

    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x5C;
    esp += 4; { avpe_verify_exit(0x0005C280); return; } /* ret */

loc_0005C4C6: ;
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005C550; /* je: equal / zero */

    if ((int32_t)eax >= (int32_t)0x18) goto loc_0005C4DC; /* jge: greater or equal (signed >=) */

    edi = MEM32(eax * 4 + 0x306B28);
    goto loc_0005C4E2;

loc_0005C4DC: ;
    edi = MEM32(0x3063A4);

loc_0005C4E2: ;
    eax = MEM32(esi);
    PUSH32(esp, edi);
    ecx = esp + 0x30;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x68); PUSH32(esp, 0x0005C4EFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C4ECu); } /* indirect call */
    }

    edx = MEM32(eax + 4);
    ecx = MEM32(eax);
    eax = MEM32(eax + 8);
    ebx = MEM32(ebp + 0x160);
    esi = 0; /* xor self */
    MEM32(esp + 0x3C) = esi;
    MEM32(esp + 0x38) = 0x3B;
    MEM8(esp + 0x40) = 5;
    ebx = MEM32(ebx + 0x18);
    MEM32(esp + 0x4C) = edx;
    edx = MEM32(0x2F6858);
    PUSH32(esp, esi);
    MEM32(esp + 0x6C) = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    edi = esp + 0x40;
    MEM32(esp + 0x44) = ebx;
    MEM32(esp + 0x50) = ecx;
    MEM32(esp + 0x58) = eax;
    MEM32(esp + 0x5C) = esi;
    MEM32(esp + 0x68) = esi;
    PUSH32(esp, 0x0005C540u); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

    fp_push(MEMF(0x206DEC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(ebp + 0x174) = (float)fp_top(); fp_pop(); /* fstp */

loc_0005C550: ;
    POP32(esp, edi);
    POP32(esp, ebx);

loc_0005C552: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x5C;
    esp += 4; { avpe_verify_exit(0x0005C280); return; } /* ret */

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
/* 0x0005C630  sub_0005C630
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0005C630(void)
{
    avpe_verify_enter(0x0005C630);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 8;
    PUSH32(esp, ebx);
    ebx = eax;
    ecx = MEM32(ebx + 0xB4);
    eax = MEM32(ecx);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0005C642u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C63Fu); } /* indirect call */
    }

    ecx = MEM32(ebx + 0xC0);
    edx = MEM32(ecx);
    edi = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005C64Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C64Cu); } /* indirect call */
    }

    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_top() = -fp_top(); /* fchs */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 8) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0005C66Cu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    MEMF(esp + 8) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0005C68B; /* jp: parity */

    fp_push(MEMF(0x2070CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_0005C68B: ;
    eax = MEM32(0x206E14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0005C696u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(MEMF(0x206E18) - fp_top()); /* fsubr dword ptr [0x206e18] */
    MEM32(esi + 8) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = sin(fp_top()); /* fsin */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = cos(fp_top()); /* fcos */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(ebx + 0xB4);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xCC); PUSH32(esp, 0x0005C6C2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005C6BCu); } /* indirect call */
    }

    ebx = MEM32(eax + 0x310);
    eax = MEM32(0x206E04);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0005C6D3u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0xF8)); /* fadd dword ptr [ebx + 0xf8] */
    esp = esp - 0xC;
    ecx = esi;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    edx = esp;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); /* fst */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 8)); /* fmul dword ptr [esi + 8] */
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi)); /* fadd dword ptr [edi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 4)); /* fadd dword ptr [edi + 4] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ecx);
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(edx + 4) = eax;
    MEM32(edx + 8) = ecx;
    edx = MEM32(0x2F6880);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x0005C732u); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x0005C630); return; } /* ret */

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

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* The bridge wraps these two (first-call traces), so they are avpe_dec_
 * entries it calls (AVPE_DEC_OR_GEN). GUnitAI::UpdateAttackData (0xB6420)
 * takes this in esi and the target's handle on the stack (pops 4). */

/* 0x0005C250  the attack target (the unit's +0x160 -> +0xDC handle), if
 * there is one, is refreshed (UpdateAttackData) and the virtual at +0xFC
 * finishes (a tail jump); none: eax stays the +0x160 object. */
void avpe_dec_0005C250(void)
{
    avpe_verify_enter(0x0005C250);
    const uint32_t self = reg(ECX), c_esi = g_esi;
    uint32_t h;
    {
        GuestPush s{g_esi};
        g_esi = self;
        g_eax = m32(self + 0x160);
        h = m32(g_eax + 0xDC);
        g_ecx = h;
        if (h) {
            g_eax = h;
            gcall_at(0x0005C26B, 0x000B6420, 4, {h}, regs().set(EAX, h).set(ECX, h));
        }
    }
    g_esi = c_esi;
    if (!h) {
        ret(g_eax, 0);
    } else {
        g_edx = m32(self);
        g_ecx = self;
        hand::Tail(m32(g_edx + 0xFC));
    }
    avpe_verify_exit(0x0005C250);
}

/* 0x0005C560  the same without the check: UpdateAttackData with the
 * +0x160 object's +0xDC handle, then the virtual at +0xFC (a tail jump). */
void avpe_dec_0005C560(void)
{
    avpe_verify_enter(0x0005C560);
    const uint32_t self = reg(ECX), c_esi = g_esi;
    {
        GuestPush s{g_esi};
        g_esi = self;
        g_eax = m32(self + 0x160);
        g_ecx = m32(g_eax + 0xDC);
        gcall_at(0x0005C575, 0x000B6420, 4, {g_ecx}, regs().set(EAX, g_eax).set(ECX, g_ecx));
    }
    g_esi = c_esi;
    g_edx = m32(self);
    g_ecx = self;
    hand::Tail(m32(g_edx + 0xFC));
    avpe_verify_exit(0x0005C560);
}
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

/* 0x0005BAC0  GHuggerAI::Attach(GPosRot *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005BAC0(void)
{
    avpe_verify_enter(0x0005BAC0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r5BADD = 0;
    uint32_t r5BB11 = 0;
    { GuestFrame pushed(8); gcall_at(0x0005BACE, 0x0007E2D0, 4, {a0}, regs().set(ECX, self).set(ESI, self)); }   /* GObjectAI::Attach(GPosRot *) */
    { GuestFrame pushed(8); r5BADD = gcall(0x001474DA, 0, {a0, 0, 0x27E72C, 0x2821F4, 0}, regs().set(ECX, self).set(ESI, self)); }
    m32(self + 0xB4) = r5BADD;
    uint32_t v5BAEE = m32(m32(r5BADD + 0xABC) + 0x4E0);
    if (v5BAEE) {
        m8(self + 0x11D) = 1;
    }
    { GuestFrame pushed(8); r5BB11 = gcall(0x001474DA, 0, {a0, 0, 0x27E72C, 0x283F1C, 0}, regs().set(ESI, self)); }
    m32(self + 0x160) = r5BB11;
    ret(r5BB11, 4);
    avpe_verify_exit(0x0005BAC0);
}

/* 0x0005BB30  GHuggerAI::Create (generated: tools/classgen.py) */
void sub_0005BB30(void)
{
    avpe_verify_enter(0x0005BB30);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x180, classgen::CallConstructor{0x0005BBB0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x0005BB30, r);
    ret(r, 12);
    avpe_verify_exit(0x0005BB30);
}

/* 0x0005BB80  GHuggerAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0005BB80(void)
{
    avpe_verify_enter(0x0005BB80);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003063BC, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x0005BB80);
}

/* 0x0005BBB0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005BBB0(void)
{
    avpe_verify_enter(0x0005BBB0);
    uint32_t in_esi = reg(ESI);
    uint32_t v5BBCA = 0;
    gcall_at(0x0005BBB6, 0x000B3F20, 4, {in_esi});
    m32(in_esi) = 0x242BDC;
    if (g_ClassTableBuild()) {
        v5BBCA = m32(in_esi + 0x78);
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x5C250, 0xE2, 0x251C58}, regs().set(EAX, 0x5BEF0).set(ECX, 0x270F0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x5CBC0, 0xEF, 0x242D34}, regs().set(EAX, 0x5CBE0).set(ECX, 0x5C250)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x270F0, 0xE2, 0x242D34}, regs().set(EAX, 0x5C040).set(ECX, 0x5C250)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x5C280, 0xDC, 0x251C58}, regs().set(EAX, 0x5BF10).set(ECX, 0x270F0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x5C280, 0xDC, 0x24F780}, regs().set(EAX, 0x5BF10).set(ECX, 0x270B0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x5C280, 0xDC, 0x24F920}, regs().set(EAX, 0x5BF10).set(ECX, 0x270C0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x5C280, 0xDC, 0x251C38}, regs().set(EAX, 0x5BF10).set(ECX, 0x270D0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x5C280, 0xDC, 0x242D28}, regs().set(EAX, 0x5BF10).set(ECX, 0x5CBD0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x270E0, 0xFD, 0x242D18}, regs().set(EAX, 0x276E0).set(ECX, 0x5C280)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x270B0, 0xDC, 0x242D18}, regs().set(EAX, 0xB7630).set(ECX, 0x5C280)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x270C0, 0xDC, 0x242D18}, regs().set(EAX, 0xB76A0).set(ECX, 0x5C280)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x270D0, 0xDC, 0x242D18}, regs().set(EAX, 0xB7760).set(ECX, 0x5C280)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x270F0, 0xDC, 0x242D18}, regs().set(EAX, 0x5BF90).set(ECX, 0x5C280)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x11110, 0xDC, 0x242D18}, regs().set(EAX, 0x5BFD0).set(ECX, 0x5C280)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x270F0, 0xDC, 0x24F3E4}, regs().set(EAX, 0x5C040).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x11110, 0xDC, 0x24F3E4}, regs().set(EAX, 0x5BFF0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x270F0, 0xDC, 0x242D08}, regs().set(EAX, 0x5C040).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x270E0, 0xFD, 0x242D08}, regs().set(EAX, 0x276E0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x5C560, 0xDC, 0x24F3E4}, regs().set(EAX, 0x5C010).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x270D0, 0xDC, 0x242CF8}, regs().set(EAX, 0x5C040).set(ECX, 0x5C560)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x5CBC0, 0xEF, 0x242CF8}, regs().set(EAX, 0x5CBE0).set(ECX, 0x5C560)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x270E0, 0xFD, 0x242CF8}, regs().set(EAX, 0x276E0).set(ECX, 0x5C560)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x5C250, 0xE2, 0x24F3E4}, regs().set(EAX, 0x5BEF0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x11110, 0xF0, 0x249FF8}, regs().set(EAX, 0x5C580).set(ECX, 0x5CBC0)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall(0x000E0A20, 16, {v5BBCA, 0x270E0, 0xFD, 0x242CE8}, regs().set(EAX, 0x276E0).set(ECX, 0x11110)); }   /* GStateTable::TransitionCondition(void (*)(const void *, void *) GObject::*, bool (*)(const void *, void *, bool) GObject::*, void (*)(const void *, void *) GObject::*, unsigned char, char *) */
        { GuestFrame pushed(4); gcall_at(0x0005BED9, 0x000E09A0, 0, {}, regs().set(EBX, v5BBCA)); }   /* GStateTable::SetTable() */
    } else {
        m32(in_esi + 0x4C) = 0x3004A;
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x0005BBB0);
}

/* 0x0005BEF0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005BEF0(void)
{
    avpe_verify_enter(0x0005BEF0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v5BEF6 = m32(m32(self + 0x160) + 0xD8C);
    if (v5BEF6 != 1) {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | (uint8_t)0);
    } else {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | (uint8_t)1);
    }
    ret(result, 4);
    avpe_verify_exit(0x0005BEF0);
}

/* 0x0005BF90  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005BF90(void)
{
    avpe_verify_enter(0x0005BF90);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t r5BFB2 = 0;
    uint32_t v5BFA7 = m32(((uint32_t)((uint32_t)m32(m32(self + 0x160) + 0xD90) >> 0x10) * 4) + 0x289E40);
    if (!v5BFA7) {
        { GuestFrame pushed(8); r5BFB2 = gcall_at(0x0005BFB7, 0x0005A980, 0, {}, regs().set(ESI, m32(self + 0x160))); }
        result = (((uint32_t)r5BFB2 & 0xFFFFFF00) | 1);
    } else {
        result = ((uint32_t)v5BFA7 & 0xFFFFFF00);
    }
    ret(result, 4);
    avpe_verify_exit(0x0005BF90);
}

/* 0x0005BFD0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005BFD0(void)
{
    avpe_verify_enter(0x0005BFD0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v5BFD6 = m32(m32(self + 0x160) + 0xD8C);
    if (v5BFD6 != 3) {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | (uint8_t)0);
    } else {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | (uint8_t)1);
    }
    ret(result, 4);
    avpe_verify_exit(0x0005BFD0);
}

/* 0x0005BFF0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005BFF0(void)
{
    avpe_verify_enter(0x0005BFF0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v5BFF6 = m32(m32(self + 0x160) + 0xD8C);
    if (v5BFF6 != 4) {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | (uint8_t)0);
    } else {
        result = (((uint32_t)m32(self + 0x160) & 0xFFFFFF00) | (uint8_t)1);
    }
    ret(result, 4);
    avpe_verify_exit(0x0005BFF0);
}

/* 0x0005C010  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005C010(void)
{
    avpe_verify_enter(0x0005C010);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t r5C02F = 0;
    uint32_t v5C018 = m32(m32(self + 0x160) + 0xD8C);
    if (v5C018 == 5) {
        { GuestFrame pushed(8); r5C02F = gcall_at(0x0005C034, 0x000B6420, 4, {m32(m32(self + 0x160) + 0xDC)}, regs().set(ECX, self).set(ESI, self)); }   /* GUnitAI::UpdateAttackData(HGOBJECT) */
    } else {
        result = ((uint32_t)m32(self + 0x160) & 0xFFFFFF00);
    }
    if (v5C018 == 5) {
        result = (((uint32_t)r5C02F & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x0005C010);
}

/* 0x0005C600  GHuggerAI::FaceHuggedCondition(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005C600(void)
{
    avpe_verify_enter(0x0005C600);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v5C606 = m8(m32(self + 0xB4) + 0x26B);
    if (v5C606) {
        mf(self + 0x178) = (float)((double)mf(0x2F689C) + (double)mf(0x206DF4));
    } else {
        result = ((uint32_t)m32(self + 0xB4) & 0xFFFFFF00);
    }
    if (v5C606) {
        result = (((uint32_t)m32(self + 0xB4) & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x0005C600);
}

/* 0x001630D0  static initialiser: GHuggerAI class id = GObject::AddClassId("GHuggerAI", Create, 0x80008000, ...) */
void sub_001630D0(void)
{
    avpe_verify_enter(0x001630D0);
    m32(0x003063BC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00242D44, "GHuggerAI"), 0x0005BB30, 0x80008000, 0x00288854});
    ret_void(0);
    avpe_verify_exit(0x001630D0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
