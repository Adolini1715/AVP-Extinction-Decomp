/* AVPE-INDEX BEGIN
 * DebrisField.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 9, filled-xbox 1, sinit-class 1
 * 11 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F1AC0  GDebrisField::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000F1B10  GDebrisField::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x00105A60  GDebrisField::~GDebrisField()                            [verified] [in: ecx; pops 4]
 *   0x00105A70  sub_00105A70                                             [lifted]  [in: ecx; pops 0]
 *   0x00105B00  GDebrisField::SpawnDebris(DebrisUnit *)                  [lifted]  [in: ecx; pops 4]
 *   0x00105D00  GDebrisField::Process()                                  [lifted]  [in: ecx; pops 0; returns eax]
 *   0x00105E60  GDebrisField::Populate()                                 [lifted]  [in: ecx; pops 0]
 *   0x00105EF0  GDebrisField::Depopulate()                               [verified] [in: ecx; pops 0]
 *   0x00105F20  GDebrisField::Render()                                   [lifted]  [in: ecx; pops 0]
 *   0x00106180  GDebrisField::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4; returns eax]
 *   0x0016F450  sub_0016F450                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00105F20  GDebrisField::Render (ecx; al 0): with pieces (+0x90, 32
 * bytes each, count +0x84) it sets the renderer up for untextured lines
 * (SFXSetAlpha, the line state block 0x26AA80 copied to 0x2FA2EC, colour
 * +0x94) and draws each piece as a short vertical line (two vertices from
 * the template 0x2DFF70 into 0x2D3FA0 / 0x2D3FD0, 0x130BE0); then pops one
 * matrix (0x2F7D70) if the stack holds any. (Aligned frame: push ebp; and
 * esp, -16; sub esp, 0x24.) */
void sub_00105F20(void)
{
    avpe_verify_enter(0x00105F20);
    const uint32_t self = reg(ECX);
    const uint32_t saved = g_esp, keepEbp = g_ebp;
    m32(g_esp - 4) = g_ebp;
    g_ebp = g_esp - 4;
    g_esp = ((g_esp - 4) & ~0xFu) - 0x24;
    const uint32_t A = g_esp;
    auto E = [A](uint32_t x) { return A + 0x28 - x; };
    uint32_t eax;
    {
        GuestPush s{g_ebx, g_esi};
        const Regs R = regs().set(EBX, self);
        eax = m32(self + 0x90);
        GuestPush s2{g_edi};
        if (eax) {
            gcall_at(0x00105F43, 0x000E94C0, 0, {}, Regs(R).set(EAX, eax).set(ESI, 0));
            eax = hand::Sw(g_eax, mf(0x0026AABC), mf(0x00251F00));
            m32(0x002FB7F0) = 0;
            m32(0x002FB7F8) = 0;
            m16(0x002FA042) = 0;
            m32(0x002D3F9C) = 0;
            m32(0x002D3F94) = 0;
            m32(0x002FB7F4) = 0x002FA04C;
            m16(0x002FA048) = 1;
            m16(0x002FA04A) = 1;
            m8(0x002FA2D9) = 0;
            m16(0x002FA2DA) = 0x2C12;
            m32(0x0026AADC) = 1;
            for (uint32_t k = 0; k < 0x5C; k += 4)
                m32(0x002FA2EC + k) = m32(0x0026AA80 + k);
            m8(0x002D3F98) = 1;
            if (!(mf(0x0026AABC) == mf(0x00251F00))) {
                m32(0x002FA328) = 0x3F800000;
                m8(0x002D3F98) = 1;
            }
            if (m32(0x002FA32C)) {
                m32(0x002FA32C) = 0;
                m8(0x002D3F98) = 1;
            }
            m32(0x002D3F90) = m32(self + 0x94);
            m32(E(0x20)) = 0;
            if ((int32_t)m32(self + 0x84) > 0) {
                m32(E(0x24)) = 0;
                do {
                    const uint32_t p = m32(self + 0x90) + m32(E(0x24));
                    m32(E(0x1C)) = m32(p);
                    m32(E(0x14)) = m32(p + 8);
                    m32(E(0x10)) = m32(p);
                    m32(0x002FB7FC) = 0;
                    m32(0x002FB800) = m32(0x002FB7F0);
                    m32(E(0x18)) = m32(p + 4);
                    m32(0x002DFF88) = 0;
                    m32(0x002DFF8C) = 0x3F000000;
                    m32(E(0x8)) = m32(p + 8);
                    const double top = (double)mf(E(0x8)) + mf(0x00251F00);
                    m32(0x002DFF7C) = 0;
                    m32(0x002DFF80) = 0;
                    m32(0x002DFF84) = 0;
                    m32(0x002DFF90) = 0x3F800000;
                    m32(0x002DFF94) = 0x3F800000;
                    m32(0x002DFF98) = 0x3F800000;
                    m32(0x002DFF9C) = 0x3F008081;
                    m32(E(0xC)) = m32(p + 4);
                    for (uint32_t k = 0; k < 0x30; k += 4)
                        m32(0x002D3FA0 + k) = m32(0x002DFF70 + k);
                    m32(0x002D3FA8) = m32(E(0x14));
                    m32(0x002D3FA0) = m32(E(0x1C));
                    m32(0x002D3FA4) = m32(E(0x18));
                    m32(0x002DFF88) = 0x3F800000;
                    m32(0x002DFF8C) = 0x3F000000;
                    for (uint32_t k = 0; k < 0x30; k += 4)
                        m32(0x002D3FD0 + k) = m32(0x002DFF70 + k);
                    mf(0x002D3FD8) = (float)top;
                    m32(0x002D3FD0) = m32(E(0x10));
                    m32(0x002D3FD4) = m32(E(0xC));
                    m32(0x002D3F9C) = 2;
                    gcall_at(0x00106135, 0x00130BE0, 0, {}, Regs(R).set(EAX, m32(E(0xC))).set(ECX, 0).set(EDX, m32(E(0x10))).set(ESI, 0x002DFFA0).set(EDI, 0x002D4000));
                    m32(E(0x20)) += 1;
                    m32(E(0x24)) += 0x20;
                } while ((int32_t)m32(E(0x20)) < (int32_t)m32(self + 0x84));
            }
            eax = m32(0x002F7D70);
            if (eax >= 0x002F7570) {
                eax -= 0x40;
                m32(0x002F7D70) = eax;
                m32(0x002F7E00) = 0;
            }
        }
    }
    g_esp = saved;
    g_ebp = keepEbp;
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x00105F20);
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
/* 0x00105D00  Process__12GDebrisFieldFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00105D00(void)
{
    avpe_verify_enter(0x00105D00);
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

    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x68);
    ebp = 0; /* xor self */
    if (eax != ebp) goto loc_00105DED; /* jne: not equal / not zero */

    eax = MEM32(edi);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x00105D18u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00105D15u); } /* indirect call */
    }

    edx = MEM32(edi);
    ecx = edi;
    ebx = eax;
    esi = edi + 0x98;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00105D27u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00105D24u); } /* indirect call */
    }

    MEM32(esi + 0xC) = ebx;
    MEM32(esi + 8) = eax;
    MEM32(esi + 0x18) = ebp;
    MEM32(esi + 0x10) = ebp;
    ecx = MEM32(esi + 0x1C);
    POP32(esp, ebx);
    if (ecx == ebp) goto loc_00105D42; /* je: equal / zero */

    eax = MEM32(ecx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x00105D42u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00105D3Fu); } /* indirect call */
    }

loc_00105D42: ;
    MEM32(esi + 0x34) = ebp;
    eax = MEM32(edi + 0x18);
    MEM32(edi + 0xE0) = eax;
    if (MEM32(esi + 0x1C) == ebp) goto loc_00105D85; /* je: equal / zero */

    ecx = MEM32(esi + 0x20);
    if (ecx == ebp) goto loc_00105D63; /* je: equal / zero */

    MEM32(esi + 0x20) = ebp;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x00105D63u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00105D61u); } /* indirect call */
    }

loc_00105D63: ;
    eax = MEM32(esi + 0x24);
    if (eax == ebp) goto loc_00105D7C; /* je: equal / zero */

    MEM32(esi + 0x24) = ebp;
    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebp;
    if (MEM32(ecx) <= eax) goto loc_00105D7C; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00105D7C: ;
    MEM32(esi + 0x34) = ebp;
    MEM32(esi + 0x1C) = ebp;
    MEM32(esi + 0x68) = ebp;

loc_00105D85: ;
    eax = MEM32(esi + 0x4C);
    if (eax == ebp) goto loc_00105D9B; /* je: equal / zero */

loc_00105D90: ;
    if (eax == edi) goto loc_00105DA7; /* je: equal / zero */

    eax = MEM32(eax + 0x6C);
    if (eax != ebp) goto loc_00105D90; /* jne: not equal / not zero */

loc_00105D9B: ;
    MEM32(edi + 0x68) = esi;
    eax = MEM32(esi + 0x4C);
    MEM32(edi + 0x6C) = eax;
    MEM32(esi + 0x4C) = edi;

loc_00105DA7: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(edi + 0x70));
    ecx = ecx & 0x1F;
    MEM16(edi + 0xC8) = LO16(ecx);
    if (TEST_Z(((uint32_t)(MEM8(esi + 0x44)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00105DC3; /* je: equal / zero */

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00105DC3u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_00105DC3: ;
    if (MEM32(esi + 4) != ebp) goto loc_00105DED; /* jne: not equal / not zero */

    if (MEM32(esi) != ebp) goto loc_00105DED; /* jne: not equal / not zero */

    edx = MEM32(0x304DF4);
    MEM32(esi + 4) = edx;
    if (MEM32(0x304DF4) == ebp) goto loc_00105DE1; /* je: equal / zero */

    eax = edx;
    MEM32(eax) = esi;

loc_00105DE1: ;
    MEM32(esi) = 0x304DF0;
    MEM32(0x304DF4) = esi;

loc_00105DED: ;
    eax = MEM32(edi + 0x88);
    PUSH32(esp, ecx);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebp);
    eax = MEM32(edi + 0x70);
    ecx = edi + 0x40;
    if (CMP_EQ(_fa, _fb)) goto loc_00105E0F; /* je: equal / zero */

    fp_push(MEMF(edi + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FEC)); /* fmul dword ptr [0x251fec] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x8C)); /* fadd dword ptr [edi + 0x8c] */
    goto loc_00105E18;

loc_00105E0F: ;
    fp_push(MEMF(edi + 0x8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x7C)); /* fadd dword ptr [edi + 0x7c] */

loc_00105E18: ;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00105E20u); RECOMP_ICALL_SAFE(0x000E9A70u, _icall_esp); /* manual call 0x000E9A70 */
    }

    esi = eax;
    if (esi == MEM32(edi + 0x88)) goto loc_00105E52; /* je: equal / zero */

    ecx = edi;
    if (esi == ebp) goto loc_00105E44; /* je: equal / zero */

    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x88); PUSH32(esp, 0x00105E38u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00105E32u); } /* indirect call */
    }

    MEM32(edi + 0x88) = esi;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00105D00); return; } /* ret */

loc_00105E44: ;
    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x8C); PUSH32(esp, 0x00105E4Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00105E46u); } /* indirect call */
    }

    MEM32(edi + 0x88) = esi;

loc_00105E52: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00105D00); return; } /* ret */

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
/* 0x00105B00  SpawnDebris__12GDebrisFieldFP10DebrisUnit
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00105B00(void)
{
    avpe_verify_enter(0x00105B00);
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

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x10);
    MEM32(esi + 8) = 0;
    edi = edi;

loc_00105B10: ;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    ebp = MEM32(edx * 4 + 0x26AFA0);
    ebx = ZX8(LO8(eax));
    ebp = ebp + MEM32(ebx * 4 + 0x26AFA0);
    edx = MEM32(0x2CC280);
    edx = edx + ebp;
    ebx = edx;
    ebx = ebx & 0xFFFFFF;
    MEM32(esp + 0x10) = ebx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)ebx >= 0) goto loc_00105B50; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00105B50: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = eax + 0x30003;
    ebx = ZX8(HI8(eax));
    ebx = MEM32(ebx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    ebx = ebx + MEM32(eax * 4 + 0x26AFA0);
    edx = edx + ebx;
    MEM32(0x2CC280) = edx;
    edx = edx & 0xFFFFFF;
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)edx >= 0) goto loc_00105B94; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00105B94: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FF4)); /* fmul dword ptr [0x251ff4] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FF4)); /* fsub dword ptr [0x251ff4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    fp_pop(); /* fstp st(0) */
    ebp = MEM32(edx * 4 + 0x26AFA0);
    ebx = ZX8(LO8(eax));
    ebp = ebp + MEM32(ebx * 4 + 0x26AFA0);
    edx = MEM32(0x2CC280);
    edx = edx + ebp;
    ebx = edx;
    ebx = ebx & 0xFFFFFF;
    MEM32(esp + 0x10) = ebx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)ebx >= 0) goto loc_00105BF2; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00105BF2: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    eax = eax + 0x30003;
    ebx = ZX8(HI8(eax));
    ebx = MEM32(ebx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    ebx = ebx + MEM32(eax * 4 + 0x26AFA0);
    edx = edx + ebx;
    MEM32(0x2CC280) = edx;
    edx = edx & 0xFFFFFF;
    MEM32(esp + 0x10) = edx;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    if ((int32_t)edx >= 0) goto loc_00105C36; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00105C36: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FF4)); /* fmul dword ptr [0x251ff4] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FF4)); /* fsub dword ptr [0x251ff4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F5C)); /* fmul dword ptr [0x251f5c] */
    MEMF(esi + 4) = (float)fp_top(); /* fst */
    eax = MEM32(ecx + 0x80);
    if (eax == 0) goto loc_00105C8B; /* je: equal / zero */

    fp_push(MEMF(esi + 8)); /* fld float */
    fp_push(MEMF(esi)); /* fld float */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00105B10; /* jp: parity */

    goto loc_00105C8D;

loc_00105C8B: ;
    fp_pop(); /* fstp st(0) */

loc_00105C8D: ;
    fp_push(MEMF(ecx + 0x74)); /* fld float */
    esp = esp - 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    edx = esp;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x48)); /* fld float */
    ecx = esi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ecx);
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(edx + 4) = eax;
    MEM32(edx + 8) = ecx;
    edx = MEM32(0x2F6880);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00105CE5u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esi + 0x1C) = 0;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x00105B00); return; } /* ret 4 */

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
/* 0x00105E60  Populate__12GDebrisFieldFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00105E60(void)
{
    avpe_verify_enter(0x00105E60);

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x90);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    if (eax == ebx) goto loc_00105E80; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_00105E80; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00105E80: ;
    eax = MEM32(esi + 0x84);
    PUSH32(esp, 0x10);
    eax = eax << 5;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x00105E96u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_00105EA9; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00105EA4u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00105EA9: ;
    MEM32(esi + 0x90) = eax;
    eax = MEM32(esi + 0x84);
    edi = 0; /* xor self */
    if ((int32_t)eax <= (int32_t)ebx) goto loc_00105EE1; /* jle: less or equal (signed <=) */

    goto loc_00105EC0;

loc_00105EC0: ;
    ecx = MEM32(esi + 0x90);
    eax = MEM32(esi);
    ecx = ecx + ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x84); PUSH32(esp, 0x00105ED3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00105ECDu); } /* indirect call */
    }

    eax = MEM32(esi + 0x84);
    edi++;
    ebx = ebx + 0x20;
    if ((int32_t)edi < (int32_t)eax) goto loc_00105EC0; /* jl: less (signed <) */

loc_00105EE1: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x00105E60); return; } /* ret */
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

/* 0x000F1AC0  GDebrisField::Create (generated: tools/classgen.py) */
void sub_000F1AC0(void)
{
    avpe_verify_enter(0x000F1AC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x104, classgen::CallConstructor{0x00105990, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000F1AC0, r);
    ret(r, 12);
    avpe_verify_exit(0x000F1AC0);
}

/* 0x000F1B10  GDebrisField::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F1B10(void)
{
    avpe_verify_enter(0x000F1B10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7494, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F1B10);
}

/* 0x00105A60  GDebrisField::~GDebrisField(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00105A60(void)
{
    avpe_verify_enter(0x00105A60);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00105A68, 0x00105A70, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00105A60);
}

/* 0x00105A70  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00105A70(void)
{
    avpe_verify_enter(0x00105A70);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v105A82 = 0;
    uint32_t v105A8C = 0;
    uint32_t v105A8F = 0;
    uint32_t v105A99 = 0;
    uint32_t v105AC4 = 0;
    uint32_t v105AD2 = 0;
    m32(self) = 0x211B9C;   /* GDebrisField vtable */
    if (!g_ClassTableBuild()) {
        v105A82 = m32(self + 0x90);
        if (v105A82) {
            v105A8C = m32(v105A82 - 0x4);
            v105A8F = m32(v105A8C + 0x8);
            m32(v105A8C + 0x8) = 0;
            v105A99 = m32(v105A8F);
            if (v105A99 > v105A8C) {
                m32(v105A8F) = v105A8C;
            }
        }
        m32(self + 0x90) = 0;
    }
    { GuestFrame pushed(4); gcall_at(0x00105AB4, 0x000DA940, 0, {}, regs().set(ECX, self + 0x98).set(EDI, self)); }   /* CRender::~CRender() */
    m32(self) = 0x2115AC;   /* GEffect vtable */
    if (!g_ClassTableBuild()) {
        v105AC4 = m32(self + 0x68);
        if (v105AC4) {
            { GuestFrame pushed(8); gcall_at(0x00105AD2, 0x000DACF0, 0, {}, regs().set(EDX, self).set(ESI, v105AC4).set(EDI, self)); }   /* GEffect::~GEffect() */
        }
        v105AD2 = m32(self + 0x64);
        m32(self + 0x68) = 0;
        m32(self) = 0x250D54;   /* GObject vtable */
        if (v105AD2) {
            m32(0x2F6780)--;
        }
    } else {
        m32(self) = 0x250D54;   /* GObject vtable */
    }
    if (!g_ClassTableBuild() && !v105AD2) {
        result = 0;
    }
    if (!g_ClassTableBuild() && v105AD2) {
        result = v105AD2;
    }
    if (g_ClassTableBuild()) {
        result = g_ClassTableBuild();
    }
    ret(result, 0);
    avpe_verify_exit(0x00105A70);
}

/* 0x00105EF0  GDebrisField::Depopulate() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00105EF0(void)
{
    avpe_verify_enter(0x00105EF0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v105EFD = 0;
    uint32_t v105F00 = 0;
    uint32_t v105F06 = 0;
    uint32_t v105EF0 = m32(self + 0x90);
    if (v105EF0) {
        v105EFD = m32(v105EF0 - 0x4);
        v105F00 = m32(v105EFD + 0x8);
        m32(v105EFD + 0x8) = 0;
        v105F06 = m32(v105F00);
        if (v105F06 > v105EFD) {
            m32(v105F00) = v105EFD;
        }
    }
    m32(self + 0x90) = 0;
    if (!v105EF0) {
        result = 0;
    } else {
        result = v105EFD;
    }
    ret(result, 0);
    avpe_verify_exit(0x00105EF0);
}

/* 0x00106180  GDebrisField::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00106180[] = {
    {AVPE_STR(0x00245A34, "Width"), 4, 1, 0x74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245A2C, "Height"), 4, 1, 0x78, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D2C8, "Radius"), 4, 1, 0x7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213954, "BoundingBloat"), 4, 1, 0x8C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212C94, "Rounded"), 4, 1, 0x80, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00212C88, "Population"), 4, 1, 0x84, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213900, "RendPriority"), 4, 1, 0x94, AVPE_STR(0x00216374, "DWORD")},
};
void sub_00106180(void)
{
    avpe_verify_enter(0x00106180);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0010618E, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00106180);
    ret(n, 4);
    avpe_verify_exit(0x00106180);
}

/* 0x0016F450  static initialiser: GDebrisField class id = GObject::AddClassId("GDebrisField", Create, 0x86008000, ...) */
void sub_0016F450(void)
{
    avpe_verify_enter(0x0016F450);
    m32(0x002F7494) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002139B8, "GDebrisField"), 0x000F1AC0, 0x86008000, 0x002CCA48});
    ret_void(0);
    avpe_verify_exit(0x0016F450);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
