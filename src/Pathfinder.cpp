/* AVPE-INDEX BEGIN
 * Pathfinder.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: nearest 4, class 2, filled-xbox 2
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0011A070  CPathFinder::DetailedCollisionCheck(CVector &)           [lifted]  [in: esi; pops 4; returns eax]
 *   0x0011A240  sub_0011A240                                             [lifted]  [in: edi,esi; pops 4; returns eax]
 *   0x0011A280  sub_0011A280                                             [lifted]  [in: ebx,edi,edx; pops 0]
 *   0x0011A2F0  CPathFinder::FreePathStack(CPathStack *)                 [lifted]  [in: eax,edx; pops 0]
 *   0x0011A350  sub_0011A350                                             [lifted]  [in: eax,edi; pops 4; returns eax]
 *   0x0011A450  sub_0011A450                                             [lifted]  [in: eax; pops 12]
 *   0x0011A550  sub_0011A550                                             [lifted]  [in: ebx,ecx,edi; pops 4; returns eax]
 *   0x0011A640  vbail(const char *, ...)                                 [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0011A240  (edi: out, esi: a position; ret 4) the map cell: the
 * position plus the grid origin (0x2CC2F8 +0x4C, +0x50), each truncated,
 * as two words. Returns edi. */
void handwritten_0011A240(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0011A240);
    const uint32_t out = reg(EDI), p = reg(ESI);
    {
        GuestPush s{g_ecx, g_ebx};
        const uint32_t g = m32(0x002CC2F8);
        fpush((double)mf(g + 0x4C) + mf(p));
        const uint32_t x = gcall(0x0014EFA4, 0, {}, regs().set(EBX, g));
        fpush((double)mf(g + 0x50) + mf(p + 4));
        m16(s.saved - 4) = (uint16_t)x;
        const uint32_t y = gcall(0x0014EFA4, 0, {}, regs().set(EBX, g));
        m16(s.saved - 2) = (uint16_t)y;
        m32(out) = m32(s.saved - 4);
        g_ecx = m32(s.saved - 4);
    }
    ret(out, 4);
    avpe_verify_exit(0x0011A240);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b13(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x0011A2F0  CPathFinder::FreePathStack(CPathStack *) (eax: the path
 * finder, edx: the stack) forgets it (the 75 slots at +0x70078) and frees
 * its node array and itself. */
void handwritten_0011A2F0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0011A2F0);
    const uint32_t pf = reg(EAX), st = reg(EDX);
    {
        GuestPush s{g_esi};
        uint32_t i = 0;
        for (; i < 0x4B; i++)
            if (m32(pf + 0x70078 + 4 * i) == st) {
                m32(pf + 0x70078 + 4 * i) = 0;
                break;
            }
        g_ecx = pf + 0x70078 + 4 * i;
        g_eax = i;
        if (m32(st)) {
            FreeBlock_b13(m32(st));
            m32(st) = 0;
        }
        FreeBlock_b13(st);
    }
    ret(g_eax, 0);
    avpe_verify_exit(0x0011A2F0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0011A280  (ebx: a path stack, edi: the path finder) files the stack in
 * a free slot of the 75 (+0x70078), else replaces the oldest (smallest
 * time +8); stamps it (+8 = now, +0x10 = the search id +0x7006C). */
void handwritten_0011A280(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0011A280);
    const uint32_t st = reg(EBX), pf = reg(EDI), ebp0 = g_ebp;
    uint32_t edx = 0xFFFFFFFFu, ecx = 0;
    {
        GuestPush s{g_ebp, g_esi};
        for (; ecx < 0x4B; ecx++) {
            const uint32_t e = m32(pf + 0x70078 + 4 * ecx);
            if (!e) {
                m32(pf + 0x70078 + 4 * ecx) = st;
                break;
            }
            if ((int32_t)edx < 0) {
                edx = ecx;
            } else {
                g_ebp = m32(pf + 0x70078 + 4 * edx);
                const double a = mf(e + 8), b = mf(g_ebp + 8);
                g_eax = hand::Sw(e, a, b);
                if (a < b)
                    edx = ecx;
            }
        }
    }
    g_ebp = ebp0;
    if (ecx == 0x4B)
        m32(pf + 0x70078 + 4 * edx) = st;
    const uint32_t now = m32(0x002F689C);
    m32(st + 8) = now;
    g_ecx = m32(pf + 0x7006C);
    m32(st + 0x10) = g_ecx;
    g_edx = edx;
    ret(now, 0);
    avpe_verify_exit(0x0011A280);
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
/* 0x0011A450  sub_0011A450
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011A450(void)
{
    avpe_verify_enter(0x0011A450);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0xC;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x20);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x14);
    PUSH32(esp, 0x2CC2E4);
    esi = eax;
    PUSH32(esp, 0x0011A46Bu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == 0) goto loc_0011A473; /* je: equal / zero */

    ebx = eax;
    goto loc_0011A482;

loc_0011A473: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0011A47Du); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    ebx = 0; /* xor self */

loc_0011A482: ;
    eax = MEM32(esi + 4);
    MEM32(ebx + 4) = eax;
    eax = eax + eax * 2 + 3;
    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0011A49Cu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == 0) goto loc_0011A4A4; /* je: equal / zero */

    edi = eax;
    goto loc_0011A4B3;

loc_0011A4A4: ;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0011A4AEu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    edi = 0; /* xor self */

loc_0011A4B3: ;
    MEM32(ebx) = edi;
    eax = MEM32(esi + 4);
    esi = MEM32(esi);
    eax++;
    ecx = eax + eax * 2;
    ecx = ecx << 2;
    eax = ecx;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    ecx = MEM32(ebp);
    edx = MEM32(ebp + 4);
    eax = MEM32(ebp + 8);
    esi = MEM32(esp + 0x20);
    MEM32(esp + 0x10) = ecx;
    ecx = esp + 0x28;
    PUSH32(esp, ecx);
    MEM32(esp + 0x18) = edx;
    edx = esp + 0x14;
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(esi + 0x7006C);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0011A4FFu); RECOMP_ABI_CALL(0x00119920u, lfn(0x00119920u)); /* call 0x00119920 */

    ecx = MEM32(ebx);
    edx = MEM32(esp + 0x10);
    eax = MEM32(esp + 0x14);
    MEM32(ecx) = edx;
    edx = MEM32(esp + 0x18);
    MEM32(ecx + 4) = eax;
    MEM32(ecx + 8) = edx;
    eax = MEM32(ebx + 4);
    ecx = MEM32(ebx);
    eax = eax + eax * 2;
    edx = ecx + eax * 4;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(eax);
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    MEM32(edx + 4) = ecx;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    ecx = MEM32(esi + 0x7006C);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(ebx + 0x10) = ecx;
    eax = ebx;
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 16; { avpe_verify_exit(0x0011A450); return; } /* ret 12 */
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
/* 0x0011A550  sub_0011A550
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011A550(void)
{
    avpe_verify_enter(0x0011A550);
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

    esp = esp - 0x14;
    eax = MEM32(ecx + 4);
    edx = 0; /* xor self */
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    MEM32(esp + 4) = 0xBF800000u;
    MEM32(esp + 8) = edx;
    if ((int32_t)eax < (int32_t)edx) goto loc_0011A5E2; /* jl: less (signed <) */

    PUSH32(esp, ebp);

loc_0011A570: ;
    eax = MEM32(ecx);
    fp_push(MEMF(edi)); /* fld float */
    eax = eax + edx;
    ebp = MEM32(eax);
    MEM32(esp + 0x10) = ebp;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    ebp = MEM32(eax + 4);
    fp_push(MEMF(edi + 4)); /* fld float */
    eax = MEM32(eax + 8);
    MEM32(esp + 0x14) = ebp;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEM32(esp + 0x18) = eax;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] * fp_top()); fp_pop(); /* fmulp st(2) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0011A5BD; /* jnp: not parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0011A5D4; /* jp: parity */

loc_0011A5BD: ;
    eax = MEM32(esp + 0x10);
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(ebx) = eax;
    eax = MEM32(esp + 0x14);
    MEM32(esp + 0xC) = esi;
    MEM32(ebx + 4) = eax;
    goto loc_0011A5D6;

loc_0011A5D4: ;
    fp_pop(); /* fstp st(0) */

loc_0011A5D6: ;
    eax = MEM32(ecx + 4);
    esi++;
    edx = edx + 0xC;
    if ((int32_t)esi <= (int32_t)eax) goto loc_0011A570; /* jle: less or equal (signed <=) */

    POP32(esp, ebp);

loc_0011A5E2: ;
    ecx = MEM32(ecx + 0x10);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0011A5EAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0011A5E7u); } /* indirect call */
    }

    fp_push(MEMF(edi)); /* fld float */
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0xC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    fp_push(MEMF(edi + 4)); /* fld float */
    MEM32(esp + 0x10) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    MEM32(esp + 0x14) = eax;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    fp_pop(); /* fstp st(0) */
    eax = esi;
    if ((!RECOMP_PARITY8((_fa) & (_fb)))) goto loc_0011A62A; /* jnp: not parity */

    eax = MEM32(esp + 8);

loc_0011A62A: ;
    POP32(esp, esi);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x0011A550); return; } /* ret 4 */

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
/* 0x0011A350  sub_0011A350
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011A350(void)
{
    avpe_verify_enter(0x0011A350);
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
    ebp = MEM32(esp + 0x1C);
    fp_push(MEMF(ebp)); /* fld float */
    ebx = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    PUSH32(esp, esi);
    fp_push(MEMF(ebp + 4)); /* fld float */
    MEM32(esp + 0x20) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    ebx = ebx + 0x70078;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    goto loc_0011A390;

loc_0011A390: ;
    esi = MEM32(ebx);
    if (esi == 0) goto loc_0011A428; /* je: equal / zero */

    if ((int32_t)MEM32(esi + 4) < 2) goto loc_0011A428; /* jl: less (signed <) */

    eax = MEM32(esi);
    fp_push(MEMF(ebp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    fp_push(MEMF(ebp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2069EC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2069ec] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0011A428; /* je: equal / zero */

    ecx = MEM32(esi + 0x10);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0011A3D4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0011A3D1u); } /* indirect call */
    }

    fp_push(MEMF(edi)); /* fld float */
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x10) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    fp_push(MEMF(edi + 4)); /* fld float */
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEM32(esp + 0x18) = eax;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2069EC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x2069ec] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0011A426; /* je: equal / zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0011A428; /* je: equal / zero */

    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x0011A350); return; } /* ret 4 */

loc_0011A426: ;
    fp_pop(); /* fstp st(0) */

loc_0011A428: ;
    eax = MEM32(esp + 0x20);
    eax++;
    ebx = ebx + 4;
    MEM32(esp + 0x20) = eax;
    if ((int32_t)eax < (int32_t)0x4B) goto loc_0011A390; /* jl: less (signed <) */

    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x0011A350); return; } /* ret 4 */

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
/* 0x0011A070  DetailedCollisionCheck__11CPathFinderFR7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011A070(void)
{
    avpe_verify_enter(0x0011A070);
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

    SET_LO8(eax, MEM8(esi + 0x701A9));
    esp = esp - 0x24;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0011A22A; /* je: equal / zero */

    ecx = MEM32(esi + 0x7006C);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0011A08Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0011A08Cu); } /* indirect call */
    }

    ecx = eax;
    edi = MEM32(ecx);
    ebx = MEM32(ecx + 4);
    ebp = MEM32(ecx + 8);
    ecx = MEM32(esp + 0x34);
    fp_push(MEMF(ecx)); /* fld float */
    MEM32(esp + 0x24) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    MEM32(esp + 0x28) = ebx;
    fp_push(MEMF(ecx + 4)); /* fld float */
    edx = MEM32(eax);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x28)); /* fsub dword ptr [esp + 0x28] */
    ecx = MEM32(eax + 4);
    MEM32(esp + 0x18) = edx;
    edx = MEM32(eax + 8);
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEM32(esp + 0x1C) = ecx;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    ecx = MEM32(esi + 0x7006C);
    fp_top() = -fp_top(); /* fchs */
    eax = MEM32(ecx);
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEM32(esp + 0x20) = edx;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = cos(fp_top()); /* fcos */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FD8)); /* fmul dword ptr [0x251fd8] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x1C) - fp_top()); /* fsubr dword ptr [esp + 0x1c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x9C); PUSH32(esp, 0x0011A12Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0011A126u); } /* indirect call */
    }

    ecx = MEM32(esi + 0x7006C);
    eax = eax | 0x10;
    PUSH32(esp, eax);
    eax = MEM32(0x2CC2F8);
    PUSH32(esp, 2);
    PUSH32(esp, ecx);
    edx = esp + 0x20;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = esp + 0x2C;
    PUSH32(esp, 0x0011A14Du); RECOMP_ABI_CALL(0x000DD560u, lfn(0x000DD560u)); /* call 0x000DD560 */

    if (MEM32(eax) != 0) goto loc_0011A21F; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x34)); /* fld float */
    ecx = MEM32(esi + 0x7006C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25206C)); /* fmul dword ptr [0x25206c] */
    edx = MEM32(ecx);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    MEM32(esp + 0x18) = edi;
    MEM32(esp + 0x1C) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEM32(esp + 0x20) = ebp;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x1C) - fp_top()); /* fsubr dword ptr [esp + 0x1c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x9C); PUSH32(esp, 0x0011A194u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0011A18Eu); } /* indirect call */
    }

    edx = MEM32(0x2CC2F8);
    eax = eax | 0x10;
    PUSH32(esp, eax);
    eax = MEM32(esi + 0x7006C);
    PUSH32(esp, 2);
    PUSH32(esp, eax);
    ecx = esp + 0x20;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = esp + 0x2C;
    PUSH32(esp, 0x0011A1B6u); RECOMP_ABI_CALL(0x000DD560u, lfn(0x000DD560u)); /* call 0x000DD560 */

    if (MEM32(eax) != 0) goto loc_0011A21F; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x34)); /* fld float */
    ecx = MEM32(esi + 0x7006C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    eax = MEM32(ecx);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    MEM32(esp + 0x18) = edi;
    MEM32(esp + 0x1C) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEM32(esp + 0x20) = ebp;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x1C) - fp_top()); /* fsubr dword ptr [esp + 0x1c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x9C); PUSH32(esp, 0x0011A1F9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0011A1F3u); } /* indirect call */
    }

    ecx = MEM32(esi + 0x7006C);
    eax = eax | 0x10;
    PUSH32(esp, eax);
    eax = MEM32(0x2CC2F8);
    PUSH32(esp, 2);
    PUSH32(esp, ecx);
    edx = esp + 0x40;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = esp + 0x2C;
    PUSH32(esp, 0x0011A21Au); RECOMP_ABI_CALL(0x000DD560u, lfn(0x000DD560u)); /* call 0x000DD560 */

    if (MEM32(eax) == 0) goto loc_0011A22A; /* je: equal / zero */

loc_0011A21F: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x0011A070); return; } /* ret 4 */

loc_0011A22A: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x0011A070); return; } /* ret 4 */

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
/* 0x0011A640  vbail__FPCce
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011A640(void)
{
    avpe_verify_enter(0x0011A640);

    ecx = MEM32(esp + 4);
    eax = esp + 8;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2CCAA8);
    PUSH32(esp, 0x0011A654u); RECOMP_ABI_CALL(0x0014877Eu, lfn(0x0014877Eu)); /* call 0x0014877E */

    esp = esp + 0xC;
    PUSH32(esp, 0x2CCAA8);
    PUSH32(esp, 0x0011A661u); RECOMP_ABI_CALL(0x0014D9B3u, lfn(0x0014D9B3u)); /* call 0x0014D9B3 */

loc_0011A661: ;
    avpe_verify_spin(0x0011A661);   /* never left: a probe is compared here (recomp/noreturn.json) */
    goto loc_0011A661;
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
/* 0x0011A240  sub_0011A240
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011A240(void)
{
    avpe_verify_enter(0x0011A240);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    ebx = MEM32(0x2CC2F8);
    fp_push(MEMF(ebx + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    PUSH32(esp, 0x0011A252u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(ebx + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEM16(esp + 4) = LO16(eax);
    PUSH32(esp, 0x0011A262u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    MEM16(esp + 6) = LO16(eax);
    eax = MEM32(esp + 4);
    MEM32(edi) = eax;
    eax = edi;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x0011A240); return; } /* ret 4 */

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
/* 0x0011A280  sub_0011A280
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011A280(void)
{
    avpe_verify_enter(0x0011A280);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    edx = edx | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    esi = edi + 0x70078;

loc_0011A290: ;
    eax = MEM32(esi);
    if (eax == 0) goto loc_0011A2BB; /* je: equal / zero */

    if ((int32_t)edx < 0) goto loc_0011A2AE; /* jl: less (signed <) */

    fp_push(MEMF(eax + 8)); /* fld float */
    ebp = MEM32(edi + edx * 4 + 0x70078);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0011A2B0; /* jp: parity */

loc_0011A2AE: ;
    edx = ecx;

loc_0011A2B0: ;
    ecx++;
    esi = esi + 4;
    if ((int32_t)ecx < (int32_t)0x4B) goto loc_0011A290; /* jl: less (signed <) */

    goto loc_0011A2C2;

loc_0011A2BB: ;
    MEM32(edi + ecx * 4 + 0x70078) = ebx;

loc_0011A2C2: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    if (ecx != 0x4B) goto loc_0011A2D0; /* jne: not equal / not zero */

    MEM32(edi + edx * 4 + 0x70078) = ebx;

loc_0011A2D0: ;
    eax = MEM32(0x2F689C);
    MEM32(ebx + 8) = eax;
    ecx = MEM32(edi + 0x7006C);
    MEM32(ebx + 0x10) = ecx;
    esp += 4; { avpe_verify_exit(0x0011A280); return; } /* ret */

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
/* 0x0011A2F0  FreePathStack__11CPathFinderFP10CPathStack
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0011A2F0(void)
{
    avpe_verify_enter(0x0011A2F0);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    PUSH32(esp, esi);
    esi = eax;
    eax = 0; /* xor self */
    ecx = esi + 0x70078;
    goto loc_0011A300;

loc_0011A300: ;
    if (MEM32(ecx) == edx) goto loc_0011A30F; /* je: equal / zero */

    eax++;
    ecx = ecx + 4;
    if ((int32_t)eax < (int32_t)0x4B) goto loc_0011A300; /* jl: less (signed <) */

    goto loc_0011A31A;

loc_0011A30F: ;
    MEM32(esi + eax * 4 + 0x70078) = 0;

loc_0011A31A: ;
    eax = MEM32(edx);
    if (eax == 0) goto loc_0011A339; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_0011A333; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0011A333: ;
    MEM32(edx) = 0;

loc_0011A339: ;
    eax = MEM32(edx + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    _fa = (uint32_t)(MEM32(ecx)); _fb = (uint32_t)(eax);
    POP32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_0011A34D; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0011A34D: ;
    esp += 4; { avpe_verify_exit(0x0011A2F0); return; } /* ret */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
} // extern "C"

