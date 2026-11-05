/* AVPE-INDEX BEGIN
 * ZFile.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 7, inferred 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00132A50  CZFile::~CZFile()                                        [lifted]  [in: eax; pops 0]
 *   0x00132AC0  sub_00132AC0                                             [lifted]  [in: eax; pops 8; returns eax]
 *   0x00132C40  sub_00132C40                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00132C60  sub_00132C60                                             [lifted]  [in: ecx,esi; pops 4; returns eax]
 *   0x00132C90  sub_00132C90                                             [lifted]  [in: eax,edi; pops 4; returns eax]
 *   0x00132CC0  sub_00132CC0                                             [lifted]  [in: edi,esi; pops 0; returns eax]
 *   0x00132D00  sub_00132D00                                             [lifted]  [in: eax,ecx,edi; pops 4; returns eax]
 *   0x00132E10  sub_00132E10                                             [lifted]  [in: edi,esi; pops 4; returns eax]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00132C90  (eax: a file, edi; ret 4) a read: -1 unless open (byte 0)
 * and readable (+0x28C bit 1); else 0x13ED70, advancing the position (+4)
 * by a non-negative result. */
void sub_00132C90(void)
{
    avpe_verify_enter(0x00132C90);
    const uint32_t f = reg(EAX), a = arg(0);
    uint32_t eax = 0xFFFFFFFFu;
    {
        GuestPush s{g_esi};
        if (m8(f) && (m8(f + 0x28C) & 2)) {
            eax = gcall_at(0x00132CB4, 0x0013ED70, 4, {a}, regs().set(EAX, a).set(ESI, f));
            if ((int32_t)eax >= 0)
                m32(f + 4) += eax;
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x00132C90);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00132CC0  (esi: a file, edi: a position) seeks: 0 on success (or
 * already there), 1 when closed, busy (+0x294) or the seek fails. */
void handwritten_00132CC0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00132CC0);
    const uint32_t f = reg(ESI), pos = reg(EDI);
    uint32_t r = 1;
    if (m8(f)) {
        if (pos == m32(f + 4)) {
            r = 0;
        } else if (!m32(f + 0x294)) {
            if (gcall_at(0x00132CE5, 0x001432B8, 16, {m32(f + 0x29C), pos, 0, 0}) != 0xFFFFFFFFu) {
                m32(f + 4) = pos;
                r = 0;
            }
        }
    }
    ret(r, 0);
    avpe_verify_exit(0x00132CC0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00132A50  CZFile destructor (eax): closes an open file (0x13EBB0),
 * clears the name buffers of a mounted one (+0xC, +0x20C, +0x24C) and
 * releases its handle (+0x2A0, 0x142CF2). */
void sub_00132A50(void)
{
    avpe_verify_enter(0x00132A50);
    const uint32_t f = reg(EAX);
    uint32_t eax = (g_eax & ~0xFFu) | m8(f);
    {
        GuestPush s{g_ebx, g_esi};
        if (m8(f)) {
            m32(f + 4) = 0;
            m8(f) = 0;
            eax = gcall_at(0x00132A66, 0x0013EBB0, 0, {}, regs().set(ESI, f).set(EBX, 0).set(EAX, eax));
        }
        m8(f) = 0;
        if (m8(f + 1)) {
            {
                GuestPush d{g_edi};
                for (int k = 0; k < 0x80; k++) m32(f + 0xC + 4 * k) = 0;
                for (int k = 0; k < 0x10; k++) m32(f + 0x20C + 4 * k) = 0;
                for (int k = 0; k < 0x10; k++) m32(f + 0x24C + 4 * k) = 0;
                eax = 0;
                g_ecx = 0;
            }
            if (m8(f + 1))
                eax = gcall_at(0x00132AA6, 0x00142CF2, 4, {m32(f + 0x2A0)}, regs().set(ESI, f).set(EBX, 0));
            m8(f + 1) = 0;
        }
        m8(f + 1) = 0;
        m32(f + 0x294) = 0;
    }
    ret(eax, 0);
    avpe_verify_exit(0x00132A50);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
namespace {
/* frees a heap block: its header (p - 4) is unlinked from its heap and the
 * heap's free-search hint moved back to it; eax: the header, ecx: the heap */
inline void ZFree(uint32_t p, uint32_t &eax)
{
    const uint32_t h = m32(p - 4);
    const uint32_t heap = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(heap) > h)
        m32(heap) = h;
    eax = h; g_ecx = heap;
}
}
extern "C" {
/* 0x00132E10  (esi: the stream; edi: the file or 0; ret 4: the mode; al:
 * +0x2E) opening sets up the read buffer (0x4200 bytes: +0, end +8 = +0x18
 * = +4 at +0x4000) and the write buffer (0x4000: +0xC, end +0x14 = +0x10 =
 * +0x1C at +0x3E00), stores the mode (+0x34) and the file (+0x30), and
 * clears +0x2E and +0x20; closing (no file) frees both buffers. */
void sub_00132E10(void)
{
    avpe_verify_enter(0x00132E10);
    const uint32_t s = reg(ESI), file = reg(EDI), mode = arg(0), oEbx = g_ebx;
    uint32_t eax;
    {
        GuestPush p{g_ebx};
        g_ebx = 0;
        auto alloc = [&](uint32_t n) {
            uint32_t r = gcall(0x000DC4D0, 12, {0x002CC2E4, n, 0x10});
            if (!r) { gcall(0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")}); r = 0; }
            return r;
        };
        if (file) {
            m8(s + 0x2E) = 0;
            eax = alloc(0x4200);
            m32(s) = eax;
            eax += 0x4000;
            m32(s + 8) = eax; m32(s + 0x18) = eax; m32(s + 4) = eax;
            eax = alloc(0x4000);
            m32(s + 0xC) = eax;
            eax += 0x3E00;
            m32(s + 0x14) = eax; m32(s + 0x10) = eax; m32(s + 0x1C) = eax;
            m32(s + 0x34) = mode;
            eax = (mode & ~0xFFu) | m8(s + 0x2E);
            m32(s + 0x20) = 0;
            m32(s + 0x30) = file;
        } else {
            eax = m32(s);
            if (eax) ZFree(eax, eax);
            eax = m32(s + 0xC);
            if (eax) ZFree(eax, eax);
            eax = (eax & ~0xFFu) | m8(s + 0x2E);
            m32(s + 0xC) = 0;
            m32(s) = 0;
        }
    }
    g_ebx = oEbx;
    ret(eax, 4);
    avpe_verify_exit(0x00132E10);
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
/* 0x00132AC0  sub_00132AC0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00132AC0(void)
{
    avpe_verify_enter(0x00132AC0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x200));
    esp = esp - 0x200;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x20C);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x20C);
    SET_LO8(ecx, MEM8(ebp + 1));
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00132AE9; /* je: equal / zero */

    _cf = 0; /* nothing borrows from zero */
    if (ebx != 0) goto loc_00132AE9; /* jne: not equal / not zero */

    ebx = MEM32(ebp + 0x290);

loc_00132AE9: ;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(ebx)), ((uint32_t)(0x8008)))) goto loc_00132B39; /* jne: not equal / not zero */

    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00132B0A; /* je: equal / zero */

    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(ebx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00132B39; /* jne: not equal / not zero */

    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(HI8(ebx)) & 0xFFu), ((uint32_t)(0x7E) & 0xFFu))) goto loc_00132B0A; /* je: equal / zero */

    MEM32(esp + 0x10) = 0x5C3A55;
    goto loc_00132B3E;

loc_00132B0A: ;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00132B39; /* je: equal / zero */

    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(HI8(ebx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00132B2A; /* je: equal / zero */

    edx = MEM32(0x207268); /* "D:\TBD\" */
    MEM32(esp + 0x10) = edx;
    edx = MEM32(0x20726C);
    MEM32(esp + 0x14) = edx;
    goto loc_00132B3E;

loc_00132B2A: ;
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(HI8(ebx)) & 0xFFu), ((uint32_t)(0x3E) & 0xFFu))) goto loc_00132B39; /* je: equal / zero */

    MEM32(esp + 0x10) = 0x5C3A55;
    goto loc_00132B3E;

loc_00132B39: ;
    MEM8(esp + 0x10) = 0;

loc_00132B3E: ;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00132B9A; /* je: equal / zero */

    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_00132B9A; /* jne: not equal / not zero */

    eax = ebp + 0xC;
    edx = eax;
    goto loc_00132B50;

loc_00132B50: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00132B50; /* jne: not equal / not zero */

    edi = esp + 0x10;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(edx));
    eax = eax - edx;
    edi--;
    edi = edi;

loc_00132B60: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00132B60; /* jne: not equal / not zero */

    ecx = eax;
    if (2) _cf = (int)(((ecx) >> ((2) - 1)) & 1);
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 3;
    eax = ebp + 0x24C;
    rep_movs<uint8_t>(); /* rep movsb */
    ecx = eax;

loc_00132B80: ;
    SET_LO8(edx, MEM8(eax));
    eax++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00132B80; /* jne: not equal / not zero */

    edi = esp + 0x10;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(ecx));
    eax = eax - ecx;
    esi = ecx;
    edi--;

loc_00132B90: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00132B90; /* jne: not equal / not zero */

    goto loc_00132BBA;

loc_00132B9A: ;
    edx = eax;

loc_00132BA0: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00132BA0; /* jne: not equal / not zero */

    edi = esp + 0x10;
    _cf = (int)((uint32_t)(eax) < (uint32_t)(edx));
    eax = eax - edx;
    edi--;
    edi = edi;

loc_00132BB0: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00132BB0; /* jne: not equal / not zero */

    esi = edx;

loc_00132BBA: ;
    ecx = eax;
    if (2) _cf = (int)(((ecx) >> ((2) - 1)) & 1);
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 3;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(4) & 0xFFu;
    _cf = 0; /* nothing borrows from zero */
    rep_movs<uint8_t>(); /* rep movsb */
    if (TEST_Z(_fa, _fb)) goto loc_00132BEA; /* je: equal / zero */

    eax = esp + 0x10;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00132BD7u); RECOMP_ABI_CALL(0x00146C54u, lfn(0x00146C54u)); /* call 0x00146C54 */

    eax++;
    POP32(esp, edi);
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    POP32(esp, esi);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    POP32(esp, ebp);
    eax++;
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x200)) >> 32) & 1);
    esp = esp + 0x200;
    esp += 12; { avpe_verify_exit(0x00132AC0); return; } /* ret 8 */

loc_00132BEA: ;
    SET_LO8(eax, MEM8(ebp));
    _cf = 0; /* xor clears CF */
    edi = 0; /* xor self */
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00132C01; /* je: equal / zero */

    esi = ebp;
    MEM32(ebp + 4) = edi;
    MEM8(ebp) = 0;
    PUSH32(esp, 0x00132C01u); RECOMP_ABI_CALL(0x0013EBB0u, lfn(0x0013EBB0u)); /* Get__24ZArray<P11CProfileDef,8>Fi */

loc_00132C01: ;
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    ecx = esp + 0x18;
    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    MEM8(ebp) = 0;
    PUSH32(esp, 0x00132C12u); RECOMP_ABI_CALL(0x0013E980u, lfn(0x0013E980u)); /* call 0x0013E980 */

    _fa = (uint32_t)(eax); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (eax != edi) goto loc_00132C28; /* jne: not equal / not zero */

    MEM32(ebp + 4) = edi;
    MEM32(ebp + 0x28C) = ebx;
    MEM32(ebp + 8) = edi;
    MEM8(ebp) = 1;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */

loc_00132C28: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x200)) >> 32) & 1);
    esp = esp + 0x200;
    esp += 12; { avpe_verify_exit(0x00132AC0); return; } /* ret 8 */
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
/* 0x00132C60  sub_00132C60
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00132C60(void)
{
    avpe_verify_enter(0x00132C60);

    if (((MEM8(esi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00132C6E; /* je: equal / zero */

    if (TEST_NZ(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00132C76; /* jne: not equal / not zero */

loc_00132C6E: ;
    eax = 0xFFFFFFFFu;
    esp += 8; { avpe_verify_exit(0x00132C60); return; } /* ret 4 */

loc_00132C76: ;
    eax = MEM32(esp + 4);
    edx = esi;
    PUSH32(esp, 0x00132C81u); RECOMP_ABI_CALL(0x0013ECC0u, lfn(0x0013ECC0u)); /* call 0x0013ECC0 */

    if ((int32_t)eax < 0) goto loc_00132C88; /* jl: less (signed <) */

    MEM32(esi + 4) = MEM32(esi + 4) + eax;

loc_00132C88: ;
    esp += 8; { avpe_verify_exit(0x00132C60); return; } /* ret 4 */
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
/* 0x00132D00  sub_00132D00
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00132D00(void)
{
    avpe_verify_enter(0x00132D00);

    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    esi = ecx;
    if (edi == ebx) goto loc_00132DBC; /* je: equal / zero */

    MEM8(esi + 0x2E) = LO8(ebx);
    if ((int32_t)eax <= 3) goto loc_00132D1B; /* jle: less or equal (signed <=) */

    eax = 3;

loc_00132D1B: ;
    eax = MEM32(eax * 4 + 0x26AA3C);
    edx = esi;
    MEM32(esi + 0x20) = eax;
    PUSH32(esp, 0x00132D2Cu); RECOMP_ABI_CALL(0x001330E0u, lfn(0x001330E0u)); /* call 0x001330E0 */

    PUSH32(esp, 0x10);
    PUSH32(esp, 0x4000);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x00132D3Du); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_00132D50; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00132D4Bu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00132D50: ;
    PUSH32(esp, 0x10);
    MEM32(esi + 0x18) = eax;
    MEM32(esi + 4) = eax;
    MEM32(esi) = eax;
    PUSH32(esp, 0x4040);
    eax = eax + 0x4000;
    PUSH32(esp, 0x2CC2E4);
    MEM32(esi + 8) = eax;
    PUSH32(esp, 0x00132D71u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_00132D84; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x00132D7Fu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_00132D84: ;
    edx = MEM32(esp + 0xC);
    ecx = eax + 0x4000;
    MEM32(esi + 0x10) = eax;
    MEM32(esi + 0xC) = eax;
    MEM32(esi + 0x14) = ecx;
    SET_LO16(ecx, MEM16(esi + 0x20));
    MEM32(esi + 0x34) = edx;
    MEM32(esi + 0x30) = edi;
    MEM16(eax) = LO16(ecx);
    MEM32(esi + 0x10) = MEM32(esi + 0x10) + 2;
    SET_LO8(eax, MEM8(esi + 0x2E));
    POP32(esp, esi);
    MEM32(0x2E01A0) = ebx;
    MEM32(0x2E01A4) = ebx;
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x00132D00); return; } /* ret 4 */

loc_00132DBC: ;
    PUSH32(esp, 1);
    PUSH32(esp, 0x00132DC3u); RECOMP_ABI_CALL(0x001331B0u, lfn(0x001331B0u)); /* call 0x001331B0 */

    PUSH32(esp, esi);
    PUSH32(esp, 0x00132DC9u); RECOMP_ABI_CALL(0x00133120u, lfn(0x00133120u)); /* call 0x00133120 */

    eax = MEM32(esi);
    if (eax == ebx) goto loc_00132DDE; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_00132DDE; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00132DDE: ;
    eax = MEM32(esi + 0xC);
    if (eax == ebx) goto loc_00132DF4; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_00132DF4; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00132DF4: ;
    SET_LO8(eax, MEM8(esi + 0x2E));
    MEM32(esi + 0xC) = ebx;
    MEM32(esi) = ebx;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x00132D00); return; } /* ret 4 */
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
/* 0x00132CC0  sub_00132CC0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00132CC0(void)
{
    avpe_verify_enter(0x00132CC0);

    if (((MEM8(esi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00132CF0; /* je: equal / zero */

    if (edi == MEM32(esi + 4)) goto loc_00132CED; /* je: equal / zero */

    eax = MEM32(esi + 0x294);
    if (eax != 0) goto loc_00132CF0; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x29C);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00132CE5u); RECOMP_ABI_CALL(0x001432B8u, lfn(0x001432B8u)); /* call 0x001432B8 */

    if (eax == 0xFFFFFFFFu) goto loc_00132CF0; /* je: equal / zero */

    MEM32(esi + 4) = edi;

loc_00132CED: ;
    eax = 0; /* xor self */
    esp += 4; { avpe_verify_exit(0x00132CC0); return; } /* ret */

loc_00132CF0: ;
    eax = 1;
    esp += 4; { avpe_verify_exit(0x00132CC0); return; } /* ret */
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

/* 0x00132C40  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00132C40(void)
{
    avpe_verify_enter(0x00132C40);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t r132C52 = 0;
    uint32_t v132C43 = m8(in_eax);
    if (v132C43 != 0) {
        m32(in_eax + 0x4) = 0;
        m8(in_eax) = 0;
        { GuestFrame pushed(4); r132C52 = gcall_at(0x00132C57, 0x0013EBB0, 0, {}, regs().set(ESI, in_eax)); }   /* ZArray<CProfileDef *, 8>::Get(int) */
        result = r132C52;
    } else {
        result = 0;
    }
    ret(result, 0);
    avpe_verify_exit(0x00132C40);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
