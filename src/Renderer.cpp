/* AVPE-INDEX BEGIN
 * Renderer.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: nearest 8, class 7, filled-xbox 5, sinit 1
 * 21 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000DAD40  CRenderer::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x000DAD90  CRenderer::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x000DADB0  sub_000DADB0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000DAE30  CRenderer::~CRenderer()                                  [verified] [in: ecx; pops 4]
 *   0x000DAE40  sub_000DAE40                                             [lifted]  [pops 4]
 *   0x000DAED0  CRenderer::ClearResource(CRendResource *)                [lifted]  [in: ebx; pops 4]
 *   0x000DAF90  sub_000DAF90                                             [lifted]  [in: eax,ecx; pops 4]
 *   0x000DB050  CRenderer::Process()                                     [lifted]  [in: ecx; pops 0]
 *   0x000DB1F0  sub_000DB1F0                                             [lifted]  [pops 4]
 *   0x000DB250  sub_000DB250                                             [lifted]  [pops 16]
 *   0x000DB320  CRenderer::FindIntersection(const CVector &, const CVect [lifted]  [in: ebx; pops 12]
 *   0x000DB370  sub_000DB370                                             [verified] [in: eax; pops 8]
 *   0x000DB3A0  sub_000DB3A0                                             [lifted]  [in: eax,ecx; pops 8]
 *   0x000DB3F0  sub_000DB3F0                                             [lifted]  [in: eax,ecx; pops 8]
 *   0x000DB440  sub_000DB440                                             [lifted]  [in: eax,ecx; pops 8]
 *   0x000DB4A0  sub_000DB4A0                                             [lifted]  [in: eax,ecx; pops 8]
 *   0x000DB500  sub_000DB500                                             [lifted]  [in: ecx,edx; pops 4; returns eax]
 *   0x000DB560  sub_000DB560                                             [lifted]  [in: eax,ecx; pops 4]
 *   0x000DB7F0  sub_000DB7F0                                             [lifted]  [in: esi; pops 8; returns eax]
 *   0x000DBC50  CRenderer::GetHeightData(CVector, CVector &)             [lifted]  [in: eax; pops 12; returns eax]
 *   0x0016E740  sub_0016E740                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DB3A0  (eax: a light index, ecx: a colour; ret 8) sets the light's
 * colour (+0x40, 4 words) and range (+0x50, arg 1) in the renderer's table
 * (0x2FFDEC: count +0x7C, 96-byte entries +0x80). */
void handwritten_000DB3A0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000DB3A0);
    uint32_t eax = reg(EAX);
    const uint32_t c = reg(ECX), v = arg(1);
    if ((int32_t)eax >= 0) {
        GuestPush s{g_esi};
        g_edx = m32(0x002FFDEC);
        if ((int32_t)eax < (int32_t)m32(g_edx + 0x7C)) {
            eax = eax * 96 + m32(g_edx + 0x80);
            if (eax) {
                m32(eax + 0x50) = v;
                eax += 0x40;
                m32(eax) = m32(c);
                m32(eax + 4) = m32(c + 4);
                g_edx = m32(c + 8);
                m32(eax + 8) = g_edx;
                g_ecx = m32(c + 0xC);
                m32(eax + 0xC) = g_ecx;
            }
        }
    }
    ret(eax, 8);
    avpe_verify_exit(0x000DB3A0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DB1F0  (ret 4) bubble-sorts the static render list (0x304DF0,
 * prev +0, next +4) by the sort key (+0x40), ascending. */
void sub_000DB1F0(void)
{
    avpe_verify_enter(0x000DB1F0);
    uint32_t eax = g_eax, ecx, edx = g_edx;
    {
        GuestPush s{g_esi};
        for (;;) {
            ecx = m32(0x00304DF4);
            uint32_t sw = 0;
            if (!ecx) break;
            eax = m32(ecx + 4);
            if (!eax) break;
            do {
                edx = m32(eax + 0x40);
                if (edx < m32(ecx + 0x40)) {
                    edx = m32(eax + 4);
                    sw = 1;
                    m32(ecx + 4) = edx;
                    if (edx) {
                        edx = m32(eax + 4);
                        m32(edx) = ecx;
                    }
                    edx = m32(ecx);
                    m32(edx + 4) = eax;
                    edx = m32(ecx);
                    m32(eax) = edx;
                    m32(eax + 4) = ecx;
                    m32(ecx) = eax;
                } else {
                    ecx = eax;
                }
                eax = m32(ecx + 4);
            } while (eax);
            if (!sw) break;
        }
    }
    g_ecx = ecx;
    g_edx = edx;
    ret(eax, 4);
    avpe_verify_exit(0x000DB1F0);
}
/* 0x000DB440  (eax: a light index, ecx: out colour; ret 8) the light's
 * colour and range (to the arg 1 pointer); 1 if the light exists. */
void handwritten_000DB440(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000DB440);
    uint32_t eax = reg(EAX);
    const uint32_t out = reg(ECX), rng = arg(1);
    uint32_t r = 0;
    {
        GuestPush s{g_esi};
        if ((int32_t)eax >= 0) {
            g_edx = m32(0x002FFDEC);
            if ((int32_t)eax < (int32_t)m32(g_edx + 0x7C)) {
                eax = eax * 96 + m32(g_edx + 0x80);
                if (eax) {
                    g_edx = m32(eax + 0x50);
                    m32(rng) = g_edx;
                    eax += 0x40;
                    m32(out) = m32(eax);
                    m32(out + 4) = m32(eax + 4);
                    g_edx = m32(eax + 8);
                    m32(out + 8) = g_edx;
                    m32(out + 0xC) = m32(eax + 0xC);
                    r = 1;
                }
            }
        }
    }
    ret(r, 8);
    avpe_verify_exit(0x000DB440);
}
/* 0x000DB500  (ecx: a light, edx: a point; ret 4) 1 when the light is in
 * the current section (the camera 0x2F687C +0x68 against the word) and
 * the point is inside its x/z box (+0x70..+0x80). */
void sub_000DB500(void)
{
    avpe_verify_enter(0x000DB500);
    const uint32_t l = reg(ECX), p = reg(EDX);
    uint32_t r = 0;
    if (l) {
        const uint32_t cam = m32(0x002F687C);
        if (m16(cam + 0x68) == (uint16_t)arg(0))
            r = mf(l + 0x70) < mf(p) && mf(p) < mf(l + 0x7C) && mf(l + 0x74) < mf(p + 4) && mf(p + 4) < mf(l + 0x80);
    }
    ret(r, 4);
    avpe_verify_exit(0x000DB500);
}
/* 0x000DB7F0  (esi: a grid; ret 8) the cell entry for (x, z): offsets from
 * the origin (+0x10, +0x14) scaled (+0x28) and truncated, within the
 * width/height (+0x1C, +0x1E words), stride +0x20 from +0x38; else 0. */
void sub_000DB7F0(void)
{
    avpe_verify_enter(0x000DB7F0);
    const uint32_t g = reg(ESI);
    const float x = argf(0), z = argf(1);
    uint32_t r = 0;
    {
        GuestPush s{g_edi};
        fpush(((double)x - mf(g + 0x10)) * mf(g + 0x28));
        const uint32_t i = gcall(0x0014EFA4, 0, {}, regs().set(ESI, g));
        fpush(((double)z - mf(g + 0x14)) * mf(g + 0x28));
        const uint32_t j = gcall(0x0014EFA4, 0, {}, regs().set(ESI, g).set(EDI, i));
        g_ecx = j;
        if ((int32_t)i >= 0) {
            r = m16(g + 0x1C);
            if ((int32_t)i < (int32_t)r && (int32_t)j >= 0) {
                g_edx = m16(g + 0x1E);
                if ((int32_t)j < (int32_t)g_edx) {
                    g_ecx = m16(g + 0x20);
                    r = (r * j + i) * g_ecx + m32(g + 0x38);
                    goto out;
                }
            }
        }
        r = 0;
    out:;
    }
    ret(r, 8);
    avpe_verify_exit(0x000DB7F0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DBC50  CRenderer::GetHeightData(CVector, CVector &) (eax: the
 * world; ret 12) the height data (+4) of the visible section containing
 * (x, z), else the first section's; 0 with none. */
void sub_000DBC50(void)
{
    avpe_verify_enter(0x000DBC50);
    const uint32_t w = reg(EAX);
    const double x = argf(0), z = argf(1);
    uint32_t r = 0;
    {
        GuestPush s{g_esi};
        const uint32_t n = m32(w + 0x6C);
        if (n) {
            uint32_t eax = g_eax;
            bool found = false;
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
                if (z <= mf(c + 0x80)) { found = true; r = c + 4; break; }
            }
            g_edx = i;
            if (!found)
                r = m32(0x002CC2A0) + 4;
        }
    }
    ret(r, 12);
    avpe_verify_exit(0x000DBC50);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DAE40  (ret 4) CRenderer destructor body: outside the editor
 * unlinks every animated and static render object (lists 0x304E60,
 * 0x304DF0; flag +0x44 bit 0 cleared, model slot 2 told) and clears the
 * renderer (0x2F6880). */
void handwritten_000DAE40(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000DAE40);
    const uint32_t r = arg(0), ebp0 = g_ebp;
    {
        GuestPush s{g_ebp, g_edi};
        m32(r) = 0x00215CEC;
        if (!m32(0x0026B410)) {
            GuestPush b{g_ebx, g_esi};
            for (int pass = 0; pass < 2; pass++) {
                uint32_t o = m32(pass ? 0x00304DF4 : 0x00304E64);
                while (o) {
                    m32(o + 0x44) &= 0xFFFFFFFEu;
                    const uint32_t m = m32(o + 0x1C);
                    g_ecx = m;
                    if (m) {
                        Regs rg;
                        rg.set(pass ? EDX : EAX, m32(m)).set(ESI, o).set(EBX, 0xFFFFFFFEu).set(EDI, 0).set(EBP, r);
                        vcall(m, 2, 4, {o}, rg);
                    }
                    g_eax = m32(o + 4);
                    m32(o) = 0;
                    m32(o + 4) = 0;
                    o = g_eax;
                }
            }
            m32(0x002F6880) = 0;
        }
        m32(r) = 0x00250D54;
    }
    g_ebp = ebp0;
    ret(g_eax, 4);
    avpe_verify_exit(0x000DAE40);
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
/* 0x000DB050  Process__9CRendererFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DB050(void)
{
    avpe_verify_enter(0x000DB050);

    esp = esp - 8;
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    edx = MEM32(edi + 0x38);
    edx++;
    PUSH32(esp, edi);
    MEM32(esp + 0x10) = edi;
    MEM8(edi + 0x34) = 0;
    MEM32(edi + 0x38) = edx;
    PUSH32(esp, 0x000DB06Du); RECOMP_ICALL_SAFE(0x000DB1F0u, _icall_esp); /* manual call 0x000DB1F0 */
    }

    esi = MEM32(0x304DF4);
    if (esi == 0) goto loc_000DB08D; /* je: equal / zero */

loc_000DB077: ;
    ecx = MEM32(esi + 0x24);
    if (ecx == 0) goto loc_000DB086; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 0x24); PUSH32(esp, 0x000DB086u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DB083u); } /* indirect call */
    }

loc_000DB086: ;
    esi = MEM32(esi + 4);
    if (esi != 0) goto loc_000DB077; /* jne: not equal / not zero */

loc_000DB08D: ;
    esi = MEM32(0x304E64);
    if (esi == 0) goto loc_000DB0AD; /* je: equal / zero */

loc_000DB097: ;
    ecx = MEM32(esi + 0x24);
    if (ecx == 0) goto loc_000DB0A6; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 0x24); PUSH32(esp, 0x000DB0A6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DB0A3u); } /* indirect call */
    }

loc_000DB0A6: ;
    esi = MEM32(esi + 4);
    if (esi != 0) goto loc_000DB097; /* jne: not equal / not zero */

loc_000DB0AD: ;
    ebx = 0; /* xor self */
    MEM32(edi + 0x58) = 1;

loc_000DB0B6: ;
    edi = MEM32(0x2FFDEC);

loc_000DB0C0: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(eax + 0x40);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    MEM32(0x2CC290) = 0x2FFDF0;
    MEM32(edi + 0x78) = ecx;
    PUSH32(esp, 0x000DB0DAu); RECOMP_ICALL_SAFE(0x0012DD00u, _icall_esp); /* manual call 0x0012DD00 */
    }

    edi = MEM32(0x2FFDEC);
    ecx = MEM32(edi + 0x7C);
    esi = 0; /* xor self */
    MEM32(esp + 0x10) = ecx;
    if ((int32_t)ecx <= 0) goto loc_000DB1B5; /* jle: less or equal (signed <=) */

loc_000DB0F1: ;
    if ((int32_t)esi < 0) goto loc_000DB1AC; /* jl: less (signed <) */

    if ((int32_t)esi >= (int32_t)MEM32(edi + 0x7C)) goto loc_000DB1AC; /* jge: greater or equal (signed >=) */

    edx = MEM32(edi + 0x80);
    eax = esi + esi * 2;
    eax = eax << 5;
    eax = eax + edx;
    if (eax == 0) goto loc_000DB1AC; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(eax + 4)) & 0xFFu), ((uint32_t)(0x10) & 0xFFu))) goto loc_000DB1AC; /* je: equal / zero */

    eax = esi;
    eax = eax & 0x1F;
    if (eax >= 8) goto loc_000DB156; /* jae: above or equal (unsigned >=) */

    ecx = MEM32(0x2F7E10);
    edx = esi;
    edx = edx & 0xFFFFFFE0u;
    MEM32(0x2F7E18) = esi;
    MEM32(0x2F7E14) = edx;
    if (eax == ecx) goto loc_000DB156; /* je: equal / zero */

    MEM32(0x2F7E00) = 0;
    MEM32(0x2F7E10) = eax;

loc_000DB156: ;
    eax = esi;
    edx = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000DB15Fu); RECOMP_ICALL_SAFE(0x0012E090u, _icall_esp); /* manual call 0x0012E090 */
    }

    edi = MEM32(0x304DF4);
    if (edi == 0) goto loc_000DB18C; /* je: equal / zero */

loc_000DB170: ;
    eax = MEM32(esp + 0xC);
    SET_LO8(ecx, MEM8(eax + 0x34));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DB17F; /* je: equal / zero */

    if (esi == 0) goto loc_000DB185; /* je: equal / zero */

loc_000DB17F: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000DB185u); RECOMP_ICALL_SAFE(0x000DAB70u, _icall_esp); /* manual call 0x000DAB70 */
    }

loc_000DB185: ;
    edi = MEM32(edi + 4);
    if (edi != 0) goto loc_000DB170; /* jne: not equal / not zero */

loc_000DB18C: ;
    ecx = MEM32(0x2FFDEC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000DB198u); RECOMP_ICALL_SAFE(0x0012E130u, _icall_esp); /* manual call 0x0012E130 */
    }

    ebx = eax;
    if (ebx != 0) goto loc_000DB0B6; /* jne: not equal / not zero */

    edi = MEM32(0x2FFDEC);
    ecx = MEM32(esp + 0x10);

loc_000DB1AC: ;
    esi++;
    if ((int32_t)esi < (int32_t)ecx) goto loc_000DB0F1; /* jl: less (signed <) */

loc_000DB1B5: ;
    if (ebx != 0) goto loc_000DB0C0; /* jne: not equal / not zero */

    eax = MEM32(0x2D01B8);
    if (eax == 0) goto loc_000DB1CC; /* je: equal / zero */

    MEM32(0x2D01B8) = ebx;

loc_000DB1CC: ;
    eax = MEM32(0x2F64CC);
    if (eax == 0) goto loc_000DB1DB; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000DB1DBu); RECOMP_ICALL_SAFE(0x0013C890u, _icall_esp); /* manual call 0x0013C890 */
    }

loc_000DB1DB: ;
    PUSH32(esp, edi);
    PUSH32(esp, 0x000DB1E1u); RECOMP_ABI_CALL(0x0012DF90u, lfn(0x0012DF90u)); /* call 0x0012DF90 */

    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000DB050); return; } /* ret */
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
/* 0x000DB250  sub_000DB250
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DB250(void)
{
    avpe_verify_enter(0x000DB250);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x10;
    eax = MEM32(0x2F687C);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(eax + 0x6C);
    SET_LO8(ebx, 0); /* xor self */
    esi = 0; /* xor self */
    MEM32(esp + 0xC) = 0xC61C4000u;
    if ((int32_t)edi <= 0) goto loc_000DB303; /* jle: less or equal (signed <=) */

loc_000DB272: ;
    ecx = MEM32(esi * 4 + 0x2CC2A0);
    fp_push(MEMF(ecx + 0x70)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000DB2F6; /* jp: parity */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x7C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x7c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000DB2F6; /* jp: parity */

    fp_push(MEMF(ecx + 0x74)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000DB2F6; /* jp: parity */

    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0x80)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0x80] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000DB2F6; /* jp: parity */

    ecx = MEM32(ecx + 0x20);
    edx = esp + 0x10;
    PUSH32(esp, edx);
    ecx = ecx + 0xC;
    eax = esp + 0x28;
    PUSH32(esp, 0x000DB2C8u); RECOMP_ABI_CALL(0x000DB560u, lfn(0x000DB560u)); /* call 0x000DB560 */

    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000DB2E1; /* jnp: not parity */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DB2F4; /* jne: not equal / not zero */

loc_000DB2E1: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0xC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0xc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DB2F4; /* jne: not equal / not zero */

    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(ebx, 1);
    goto loc_000DB2F6;

loc_000DB2F4: ;
    fp_pop(); /* fstp st(0) */

loc_000DB2F6: ;
    esi++;
    if ((int32_t)esi < (int32_t)edi) goto loc_000DB272; /* jl: less (signed <) */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000DB312; /* jne: not equal / not zero */

loc_000DB303: ;
    fp_push(MEMF(0x251EF8)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 20; { avpe_verify_exit(0x000DB250); return; } /* ret 16 */

loc_000DB312: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 20; { avpe_verify_exit(0x000DB250); return; } /* ret 16 */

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
/* 0x000DB560  sub_000DB560
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DB560(void)
{
    avpe_verify_enter(0x000DB560);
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
    fp_push(MEMF(eax)); /* fld float */
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 4)); /* fsub dword ptr [esi + 4] */
    PUSH32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 8)); /* fsub dword ptr [esi + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x1C)); /* fmul dword ptr [esi + 0x1c] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    PUSH32(esp, 0x000DB581u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    edi = eax;
    MEM32(esp + 0x18) = edi;
    PUSH32(esp, 0x000DB58Eu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    ebx = eax;
    fp_top() = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] - fp_top()); /* fsubr st(2) */
    MEM32(esp + 0x10) = ebx;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if ((int32_t)edi >= 0) goto loc_000DB5B6; /* jge: greater or equal (signed >=) */

    edi = 0; /* xor self */
    MEM32(esp + 0x14) = edi;

loc_000DB5B6: ;
    ebp = ZX16(MEM16(esi + 0x10));
    eax = ebp + -2;
    if ((int32_t)edi <= (int32_t)eax) goto loc_000DB5CB; /* jle: less or equal (signed <=) */

    edi = eax;
    MEM32(esp + 0x14) = 0x3F800000;

loc_000DB5CB: ;
    if ((int32_t)ebx >= 0) goto loc_000DB5D5; /* jge: greater or equal (signed >=) */

    ebx = 0; /* xor self */
    MEM32(esp + 0x10) = ebx;

loc_000DB5D5: ;
    eax = ZX16(MEM16(esi + 0x12));
    eax = eax - 2;
    if ((int32_t)ebx <= (int32_t)eax) goto loc_000DB5EA; /* jle: less or equal (signed <=) */

    ebx = eax;
    MEM32(esp + 0x10) = 0x3F800000;

loc_000DB5EA: ;
    ecx = ZX16(MEM16(esi + 0x14));
    edx = MEM32(esi + 0x2C);
    eax = ebp;
    eax = (uint32_t)((int32_t)eax * (int32_t)ebx);
    eax = eax + edi;
    esi = ecx;
    esi = (uint32_t)((int32_t)esi * (int32_t)eax);
    esi = esi + edx;
    MEM32(esp + 0x18) = eax;
    if (TEST_Z(((uint32_t)(MEM8(esi)) & 0xFFu), ((uint32_t)(8) & 0xFFu))) goto loc_000DB6AA; /* je: equal / zero */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    fp_push(MEMF(0x251F00)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DB667; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    eax++;
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = (uint32_t)(int32_t)SMEM16(eax + edx + 2);
    ebx++;
    ebx = (uint32_t)((int32_t)ebx * (int32_t)ebp);
    MEM32(esp + 0x18) = eax;
    eax = (uint32_t)(int32_t)SMEM16(esi + 2);
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    MEM32(esp + 0x18) = eax;
    eax = ebx + edi + 1;
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    ecx = (uint32_t)(int32_t)SMEM16(eax + edx + 2);
    MEM32(esp + 0x18) = ecx;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    goto loc_000DB74B;

loc_000DB667: ;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    ebx++;
    ebx = (uint32_t)((int32_t)ebx * (int32_t)ebp);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    eax = ebx + edi;
    edi = eax;
    edi = (uint32_t)((int32_t)edi * (int32_t)ecx);
    edi = (uint32_t)(int32_t)SMEM16(edi + edx + 2);
    eax++;
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    edx = (uint32_t)(int32_t)SMEM16(eax + edx + 2);
    eax = (uint32_t)(int32_t)SMEM16(esi + 2);
    MEM32(esp + 0x18) = edi;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    MEM32(esp + 0x18) = edx;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    MEM32(esp + 0x18) = eax;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    goto loc_000DB74B;

loc_000DB6AA: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DB6FA; /* jne: not equal / not zero */

    eax = (uint32_t)(int32_t)SMEM16(esi + 2);
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(esp + 0x18);
    eax++;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    eax = (uint32_t)(int32_t)SMEM16(eax + edx + 2);
    ebx++;
    ebx = (uint32_t)((int32_t)ebx * (int32_t)ebp);
    ebx = ebx + edi;
    ebx = (uint32_t)((int32_t)ebx * (int32_t)ecx);
    ecx = (uint32_t)(int32_t)SMEM16(ebx + edx + 2);
    MEM32(esp + 0x1C) = eax;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    MEM32(esp + 0x1C) = ecx;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    goto loc_000DB74B;

loc_000DB6FA: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    ebx++;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    ebx = (uint32_t)((int32_t)ebx * (int32_t)ebp);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = ebx + edi;
    edi = eax + 1;
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    eax = (uint32_t)(int32_t)SMEM16(eax + edx + 2);
    edi = (uint32_t)((int32_t)edi * (int32_t)ecx);
    edi = (uint32_t)(int32_t)SMEM16(edi + edx + 2);
    MEM32(esp + 0x1C) = edi;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(esp + 0x18);
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    eax++;
    eax = (uint32_t)((int32_t)eax * (int32_t)ecx);
    ecx = (uint32_t)(int32_t)SMEM16(eax + edx + 2);
    MEM32(esp + 0x1C) = ecx;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */

loc_000DB74B: ;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DB788; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - g_fp_stack[(g_fp_top + 2) & 7]); /* fsub st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x14)); /* fdiv dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */

loc_000DB788: ;
    eax = MEM32(esi + 0xC);
    fp_pop(); /* fstp st(0) */
    ecx = MEM32(esp + 0x24);
    edx = SX8(LO8(eax));
    MEM32(esp + 0x1C) = edx;
    edx = eax;
    edx = edx >> 8;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    edx = SX8(LO8(edx));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206A80)); /* fmul dword ptr [0x206a80] */
    MEM32(esp + 0x24) = edx;
    eax = eax >> 0x10;
    eax = SX8(LO8(eax));
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    MEM32(esp + 0x24) = eax;
    POP32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206A80)); /* fmul dword ptr [0x206a80] */
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    MEMF(ecx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206A80)); /* fmul dword ptr [0x206a80] */
    MEMF(ecx + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206A7C)); /* fmul dword ptr [0x206a7c] */
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x000DB560); return; } /* ret 4 */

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
/* 0x000DB320  FindIntersection__9CRendererFRC7CVectorRC7CVectorPi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DB320(void)
{
    avpe_verify_enter(0x000DB320);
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

    eax = MEM32(0x2CC2A0);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (eax == 0) goto loc_000DB35F; /* je: equal / zero */

    edi = 0x2CC2A0;

loc_000DB335: ;
    eax = MEM32(eax);
    ecx = MEM32(esp + 0x14);
    esi = eax + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    eax = ebp;
    PUSH32(esp, 0x000DB346u); RECOMP_ICALL_SAFE(0x00126530u, _icall_esp); /* FindIntersection__FP15BackgroundBatchRC7CVectorRC7CVectorPi */ /* manual call 0x00126530 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000DB365; /* je: equal / zero */

    eax = MEM32(edi + 4);
    fp_pop(); /* fstp st(0) */
    edi = edi + 4;
    if (eax != 0) goto loc_000DB335; /* jne: not equal / not zero */

loc_000DB35F: ;
    fp_push(MEMF(0x251F04)); /* fld float */

loc_000DB365: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 16; { avpe_verify_exit(0x000DB320); return; } /* ret 12 */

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
/* 0x000DB3F0  sub_000DB3F0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DB3F0(void)
{
    avpe_verify_enter(0x000DB3F0);

    if ((int32_t)eax < 0) goto loc_000DB433; /* jl: less (signed <) */

    edx = MEM32(0x2FFDEC);
    PUSH32(esp, esi);
    if ((int32_t)eax >= (int32_t)MEM32(edx + 0x7C)) goto loc_000DB432; /* jge: greater or equal (signed >=) */

    esi = MEM32(edx + 0x80);
    eax = eax + eax * 2;
    eax = eax << 5;
    eax = eax + esi;
    if (eax == 0) goto loc_000DB432; /* je: equal / zero */

    edx = MEM32(esp + 0xC);
    MEM32(eax + 0x30) = edx;
    edx = MEM32(ecx);
    eax = eax + 0x20;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    edx = MEM32(ecx + 8);
    MEM32(eax + 8) = edx;
    ecx = MEM32(ecx + 0xC);
    MEM32(eax + 0xC) = ecx;

loc_000DB432: ;
    POP32(esp, esi);

loc_000DB433: ;
    esp += 12; { avpe_verify_exit(0x000DB3F0); return; } /* ret 8 */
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
/* 0x000DB4A0  sub_000DB4A0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DB4A0(void)
{
    avpe_verify_enter(0x000DB4A0);

    PUSH32(esp, esi);
    if ((int32_t)eax < 0) goto loc_000DB4C2; /* jl: less (signed <) */

    edx = MEM32(0x2FFDEC);
    if ((int32_t)eax >= (int32_t)MEM32(edx + 0x7C)) goto loc_000DB4C2; /* jge: greater or equal (signed >=) */

    esi = MEM32(edx + 0x80);
    eax = eax + eax * 2;
    eax = eax << 5;
    eax = eax + esi;
    if (eax != 0) goto loc_000DB4C8; /* jne: not equal / not zero */

loc_000DB4C2: ;
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp += 12; { avpe_verify_exit(0x000DB4A0); return; } /* ret 8 */

loc_000DB4C8: ;
    edx = MEM32(eax + 0x30);
    esi = MEM32(esp + 0xC);
    MEM32(esi) = edx;
    eax = eax + 0x20;
    edx = MEM32(eax);
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0xC);
    MEM32(ecx + 0xC) = eax;
    eax = 1;
    POP32(esp, esi);
    esp += 12; { avpe_verify_exit(0x000DB4A0); return; } /* ret 8 */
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
/* 0x000DAE40  sub_000DAE40
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DAE40(void)
{
    avpe_verify_enter(0x000DAE40);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(0x26B410);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    MEM32(ebp) = 0x215CEC;
    if (eax != edi) goto loc_000DAEBE; /* jne: not equal / not zero */

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(0x304E64);
    ebx = 0xFFFFFFFEu;
    if (esi == edi) goto loc_000DAE8E; /* je: equal / zero */

loc_000DAE70: ;
    MEM32(esi + 0x44) = MEM32(esi + 0x44) & ebx;
    ecx = MEM32(esi + 0x1C);
    if (ecx == edi) goto loc_000DAE80; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000DAE80u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DAE7Du); } /* indirect call */
    }

loc_000DAE80: ;
    eax = MEM32(esi + 4);
    MEM32(esi) = edi;
    MEM32(esi + 4) = edi;
    esi = eax;
    if (eax != edi) goto loc_000DAE70; /* jne: not equal / not zero */

loc_000DAE8E: ;
    esi = MEM32(0x304DF4);
    if (esi == edi) goto loc_000DAEB6; /* je: equal / zero */

loc_000DAE98: ;
    MEM32(esi + 0x44) = MEM32(esi + 0x44) & ebx;
    ecx = MEM32(esi + 0x1C);
    if (ecx == edi) goto loc_000DAEA8; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000DAEA8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000DAEA5u); } /* indirect call */
    }

loc_000DAEA8: ;
    eax = MEM32(esi + 4);
    MEM32(esi) = edi;
    MEM32(esi + 4) = edi;
    esi = eax;
    if (eax != edi) goto loc_000DAE98; /* jne: not equal / not zero */

loc_000DAEB6: ;
    POP32(esp, esi);
    MEM32(0x2F6880) = edi;
    POP32(esp, ebx);

loc_000DAEBE: ;
    POP32(esp, edi);
    MEM32(ebp) = 0x250D54;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000DAE40); return; } /* ret 4 */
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
/* 0x000DB3A0  sub_000DB3A0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DB3A0(void)
{
    avpe_verify_enter(0x000DB3A0);

    if ((int32_t)eax < 0) goto loc_000DB3E3; /* jl: less (signed <) */

    edx = MEM32(0x2FFDEC);
    PUSH32(esp, esi);
    if ((int32_t)eax >= (int32_t)MEM32(edx + 0x7C)) goto loc_000DB3E2; /* jge: greater or equal (signed >=) */

    esi = MEM32(edx + 0x80);
    eax = eax + eax * 2;
    eax = eax << 5;
    eax = eax + esi;
    if (eax == 0) goto loc_000DB3E2; /* je: equal / zero */

    edx = MEM32(esp + 0xC);
    MEM32(eax + 0x50) = edx;
    edx = MEM32(ecx);
    eax = eax + 0x40;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    edx = MEM32(ecx + 8);
    MEM32(eax + 8) = edx;
    ecx = MEM32(ecx + 0xC);
    MEM32(eax + 0xC) = ecx;

loc_000DB3E2: ;
    POP32(esp, esi);

loc_000DB3E3: ;
    esp += 12; { avpe_verify_exit(0x000DB3A0); return; } /* ret 8 */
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
/* 0x000DB440  sub_000DB440
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DB440(void)
{
    avpe_verify_enter(0x000DB440);

    PUSH32(esp, esi);
    if ((int32_t)eax < 0) goto loc_000DB462; /* jl: less (signed <) */

    edx = MEM32(0x2FFDEC);
    if ((int32_t)eax >= (int32_t)MEM32(edx + 0x7C)) goto loc_000DB462; /* jge: greater or equal (signed >=) */

    esi = MEM32(edx + 0x80);
    eax = eax + eax * 2;
    eax = eax << 5;
    eax = eax + esi;
    if (eax != 0) goto loc_000DB468; /* jne: not equal / not zero */

loc_000DB462: ;
    eax = 0; /* xor self */
    POP32(esp, esi);
    esp += 12; { avpe_verify_exit(0x000DB440); return; } /* ret 8 */

loc_000DB468: ;
    edx = MEM32(eax + 0x50);
    esi = MEM32(esp + 0xC);
    MEM32(esi) = edx;
    eax = eax + 0x40;
    edx = MEM32(eax);
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(eax + 8);
    MEM32(ecx + 8) = edx;
    eax = MEM32(eax + 0xC);
    MEM32(ecx + 0xC) = eax;
    eax = 1;
    POP32(esp, esi);
    esp += 12; { avpe_verify_exit(0x000DB440); return; } /* ret 8 */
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

/* 0x000DAD40  CRenderer::Create (generated: tools/classgen.py) */
void sub_000DAD40(void)
{
    avpe_verify_enter(0x000DAD40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x5C, classgen::CallConstructor{0x000DADB0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000DAD40, r);
    ret(r, 12);
    avpe_verify_exit(0x000DAD40);
}

/* 0x000DAD90  CRenderer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000DAD90(void)
{
    avpe_verify_enter(0x000DAD90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00304ECC}, 0x00014250), 4);
    avpe_verify_exit(0x000DAD90);
}

/* 0x000DADB0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DADB0(void)
{
    avpe_verify_enter(0x000DADB0);
    uint32_t self = reg(ECX);
    double fDADB0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (fDADB0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t vDADCB = m32(self + 0x28);
    if (vDADCB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x215CEC;   /* CRenderer vtable */
    if (!g_ClassTableBuild()) {
        m32(0x2F6880) = self;
        m32(self + 0x38) = 0;
        m32(self + 0x40) = 0;
        mf(self + 0x44) = (float)((double)mf(0x2F689C) + (double)mf(0x251F00));
        m32(self + 0x48) = 0x3F800000;
        m32(self + 0x50) = 1;
        m32(self + 0x54) = 1;
        m32(self + 0x58) = 1;
        m32(self + 0x3C) = 0xFFFFFFFF;
        m8(self + 0x34) = 0;
    }
    ret(self, 0);
    avpe_verify_exit(0x000DADB0);
}

/* 0x000DAE30  CRenderer::~CRenderer(): the same code as its twins in notes/twins.md row S25 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000DAE30(void)
{
    avpe_verify_enter(0x000DAE30);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000DAE39, 0x000DAE40, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000DAE30);
}

/* 0x000DAF90  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DAF90(void)
{
    avpe_verify_enter(0x000DAF90);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t in_esi = reg(ESI);
    uint32_t in_edi = reg(EDI);
    uint32_t in_ebp = reg(EBP);
    uint32_t result = 0;
    uint32_t vDAFA8 = 0;
    uint32_t vDAFAB = 0;
    uint32_t vDAFB1 = 0;
    uint32_t vDAFD3 = 0;
    uint32_t vDB003 = 0;
    uint32_t rDB00A = 0;
    uint32_t vDB014 = 0;
    uint32_t vDB027 = 0;
    uint32_t vDB03E = 0;
    uint32_t rDB044 = 0;
    m32(sp - 0x4) = in_ebp;
    m32(sp - 0x8) = in_edi;
    m32(in_eax + 0x58) = m32(sp + 0x4);
    m8(in_eax + 0x34) = 0;
    if (self) {
        vDAFA8 = m32(in_eax + 0x40);
        vDAFAB = m32(0x2FFDEC);
        m32(sp - 0xC) = in_esi;
        vDAFB1 = m16(self + 0x30);
        m32(vDAFAB + 0x78) = vDAFA8;
        { GuestFrame pushed(12); gcall_at(0x000DAFBE, 0x0012DD00, 4, {vDAFAB}, regs().set(EDI, self)); }
        if (((uint32_t)((uint32_t)(int32_t)(int16_t)vDAFB1) & 0x1F) < 8) {
            m32(0x2F7E14) = ((uint32_t)((uint32_t)(int32_t)(int16_t)vDAFB1) & 0xFFFFFFE0);
            vDAFD3 = m32(0x2F7E10);
            m32(0x2F7E18) = (uint32_t)(int32_t)(int16_t)vDAFB1;
            if (((uint32_t)((uint32_t)(int32_t)(int16_t)vDAFB1) & 0x1F) != vDAFD3) {
                m32(0x2F7E00) = 0;
                m32(0x2F7E10) = ((uint32_t)((uint32_t)(int32_t)(int16_t)vDAFB1) & 0x1F);
            }
        }
        { GuestFrame pushed(12); gcall_at(0x000DAFFD, 0x0012E090, 0, {}, regs().set(EAX, (uint32_t)(int32_t)(int16_t)vDAFB1).set(EDX, m32(0x2FFDEC)).set(EDI, self)); }
        { GuestFrame pushed(12); gcall_at(0x000DB003, 0x000DAB70, 4, {(uint32_t)(int32_t)(int16_t)vDAFB1}, regs().set(EDI, self)); }
        vDB003 = m32(0x2FFDEC);
        { GuestFrame pushed(12); rDB00A = gcall_at(0x000DB00F, 0x0012E130, 4, {vDB003}, regs().set(EDI, self)); }
        if (!rDB00A) {
            vDB014 = m32(0x2D01B8);
            if (vDB014) {
                m32(0x2D01B8) = 0;
            }
            vDB027 = m32(0x2F64CC);
            if (vDB027) {
                { GuestFrame pushed(8); gcall_at(0x000DB036, 0x0013C890, 4, {vDB027}, regs().set(EDI, self)); }
            }
        }
    }
    uint32_t vDB036 = m32(sp + 0x4);
    if (vDB036) {
        vDB03E = m32(0x2FFDEC);
        { GuestFrame pushed(4); rDB044 = gcall_at(0x000DB049, 0x0012DF90, 4, {vDB03E}); }
    } else {
        result = 0;
    }
    if (vDB036) {
        result = rDB044;
    }
    ret(result, 4);
    avpe_verify_exit(0x000DAF90);
}

/* 0x000DB370  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DB370(void)
{
    avpe_verify_enter(0x000DB370);
    uint32_t in_eax = reg(EAX);
    uint32_t a1 = arg(1);
    uint32_t vDB370 = m32(0x2FFDEC);
    m32(vDB370 + 0x40) = m32(in_eax);
    m32(vDB370 + 0x44) = m32(in_eax + 0x4);
    m32(vDB370 + 0x48) = m32(in_eax + 0x8);
    uint32_t vDB38A = m32(in_eax + 0xC);
    m32(vDB370 + 0x4C) = vDB38A;
    m32(vDB370 + 0x50) = a1;
    ret(vDB38A, 8);
    avpe_verify_exit(0x000DB370);
}

/* 0x0016E740  static initialiser: CRenderer class id = GObject::AddClassId("CRenderer", Create, 0x20800001, ...) */
void sub_0016E740(void)
{
    avpe_verify_enter(0x0016E740);
    m32(0x00304ECC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215D34, "CRenderer"), 0x000DAD40, 0x20800001, 0x002CC28C});
    ret_void(0);
    avpe_verify_exit(0x0016E740);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
