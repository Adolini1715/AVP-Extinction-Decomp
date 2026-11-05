/* AVPE-INDEX BEGIN
 * VolumeTree.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: nearest 15, class 1
 * 16 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00134190  VolumeTree::~VolumeTree()                                [lifted]  [in: esi; pops 0]
 *   0x00134230  sub_00134230                                             [lifted]  [in: ecx; pops 4]
 *   0x00134270  sub_00134270                                             [lifted]  [in: ecx; pops 4]
 *   0x001342B0  sub_001342B0                                             [verified] [in: eax,esi; pops 36; returns eax]
 *   0x00134320  sub_00134320                                             [lifted]  [in: eax,edi; pops 12]
 *   0x001343B0  sub_001343B0                                             [lifted]  [in: esi; pops 0]
 *   0x001346F0  sub_001346F0                                             [lifted]  [in: ecx; pops 0]
 *   0x00134740  sub_00134740                                             [lifted]  [in: eax; pops 0]
 *   0x00134790  sub_00134790                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00134860  sub_00134860                                             [lifted]  [in: eax,ecx; pops 0]
 *   0x001348C0  sub_001348C0                                             [lifted]  [in: eax; pops 0]
 *   0x00134920  sub_00134920                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x001349F0  sub_001349F0                                             [lifted]  [in: eax,ecx; pops 0]
 *   0x00134A50  sub_00134A50                                             [lifted]  [in: edx; pops 4; returns eax]
 *   0x00134AD0  sub_00134AD0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00134BC0  sub_00134BC0                                             [lifted]  [in: eax; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b12(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x001346F0  (ecx: a volume tree node) frees the child (+0x488,
 * recursively) and destroys the 32 volumes (36 bytes each, 0x133B80),
 * last first. */
void sub_001346F0(void)
{
    avpe_verify_enter(0x001346F0);
    const uint32_t self = reg(ECX);
    {
        GuestPush s{g_esi, g_edi};
        const uint32_t c = m32(self + 0x488);
        if (c) {
            gcall_at(0x00134705, 0x001346F0, 0, {}, regs().set(ECX, c).set(ESI, c).set(EDI, self));
            FreeBlock_b12(c);
        }
        uint32_t p = self + 0x480;
        for (uint32_t n = 32; n; n--) {
            p -= 0x24;
            gcall_at(0x0013472D, 0x00133B80, 0, {}, regs().set(ECX, p).set(ESI, p).set(EDI, n));
        }
    }
    ret_void(0);
    avpe_verify_exit(0x001346F0);
}
/* 0x00134740  (eax: a node) clears the 32 volumes, the child and count
 * (+0x488, +0x484) and sets the index (+0x480) to -1. */
void sub_00134740(void)
{
    avpe_verify_enter(0x00134740);
    const uint32_t t = reg(EAX);
    {
        GuestPush s{g_esi};
        for (uint32_t k = 0, c = t + 4; k < 32; k++, c += 0x24) {
            m32(c + 0x1C) = 0;
            m32(c - 4) = 0;
            m32(c) = 0;
            m32(c + 4) = 0;
            m32(c + 8) = 0;
            m32(c + 0x14) = 0;
            m32(c + 0x18) = 0;
        }
        m32(t + 0x488) = 0;
        m32(t + 0x484) = 0;
        m32(t + 0x480) = 0xFFFFFFFFu;
    }
    g_ecx = t + 0x480;
    g_edx = 0;
    ret(t, 0);
    avpe_verify_exit(0x00134740);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* Pool frees (eax: an element, ecx: the first pool): finds the pool
 * holding it (next pool at `link`), marks its slot free in the bitmap and
 * clears the hint. `mul`/`sh` divide by the element size. */
static void PoolFree_b13(uint32_t span, uint32_t link, uint32_t hint, uint32_t mul, int sh)
{
    const uint32_t e = reg(EAX);
    uint32_t p = reg(ECX);
    {
        GuestPush s{g_esi};
        while (!(e >= p && e < p + span))
            p = m32(p + link);
        const int64_t prod = (int64_t)(int32_t)(e - p) * (int32_t)mul;
        int32_t q = (int32_t)(uint32_t)((uint64_t)prod >> 32) >> sh;
        q += (int32_t)((uint32_t)q >> 31);
        g_ecx = (uint32_t)q & 0x1F;
        g_edx = 1u << g_ecx;
        m32(p + hint) = 0;
        g_eax = (uint32_t)(q >> 5);
        m32(p + 4 * g_eax + span) |= g_edx;
    }
    ret(g_eax, 0);
}
static inline void FreeBlock_b13(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x00134860  frees a 36-byte volume (pool 0x480 bytes). */
void sub_00134860(void)
{
    avpe_verify_enter(0x00134860);
    PoolFree_b13(0x480, 0x488, 0x484, 0x38E38E39, 3);
    avpe_verify_exit(0x00134860);
}
/* 0x001349F0  frees a 44-byte volume node (pool 0x580 bytes). */
void sub_001349F0(void)
{
    avpe_verify_enter(0x001349F0);
    PoolFree_b13(0x580, 0x588, 0x584, 0x2E8BA2E9, 3);
    avpe_verify_exit(0x001349F0);
}
/* 0x001348C0  (eax: a node pool) resets the 32 nodes (44 bytes: empty
 * bounds -FLT_MAX..FLT_MAX, links 0), the chain and hint, and the free
 * bitmap (+0x580) to -1. */
void sub_001348C0(void)
{
    avpe_verify_enter(0x001348C0);
    const uint32_t t = reg(EAX);
    {
        GuestPush s{g_ebx, g_esi, g_edi};
        for (uint32_t k = 0, c = t + 0x18; k < 32; k++, c += 0x2C) {
            m32(c + 0x10) = 0;
            m32(c) = 0;
            m32(c + 0xC) = 0;
            m32(c - 0x18) = 0xFF7FFFFFu;
            m32(c - 0xC) = 0x7F7FFFFFu;
            m32(c - 0x14) = 0xFF7FFFFFu;
            m32(c - 8) = 0x7F7FFFFFu;
            m32(c - 0x10) = 0xFF7FFFFFu;
            m32(c - 4) = 0x7F7FFFFFu;
        }
        m32(t + 0x588) = 0;
        m32(t + 0x584) = 0;
        m32(t + 0x580) = 0xFFFFFFFFu;
    }
    g_ecx = t + 0x580;
    g_edx = 0x7F7FFFFFu;
    ret(t, 0);
    avpe_verify_exit(0x001348C0);
}
/* 0x00134BC0  (eax: a pool chain) marks every slot free (+0x380 = -1,
 * hint +0x384 = 0) in each pool (next +0x388). */
void sub_00134BC0(void)
{
    avpe_verify_enter(0x00134BC0);
    uint32_t eax = reg(EAX);
    m32(eax + 0x380) = 0xFFFFFFFFu;
    uint32_t edx = m32(eax + 0x388);
    m32(eax + 0x384) = 0;
    eax += 0x388;
    while (edx) {
        eax = m32(eax);
        m32(eax + 0x380) = 0xFFFFFFFFu;
        m32(eax + 0x384) = 0;
        edx = m32(eax + 0x388);
        eax += 0x388;
    }
    g_ecx = 0;
    g_edx = edx;
    ret(eax, 0);
    avpe_verify_exit(0x00134BC0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00134A50  (edx: an iterator {pool, word, bit}; ret 4) the next used
 * 44-byte node over the pool chain (bitmap +0x580, next pool +0x588),
 * starting at the argument when the iterator is fresh (word < 0); 0 at
 * the end. */
void sub_00134A50(void)
{
    avpe_verify_enter(0x00134A50);
    const uint32_t it = reg(EDX), start = arg(0);
    uint32_t eax = 0;
    {
        GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
        if ((int32_t)m32(it + 4) < 0) {
            m32(it) = start;
            m32(it + 4) = 0;
            m32(it + 8) = 0;
        }
        uint32_t p = m32(it);
        while (p) {
            uint32_t bit = m32(it + 8);
            const uint32_t w = m32(it + 4);
            if (!(m32(p + 4 * w + 0x580) & (1u << (bit & 31))))
                eax = ((w << 5) + bit) * 0x2C + p;
            bit++;
            m32(it + 8) = bit;
            g_ecx = bit;
            if ((int32_t)bit > 0x1F) {
                g_ecx = w + 1;
                m32(it + 8) = 0;
                m32(it + 4) = g_ecx;
                if ((int32_t)g_ecx >= 1) {
                    m32(it + 4) = 0;
                    p = m32(p + 0x588);
                    m32(it) = p;
                }
            }
            if (eax) break;
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x00134A50);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b17(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x00134190  VolumeTree destructor (esi): frees the node pools (+8,
 * chain +0x588, 0x134230), the root volume (+0x18) back to the volume pool
 * (+0x10, 0x133B80 and 0x134860), the volume pools (0x1346F0) and the
 * leaf pools (+0x14, chain +0x388, 0x134270). */
void sub_00134190(void)
{
    avpe_verify_enter(0x00134190);
    const uint32_t t = reg(ESI);
    {
        GuestPush s{g_ebx, g_edi};
        uint32_t p = m32(t + 8);
        if (p) {
            if (m32(p + 0x588))
                gcall_at(0x001341AC, 0x00134230, 4, {1}, regs().set(ECX, m32(p + 0x588)).set(EDI, p).set(EBX, 0).set(ESI, t));
            FreeBlock_b17(p);
        }
        m32(t + 8) = 0;
        g_ecx = m32(t + 0x18);
        if (g_ecx) {
            gcall_at(0x001341CA, 0x00133B80, 0, {}, regs().set(ECX, g_ecx).set(EBX, 0).set(ESI, t));
            gcall_at(0x001341D5, 0x00134860, 0, {}, regs().set(EAX, m32(t + 0x18)).set(ECX, m32(t + 0x10)).set(EBX, 0).set(ESI, t));
        }
        p = m32(t + 0x10);
        if (p) {
            gcall_at(0x001341E3, 0x001346F0, 0, {}, regs().set(ECX, p).set(EDI, p).set(EBX, 0).set(ESI, t));
            FreeBlock_b17(p);
        }
        p = m32(t + 0x14);
        m32(t + 0x10) = 0;
        if (p) {
            if (m32(p + 0x388))
                gcall_at(0x0013420D, 0x00134270, 4, {1}, regs().set(ECX, m32(p + 0x388)).set(EDI, p).set(EBX, 0).set(ESI, t));
            FreeBlock_b17(p);
        }
        m32(t + 0x14) = 0;
        m32(t + 0x18) = 0;
    }
    ret(g_eax, 0);
    avpe_verify_exit(0x00134190);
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
/* 0x00134320  sub_00134320
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00134320(void)
{
    avpe_verify_enter(0x00134320);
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

    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esi);
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_0013432F; /* je: equal / zero */

    PUSH32(esp, 0x0013432Fu); RECOMP_ABI_CALL(0x001343B0u, lfn(0x001343B0u)); /* call 0x001343B0 */

loc_0013432F: ;
    eax = MEM32(esi + 4);
    MEM32(edi + 4) = esi;
    MEM32(edi) = eax;
    MEM32(edi + 8) = 0;
    esi = MEM32(esi + 0x18);
    MEM32(edi + 0xC) = esi;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(0);
    POP32(esp, esi);
    if (CMP_EQ(_fa, _fb)) goto loc_00134383; /* je: equal / zero */

loc_00134350: ;
    ecx = MEM32(edi + 0xC);
    edx = MEM32(ecx + 0x18);
    if (edx == 0) goto loc_00134383; /* je: equal / zero */

    eax = MEM32(ecx + 0x14);
    eax = eax - 0;
    if ((((uint32_t)(eax)) == 0)) goto loc_0013439A; /* je: equal / zero */

    eax--;
    if ((((uint32_t)(eax)) == 0)) goto loc_00134394; /* je: equal / zero */

    eax--;
    if ((((uint32_t)(eax)) != 0)) goto loc_001343A8; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */

loc_0013436C: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001343A8; /* jne: not equal / not zero */

loc_00134376: ;
    ecx = MEM32(ecx + 0x1C);
    MEM32(edi + 0xC) = ecx;

loc_0013437C: ;
    eax = MEM32(edi + 0xC);
    if (eax != 0) goto loc_00134350; /* jne: not equal / not zero */

loc_00134383: ;
    eax = MEM32(edi + 0xC);
    if (eax != 0) goto loc_00134391; /* jne: not equal / not zero */

    MEM32(edi + 4) = 0;

loc_00134391: ;
    esp += 16; { avpe_verify_exit(0x00134320); return; } /* ret 12 */

loc_00134394: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    goto loc_0013436C;

loc_0013439A: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00134376; /* je: equal / zero */

loc_001343A8: ;
    MEM32(edi + 0xC) = edx;
    goto loc_0013437C;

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
/* 0x001343B0  sub_001343B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001343B0(void)
{
    avpe_verify_enter(0x001343B0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    ecx = MEM32(esi);
    esp = esp - 0x18;
    ecx = ecx & 0xFFFFEFFFu;
    PUSH32(esp, ebx);
    MEM32(esi) = ecx;
    ecx = MEM32(esi + 0x18);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    if (ecx == ebx) goto loc_001343D8; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001343CDu); RECOMP_ICALL_SAFE(0x00133B80u, _icall_esp); /* manual call 0x00133B80 */
    }

    eax = MEM32(esi + 0x18);
    ecx = MEM32(esi + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001343D8u); RECOMP_ICALL_SAFE(0x00134860u, _icall_esp); /* manual call 0x00134860 */
    }

loc_001343D8: ;
    eax = MEM32(esi + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001343E0u); RECOMP_ICALL_SAFE(0x00134BC0u, _icall_esp); /* manual call 0x00134BC0 */
    }

    eax = MEM32(esi + 0x10);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001343E8u); RECOMP_ICALL_SAFE(0x00134790u, _icall_esp); /* manual call 0x00134790 */
    }

    MEM32(esi + 0x18) = eax;
    MEM32(eax + 0x20) = ebx;
    MEM32(eax) = ebx;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 0xC) = ebx;
    MEM32(eax + 0x18) = ebx;
    MEM32(eax + 0x1C) = ebx;
    eax = MEM32(esi + 0xC);
    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x00134412u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_00134425; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00134420u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00134425: ;
    ecx = MEM32(esi + 0x18);
    MEM32(ecx) = eax;
    edx = MEM32(esi + 0x18);
    MEM32(edx + 4) = ebx;
    eax = MEM32(esi + 0x18);
    MEM32(eax + 0x20) = esi;
    ecx = MEM32(esi + 8);
    eax = 0xFFFFFFFEu;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = esp + 0x18;
    MEM32(esp + 0x18) = ebx;
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x20) = eax;
    edi = 0; /* xor self */
    PUSH32(esp, 0x00134456u); RECOMP_ICALL_SAFE(0x00134A50u, _icall_esp); /* manual call 0x00134A50 */
    }

    if (eax == ebx) goto loc_001344A3; /* je: equal / zero */

loc_00134460: ;
    ecx = MEM32(esi + 0x18);
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx);
    MEM32(ecx + edx * 4) = eax;
    eax = MEM32(eax + 0x18);
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_00134473; /* je: equal / zero */

    edi++;

loc_00134473: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_00134478; /* je: equal / zero */

    edi++;

loc_00134478: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0013447D; /* je: equal / zero */

    edi++;

loc_0013447D: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00134482; /* je: equal / zero */

    edi++;

loc_00134482: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_00134487; /* je: equal / zero */

    edi++;

loc_00134487: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_0013448C; /* je: equal / zero */

    edi++;

loc_0013448C: ;
    eax = MEM32(esi + 0x18);
    MEM32(eax + 4) = MEM32(eax + 4) + 1;
    edx = MEM32(esi + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    edx = esp + 0x18;
    PUSH32(esp, 0x0013449Fu); RECOMP_ICALL_SAFE(0x00134A50u, _icall_esp); /* manual call 0x00134A50 */
    }

    if (eax != ebx) goto loc_00134460; /* jne: not equal / not zero */

loc_001344A3: ;
    eax = MEM32(esi + 0x18);
    PUSH32(esp, 0x10);
    ecx = edi * 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2CC2E4);
    MEM32(eax + 0xC) = edi;
    PUSH32(esp, 0x001344BDu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_001344D0; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x001344CBu); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */

loc_001344D0: ;
    edx = MEM32(esi + 0x18);
    MEM32(edx + 8) = eax;
    eax = MEM32(esi + 0x18);
    if ((int32_t)MEM32(eax + 4) <= (int32_t)ebx) goto loc_001346DD; /* jle: less or equal (signed <=) */

    edi = 0; /* xor self */
    PUSH32(esp, ebp);

loc_001344E5: ;
    ecx = MEM32(esi + 0x18);
    edx = MEM32(ecx);
    ebp = MEM32(edx + ebx * 4);
    eax = MEM32(ebp);
    ecx = MEM32(ebp + 4);
    edx = MEM32(ebp + 8);
    MEM32(esp + 0xC) = eax;
    eax = MEM32(ebp + 0xC);
    MEM32(esp + 0x18) = eax;
    _fa = (uint32_t)(MEM8(ebp + 0x18)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(ebp + 0x10);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(ebp + 0x14);
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x20) = edx;
    if (TEST_Z(_fa, _fb)) goto loc_00134561; /* je: equal / zero */

    eax = MEM32(esi + 0x14);
    PUSH32(esp, 0x00134525u); RECOMP_ABI_CALL(0x00134AD0u, lfn(0x00134AD0u)); /* call 0x00134AD0 */

    ecx = MEM32(esi + 0x18);
    edx = MEM32(ecx + 8);
    ecx = MEM32(esp + 0xC);
    MEM32(edi + edx) = eax;
    edx = MEM32(esp + 0x10);
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esp + 0x14);
    MEM32(eax + 8) = edx;
    edx = MEM32(esp + 0x1C);
    MEM32(eax + 0xC) = ecx;
    ecx = MEM32(esp + 0x20);
    MEM32(eax + 0x14) = edx;
    edx = MEM32(esp + 0xC);
    MEM32(eax) = 0;
    MEM32(eax + 0x18) = ecx;
    MEM32(eax + 0x10) = edx;
    edi = edi + 4;

loc_00134561: ;
    if (TEST_Z(((uint32_t)(MEM8(ebp + 0x18)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_001345AB; /* je: equal / zero */

    eax = MEM32(esi + 0x14);
    PUSH32(esp, 0x0013456Fu); RECOMP_ABI_CALL(0x00134AD0u, lfn(0x00134AD0u)); /* call 0x00134AD0 */

    ecx = MEM32(esi + 0x18);
    edx = MEM32(ecx + 8);
    ecx = MEM32(esp + 0x10);
    MEM32(edi + edx) = eax;
    edx = MEM32(esp + 0x14);
    MEM32(eax + 8) = ecx;
    ecx = MEM32(esp + 0x18);
    MEM32(eax + 0xC) = edx;
    edx = MEM32(esp + 0x1C);
    MEM32(eax + 0x10) = ecx;
    ecx = MEM32(esp + 0x20);
    MEM32(eax + 0x14) = edx;
    edx = MEM32(esp + 0x18);
    MEM32(eax) = 0;
    MEM32(eax + 0x18) = ecx;
    MEM32(eax + 4) = edx;
    edi = edi + 4;

loc_001345AB: ;
    if (TEST_Z(((uint32_t)(MEM8(ebp + 0x18)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001345F5; /* je: equal / zero */

    eax = MEM32(esi + 0x14);
    PUSH32(esp, 0x001345B9u); RECOMP_ABI_CALL(0x00134AD0u, lfn(0x00134AD0u)); /* call 0x00134AD0 */

    ecx = MEM32(esi + 0x18);
    edx = MEM32(ecx + 8);
    ecx = MEM32(esp + 0xC);
    MEM32(edi + edx) = eax;
    edx = MEM32(esp + 0x10);
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esp + 0x14);
    MEM32(eax + 8) = edx;
    edx = MEM32(esp + 0x18);
    MEM32(eax + 0xC) = ecx;
    ecx = MEM32(esp + 0x20);
    MEM32(eax + 0x10) = edx;
    edx = MEM32(esp + 0x10);
    MEM32(eax) = 1;
    MEM32(eax + 0x18) = ecx;
    MEM32(eax + 0x14) = edx;
    edi = edi + 4;

loc_001345F5: ;
    if (TEST_Z(((uint32_t)(MEM8(ebp + 0x18)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0013463B; /* je: equal / zero */

    eax = MEM32(esi + 0x14);
    PUSH32(esp, 0x00134603u); RECOMP_ABI_CALL(0x00134AD0u, lfn(0x00134AD0u)); /* call 0x00134AD0 */

    ecx = MEM32(esi + 0x18);
    edx = MEM32(ecx + 8);
    ecx = MEM32(esp + 0xC);
    MEM32(edi + edx) = eax;
    edx = MEM32(esp + 0x14);
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esp + 0x18);
    MEM32(eax + 0xC) = edx;
    edx = MEM32(esp + 0x1C);
    MEM32(eax + 0x10) = ecx;
    ecx = MEM32(esp + 0x20);
    MEM32(eax) = 1;
    MEM32(eax + 0x14) = edx;
    MEM32(eax + 0x18) = ecx;
    MEM32(eax + 8) = edx;
    edi = edi + 4;

loc_0013463B: ;
    if (TEST_Z(((uint32_t)(MEM8(ebp + 0x18)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_00134685; /* je: equal / zero */

    eax = MEM32(esi + 0x14);
    PUSH32(esp, 0x00134649u); RECOMP_ABI_CALL(0x00134AD0u, lfn(0x00134AD0u)); /* call 0x00134AD0 */

    ecx = MEM32(esi + 0x18);
    edx = MEM32(ecx + 8);
    ecx = MEM32(esp + 0xC);
    MEM32(edi + edx) = eax;
    edx = MEM32(esp + 0x10);
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esp + 0x14);
    MEM32(eax + 8) = edx;
    edx = MEM32(esp + 0x18);
    MEM32(eax + 0xC) = ecx;
    ecx = MEM32(esp + 0x1C);
    MEM32(eax + 0x10) = edx;
    edx = MEM32(esp + 0x14);
    MEM32(eax) = 2;
    MEM32(eax + 0x14) = ecx;
    MEM32(eax + 0x18) = edx;
    edi = edi + 4;

loc_00134685: ;
    if (TEST_Z(((uint32_t)(MEM8(ebp + 0x18)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_001346CD; /* je: equal / zero */

    eax = MEM32(esi + 0x14);
    PUSH32(esp, 0x00134693u); RECOMP_ABI_CALL(0x00134AD0u, lfn(0x00134AD0u)); /* call 0x00134AD0 */

    ecx = MEM32(esi + 0x18);
    edx = MEM32(ecx + 8);
    ecx = MEM32(esp + 0xC);
    MEM32(edi + edx) = eax;
    edx = MEM32(esp + 0x10);
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esp + 0x18);
    MEM32(eax + 8) = edx;
    edx = MEM32(esp + 0x1C);
    MEM32(eax + 0x10) = ecx;
    ecx = MEM32(esp + 0x20);
    MEM32(eax + 0x14) = edx;
    edx = ecx;
    MEM32(eax) = 2;
    MEM32(eax + 0x18) = ecx;
    MEM32(eax + 0xC) = edx;
    edi = edi + 4;

loc_001346CD: ;
    eax = MEM32(esi + 0x18);
    ecx = MEM32(eax + 4);
    ebx++;
    if ((int32_t)ebx < (int32_t)ecx) goto loc_001344E5; /* jl: less (signed <) */

    POP32(esp, ebp);

loc_001346DD: ;
    ecx = MEM32(esi + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001346E5u); RECOMP_ICALL_SAFE(0x00133C00u, _icall_esp); /* manual call 0x00133C00 */
    }

    POP32(esp, edi);
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x001343B0); return; } /* ret */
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
/* 0x00134AD0  sub_00134AD0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00134AD0(void)
{
    avpe_verify_enter(0x00134AD0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = eax;
    edi = 1;
    goto loc_00134AE0;

loc_00134AE0: ;
    eax = MEM32(ebx + 0x384);
    if (eax != 0) goto loc_00134B1C; /* jne: not equal / not zero */

    eax = 0; /* xor self */
    esi = ebx + 0x380;

loc_00134AF2: ;
    edx = MEM32(esi);
    if (edx == 0) goto loc_00134B0E; /* je: equal / zero */

    ecx = 0; /* xor self */

loc_00134B00: ;
    ebp = edi;
    ebp = ebp << LO8(ecx);
    if (TEST_NZ(((uint32_t)(edx)), ((uint32_t)(ebp)))) goto loc_00134B2A; /* jne: not equal / not zero */

    ecx++;
    if ((int32_t)ecx < (int32_t)0x20) goto loc_00134B00; /* jl: less (signed <) */

loc_00134B0E: ;
    eax++;
    esi = esi + 4;
    if ((int32_t)eax < (int32_t)edi) goto loc_00134AF2; /* jl: less (signed <) */

    MEM32(ebx + 0x384) = edi;

loc_00134B1C: ;
    eax = MEM32(ebx + 0x388);
    if (eax == 0) goto loc_00134B43; /* je: equal / zero */

    ebx = eax;
    goto loc_00134AE0;

loc_00134B2A: ;
    ebp = MEM32(esi);
    eax = eax << 5;
    edi = edi << LO8(ecx);
    eax = eax + ecx;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x1C);
    edi = ~edi;
    ebp = ebp & edi;
    POP32(esp, edi);
    MEM32(esi) = ebp;
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = eax + ebx;
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x00134AD0); return; } /* ret */

loc_00134B43: ;
    eax = MEM32(0x2CC2E0);
    edi = 0x2CC2E4;
    MEM32(0x2CC2E4) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00134B57u); RECOMP_ICALL_SAFE(0x000DC480u, _icall_esp); /* LoadGame__8CProfileFi */ /* manual call 0x000DC480 */
    }

    PUSH32(esp, 0x10);
    PUSH32(esp, 0x38C);
    PUSH32(esp, edi);
    PUSH32(esp, 0x00134B64u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_00134B92; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00134B72u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00134B77: ;
    POP32(esp, edi);
    MEM32(ebx + 0x388) = eax;
    POP32(esp, esi);
    MEM32(eax + 0x380) = 0xFFFFFFFEu;
    eax = MEM32(ebx + 0x388);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x00134AD0); return; } /* ret */

loc_00134B92: ;
    ecx = eax + 0x380;
    MEM32(eax + 0x388) = 0;
    MEM32(eax + 0x384) = 0;
    MEM32(ecx) = 0xFFFFFFFFu;
    goto loc_00134B77;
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

/* 0x00134230  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00134230(void)
{
    avpe_verify_enter(0x00134230);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t v13424B = 0;
    uint32_t v13424E = 0;
    uint32_t v134258 = 0;
    uint32_t v134233 = m32(self + 0x588);
    if (v134233) {
        { GuestFrame pushed(4); gcall_at(0x00134244, 0x00134230, 4, {1}, regs().set(ECX, v134233).set(ESI, self)); }
    }
    if ((uint8_t)((uint32_t)((uint8_t)a0) & 1) != 0) {
        v13424B = m32(self - 0x4);
        v13424E = m32(v13424B + 0x8);
        m32(v13424B + 0x8) = 0;
        v134258 = m32(v13424E);
        if (v134258 > v13424B) {
            m32(v13424E) = v13424B;
        }
    }
    ret(self, 4);
    avpe_verify_exit(0x00134230);
}

/* 0x00134270  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00134270(void)
{
    avpe_verify_enter(0x00134270);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t v13428B = 0;
    uint32_t v13428E = 0;
    uint32_t v134298 = 0;
    uint32_t v134273 = m32(self + 0x388);
    if (v134273) {
        { GuestFrame pushed(4); gcall_at(0x00134284, 0x00134270, 4, {1}, regs().set(ECX, v134273).set(ESI, self)); }
    }
    if ((uint8_t)((uint32_t)((uint8_t)a0) & 1) != 0) {
        v13428B = m32(self - 0x4);
        v13428E = m32(v13428B + 0x8);
        m32(v13428B + 0x8) = 0;
        v134298 = m32(v13428E);
        if (v134298 > v13428B) {
            m32(v13428E) = v13428B;
        }
    }
    ret(self, 4);
    avpe_verify_exit(0x00134270);
}

/* 0x001342B0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_001342B0(void)
{
    avpe_verify_enter(0x001342B0);
    uint32_t in_eax = reg(EAX);
    uint32_t in_esi = reg(ESI);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t a2 = arg(2);
    uint32_t a3 = arg(3);
    uint32_t a4 = arg(4);
    uint32_t a5 = arg(5);
    uint32_t a6 = arg(6);
    uint32_t a7 = arg(7);
    uint32_t a8 = arg(8);
    uint32_t r1342B6 = 0;
    { GuestFrame pushed(4); r1342B6 = gcall_at(0x001342BB, 0x00134920, 0, {}, regs().set(EAX, m32(in_esi + 0x8))); }
    m32(in_esi + 0xC) = m32(in_esi + 0xC) + 0x1;
    m32(r1342B6 + 0x1C) = a0;
    m32(r1342B6) = a2;
    m32(r1342B6 + 0x20) = a1;
    m32(r1342B6 + 0x8) = a4;
    m32(r1342B6 + 0x4) = a3;
    m32(r1342B6 + 0x10) = a6;
    m32(r1342B6 + 0xC) = a5;
    m32(r1342B6 + 0x18) = ((uint32_t)in_eax & 0xFFFFCFFF);
    m32(r1342B6 + 0x24) = a8;
    m32(r1342B6 + 0x14) = a7;
    m32(r1342B6 + 0x28) = in_esi;
    m32(in_esi) |= 0x1000;
    ret(r1342B6, 36);
    avpe_verify_exit(0x001342B0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
