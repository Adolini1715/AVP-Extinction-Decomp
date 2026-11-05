/* AVPE-INDEX BEGIN
 * SectionMgr.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 11, filled 10, filled-xbox 5, sinit-class 3, class-substr 2
 * 31 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000DC670  GSectionMgr::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000DC6C0  GSectionMgr::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000DC6E0  CoreHandleFilter(HGOBJECT, void *)                       [lifted]  [in: ecx; pops 4; returns eax]
 *   0x000DC7A0  sub_000DC7A0                                             [lifted]  [in: esi; pops 0]
 *   0x000DC7D0  CSinglePlotter::Plot()                                   [lifted]  [in: ecx; pops 0]
 *   0x000DC8A0  CSinglePlotter::UnPlot()                                 [lifted]  [in: ecx; pops 0]
 *   0x000DC920  CSinglePlotter::SetHandle(HGOBJECT)                      [verified] [in: ecx; pops 4]
 *   0x000DC930  CMultiPlotter::Plot()                                    [lifted]  [in: ebx,ecx; pops 0]
 *   0x000DCC90  CMultiPlotter::UnPlot()                                  [lifted]  [in: ecx; pops 0]
 *   0x000DCD30  CMultiPlotter::SetHandle(HGOBJECT)                       [lifted]  [in: ecx; pops 4]
 *   0x000DCD60  sub_000DCD60                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000DCDC0  GSectionMgr::~GSectionMgr()                              [lifted]  [in: ecx; pops 4]
 *   0x000DCE10  sub_000DCE10                                             [lifted]  [in: edi; pops 0]
 *   0x000DD1E0  GSectionMgr::Delete()                                    [lifted]  [in: edi; pops 0]
 *   0x000DD2B0  GSectionMgr::GetHandles(CZArray<HGOBJECT> &, const CVect [lifted]  [in: edi; pops 20; returns eax]
 *   0x000DD430  sub_000DD430                                             [lifted]  [in: eax,edi; pops 16]
 *   0x000DD560  sub_000DD560                                             [lifted]  [in: eax; pops 20; returns eax]
 *   0x000DD880  GSectionMgr::BlockedByTerrain(GPhysical *, const CVector [lifted]  [in: eax; pops 12; returns eax]
 *   0x000DDAF0  GSectionMgr::BlockedOnRay(GPhysical *, const CVector &,  [lifted]  [in: eax; pops 40; returns eax]
 *   0x000DDD70  GSectionMgr::BlockedOnPathSegment(GPhysical *, const CVe [lifted]  [in: eax,ebx,edi; pops 20]
 *   0x000DDF40  GSectionMgr::BlockedByBlackness(const CVector &, const C [lifted]  [in: eax,ebx; pops 8]
 *   0x000DE100  GSectionMgr::MarkOccupied(HGOBJECT, unsigned int)        [lifted]  [in: edi; pops 8]
 *   0x000DE1F0  GSectionMgr::UnMarkOccupied(HGOBJECT)                    [lifted]  [in: edx; pops 4]
 *   0x000DE250  GSectionMgr::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x000DE310  GSectionMgrLevelAnalyzer::Create(GObject *, HGOBJECT, Cl [verified] [in: ecx,edx; pops 12]
 *   0x000DE380  GSectionMgrLevelAnalyzer::IsDerivedFromClassId(unsigned  [verified] [pops 4]
 *   0x000DE3A0  GSectionConstants::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x000DE410  GSectionConstants::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x0016E7A0  sub_0016E7A0                                             [verified] [pops 0]
 *   0x0016E7C0  sub_0016E7C0                                             [verified] [pops 0]
 *   0x0016E7E0  sub_0016E7E0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DC7A0  (esi) constructor: the vtable and a pool of 16 entries of
 * 16 bytes (0xDC4D0); bails when out of memory. Returns esi. */
void sub_000DC7A0(void)
{
    avpe_verify_enter(0x000DC7A0);
    const uint32_t self = reg(ESI);
    m32(self) = 0x00215A78;
    uint32_t eax = gcall_at(0x000DC7B4, 0x000DC4D0, 12, {0x002CC2E4, 0x10, 0x10});
    if (!eax) {
        gcall_at(0x000DC7C2, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        eax = 0;
    }
    m32(self + 4) = eax;
    ret(self, 0);
    avpe_verify_exit(0x000DC7A0);
}
/* 0x000DCD30  CMultiPlotter::SetHandle(HGOBJECT) (ecx; ret 4): stores the
 * handle (+0xC) and copies it into each 16-byte entry (+4, count +8). */
void sub_000DCD30(void)
{
    avpe_verify_enter(0x000DCD30);
    const uint32_t self = reg(ECX), h = arg(0);
    uint32_t edx = m32(self + 8), eax = 0;
    m32(self + 0xC) = h;
    if ((int32_t)edx > 0) {
        GuestPush s{g_esi, g_edi};
        edx = 0;
        do {
            m32(edx + m32(self + 4) + 8) = m32(self + 0xC);
            eax++;
            edx += 0x10;
        } while ((int32_t)eax < (int32_t)m32(self + 8));
    }
    g_edx = edx;
    ret(eax, 4);
    avpe_verify_exit(0x000DCD30);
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
/* 0x000DE1F0  GSectionMgr::UnMarkOccupied(HGOBJECT) (edx: a section;
 * ret 4) removes and frees the occupant node for the handle (list +0x84:
 * prev +0, next +4, handle +8). */
void handwritten_000DE1F0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000DE1F0);
    const uint32_t sec = reg(EDX), h = arg(0);
    uint32_t n = m32(sec + 0x84);
    if (n) {
        g_ecx = h;
        while (n && m32(n + 8) != h)
            n = m32(n + 4);
        if (n) {
            g_ecx = m32(n);
            if (g_ecx) {
                g_edx = m32(n + 4);
                m32(g_ecx + 4) = g_edx;
            } else {
                g_ecx = m32(n + 4);
                m32(sec + 0x84) = g_ecx;
            }
            g_ecx = m32(n + 4);
            if (g_ecx) {
                g_edx = m32(n);
                m32(g_ecx) = g_edx;
            }
            FreeBlock_b13(n);
            n = g_eax;
        }
    }
    ret(n, 4);
    avpe_verify_exit(0x000DE1F0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DC8A0  CSinglePlotter::UnPlot (ecx): removes the plotted node
 * (+4) from its grid cell (the section manager 0x2CC2F8: count +0x34,
 * width +0x70, cells +0x38; cell x/z bytes +0xC/+0xD) and its list. */
void sub_000DC8A0(void)
{
    avpe_verify_enter(0x000DC8A0);
    const uint32_t self = reg(ECX);
    uint32_t edx = m32(0x002CC2F8), eax = g_eax, ecx = self;
    if (edx) {
        m32(edx + 0x34) -= 1;
        eax = m32(self + 4);
        {
            GuestPush s{g_ebx, g_edi};
            const uint16_t idx = (uint16_t)((uint16_t)m8(eax + 0xD) * m16(edx + 0x70) + (uint16_t)m8(eax + 0xC));
            edx = m32(edx + 0x38) + 4 * (uint32_t)idx;
        }
        if (m32(edx) == eax)
            m32(edx) = m32(eax + 4);
        eax = m32(self + 4);
        edx = m32(eax);
        if (edx)
            m32(edx + 4) = m32(eax + 4);
        eax = m32(self + 4);
        edx = m32(eax + 4);
        if (edx)
            m32(edx) = m32(eax);
        edx = m32(self + 4);
        m32(edx) = 0;
        eax = m32(self + 4);
        m32(eax + 4) = 0;
        ecx = m32(self + 4);
        m16(ecx + 0xC) = 0;
    }
    g_ecx = ecx;
    g_edx = edx;
    ret(eax, 0);
    avpe_verify_exit(0x000DC8A0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DCC90  CMultiPlotter::UnPlot (ecx): removes each of its plotted
 * nodes (+4, 16 bytes each, count +8) from its grid cell and list, then
 * frees the node array. */
void sub_000DCC90(void)
{
    avpe_verify_enter(0x000DCC90);
    const uint32_t self = reg(ECX);
    uint32_t eax = m32(self + 8);
    if (eax) {
        GuestPush s{g_esi, g_edi};
        const uint32_t sm = m32(0x002CC2F8);
        if (sm) {
            const uint32_t ebp0 = g_ebp;
            {
                GuestPush b{g_ebp};
                if ((int32_t)eax > 0) {
                    GuestPush c{g_ebx};
                    uint32_t i = 0, off = 0;
                    do {
                        eax = m32(self + 4) + off;
                        m32(sm + 0x34) -= 1;
                        const uint16_t idx = (uint16_t)((uint16_t)m8(eax + 0xD) * m16(sm + 0x70) + (uint16_t)m8(eax + 0xC));
                        g_edx = m32(sm + 0x38) + 4 * (uint32_t)idx;
                        if (m32(g_edx) == eax)
                            m32(g_edx) = m32(eax + 4);
                        g_edx = m32(eax);
                        if (g_edx)
                            m32(g_edx + 4) = m32(eax + 4);
                        g_edx = m32(eax + 4);
                        if (g_edx)
                            m32(g_edx) = m32(eax);
                        g_edx = 0;
                        m32(eax) = 0;
                        m32(eax + 4) = 0;
                        m16(eax + 0xC) = 0;
                        eax = m32(self + 8);
                        i++;
                        off += 0x10;
                    } while ((int32_t)i < (int32_t)eax);
                }
            }
            g_ebp = ebp0;
        }
        eax = m32(self + 4);
        if (eax) {
            eax = m32(eax - 4);
            g_edx = m32(eax + 8);
            m32(eax + 8) = 0;
            if (m32(g_edx) > eax)
                m32(g_edx) = eax;
        }
        m32(self + 4) = 0;
    }
    ret(eax, 0);
    avpe_verify_exit(0x000DCC90);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
namespace {
/* frees heap block p: header p - 4 off its heap, the heap's hint back to it */
inline void ZFreeRegs(uint32_t p, uint32_t &eax, uint32_t &heapReg)
{
    const uint32_t h = m32(p - 4), heap = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(heap) > h) m32(heap) = h;
    eax = h; heapReg = heap;
}
}
extern "C" {
/* 0x000DD1E0  GSectionMgr::Delete (edi: this): frees the section table
 * (+0x38), the section data block (+0x88, with its own buffer at +0x70068;
 * the current block 0x2CCAA4 is cleared) and every node of the loaded list
 * (+0x84: prev +0, next +4, key +8), unlinking each as it goes. */
void sub_000DD1E0(void)
{
    avpe_verify_enter(0x000DD1E0);
    const uint32_t self = reg(EDI), oEsi = g_esi;
    uint32_t eax = m32(self + 0x38), ecx = g_ecx, edx = g_edx;
    {
        GuestPush s{g_esi};
        g_esi = 0;
        if (eax) ZFreeRegs(eax, eax, ecx);
        ecx = m32(self + 0x88);
        m32(self + 0x38) = 0;
        if (ecx) {
            eax = m32(ecx + 0x70068);
            m32(0x002CCAA4) = 0;
            if (eax) {
                ZFreeRegs(eax, eax, edx);
                m32(ecx + 0x70068) = 0;
            }
            ZFreeRegs(ecx, eax, ecx);
        }
        m32(self + 0x88) = 0;
        while (m32(self + 0x84)) {
            eax = m32(self + 0x84);
            ecx = m32(eax + 8);
            uint32_t n = eax;
            while (n && m32(n + 8) != ecx) n = m32(n + 4);
            eax = n;
            if (!n) continue;
            ecx = m32(n);
            if (ecx) {
                edx = m32(n + 4);
                m32(ecx + 4) = edx;
            } else {
                ecx = m32(n + 4);
                m32(self + 0x84) = ecx;
            }
            ecx = m32(n + 4);
            if (ecx) {
                edx = m32(n);
                m32(ecx) = edx;
            }
            ZFreeRegs(n, eax, ecx);
        }
    }
    g_esi = oEsi; g_ecx = ecx; g_edx = edx;
    ret(eax, 0);
    avpe_verify_exit(0x000DD1E0);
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
/* 0x000DC6E0  CoreHandleFilter__F8HGOBJECTPv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DC6E0(void)
{
    avpe_verify_enter(0x000DC6E0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    if (esi == 0) goto loc_000DC78C; /* je: equal / zero */

    eax = MEM32(esi + 4);
    ecx = MEM32(esp + 0x10);
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000DC701; /* je: equal / zero */

    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) != ((MEM16(esi) & 0xFFFFu))) goto loc_000DC784; /* jne: not equal / not zero */

loc_000DC701: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000DC70A; /* je: equal / zero */

    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) == ((MEM16(esi) & 0xFFFFu))) goto loc_000DC784; /* je: equal / zero */

loc_000DC70A: ;
    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_000DC719; /* je: equal / zero */

    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) == ((0xA & 0xFFFFu))) goto loc_000DC719; /* je: equal / zero */

    SET_LO8(ebx, 0); /* xor self */
    goto loc_000DC71B;

loc_000DC719: ;
    SET_LO8(ebx, 1);

loc_000DC71B: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_000DC723; /* je: equal / zero */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DC784; /* jne: not equal / not zero */

loc_000DC723: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_000DC72D; /* je: equal / zero */

    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) == ((9 & 0xFFFFu))) goto loc_000DC784; /* je: equal / zero */

loc_000DC72D: ;
    SET_LO16(edi, MEM16(esp + 0x12));
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_000DC755; /* je: equal / zero */

    eax = ZX16(LO16(edi));
    ecx = MEM32(eax * 4 + 0x289E40);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x90); PUSH32(esp, 0x000DC748u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DC742u); } /* indirect call */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F5C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f5c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000DC784; /* jnp: not parity */

loc_000DC755: ;
    eax = MEM32(esi + 4);
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_000DC762; /* je: equal / zero */

    if (((MEM16(esi + 0xA) & 0xFFFFu)) == (((uint32_t)(LO16(edi)) & 0xFFFFu))) goto loc_000DC784; /* je: equal / zero */

loc_000DC762: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x40) & 0xFFu))) goto loc_000DC77C; /* je: equal / zero */

    ecx = ZX16(LO16(edi));
    edx = MEM32(ecx * 4 + 0x289E40);
    ecx = ZX16(MEM16(edx + 0xA0));
    if (ecx != MEM32(esi + 0xC)) goto loc_000DC784; /* jne: not equal / not zero */

loc_000DC77C: ;
    if ((((uint8_t)((uint8_t)(((uint32_t)(LO8(eax)) & 0xFFu)) - (uint8_t)(((uint32_t)(0) & 0xFFu))) >> 7) == 0)) goto loc_000DC78C; /* jns: not sign (positive) */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DC78C; /* jne: not equal / not zero */

loc_000DC784: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000DC6E0); return; } /* ret 4 */

loc_000DC78C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000DC6E0); return; } /* ret 4 */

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
/* 0x000DE250  Process__11GSectionMgrFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DE250(void)
{
    avpe_verify_enter(0x000DE250);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x88);
    if (eax == 0) goto loc_000DE290; /* je: equal / zero */

    ecx = MEM32(eax + 0x701A4);
    if (ecx != 0) goto loc_000DE26B; /* jne: not equal / not zero */

    MEM32(eax + 4) = ecx;

loc_000DE26B: ;
    ecx--;
    MEM32(eax + 0x701A4) = ecx;
    if ((int32_t)ecx >= 0) goto loc_000DE280; /* jge: greater or equal (signed >=) */

    MEM32(eax + 0x701A4) = 0;

loc_000DE280: ;
    MEM32(eax + 0x70074) = 0;
    MEM32(eax) = 0;

loc_000DE290: ;
    fp_push(MEMF(0x308840)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DE2EF; /* jp: parity */

    esi = MEM32(edi + 0x84);
    if (esi == 0) goto loc_000DE2DD; /* je: equal / zero */

loc_000DE2B0: ;
    fp_push(MEMF(esi + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DE2D6; /* jp: parity */

    eax = MEM32(esi + 4);
    if (eax == 0) goto loc_000DE2F4; /* je: equal / zero */

    esi = eax;
    eax = MEM32(esi);
    ecx = MEM32(eax + 8);
    PUSH32(esp, ecx);
    edx = edi;
    PUSH32(esp, 0x000DE2D6u); RECOMP_ABI_CALL(0x000DE1F0u, lfn(0x000DE1F0u)); /* UnMarkOccupied__11GSectionMgrF8HGOBJECT */

loc_000DE2D6: ;
    esi = MEM32(esi + 4);
    if (esi != 0) goto loc_000DE2B0; /* jne: not equal / not zero */

loc_000DE2DD: ;
    fp_push(MEMF(0x206A60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x308840)); /* fadd dword ptr [0x308840] */
    MEMF(0x308840) = (float)fp_top(); fp_pop(); /* fstp */

loc_000DE2EF: ;
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000DE250); return; } /* ret */

loc_000DE2F4: ;
    edx = MEM32(esi + 8);
    PUSH32(esp, edx);
    edx = edi;
    PUSH32(esp, 0x000DE2FFu); RECOMP_ABI_CALL(0x000DE1F0u, lfn(0x000DE1F0u)); /* UnMarkOccupied__11GSectionMgrF8HGOBJECT */

    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000DE250); return; } /* ret */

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
/* 0x000DC7D0  Plot__14CSinglePlotterFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DC7D0(void)
{
    avpe_verify_enter(0x000DC7D0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    eax = MEM32(0x2CC2F8);
    esp = esp - 0x10;
    PUSH32(esp, esi);
    esi = ecx;
    if (eax == 0) goto loc_000DC88E; /* je: equal / zero */

    MEM32(eax + 0x34) = MEM32(eax + 0x34) + 1;
    eax = MEM32(esi + 4);
    ecx = MEM32(eax + 8);
    edx = ecx;
    edx = edx >> 0x10;
    MEM32(esp + 4) = ecx;
    ecx = MEM32(edx * 4 + 0x289E40);
    eax = MEM32(ecx);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000DC802u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DC7FFu); } /* indirect call */
    }

    fp_push(MEMF(0x206A68)); /* fld float */
    ecx = MEM32(eax);
    edi = MEM32(0x2CC2F8);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0xC) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() + (double)SMEM32(edi + 0x74)); /* fiadd dword ptr [edi + 0x74] */
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x14) = eax;
    PUSH32(esp, 0x000DC82Eu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(0x206A68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEM8(esp + 8) = LO8(eax);
    fp_top() = RECOMP_FP_PC(fp_top() + (double)SMEM32(edi + 0x78)); /* fiadd dword ptr [edi + 0x78] */
    PUSH32(esp, 0x000DC844u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ecx = MEM32(esi + 4);
    MEM8(esp + 9) = LO8(eax);
    SET_LO16(edx, MEM16(esp + 8));
    MEM16(ecx + 0xC) = LO16(edx);
    eax = MEM32(esi + 4);
    SET_LO16(ecx, ZX8(MEM8(eax + 0xD)));
    SET_LO16(ecx, (uint32_t)((int32_t)LO16(ecx) * (int32_t)MEM16(edi + 0x70)));
    SET_LO16(edx, ZX8(MEM8(eax + 0xC)));
    ecx = ecx + edx;
    edx = MEM32(edi + 0x38);
    ecx = ZX16(LO16(ecx));
    edx = edx + ecx * 4;
    ecx = MEM32(edx);
    POP32(esp, edi);
    if (ecx == 0) goto loc_000DC87A; /* je: equal / zero */

    MEM32(ecx) = eax;

loc_000DC87A: ;
    eax = MEM32(esi + 4);
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esi + 4);
    MEM32(edx) = ecx;
    edx = MEM32(esi + 4);
    MEM32(edx) = 0;

loc_000DC88E: ;
    POP32(esp, esi);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000DC7D0); return; } /* ret */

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
/* 0x000DE100  MarkOccupied__11GSectionMgrF8HGOBJECTUi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DE100(void)
{
    avpe_verify_enter(0x000DE100);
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
    ebx = MEM32(esp + 0xC);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(edi + 0x84);
    if (esi == 0) goto loc_000DE166; /* je: equal / zero */

loc_000DE115: ;
    if (MEM32(esi + 8) != ebp) goto loc_000DE134; /* jne: not equal / not zero */

    eax = MEM32(esi + 4);
    if (eax == 0) goto loc_000DE1C3; /* je: equal / zero */

    esi = eax;
    eax = MEM32(esi);
    ecx = MEM32(eax + 8);
    PUSH32(esp, ecx);
    edx = edi;
    PUSH32(esp, 0x000DE134u); RECOMP_ABI_CALL(0x000DE1F0u, lfn(0x000DE1F0u)); /* UnMarkOccupied__11GSectionMgrF8HGOBJECT */

loc_000DE134: ;
    if (((MEM16(esi + 0xC) & 0xFFFFu)) != (((uint32_t)(LO16(ebx)) & 0xFFFFu))) goto loc_000DE15F; /* jne: not equal / not zero */

    SET_LO16(edx, MEM16(esp + 0x16));
    if (((MEM16(esi + 0xE) & 0xFFFFu)) != (((uint32_t)(LO16(edx)) & 0xFFFFu))) goto loc_000DE15F; /* jne: not equal / not zero */

    eax = MEM32(esi + 4);
    edx = edi;
    if (eax == 0) goto loc_000DE1D4; /* je: equal / zero */

    esi = eax;
    eax = MEM32(esi);
    ecx = MEM32(eax + 8);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000DE15Fu); RECOMP_ABI_CALL(0x000DE1F0u, lfn(0x000DE1F0u)); /* UnMarkOccupied__11GSectionMgrF8HGOBJECT */

loc_000DE15F: ;
    esi = MEM32(esi + 4);
    if (esi != 0) goto loc_000DE115; /* jne: not equal / not zero */

loc_000DE166: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x14);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x000DE174u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_000DE187; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000DE182u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000DE187: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    MEM32(eax + 8) = ebp;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206A64)); /* fadd dword ptr [0x206a64] */
    MEM32(eax + 0xC) = ebx;
    MEMF(eax + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(edi + 0x84);
    if (ecx == 0) goto loc_000DE1A8; /* je: equal / zero */

    MEM32(ecx) = eax;

loc_000DE1A8: ;
    ecx = MEM32(edi + 0x84);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax + 4) = ecx;
    MEM32(eax) = 0;
    MEM32(edi + 0x84) = eax;
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x000DE100); return; } /* ret 8 */

loc_000DE1C3: ;
    edx = MEM32(esi + 8);
    PUSH32(esp, edx);
    edx = edi;
    PUSH32(esp, 0x000DE1CEu); RECOMP_ABI_CALL(0x000DE1F0u, lfn(0x000DE1F0u)); /* UnMarkOccupied__11GSectionMgrF8HGOBJECT */

    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x000DE100); return; } /* ret 8 */

loc_000DE1D4: ;
    eax = MEM32(esi + 8);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000DE1DDu); RECOMP_ABI_CALL(0x000DE1F0u, lfn(0x000DE1F0u)); /* UnMarkOccupied__11GSectionMgrF8HGOBJECT */

    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x000DE100); return; } /* ret 8 */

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
/* 0x000DD2B0  GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DD2B0(void)
{
    avpe_verify_enter(0x000DD2B0);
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

    esp = esp - 0x18;
    fp_push(MEMF(0x206A68)); /* fld float */
    PUSH32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    MEM8(esp + 0xF) = 0;
    PUSH32(esp, 0x000DD2CAu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(0x206A68)); /* fld float */
    esi = MEM32(esp + 0x2C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    ebp = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + (double)SMEM32(edi + 0x74)); /* fiadd dword ptr [edi + 0x74] */
    ebp++;
    MEM32(esp + 0x14) = ebp;
    PUSH32(esp, 0x000DD2E5u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(0x206A68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    MEM8(esp + 0x10) = LO8(eax);
    fp_top() = RECOMP_FP_PC(fp_top() + (double)SMEM32(edi + 0x78)); /* fiadd dword ptr [edi + 0x78] */
    PUSH32(esp, 0x000DD2FAu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x30)); /* fmul dword ptr [esp + 0x30] */
    eax = ZX8(LO8(eax));
    ebx = eax;
    edx = eax + ebp;
    ebx = ebx - ebp;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x20) = edx;
    if ((int32_t)ebx >= (int32_t)edx) goto loc_000DD414; /* jge: greater or equal (signed >=) */

loc_000DD320: ;
    esi = MEM32(edi + 0x80);
    ecx = MEM32(edi + 0x64);
    eax = ebx;
    eax = eax - esi;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000DD40B; /* jl: less (signed <) */

    if ((int32_t)eax > (int32_t)MEM32(edi + 0x6C)) goto loc_000DD40B; /* jg: greater (signed >) */

    eax = ZX8(MEM8(esp + 0x10));
    ecx = MEM32(esp + 0x14);
    ebp = eax;
    ebp = ebp - ecx;
    ecx = ecx + eax;
    MEM32(esp + 0x1C) = ecx;
    if ((int32_t)ebp >= (int32_t)ecx) goto loc_000DD40B; /* jge: greater or equal (signed >=) */

loc_000DD360: ;
    esi = MEM32(edi + 0x7C);
    edx = MEM32(edi + 0x60);
    eax = ebp;
    eax = eax - esi;
    if ((int32_t)eax < (int32_t)edx) goto loc_000DD3FE; /* jl: less (signed <) */

    if ((int32_t)eax > (int32_t)MEM32(edi + 0x68)) goto loc_000DD3FE; /* jg: greater (signed >) */

    eax = MEM32(edi + 0x70);
    edx = MEM32(edi + 0x38);
    eax = (uint32_t)((int32_t)eax * (int32_t)ebx);
    eax = eax + ebp;
    esi = MEM32(edx + eax * 4);
    eax = edx + eax * 4;
    if (esi == 0) goto loc_000DD3FE; /* je: equal / zero */

loc_000DD390: ;
    eax = MEM32(esp + 0x34);
    if (eax == 0) goto loc_000DD3A6; /* je: equal / zero */

    ecx = MEM32(esi + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x3C);
    { uint32_t _icall_target = eax; PUSH32(esp, 0x000DD3A2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DD3A0u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DD3F3; /* je: equal / zero */

loc_000DD3A6: ;
    edx = MEM32(esi + 8);
    ecx = MEM32(esp + 0x2C);
    fp_push(MEMF(ecx)); /* fld float */
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x40)); /* fsub dword ptr [eax + 0x40] */
    MEM32(esp + 0x30) = edx;
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x44)); /* fsub dword ptr [eax + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DD3F3; /* jp: parity */

    ecx = edx;
    edx = MEM32(esp + 0x28);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000DD3EEu); RECOMP_ICALL_SAFE(0x00026F40u, _icall_esp); /* manual call 0x00026F40 */
    }

    MEM8(esp + 0xF) = 1;

loc_000DD3F3: ;
    esi = MEM32(esi + 4);
    if (esi != 0) goto loc_000DD390; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x1C);

loc_000DD3FE: ;
    ebp++;
    if ((int32_t)ebp < (int32_t)ecx) goto loc_000DD360; /* jl: less (signed <) */

    edx = MEM32(esp + 0x20);

loc_000DD40B: ;
    ebx++;
    if ((int32_t)ebx < (int32_t)edx) goto loc_000DD320; /* jl: less (signed <) */

loc_000DD414: ;
    SET_LO8(eax, MEM8(esp + 0xF));
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 24; { avpe_verify_exit(0x000DD2B0); return; } /* ret 20 */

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
/* 0x000DDF40  BlockedByBlackness__11GSectionMgrFRC7CVectorRC7CVectorf
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DDF40(void)
{
    avpe_verify_enter(0x000DDF40);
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

    esp = esp - 0x18;
    fp_push(MEMF(ebx)); /* fld float */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    PUSH32(esp, edi);
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x2C) / fp_top()); /* fdivr dword ptr [esp + 0x2c] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x2C)); /* fdiv dword ptr [esp + 0x2c] */
    PUSH32(esp, 0x000DDF85u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    ecx = MEM32(esi + 4);
    edx = MEM32(esi + 8);
    ebp = eax;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x10) = ecx;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    MEM32(esp + 0x14) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x2C)); /* fmul dword ptr [esp + 0x2c] */
    MEM32(esp + 0x2C) = 0;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)ebp <= 0) goto loc_000DE075; /* jle: less or equal (signed <=) */

loc_000DDFD0: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    eax = MEM32(0x2F687C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    edx = esp + 0x10;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000DE004u); RECOMP_ICALL_SAFE(0x000DBD90u, _icall_esp); /* GetNearestLocation__8GfsWorldFRC7CVectorP13LocationEntry */ /* manual call 0x000DBD90 */
    }

    if (eax == 0) goto loc_000DE0DC; /* je: equal / zero */

    esi = MEM32(eax);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x10)); /* fsub dword ptr [esi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    PUSH32(esp, 0x000DE01Du); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x14)); /* fsub dword ptr [esi + 0x14] */
    edi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    PUSH32(esp, 0x000DE02Eu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)edi < 0) goto loc_000DE057; /* jl: less (signed <) */

    ecx = ZX16(MEM16(esi + 0x1C));
    if ((int32_t)edi >= (int32_t)ecx) goto loc_000DE057; /* jge: greater or equal (signed >=) */

    if ((int32_t)eax < 0) goto loc_000DE057; /* jl: less (signed <) */

    edx = ZX16(MEM16(esi + 0x1E));
    if ((int32_t)eax >= (int32_t)edx) goto loc_000DE057; /* jge: greater or equal (signed >=) */

    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    eax = ZX16(MEM16(esi + 0x20));
    ecx = ecx + edi;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    ecx = ecx + MEM32(esi + 0x38);
    goto loc_000DE059;

loc_000DE057: ;
    ecx = 0; /* xor self */

loc_000DE059: ;
    eax = ZX8(MEM8(ecx));
    eax = eax >> 4;
    if (eax == 0xE) goto loc_000DE0DC; /* je: equal / zero */

    eax = MEM32(esp + 0x2C);
    eax++;
    MEM32(esp + 0x2C) = eax;
    if ((int32_t)eax < (int32_t)ebp) goto loc_000DDFD0; /* jl: less (signed <) */

loc_000DE075: ;
    eax = MEM32(0x2F687C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    edx = ebx;
    PUSH32(esp, 0x000DE083u); RECOMP_ICALL_SAFE(0x000DBD90u, _icall_esp); /* GetNearestLocation__8GfsWorldFRC7CVectorP13LocationEntry */ /* manual call 0x000DBD90 */
    }

    if (eax == 0) goto loc_000DE0DC; /* je: equal / zero */

    esi = MEM32(eax);
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x10)); /* fsub dword ptr [esi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    PUSH32(esp, 0x000DE096u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x14)); /* fsub dword ptr [esi + 0x14] */
    edi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    PUSH32(esp, 0x000DE0A6u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)edi < 0) goto loc_000DE0CF; /* jl: less (signed <) */

    ecx = ZX16(MEM16(esi + 0x1C));
    if ((int32_t)edi >= (int32_t)ecx) goto loc_000DE0CF; /* jge: greater or equal (signed >=) */

    if ((int32_t)eax < 0) goto loc_000DE0CF; /* jl: less (signed <) */

    edx = ZX16(MEM16(esi + 0x1E));
    if ((int32_t)eax >= (int32_t)edx) goto loc_000DE0CF; /* jge: greater or equal (signed >=) */

    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    eax = ZX16(MEM16(esi + 0x20));
    ecx = ecx + edi;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    ecx = ecx + MEM32(esi + 0x38);
    goto loc_000DE0D1;

loc_000DE0CF: ;
    ecx = 0; /* xor self */

loc_000DE0D1: ;
    eax = ZX8(MEM8(ecx));
    eax = eax >> 4;
    if (eax != 0xE) goto loc_000DE0E7; /* jne: not equal / not zero */

loc_000DE0DC: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    esp = esp + 0x18;
    esp += 12; { avpe_verify_exit(0x000DDF40); return; } /* ret 8 */

loc_000DE0E7: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 0x18;
    esp += 12; { avpe_verify_exit(0x000DDF40); return; } /* ret 8 */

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
/* 0x000DDD70  BlockedOnPathSegment__11GSectionMgrFP9GPhysicalRC7CVectorRC7CVectorfUii
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DDD70(void)
{
    avpe_verify_enter(0x000DDD70);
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

    esp = esp - 0x34;
    fp_push(MEMF(ebx)); /* fld float */
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    ebp = MEM32(esp + 0x4C);
    fp_push(MEMF(ebx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    fp_push(MEMF(ebx + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    MEMF(esp + 0x38) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x48) / fp_top()); /* fdivr dword ptr [esp + 0x48] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x4C)); /* fdiv dword ptr [esp + 0x4c] */
    PUSH32(esp, 0x000DDDB8u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4C)); /* fmul dword ptr [esp + 0x4c] */
    ecx = MEM32(esi);
    edx = MEM32(esi + 4);
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0xC) = ecx;
    ecx = MEM32(esi + 8);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4C)); /* fmul dword ptr [esp + 0x4c] */
    MEM32(esp + 0x10) = edx;
    edx = edi + 0xCC;
    MEM32(esp + 0x14) = ecx;
    ecx = MEM32(edx);
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    MEM32(esp + 0x30) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4C)); /* fmul dword ptr [esp + 0x4c] */
    ecx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x48) = eax;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x34) = ecx;
    MEM32(esp + 0x38) = edx;
    MEM32(esp + 0x4C) = 0;
    if ((int32_t)eax <= 0) goto loc_000DDEE7; /* jle: less or equal (signed <=) */

    goto loc_000DDE20;

loc_000DDE20: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    esp = esp - 0xC;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x30)); /* fadd dword ptr [esp + 0x30] */
    esi = esp;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(esi) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x34)); /* fadd dword ptr [esp + 0x34] */
    MEM32(esp + 0x24) = eax;
    eax = MEM32(0x2F6880);
    PUSH32(esp, eax);
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM32(esi + 4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    MEM32(esp + 0x2C) = ecx;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x24);
    MEM32(esp + 0x30) = edx;
    MEM32(esi + 8) = edx;
    PUSH32(esp, 0x000DDE74u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    edx = MEM32(esp + 0x40);
    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edi);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    ecx = esp + 0x14;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = esp + 0x2C;
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    PUSH32(esp, 0x000DDEAFu); RECOMP_ABI_CALL(0x000DD560u, lfn(0x000DD560u)); /* call 0x000DD560 */

    eax = MEM32(eax);
    esi = MEM32(esp + 0x50);
    if (eax == 0) goto loc_000DDED0; /* je: equal / zero */

    ecx = ZX16(LO16(eax));
    if (esi != 0xFFFFFFFFu) goto loc_000DDECC; /* jne: not equal / not zero */

    if (ecx == 0) goto loc_000DDF2D; /* je: equal / zero */

    if (ecx == 0xA) goto loc_000DDF2D; /* je: equal / zero */

    goto loc_000DDED0;

loc_000DDECC: ;
    if (ecx != esi) goto loc_000DDF2D; /* jne: not equal / not zero */

loc_000DDED0: ;
    eax = MEM32(esp + 0x4C);
    ecx = MEM32(esp + 0x48);
    eax++;
    MEM32(esp + 0x4C) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000DDE20; /* jl: less (signed <) */

    goto loc_000DDEEB;

loc_000DDEE7: ;
    esi = MEM32(esp + 0x50);

loc_000DDEEB: ;
    ecx = MEM32(esp + 0x40);
    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    eax = esp + 0x5C;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = ebx;
    PUSH32(esp, 0x000DDF00u); RECOMP_ABI_CALL(0x000DD560u, lfn(0x000DD560u)); /* call 0x000DD560 */

    eax = MEM32(eax);
    if (eax == 0) goto loc_000DDF17; /* je: equal / zero */

    ecx = ZX16(LO16(eax));
    if (esi != 0xFFFFFFFFu) goto loc_000DDF29; /* jne: not equal / not zero */

    if (ecx == 0) goto loc_000DDF2D; /* je: equal / zero */

    if (ecx == 0xA) goto loc_000DDF2D; /* je: equal / zero */

loc_000DDF17: ;
    eax = MEM32(esp + 0x44);
    MEM32(eax) = 0;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x34;
    esp += 24; { avpe_verify_exit(0x000DDD70); return; } /* ret 20 */

loc_000DDF29: ;
    if (ecx == esi) goto loc_000DDF17; /* je: equal / zero */

loc_000DDF2D: ;
    ecx = MEM32(esp + 0x44);
    POP32(esp, esi);
    MEM32(ecx) = eax;
    eax = ecx;
    POP32(esp, ebp);
    esp = esp + 0x34;
    esp += 24; { avpe_verify_exit(0x000DDD70); return; } /* ret 20 */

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
/* 0x000DD880  BlockedByTerrain__11GSectionMgrFP9GPhysicalRC7CVectorb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DD880(void)
{
    avpe_verify_enter(0x000DD880);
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

    esp = esp - 0x38;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x44);
    PUSH32(esp, esi);
    esi = eax;
    SET_LO8(eax, MEM8(ebp + 0x66));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DD8A5; /* je: equal / zero */

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xA0); PUSH32(esp, 0x000DD89Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DD897u); } /* indirect call */
    }

    SET_LO8(eax, LO8(eax) & 1);
    MEM8(esp + 0x48) = LO8(eax);
    if ((((uint32_t)(LO8(eax)) & 0xFFu) != 0)) goto loc_000DD8AF; /* jne: not equal / not zero */

loc_000DD8A5: ;
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 0x38;
    esp += 16; { avpe_verify_exit(0x000DD880); return; } /* ret 12 */

loc_000DD8AF: ;
    ecx = ebp + 0xCC;
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x24) = edx;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    edx = MEM32(ebp + 0xD8);
    MEM32(esp + 0x28) = eax;
    MEM32(esp + 0x2C) = ecx;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x18);
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM32(esp + 0x48) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    MEM32(esp + 0x2C) = eax;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    fp_push(MEMF(esp + 0x34)); /* fld float */
    MEM32(esp + 0x30) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x28);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM32(esp + 0x34) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x50)); /* fsub dword ptr [esp + 0x50] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    PUSH32(esp, 0x000DD920u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x50)); /* fsub dword ptr [esp + 0x50] */
    esi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    PUSH32(esp, 0x000DD935u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x50)); /* fadd dword ptr [esp + 0x50] */
    edi = eax;
    MEM32(esp + 0x38) = edi;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    PUSH32(esp, 0x000DD94Eu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x50)); /* fadd dword ptr [esp + 0x50] */
    MEM32(esp + 0x44) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    PUSH32(esp, 0x000DD965u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ecx = MEM32(0x2F687C);
    ebx = MEM32(ecx + 0x6C);
    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(esp + 0x44));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp esi, MEM32(esp + 0x44) (32-bit) */
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x1C) = ebx;
    MEM32(esp + 0x14) = esi;
    if (CMP_GE(_fas, _fbs)) goto loc_000DDAD8; /* jge: greater or equal (signed >=) */

loc_000DD984: ;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    MEM32(esp + 0x10) = edi;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)edi >= (int32_t)eax) goto loc_000DDAC3; /* jge: greater or equal (signed >=) */

loc_000DD998: ;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    edi = 0; /* xor self */
    MEM32(esp + 0x18) = edi;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)ebx <= 0) goto loc_000DDAAE; /* jle: less or equal (signed <=) */

    edi = edi;

loc_000DD9B0: ;
    esi = MEM32(edi * 4 + 0x2CC2A0);
    fp_push(MEMF(esi + 0x70)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x20)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x20] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000DDA9D; /* jp: parity */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000DDA9D; /* jp: parity */

    fp_push(MEMF(esi + 0x74)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000DDA9D; /* jp: parity */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x80)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x80] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000DDA9D; /* jp: parity */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    edx = MEM32(esp + 0x24);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    eax = MEM32(esp + 0x20);
    ecx = MEM32(esp + 0x50);
    esp = esp - 8;
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = esp + 0x40;
    PUSH32(esp, 0x000DDA38u); RECOMP_ICALL_SAFE(0x000DA080u, _icall_esp); /* manual call 0x000DA080 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DDA9D; /* je: equal / zero */

    esi = MEM32(esi);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x10)); /* fsub dword ptr [esi + 0x10] */
    SET_LO8(ebx, MEM8(ebp + 0x6C));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    PUSH32(esp, 0x000DDA50u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x14)); /* fsub dword ptr [esi + 0x14] */
    edi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    PUSH32(esp, 0x000DDA61u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)edi < 0) goto loc_000DDA8A; /* jl: less (signed <) */

    ecx = ZX16(MEM16(esi + 0x1C));
    if ((int32_t)edi >= (int32_t)ecx) goto loc_000DDA8A; /* jge: greater or equal (signed >=) */

    if ((int32_t)eax < 0) goto loc_000DDA8A; /* jl: less (signed <) */

    edx = ZX16(MEM16(esi + 0x1E));
    if ((int32_t)eax >= (int32_t)edx) goto loc_000DDA8A; /* jge: greater or equal (signed >=) */

    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    eax = ZX16(MEM16(esi + 0x20));
    ecx = ecx + edi;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    ecx = ecx + MEM32(esi + 0x38);
    goto loc_000DDA8C;

loc_000DDA8A: ;
    ecx = 0; /* xor self */

loc_000DDA8C: ;
    SET_LO8(ecx, MEM8(ecx));
    SET_LO8(ecx, LO8(ecx) >> 4);
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) < (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_000DDAE4; /* jb: below (unsigned <) */

    edi = MEM32(esp + 0x18);
    ebx = MEM32(esp + 0x1C);

loc_000DDA9D: ;
    edi++;
    MEM32(esp + 0x18) = edi;
    if ((int32_t)edi < (int32_t)ebx) goto loc_000DD9B0; /* jl: less (signed <) */

    eax = MEM32(esp + 0x40);

loc_000DDAAE: ;
    ecx = MEM32(esp + 0x10);
    ecx++;
    MEM32(esp + 0x10) = ecx;
    if ((int32_t)ecx < (int32_t)eax) goto loc_000DD998; /* jl: less (signed <) */

    edi = MEM32(esp + 0x38);

loc_000DDAC3: ;
    ecx = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x44);
    ecx++;
    MEM32(esp + 0x14) = ecx;
    if ((int32_t)ecx < (int32_t)edx) goto loc_000DD984; /* jl: less (signed <) */

loc_000DDAD8: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 0x38;
    esp += 16; { avpe_verify_exit(0x000DD880); return; } /* ret 12 */

loc_000DDAE4: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    esp = esp + 0x38;
    esp += 16; { avpe_verify_exit(0x000DD880); return; } /* ret 12 */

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
/* 0x000DDAF0  BlockedOnRay__11GSectionMgrFP9GPhysicalRC7CVectorRC7CVectorfUiUi8HGOBJECTiP7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DDAF0(void)
{
    avpe_verify_enter(0x000DDAF0);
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

    esp = esp - 0x2C;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x4C);
    fp_push(MEMF(edi)); /* fld float */
    esi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi)); /* fsub dword ptr [esi] */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    MEMF(esp + 0x38) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x50) / fp_top()); /* fdivr dword ptr [esp + 0x50] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x50)); /* fdiv dword ptr [esp + 0x50] */
    PUSH32(esp, 0x000DDB3Au); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x50)); /* fmul dword ptr [esp + 0x50] */
    ebp = MEM32(esi);
    ebx = MEM32(esi + 4);
    ecx = MEM32(esp + 0x64);
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esi + 8);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x50)); /* fmul dword ptr [esp + 0x50] */
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x18) = ebp;
    MEM32(esp + 0x1C) = ebx;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x20) = esi;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x50)); /* fmul dword ptr [esp + 0x50] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    if (ecx != 0) goto loc_000DDB80; /* jne: not equal / not zero */

    ecx = esp + 0x24;
    MEM32(esp + 0x64) = ecx;

loc_000DDB80: ;
    MEM32(esp + 0x50) = 0;
    if ((int32_t)eax <= 0) goto loc_000DDC65; /* jle: less or equal (signed <=) */

loc_000DDB90: ;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    edx = MEM32(esp + 0x58);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    eax = MEM32(esp + 0x54);
    ecx = MEM32(esp + 0x48);
    PUSH32(esp, edx);
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, eax);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    eax = MEM32(esp + 0x48);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x30)); /* fadd dword ptr [esp + 0x30] */
    PUSH32(esp, ecx);
    edx = esp + 0x20;
    PUSH32(esp, edx);
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, eax);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    eax = esp + 0x2C;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x34)); /* fadd dword ptr [esp + 0x34] */
    MEM32(esp + 0x44) = ebp;
    MEM32(esp + 0x48) = ebx;
    MEM32(esp + 0x4C) = esi;
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000DDBE2u); RECOMP_ABI_CALL(0x000DD560u, lfn(0x000DD560u)); /* call 0x000DD560 */

    edi = MEM32(eax);
    ebx = MEM32(esp + 0x1C);
    esi = MEM32(esp + 0x20);
    ebp = MEM32(esp + 0x18);
    if (edi == 0) goto loc_000DDC1C; /* je: equal / zero */

    if (edi == 0xFFFFFFFFu) goto loc_000DDC1C; /* je: equal / zero */

    if (edi == MEM32(esp + 0x5C)) goto loc_000DDC4C; /* je: equal / zero */

    ecx = MEM32(esp + 0x60);
    eax = ZX16(LO16(edi));
    if (ecx != 0xFFFFFFFFu) goto loc_000DDC16; /* jne: not equal / not zero */

    if (eax == 0) goto loc_000DDC44; /* je: equal / zero */

    if (eax != 0xA) goto loc_000DDC4C; /* jne: not equal / not zero */

    goto loc_000DDC44;

loc_000DDC16: ;
    if (eax != ecx) goto loc_000DDC44; /* jne: not equal / not zero */

    goto loc_000DDC4C;

loc_000DDC1C: ;
    edx = MEM32(0x2F6880);
    esp = esp - 0xC;
    ecx = esp;
    MEM32(ecx) = ebp;
    MEM32(ecx + 4) = ebx;
    PUSH32(esp, edx);
    MEM32(ecx + 8) = esi;
    PUSH32(esp, 0x000DDC35u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x20)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x20] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DDCDF; /* je: equal / zero */

loc_000DDC44: ;
    if (edi != 0) goto loc_000DDCE2; /* jne: not equal / not zero */

loc_000DDC4C: ;
    eax = MEM32(esp + 0x50);
    ecx = MEM32(esp + 0x10);
    eax++;
    MEM32(esp + 0x50) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000DDB90; /* jl: less (signed <) */

    edi = MEM32(esp + 0x4C);

loc_000DDC65: ;
    edx = MEM32(esp + 0x58);
    eax = MEM32(esp + 0x54);
    ecx = MEM32(esp + 0x48);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x48);
    PUSH32(esp, ecx);
    edx = esp + 0x64;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = edi;
    PUSH32(esp, 0x000DDC85u); RECOMP_ABI_CALL(0x000DD560u, lfn(0x000DD560u)); /* call 0x000DD560 */

    edi = MEM32(eax);
    if (edi == 0) goto loc_000DDD12; /* je: equal / zero */

    if (edi == 0xFFFFFFFFu) goto loc_000DDD12; /* je: equal / zero */

    if (edi == MEM32(esp + 0x5C)) goto loc_000DDD0E; /* je: equal / zero */

    ecx = MEM32(esp + 0x60);
    eax = ZX16(LO16(edi));
    if (ecx != 0xFFFFFFFFu) goto loc_000DDD0A; /* jne: not equal / not zero */

    if (eax == 0) goto loc_000DDCAF; /* je: equal / zero */

    if (eax != 0xA) goto loc_000DDD0E; /* jne: not equal / not zero */

loc_000DDCAF: ;
    if (edi != 0) goto loc_000DDD4C; /* jne: not equal / not zero */

loc_000DDCB7: ;
    ecx = MEM32(esp + 0x4C);
    edx = MEM32(ecx);
    eax = MEM32(esp + 0x64);
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ecx + 8);
    MEM32(eax + 8) = ecx;
    eax = MEM32(esp + 0x44);
    MEM32(eax) = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x2C;
    esp += 44; { avpe_verify_exit(0x000DDAF0); return; } /* ret 40 */

loc_000DDCDF: ;
    edi = edi | 0xFFFFFFFFu;

loc_000DDCE2: ;
    eax = MEM32(esp + 0x64);
    ecx = MEM32(esp + 0x30);
    edx = MEM32(esp + 0x34);
    MEM32(eax) = ecx;
    ecx = MEM32(esp + 0x38);
    MEM32(eax + 4) = edx;
    MEM32(eax + 8) = ecx;
    eax = MEM32(esp + 0x44);
    MEM32(eax) = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x2C;
    esp += 44; { avpe_verify_exit(0x000DDAF0); return; } /* ret 40 */

loc_000DDD0A: ;
    if (eax != ecx) goto loc_000DDCAF; /* jne: not equal / not zero */

loc_000DDD0E: ;
    edi = 0; /* xor self */
    goto loc_000DDCB7;

loc_000DDD12: ;
    ecx = MEM32(esp + 0x4C);
    eax = MEM32(ecx);
    esp = esp - 0xC;
    edx = esp;
    MEM32(edx) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(edx + 4) = eax;
    MEM32(edx + 8) = ecx;
    edx = MEM32(0x2F6880);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000DDD37u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    eax = MEM32(esp + 0x4C);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(eax + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [eax + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DDCAF; /* jne: not equal / not zero */

    edi = edi | 0xFFFFFFFFu;

loc_000DDD4C: ;
    eax = MEM32(esp + 0x64);
    MEM32(eax) = ebp;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 8) = esi;
    eax = MEM32(esp + 0x44);
    MEM32(eax) = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x2C;
    esp += 44; { avpe_verify_exit(0x000DDAF0); return; } /* ret 40 */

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
/* 0x000DD560  sub_000DD560
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DD560(void)
{
    avpe_verify_enter(0x000DD560);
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

    esp = esp - 0x3C;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x44);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = eax;
    eax = MEM32(esp + 0x5C);
    eax = eax >> 2;
    SET_LO8(eax, LO8(eax) & 1);
    MEM8(esp + 0x4C) = LO8(eax);
    eax = MEM32(esp + 0x54);
    fp_push(MEMF(eax + 0xD8)); /* fld float */
    eax = eax + 0x70;
    ecx = eax + 0x5C;
    edx = MEM32(ecx);
    MEM32(esp + 0x30) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252118)); /* fmul dword ptr [0x252118] */
    PUSH32(esp, edi);
    MEM32(esp + 0x38) = edx;
    MEM32(esp + 0x3C) = ecx;
    PUSH32(esp, 0x000DD5A9u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi)); /* fadd dword ptr [esi] */
    edi = 1;
    edi = edi - eax;
    MEM32(esp + 0x28) = edi;
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x40);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    MEM32(esp + 0x34) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 4)); /* fadd dword ptr [esi + 4] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x44);
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    MEM32(esp + 0x38) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 8)); /* fadd dword ptr [esi + 8] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x48);
    fp_push(MEMF(esp + 0x40)); /* fld float */
    MEM32(esp + 0x3C) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206A68)); /* fmul dword ptr [0x206a68] */
    fp_top() = RECOMP_FP_PC(fp_top() + (double)SMEM32(ebx + 0x74)); /* fiadd dword ptr [ebx + 0x74] */
    PUSH32(esp, 0x000DD5FEu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206A68)); /* fmul dword ptr [0x206a68] */
    MEM8(esp + 0x10) = LO8(eax);
    fp_top() = RECOMP_FP_PC(fp_top() + (double)SMEM32(ebx + 0x78)); /* fiadd dword ptr [ebx + 0x78] */
    PUSH32(esp, 0x000DD614u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    eax = ZX8(LO8(eax));
    edx = eax;
    edx = edx - edi;
    ebp = eax + edi + 1;
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x30) = ebp;
    if ((int32_t)edx >= (int32_t)ebp) goto loc_000DD7B5; /* jge: greater or equal (signed >=) */

loc_000DD630: ;
    esi = MEM32(ebx + 0x80);
    ecx = MEM32(ebx + 0x64);
    eax = edx;
    eax = eax - esi;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000DD7A8; /* jl: less (signed <) */

    if ((int32_t)eax > (int32_t)MEM32(ebx + 0x6C)) goto loc_000DD7A8; /* jg: greater (signed >) */

    eax = ZX8(MEM8(esp + 0x10));
    ecx = eax;
    ecx = ecx - edi;
    esi = eax + edi + 1;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x2C) = esi;
    if ((int32_t)ecx >= (int32_t)esi) goto loc_000DD7A8; /* jge: greater or equal (signed >=) */

    goto loc_000DD670;

loc_000DD670: ;
    ebp = MEM32(ebx + 0x7C);
    eax = ecx;
    eax = eax - ebp;
    if ((int32_t)eax < (int32_t)MEM32(ebx + 0x60)) goto loc_000DD797; /* jl: less (signed <) */

    if ((int32_t)eax > (int32_t)MEM32(ebx + 0x68)) goto loc_000DD797; /* jg: greater (signed >) */

    eax = MEM32(ebx + 0x70);
    ebp = MEM32(ebx + 0x38);
    eax = (uint32_t)((int32_t)eax * (int32_t)edx);
    eax = eax + ecx;
    ebp = MEM32(ebp + eax * 4);
    if (ebp == 0) goto loc_000DD797; /* je: equal / zero */

    eax = MEM32(esp + 0x60);
    eax = eax & 0x10;
    MEM32(esp + 0x1C) = eax;
    goto loc_000DD6B1;

loc_000DD6AD: ;
    eax = MEM32(esp + 0x1C);

loc_000DD6B1: ;
    ecx = MEM32(ebp + 8);
    edi = MEM32(esp + 0x58);
    edx = ecx;
    edx = edx >> 0x10;
    esi = MEM32(edx * 4 + 0x289E40);
    MEM32(esp + 0x20) = ecx;
    if (eax == 0) goto loc_000DD6E1; /* je: equal / zero */

    eax = MEM32(edi + 0x18);
    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) != (((uint32_t)(LO16(eax)) & 0xFFFFu))) goto loc_000DD6E1; /* jne: not equal / not zero */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0xF8)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000DD77C; /* je: equal / zero */

loc_000DD6E1: ;
    if (edi == esi) goto loc_000DD77C; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x98); PUSH32(esp, 0x000DD6F3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DD6EDu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DD77C; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xA0); PUSH32(esp, 0x000DD705u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DD6FFu); } /* indirect call */
    }

    ecx = MEM32(esp + 0x5C);
    if (TEST_Z(((uint32_t)(ecx)), ((uint32_t)(eax)))) goto loc_000DD77C; /* je: equal / zero */

    SET_LO8(eax, MEM8(esp + 0x50));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DD763; /* je: equal / zero */

    ecx = MEM32(esi + 0x8C);
    edx = MEM32(edi + 0xD8);
    eax = edi + 0x70;
    edi = esi + 0x70;
    MEM32(esp + 0x24) = edx;
    if (ecx == 0) goto loc_000DD77C; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x30); PUSH32(esp, 0x000DD734u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DD731u); } /* indirect call */
    }

    if (eax == 0) goto loc_000DD77C; /* je: equal / zero */

    ecx = MEM32(edi + 8);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x28);
    PUSH32(esp, ecx);
    esi = esp + 0x3C;
    ecx = eax;
    PUSH32(esp, 0x000DD74Cu); RECOMP_ABI_CALL(0x00124090u, lfn(0x00124090u)); /* IsCollision__7CRenderFPC7CVectorfPC7CVector */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DD77C; /* je: equal / zero */

    ecx = MEM32(ebp + 8);
    eax = MEM32(esp + 0x54);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax) = ecx;
    POP32(esp, ebx);
    esp = esp + 0x3C;
    esp += 24; { avpe_verify_exit(0x000DD560); return; } /* ret 20 */

loc_000DD763: ;
    edx = esp + 0x34;
    PUSH32(esp, edx);
    esi = esi + 0x70;
    PUSH32(esp, esi);
    esi = edi + 0x70;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DD774u); RECOMP_ICALL_SAFE(0x000DAC30u, _icall_esp); /* IsCollision__7CRenderFP7CRenderPC7CVector */ /* manual call 0x000DAC30 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DD818; /* jne: not equal / not zero */

loc_000DD77C: ;
    ebp = MEM32(ebp + 4);
    if (ebp != 0) goto loc_000DD6AD; /* jne: not equal / not zero */

    edi = MEM32(esp + 0x28);
    esi = MEM32(esp + 0x2C);
    ecx = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x18);

loc_000DD797: ;
    ecx++;
    MEM32(esp + 0x14) = ecx;
    if ((int32_t)ecx < (int32_t)esi) goto loc_000DD670; /* jl: less (signed <) */

    ebp = MEM32(esp + 0x30);

loc_000DD7A8: ;
    edx++;
    MEM32(esp + 0x18) = edx;
    if ((int32_t)edx < (int32_t)ebp) goto loc_000DD630; /* jl: less (signed <) */

loc_000DD7B5: ;
    eax = MEM32(0x2F687C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    edx = esp + 0x38;
    PUSH32(esp, 0x000DD7C5u); RECOMP_ICALL_SAFE(0x000DBD90u, _icall_esp); /* GetNearestLocation__8GfsWorldFRC7CVectorP13LocationEntry */ /* manual call 0x000DBD90 */
    }

    if (eax == 0) goto loc_000DD866; /* je: equal / zero */

    esi = MEM32(eax);
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x10)); /* fsub dword ptr [esi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    PUSH32(esp, 0x000DD7DEu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x14)); /* fsub dword ptr [esi + 0x14] */
    edi = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x28)); /* fmul dword ptr [esi + 0x28] */
    PUSH32(esp, 0x000DD7EFu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)edi < 0) goto loc_000DD82B; /* jl: less (signed <) */

    ecx = ZX16(MEM16(esi + 0x1C));
    if ((int32_t)edi >= (int32_t)ecx) goto loc_000DD82B; /* jge: greater or equal (signed >=) */

    if ((int32_t)eax < 0) goto loc_000DD82B; /* jl: less (signed <) */

    edx = ZX16(MEM16(esi + 0x1E));
    if ((int32_t)eax >= (int32_t)edx) goto loc_000DD82B; /* jge: greater or equal (signed >=) */

    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    eax = ZX16(MEM16(esi + 0x20));
    ecx = ecx + edi;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    ecx = ecx + MEM32(esi + 0x38);
    goto loc_000DD82D;

loc_000DD818: ;
    edx = MEM32(ebp + 8);
    eax = MEM32(esp + 0x54);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax) = edx;
    POP32(esp, ebx);
    esp = esp + 0x3C;
    esp += 24; { avpe_verify_exit(0x000DD560); return; } /* ret 20 */

loc_000DD82B: ;
    ecx = 0; /* xor self */

loc_000DD82D: ;
    eax = ZX8(MEM8(ecx));
    ecx = MEM32(esp + 0x58);
    SET_LO8(edx, MEM8(ecx + 0x64));
    eax = eax >> 4;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DD846; /* je: equal / zero */

    ecx = ZX8(MEM8(ecx + 0x6C));
    if ((int32_t)ecx < (int32_t)eax) goto loc_000DD866; /* jl: less (signed <) */

loc_000DD846: ;
    if (TEST_Z(((uint32_t)(MEM8(esp + 0x60)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_000DD852; /* je: equal / zero */

    if (eax == 0xE) goto loc_000DD866; /* je: equal / zero */

loc_000DD852: ;
    eax = MEM32(esp + 0x54);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax) = 0;
    POP32(esp, ebx);
    esp = esp + 0x3C;
    esp += 24; { avpe_verify_exit(0x000DD560); return; } /* ret 20 */

loc_000DD866: ;
    eax = MEM32(esp + 0x54);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax) = 0xFFFFFFFFu;
    POP32(esp, ebx);
    esp = esp + 0x3C;
    esp += 24; { avpe_verify_exit(0x000DD560); return; } /* ret 20 */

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
/* 0x000DC930  Plot__13CMultiPlotterFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DC930(void)
{
    avpe_verify_enter(0x000DC930);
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
    eax = MEM32(0x2CC2F8);
    MEM32(esp) = ecx;
    if (eax == 0) goto loc_000DCC84; /* je: equal / zero */

    eax = MEM32(ecx + 0xC);
    PUSH32(esp, ebx);
    ecx = eax;
    PUSH32(esp, ebp);
    ecx = ecx >> 0x10;
    ecx = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx + 0x70;
    MEM32(esp + 0x2C) = eax;
    edx = edi + 0x5C;
    eax = MEM32(edx);
    MEM32(esp + 0x40) = eax;
    eax = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(edi + 0x68);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x14) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000DC981u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DC97Eu); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x38);
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    eax = MEM32(esp + 0x34);
    MEM32(esp + 0x50) = eax;
    MEM32(esp + 0x54) = ecx;
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x3C);
    fp_push(MEMF(esp + 0x38)); /* fld float */
    MEM32(esp + 0x58) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252118)); /* fmul dword ptr [0x252118] */
    PUSH32(esp, 0x000DC9CCu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    ebp = ebp | 0xFFFFFFFFu;
    ebp = ebp - eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252118)); /* fmul dword ptr [0x252118] */
    PUSH32(esp, 0x000DC9E4u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    esi = 1;
    esi = esi - eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252118)); /* fmul dword ptr [0x252118] */
    PUSH32(esp, 0x000DC9FEu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    ebx = ebx | 0xFFFFFFFFu;
    ebx = ebx - eax;
    MEM32(esp + 0x5C) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252118)); /* fmul dword ptr [0x252118] */
    PUSH32(esp, 0x000DCA1Au); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ecx = 1;
    ecx = ecx - eax;
    eax = MEM32(esp + 0x10);
    esi++;
    MEM32(esp + 0x64) = ecx;
    MEM32(eax + 8) = 0;
    MEM32(esp + 0x2C) = esi;
    if ((int32_t)ebp >= (int32_t)esi) goto loc_000DCAF5; /* jge: greater or equal (signed >=) */

    eax = ecx + 1;
    ecx = ebp + ebp;
    MEM32(esp + 0x18) = ecx;
    ecx = esi;
    ecx = ecx - ebp;
    MEM32(esp + 0x20) = eax;
    MEM32(esp + 0x28) = ecx;

loc_000DCA54: ;
    if ((int32_t)ebx >= (int32_t)eax) goto loc_000DCADB; /* jge: greater or equal (signed >=) */

    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    edx = ebx + ebx;
    esi = eax;
    MEM32(esp + 0x14) = edx;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    esi = esi - ebx;

loc_000DCA70: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(edi + 0x1C);
    MEM32(esp + 0x44) = eax;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    MEMF(esp + 0x40) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    if (ecx == 0) goto loc_000DCAC1; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x30); PUSH32(esp, 0x000DCAA4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DCAA1u); } /* indirect call */
    }

    if (eax == 0) goto loc_000DCAC1; /* je: equal / zero */

    ecx = esp + 0x40;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ebx = esp + 0x54;
    PUSH32(esp, 0x000DCAB6u); RECOMP_ICALL_SAFE(0x00124110u, _icall_esp); /* manual call 0x00124110 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DCAC1; /* je: equal / zero */

    eax = MEM32(esp + 0x10);
    MEM32(eax + 8) = MEM32(eax + 8) + 1;

loc_000DCAC1: ;
    ecx = MEM32(esp + 0x14);
    ecx = ecx + 2;
    esi--;
    MEM32(esp + 0x14) = ecx;
    if ((((uint32_t)(esi)) != 0)) goto loc_000DCA70; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x20);
    ebx = MEM32(esp + 0x5C);
    esi = MEM32(esp + 0x2C);

loc_000DCADB: ;
    edx = MEM32(esp + 0x18);
    ecx = MEM32(esp + 0x28);
    edx = edx + 2;
    ecx--;
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x28) = ecx;
    if ((((uint32_t)(ecx)) != 0)) goto loc_000DCA54; /* jne: not equal / not zero */

loc_000DCAF5: ;
    edx = MEM32(esp + 0x10);
    eax = MEM32(edx + 8);
    if (eax == 0) goto loc_000DCC80; /* je: equal / zero */

    PUSH32(esp, 0x10);
    eax = eax << 4;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    MEM32(esp + 0x24) = 0;
    PUSH32(esp, 0x000DCB1Cu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_000DCB2F; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000DCB2Au); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* vbail__FPCce */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000DCB2F: ;
    ecx = MEM32(esp + 0x10);
    edx = MEM32(ecx + 0xC);
    MEM32(ecx + 4) = eax;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000DCB3Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DCB3Cu); } /* indirect call */
    }

    MEM32(esp + 0x24) = ebp;
    if ((int32_t)ebp >= (int32_t)esi) goto loc_000DCC80; /* jge: greater or equal (signed >=) */

    ecx = MEM32(esp + 0x64);
    ecx++;
    eax = ebp + ebp;
    MEM32(esp + 0x20) = ecx;
    MEM32(esp + 0x28) = eax;

loc_000DCB60: ;
    MEM32(esp + 0x14) = ebx;
    if ((int32_t)ebx >= (int32_t)ecx) goto loc_000DCC64; /* jge: greater or equal (signed >=) */

    fp_push((double)SMEM32(esp + 0x28)); /* fild */
    esi = MEM32(esp + 0x18);
    ecx = ebx + ebx;
    esi = esi << 4;
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x1C) = ecx;

loc_000DCB82: ;
    edx = MEM32(esp + 0x30);
    ecx = MEM32(edi + 0x1C);
    MEM32(esp + 0x44) = edx;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    MEMF(esp + 0x40) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    if (ecx == 0) goto loc_000DCC3C; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x30); PUSH32(esp, 0x000DCBBAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DCBB7u); } /* indirect call */
    }

    if (eax == 0) goto loc_000DCC3C; /* je: equal / zero */

    ecx = esp + 0x40;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ebx = esp + 0x54;
    PUSH32(esp, 0x000DCBCCu); RECOMP_ICALL_SAFE(0x00124110u, _icall_esp); /* manual call 0x00124110 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DCC3C; /* je: equal / zero */

    ecx = MEM32(0x2CC2F8);
    eax = MEM32(ecx + 0x34);
    edx = MEM32(esp + 0x10);
    SET_LO8(ebx, MEM8(esp + 0x14));
    eax++;
    MEM32(ecx + 0x34) = eax;
    eax = MEM32(edx + 4);
    SET_LO8(edx, MEM8(ecx + 0x74));
    SET_LO8(edx, LO8(edx) + LO8(ebx));
    SET_LO8(ebx, MEM8(esp + 0x24));
    MEM8(eax + esi + 0xC) = LO8(edx);
    SET_LO8(edx, MEM8(ecx + 0x78));
    SET_LO8(edx, LO8(edx) + LO8(ebx));
    eax = eax + esi;
    MEM8(eax + 0xD) = LO8(edx);
    SET_LO16(edx, ZX8(LO8(edx)));
    ebx = 0; /* xor self */
    SET_LO16(ebx, MEM16(ecx + 0x70));
    ecx = MEM32(ecx + 0x38);
    SET_LO16(ebx, (uint32_t)((int32_t)LO16(ebx) * (int32_t)LO16(edx)));
    SET_LO16(edx, ZX8(MEM8(eax + 0xC)));
    ebx = ebx + edx;
    edx = ZX16(LO16(ebx));
    edx = ecx + edx * 4;
    ecx = MEM32(edx);
    if (ecx == 0) goto loc_000DCC25; /* je: equal / zero */

    MEM32(ecx) = eax;

loc_000DCC25: ;
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esp + 0x18);
    ecx++;
    MEM32(edx) = eax;
    MEM32(eax) = 0;
    MEM32(esp + 0x18) = ecx;
    esi = esi + 0x10;

loc_000DCC3C: ;
    eax = MEM32(esp + 0x14);
    ebx = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x20);
    eax++;
    ebx = ebx + 2;
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x1C) = ebx;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000DCB82; /* jl: less (signed <) */

    ebx = MEM32(esp + 0x5C);
    esi = MEM32(esp + 0x2C);

loc_000DCC64: ;
    eax = MEM32(esp + 0x24);
    ebp = MEM32(esp + 0x28);
    eax++;
    ebp = ebp + 2;
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x28) = ebp;
    if ((int32_t)eax < (int32_t)esi) goto loc_000DCB60; /* jl: less (signed <) */

loc_000DCC80: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);

loc_000DCC84: ;
    esp = esp + 0x5C;
    esp += 4; { avpe_verify_exit(0x000DC930); return; } /* ret */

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
/* 0x000DD430  sub_000DD430
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DD430(void)
{
    avpe_verify_enter(0x000DD430);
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

    esp = esp - 0xC;
    fp_push((double)SMEM32(edi + 0x74)); /* fild */
    PUSH32(esp, ebx);
    fp_push(MEMF(0x206A68)); /* fld float */
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x1C);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp)); /* fmul dword ptr [ebp] */
    PUSH32(esp, esi);
    esi = eax;
    MEM8(esp + 0x20) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    PUSH32(esp, 0x000DD454u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push((double)SMEM32(edi + 0x78)); /* fild */
    MEM8(esp + 0x10) = LO8(eax);
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x206A68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 4)); /* fmul dword ptr [ebp + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    PUSH32(esp, 0x000DD471u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(0x206A68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi)); /* fmul dword ptr [esi] */
    SET_LO8(ebx, LO8(eax));
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    PUSH32(esp, 0x000DD482u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x206A68)); /* fld float */
    MEM8(esp + 0xC) = LO8(eax);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    PUSH32(esp, 0x000DD49Au); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ecx = ZX8(LO8(eax));
    ebp = ZX8(LO8(ebx));
    MEM32(esp + 0x14) = ecx;
    if ((int32_t)ebp >= (int32_t)ecx) goto loc_000DD547; /* jge: greater or equal (signed >=) */

loc_000DD4B0: ;
    esi = MEM32(edi + 0x80);
    edx = MEM32(edi + 0x64);
    eax = ebp;
    eax = eax - esi;
    if ((int32_t)eax < (int32_t)edx) goto loc_000DD53E; /* jl: less (signed <) */

    if ((int32_t)eax > (int32_t)MEM32(edi + 0x6C)) goto loc_000DD53E; /* jg: greater (signed >) */

    ebx = ZX8(MEM8(esp + 0x10));
    eax = ZX8(MEM8(esp + 0xC));
    if ((int32_t)ebx >= (int32_t)eax) goto loc_000DD53E; /* jge: greater or equal (signed >=) */

loc_000DD4D8: ;
    edx = MEM32(edi + 0x7C);
    ecx = MEM32(edi + 0x60);
    eax = ebx;
    eax = eax - edx;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000DD530; /* jl: less (signed <) */

    if ((int32_t)eax > (int32_t)MEM32(edi + 0x68)) goto loc_000DD530; /* jg: greater (signed >) */

    eax = MEM32(edi + 0x70);
    ecx = MEM32(edi + 0x38);
    eax = (uint32_t)((int32_t)eax * (int32_t)ebp);
    eax = eax + ebx;
    esi = MEM32(ecx + eax * 4);
    eax = ecx + eax * 4;
    if (esi == 0) goto loc_000DD530; /* je: equal / zero */

loc_000DD500: ;
    eax = MEM32(esp + 0x24);
    if (eax == 0) goto loc_000DD516; /* je: equal / zero */

    edx = MEM32(esi + 8);
    ecx = MEM32(esp + 0x28);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = eax; PUSH32(esp, 0x000DD512u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DD510u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DD529; /* je: equal / zero */

loc_000DD516: ;
    eax = MEM32(esi + 8);
    ecx = MEM32(esp + 0x1C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000DD524u); RECOMP_ICALL_SAFE(0x00026F40u, _icall_esp); /* manual call 0x00026F40 */
    }

    MEM8(esp + 0x20) = 1;

loc_000DD529: ;
    esi = MEM32(esi + 4);
    if (esi != 0) goto loc_000DD500; /* jne: not equal / not zero */

loc_000DD530: ;
    eax = ZX8(MEM8(esp + 0xC));
    ebx++;
    if ((int32_t)ebx < (int32_t)eax) goto loc_000DD4D8; /* jl: less (signed <) */

    ecx = MEM32(esp + 0x14);

loc_000DD53E: ;
    ebp++;
    if ((int32_t)ebp < (int32_t)ecx) goto loc_000DD4B0; /* jl: less (signed <) */

loc_000DD547: ;
    SET_LO8(eax, MEM8(esp + 0x20));
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 20; { avpe_verify_exit(0x000DD430); return; } /* ret 16 */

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
/* 0x000DE1F0  UnMarkOccupied__11GSectionMgrF8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DE1F0(void)
{
    avpe_verify_enter(0x000DE1F0);

    eax = MEM32(edx + 0x84);
    if (eax == 0) goto loc_000DE244; /* je: equal / zero */

    ecx = MEM32(esp + 4);
    edi = edi;

loc_000DE200: ;
    if (MEM32(eax + 8) == ecx) goto loc_000DE20F; /* je: equal / zero */

    eax = MEM32(eax + 4);
    if (eax != 0) goto loc_000DE200; /* jne: not equal / not zero */

    esp += 8; { avpe_verify_exit(0x000DE1F0); return; } /* ret 4 */

loc_000DE20F: ;
    ecx = MEM32(eax);
    if (ecx == 0) goto loc_000DE21D; /* je: equal / zero */

    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    goto loc_000DE226;

loc_000DE21D: ;
    ecx = MEM32(eax + 4);
    MEM32(edx + 0x84) = ecx;

loc_000DE226: ;
    ecx = MEM32(eax + 4);
    if (ecx == 0) goto loc_000DE231; /* je: equal / zero */

    edx = MEM32(eax);
    MEM32(ecx) = edx;

loc_000DE231: ;
    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_000DE244; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DE244: ;
    esp += 8; { avpe_verify_exit(0x000DE1F0); return; } /* ret 4 */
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
/* 0x000DCE10  sub_000DCE10
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DCE10(void)
{
    avpe_verify_enter(0x000DCE10);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    eax = MEM32(0x2F687C);
    PUSH32(esp, ebx);
    ebx = MEM32(eax + 0x6C);
    edx = 0; /* xor self */
    PUSH32(esp, esi);
    if ((int32_t)ebx < 4) goto loc_000DCFF1; /* jl: less (signed <) */

    esi = 3;

loc_000DCE2B: ;
    ecx = MEM32(edx * 4 + 0x2CC2A0);
    fp_push(MEMF(edi + 0x40)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DCE45; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 0x74);
    MEM32(edi + 0x40) = ecx;

loc_000DCE45: ;
    ecx = MEM32(edx * 4 + 0x2CC2A0);
    fp_push(MEMF(edi + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x70)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x70] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DCE5F; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0x70);
    MEM32(edi + 0x3C) = eax;

loc_000DCE5F: ;
    ecx = MEM32(edx * 4 + 0x2CC2A0);
    fp_push(MEMF(edi + 0x48)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x80)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x80] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DCE7F; /* jp: parity */

    ecx = MEM32(ecx + 0x80);
    MEM32(edi + 0x48) = ecx;

loc_000DCE7F: ;
    ecx = MEM32(edx * 4 + 0x2CC2A0);
    fp_push(MEMF(edi + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DCE99; /* jp: parity */

    eax = MEM32(ecx + 0x7C);
    MEM32(edi + 0x44) = eax;

loc_000DCE99: ;
    ecx = MEM32(edx * 4 + 0x2CC2A4);
    fp_push(MEMF(edi + 0x40)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DCEB3; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 0x74);
    MEM32(edi + 0x40) = ecx;

loc_000DCEB3: ;
    ecx = MEM32(edx * 4 + 0x2CC2A4);
    fp_push(MEMF(edi + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x70)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x70] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DCECD; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0x70);
    MEM32(edi + 0x3C) = eax;

loc_000DCECD: ;
    ecx = MEM32(edx * 4 + 0x2CC2A4);
    fp_push(MEMF(edi + 0x48)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x80)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x80] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DCEED; /* jp: parity */

    ecx = MEM32(ecx + 0x80);
    MEM32(edi + 0x48) = ecx;

loc_000DCEED: ;
    ecx = MEM32(edx * 4 + 0x2CC2A4);
    fp_push(MEMF(edi + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DCF07; /* jp: parity */

    eax = MEM32(ecx + 0x7C);
    MEM32(edi + 0x44) = eax;

loc_000DCF07: ;
    ecx = MEM32(edx * 4 + 0x2CC2A8);
    fp_push(MEMF(edi + 0x40)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DCF21; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 0x74);
    MEM32(edi + 0x40) = ecx;

loc_000DCF21: ;
    ecx = MEM32(edx * 4 + 0x2CC2A8);
    fp_push(MEMF(edi + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x70)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x70] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DCF3B; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0x70);
    MEM32(edi + 0x3C) = eax;

loc_000DCF3B: ;
    ecx = MEM32(edx * 4 + 0x2CC2A8);
    fp_push(MEMF(edi + 0x48)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x80)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x80] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DCF5B; /* jp: parity */

    ecx = MEM32(ecx + 0x80);
    MEM32(edi + 0x48) = ecx;

loc_000DCF5B: ;
    ecx = MEM32(edx * 4 + 0x2CC2A8);
    fp_push(MEMF(edi + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DCF75; /* jp: parity */

    eax = MEM32(ecx + 0x7C);
    MEM32(edi + 0x44) = eax;

loc_000DCF75: ;
    ecx = MEM32(edx * 4 + 0x2CC2AC);
    fp_push(MEMF(edi + 0x40)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DCF8F; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 0x74);
    MEM32(edi + 0x40) = ecx;

loc_000DCF8F: ;
    ecx = MEM32(edx * 4 + 0x2CC2AC);
    fp_push(MEMF(edi + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x70)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x70] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DCFA9; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0x70);
    MEM32(edi + 0x3C) = eax;

loc_000DCFA9: ;
    ecx = MEM32(edx * 4 + 0x2CC2AC);
    fp_push(MEMF(edi + 0x48)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x80)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x80] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DCFC9; /* jp: parity */

    ecx = MEM32(ecx + 0x80);
    MEM32(edi + 0x48) = ecx;

loc_000DCFC9: ;
    ecx = MEM32(edx * 4 + 0x2CC2AC);
    fp_push(MEMF(edi + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DCFE3; /* jp: parity */

    eax = MEM32(ecx + 0x7C);
    MEM32(edi + 0x44) = eax;

loc_000DCFE3: ;
    esi = esi + 4;
    edx = edx + 4;
    if ((int32_t)esi < (int32_t)ebx) goto loc_000DCE2B; /* jl: less (signed <) */

loc_000DCFF1: ;
    if ((int32_t)edx >= (int32_t)ebx) goto loc_000DD073; /* jge: greater or equal (signed >=) */

    goto loc_000DD000;

    edi = edi;

loc_000DD000: ;
    ecx = MEM32(edx * 4 + 0x2CC2A0);
    fp_push(MEMF(edi + 0x40)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x74)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x74] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DD01A; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 0x74);
    MEM32(edi + 0x40) = ecx;

loc_000DD01A: ;
    ecx = MEM32(edx * 4 + 0x2CC2A0);
    fp_push(MEMF(edi + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x70)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x70] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DD034; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0x70);
    MEM32(edi + 0x3C) = eax;

loc_000DD034: ;
    ecx = MEM32(edx * 4 + 0x2CC2A0);
    fp_push(MEMF(edi + 0x48)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x80)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x80] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DD054; /* jp: parity */

    ecx = MEM32(ecx + 0x80);
    MEM32(edi + 0x48) = ecx;

loc_000DD054: ;
    ecx = MEM32(edx * 4 + 0x2CC2A0);
    fp_push(MEMF(edi + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DD06E; /* jp: parity */

    eax = MEM32(ecx + 0x7C);
    MEM32(edi + 0x44) = eax;

loc_000DD06E: ;
    edx++;
    if ((int32_t)edx < (int32_t)ebx) goto loc_000DD000; /* jl: less (signed <) */

loc_000DD073: ;
    fp_push(MEMF(edi + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x3C)); /* fsub dword ptr [edi + 0x3c] */
    PUSH32(esp, 0x000DD07Eu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(edi + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x40)); /* fsub dword ptr [edi + 0x40] */
    ebx = eax;
    MEM32(esp + 8) = ebx;
    MEM32(edi + 0x58) = ebx;
    PUSH32(esp, 0x000DD092u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push((double)SMEM32(esp + 8)); /* fild */
    esi = eax;
    MEM32(edi + 0x5C) = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206A68)); /* fmul dword ptr [0x206a68] */
    PUSH32(esp, 0x000DD0A6u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(edi + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(edi + 0x70) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000DD0C3; /* jnp: not parity */

    fp_push(MEMF(edi + 0x3C)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(edi + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000DD0CA;

loc_000DD0C3: ;
    MEM32(edi + 0x4C) = 0;

loc_000DD0CA: ;
    fp_push(MEMF(edi + 0x40)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000DD0E4; /* jnp: not parity */

    fp_push(MEMF(edi + 0x40)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(edi + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000DD0EB;

loc_000DD0E4: ;
    MEM32(edi + 0x50) = 0;

loc_000DD0EB: ;
    fp_push(MEMF(edi + 0x40)); /* fld float */
    PUSH32(esp, 0x000DD0F3u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(edi + 0x3C)); /* fld float */
    MEM32(edi + 0x64) = eax;
    PUSH32(esp, 0x000DD0FEu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(edi + 0x48)); /* fld float */
    MEM32(edi + 0x60) = eax;
    PUSH32(esp, 0x000DD109u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(edi + 0x44)); /* fld float */
    MEM32(edi + 0x6C) = eax;
    PUSH32(esp, 0x000DD114u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(edi + 0x4C)); /* fld float */
    MEM32(edi + 0x68) = eax;
    PUSH32(esp, 0x000DD11Fu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(edi + 0x50)); /* fld float */
    MEM32(edi + 0x7C) = eax;
    PUSH32(esp, 0x000DD12Au); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(0x206A68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x4C)); /* fmul dword ptr [edi + 0x4c] */
    MEM32(edi + 0x80) = eax;
    PUSH32(esp, 0x000DD13Eu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(0x206A68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x50)); /* fmul dword ptr [edi + 0x50] */
    MEM32(edi + 0x74) = eax;
    PUSH32(esp, 0x000DD14Fu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    esi = (uint32_t)((int32_t)esi * (int32_t)ebx);
    PUSH32(esp, 0x10);
    ecx = esi * 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2CC2E4);
    MEM32(edi + 0x78) = eax;
    PUSH32(esp, 0x000DD169u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_000DD17C; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000DD177u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000DD17C: ;
    MEM32(edi + 0x38) = eax;
    eax = 0; /* xor self */
    if ((int32_t)esi <= 0) goto loc_000DD194; /* jle: less or equal (signed <=) */

loc_000DD185: ;
    edx = MEM32(edi + 0x38);
    MEM32(edx + eax * 4) = 0;
    eax++;
    if ((int32_t)eax < (int32_t)esi) goto loc_000DD185; /* jl: less (signed <) */

loc_000DD194: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x701B0);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x000DD1A5u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_000DD1C2; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000DD1B3u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */
    POP32(esp, esi);
    MEM32(edi + 0x88) = eax;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000DCE10); return; } /* ret */

loc_000DD1C2: ;
    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DD1C9u); RECOMP_ICALL_SAFE(0x00118C60u, _icall_esp); /* manual call 0x00118C60 */
    }

    POP32(esp, esi);
    MEM32(edi + 0x88) = eax;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000DCE10); return; } /* ret */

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

/* 0x000DC670  GSectionMgr::Create (generated: tools/classgen.py) */
void sub_000DC670(void)
{
    avpe_verify_enter(0x000DC670);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x8C, classgen::CallConstructor{0x000DCD60, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000DC670, r);
    ret(r, 12);
    avpe_verify_exit(0x000DC670);
}

/* 0x000DC6C0  GSectionMgr::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000DC6C0(void)
{
    avpe_verify_enter(0x000DC6C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FFDD8}, 0x00014250), 4);
    avpe_verify_exit(0x000DC6C0);
}

/* 0x000DC920  CSinglePlotter::SetHandle(HGOBJECT) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DC920(void)
{
    avpe_verify_enter(0x000DC920);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t vDC920 = m32(self + 0x4);
    m32(vDC920 + 0x8) = a0;
    ret(vDC920, 4);
    avpe_verify_exit(0x000DC920);
}

/* 0x000DCD60  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DCD60(void)
{
    avpe_verify_enter(0x000DCD60);
    uint32_t self = reg(ECX);
    double fDCD60 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (fDCD60 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t vDCD7B = m32(self + 0x28);
    if (vDCD7B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x215ADC;   /* GSectionMgr vtable */
    if (!g_ClassTableBuild()) {
        m32(self + 0x34) = 0;
        m32(self + 0x38) = 0;
        m32(self + 0x88) = 0;
        m32(self + 0x84) = 0;
        m32(0x2CC2F8) = self;
    }
    ret(self, 0);
    avpe_verify_exit(0x000DCD60);
}

/* 0x000DCDC0  GSectionMgr::~GSectionMgr() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DCDC0(void)
{
    avpe_verify_enter(0x000DCDC0);
    uint32_t self = reg(ECX);
    uint32_t vDCDDF = 0;
    uint32_t vDCDE2 = 0;
    uint32_t vDCDEC = 0;
    m32(self) = 0x215ADC;   /* GSectionMgr vtable */
    m32(0x2CC2F8) = 0;
    { GuestFrame pushed(4); gcall_at(0x000DCDD8, 0x000DD1E0, 0, {}, regs().set(ECX, self).set(EDI, self)); }   /* GSectionMgr::Delete() */
    uint32_t vDCDD8 = m32(self + 0x38);
    if (vDCDD8) {
        vDCDDF = m32(vDCDD8 - 0x4);
        vDCDE2 = m32(vDCDDF + 0x8);
        m32(vDCDDF + 0x8) = 0;
        vDCDEC = m32(vDCDE2);
        if (vDCDEC > vDCDDF) {
            m32(vDCDE2) = vDCDDF;
        }
    }
    m32(self + 0x38) = 0;
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x000DCDC0);
}

/* 0x000DE310  GSectionMgrLevelAnalyzer::Create (generated: tools/classgen.py) */
void sub_000DE310(void)
{
    avpe_verify_enter(0x000DE310);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x34, classgen::InlineObject{0x00215B2C});
    avpe_probe_note_va(0x000DE310, r);
    ret(r, 12);
    avpe_verify_exit(0x000DE310);
}

/* 0x000DE380  GSectionMgrLevelAnalyzer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000DE380(void)
{
    avpe_verify_enter(0x000DE380);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FFDDC}, 0x00014250), 4);
    avpe_verify_exit(0x000DE380);
}

/* 0x000DE3A0  GSectionConstants::Create (generated: tools/classgen.py) */
void sub_000DE3A0(void)
{
    avpe_verify_enter(0x000DE3A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x34, classgen::InlineObject{0x00215A8C});
    avpe_probe_note_va(0x000DE3A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000DE3A0);
}

/* 0x000DE410  GSectionConstants::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000DE410(void)
{
    avpe_verify_enter(0x000DE410);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FFDE0}, 0x00014250), 4);
    avpe_verify_exit(0x000DE410);
}

/* 0x0016E7A0  static initialiser: GSectionMgr class id = GObject::AddClassId("GSectionMgr", Create, 0x20800100, ...) */
void sub_0016E7A0(void)
{
    avpe_verify_enter(0x0016E7A0);
    m32(0x002FFDD8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215BA4, "GSectionMgr"), 0x000DC670, 0x20800100, 0x002CC2FC});
    ret_void(0);
    avpe_verify_exit(0x0016E7A0);
}

/* 0x0016E7C0  static initialiser: GSectionMgrLevelAnalyzer class id = GObject::AddClassId("GSectionMgrLevelAnalyzer", Create, 0x800100, ...) */
void sub_0016E7C0(void)
{
    avpe_verify_enter(0x0016E7C0);
    m32(0x002FFDDC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215B88, "GSectionMgrLevelAnalyzer"), 0x000DE310, 0x800100, 0x002CC2F4});
    ret_void(0);
    avpe_verify_exit(0x0016E7C0);
}

/* 0x0016E7E0  static initialiser: GSectionConstants class id = GObject::AddClassId("GSectionConstants", Create, 0x800100, ...) */
void sub_0016E7E0(void)
{
    avpe_verify_enter(0x0016E7E0);
    m32(0x002FFDE0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215B74, "GSectionConstants"), 0x000DE3A0, 0x800100, 0x002CC2F0});
    ret_void(0);
    avpe_verify_exit(0x0016E7E0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
