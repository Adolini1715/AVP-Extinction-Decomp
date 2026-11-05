/* AVPE-INDEX BEGIN
 * RendLineBatch.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 2, inferred 1
 * 3 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00136560  CRendLineBatch::Render(CRender *)                        [lifted]  [in: ecx; pops 4]
 *   0x001367F0  sub_001367F0                                             [lifted]  [in: eax,ecx,edx,esi; pops 8]
 *   0x001368C0  sub_001368C0                                             [lifted]  [in: ebx,esi; pops 4]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x001368C0  (ebx: the handle out; esi: the name; ret 4: the value) a
 * named entry in the hash table at 0x30BD34 (set up on first use: 8 buckets
 * of 0x4B, atexit 0x170700; made current in 0x2CC350): the name's CRC picks
 * the bucket, 0xDE730 finds or adds the entry, which keeps the name (+8)
 * and, when given, the value (+0). eax: the handle out. */
void sub_001368C0(void)
{
    avpe_verify_enter(0x001368C0);
    const uint32_t out = reg(EBX), nm = reg(ESI), val = arg(0);
    const uint32_t oEbp = g_ebp, oEdi = g_edi;
    {
        GuestPush s{g_ebp};
        g_ebp = val;
        uint32_t eax = 1;
        GuestPush s2{g_edi};
        if (!(m8(0x0030BD3C) & 1)) {
            m32(0x0030BD3C) = m32(0x0030BD3C) | 1;
            g_edi = 0x0030BD34;
            gcall_at(0x001368EC, 0x000DFB90, 4, {0x4B}, regs().set(EAX, 1).set(ECX, 8).set(EDI, 0x0030BD34));
            gcall_at(0x001368F6, 0x001476B9, 0, {0x00170700});
            eax = g_eax;
        }
        m32(0x002CC350) = 0x0030BD34;
        const uint32_t crc = gcall_at(0x0013690A, 0x000DA400, 0, {}, regs().set(EAX, eax).set(EDX, nm));
        g_edi = crc;
        const uint32_t b = m32(0x0030BD38) + 12 * (m32(0x0030BD34) & crc);
        const uint32_t e = gcall_at(0x00136924, 0x000DE730, 0, {}, regs().set(EAX, b).set(EDI, crc).set(ECX, m32(0x0030BD38)));
        m32(out) = e;
        m32(e + 8) = nm;
        if (val) {
            g_edx = m32(out);
            m32(g_edx) = val;
        }
    }
    g_ebp = oEbp; g_edi = oEdi;
    ret(out, 4);
    avpe_verify_exit(0x001368C0);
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
/* 0x00136560  Render__14CRendLineBatchFP7CRender
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00136560(void)
{
    avpe_verify_enter(0x00136560);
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
    esp = esp - 0x34;
    eax = MEM32(ebp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x50);
    esi = 0; /* xor self */
    MEM32(ebp + -28) = ecx;
    MEM32(ebp + -12) = edi;
    if (edi == esi) goto loc_001367E2; /* je: equal / zero */

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x00136584u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00136582u); } /* indirect call */
    }

    MEM32(ebp + -20) = eax;
    if (eax == esi) goto loc_001367E2; /* je: equal / zero */

    edx = MEM32(edi);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x00136598u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00136595u); } /* indirect call */
    }

    ebx = eax;
    MEM32(ebp + -8) = ebx;
    if (ebx == esi) goto loc_001367D6; /* je: equal / zero */

    SET_LO8(eax, MEM8(ebx + 8));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_001367D6; /* je: equal / zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001365B5u); RECOMP_ICALL_SAFE(0x000E94C0u, _icall_esp); /* SFXSetAlpha__FUif */ /* manual call 0x000E94C0 */
    }

    goto loc_001365C0;

loc_001365B7: ;
    ebx = MEM32(ebp + -8);
    esi = 0; /* xor self */

loc_001365C0: ;
    MEM32(0x2FB7F0) = esi;
    MEM32(0x2FB7F8) = esi;
    MEM16(0x2FA042) = LO16(esi);
    MEM16(0x2FA04A) = LO16(esi);
    MEM32(0x2FB7F4) = 0x2FA04C;
    MEM8(0x2FA2D9) = 0;
    MEM16(0x2FA2DA) = 0x12;
    edx = 1;
    MEM16(0x2FA048) = LO16(edx);
    MEM32(0x2D3F9C) = esi;
    MEM32(0x2D3F94) = esi;
    MEM32(0x2D3F90) = esi;
    ecx = 0x17;
    esi = 0x26AA80;
    edi = 0x2FA2EC;
    rep_movs<uint32_t>(); /* rep movsd */
    fp_push(MEMF(ebx + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF90) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF94) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEM32(0x26AADC) = edx;
    MEM8(0x2D3F98) = LO8(edx);
    MEMF(0x2DFF98) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F08)); /* fmul dword ptr [0x251f08] */
    MEMF(0x2DFF9C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ebx + 0x20);
    ecx = MEM32(ebx + 0x24);
    MEM32(ebp + -24) = eax;
    eax = MEM32(ebx + 4);
    MEM32(ebp + 8) = ecx;
    if ((int32_t)eax <= (int32_t)edx) goto loc_0013679E; /* jle: less or equal (signed <=) */

    eax--;
    MEM32(ebp + -4) = 0xC;
    MEM32(ebp + -16) = eax;
    goto loc_00136692;

loc_0013668F: ;
    ebx = MEM32(ebp + -8);

loc_00136692: ;
    edx = MEM32(0x2FB7F0);
    eax = MEM32(ebp + -24);
    edi = MEM32(ebp + -4);
    ecx = MEM32(ebp + -28);
    MEM32(0x2FB800) = edx;
    MEM32(0x2FB7FC) = 0;
    ebx = MEM32(ebx + 0x24);
    PUSH32(esp, eax);
    eax = MEM32(ebp + 8);
    ebx = ebx + edi;
    PUSH32(esp, ecx);
    ecx = ebp + -40;
    edx = ebp + -52;
    esi = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x001366C8u); RECOMP_ABI_CALL(0x001367F0u, lfn(0x001367F0u)); /* call 0x001367F0 */

    eax = MEM32(ebp + 8);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FA0;
    rep_movs<uint32_t>(); /* rep movsd */
    edx = MEM32(eax);
    MEM32(0x2D3FA0) = edx;
    ecx = MEM32(eax + 4);
    MEM32(0x2D3FA4) = ecx;
    edx = MEM32(eax + 8);
    MEM32(0x2D3FA8) = edx;
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D3FD0;
    rep_movs<uint32_t>(); /* rep movsd */
    eax = MEM32(ebx);
    MEM32(0x2D3FD0) = eax;
    ecx = MEM32(ebx + 4);
    eax = MEM32(ebp + -40);
    MEM32(0x2D3FD4) = ecx;
    edx = MEM32(ebx + 8);
    MEM32(0x2D3FD8) = edx;
    edx = MEM32(ebp + -32);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4000;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(ebp + -36);
    MEM32(0x2D4004) = ecx;
    MEM32(0x2D4000) = eax;
    eax = MEM32(ebp + -52);
    MEM32(0x2D4008) = edx;
    edx = MEM32(ebp + -44);
    ecx = 0xC;
    esi = 0x2DFF70;
    edi = 0x2D4030;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = MEM32(ebp + -48);
    MEM32(0x2D4030) = eax;
    MEM32(0x2D4034) = ecx;
    MEM32(0x2D4038) = edx;
    MEM32(0x2D3F9C) = 4;
    MEM32(ebp + 8) = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00136788u); RECOMP_ICALL_SAFE(0x00130BE0u, _icall_esp); /* manual call 0x00130BE0 */
    }

    ecx = MEM32(ebp + -4);
    eax = MEM32(ebp + -16);
    ecx = ecx + 0xC;
    eax--;
    MEM32(ebp + -4) = ecx;
    MEM32(ebp + -16) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_0013668F; /* jne: not equal / not zero */

loc_0013679E: ;
    ecx = MEM32(ebp + -12);
    edx = MEM32(ebp + -20);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x001367AAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001367A7u); } /* indirect call */
    }

    MEM32(ebp + -8) = eax;
    if (eax != 0) goto loc_001365B7; /* jne: not equal / not zero */

    eax = MEM32(0x2F7D70);
    edi = MEM32(ebp + -12);
    if (eax < 0x2F7570) goto loc_001367D6; /* jb: below (unsigned <) */

    eax = eax - 0x40;
    MEM32(0x2F7D70) = eax;
    MEM32(0x2F7E00) = 0;

loc_001367D6: ;
    ecx = MEM32(ebp + -20);
    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = edi;
    { uint32_t _icall_target = MEM32(eax + 4); PUSH32(esp, 0x001367E1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001367DEu); } /* indirect call */
    }

    POP32(esp, ebx);

loc_001367E2: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x00136560); return; } /* ret 4 */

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
/* 0x001367F0  sub_001367F0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001367F0(void)
{
    avpe_verify_enter(0x001367F0);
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

    fp_push(MEMF(esi)); /* fld float */
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi)); /* fsub dword ptr [edi] */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 4)); /* fsub dword ptr [edi + 4] */
    fp_top() = fabs(fp_top()); /* fabs */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0013681A; /* jnp: not parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00136854; /* jne: not equal / not zero */

loc_0013681A: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    PUSH32(esp, ebp);
    eax = edi;
    ebp = MEM32(eax);
    ebx = edx;
    MEM32(ebx) = ebp;
    ebp = MEM32(eax + 4);
    MEM32(ebx + 4) = ebp;
    eax = MEM32(eax + 8);
    MEM32(ebx + 8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    eax = esi;
    ebx = ecx;
    MEMF(edx) = (float)fp_top(); fp_pop(); /* fstp */
    ebp = MEM32(eax);
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(ebx) = ebp;
    ebp = MEM32(eax + 4);
    MEM32(ebx + 4) = ebp;
    eax = MEM32(eax + 8);
    MEM32(ebx + 8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx)); /* fadd dword ptr [ecx] */
    POP32(esp, ebp);
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */

loc_00136854: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00136870; /* jnp: not parity */

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001368AC; /* jne: not equal / not zero */

    goto loc_00136874;

loc_00136870: ;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_00136874: ;
    ebx = MEM32(edi);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = edx;
    MEM32(eax) = ebx;
    ebx = MEM32(edi + 4);
    MEM32(eax + 4) = ebx;
    edi = MEM32(edi + 8);
    MEM32(eax + 8) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 4)); /* fadd dword ptr [edx + 4] */
    MEMF(edx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    edx = ecx;
    MEM32(edx) = eax;
    eax = MEM32(esi + 4);
    MEM32(edx + 4) = eax;
    eax = MEM32(esi + 8);
    MEM32(edx + 8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 4)); /* fadd dword ptr [ecx + 4] */
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */

loc_001368AC: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x001367F0); return; } /* ret 8 */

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

