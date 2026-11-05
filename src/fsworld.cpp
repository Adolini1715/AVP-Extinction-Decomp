/* AVPE-INDEX BEGIN
 * fsworld.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 14, filled-xbox 6, nearest 6, sinit-nearest 3, filled 2, sinit-class 2, vtable 1
 * 34 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000DB850  GfsWorld::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [lifted]  [in: ecx,edx; pops 12]
 *   0x000DB8C0  GfsWorld::IsDerivedFromClassId(unsigned int)             [verified] [pops 4]
 *   0x000DB8F0  GfsWorld::~GfsWorld()                                    [verified] [in: ecx; pops 4]
 *   0x000DB900  sub_000DB900                                             [lifted]  [pops 4]
 *   0x000DB980  GfsWorld::SpecifyEditable(EditableInfo * &)              [verified] [in: eax; pops 4; returns eax]
 *   0x000DB9F0  GfsWorld::Register(CRendMap *, bool)                     [lifted]  [in: ecx; pops 8]
 *   0x000DBBE0  GfsWorld::GetMapSize(RECT &, int)                        [lifted]  [pops 8]
 *   0x000DBCD0  GfsWorld::GetLocationTexture(CVector, LocationEntry *)   [lifted]  [in: eax; pops 16; returns eax]
 *   0x000DBD10  sub_000DBD10                                             [lifted]  [in: eax,edx; pops 4; returns eax]
 *   0x000DBD90  GfsWorld::GetNearestLocation(const CVector &, LocationEn [lifted]  [in: eax,edx; pops 4; returns eax]
 *   0x000DBE10  sub_000DBE10                                             [lifted]  [in: eax; pops 12; returns eax]
 *   0x000DBE80  GfsWorld::ClipToWorld(CVector &, float, LocationEntry *) [lifted]  [in: eax,ecx,edx; pops 4]
 *   0x000DBFE0  GfsWorld::SetPassibilityIndex(int, float, const CVector  [lifted]  [in: eax; pops 12]
 *   0x000DC120  GfsWorld::FindIntersection(short, const CVector &, const [lifted]  [pops 24]
 *   0x000DC1C0  sub_000DC1C0                                             [lifted]  [in: edi; pops 8]
 *   0x000DC2B0  sub_000DC2B0                                             [lifted]  [in: eax; pops 8; returns eax]
 *   0x000DC2F0  GMapUnlinkRender::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000DC340  GMapUnlinkRender::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000DC360  sub_000DC360                                             [lifted]  [in: ebx; pops 0; returns eax]
 *   0x000DC410  GfsWorld::World2ScreenZ(const CVector &, float &)        [verified] [pops 8]
 *   0x000DC420  sub_000DC420                                             [verified] [pops 8]
 *   0x000DC430  sub_000DC430                                             [verified] [pops 4]
 *   0x000DC440  sub_000DC440                                             [lifted]  [pops 0; returns eax]
 *   0x00125EE0  GfsWorld::WriteDecalData(LocationEntry *, int, int, MapW [lifted]  [in: eax,esi; pops 16]
 *   0x00125FA0  GfsWorld::ReadTileData(LocationEntry *, int, int, MapWri [lifted]  [in: eax,edi,edx; pops 16]
 *   0x00126130  sub_00126130                                             [lifted]  [in: eax,ecx,edi,edx,esi; pops 12; returns eax]
 *   0x00126300  sub_00126300                                             [lifted]  [in: ecx,edx; pops 12]
 *   0x00126530  FindIntersection(BackgroundBatch *, const CVector &, con [lifted]  [in: eax,ecx,esi; pops 4]
 *   0x00126FB0  sub_00126FB0                                             [verified] [in: eax,ecx; pops 0]
 *   0x0016E6D0  sub_0016E6D0                                             [lifted]  [pops 0]
 *   0x0016E700  sub_0016E700                                             [verified] [pops 0]
 *   0x0016E720  sub_0016E720                                             [verified] [pops 0]
 *   0x0016E760  sub_0016E760                                             [verified] [pops 0]
 *   0x0016E780  sub_0016E780                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DC2B0  (eax: a world; ret 8) the 1-based index stored for the key
 * (arg 1) in the 16-bucket table (+0x98 of its data), else 0. */
void handwritten_000DC2B0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000DC2B0);
    uint32_t eax = reg(EAX);
    if (eax) {
        const uint32_t key = arg(1);
        g_edx = key;
        g_ecx = key & 0xF;
        eax = m32(m32(m32(eax) + 0x98) + 4 * g_ecx);
        while (eax) {
            g_ecx = m32(eax);
            if (!g_ecx) break;
            if (g_ecx == key) {
                ret(m32(eax + 4) + 1, 8);
                avpe_verify_exit(0x000DC2B0);
                return;
            }
            eax += 8;
        }
    }
    ret(0, 8);
    avpe_verify_exit(0x000DC2B0);
}
/* 0x000DC440  the largest block size (each free block's size +4 less 12)
 * over the heap list (0x2CC2E0), up to the first used block with no
 * size. */
void sub_000DC440(void)
{
    avpe_verify_enter(0x000DC440);
    uint32_t ecx = m32(0x002CC2E0), eax = 0, edx;
    {
        GuestPush s{g_esi};
        for (;;) {
            edx = m32(ecx + 8);
            if (edx) {
                if (!m32(ecx + 4)) break;
            } else {
                edx = m32(ecx + 4) - 12;
                if (eax < edx) eax = edx;
            }
            ecx = m32(ecx);
        }
    }
    g_ecx = ecx;
    g_edx = edx;
    ret(eax, 0);
    avpe_verify_exit(0x000DC440);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {

/* 0x000DB850  GfsWorld::Create (ecx: the parent, edx; ret 12) a new
 * 0x70-byte world: the base part (0xD7C60), the vtable; outside the editor
 * clears the 16 visible sections (0x2CC2A0), becomes the world
 * (0x2F687C) and is post-constructed (slot 1). */
void sub_000DB850(void)
{
    avpe_verify_enter(0x000DB850);
    const uint32_t a0 = arg(0), a1 = arg(1), a2 = arg(2);
    uint32_t o;
    {
        GuestPush s{g_esi};
        o = gcall_at(0x000DB86D, 0x000D6CB0, 16, {a0, g_edx, a1, a2}, regs().set(EAX, reg(ECX)).set(ECX, 0x70).set(EDX, a0));
        bool post = true;
        if (o) {
            gcall_at(0x000DB878, 0x000D7C60, 0, {}, regs().set(ESI, o));
            const uint32_t ed = m32(0x0026B410);
            m32(o) = 0x00215BCC;
            if (ed) {
                post = false;
            } else {
                GuestPush d{g_edi};
                for (int k = 0; k < 16; k++)
                    m32(0x002CC2A0 + 4 * k) = 0;
                m32(0x002F687C) = o;
                g_ecx = 0;
            }
        }
        if (post && !m32(0x0026B410))
            vcall(o, VS_PostConstruction, 0, {}, regs().set(EAX, m32(o)).set(ESI, o));
    }
    ret(o, 12);
    avpe_verify_exit(0x000DB850);
}
/* 0x000DBE10  (eax: the world; ret 12) whether (x, z) lies within any of
 * the visible sections' boxes (+0x70..+0x80; count +0x6C). */
void sub_000DBE10(void)
{
    avpe_verify_enter(0x000DBE10);
    const uint32_t w = reg(EAX);
    const double x = argf(0), z = argf(1);
    uint32_t eax = g_eax;
    bool in = false;
    {
        GuestPush s{g_esi};
        const uint32_t n = m32(w + 0x6C);
        uint32_t i = 0;
        for (; (int32_t)i < (int32_t)n; i++) {
            const uint32_t c = m32(0x002CC2A0 + 4 * i);
            g_ecx = c;
            eax = hand::Sw(eax, mf(c + 0x70), x);
            if (!(mf(c + 0x70) <= x)) continue;
            eax = hand::Sw(eax, x, mf(c + 0x7C));
            if (!(x <= mf(c + 0x7C))) continue;
            eax = hand::Sw(eax, mf(c + 0x74), z);
            if (!(mf(c + 0x74) <= z)) continue;
            eax = hand::Sw(eax, z, mf(c + 0x80));
            if (z <= mf(c + 0x80)) { in = true; break; }
        }
        g_edx = i;
    }
    ret((eax & ~0xFFu) | (in ? 1 : 0), 12);
    avpe_verify_exit(0x000DBE10);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b15(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x000DB900  (ret 4) GfsWorld destructor body: frees the visible
 * sections (0x2CC2A0, count +0x6C), deletes the section manager
 * (0x2CC2F8) and clears the world pointer (0x2F687C). */
void sub_000DB900(void)
{
    avpe_verify_enter(0x000DB900);
    const uint32_t w = arg(0), ebp0 = g_ebp;
    {
        GuestPush s{g_ebx, g_ebp, g_edi};
        g_eax = m32(w + 0x6C);
        m32(w) = 0x00215BCC;
        if ((int32_t)g_eax > 0) {
            GuestPush e{g_esi};
            uint32_t i = 0;
            do {
                const uint32_t sec = m32(0x002CC2A0 + 4 * i);
                if (sec) {
                    gcall_at(0x000DB933, 0x000DA940, 0, {}, regs().set(ECX, sec + 4).set(ESI, sec).set(EDI, i).set(EBX, 0).set(EBP, w));
                    FreeBlock_b15(sec);
                }
                m32(0x002CC2A0 + 4 * i) = 0;
                g_eax = m32(w + 0x6C);
                i++;
            } while ((int32_t)i < (int32_t)g_eax);
        }
        const uint32_t sm = m32(0x002CC2F8);
        if (sm)
            gcall_at(0x000DB961, 0x000DD1E0, 0, {}, regs().set(EDI, sm).set(EBX, 0).set(EBP, w));
        m32(w) = 0x00250D54;
    }
    g_ebp = ebp0;
    m32(0x002F687C) = 0;
    ret(g_eax, 4);
    avpe_verify_exit(0x000DB900);
}
static bool InBox_b15(uint32_t c, double x, double z, uint32_t &eax)
{
    eax = hand::Sw(eax, mf(c + 0x70), x);
    if (!(mf(c + 0x70) <= x)) return false;
    eax = hand::Sw(eax, x, mf(c + 0x7C));
    if (!(x <= mf(c + 0x7C))) return false;
    eax = hand::Sw(eax, mf(c + 0x74), z);
    if (!(mf(c + 0x74) <= z)) return false;
    eax = hand::Sw(eax, z, mf(c + 0x80));
    return z <= mf(c + 0x80);
}
/* 0x000DBD10  (eax: the world, edx: a point; ret 4) the visible section
 * containing it whose type (+0x8C of its data) matches the mask. */
void sub_000DBD10(void)
{
    avpe_verify_enter(0x000DBD10);
    const uint32_t w = reg(EAX), p = reg(EDX), mask = arg(0);
    uint32_t r = 0;
    {
        GuestPush s{g_ebx, g_edi};
        const uint32_t n = m32(w + 0x6C);
        if (n) {
            GuestPush e{g_esi};
            uint32_t eax = g_eax;
            for (uint32_t i = 0; (int32_t)i < (int32_t)n; i++) {
                const uint32_t c = m32(0x002CC2A0 + 4 * i);
                g_ecx = c;
                eax = m32(c);
                if (!(m32(eax + 0x8C) & mask)) continue;
                if (InBox_b15(c, mf(p), mf(p + 4), eax)) { r = c; break; }
            }
        }
    }
    ret(r, 4);
    avpe_verify_exit(0x000DBD10);
}
/* 0x000DBD90  GfsWorld::GetNearestLocation (eax: the world, edx: a point;
 * ret 4) the visible section other than the argument containing it. */
void sub_000DBD90(void)
{
    avpe_verify_enter(0x000DBD90);
    const uint32_t w = reg(EAX), p = reg(EDX), not_ = arg(0);
    uint32_t r = 0;
    {
        GuestPush s{g_ebx, g_edi};
        const uint32_t n = m32(w + 0x6C);
        if (n) {
            GuestPush e{g_esi};
            uint32_t eax = g_eax;
            for (uint32_t i = 0; (int32_t)i < (int32_t)n; i++) {
                const uint32_t c = m32(0x002CC2A0 + 4 * i);
                g_ecx = c;
                if (c == not_) continue;
                if (InBox_b15(c, mf(p), mf(p + 4), eax)) { r = c; break; }
            }
        }
    }
    ret(r, 4);
    avpe_verify_exit(0x000DBD90);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DC360  (ebx) constructor: the task base, the vtable; outside the
 * editor unlinks the visible sections' render objects (last first) and
 * tells their models (slot 2); then its start time (0x206A6C). Returns
 * ebx. */
void sub_000DC360(void)
{
    avpe_verify_enter(0x000DC360);
    const uint32_t self = reg(EBX);
    {
        GuestPush s{g_edi};
        const double a = mf(self + 0x2C), b = mf(0x00251FC4);
        m32(self) = 0x00250D54;
        g_eax = hand::Sw(g_eax, a, b);
        if (a > b)
            m32(self + 0x2C) = 0;
        if (m32(self + 0x28)) {
            g_eax = m32(0x002070C8);
            m32(self + 0x2C) = g_eax;
            m32(self + 0x28) = 0;
        }
        const uint32_t ed = m32(0x0026B410);
        m32(self) = 0x00215C6C;
        if (!ed) {
            GuestPush e{g_esi};
            g_ecx = m32(0x002F687C);
            for (int32_t i = (int32_t)m32(g_ecx + 0x6C) - 1; i >= 0; i--) {
                const uint32_t r = m32(0x002CC2A0 + 4 * i) + 4;
                g_eax = r;
                g_ecx = m32(r);
                bool linked = true;
                if (g_ecx) {
                    g_edx = m32(r + 4);
                    m32(g_ecx + 4) = g_edx;
                } else {
                    linked = m32(r + 4) != 0;
                }
                if (linked) {
                    g_ecx = m32(r + 4);
                    if (g_ecx) {
                        g_edx = m32(r);
                        m32(g_ecx) = g_edx;
                    }
                    g_ecx = m32(r + 0x44) & ~1u;
                    m32(r + 4) = 0;
                    m32(r) = 0;
                    m32(r + 0x44) = g_ecx;
                }
                g_ecx = m32(r + 0x1C);
                if (g_ecx)
                    vcall(g_ecx, 2, 4, {r}, regs().set(EDX, m32(g_ecx)).set(EAX, r).set(ESI, (uint32_t)i).set(EDI, 0));
            }
            g_eax = m32(0x00206A6C);
            m32(self + 0x2C) = g_eax;
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x000DC360);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00125EE0  GfsWorld::WriteDecalData(LocationEntry *, int x, int y,
 * MapWritePos *runs, unsigned char *src, unsigned flags) (esi: the map;
 * eax: the source bytes; ret 16: x, y, the runs, the flags). Each run (dx,
 * dy, length; a zero length ends them) is clipped to the map (+0x10 width,
 * +0x12 height) and its source bytes written into the second byte of the
 * map cells (+0x2C, row pitch +0x20, cell size +0x14). Flag bit 0 repeats
 * one source byte instead of advancing (stride 0, kept in the slot of the
 * pushed ecx, which is what ecx returns as); the run pointer advances in
 * its own argument slot. */
void handwritten_00125EE0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00125EE0);
    const uint32_t map = reg(ESI), x = arg(0), y = arg(1);
    uint32_t src = reg(EAX);
    const uint32_t oEbx = g_ebx, oEbp = g_ebp, oEdi = g_edi;
    uint32_t eax, stride;
    {
        GuestPush s{g_ecx, g_ebx};
        const uint32_t S = g_esp + 8, runsSlot = S + 0xC;
        stride = (arg(3) & 1) ? 0 : 1;
        m32(S - 4) = stride;
        eax = m32(runsSlot);
        uint32_t len = m32(eax + 4);
        if (len) {
            GuestPush s2{g_ebp, g_edi};
            int32_t edi = 0;
            do {
                const int32_t row = (int16_t)m16(eax + 2) + (int32_t)y;
                if (row >= 0 && row < (int32_t)m16(map + 0x12)) {
                    int32_t col = (int16_t)m16(eax) + (int32_t)x;
                    int32_t n = (int32_t)len;
                    if (col < 0) {
                        if (stride) src -= (uint32_t)col;
                        n += col;
                        col = 0;
                    }
                    edi = (int32_t)m16(map + 0x10) - col - n;
                    if (edi < 0) n += edi;
                    uint32_t d = m16(map + 0x14) * (uint32_t)col + m32(map + 0x20) * (uint32_t)row + m32(map + 0x2C);
                    uint32_t rest = (uint32_t)n;
                    if (n > 0) {
                        for (int32_t k = n; k; k--) {
                            m8(d + 1) = m8(src);
                            g_ecx = (g_ecx & ~0xFFu) | m8(src);
                            g_ecx = m16(map + 0x14);
                            d += g_ecx;
                            src += stride;
                        }
                        rest = 0;
                    }
                    g_ebp = n > 0 ? 0 : g_ebp;
                    if (stride) {
                        src += rest;
                        if (edi < 0) src -= (uint32_t)edi;
                    }
                    eax = m32(runsSlot);
                    g_edx = rest;
                } else {
                    g_ebp = (uint32_t)row;
                }
                len = m32(eax + 0xC);
                eax += 8;
                m32(runsSlot) = eax;
            } while (len);
            g_edx = 0;
        } else {
            g_edx = 0;
        }
        stride = m32(S - 4);
    }
    g_ecx = stride;
    g_ebx = oEbx; g_ebp = oEbp; g_edi = oEdi;
    ret(eax, 16);
    avpe_verify_exit(0x00125EE0);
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
/* 0x00125FA0  ReadTileData__8GfsWorldFP13LocationEntryiiP11MapWritePosP12MapWriteCellUi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00125FA0(void)
{
    avpe_verify_enter(0x00125FA0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x18;
    SET_LO8(ecx, MEM8(esp + 0x28));
    edx = edx | 0xFFFFFFFFu;
    MEM32(esp + 8) = 0;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00125FBB; /* je: equal / zero */

    MEM32(esp + 8) = edx;

loc_00125FBB: ;
    MEM32(esp + 0xC) = 0;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_00125FCC; /* je: equal / zero */

    MEM32(esp + 0xC) = edx;

loc_00125FCC: ;
    MEM32(esp + 0x10) = 0;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_00125FDD; /* je: equal / zero */

    MEM32(esp + 0x10) = edx;

loc_00125FDD: ;
    MEM8(esp + 0x28) = 0;
    SET_LO8(edx, 0xFF);
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_00125FED; /* je: equal / zero */

    MEM8(esp + 0x28) = LO8(edx);

loc_00125FED: ;
    MEM8(esp + 3) = 0;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_00125FFB; /* je: equal / zero */

    MEM8(esp + 3) = LO8(edx);

loc_00125FFB: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x28);
    PUSH32(esp, ebp);
    ebp = MEM32(ebx + 4);
    if (ebp == 0) goto loc_00126125; /* je: equal / zero */

    PUSH32(esp, esi);
    goto loc_00126013;

loc_0012600F: ;
    ebp = MEM32(esp + 0x10);

loc_00126013: ;
    ecx = (uint32_t)(int32_t)SMEM16(ebx + 2);
    ecx = ecx + MEM32(esp + 0x2C);
    MEM32(esp + 0x10) = ecx;
    if ((((int32_t)(((uint32_t)(ecx)))) < 0)) goto loc_0012610E; /* js: sign (negative) */

    edx = ZX16(MEM16(edi + 0x12));
    if ((int32_t)ecx >= (int32_t)edx) goto loc_0012610E; /* jge: greater or equal (signed >=) */

    ecx = (uint32_t)(int32_t)SMEM16(ebx);
    ecx = ecx + MEM32(esp + 0x28);
    if ((((int32_t)(((uint32_t)(ecx)))) >= 0)) goto loc_00126045; /* jns: not sign (positive) */

    edx = ecx;
    edx = (uint32_t)((int32_t)edx * (int32_t)0xFFFFFFF4u);
    eax = eax + edx;
    ebp = ebp + ecx;
    ecx = 0; /* xor self */

loc_00126045: ;
    edx = ZX16(MEM16(edi + 0x10));
    edx = edx - ecx;
    edx = edx - ebp;
    MEM32(esp + 0x20) = edx;
    if ((((int32_t)(((uint32_t)(edx)))) >= 0)) goto loc_00126055; /* jns: not sign (positive) */

    ebp = ebp + edx;

loc_00126055: ;
    esi = ZX16(MEM16(edi + 0x14));
    esi = (uint32_t)((int32_t)esi * (int32_t)ecx);
    ecx = MEM32(edi + 0x20);
    ecx = (uint32_t)((int32_t)ecx * (int32_t)MEM32(esp + 0x10));
    esi = esi + ecx;
    esi = esi + MEM32(edi + 0x2C);
    if ((int32_t)ebp <= 0) goto loc_001260FE; /* jle: less or equal (signed <=) */

    MEM32(esp + 0x10) = 0;

loc_00126080: ;
    edx = MEM32(esi + 4);
    ecx = MEM32(eax + 4);
    ebx = MEM32(esp + 0x14);
    edx = edx ^ ecx;
    edx = edx & ebx;
    ebx = MEM32(esp + 0x18);
    edx = edx ^ ecx;
    ecx = MEM32(eax + 8);
    MEM32(eax + 4) = edx;
    edx = MEM32(esi + 8);
    edx = edx ^ ecx;
    edx = edx & ebx;
    ebx = MEM32(esp + 0x1C);
    edx = edx ^ ecx;
    MEM32(eax + 8) = edx;
    edx = 0; /* xor self */
    SET_LO16(edx, MEM16(esi + 2));
    ecx = 0; /* xor self */
    SET_LO16(ecx, MEM16(eax + 2));
    SET_LO16(edx, LO16(edx) ^ LO16(ecx));
    eax = eax + 0xC;
    edx = edx & ebx;
    SET_LO8(ebx, MEM8(esp + 0x34));
    edx = edx ^ ecx;
    SET_LO8(ecx, MEM8(eax + -12));
    MEM16(eax + -10) = LO16(edx);
    SET_LO8(edx, MEM8(esi));
    SET_LO8(edx, LO8(edx) ^ LO8(ecx));
    SET_LO8(edx, LO8(edx) & LO8(ebx));
    SET_LO8(ebx, MEM8(esp + 0xF));
    SET_LO8(edx, LO8(edx) ^ LO8(ecx));
    SET_LO8(ecx, MEM8(eax + -11));
    MEM8(eax + -12) = LO8(edx);
    SET_LO8(edx, MEM8(esi + 1));
    SET_LO8(edx, LO8(edx) ^ LO8(ecx));
    SET_LO8(edx, LO8(edx) & LO8(ebx));
    SET_LO8(edx, LO8(edx) ^ LO8(ecx));
    MEM8(eax + -11) = LO8(edx);
    ecx = ZX16(MEM16(edi + 0x14));
    esi = esi + ecx;
    ebp--;
    if ((((uint32_t)(ebp)) != 0)) goto loc_00126080; /* jne: not equal / not zero */

    ebp = MEM32(esp + 0x10);
    ebx = MEM32(esp + 0x30);
    edx = MEM32(esp + 0x20);

loc_001260FE: ;
    ecx = ebp + ebp * 2;
    eax = eax + ecx * 4;
    if ((int32_t)edx >= 0) goto loc_0012610E; /* jge: greater or equal (signed >=) */

    edx = (uint32_t)((int32_t)edx * (int32_t)0xFFFFFFF4u);
    eax = eax + edx;

loc_0012610E: ;
    ecx = MEM32(ebx + 0xC);
    ebx = ebx + 8;
    MEM32(esp + 0x30) = ebx;
    MEM32(esp + 0x10) = ecx;
    if (ecx != 0) goto loc_0012600F; /* jne: not equal / not zero */

    POP32(esp, esi);

loc_00126125: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 20; { avpe_verify_exit(0x00125FA0); return; } /* ret 16 */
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
/* 0x000DC120  FindIntersection__8GfsWorldFsRC7CVectorRC7CVectorPiPP13LocationEntry
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DC120(void)
{
    avpe_verify_enter(0x000DC120);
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
    ebp = MEM32(esp + 0x18);
    PUSH32(esp, edi);
    edi = MEM32(0x2CC2A0);
    MEM32(esp + 0x1C) = 0x40000000;
    if (edi == 0) goto loc_000DC1B2; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = 0x2CC2A0;

loc_000DC13F: ;
    eax = MEM32(0x2F687C);
    SET_LO16(eax, MEM16(eax + 0x68));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) != ((MEM16(esp + 0x18) & 0xFFFFu))) goto loc_000DC18C; /* jne: not equal / not zero */

    eax = MEM32(edi);
    ecx = MEM32(esp + 0x1C);
    esi = eax + 0xC;
    eax = MEM32(esp + 0x20);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x000DC162u); RECOMP_ABI_CALL(0x00126530u, lfn(0x00126530u)); /* FindIntersection__FP15BackgroundBatchRC7CVectorRC7CVectorPi */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000DC18A; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DC18A; /* jp: parity */

    eax = MEM32(esp + 0x28);
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_000DC18C; /* je: equal / zero */

    MEM32(eax) = edi;
    goto loc_000DC18C;

loc_000DC18A: ;
    fp_pop(); /* fstp st(0) */

loc_000DC18C: ;
    edi = MEM32(ebx + 4);
    ebx = ebx + 4;
    if (edi != 0) goto loc_000DC13F; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    POP32(esp, esi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f34] */
    POP32(esp, ebx);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DC1B2; /* jp: parity */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    POP32(esp, edi);
    POP32(esp, ebp);
    esp += 28; { avpe_verify_exit(0x000DC120); return; } /* ret 24 */

loc_000DC1B2: ;
    fp_push(MEMF(0x251F04)); /* fld float */
    POP32(esp, edi);
    POP32(esp, ebp);
    esp += 28; { avpe_verify_exit(0x000DC120); return; } /* ret 24 */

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
/* 0x000DC1C0  sub_000DC1C0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DC1C0(void)
{
    avpe_verify_enter(0x000DC1C0);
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
    ecx = MEM32(0x2CC2A0);
    PUSH32(esp, ebp);
    SET_LO16(ebp, MEM16(esp + 0x24));
    MEM32(esp + 0x24) = 0xFF7FFFFFu;
    if (ecx == 0) goto loc_000DC296; /* je: equal / zero */

    PUSH32(esp, ebx);
    ebx = MEM32(0x2F687C);
    PUSH32(esp, esi);
    esi = 0x2CC2A0;

loc_000DC1EC: ;
    SET_LO16(eax, MEM16(ebx + 0x68));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) != (((uint32_t)(LO16(ebp)) & 0xFFFFu))) goto loc_000DC26A; /* jne: not equal / not zero */

    fp_push(MEMF(ecx + 0x70)); /* fld float */
    eax = edi;
    edx = MEM32(eax);
    MEM32(esp + 0xC) = edx;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0xc] */
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x14) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x10) = edx;
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000DC26A; /* jp: parity */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000DC26A; /* jp: parity */

    fp_push(MEMF(ecx + 0x74)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000DC26A; /* jp: parity */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x80)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x80] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000DC26A; /* jp: parity */

    ecx = MEM32(ecx);
    edx = esp + 0x18;
    PUSH32(esp, edx);
    ecx = ecx + 0xC;
    eax = edi;
    PUSH32(esp, 0x000DC257u); RECOMP_ABI_CALL(0x000DB560u, lfn(0x000DB560u)); /* call 0x000DB560 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x2C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x2c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DC268; /* jne: not equal / not zero */

    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000DC26A;

loc_000DC268: ;
    fp_pop(); /* fstp st(0) */

loc_000DC26A: ;
    ecx = MEM32(esi + 4);
    esi = esi + 4;
    if (ecx != 0) goto loc_000DC1EC; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x2C)); /* fld float */
    POP32(esp, esi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FBC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fbc] */
    POP32(esp, ebx);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DC296; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    POP32(esp, ebp);
    esp = esp + 0x18;
    esp += 12; { avpe_verify_exit(0x000DC1C0); return; } /* ret 8 */

loc_000DC296: ;
    fp_push(MEMF(0x251EF8)); /* fld float */
    POP32(esp, ebp);
    esp = esp + 0x18;
    esp += 12; { avpe_verify_exit(0x000DC1C0); return; } /* ret 8 */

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
/* 0x000DBFE0  SetPassibilityIndex__8GfsWorldFifRC7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DBFE0(void)
{
    avpe_verify_enter(0x000DBFE0);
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

    esp = esp - 8;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x7FFFFFFF);
    edx = ebp;
    PUSH32(esp, 0x000DBFF4u); RECOMP_ICALL_SAFE(0x000DBD10u, _icall_esp); /* manual call 0x000DBD10 */
    }

    if (eax == 0) goto loc_000DC10E; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(eax);
    eax = ZX16(MEM16(esi + 0x26));
    esi = esi + 0xC;
    MEM32(esp + 0x20) = eax;
    PUSH32(esp, edi);
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    PUSH32(esp, 0x000DC019u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    edi = eax;
    edi++;
    MEM32(esp + 0x24) = edi;
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    esp = esp - 8;
    fp_push(MEMF(ebp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEMD(esp) = fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000DC053u); RECOMP_ABI_CALL(0x00147A23u, lfn(0x00147A23u)); /* call 0x00147A23 */

    PUSH32(esp, 0x000DC058u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEMD(esp) = fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x2C) = eax;
    PUSH32(esp, 0x000DC068u); RECOMP_ABI_CALL(0x00147A23u, lfn(0x00147A23u)); /* call 0x00147A23 */

    esp = esp + 8;
    PUSH32(esp, 0x000DC070u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    MEM32(esp + 0x20) = eax;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x10) - fp_top()); /* fsubr dword ptr [esp + 0x10] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F38)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f38] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000DC08D; /* jne: not equal / not zero */

    MEM32(esp + 0x24) = MEM32(esp + 0x24) + 1;

loc_000DC08D: ;
    fp_push((double)SMEM32(esp + 0x20)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x14) - fp_top()); /* fsubr dword ptr [esp + 0x14] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F38)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f38] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000DC0A6; /* jne: not equal / not zero */

    MEM32(esp + 0x20) = MEM32(esp + 0x20) + 1;

loc_000DC0A6: ;
    ebp = edi + edi;
    ebx = ebp;
    ebx = (uint32_t)((int32_t)ebx * (int32_t)ebp);
    edi = 0; /* xor self */
    MEM32(esp + 0x14) = ebx;
    if ((int32_t)ebx <= 0) goto loc_000DC10B; /* jle: less or equal (signed <=) */

loc_000DC0B8: ;
    eax = edi;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)ebp));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)ebp)); }
    ecx = MEM32(esp + 0x24);
    ecx = ecx + edx;
    edx = MEM32(esp + 0x20);
    edx = edx + eax;
    if ((int32_t)ecx < 0) goto loc_000DC106; /* jl: less (signed <) */

    eax = ZX16(MEM16(esi + 0x10));
    if ((int32_t)ecx >= (int32_t)eax) goto loc_000DC106; /* jge: greater or equal (signed >=) */

    if ((int32_t)edx < 0) goto loc_000DC106; /* jl: less (signed <) */

    ebx = ZX16(MEM16(esi + 0x12));
    if ((int32_t)edx >= (int32_t)ebx) goto loc_000DC102; /* jge: greater or equal (signed >=) */

    eax = (uint32_t)((int32_t)eax * (int32_t)edx);
    eax = eax + ecx;
    ecx = ZX16(MEM16(esi + 0x14));
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    eax = eax + MEM32(esi + 0x2C);
    if ((((uint32_t)(eax)) == 0)) goto loc_000DC102; /* je: equal / zero */

    SET_LO8(ecx, MEM8(eax));
    SET_LO8(edx, MEM8(esp + 0x1C));
    SET_LO8(edx, LO8(edx) << 4);
    SET_LO8(ecx, LO8(ecx) & 0xF);
    SET_LO8(edx, LO8(edx) | LO8(ecx));
    MEM8(eax) = LO8(edx);

loc_000DC102: ;
    ebx = MEM32(esp + 0x14);

loc_000DC106: ;
    edi++;
    if ((int32_t)edi < (int32_t)ebx) goto loc_000DC0B8; /* jl: less (signed <) */

loc_000DC10B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000DC10E: ;
    POP32(esp, ebp);
    esp = esp + 8;
    esp += 16; { avpe_verify_exit(0x000DBFE0); return; } /* ret 12 */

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
/* 0x000DBE80  ClipToWorld__8GfsWorldFR7CVectorfP13LocationEntry
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DBE80(void)
{
    avpe_verify_enter(0x000DBE80);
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

    esp = esp - 0x20;
    PUSH32(esp, edi);
    edi = eax;
    if (ecx != 0) goto loc_000DBF57; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000DBE94u); RECOMP_ICALL_SAFE(0x000DBD90u, _icall_esp); /* GetNearestLocation__8GfsWorldFRC7CVectorP13LocationEntry */ /* manual call 0x000DBD90 */
    }

    ecx = eax;
    if (ecx != 0) goto loc_000DBF57; /* jne: not equal / not zero */

    fp_push(MEMF(0x251F3C)); /* fld float */
    PUSH32(esp, ebx);
    ebx = MEM32(edi + 0x6C);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    edi = 0; /* xor self */
    if ((int32_t)ebx <= 0) goto loc_000DBF51; /* jle: less or equal (signed <=) */

    goto loc_000DBEC0;

    edi = edi;

loc_000DBEC0: ;
    ecx = MEM32(edi * 4 + 0x2CC2A0);
    fp_push(MEMF(edx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x70)); /* fsub dword ptr [ecx + 0x70] */
    fp_top() = fabs(fp_top()); /* fabs */
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    fp_push(MEMF(edx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x7C)); /* fsub dword ptr [ecx + 0x7c] */
    fp_top() = fabs(fp_top()); /* fabs */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x74)); /* fsub dword ptr [ecx + 0x74] */
    fp_top() = fabs(fp_top()); /* fabs */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x80)); /* fsub dword ptr [ecx + 0x80] */
    fp_top() = fabs(fp_top()); /* fabs */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DBF09; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    esi = ecx;
    fp_push(MEMF(esp + 0x18)); /* fld float */

loc_000DBF09: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DBF1E; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    esi = ecx;
    fp_push(MEMF(esp + 0xC)); /* fld float */

loc_000DBF1E: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DBF33; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    esi = ecx;
    fp_push(MEMF(esp + 0x10)); /* fld float */

loc_000DBF33: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DBF48; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    esi = ecx;
    fp_push(MEMF(esp + 0x14)); /* fld float */

loc_000DBF48: ;
    edi++;
    if ((int32_t)edi < (int32_t)ebx) goto loc_000DBEC0; /* jl: less (signed <) */

loc_000DBF51: ;
    ecx = esi;
    fp_pop(); /* fstp st(0) */
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000DBF57: ;
    fp_push(MEMF(ecx + 0x70)); /* fld float */
    POP32(esp, edi);
    fp_push(MEMF(ecx + 0x74)); /* fld float */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x7C)); /* fld float */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x80)); /* fld float */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DBF84; /* jne: not equal / not zero */

    MEMF(edx) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000DBF86;

loc_000DBF84: ;
    fp_pop(); /* fstp st(0) */

loc_000DBF86: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DBF9B; /* jp: parity */

    MEMF(edx) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000DBF9D;

loc_000DBF9B: ;
    fp_pop(); /* fstp st(0) */

loc_000DBF9D: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edx + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DBFB4; /* jne: not equal / not zero */

    MEMF(edx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000DBFB6;

loc_000DBFB4: ;
    fp_pop(); /* fstp st(0) */

loc_000DBFB6: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edx + 4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    eax = ecx;
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_000DBFD3; /* jp: parity */

    MEMF(edx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    esp = esp + 0x20;
    esp += 8; { avpe_verify_exit(0x000DBE80); return; } /* ret 4 */

loc_000DBFD3: ;
    fp_pop(); /* fstp st(0) */
    esp = esp + 0x20;
    esp += 8; { avpe_verify_exit(0x000DBE80); return; } /* ret 4 */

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
/* 0x00126130  sub_00126130
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00126130(void)
{
    avpe_verify_enter(0x00126130);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x30;
    fp_push(MEMF(esi)); /* fld float */
    PUSH32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    ebx = MEM32(esp + 0x3C);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 4)); /* fmul dword ptr [edx + 4] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 8)); /* fmul dword ptr [edx + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 8)); /* fmul dword ptr [edx + 8] */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx)); /* fmul dword ptr [edx] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx)); /* fmul dword ptr [edx] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 4)); /* fmul dword ptr [edx + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001261DB; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F0C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f0c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001261DB; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_001261D0: ;
    fp_pop(); /* fstp st(0) */

loc_001261D2: ;
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x30;
    esp += 16; { avpe_verify_exit(0x00126130); return; } /* ret 12 */

loc_001261DB: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 8)); /* fsub dword ptr [ecx + 8] */
    MEMF(esp + 0xC) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    g_fp_stack[(g_fp_top + 3) & 7] = fp_top(); fp_pop(); /* fstp st(3) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEMF(ebx) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_001261D0; /* jnp: not parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001261D2; /* je: equal / zero */

    fp_push(MEMF(esp + 8)); /* fld float */
    eax = MEM32(esp + 0x40);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx)); /* fmul dword ptr [edx] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 8)); /* fmul dword ptr [edx + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edx + 4)); /* fmul dword ptr [edx + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_001261D0; /* jnp: not parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001261D2; /* je: equal / zero */

    fp_push(MEMF(esp + 0x30)); /* fld float */
    ecx = MEM32(esp + 0x38);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    eax = 1;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    POP32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x38)); /* fmul dword ptr [esp + 0x38] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    esp = esp + 0x30;
    esp += 16; { avpe_verify_exit(0x00126130); return; } /* ret 12 */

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
/* 0x00126300  sub_00126300
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00126300(void)
{
    avpe_verify_enter(0x00126300);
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

    esp = esp - 0x34;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x44);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x48);
    if ((int32_t)esi < 0) goto loc_00126514; /* jl: less (signed <) */

    if ((int32_t)ebx < 0) goto loc_00126514; /* jl: less (signed <) */

    ebp = ZX16(MEM16(ecx + 0x10));
    if ((int32_t)esi >= (int32_t)ebp) goto loc_00126514; /* jge: greater or equal (signed >=) */

    eax = ZX16(MEM16(ecx + 0x12));
    if ((int32_t)ebx >= (int32_t)eax) goto loc_00126514; /* jge: greater or equal (signed >=) */

    fp_push((double)SMEM32(esp + 0x48)); /* fild */
    eax = ebp;
    eax = (uint32_t)((int32_t)eax * (int32_t)ebx);
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    fp_push((double)SMEM32(esp + 0x4C)); /* fild */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = MEM32(ecx + 0x2C);
    eax = eax + esi;
    esi = ZX16(MEM16(ecx + 0x14));
    ecx = esi;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    PUSH32(esp, edi);
    edi = (uint32_t)(int32_t)SMEM16(ecx + ebx + 2);
    MEM32(esp + 0x4C) = edi;
    edi = MEM32(esp + 0x18);
    fp_push((double)SMEM32(esp + 0x4C)); /* fild */
    ecx = ecx + ebx;
    MEM32(esp + 0x3C) = edi;
    edi = eax + 1;
    edi = (uint32_t)((int32_t)edi * (int32_t)esi);
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x38) = (float)fp_top(); /* fst */
    edi = (uint32_t)(int32_t)SMEM16(edi + ebx + 2);
    MEM32(esp + 0x4C) = edi;
    eax = eax + ebp;
    fp_push((double)SMEM32(esp + 0x4C)); /* fild */
    edi = eax + 1;
    eax = (uint32_t)((int32_t)eax * (int32_t)esi);
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + 0x30) = (float)fp_top(); /* fst */
    eax = (uint32_t)(int32_t)SMEM16(eax + ebx + 2);
    edi = (uint32_t)((int32_t)edi * (int32_t)esi);
    edi = (uint32_t)(int32_t)SMEM16(edi + ebx + 2);
    MEM32(esp + 0x4C) = edi;
    edi = MEM32(esp + 0x48);
    fp_push((double)SMEM32(esp + 0x4C)); /* fild */
    MEM32(esp + 0x4C) = eax;
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x10) = 0x7F7FFFFF;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    esi = esp + 0x38;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x4C)); /* fild */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(_fa, _fb)) goto loc_00126470; /* je: equal / zero */

    ecx = esp + 0x50;
    PUSH32(esp, ecx);
    eax = esp + 0x4C;
    PUSH32(esp, eax);
    ecx = esp + 0x54;
    PUSH32(esp, ecx);
    eax = esp + 0x38;
    ecx = esp + 0x20;
    PUSH32(esp, 0x00126412u); RECOMP_ABI_CALL(0x00126130u, lfn(0x00126130u)); /* call 0x00126130 */

    if (eax == 0) goto loc_0012642F; /* je: equal / zero */

    fp_push(MEMF(esp + 0x4C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F3C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f3c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0012642F; /* jp: parity */

    eax = MEM32(esp + 0x4C);
    MEM32(esp + 0x10) = eax;

loc_0012642F: ;
    ecx = esp + 0x50;
    PUSH32(esp, ecx);
    eax = esp + 0x4C;
    PUSH32(esp, eax);
    ecx = esp + 0x54;
    PUSH32(esp, ecx);
    eax = esp + 0x2C;
    esi = esp + 0x38;
    ecx = esp + 0x20;
    PUSH32(esp, 0x0012644Fu); RECOMP_ABI_CALL(0x00126130u, lfn(0x00126130u)); /* call 0x00126130 */

    if (eax == 0) goto loc_001264E4; /* je: equal / zero */

    fp_push(MEMF(esp + 0x4C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001264E4; /* jp: parity */

    edx = MEM32(esp + 0x4C);
    MEM32(esp + 0x10) = edx;
    goto loc_001264E4;

loc_00126470: ;
    eax = esp + 0x50;
    PUSH32(esp, eax);
    ecx = esp + 0x4C;
    PUSH32(esp, ecx);
    eax = esp + 0x54;
    PUSH32(esp, eax);
    eax = esp + 0x2C;
    ecx = esp + 0x20;
    PUSH32(esp, 0x0012648Cu); RECOMP_ABI_CALL(0x00126130u, lfn(0x00126130u)); /* call 0x00126130 */

    if (eax == 0) goto loc_001264A9; /* je: equal / zero */

    fp_push(MEMF(esp + 0x4C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F3C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f3c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001264A9; /* jp: parity */

    ecx = MEM32(esp + 0x4C);
    MEM32(esp + 0x10) = ecx;

loc_001264A9: ;
    eax = esp + 0x50;
    PUSH32(esp, eax);
    ecx = esp + 0x4C;
    PUSH32(esp, ecx);
    eax = esp + 0x54;
    PUSH32(esp, eax);
    eax = esp + 0x2C;
    esi = esp + 0x38;
    ecx = esp + 0x44;
    PUSH32(esp, 0x001264C9u); RECOMP_ABI_CALL(0x00126130u, lfn(0x00126130u)); /* call 0x00126130 */

    if (eax == 0) goto loc_001264E4; /* je: equal / zero */

    fp_push(MEMF(esp + 0x4C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001264E4; /* jp: parity */

    ecx = MEM32(esp + 0x4C);
    MEM32(esp + 0x10) = ecx;

loc_001264E4: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    POP32(esp, edi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F3C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f3c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126514; /* jp: parity */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00126514; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x34;
    esp += 16; { avpe_verify_exit(0x00126300); return; } /* ret 12 */

loc_00126514: ;
    fp_push(MEMF(0x251F04)); /* fld float */
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x34;
    esp += 16; { avpe_verify_exit(0x00126300); return; } /* ret 12 */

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
/* 0x00126530  FindIntersection__FP15BackgroundBatchRC7CVectorRC7CVectorPi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00126530(void)
{
    avpe_verify_enter(0x00126530);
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

    esp = esp - 0x80;
    fp_push(MEMF(ecx)); /* fld float */
    edx = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    edi = 2;
    ebp = 4;
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = 8;
    fp_push(MEMF(ecx + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 8)); /* fld float */
    ecx = esp + 0x5C;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(eax + 8)); /* fld float */
    eax = ZX16(MEM16(esi + 0x12));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    MEM32(esp + 0x40) = eax;
    eax--;
    MEM32(esp + 0x44) = eax;
    eax = ZX16(MEM16(esi + 0x10));
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    fp_push(MEMF(esi + 0x24)); /* fld float */
    MEM32(esp + 0x3C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    eax--;
    fp_push((double)SMEM32(esp + 0x44)); /* fild */
    MEM32(esp + 0x44) = eax;
    fp_push((double)SMEM32(esp + 0x44)); /* fild */

loc_001265C2: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    MEM32(esp + edx * 4 + 0x44) = 0;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001265E2; /* jp: parity */

    MEM32(esp + edx * 4 + 0x44) = 1;

loc_001265E2: ;
    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), g_fp_stack[(g_fp_top + 2) & 7]); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(2) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001265F2; /* jne: not equal / not zero */

    MEM32(esp + edx * 4 + 0x44) = MEM32(esp + edx * 4 + 0x44) | edi;

loc_001265F2: ;
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126605; /* jp: parity */

    MEM32(esp + edx * 4 + 0x44) = MEM32(esp + edx * 4 + 0x44) | ebp;

loc_00126605: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ecx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00126612; /* jp: parity */

    MEM32(esp + edx * 4 + 0x44) = MEM32(esp + edx * 4 + 0x44) | ebx;

loc_00126612: ;
    edx++;
    ecx = ecx + 0xC;
    if ((int32_t)edx < (int32_t)edi) goto loc_001265C2; /* jl: less (signed <) */

    ebx = MEM32(esp + 0x48);
    fp_pop(); /* fstp st(0) */
    edx = MEM32(esp + 0x44);
    fp_pop(); /* fstp st(0) */
    if (TEST_Z(((uint32_t)(edx)), ((uint32_t)(ebx)))) goto loc_00126640; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */

loc_0012662C: ;
    fp_pop(); /* fstp st(0) */

loc_0012662E: ;
    fp_push(MEMF(0x251F04)); /* fld float */
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x80;
    esp += 8; { avpe_verify_exit(0x00126530); return; } /* ret 4 */

loc_00126640: ;
    eax = MEM32(0x26ABA4);
    eax++;
    MEM32(0x26ABA4) = eax;
    ebp = 1;
    if ((int32_t)eax <= (int32_t)0x28) goto loc_0012665B; /* jle: less or equal (signed <=) */

    MEM32(0x26ABA4) = ebp;

loc_0012665B: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    eax = MEM32(esp + 0x5C);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(0x2069B0)); /* fdiv dword ptr [0x2069b0] */
    ecx = MEM32(esp + 0x60);
    MEM32(esp + 0x74) = eax;
    MEM32(esp + 0x78) = ecx;
    ecx = MEM32(esp + 0x68);
    MEM32(esp + 0x80) = ecx;
    MEM32(esp + 0x10) = 0;
    MEM32(esp + 0x24) = 0x3F8CCCCD;
    MEM32(esp + 0x20) = 0x3F8CCCCD;
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x64);
    fp_push(MEMF(esp + 0x70)); /* fld float */
    MEM32(esp + 0x7C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    eax = MEM32(esp + 0x6C);
    MEM32(esp + 0x84) = eax;
    MEMF(esp + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x70);
    MEM32(esp + 0x88) = ecx;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    ecx = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    ecx = ecx | edx;
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x5C)); /* fsub dword ptr [esp + 0x5c] */
    MEMF(esp + 0x38) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x60)); /* fsub dword ptr [esp + 0x60] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x70)); /* fld float */
    eax = MEM32(esp + 0x34);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x64)); /* fsub dword ptr [esp + 0x64] */
    MEM32(esp + 0x54) = eax;
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x30);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEM32(esp + 0x58) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00126735; /* jnp: not parity */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */

loc_00126735: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00126756; /* jnp: not parity */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x54)); /* fdiv dword ptr [esp + 0x54] */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */

loc_00126756: ;
    edi = 0; /* xor self */
    if (ecx == edi) goto loc_00126956; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001267B1; /* je: equal / zero */

    fp_push(MEMF(0x251F48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x60)); /* fsub dword ptr [esp + 0x60] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00126795; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00126795; /* jne: not equal / not zero */

    eax = MEM32(esp + 0xC);
    MEM32(esp + 0x10) = eax;

loc_00126795: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_001267B1; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001267B1; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */

loc_001267B1: ;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00126800; /* je: equal / zero */

    fp_push((double)SMEM32(esp + 0x40)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x25202C)); /* fsub dword ptr [0x25202c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x60)); /* fsub dword ptr [esp + 0x60] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_001267E8; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001267E8; /* jne: not equal / not zero */

    eax = MEM32(esp + 0xC);
    MEM32(esp + 0x10) = eax;

loc_001267E8: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_00126800; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126800; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */

loc_00126800: ;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_0012684B; /* je: equal / zero */

    fp_push(MEMF(0x251F48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x5C)); /* fsub dword ptr [esp + 0x5c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_00126833; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00126833; /* jne: not equal / not zero */

    eax = MEM32(esp + 0xC);
    MEM32(esp + 0x10) = eax;

loc_00126833: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(4) & 0xFFu))) goto loc_0012684B; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0012684B; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */

loc_0012684B: ;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_0012689A; /* je: equal / zero */

    fp_push((double)SMEM32(esp + 0x3C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x25202C)); /* fsub dword ptr [0x25202c] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x5C)); /* fsub dword ptr [esp + 0x5c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_00126882; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00126882; /* jne: not equal / not zero */

    eax = MEM32(esp + 0xC);
    MEM32(esp + 0x10) = eax;

loc_00126882: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_0012689A; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0012689A; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */

loc_0012689A: ;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(0x30) & 0xFFu))) goto loc_001268AD; /* je: equal / zero */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x58)); /* fdiv dword ptr [esp + 0x58] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */

loc_001268AD: ;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_001268FC; /* je: equal / zero */

    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x64)); /* fsub dword ptr [esp + 0x64] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F20)); /* fsub dword ptr [0x251f20] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_001268E4; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_001268E4; /* jne: not equal / not zero */

    eax = MEM32(esp + 0xC);
    MEM32(esp + 0x10) = eax;

loc_001268E4: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(0x20) & 0xFFu))) goto loc_001268FC; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_001268FC; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */

loc_001268FC: ;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_00126945; /* je: equal / zero */

    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x64)); /* fsub dword ptr [esp + 0x64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    if (TEST_Z(((uint32_t)(LO8(edx)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_0012692D; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0012692D; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0xC);
    MEM32(esp + 0x10) = ecx;

loc_0012692D: ;
    if (TEST_Z(((uint32_t)(LO8(ebx)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_00126945; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126945; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */

loc_00126945: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0012662C; /* je: equal / zero */

loc_00126956: ;
    eax = MEM32(esp + 0x90);
    if (eax == edi) goto loc_00126963; /* je: equal / zero */

    MEM32(eax) = edi;

loc_00126963: ;
    edx = MEM32(esp + 0x38);
    eax = MEM32(esp + 0x34);
    ecx = MEM32(esp + 0x30);
    MEM32(esp + 0x50) = edx;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEM32(esp + 0x54) = eax;
    MEM32(esp + 0x58) = ecx;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x58)); /* fmul dword ptr [esp + 0x58] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x5C)); /* fadd dword ptr [esp + 0x5c] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x44);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    MEM32(esp + 0x68) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x60)); /* fadd dword ptr [esp + 0x60] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x48);
    MEM32(esp + 0x6C) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x64)); /* fadd dword ptr [esp + 0x64] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x4C);
    fp_push(MEMF(esp + 0x50)); /* fld float */
    MEM32(esp + 0x70) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x5C)); /* fadd dword ptr [esp + 0x5c] */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x60)); /* fadd dword ptr [esp + 0x60] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x64)); /* fadd dword ptr [esp + 0x64] */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x5C)); /* fsub dword ptr [esp + 0x5c] */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x60)); /* fsub dword ptr [esp + 0x60] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x64)); /* fsub dword ptr [esp + 0x64] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126A34; /* jp: parity */

    fp_top() = -fp_top(); /* fchs */

loc_00126A34: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126A4B; /* jp: parity */

    fp_top() = -fp_top(); /* fchs */

loc_00126A4B: ;
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    ecx = ecx | 0xFFFFFFFFu;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(esp + 0x3C) = 0x3F800000;
    MEM32(esp + 0x38) = 0x3F800000;
    MEM32(esp + 0x2C) = edi;
    MEM32(esp + 0x30) = edi;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0xC) = 0;
    MEM32(esp + 0x34) = edi;
    MEM32(esp + 0x18) = 0x42C80000;
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00126A97; /* jne: not equal / not zero */

    MEM32(esp + 0x2C) = ebp;
    goto loc_00126AAA;

loc_00126A97: ;
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126AAA; /* jp: parity */

    MEM32(esp + 0x2C) = ecx;

loc_00126AAA: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00126AC1; /* jne: not equal / not zero */

    MEM32(esp + 0x30) = ebp;
    goto loc_00126AD6;

loc_00126AC1: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126AD6; /* jp: parity */

    MEM32(esp + 0x30) = ecx;

loc_00126AD6: ;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    ecx = 0; /* xor self */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    ebx = ebp;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x251F00)); /* fld float */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00126C4B; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() / g_fp_stack[(g_fp_top + 2) & 7]); /* fdiv st(2) */
    MEM32(esp + 0x34) = ebp;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126B1A; /* jp: parity */

    ecx = ebp;
    ebx = 0; /* xor self */

loc_00126B1A: ;
    edi = ecx + ecx * 2;
    edi = edi << 2;
    fp_push(MEMF(esp + edi + 0x5C)); /* fld float */
    PUSH32(esp, 0x00126B29u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ebx = ebx + ebx * 2;
    ebx = ebx << 2;
    fp_push(MEMF(esp + ebx + 0x5C)); /* fld float */
    MEM32(esp + 0x40) = eax;
    PUSH32(esp, 0x00126B3Cu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push((double)SMEM32(esp + 0x40)); /* fild */
    fp_push(MEMF(esp + edi + 0x5C)); /* fld float */
    MEM32(esp + 0xC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + ebx + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x40)); /* fsub dword ptr [esp + 0x40] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00126B95; /* jnp: not parity */

    MEMF(esp + edi + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = esp + edi + 0x64;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + edi + 0x60) - fp_top()); /* fsubr dword ptr [esp + edi + 0x60] */
    MEMF(esp + edi + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_top() = RECOMP_FP_PC(MEMF(eax) - fp_top()); /* fsubr dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00126B97;

loc_00126B95: ;
    fp_pop(); /* fstp st(0) */

loc_00126B97: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00126BDA; /* jnp: not parity */

    fp_push(MEMF(0x251F00)); /* fld float */
    eax = esp + ebx + 0x64;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + ebx + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + ebx + 0x60)); /* fadd dword ptr [esp + ebx + 0x60] */
    MEMF(esp + ebx + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */

loc_00126BDA: ;
    fp_push(MEMF(esp + 0x60)); /* fld float */
    PUSH32(esp, 0x00126BE3u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    MEM32(esp + 0x44) = eax;
    fp_push((double)SMEM32(esp + 0x44)); /* fild */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00126C08; /* je: equal / zero */

    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */

loc_00126C08: ;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126C36; /* jp: parity */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x5C)); /* fsub dword ptr [esp + 0x5c] */
    goto loc_00126D8D;

loc_00126C36: ;
    edx = MEM32(esp + 0x1C);
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x5C)); /* fsub dword ptr [esp + 0x5c] */
    MEM32(esp + 0x38) = edx;
    goto loc_00126D8D;

loc_00126C4B: ;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x10)); /* fdiv dword ptr [esp + 0x10] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126C6E; /* jp: parity */

    ecx = ebp;
    ebx = 0; /* xor self */

loc_00126C6E: ;
    edi = ecx + ecx * 2;
    edi = edi << 2;
    fp_push(MEMF(esp + edi + 0x60)); /* fld float */
    PUSH32(esp, 0x00126C7Du); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ebx = ebx + ebx * 2;
    ebx = ebx << 2;
    fp_push(MEMF(esp + ebx + 0x60)); /* fld float */
    MEM32(esp + 0x44) = eax;
    PUSH32(esp, 0x00126C90u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push((double)SMEM32(esp + 0x44)); /* fild */
    fp_push(MEMF(esp + edi + 0x60)); /* fld float */
    MEM32(esp + 0x40) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    fp_push((double)SMEM32(esp + 0x40)); /* fild */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + ebx + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x40)); /* fsub dword ptr [esp + 0x40] */
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00126CE7; /* jnp: not parity */

    MEMF(esp + edi + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    eax = esp + edi + 0x64;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + edi + 0x5C) - fp_top()); /* fsubr dword ptr [esp + edi + 0x5c] */
    MEMF(esp + edi + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(MEMF(eax) - fp_top()); /* fsubr dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00126CE9;

loc_00126CE7: ;
    fp_pop(); /* fstp st(0) */

loc_00126CE9: ;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00126D2A; /* jnp: not parity */

    fp_push(MEMF(0x251F00)); /* fld float */
    eax = esp + ebx + 0x64;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x44)); /* fsub dword ptr [esp + 0x44] */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esp + ebx + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + ebx + 0x5C)); /* fadd dword ptr [esp + ebx + 0x5c] */
    MEMF(esp + ebx + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */

loc_00126D2A: ;
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    PUSH32(esp, 0x00126D35u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    MEM32(esp + 0x44) = eax;
    fp_push((double)SMEM32(esp + 0x44)); /* fild */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00126D5C; /* je: equal / zero */

    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) - fp_top()); /* fsubr dword ptr [0x251f00] */

loc_00126D5C: ;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126D7D; /* jp: parity */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00126D85;

loc_00126D7D: ;
    eax = MEM32(esp + 0x20);
    MEM32(esp + 0x3C) = eax;

loc_00126D85: ;
    fp_push(MEMF(esp + 0x6C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x60)); /* fsub dword ptr [esp + 0x60] */

loc_00126D8D: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126D9C; /* jp: parity */

    fp_top() = -fp_top(); /* fchs */

loc_00126D9C: ;
    PUSH32(esp, 0x00126DA1u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x80)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x74)); /* fsub dword ptr [esp + 0x74] */
    ebp = eax;
    MEMF(esp + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x44);
    fp_push(MEMF(esp + 0x84)); /* fld float */
    MEM32(esp + 0x50) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x78)); /* fsub dword ptr [esp + 0x78] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x48);
    fp_push(MEMF(esp + 0x88)); /* fld float */
    MEM32(esp + 0x54) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x7C)); /* fsub dword ptr [esp + 0x7c] */
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x4C);
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    MEM32(esp + 0x58) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x4C)); /* fmul dword ptr [esp + 0x4c] */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x48)); /* fmul dword ptr [esp + 0x48] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x44)); /* fmul dword ptr [esp + 0x44] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    PUSH32(esp, 0x00126E3Du); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x60)); /* fld float */
    ebx = eax;
    PUSH32(esp, 0x00126E48u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    edi = eax;
    eax = MEM32(esp + 0x34);
    if (eax == 0) goto loc_00126E5D; /* je: equal / zero */

    eax = MEM32(esp + 0x2C);
    if ((int32_t)eax >= 0) goto loc_00126E66; /* jge: greater or equal (signed >=) */

    ebx--;
    goto loc_00126E66;

loc_00126E5D: ;
    eax = MEM32(esp + 0x30);
    if ((int32_t)eax >= 0) goto loc_00126E66; /* jge: greater or equal (signed >=) */

    edi--;

loc_00126E66: ;
    if ((int32_t)ebp <= 0) goto loc_0012662E; /* jle: less or equal (signed <=) */

    edi = edi;

loc_00126E70: ;
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    ecx = esp + 0x7C;
    PUSH32(esp, ecx);
    edx = esp + 0x5C;
    ecx = esi;
    PUSH32(esp, 0x00126E82u); RECOMP_ABI_CALL(0x00126300u, lfn(0x00126300u)); /* call 0x00126300 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00126EB3; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00126EB3; /* jp: parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126EB3; /* jp: parity */

    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ebp = 0; /* xor self */
    goto loc_00126EB5;

loc_00126EB3: ;
    fp_pop(); /* fstp st(0) */

loc_00126EB5: ;
    eax = MEM32(esp + 0x34);
    if (eax == 0) goto loc_00126EF0; /* je: equal / zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x38)); /* fadd dword ptr [esp + 0x38] */
    MEMF(esp + 0xC) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00126F62; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    eax = MEM32(esp + 0x30);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    edi = edi + eax;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00126F1D;

loc_00126EF0: ;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00126F70; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    eax = MEM32(esp + 0x2C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    ebx = ebx + eax;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */

loc_00126F1D: ;
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    edx = esp + 0x7C;
    PUSH32(esp, edx);
    edx = esp + 0x5C;
    ecx = esi;
    PUSH32(esp, 0x00126F2Fu); RECOMP_ABI_CALL(0x00126300u, lfn(0x00126300u)); /* call 0x00126300 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00126F60; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_00126F60; /* jp: parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00126F60; /* jp: parity */

    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ebp = 0; /* xor self */
    goto loc_00126F62;

loc_00126F60: ;
    fp_pop(); /* fstp st(0) */

loc_00126F62: ;
    eax = MEM32(esp + 0x34);
    if (eax == 0) goto loc_00126F70; /* je: equal / zero */

    ebx = ebx + MEM32(esp + 0x2C);
    goto loc_00126F74;

loc_00126F70: ;
    edi = edi + MEM32(esp + 0x30);

loc_00126F74: ;
    ebp--;
    if ((int32_t)ebp > 0) goto loc_00126E70; /* jg: greater (signed >) */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0012662E; /* jp: parity */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    POP32(esp, edi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x80;
    esp += 8; { avpe_verify_exit(0x00126530); return; } /* ret 4 */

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
/* 0x000DBBE0  GetMapSize__8GfsWorldFR4RECTi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DBBE0(void)
{
    avpe_verify_enter(0x000DBBE0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    eax = MEM32(esp + 8);
    PUSH32(esp, edi);
    edi = MEM32(eax * 4 + 0x2CC2A0);
    if (edi == 0) goto loc_000DBC42; /* je: equal / zero */

    ecx = MEM32(edi);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    esi = MEM32(esp + 0xC);
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x000DBBFFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DBBFCu); } /* indirect call */
    }

    fp_push(MEMF(edi + 0x70)); /* fld float */
    PUSH32(esp, 0x000DBC07u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    edx = MEM32(esi);
    edx = edx + eax;
    MEM32(esi) = edx;
    fp_push(MEMF(edi + 0x70)); /* fld float */
    PUSH32(esp, 0x000DBC15u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ecx = MEM32(esi + 8);
    ecx = ecx + eax;
    MEM32(esi + 8) = ecx;
    fp_push(MEMF(edi + 0x74)); /* fld float */
    PUSH32(esp, 0x000DBC25u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    edx = MEM32(esi + 4);
    edx = edx + eax;
    MEM32(esi + 4) = edx;
    fp_push(MEMF(edi + 0x74)); /* fld float */
    PUSH32(esp, 0x000DBC35u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    MEM32(esi + 0xC) = MEM32(esi + 0xC) + eax;
    POP32(esp, esi);
    eax = 1;
    POP32(esp, edi);
    esp += 12; { avpe_verify_exit(0x000DBBE0); return; } /* ret 8 */

loc_000DBC42: ;
    eax = 0; /* xor self */
    POP32(esp, edi);
    esp += 12; { avpe_verify_exit(0x000DBBE0); return; } /* ret 8 */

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
/* 0x000DC2B0  sub_000DC2B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DC2B0(void)
{
    avpe_verify_enter(0x000DC2B0);

    if (eax == 0) goto loc_000DC2DF; /* je: equal / zero */

    edx = MEM32(esp + 8);
    eax = MEM32(eax);
    eax = MEM32(eax + 0x98);
    ecx = edx;
    ecx = ecx & 0xF;
    eax = MEM32(eax + ecx * 4);
    if (eax == 0) goto loc_000DC2DF; /* je: equal / zero */

loc_000DC2D0: ;
    ecx = MEM32(eax);
    if (ecx == 0) goto loc_000DC2DF; /* je: equal / zero */

    if (ecx == edx) goto loc_000DC2E4; /* je: equal / zero */

    eax = eax + 8;
    if ((((uint32_t)(eax)) != 0)) goto loc_000DC2D0; /* jne: not equal / not zero */

loc_000DC2DF: ;
    eax = 0; /* xor self */
    esp += 12; { avpe_verify_exit(0x000DC2B0); return; } /* ret 8 */

loc_000DC2E4: ;
    eax = MEM32(eax + 4);
    eax++;
    esp += 12; { avpe_verify_exit(0x000DC2B0); return; } /* ret 8 */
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
/* 0x00125EE0  WriteDecalData__8GfsWorldFP13LocationEntryiiP11MapWritePosPUcUi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00125EE0(void)
{
    avpe_verify_enter(0x00125EE0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ecx);
    SET_LO8(ecx, MEM8(esp + 0x14));
    PUSH32(esp, ebx);
    ebx = eax;
    eax = 1;
    MEM32(esp + 4) = eax;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_00125EFD; /* je: equal / zero */

    MEM32(esp + 4) = 0;

loc_00125EFD: ;
    eax = MEM32(esp + 0x14);
    edx = MEM32(eax + 4);
    if (edx == 0) goto loc_00125F9B; /* je: equal / zero */

    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = edi;

loc_00125F10: ;
    ebp = (uint32_t)(int32_t)SMEM16(eax + 2);
    ebp = ebp + MEM32(esp + 0x18);
    if ((((int32_t)(((uint32_t)(ebp)))) < 0)) goto loc_00125F87; /* js: sign (negative) */

    ecx = ZX16(MEM16(esi + 0x12));
    if ((int32_t)ebp >= (int32_t)ecx) goto loc_00125F87; /* jge: greater or equal (signed >=) */

    ecx = (uint32_t)(int32_t)SMEM16(eax);
    ecx = ecx + MEM32(esp + 0x14);
    if ((((int32_t)(((uint32_t)(ecx)))) >= 0)) goto loc_00125F39; /* jns: not sign (positive) */

    eax = MEM32(esp + 0xC);
    if (eax == 0) goto loc_00125F35; /* je: equal / zero */

    ebx = ebx - ecx;

loc_00125F35: ;
    edx = edx + ecx;
    ecx = 0; /* xor self */

loc_00125F39: ;
    edi = ZX16(MEM16(esi + 0x10));
    edi = edi - ecx;
    edi = edi - edx;
    if ((((int32_t)(((uint32_t)(edi)))) >= 0)) goto loc_00125F45; /* jns: not sign (positive) */

    edx = edx + edi;

loc_00125F45: ;
    eax = ZX16(MEM16(esi + 0x14));
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    ecx = MEM32(esi + 0x20);
    ecx = (uint32_t)((int32_t)ecx * (int32_t)ebp);
    ebp = MEM32(esi + 0x2C);
    eax = eax + ecx;
    eax = eax + ebp;
    if ((int32_t)edx <= 0) goto loc_00125F73; /* jle: less or equal (signed <=) */

    ebp = edx;
    edx = 0; /* xor self */

loc_00125F61: ;
    SET_LO8(ecx, MEM8(ebx));
    MEM8(eax + 1) = LO8(ecx);
    ecx = ZX16(MEM16(esi + 0x14));
    eax = eax + ecx;
    ebx = ebx + MEM32(esp + 0xC);
    ebp--;
    if ((((uint32_t)(ebp)) != 0)) goto loc_00125F61; /* jne: not equal / not zero */

loc_00125F73: ;
    eax = MEM32(esp + 0xC);
    if (eax == 0) goto loc_00125F83; /* je: equal / zero */

    ebx = ebx + edx;
    if ((int32_t)edi >= 0) goto loc_00125F83; /* jge: greater or equal (signed >=) */

    ebx = ebx - edi;

loc_00125F83: ;
    eax = MEM32(esp + 0x1C);

loc_00125F87: ;
    edx = MEM32(eax + 0xC);
    eax = eax + 8;
    MEM32(esp + 0x1C) = eax;
    if (edx != 0) goto loc_00125F10; /* jne: not equal / not zero */

    POP32(esp, edi);
    POP32(esp, ebp);

loc_00125F9B: ;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 20; { avpe_verify_exit(0x00125EE0); return; } /* ret 16 */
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
/* 0x000DB9F0  Register__8GfsWorldFP8CRendMapb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DB9F0(void)
{
    avpe_verify_enter(0x000DB9F0);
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

    SET_LO8(eax, MEM8(esp + 8));
    esp = esp - 0x10;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = ecx;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DBB76; /* je: equal / zero */

    if ((int32_t)MEM32(ebx + 0x6C) <= (int32_t)0xF) goto loc_000DBA18; /* jle: less or equal (signed <=) */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215CC8); /* "Too many locations" */
    PUSH32(esp, 0x000DBA15u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;

loc_000DBA18: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x9C);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x000DBA29u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    esi = eax;
    if (esi != 0) goto loc_000DBB67; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000DBA3Du); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000DBA42: ;
    ecx = MEM32(ebx + 0x6C);
    ebp = MEM32(esp + 0x24);
    MEM32(ecx * 4 + 0x2CC2A0) = eax;
    edx = MEM32(ebx + 0x6C);
    edi = MEM32(edx * 4 + 0x2CC2A0);
    MEM32(edi) = ebp;
    eax = ebp + 0x10;
    edx = MEM32(eax);
    ecx = edi + 0x70;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    PUSH32(esp, 0);
    esi = edi + 4;
    PUSH32(esp, ebp);
    MEM32(ecx + 8) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DBA7Du); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    eax = edi + 0x70;
    MEM32(esi + 8) = eax;
    eax = 0; /* xor self */
    MEM32(esi + 0xC) = eax;
    MEM32(esi + 0x18) = eax;
    MEM32(esi + 0x10) = eax;
    MEM16(edi + 0x46) = LO16(eax);
    if (TEST_Z(((uint32_t)(MEM8(esi + 0x44)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000DBAA1; /* je: equal / zero */

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DBA9Fu); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

    eax = 0; /* xor self */

loc_000DBAA1: ;
    if (MEM32(esi + 4) != eax) goto loc_000DBACC; /* jne: not equal / not zero */

    if (MEM32(esi) != eax) goto loc_000DBACC; /* jne: not equal / not zero */

    ecx = MEM32(0x304DF4);
    MEM32(esi + 4) = ecx;
    if (MEM32(0x304DF4) == eax) goto loc_000DBAC0; /* je: equal / zero */

    edx = MEM32(esi + 4);
    MEM32(edx) = esi;

loc_000DBAC0: ;
    MEM32(esi) = 0x304DF0;
    MEM32(0x304DF4) = esi;

loc_000DBACC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(ebx + 0x68));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esp + 0x14;
    PUSH32(esp, eax);
    ecx = ecx & 0x1F;
    MEM16(edi + 0x34) = LO16(ecx);
    esi = MEM32(esi + 0x1C);
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x000DBAE8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DBAE5u); } /* indirect call */
    }

    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    eax = ebp + 0x10;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x70)); /* fadd dword ptr [edi + 0x70] */
    MEMF(edi + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x74)); /* fadd dword ptr [edi + 0x74] */
    MEMF(edi + 0x80) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(ebp + 0x34);
    MEM32(edi + 0x78) = ecx;
    edx = MEM32(ebp + 0x30);
    MEM32(edi + 0x84) = edx;
    MEM32(edi + 0x88) = eax;
    eax = MEM32(ebp + 0x38);
    eax++;
    MEM32(edi + 0x8C) = eax;
    SET_LO16(ecx, MEM16(ebp + 0x1C));
    MEM16(edi + 0x90) = LO16(ecx);
    SET_LO16(edx, MEM16(ebp + 0x1E));
    MEM16(edi + 0x92) = LO16(edx);
    SET_LO16(eax, MEM16(ebp + 0x26));
    MEM16(edi + 0x94) = LO16(eax);
    SET_LO16(ecx, MEM16(ebp + 0x20));
    MEM16(edi + 0x96) = LO16(ecx);
    edx = MEM32(ebp + 0x2C);
    MEM32(edi + 0x98) = edx;
    eax = MEM32(ebx + 0x6C);
    POP32(esp, edi);
    POP32(esp, esi);
    eax++;
    POP32(esp, ebp);
    MEM32(ebx + 0x6C) = eax;
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 12; { avpe_verify_exit(0x000DB9F0); return; } /* ret 8 */

loc_000DBB67: ;
    ecx = esi + 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DBB6Fu); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    eax = esi;
    goto loc_000DBA42;

loc_000DBB76: ;
    eax = MEM32(0x2CC2A0);
    ebp = 0; /* xor self */
    esi = 0; /* xor self */
    if (eax == ebp) goto loc_000DBBCD; /* je: equal / zero */

    ecx = MEM32(esp + 0x24);

loc_000DBB87: ;
    if (MEM32(eax) == ecx) goto loc_000DBBA1; /* je: equal / zero */

    eax = MEM32(esi * 4 + 0x2CC2A4);
    esi++;
    if (eax != ebp) goto loc_000DBB87; /* jne: not equal / not zero */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 12; { avpe_verify_exit(0x000DB9F0); return; } /* ret 8 */

loc_000DBBA1: ;
    edi = MEM32(esi * 4 + 0x2CC2A0);
    if (edi == ebp) goto loc_000DBBC3; /* je: equal / zero */

    ecx = edi + 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DBBB4u); RECOMP_ICALL_SAFE(0x000DA940u, _icall_esp); /* __dt__7CRenderFv */ /* manual call 0x000DA940 */
    }

    eax = MEM32(edi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebp;
    if (MEM32(ecx) <= eax) goto loc_000DBBC3; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DBBC3: ;
    MEM32(esi * 4 + 0x2CC2A0) = ebp;
    MEM32(ebx + 0x6C) = MEM32(ebx + 0x6C) - 1;

loc_000DBBCD: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 12; { avpe_verify_exit(0x000DB9F0); return; } /* ret 8 */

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
/* 0x0016E6D0  sub_0016E6D0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0016E6D0(void)
{
    avpe_verify_enter(0x0016E6D0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, 0x10);
    PUSH32(esp, 0x90);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0016E6E1u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_0016E6F4; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0016E6EFu); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */

loc_0016E6F4: ;
    MEM32(0x2FFDEC) = eax;
    esp += 4; { avpe_verify_exit(0x0016E6D0); return; } /* ret */

    g_seh_ebp = ebp; sub_0016E700(); { avpe_verify_exit(0x0016E6D0); return; } /* fallthrough 0x0016E700 */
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

/* 0x000DB8C0  GfsWorld::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000DB8C0(void)
{
    avpe_verify_enter(0x000DB8C0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FFDE4, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000DB8C0);
}

/* 0x000DB8F0  GfsWorld::~GfsWorld(): the same code as its twins in notes/twins.md row S25 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000DB8F0(void)
{
    avpe_verify_enter(0x000DB8F0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000DB8F9, 0x000DB900, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000DB8F0);
}

/* 0x000DB980  GfsWorld::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000DB980[] = {
    {AVPE_STR(0x0023F4C0, "Viewport"), 4, 1, 0x68, AVPE_STR(0x00216384, "int")},
};
void sub_000DB980(void)
{
    avpe_verify_enter(0x000DB980);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000DB98D, 0x000D7CF0, 4, {pp});   /* SpecifyEditable__7GPosRotFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000DB980);
    ret(n, 4);
    avpe_verify_exit(0x000DB980);
}

/* 0x000DBCD0  GfsWorld::GetLocationTexture(CVector, LocationEntry *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DBCD0(void)
{
    avpe_verify_enter(0x000DBCD0);
    uint32_t in_eax = reg(EAX);
    uint32_t a1 = arg(1);
    uint32_t a2 = arg(2);
    uint32_t result = 0;
    uint32_t vDBCD9 = 0;
    uint32_t rDBCE1 = 0;
    uint32_t vDBCE9 = 0;
    if (in_eax != 0) {
        vDBCD9 = m32(in_eax);
        { GuestFrame pushed(4); rDBCE1 = gcall_at(0x000DBCE6, 0x000DB7F0, 8, {a1, a2}, regs().set(ESI, vDBCD9)); }
        vDBCE9 = m32(rDBCE1 + 0x8);
        if (!vDBCE9) {
            result = ((uint32_t)m32(vDBCD9 + 0x44) + ((uint32_t)((uint32_t)((uint32_t)m32(rDBCE1 + 0x4) & 0xFFF) + ((uint32_t)((uint32_t)m32(rDBCE1 + 0x4) & 0xFFF) * 2)) * 4));
        } else {
            result = ((uint32_t)m32(vDBCD9 + 0x44) + ((uint32_t)((uint32_t)((uint32_t)vDBCE9 & 0xFFF) + ((uint32_t)((uint32_t)vDBCE9 & 0xFFF) * 2)) * 4));
        }
    } else {
        result = 0;
    }
    ret(result, 16);
    avpe_verify_exit(0x000DBCD0);
}

/* 0x000DC2F0  GMapUnlinkRender::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000DC2F0(void)
{
    avpe_verify_enter(0x000DC2F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x34, [](uint32_t mem) -> uint32_t {
        uint32_t rDC314 = 0;
        { GuestFrame pushed(4); rDC314 = gcall_at(0x000DC319, 0x000DC360, 0, {}, regs().set(EAX, mem).set(EBX, mem)); }
        return rDC314;
    });
    avpe_probe_note_va(0x000DC2F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000DC2F0);
}

/* 0x000DC340  GMapUnlinkRender::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000DC340(void)
{
    avpe_verify_enter(0x000DC340);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FFDE8}, 0x00014250), 4);
    avpe_verify_exit(0x000DC340);
}

/* 0x000DC410  GfsWorld::World2ScreenZ(const CVector &, float &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DC410(void)
{
    avpe_verify_enter(0x000DC410);
    uint32_t in_eax = reg(EAX);
    g_eax = in_eax;
    ret_st0((double)mf(0x251EF8), 8);
    avpe_verify_exit(0x000DC410);
}

/* 0x000DC420  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DC420(void)
{
    avpe_verify_enter(0x000DC420);
    ret(0x206A88, 8);
    avpe_verify_exit(0x000DC420);
}

/* 0x000DC430  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DC430(void)
{
    avpe_verify_enter(0x000DC430);
    ret(0x206A88, 4);
    avpe_verify_exit(0x000DC430);
}

/* 0x00126FB0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00126FB0(void)
{
    avpe_verify_enter(0x00126FB0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t v126FD3 = 0;
    uint32_t v126FB0 = m32(self + 0xC);
    m32(self + 0x10) = ((uint32_t)((uint32_t)((uint32_t)in_eax & 0x3E0) | 3) & v126FB0);
    m32(self + 0x10) = ((uint32_t)((uint32_t)((uint32_t)((uint32_t)in_eax & 0x3E0) | 3) & v126FB0) | ((uint32_t)((uint32_t)v126FB0 & in_eax) & 0x10));
    if (((uint32_t)((uint32_t)v126FB0 & in_eax) & 0x10) == 0) {
        v126FD3 = m32(self + 0x10);
        m32(self + 0x10) = ((uint32_t)v126FD3 | ((uint32_t)((uint32_t)v126FB0 & in_eax) & 8));
        if (((uint32_t)((uint32_t)v126FB0 & in_eax) & 8) == 0) {
            m32(self + 0x10) = ((uint32_t)((uint32_t)((uint32_t)v126FB0 & in_eax) & 4) | ((uint32_t)v126FD3 | ((uint32_t)((uint32_t)v126FB0 & in_eax) & 8)));
        }
    }
    m32(0x2F7E04) = m32(self + 0x10);
    m32(0x2F7E08) = ((uint32_t)m32(self + 0x10) | 0xFFFFFE3F);
    if (((uint32_t)((uint32_t)v126FB0 & in_eax) & 0x10) == 0) {
        result = ((uint32_t)((uint32_t)v126FB0 & in_eax) & 8);
    } else {
        result = ((uint32_t)((uint32_t)((uint32_t)((uint32_t)in_eax & 0x3E0) | 3) & v126FB0) | ((uint32_t)((uint32_t)v126FB0 & in_eax) & 0x10));
    }
    ret(result, 0);
    avpe_verify_exit(0x00126FB0);
}

/* 0x0016E700  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016E700(void)
{
    avpe_verify_enter(0x0016E700);
    gcall_at(0x0016E70A, 0x000DA8E0, 0, {}, regs().set(ECX, 0x304DF0));
    uint32_t r16E70F = gcall_at(0x0016E714, 0x001476B9, 0, {0x1706E0});
    ret(r16E70F, 0);
    avpe_verify_exit(0x0016E700);
}

/* 0x0016E720  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016E720(void)
{
    avpe_verify_enter(0x0016E720);
    gcall_at(0x0016E72A, 0x000DA8E0, 0, {}, regs().set(ECX, 0x304E60));
    uint32_t r16E72F = gcall_at(0x0016E734, 0x001476B9, 0, {0x1706F0});
    ret(r16E72F, 0);
    avpe_verify_exit(0x0016E720);
}

/* 0x0016E760  static initialiser: GfsWorld class id = GObject::AddClassId("GfsWorld", Create, 0x8000, ...) */
void sub_0016E760(void)
{
    avpe_verify_enter(0x0016E760);
    m32(0x002FFDE4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215CDC, "GfsWorld"), 0x000DB850, 0x8000, 0x002CC29C});
    ret_void(0);
    avpe_verify_exit(0x0016E760);
}

/* 0x0016E780  static initialiser: GMapUnlinkRender class id = GObject::AddClassId("GMapUnlinkRender", Create, 0x4808000, ...) */
void sub_0016E780(void)
{
    avpe_verify_enter(0x0016E780);
    m32(0x002FFDE8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215CB4, "GMapUnlinkRender"), 0x000DC2F0, 0x4808000, 0x002CC298});
    ret_void(0);
    avpe_verify_exit(0x0016E780);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
