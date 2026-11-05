/* AVPE-INDEX BEGIN
 * BwjCompress.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: nearest 17, class-substr 2
 * 19 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00132EE0  CBWJCompressor::Write(void *, int)                       [lifted]  [pops 12; returns eax]
 *   0x00132FF0  CBWJCompressor::Read(void *, int)                        [lifted]  [pops 12; returns eax]
 *   0x001330E0  sub_001330E0                                             [lifted]  [in: edx; pops 0]
 *   0x00133120  sub_00133120                                             [lifted]  [pops 4]
 *   0x001331B0  sub_001331B0                                             [lifted]  [in: esi; pops 4]
 *   0x00133340  sub_00133340                                             [lifted]  [pops 4]
 *   0x00133500  sub_00133500                                             [lifted]  [in: eax; pops 0]
 *   0x00133600  sub_00133600                                             [lifted]  [in: ecx; pops 0]
 *   0x00133620  sub_00133620                                             [lifted]  [pops 0]
 *   0x00133670  sub_00133670                                             [lifted]  [in: esi; pops 4; returns eax]
 *   0x00133800  sub_00133800                                             [lifted]  [in: edi; pops 4; returns eax]
 *   0x00133A80  sub_00133A80                                             [lifted]  [in: eax,ecx; pops 4; returns eax]
 *   0x00133AB0  sub_00133AB0                                             [lifted]  [in: ecx; pops 4]
 *   0x00133B40  sub_00133B40                                             [lifted]  [pops 0]
 *   0x00133B50  sub_00133B50                                             [lifted]  [pops 0]
 *   0x00133B60  sub_00133B60                                             [lifted]  [pops 16]
 *   0x00133B80  sub_00133B80                                             [lifted]  [in: ecx; pops 0]
 *   0x00133C00  sub_00133C00                                             [lifted]  [in: ecx; pops 0]
 *   0x001340D0  sub_001340D0                                             [lifted]  [in: esi; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00133600  (ecx) a destructor: the vtable back to the base (0x207BA0)
 * and, unless 0x2F64F0 is set, 0x133620 (a tail jump). */
void sub_00133600(void)
{
    avpe_verify_enter(0x00133600);
    const uint32_t self = reg(ECX);
    if (self) {
        m32(self) = 0x00207BA0;
        g_eax = m32(0x002F64F0);
        if (!g_eax) {
            hand::Tail(0x00133620);
            avpe_verify_exit(0x00133600);
            return;
        }
    }
    ret(g_eax, 0);
    avpe_verify_exit(0x00133600);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00133620  opens the DSP image once (0x2F64F0 via 0x1A1953); on
 * failure sets up the default DSP state (0x2E01B4) and loads
 * "D:\dsstdfx.bin" (0x133500, a tail jump). */
void sub_00133620(void)
{
    avpe_verify_enter(0x00133620);
    uint32_t eax = m32(0x002F64F0);
    if (!eax)
        eax = gcall_at(0x00133637, 0x001A1953, 12, {0, 0x002F64F0, 0});
    if (eax) {
        ret(eax, 0);
    } else {
        {
            GuestPush s{g_edi};
            for (int k = 0; k < 6; k++)
                m32(0x002E01B4 + 4 * k) = 0;
            m32(0x002E01B4) = 0x18;
            gcall_at(0x00133657, 0x0019F85C, 0, {}, regs().set(EAX, 0).set(ECX, 0).set(EDI, 0x002E01CC));
        }
        g_eax = AVPE_STR(0x00207BAC, "D:\\dsstdfx.bin");
        hand::Tail(0x00133500);
    }
    avpe_verify_exit(0x00133620);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x001340D0  (esi: the record; eax: it) three buffers of 0x58C, 0x48C and
 * 0x38C bytes (16-aligned, from the heap at 0x2CC2E4), each stored at +8,
 * +0x10 and +0x14. The first two are set up by their own initialisers
 * (0x1348C0, 0x134740, eax: the buffer; they return what is stored), the
 * third inline (+0x388 and +0x384 zero, +0x380 -1). A failed allocation
 * bails ("Out of Game Memory!!") and stores 0. Then +0, +0x18 and +0xC are
 * zeroed, +4 is -2. */
void sub_001340D0(void)
{
    avpe_verify_enter(0x001340D0);
    const uint32_t self = reg(ESI), oldEdi = g_edi;
    {
        GuestPush s{g_edi};
        g_edi = 0;
        auto bail = [&]() { gcall(0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")}); };
        uint32_t p = gcall(0x000DC4D0, 12, {0x002CC2E4, 0x58C, 0x10});
        uint32_t r;
        if (p == 0) { bail(); r = 0; } else r = gcall_at(0x00134160, 0x001348C0, 0, {}, regs().set(EAX, p).set(EDI, 0));
        m32(self + 8) = r;
        p = gcall(0x000DC4D0, 12, {0x002CC2E4, 0x48C, 0x10});
        if (p == 0) { bail(); r = 0; } else r = gcall_at(0x00134167, 0x00134740, 0, {}, regs().set(EAX, p).set(EDI, 0));
        m32(self + 0x10) = r;
        p = gcall(0x000DC4D0, 12, {0x002CC2E4, 0x38C, 0x10});
        if (p == 0) {
            bail();
            r = 0;
        } else {
            g_ecx = p + 0x380;
            m32(p + 0x388) = 0;
            m32(p + 0x384) = 0;
            m32(p + 0x380) = 0xFFFFFFFFu;
            r = p;
        }
        m32(self + 0x14) = r;
        m32(self) = 0;
        m32(self + 0x18) = 0;
        m32(self + 0xC) = 0;
        m32(self + 4) = 0xFFFFFFFEu;
    }
    g_edi = oldEdi;
    ret(self, 0);
    avpe_verify_exit(0x001340D0);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00133AB0  (ecx: the sound player; ret 4: the voice slot) stops the voice
 * a slot holds (+8, then cleared). A streaming player (+4 == 1) clears the
 * stream-busy flag 0x2F64F8 and stops it through 0x133A80 (1 = at once); a
 * plain one stops (0x133B40) and releases (0x133B50) the buffer. Built
 * without optimisation: every value goes through its frame slot, and the
 * two plain calls leave their arguments on the stack until the end. */
void handwritten_00133AB0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00133AB0);
    const uint32_t self = reg(ECX), slot = arg(0), oEbp = g_ebp;
    uint32_t eax;
    {
        GuestPush s{g_ebp};
        const uint32_t B = g_esp;
        g_ebp = B;
        GuestFrame f(0x18);
        m32(B - 0x14) = self;
        if (m32(self + 4) == 1) {
            m32(0x002F64F8) = 0;
            const uint32_t v = m32(slot + 8);
            m32(B - 8) = v;
            m32(slot + 8) = 0;
            m32(B - 0x10) = v;
            m32(B - 0xC) = v;
            if (v) {
                eax = gcall_at(0x00133AFB, 0x00133A80, 4, {1}, regs().set(EAX, v).set(ECX, v).set(EDX, v).set(EBP, B));
                m32(B - 0x18) = eax;
            } else {
                eax = slot;
                m32(B - 0x18) = 0;
                g_ecx = v; g_edx = v;
            }
        } else {
            const uint32_t v = m32(slot + 8);
            m32(B - 4) = v;
            g_esp -= 4; m32(g_esp) = v;
            gcall_at(0x00133B1B, 0x00133B40, 0, {}, regs().set(EDX, v).set(ECX, v).set(EAX, slot).set(EBP, B));
            g_esp -= 4; m32(g_esp) = m32(B - 4);
            eax = gcall_at(0x00133B24, 0x00133B50, 0, {}, regs().set(EAX, m32(B - 4)).set(EBP, B));
            g_ecx = slot;
            m32(slot + 8) = 0;
        }
    }
    g_ebp = oEbp;
    ret(eax, 4);
    avpe_verify_exit(0x00133AB0);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
namespace {
inline void Copy(uint32_t dst, uint32_t src, uint32_t n) { for (uint32_t i = 0; i < n; i++) m8(dst + i) = m8(src + i); }
}
extern "C" {
/* 0x00132FF0  CBWJCompressor::Read(void *dst, int bytes) (ret 12: this, dst,
 * bytes; eax: the bytes read, -1 on a stream error +0x2E). Copies decoded
 * 16-bit words from the output window (+0x1C read, +0x10 end) and, while
 * more are wanted and the input has more (+0x14), keeps the last +0x20
 * words as history at the window start (+0xC) and decodes the next block
 * (0x133340). An odd byte count bails. The argument slots double as the
 * words still wanted (this), the destination and the bytes done. */
void handwritten_00132FF0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00132FF0);
    const uint32_t c = arg(0), bytes = arg(2);
    const uint32_t oEbx = g_ebx, oEbp = g_ebp, oEsi = g_esi, oEdi = g_edi;
    uint32_t eax;
    {
        GuestPush p{g_ebx, g_ebp};
        const uint32_t S = g_esp + 8;
        g_ebx = bytes; g_ebp = c;
        if (bytes & 1)
            gcall_at(0x00133009, 0x0011A640, 0, {AVPE_STR(0x00207BCC, "Must decompress even aligned data.")});
        eax = (g_eax & ~0xFFu) | m8(c + 0x2E);
        if (m8(c + 0x2E)) {
            eax = 0xFFFFFFFFu;
        } else {
            const int32_t words = (int32_t)bytes / 2;
            GuestPush p2{g_esi};
            m32(S + 4) = (uint32_t)words;
            m32(S + 0xC) = 0;
            GuestPush p3{g_edi};
            for (;;) {
                int32_t want = (int32_t)m32(S + 4);
                int32_t n = ((int32_t)m32(c + 0x10) - (int32_t)m32(c + 0x1C)) >> 1;
                if (n > want) n = want;
                const uint32_t nb = (uint32_t)n * 2, rd = m32(c + 0x1C), dst = m32(S + 8);
                m32(S + 0xC) += nb;
                Copy(dst, rd, nb);
                g_esi = rd + nb; g_edi = dst + nb;
                m32(S + 8) = dst + nb;
                g_ecx = rd + nb;
                m32(c + 0x1C) = rd + nb;
                want -= n;
                m32(S + 4) = (uint32_t)want;
                g_edx = (uint32_t)n; g_ebx = (uint32_t)want; eax = nb;
                if (!want || !m32(c + 0x14)) { eax = m32(S + 0xC); break; }
                const uint32_t hist = m32(c + 0x20) * 2, start = m32(c + 0xC);
                Copy(start, rd + nb - hist, hist);
                g_esi = rd + nb; g_edi = start + hist; g_ecx = m32(c + 0x20);
                g_edx = start;
                eax = start + m32(c + 0x20) * 2;
                m32(c + 0x10) = eax;
                m32(c + 0x1C) = eax;
                eax = gcall_at(0x001330BA, 0x00133340, 4, {c}, regs().set(EAX, eax).set(EBP, c));
                eax = (eax & ~0xFFu) | m8(c + 0x2E);
                if (m8(c + 0x2E)) { eax = 0xFFFFFFFFu; break; }
            }
        }
    }
    g_ebx = oEbx; g_ebp = oEbp; g_esi = oEsi; g_edi = oEdi;
    ret(eax, 12);
    avpe_verify_exit(0x00132FF0);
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
/* 0x00133340  sub_00133340
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00133340(void)
{
    avpe_verify_enter(0x00133340);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0xC;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x14);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    MEM32(esp + 0x1C) = 0;
    ebp = MEM32(esp + 0x1C);
    PUSH32(esp, edi);
    goto loc_00133360;

loc_00133360: ;
    if (((MEM16(esp + 0x20) & 0xFFFFu)) != ((0 & 0xFFFFu))) goto loc_0013342F; /* jne: not equal / not zero */

    esi = MEM32(ebx + 4);
    if (esi < MEM32(ebx + 8)) goto loc_0013340A; /* jb: below (unsigned <) */

    eax = MEM32(ebx + 0x18);
    edi = MEM32(ebx);
    eax = eax - esi;
    eax = (uint32_t)(((int32_t)(eax)) >> ((1) & 31u));
    eax = eax + eax;
    ecx = eax;
    edx = ecx;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = edx;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    ecx = MEM32(ebx);
    edx = ecx + eax;
    MEM32(ebx + 4) = ecx;
    ecx = MEM32(ebx + 0x34);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x4000);
    MEM32(ebx + 0x18) = edx;
    { uint32_t _icall_target = MEM32(ebx + 0x30); PUSH32(esp, 0x001333A9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001333A6u); } /* indirect call */
    }

    if ((int32_t)eax < 0) goto loc_001334C9; /* jl: less (signed <) */

    ecx = MEM32(ebx + 0x18);
    ecx = ecx + 0x4000;
    eax = ecx;
    eax = eax + 0xFFFFFFC0u;
    MEM32(ebx + 8) = eax;
    eax = MEM32(ebx + 0x20);
    MEM32(ebx + 0x18) = ecx;
    if (eax != 0) goto loc_0013340A; /* jne: not equal / not zero */

    eax = MEM32(ebx + 4);
    ecx = ZX16(MEM16(eax));
    eax = eax + 2;
    MEM32(ebx + 4) = eax;
    eax = ecx;
    MEM32(ebx + 0x20) = ecx;
    ecx = 0; /* xor self */
    MEM32(ebx + 0x28) = ecx;
    MEM32(ebx + 0x24) = ecx;
    if ((((uint8_t)((uint8_t)(((int32_t)(int8_t)(((uint32_t)(HI8(eax)) & 0xFFu)))) - (uint8_t)(((int32_t)(int8_t)(((uint32_t)(0) & 0xFFu))))) >> 7) != 0)) goto loc_00133402; /* js: sign (negative) */

    edx = 0; /* xor self */
    goto loc_001333F0;

loc_001333F0: ;
    ecx = ecx + ecx;
    ecx = ecx | 1;
    eax = eax << 1;
    edx++;
    if ((((uint8_t)((uint8_t)(((uint32_t)(HI8(eax)) & 0xFFu)) - (uint8_t)(((uint32_t)(0) & 0xFFu))) >> 7) == 0)) goto loc_001333F0; /* jns: not sign (positive) */

    MEM32(ebx + 0x28) = edx;
    MEM32(ebx + 0x24) = ecx;

loc_00133402: ;
    SET_LO16(edx, MEM16(ebx + 0x24));
    MEM16(ebx + 0x2C) = LO16(edx);

loc_0013340A: ;
    eax = MEM32(ebx + 0x10);
    if (eax >= MEM32(ebx + 0x14)) goto loc_001334F6; /* jae: above or equal (unsigned >=) */

    ebp = MEM32(ebx + 4);
    ecx = ebp + 2;
    MEM32(ebx + 4) = ecx;
    MEM32(esp + 0x20) = 0x8000;
    MEM32(esp + 0x18) = ebp;
    MEM32(esp + 0x14) = eax;

loc_0013342F: ;
    ecx = MEM32(esp + 0x20);
    eax = MEM32(ebx + 4);
    edx = 0; /* xor self */
    SET_LO16(edx, MEM16(ebp));
    edx = edx & ecx;
    if ((((uint32_t)(LO16(edx)) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_001334A1; /* je: equal / zero */

    edx = 0; /* xor self */
    SET_LO16(edx, MEM16(eax));
    eax = eax + 2;
    MEM32(ebx + 4) = eax;
    SET_LO16(eax, LO16(edx));
    MEM32(esp + 0x10) = edx;
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_001334D7; /* je: equal / zero */

    edi = MEM32(ebx + 0x10);
    if (edi >= MEM32(ebx + 0x14)) goto loc_001334E8; /* jae: above or equal (unsigned >=) */

    SET_LO16(ecx, MEM16(ebx + 0x28));
    SET_LO16(eax, LO16(eax) & MEM16(ebx + 0x2C));
    SET_LO16(edx, LO16(edx) >> LO8(ecx));
    eax = ZX16(LO16(eax));
    edx = ZX16(LO16(edx));
    eax = eax << 1;
    edx = edx << 1;
    esi = edi;
    esi = esi - edx;
    ecx = eax;
    edx = ecx;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = edx;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    ecx = MEM32(ebx + 0x10);
    ecx = ecx + eax;
    MEM16(esp + 0x20) = MEM16(esp + 0x20) >> 1;
    MEM32(ebx + 0x10) = ecx;
    goto loc_00133360;

loc_001334A1: ;
    SET_LO16(edx, MEM16(eax));
    ecx = MEM32(ebx + 0x10);
    MEM16(ecx) = LO16(edx);
    edx = MEM32(ebx + 0x10);
    ecx = MEM32(ebx + 4);
    eax = 2;
    edx = edx + eax;
    ecx = ecx + eax;
    MEM16(esp + 0x20) = MEM16(esp + 0x20) >> 1;
    MEM32(ebx + 0x10) = edx;
    MEM32(ebx + 4) = ecx;
    goto loc_00133360;

loc_001334C9: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM8(ebx + 0x2E) = 1;
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 8; { avpe_verify_exit(0x00133340); return; } /* ret 4 */

loc_001334D7: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(ebx + 0x14) = 0;
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 8; { avpe_verify_exit(0x00133340); return; } /* ret 4 */

loc_001334E8: ;
    eax = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x18);
    MEM32(ebx + 0x10) = eax;
    MEM32(ebx + 4) = ecx;

loc_001334F6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 8; { avpe_verify_exit(0x00133340); return; } /* ret 4 */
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
/* 0x00133670  sub_00133670
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00133670(void)
{
    avpe_verify_enter(0x00133670);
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

    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    _fa = (uint32_t)(MEM32(ebp + 4)); _fb = (uint32_t)(1);
    PUSH32(esp, edi);
    edi = MEM32(esi + 8);
    if (CMP_NE(_fa, _fb)) goto loc_00133711; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x1C);
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_001336F2; /* je: equal / zero */

    fp_push(MEMF(esi + 0x14)); /* fld float */
    eax = eax & 0xFFFFFFFBu;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    MEM32(esi + 0x1C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x26AA38)); /* fmul dword ptr [0x26aa38] */
    PUSH32(esp, 0x001336A5u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)eax <= 0) goto loc_001336AD; /* jle: less or equal (signed <=) */

    eax = 0; /* xor self */
    goto loc_001336B9;

loc_001336AD: ;
    if ((int32_t)eax >= (int32_t)0xFFFFD8F0u) goto loc_001336B9; /* jge: greater or equal (signed >=) */

    eax = 0xFFFFD8F0u;

loc_001336B9: ;
    ecx = MEM32(edi + 4);
    if (ecx == 0) goto loc_001336C7; /* je: equal / zero */

    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x001336C7u); RECOMP_ABI_CALL(0x001A06C2u, lfn(0x001A06C2u)); /* call 0x001A06C2 */

loc_001336C7: ;
    SET_LO8(ecx, MEM8(esi + 0x1C));
    SET_LO8(eax, 0); /* xor self */
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_001336D3; /* je: equal / zero */

    SET_LO8(eax, 1);

loc_001336D3: ;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((MEM8(edi + 0x48) & 0xFFu))) goto loc_001336F2; /* je: equal / zero */

    ecx = MEM32(edi + 4);
    MEM8(edi + 0x48) = LO8(eax);
    if (ecx == 0) goto loc_001336F2; /* je: equal / zero */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_001336EA; /* je: equal / zero */

    PUSH32(esp, 1);
    goto loc_001336EC;

loc_001336EA: ;
    PUSH32(esp, 0);

loc_001336EC: ;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x001336F2u); RECOMP_ABI_CALL(0x001A06C7u, lfn(0x001A06C7u)); /* call 0x001A06C7 */

loc_001336F2: ;
    eax = edi;
    PUSH32(esp, 0x001336F9u); RECOMP_ABI_CALL(0x0013F0E0u, lfn(0x0013F0E0u)); /* call 0x0013F0E0 */

    if ((int32_t)eax >= 0) goto loc_001337D2; /* jge: greater or equal (signed >=) */

    PUSH32(esp, esi);
    ecx = ebp;
    PUSH32(esp, 0x00133709u); RECOMP_ABI_CALL(0x00133AB0u, lfn(0x00133AB0u)); /* call 0x00133AB0 */

    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00133670); return; } /* ret 4 */

loc_00133711: ;
    eax = esp + 0x10;
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0013371Cu); RECOMP_ABI_CALL(0x001A068Au, lfn(0x001A068Au)); /* call 0x001A068A */

    if (eax != 0) goto loc_001337DA; /* jne: not equal / not zero */

    if (TEST_Z(((uint32_t)(MEM8(esp + 0x10)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001337DA; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x1C)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_001337CE; /* je: equal / zero */

    ecx = MEM32(ebp + 8);
    edx = MEM32(ecx + 4);
    fp_push((double)SMEM32(ecx + 4)); /* fild */
    if ((int32_t)edx >= 0) goto loc_0013374C; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0013374C: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x18)); /* fmul dword ptr [esi + 0x18] */
    PUSH32(esp, 0x00133754u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if (eax >= 0xBC) goto loc_00133762; /* jae: above or equal (unsigned >=) */

    eax = 0xBC;
    goto loc_0013376E;

loc_00133762: ;
    if (eax <= 0x2EDEF) goto loc_0013376E; /* jbe: below or equal (unsigned <=) */

    eax = 0x2EDEF;

loc_0013376E: ;
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00133775u); RECOMP_ABI_CALL(0x001A0BAAu, lfn(0x001A0BAAu)); /* call 0x001A0BAA */

    fp_push(MEMF(esi + 0x14)); /* fld float */
    eax = MEM32(esi + 0x20);
    if (eax == 0) goto loc_00133784; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esi + 0x30)); /* fld float */

loc_00133784: ;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x26AA38)); /* fmul dword ptr [0x26aa38] */
    PUSH32(esp, 0x00133795u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)eax <= 0) goto loc_0013379D; /* jle: less or equal (signed <=) */

    eax = 0; /* xor self */
    goto loc_001337A9;

loc_0013379D: ;
    if ((int32_t)eax >= (int32_t)0xFFFFD8F0u) goto loc_001337A9; /* jge: greater or equal (signed >=) */

    eax = 0xFFFFD8F0u;

loc_001337A9: ;
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x001337B0u); RECOMP_ABI_CALL(0x001A0612u, lfn(0x001A0612u)); /* call 0x001A0612 */

    eax = MEM32(esi + 0x20);
    if (eax == 0) goto loc_001337CE; /* je: equal / zero */

    eax = MEM32(esi + 0x2C);
    ecx = MEM32(esi + 0x28);
    edx = MEM32(esi + 0x24);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, edi);
    eax = 1;
    PUSH32(esp, 0x001337CEu); RECOMP_ABI_CALL(0x00133B60u, lfn(0x00133B60u)); /* call 0x00133B60 */

loc_001337CE: ;
    MEM32(esi + 0x1C) = MEM32(esi + 0x1C) & 0xFFFFFFFBu;

loc_001337D2: ;
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00133670); return; } /* ret 4 */

loc_001337DA: ;
    ecx = MEM32(esi + 0x1C);
    ecx = ecx & 0xFFFFFFFBu;
    PUSH32(esp, edi);
    MEM32(esi + 0x1C) = ecx;
    PUSH32(esp, 0x001337E9u); RECOMP_ABI_CALL(0x0019F846u, lfn(0x0019F846u)); /* call 0x0019F846 */

    POP32(esp, edi);
    MEM32(esi + 8) = 0;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00133670); return; } /* ret 4 */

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
/* 0x00133800  sub_00133800
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00133800(void)
{
    avpe_verify_enter(0x00133800);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(edi + 0x20);
    fp_push(MEMF(edi + 0x14)); /* fld float */
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x130));
    esp = esp - 0x130;
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x13C);
    PUSH32(esp, esi);
    if (eax == 0) goto loc_0013381F; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edi + 0x30)); /* fld float */

loc_0013381F: ;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x26AA38)); /* fmul dword ptr [0x26aa38] */
    PUSH32(esp, 0x00133830u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ecx = MEM32(ebp + 4);
    ebx = eax;
    eax = 1;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (ecx != eax) goto loc_001338E4; /* jne: not equal / not zero */

    _fa = (uint32_t)(MEM32(0x2F64F8)); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (MEM32(0x2F64F8) == eax) goto loc_001338D6; /* je: equal / zero */

    PUSH32(esp, 0x10);
    PUSH32(esp, 0x50);
    PUSH32(esp, 0x2CC2E4);
    MEM32(0x2F64F8) = eax;
    PUSH32(esp, 0x00133861u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_001338AF; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0013386Fu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _cf = 0; /* xor clears CF */
    esi = 0; /* xor self */

loc_00133874: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    ecx = esp + 0x40;
    PUSH32(esp, 0x207BA4); /* "D:\%s" */
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00133887u); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* sprintf */

    eax = MEM32(edi + 0x1C);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0xC)) >> 32) & 1);
    esp = esp + 0xC;
    PUSH32(esp, ebx);
    _cf = 0; /* logical op clears CF */
    eax = eax & 1;
    ecx = esp + 0x40;
    PUSH32(esp, 0x0013389Au); RECOMP_ABI_CALL(0x0013EE80u, lfn(0x0013EE80u)); /* call 0x0013EE80 */

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_001338BA; /* jne: not equal / not zero */

    MEM32(edi + 8) = esi;
    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x130)) >> 32) & 1);
    esp = esp + 0x130;
    esp += 8; { avpe_verify_exit(0x00133800); return; } /* ret 4 */

loc_001338AF: ;
    edx = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001338B6u); RECOMP_ICALL_SAFE(0x0013EDD0u, _icall_esp); /* manual call 0x0013EDD0 */
    }

    esi = eax;
    goto loc_00133874;

loc_001338BA: ;
    _cf = 0; /* nothing borrows from zero */
    if (esi == 0) goto loc_001338D6; /* je: equal / zero */

    PUSH32(esp, 0x001338C3u); RECOMP_ABI_CALL(0x0013EE10u, lfn(0x0013EE10u)); /* call 0x0013EE10 */

    esi = MEM32(esi + -4);
    eax = MEM32(esi + 8);
    MEM32(esi + 8) = 0;
    _fa = (uint32_t)(MEM32(eax)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (MEM32(eax) <= esi) goto loc_001338D6; /* jbe: below or equal (unsigned <=) */

    MEM32(eax) = esi;

loc_001338D6: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x130)) >> 32) & 1);
    esp = esp + 0x130;
    esp += 8; { avpe_verify_exit(0x00133800); return; } /* ret 4 */

loc_001338E4: ;
    esi = MEM32(ebp + 8);
    MEM32(0x2E01C0) = esi;
    _fa = (uint32_t)(MEM16(esi + 2)) & 0xFFFFu; _fb = (uint32_t)(LO16(eax)) & 0xFFFFu;
    _cf = (int)(_fa < _fb);
    if (((MEM16(esi + 2) & 0xFFFFu)) <= (((uint32_t)(LO16(eax)) & 0xFFFFu))) goto loc_001338FA; /* jbe: below or equal (unsigned <=) */

    MEM32(edi + 0x20) = 0;

loc_001338FA: ;
    edx = MEM32(edi + 0x20);
    ecx = MEM32(0x2F64F0);
    PUSH32(esp, 0);
    _cf = (int)((edx) != 0);
    edx = (uint32_t)(-(int32_t)edx);
    eax = esp + 0x10;
    PUSH32(esp, eax);
    edx = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    PUSH32(esp, 0x2E01B4);
    _cf = 0; /* logical op clears CF */
    edx = edx & 0x10;
    PUSH32(esp, ecx);
    MEM32(0x2E01B8) = edx;
    PUSH32(esp, 0x00133922u); RECOMP_ABI_CALL(0x001A1789u, lfn(0x001A1789u)); /* call 0x001A1789 */

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_0013394F; /* jne: not equal / not zero */

    edx = MEM32(ebp + 4);
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, edx);
    eax = esi + 0x12;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00133938u); RECOMP_ABI_CALL(0x001A1152u, lfn(0x001A1152u)); /* call 0x001A1152 */

    edx = MEM32(ebp + 4);
    eax = MEM32(esp + 0xC);
    PUSH32(esp, edx);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00133948u); RECOMP_ABI_CALL(0x001A066Au, lfn(0x001A066Au)); /* call 0x001A066A */

    ecx = MEM32(esp + 0xC);
    MEM32(edi + 8) = ecx;

loc_0013394F: ;
    _fa = (uint32_t)(MEM8(edi + 0x1C)) & 0xFFu; _fb = (uint32_t)(1) & 0xFFu;
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x10) = 0;
    if (TEST_Z(_fa, _fb)) goto loc_00133965; /* je: equal / zero */

    MEM32(esp + 0x10) = 1;

loc_00133965: ;
    edx = MEM32(esp + 0xC);
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x00133970u); RECOMP_ABI_CALL(0x001A0612u, lfn(0x001A0612u)); /* call 0x001A0612 */

    fp_push((double)SMEM32(esi + 4)); /* fild */
    eax = MEM32(esi + 4);
    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)eax >= 0) goto loc_00133980; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_00133980: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x18)); /* fmul dword ptr [edi + 0x18] */
    PUSH32(esp, 0x00133988u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(0xBC);
    _cf = (int)(_fa < _fb);
    if (eax >= 0xBC) goto loc_00133996; /* jae: above or equal (unsigned >=) */

    eax = 0xBC;
    goto loc_001339A2;

loc_00133996: ;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0x2EDEF);
    _cf = (int)(_fa < _fb);
    if (eax <= 0x2EDEF) goto loc_001339A2; /* jbe: below or equal (unsigned <=) */

    eax = 0x2EDEF;

loc_001339A2: ;
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x001339ADu); RECOMP_ABI_CALL(0x001A0BAAu, lfn(0x001A0BAAu)); /* call 0x001A0BAA */

    edx = MEM32(esp + 0xC);
    _cf = 0; /* xor clears CF */
    esi = 0; /* xor self */
    PUSH32(esp, esi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x001339BAu); RECOMP_ABI_CALL(0x001A06A6u, lfn(0x001A06A6u)); /* call 0x001A06A6 */

    _fa = (uint32_t)(MEM32(edi + 0x20)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (MEM32(edi + 0x20) == esi) goto loc_00133A58; /* je: equal / zero */

    edx = MEM32(esp + 0xC);
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    eax = esp + 0x20;
    PUSH32(esp, edx);
    MEM32(esp + 0x24) = 6;
    MEM32(esp + 0x28) = esi;
    MEM32(esp + 0x2C) = 8;
    MEM32(esp + 0x30) = esi;
    MEM32(esp + 0x34) = 7;
    MEM32(esp + 0x38) = esi;
    MEM32(esp + 0x3C) = 9;
    MEM32(esp + 0x40) = esi;
    MEM32(esp + 0x1C) = 4;
    MEM32(esp + 0x20) = eax;
    PUSH32(esp, 0x00133A12u); RECOMP_ABI_CALL(0x001A0BC6u, lfn(0x001A0BC6u)); /* call 0x001A0BC6 */

    _fa = (uint32_t)(MEM32(0x2F64F4)); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    PUSH32(esp, 1);
    if (CMP_EQ(_fa, _fb)) goto loc_00133A37; /* je: equal / zero */

    eax = MEM32(0x2E01B0);
    ecx = MEM32(0x2E01AC);
    edx = MEM32(0x2E01A8);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x14);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    goto loc_00133A53;

loc_00133A37: ;
    fp_push(MEMF(edi + 0x2C)); /* fld float */
    ecx = MEM32(esp + 0x10);
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0xC));
    esp = esp - 0xC;
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x28)); /* fld float */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x24)); /* fld float */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, ecx);

loc_00133A53: ;
    PUSH32(esp, 0x00133A58u); RECOMP_ABI_CALL(0x001A0BE2u, lfn(0x001A0BE2u)); /* call 0x001A0BE2 */

loc_00133A58: ;
    edx = MEM32(esp + 0x10);
    eax = MEM32(esp + 0xC);
    PUSH32(esp, edx);
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00133A69u); RECOMP_ABI_CALL(0x001A062Eu, lfn(0x001A062Eu)); /* call 0x001A062E */

    POP32(esp, esi);
    eax = ebp;
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x130)) >> 32) & 1);
    esp = esp + 0x130;
    esp += 8; { avpe_verify_exit(0x00133800); return; } /* ret 4 */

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
/* 0x00133C00  sub_00133C00
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00133C00(void)
{
    avpe_verify_enter(0x00133C00);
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
    PUSH32(esp, esi);
    esi = ecx;
    if (MEM32(esi) == 0) goto loc_001340C0; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);

loc_00133C12: ;
    eax = MEM32(esi + 4);
    ecx = 0; /* xor self */
    if ((int32_t)eax <= (int32_t)ecx) goto loc_001340BD; /* jle: less or equal (signed <=) */

    eax = MEM32(esi + 0xC);
    MEM32(esp + 0x10) = ecx;
    if ((int32_t)eax <= (int32_t)ecx) goto loc_0013402B; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x1C) = 0xBF800000u;
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x28) = ecx;
    MEM32(esp + 0x20) = 0xFFFFFFFFu;

loc_00133C46: ;
    edx = MEM32(esi + 8);
    eax = MEM32(esp + 0x10);
    eax = MEM32(edx + eax * 4);
    ecx = MEM32(eax);
    fp_push(MEMF(eax + ecx * 4 + 4)); /* fld float */
    eax = MEM32(esi + 0xC);
    ebp = 0; /* xor self */
    ebx = 0; /* xor self */
    MEM32(esp + 0x18) = ebp;
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x18) = eax;

loc_00133C70: ;
    edi = MEM32(edx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + ecx * 4 + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edi + ecx*4 + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00133C7E; /* jne: not equal / not zero */

    ebp++;

loc_00133C7E: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + ecx * 4 + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edi + ecx*4 + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00133C8A; /* jp: parity */

    ebx++;

loc_00133C8A: ;
    eax = MEM32(esp + 0x18);
    edx = edx + 4;
    eax--;
    MEM32(esp + 0x18) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_00133C70; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x14) = ebx;
    MEM32(esp + 0x18) = ebp;
    if (ebp != 0) goto loc_00133CB2; /* jne: not equal / not zero */

    if (ebx != 0) goto loc_00133CB2; /* jne: not equal / not zero */

    fp_push(MEMF(0x251EF8)); /* fld float */
    goto loc_00133CC8;

loc_00133CB2: ;
    if ((int32_t)ebp >= (int32_t)ebx) goto loc_00133CC0; /* jge: greater or equal (signed >=) */

    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x14)); /* fidiv dword ptr [esp + 0x14] */
    goto loc_00133CC8;

loc_00133CC0: ;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() / (double)SMEM32(esp + 0x18)); /* fidiv dword ptr [esp + 0x18] */

loc_00133CC8: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00133CE9; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x10);
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x20) = ecx;
    MEM32(esp + 0x24) = ebp;
    MEM32(esp + 0x28) = ebx;
    goto loc_00133CEB;

loc_00133CE9: ;
    fp_pop(); /* fstp st(0) */

loc_00133CEB: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esi + 0xC);
    eax++;
    MEM32(esp + 0x10) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00133C46; /* jl: less (signed <) */

    edx = MEM32(esi + 8);
    eax = MEM32(esp + 0x20);
    ecx = MEM32(edx + eax * 4);
    ecx = MEM32(ecx);
    eax = edx + eax * 4;
    MEM32(esi + 0x14) = ecx;
    edx = MEM32(eax);
    eax = MEM32(edx + ecx * 4 + 4);
    ecx = MEM32(esi + 0x20);
    MEM32(esi + 0x10) = eax;
    eax = MEM32(ecx + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00133D25u); RECOMP_ICALL_SAFE(0x00134790u, _icall_esp); /* manual call 0x00134790 */
    }

    MEM32(esi + 0x18) = eax;
    ebx = 0; /* xor self */
    MEM32(eax + 0x20) = ebx;
    MEM32(eax) = ebx;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 0xC) = ebx;
    MEM32(eax + 0x18) = ebx;
    MEM32(eax + 0x1C) = ebx;
    eax = MEM32(esi + 0x20);
    edx = MEM32(esi + 0x18);
    MEM32(edx + 0x20) = eax;
    ecx = MEM32(esi + 0x20);
    eax = MEM32(ecx + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00133D52u); RECOMP_ICALL_SAFE(0x00134790u, _icall_esp); /* manual call 0x00134790 */
    }

    edi = MEM32(esp + 0x24);
    MEM32(esi + 0x1C) = eax;
    PUSH32(esp, 0x10);
    MEM32(eax + 0x20) = ebx;
    MEM32(eax) = ebx;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 0xC) = ebx;
    MEM32(eax + 0x18) = ebx;
    MEM32(eax + 0x1C) = ebx;
    edx = MEM32(esi + 0x1C);
    eax = MEM32(esi + 0x20);
    ecx = edi * 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2CC2E4);
    MEM32(edx + 0x20) = eax;
    PUSH32(esp, 0x00133D8Au); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_00133D9D; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00133D98u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00133D9D: ;
    edx = MEM32(esi + 0x18);
    MEM32(edx + 8) = eax;
    eax = MEM32(esi + 0x18);
    MEM32(eax + 0xC) = edi;
    edi = MEM32(esp + 0x28);
    PUSH32(esp, 0x10);
    ecx = edi * 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x00133DC1u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_00133DD4; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00133DCFu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00133DD4: ;
    edx = MEM32(esi + 0x1C);
    MEM32(edx + 8) = eax;
    eax = MEM32(esi + 0x1C);
    MEM32(eax + 0xC) = edi;
    eax = MEM32(esi + 4);
    edi = 0; /* xor self */
    ebp = 0; /* xor self */
    MEM32(esp + 0x18) = edi;
    MEM32(esp + 0x14) = ebp;
    MEM32(esp + 0x10) = ebx;
    if ((int32_t)eax <= (int32_t)ebx) goto loc_00133F00; /* jle: less or equal (signed <=) */

    goto loc_00133E00;

loc_00133E00: ;
    ecx = MEM32(esi);
    edx = MEM32(esp + 0x10);
    ecx = MEM32(ecx + edx * 4);
    eax = MEM32(ecx + 0x18);
    eax = eax & 0xFFFF3FFFu;
    MEM32(ecx + 0x18) = eax;
    edx = eax;
    eax = MEM32(esi + 0x14);
    eax = eax - ebx;
    edi = 1;
    ebp = edi;
    if ((((uint32_t)(eax)) == 0)) goto loc_00133E82; /* je: equal / zero */

    eax--;
    if ((((uint32_t)(eax)) == 0)) goto loc_00133E58; /* je: equal / zero */

    eax--;
    if ((((uint32_t)(eax)) != 0)) goto loc_00133EB9; /* jne: not equal / not zero */

    eax = edx;
    eax = eax & 0x20;
    SET_LO8(eax, LO8(eax) | 0xF);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00133E48; /* je: equal / zero */

    fp_push(MEMF(ecx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00133E48; /* jne: not equal / not zero */

    edi = 0; /* xor self */

loc_00133E48: ;
    eax = edx;
    eax = eax & 0x10;
    SET_LO8(eax, LO8(eax) | 0xF);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00133EB5; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x14)); /* fld float */
    goto loc_00133EA9;

loc_00133E58: ;
    eax = edx;
    eax = eax & 1;
    SET_LO8(eax, LO8(eax) | 0x3C);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00133E72; /* je: equal / zero */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00133E72; /* jne: not equal / not zero */

    edi = 0; /* xor self */

loc_00133E72: ;
    eax = edx;
    eax = eax & 2;
    SET_LO8(eax, LO8(eax) | 0x3C);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00133EB5; /* je: equal / zero */

    fp_push(MEMF(ecx + 0x10)); /* fld float */
    goto loc_00133EA9;

loc_00133E82: ;
    eax = edx;
    eax = eax & 8;
    SET_LO8(eax, LO8(eax) | 0x33);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00133E9B; /* je: equal / zero */

    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00133E9B; /* jne: not equal / not zero */

    edi = 0; /* xor self */

loc_00133E9B: ;
    eax = edx;
    eax = eax & 4;
    SET_LO8(eax, LO8(eax) | 0x33);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00133EB5; /* je: equal / zero */

    fp_push(MEMF(ecx + 0xC)); /* fld float */

loc_00133EA9: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00133EB5; /* jp: parity */

    ebp = 0; /* xor self */

loc_00133EB5: ;
    if (edi == ebx) goto loc_00133ECB; /* je: equal / zero */

loc_00133EB9: ;
    eax = MEM32(esp + 0x18);
    edx = edx | 0x4000;
    eax++;
    MEM32(ecx + 0x18) = edx;
    MEM32(esp + 0x18) = eax;

loc_00133ECB: ;
    if (ebp == ebx) goto loc_00133EE4; /* je: equal / zero */

    edx = MEM32(ecx + 0x18);
    eax = MEM32(esp + 0x14);
    edx = edx | 0x8000;
    eax++;
    MEM32(ecx + 0x18) = edx;
    MEM32(esp + 0x14) = eax;

loc_00133EE4: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esi + 4);
    eax++;
    MEM32(esp + 0x10) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00133E00; /* jl: less (signed <) */

    edi = MEM32(esp + 0x18);
    ebp = MEM32(esp + 0x14);

loc_00133F00: ;
    PUSH32(esp, 0x10);
    ecx = edi * 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x00133F14u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_00133F27; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00133F22u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00133F27: ;
    edx = MEM32(esi + 0x18);
    PUSH32(esp, 0x10);
    ecx = ebp * 4;
    MEM32(edx) = eax;
    eax = MEM32(esi + 0x18);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2CC2E4);
    MEM32(eax + 4) = edi;
    PUSH32(esp, 0x00133F46u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_00133F59; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00133F54u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00133F59: ;
    edx = MEM32(esi + 0x1C);
    MEM32(edx) = eax;
    eax = MEM32(esi + 0x1C);
    MEM32(eax + 4) = ebp;
    eax = MEM32(esi + 4);
    ecx = 0; /* xor self */
    if ((int32_t)eax <= (int32_t)ebx) goto loc_00133FAF; /* jle: less or equal (signed <=) */

    edx = 0; /* xor self */
    edi = 0; /* xor self */

loc_00133F71: ;
    eax = MEM32(esi);
    eax = MEM32(eax + ecx * 4);
    if (TEST_Z(((uint32_t)(MEM32(eax + 0x18))), ((uint32_t)(0x4000)))) goto loc_00133F8B; /* je: equal / zero */

    ebp = MEM32(esi + 0x18);
    ebp = MEM32(ebp);
    MEM32(edi + ebp) = eax;
    edi = edi + 4;

loc_00133F8B: ;
    if (TEST_Z(((uint32_t)(MEM32(eax + 0x18))), ((uint32_t)(0x8000)))) goto loc_00133FA0; /* je: equal / zero */

    ebp = MEM32(esi + 0x1C);
    ebp = MEM32(ebp);
    MEM32(edx + ebp) = eax;
    edx = edx + 4;

loc_00133FA0: ;
    MEM32(eax + 0x18) = MEM32(eax + 0x18) & 0xFFFF3FFFu;
    eax = MEM32(esi + 4);
    ecx++;
    if ((int32_t)ecx < (int32_t)eax) goto loc_00133F71; /* jl: less (signed <) */

loc_00133FAF: ;
    eax = MEM32(esi + 0xC);
    edx = 0; /* xor self */
    if ((int32_t)eax <= (int32_t)ebx) goto loc_00134010; /* jle: less or equal (signed <=) */

    edi = 0; /* xor self */

loc_00133FC0: ;
    ecx = MEM32(esi + 8);
    eax = MEM32(esi + 0x14);
    ecx = MEM32(ecx + edx * 4);
    fp_push(MEMF(ecx + eax * 4 + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00133FE3; /* jp: parity */

    eax = MEM32(esi + 0x18);
    eax = MEM32(eax + 8);
    MEM32(ebx + eax) = ecx;
    ebx = ebx + 4;

loc_00133FE3: ;
    ecx = MEM32(esi + 8);
    eax = MEM32(esi + 0x14);
    ecx = MEM32(ecx + edx * 4);
    fp_push(MEMF(ecx + eax * 4 + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00134006; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x1C);
    eax = MEM32(eax + 8);
    MEM32(edi + eax) = ecx;
    edi = edi + 4;

loc_00134006: ;
    eax = MEM32(esi + 0xC);
    edx++;
    if ((int32_t)edx < (int32_t)eax) goto loc_00133FC0; /* jl: less (signed <) */

    ebx = 0; /* xor self */

loc_00134010: ;
    ecx = MEM32(esi + 0x18);
    PUSH32(esp, 0x00134018u); RECOMP_ABI_CALL(0x00133C00u, lfn(0x00133C00u)); /* call 0x00133C00 */

    esi = MEM32(esi + 0x1C);
    if (MEM32(esi) != ebx) goto loc_00133C12; /* jne: not equal / not zero */

    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, esi);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x00133C00); return; } /* ret */

loc_0013402B: ;
    eax = MEM32(esi + 4);
    ebp = 0; /* xor self */
    MEM32(esp + 0x18) = ebp;
    if ((int32_t)eax <= (int32_t)ecx) goto loc_001340BA; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x14) = ecx;
    goto loc_00134044;

loc_00134042: ;
    ecx = 0; /* xor self */

loc_00134044: ;
    edx = MEM32(esi);
    eax = MEM32(esp + 0x10);
    edi = MEM32(edx + eax * 4);
    ebx = MEM32(edi + 0x1C);
    if (ebx == ecx) goto loc_00134086; /* je: equal / zero */

    ecx = MEM32(esp + 0x14);
    eax = 0; /* xor self */
    if ((int32_t)ecx <= 0) goto loc_00134086; /* jle: less or equal (signed <=) */

    edi = edi;

loc_00134060: ;
    ecx = MEM32(edx);
    if (ebx != MEM32(ecx + 0x1C)) goto loc_00134073; /* jne: not equal / not zero */

    ebp = MEM32(edi + 0x20);
    _fa = (uint32_t)(ebp); _fb = (uint32_t)(MEM32(ecx + 0x20));
    ebp = MEM32(esp + 0x18);
    if (CMP_A(_fa, _fb)) goto loc_0013407D; /* ja: above (unsigned >) */

loc_00134073: ;
    eax++;
    edx = edx + 4;
    if ((int32_t)eax < (int32_t)ebp) goto loc_00134060; /* jl: less (signed <) */

    goto loc_00134086;

loc_0013407D: ;
    ecx = MEM32(esi);
    MEM32(ecx + eax * 4) = edi;
    if ((int32_t)eax < (int32_t)ebp) goto loc_001340AA; /* jl: less (signed <) */

loc_00134086: ;
    ecx = MEM32(esp + 0x10);
    if (ecx == ebp) goto loc_0013409A; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = MEM32(eax + ecx * 4);
    edx = MEM32(esp + 0x14);
    MEM32(eax + edx) = ecx;

loc_0013409A: ;
    eax = MEM32(esp + 0x14);
    ebp++;
    eax = eax + 4;
    MEM32(esp + 0x18) = ebp;
    MEM32(esp + 0x14) = eax;

loc_001340AA: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(esi + 4);
    eax++;
    MEM32(esp + 0x10) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00134042; /* jl: less (signed <) */

loc_001340BA: ;
    MEM32(esi + 4) = ebp;

loc_001340BD: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_001340C0: ;
    POP32(esp, esi);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x00133C00); return; } /* ret */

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
/* 0x00132EE0  Write__14CBWJCompressorFPvi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00132EE0(void)
{
    avpe_verify_enter(0x00132EE0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x10);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00132EFC; /* je: equal / zero */

    PUSH32(esp, 0x207BF0); /* "Must compress even aligned data." */
    PUSH32(esp, 0x00132EF9u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;

loc_00132EFC: ;
    SET_LO8(eax, MEM8(ebp + 0x2E));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00132F0D; /* je: equal / zero */

    POP32(esp, ebp);
    eax = 0xFFFFFFFFu;
    POP32(esp, ebx);
    esp += 16; { avpe_verify_exit(0x00132EE0); return; } /* ret 12 */

loc_00132F0D: ;
    ecx = MEM32(0x2E01A4);
    eax = ebx;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    eax = eax - edx;
    ebx = eax;
    eax = MEM32(esp + 0x14);
    ebx = (uint32_t)(((int32_t)(ebx)) >> ((1) & 31u));
    ecx = ecx + eax;
    PUSH32(esp, esi);
    MEM32(esp + 0x10) = ebx;
    MEM32(0x2E01A4) = ecx;
    PUSH32(esp, edi);
    edi = edi;

loc_00132F30: ;
    eax = MEM32(ebp + 8);
    eax = eax - MEM32(ebp + 0x18);
    eax = (uint32_t)(((int32_t)(eax)) >> ((1) & 31u));
    if ((int32_t)eax <= (int32_t)ebx) goto loc_00132F3E; /* jle: less or equal (signed <=) */

    eax = ebx;

loc_00132F3E: ;
    edi = MEM32(ebp + 0x18);
    esi = MEM32(esp + 0x18);
    edx = eax + eax;
    ecx = edx;
    ebx = ecx;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = ebx;
    ebx = MEM32(esp + 0x14);
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    edi = MEM32(ebp + 0x18);
    esi = MEM32(esp + 0x18);
    edi = edi + edx;
    esi = esi + edx;
    ebx = ebx - eax;
    MEM32(ebp + 0x18) = edi;
    ecx = edi;
    MEM32(esp + 0x18) = esi;
    MEM32(esp + 0x14) = ebx;
    if ((((uint32_t)(ebx)) == 0)) goto loc_00132FD5; /* je: equal / zero */

    edx = MEM32(ebp + 0x20);
    edx = edx << 1;
    ecx = ecx - edx;
    PUSH32(esp, 0);
    esi = ebp;
    MEM32(ebp + 0x18) = ecx;
    PUSH32(esp, 0x00132F8Bu); RECOMP_ABI_CALL(0x001331B0u, lfn(0x001331B0u)); /* call 0x001331B0 */

    SET_LO8(eax, MEM8(ebp + 0x2E));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00132FE0; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0x20);
    eax = MEM32(ebp + 0x18);
    esi = MEM32(ebp + 4);
    edi = MEM32(ebp);
    edx = ecx + ecx;
    eax = eax + edx;
    MEM32(ebp + 0x18) = eax;
    eax = eax - esi;
    eax = (uint32_t)(((int32_t)(eax)) >> ((1) & 31u));
    ecx = ecx + eax;
    ecx = ecx << 1;
    esi = esi - edx;
    edx = ecx;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = edx;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    ecx = MEM32(ebp + 0x20);
    edx = MEM32(ebp);
    ecx = edx + ecx * 2;
    eax = ecx + eax * 2;
    MEM32(ebp + 4) = ecx;
    MEM32(ebp + 0x18) = eax;
    goto loc_00132F30;

loc_00132FD5: ;
    eax = MEM32(esp + 0x1C);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 16; { avpe_verify_exit(0x00132EE0); return; } /* ret 12 */

loc_00132FE0: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = eax | 0xFFFFFFFFu;
    POP32(esp, ebx);
    esp += 16; { avpe_verify_exit(0x00132EE0); return; } /* ret 12 */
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
/* 0x001330E0  sub_001330E0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001330E0(void)
{
    avpe_verify_enter(0x001330E0);

    eax = MEM32(edx + 0x20);
    ecx = 0; /* xor self */
    MEM32(edx + 0x28) = ecx;
    MEM32(edx + 0x24) = ecx;
    if ((((uint8_t)((uint8_t)(((int32_t)(int8_t)(((uint32_t)(HI8(eax)) & 0xFFu)))) - (uint8_t)(((int32_t)(int8_t)(((uint32_t)(0) & 0xFFu))))) >> 7) != 0)) goto loc_0013310D; /* js: sign (negative) */

    PUSH32(esp, esi);
    esi = 0; /* xor self */

loc_001330F2: ;
    ecx = ecx + ecx;
    ecx = ecx | 1;
    eax = eax << 1;
    esi++;
    if ((((uint8_t)((uint8_t)(((uint32_t)(HI8(eax)) & 0xFFu)) - (uint8_t)(((uint32_t)(0) & 0xFFu))) >> 7) == 0)) goto loc_001330F2; /* jns: not sign (positive) */

    SET_LO16(eax, LO16(ecx));
    MEM32(edx + 0x28) = esi;
    MEM32(edx + 0x24) = ecx;
    MEM16(edx + 0x2C) = LO16(eax);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x001330E0); return; } /* ret */

loc_0013310D: ;
    SET_LO16(ecx, MEM16(edx + 0x24));
    MEM16(edx + 0x2C) = LO16(ecx);
    esp += 4; { avpe_verify_exit(0x001330E0); return; } /* ret */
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
/* 0x00133120  sub_00133120
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00133120(void)
{
    avpe_verify_enter(0x00133120);

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 8);
    edx = MEM32(ebx + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0x10);
    esi = esi - edx;
    esi = (uint32_t)(((int32_t)(esi)) >> ((1) & 31u));
    if ((int32_t)esi <= (int32_t)0x2000) goto loc_0013313D; /* jle: less or equal (signed <=) */

    esi = 0x2000;

loc_0013313D: ;
    ecx = MEM32(0x2E01A0);
    eax = esi + esi;
    ecx = ecx + eax;
    MEM32(0x2E01A0) = ecx;
    ecx = MEM32(ebx + 0x34);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(ebx + 0x30); PUSH32(esp, 0x00133155u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00133152u); } /* indirect call */
    }

    if ((int32_t)eax >= 0) goto loc_00133162; /* jge: greater or equal (signed >=) */

    POP32(esp, esi);
    MEM8(ebx + 0x2E) = 1;
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x00133120); return; } /* ret 4 */

loc_00133162: ;
    if (esi != 0x2000) goto loc_00133198; /* jne: not equal / not zero */

    eax = MEM32(ebx + 0x10);
    esi = MEM32(ebx + 0x14);
    eax = eax - esi;
    eax = (uint32_t)(((int32_t)(eax)) >> ((1) & 31u));
    eax = eax + eax;
    PUSH32(esp, edi);
    edi = MEM32(ebx + 0xC);
    ecx = eax;
    edx = ecx;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = edx;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    ecx = MEM32(ebx + 0xC);
    POP32(esp, edi);
    ecx = ecx + eax;
    POP32(esp, esi);
    MEM32(ebx + 0x10) = ecx;
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x00133120); return; } /* ret 4 */

loc_00133198: ;
    edx = MEM32(ebx + 0xC);
    POP32(esp, esi);
    MEM32(ebx + 0x10) = edx;
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x00133120); return; } /* ret 4 */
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
/* 0x001331B0  sub_001331B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001331B0(void)
{
    avpe_verify_enter(0x001331B0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0xC;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    MEM32(esp + 0xC) = edi;

loc_001331C0: ;
    SET_LO16(eax, MEM16(esp + 0xC));
    SET_LO16(eax, LO16(eax) >> 1);
    MEM16(esp + 0xC) = LO16(eax);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) != ((0 & 0xFFFFu))) goto loc_0013321B; /* jne: not equal / not zero */

    eax = MEM32(esi + 4);
    if (eax < MEM32(esi + 0x18)) goto loc_001331E6; /* jb: below (unsigned <) */

    SET_LO8(eax, MEM8(esp + 0x1C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00133329; /* je: equal / zero */

loc_001331E6: ;
    ecx = MEM32(esi + 0x10);
    if (ecx <= MEM32(esi + 0x14)) goto loc_001331FF; /* jbe: below or equal (unsigned <=) */

    PUSH32(esp, esi);
    PUSH32(esp, 0x001331F4u); RECOMP_ABI_CALL(0x00133120u, lfn(0x00133120u)); /* call 0x00133120 */

    SET_LO8(eax, MEM8(esi + 0x2E));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00133329; /* jne: not equal / not zero */

loc_001331FF: ;
    edx = MEM32(esi + 0x10);
    eax = edx + 2;
    MEM32(esi + 0x10) = eax;
    MEM32(esp + 0x10) = edx;
    MEM16(edx) = 0;
    MEM32(esp + 0xC) = 0x8000;
    goto loc_0013321F;

loc_0013321B: ;
    edx = MEM32(esp + 0x10);

loc_0013321F: ;
    SET_LO8(eax, MEM8(esp + 0x1C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00133233; /* je: equal / zero */

    ecx = MEM32(esi + 4);
    if (ecx >= MEM32(esi + 0x18)) goto loc_00133315; /* jae: above or equal (unsigned >=) */

loc_00133233: ;
    ebp = MEM32(esi + 4);
    eax = MEM32(esi + 0x20);
    eax = eax << 1;
    ecx = ebp;
    ecx = ecx - eax;
    eax = MEM32(esi);
    if (ecx >= eax) goto loc_00133247; /* jae: above or equal (unsigned >=) */

    ecx = eax;

loc_00133247: ;
    if (ecx >= ebp) goto loc_0013329A; /* jae: above or equal (unsigned >=) */

    ebx = ebp;
    ebx = ebx - ecx;

loc_00133250: ;
    SET_LO16(edx, MEM16(ecx));
    if (((MEM16(ebp) & 0xFFFFu)) != (((uint32_t)(LO16(edx)) & 0xFFFFu))) goto loc_00133284; /* jne: not equal / not zero */

    eax = ecx;
    goto loc_00133260;

loc_00133260: ;
    if (eax == ebp) goto loc_00133271; /* je: equal / zero */

    SET_LO16(edx, MEM16(ebx + eax + 2));
    eax = eax + 2;
    if ((((uint32_t)(LO16(edx)) & 0xFFFFu)) == ((MEM16(eax) & 0xFFFFu))) goto loc_00133260; /* je: equal / zero */

loc_00133271: ;
    eax = eax - ecx;
    eax = (uint32_t)(((int32_t)(eax)) >> ((1) & 31u));
    if ((int32_t)eax <= (int32_t)edi) goto loc_00133284; /* jle: less or equal (signed <=) */

    edi = eax;
    _fa = (uint32_t)(edi); _fb = (uint32_t)(MEM32(esi + 0x24));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edi, MEM32(esi + 0x24) (32-bit) */
    MEM32(esp + 0x14) = ecx;
    if (CMP_GE(_fas, _fbs)) goto loc_00133293; /* jge: greater or equal (signed >=) */

loc_00133284: ;
    eax = MEM32(esi + 4);
    ecx = ecx + 2;
    ebx = ebx - 2;
    if (ecx < eax) goto loc_00133250; /* jb: below (unsigned <) */

    goto loc_00133296;

loc_00133293: ;
    edi = MEM32(esi + 0x24);

loc_00133296: ;
    edx = MEM32(esp + 0x10);

loc_0013329A: ;
    ebx = 2;
    if ((int32_t)edi < (int32_t)ebx) goto loc_001332F6; /* jl: less (signed <) */

    eax = MEM32(esi + 0x18);
    ecx = ebp + edi * 2;
    if (ecx <= eax) goto loc_001332B4; /* jbe: below or equal (unsigned <=) */

    eax = eax - ebp;
    eax = (uint32_t)(((int32_t)(eax)) >> ((1) & 31u));
    edi = eax;

loc_001332B4: ;
    if ((int32_t)edi < (int32_t)ebx) goto loc_001332F6; /* jl: less (signed <) */

    SET_LO16(eax, MEM16(esp + 0xC));
    MEM16(edx) = MEM16(edx) | LO16(eax);
    edx = MEM32(esi + 4);
    ecx = MEM32(esp + 0x14);
    eax = MEM32(esi + 0x10);
    edx = edx - ecx;
    ecx = MEM32(esi + 0x28);
    edx = (uint32_t)(((int32_t)(edx)) >> ((1) & 31u));
    edx = edx << LO8(ecx);
    MEM16(eax) = LO16(edx);
    eax = MEM32(esi + 0x10);
    MEM16(eax) = MEM16(eax) | LO16(edi);
    ecx = MEM32(esi + 0x10);
    eax = MEM32(esi + 4);
    ecx = ecx + ebx;
    MEM32(esi + 0x10) = ecx;
    ecx = edi + edi;
    eax = eax + ecx;
    MEM32(esi + 4) = eax;
    edi = 0; /* xor self */
    goto loc_001331C0;

loc_001332F6: ;
    SET_LO16(eax, MEM16(ebp));
    edx = MEM32(esi + 0x10);
    MEM16(edx) = LO16(eax);
    ecx = MEM32(esi + 0x10);
    eax = MEM32(esi + 4);
    ecx = ecx + ebx;
    eax = eax + ebx;
    MEM32(esi + 0x10) = ecx;
    MEM32(esi + 4) = eax;
    goto loc_001331C0;

loc_00133315: ;
    SET_LO16(ecx, MEM16(esp + 0xC));
    MEM16(edx) = MEM16(edx) | LO16(ecx);
    edx = MEM32(esi + 0x10);
    MEM16(edx) = 0;
    MEM32(esi + 0x10) = MEM32(esi + 0x10) + 2;

loc_00133329: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 8; { avpe_verify_exit(0x001331B0); return; } /* ret 4 */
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
/* 0x00132FF0  Read__14CBWJCompressorFPvi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00132FF0(void)
{
    avpe_verify_enter(0x00132FF0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x10);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013300C; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x207BCC); /* "Must decompress even aligned data." */
    PUSH32(esp, 0x00133009u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;

loc_0013300C: ;
    SET_LO8(eax, MEM8(ebp + 0x2E));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0013301D; /* je: equal / zero */

    POP32(esp, ebp);
    eax = 0xFFFFFFFFu;
    POP32(esp, ebx);
    esp += 16; { avpe_verify_exit(0x00132FF0); return; } /* ret 12 */

loc_0013301D: ;
    eax = ebx;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    eax = eax - edx;
    ebx = eax;
    ebx = (uint32_t)(((int32_t)(ebx)) >> ((1) & 31u));
    PUSH32(esp, esi);
    MEM32(esp + 0x10) = ebx;
    MEM32(esp + 0x18) = 0;
    PUSH32(esp, edi);

loc_00133034: ;
    edx = MEM32(ebp + 0x10);
    edx = edx - MEM32(ebp + 0x1C);
    edx = (uint32_t)(((int32_t)(edx)) >> ((1) & 31u));
    if ((int32_t)edx <= (int32_t)ebx) goto loc_00133042; /* jle: less or equal (signed <=) */

    edx = ebx;

loc_00133042: ;
    ecx = MEM32(esp + 0x1C);
    esi = MEM32(ebp + 0x1C);
    edi = MEM32(esp + 0x18);
    eax = edx + edx;
    ecx = ecx + eax;
    MEM32(esp + 0x1C) = ecx;
    ecx = eax;
    ebx = ecx;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = ebx;
    ebx = MEM32(esp + 0x14);
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    esi = MEM32(esp + 0x18);
    ecx = MEM32(ebp + 0x1C);
    esi = esi + eax;
    ecx = ecx + eax;
    ebx = ebx - edx;
    MEM32(esp + 0x18) = esi;
    MEM32(ebp + 0x1C) = ecx;
    esi = ecx;
    MEM32(esp + 0x14) = ebx;
    if ((((uint32_t)(ebx)) == 0)) goto loc_001330CF; /* je: equal / zero */

    eax = MEM32(ebp + 0x14);
    if (eax == 0) goto loc_001330CF; /* je: equal / zero */

    ecx = MEM32(ebp + 0x20);
    edi = MEM32(ebp + 0xC);
    ecx = ecx << 1;
    esi = esi - ecx;
    eax = ecx;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    ecx = MEM32(ebp + 0x20);
    edx = MEM32(ebp + 0xC);
    eax = edx + ecx * 2;
    PUSH32(esp, ebp);
    MEM32(ebp + 0x10) = eax;
    MEM32(ebp + 0x1C) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001330BAu); RECOMP_ICALL_SAFE(0x00133340u, _icall_esp); /* manual call 0x00133340 */
    }

    SET_LO8(eax, MEM8(ebp + 0x2E));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00133034; /* je: equal / zero */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = eax | 0xFFFFFFFFu;
    POP32(esp, ebx);
    esp += 16; { avpe_verify_exit(0x00132FF0); return; } /* ret 12 */

loc_001330CF: ;
    eax = MEM32(esp + 0x1C);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 16; { avpe_verify_exit(0x00132FF0); return; } /* ret 12 */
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
/* 0x00133A80  sub_00133A80
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00133A80(void)
{
    avpe_verify_enter(0x00133A80);

    PUSH32(esp, esi);
    esi = eax;
    PUSH32(esp, 0x00133A88u); RECOMP_ABI_CALL(0x0013EE10u, lfn(0x0013EE10u)); /* call 0x0013EE10 */

    if (TEST_Z(((uint32_t)(MEM8(esp + 8)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00133AA6; /* je: equal / zero */

    if (esi == 0) goto loc_00133AA6; /* je: equal / zero */

    eax = MEM32(esi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_00133AA6; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00133AA6: ;
    eax = esi;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x00133A80); return; } /* ret 4 */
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
/* 0x00133AB0  sub_00133AB0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00133AB0(void)
{
    avpe_verify_enter(0x00133AB0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp - 0x18;
    MEM32(ebp + -20) = ecx;
    eax = MEM32(ebp + -20);
    if (MEM32(eax + 4) != 1) goto loc_00133B09; /* jne: not equal / not zero */

    MEM32(0x2F64F8) = 0;
    ecx = MEM32(ebp + 8);
    edx = MEM32(ecx + 8);
    MEM32(ebp + -8) = edx;
    eax = MEM32(ebp + 8);
    MEM32(eax + 8) = 0;
    ecx = MEM32(ebp + -8);
    MEM32(ebp + -16) = ecx;
    edx = MEM32(ebp + -16);
    MEM32(ebp + -12) = edx;
    if (MEM32(ebp + -12) == 0) goto loc_00133B00; /* je: equal / zero */

    PUSH32(esp, 1);
    eax = MEM32(ebp + -12);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00133AFBu); RECOMP_ABI_CALL(0x00133A80u, lfn(0x00133A80u)); /* call 0x00133A80 */

    MEM32(ebp + -24) = eax;
    goto loc_00133B07;

loc_00133B00: ;
    MEM32(ebp + -24) = 0;

loc_00133B07: ;
    goto loc_00133B2E;

loc_00133B09: ;
    eax = MEM32(ebp + 8);
    ecx = MEM32(eax + 8);
    MEM32(ebp + -4) = ecx;
    edx = MEM32(ebp + -4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00133B1Bu); RECOMP_ICALL_SAFE(0x00133B40u, _icall_esp); /* manual call 0x00133B40 */
    }

    eax = MEM32(ebp + -4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00133B24u); RECOMP_ICALL_SAFE(0x00133B50u, _icall_esp); /* manual call 0x00133B50 */
    }

    ecx = MEM32(ebp + 8);
    MEM32(ecx + 8) = 0;

loc_00133B2E: ;
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x00133AB0); return; } /* ret 4 */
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
/* 0x00133500  sub_00133500
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00133500(void)
{
    avpe_verify_enter(0x00133500);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x10;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, 3);
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, 0x80000000u);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00133518u); RECOMP_ABI_CALL(0x0014351Au, lfn(0x0014351Au)); /* call 0x0014351A */

    ebx = eax;
    if (ebx != 0xFFFFFFFFu) goto loc_0013353C; /* jne: not equal / not zero */

    PUSH32(esp, 0x00133524u); RECOMP_ABI_CALL(0x0014197Cu, lfn(0x0014197Cu)); /* call 0x0014197C */

    if ((int32_t)eax <= 0) goto loc_00133532; /* jle: less or equal (signed <=) */

    eax = eax & 0xFFFF;
    eax = eax | 0x80070000u;

loc_00133532: ;
    esi = eax;
    if ((int32_t)esi < 0) goto loc_001335F6; /* jl: less (signed <) */

loc_0013353C: ;
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    PUSH32(esp, 2);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x0013354Au); RECOMP_ABI_CALL(0x001432B8u, lfn(0x001432B8u)); /* call 0x001432B8 */

    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    ebp = eax;
    PUSH32(esp, 0x00133558u); RECOMP_ABI_CALL(0x001432B8u, lfn(0x001432B8u)); /* call 0x001432B8 */

    PUSH32(esp, 0x10);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x00133565u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == 0) goto loc_0013356D; /* je: equal / zero */

    edi = eax;
    goto loc_0013357C;

loc_0013356D: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00133577u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    edi = 0; /* xor self */

loc_0013357C: ;
    PUSH32(esp, 0);
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x0013358Bu); RECOMP_ABI_CALL(0x00143071u, lfn(0x00143071u)); /* call 0x00143071 */

    if (eax != 0) goto loc_001335A4; /* jne: not equal / not zero */

    PUSH32(esp, 0x00133594u); RECOMP_ABI_CALL(0x0014197Cu, lfn(0x0014197Cu)); /* call 0x0014197C */

    if ((int32_t)eax <= 0) goto loc_001335A2; /* jle: less or equal (signed <=) */

    eax = eax & 0xFFFF;
    eax = eax | 0x80070000u;

loc_001335A2: ;
    esi = eax;

loc_001335A4: ;
    if ((int32_t)esi < 0) goto loc_001335D2; /* jl: less (signed <) */

    ecx = MEM32(0x2F64F0);
    edx = esp + 0x14;
    PUSH32(esp, edx);
    eax = esp + 0x1C;
    PUSH32(esp, eax);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    MEM32(esp + 0x2C) = 0;
    MEM32(esp + 0x30) = 1;
    PUSH32(esp, 0x001335D0u); RECOMP_ABI_CALL(0x001A05D3u, lfn(0x001A05D3u)); /* call 0x001A05D3 */

    esi = eax;

loc_001335D2: ;
    if (edi == 0) goto loc_001335E9; /* je: equal / zero */

    eax = MEM32(edi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_001335E9; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_001335E9: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    if (ebx == 0xFFFFFFFFu) goto loc_001335F6; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, 0x001335F6u); RECOMP_ABI_CALL(0x00142CF2u, lfn(0x00142CF2u)); /* call 0x00142CF2 */

loc_001335F6: ;
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x00133500); return; } /* ret */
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

/* 0x00133A80  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_00133A80(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00133A80);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    uint32_t v133A93 = 0;
    uint32_t v133A96 = 0;
    uint32_t v133AA0 = 0;
    { GuestFrame pushed(4); gcall_at(0x00133A88, 0x0013EE10, 0, {}, regs().set(ECX, self).set(ESI, in_eax)); }
    if ((uint8_t)((uint32_t)((uint8_t)a0) & 1) != 0 && in_eax != 0) {
        v133A93 = m32(in_eax - 0x4);
        v133A96 = m32(v133A93 + 0x8);
        m32(v133A93 + 0x8) = 0;
        v133AA0 = m32(v133A96);
        if (v133AA0 > v133A93) {
            m32(v133A96) = v133A93;
        }
    }
    ret(in_eax, 4);
    avpe_verify_exit(0x00133A80);
}

/* 0x00133B40  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00133B40(void)
{
    avpe_verify_enter(0x00133B40);
    uint32_t a0 = arg(0);
    uint32_t r133B40 = gcall(0x001A0652, 4, {a0});
    ret(r133B40, 4);
    avpe_verify_exit(0x00133B40);
}

/* 0x00133B50  a tail jump (jmp 0x19F846): the callee runs on our caller's
 * frame and returns straight to it */
void sub_00133B50(void)
{
    avpe_verify_enter(0x00133B50);
    avpe_verify_call(0x0019F846, 0);
    if (!avpe_verify_stub(0x0019F846)) recomp_lookup(0x0019F846)();
    avpe_verify_return(0x0019F846);
    avpe_verify_exit(0x00133B50);
}

/* 0x00133B60  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00133B60(void)
{
    avpe_verify_enter(0x00133B60);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t a2 = arg(2);
    uint32_t a3 = arg(3);
    uint32_t r133B75 = gcall_at(0x00133B7A, 0x001A0BE2, 20, {a0, a1, a2, a3, in_eax});
    ret(r133B75, 16);
    avpe_verify_exit(0x00133B60);
}

/* 0x00133B80  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00133B80(void)
{
    avpe_verify_enter(0x00133B80);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v133B8C = 0;
    uint32_t v133B8F = 0;
    uint32_t v133B95 = 0;
    uint32_t v133BA4 = 0;
    uint32_t v133BA7 = 0;
    uint32_t v133BAD = 0;
    uint32_t r133BCB = 0;
    uint32_t r133BE8 = 0;
    uint32_t v133B83 = m32(self);
    if (v133B83) {
        v133B8C = m32(v133B83 - 0x4);
        v133B8F = m32(v133B8C + 0x8);
        m32(v133B8C + 0x8) = 0;
        v133B95 = m32(v133B8F);
        if (v133B95 > v133B8C) {
            m32(v133B8F) = v133B8C;
        }
    }
    uint32_t v133B9B = m32(self + 0x8);
    m32(self) = 0;
    if (v133B9B) {
        v133BA4 = m32(v133B9B - 0x4);
        v133BA7 = m32(v133BA4 + 0x8);
        m32(v133BA4 + 0x8) = 0;
        v133BAD = m32(v133BA7);
        if (v133BAD > v133BA4) {
            m32(v133BA7) = v133BA4;
        }
    }
    uint32_t v133BB3 = m32(self + 0x18);
    m32(self + 0x8) = 0;
    if (v133BB3) {
        { GuestFrame pushed(8); gcall(0x00133B80, 0, {}, regs().set(ECX, v133BB3).set(ESI, self)); }
        { GuestFrame pushed(8); r133BCB = gcall(0x00134860, 0, {}, regs().set(EAX, m32(self + 0x18)).set(ECX, m32(m32(self + 0x20) + 0x10)).set(ESI, self)); }
    }
    uint32_t v133BD0 = m32(self + 0x1C);
    m32(self + 0x18) = 0;
    if (v133BD0) {
        { GuestFrame pushed(8); gcall(0x00133B80, 0, {}, regs().set(ECX, v133BD0).set(ESI, self)); }
        { GuestFrame pushed(8); r133BE8 = gcall(0x00134860, 0, {}, regs().set(EAX, m32(self + 0x1C)).set(ECX, m32(m32(self + 0x20) + 0x10)).set(ESI, self)); }
    }
    m32(self + 0x1C) = 0;
    if (!v133B9B && !v133BB3 && !v133BD0) {
        result = 0;
    }
    if (v133BD0) {
        result = r133BE8;
    }
    if (v133BB3 && !v133BD0) {
        result = r133BCB;
    }
    if (v133B9B && !v133BB3 && !v133BD0) {
        result = v133BA4;
    }
    ret(result, 0);
    avpe_verify_exit(0x00133B80);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
