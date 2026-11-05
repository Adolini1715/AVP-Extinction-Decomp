/* AVPE-INDEX BEGIN
 * Physical.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 11, nearest 4, filled-xbox 1, sinit-class 1
 * 17 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00011360  GPhysical::AddHealth(float)                              [lifted]  [in: ecx; pops 4]
 *   0x000113B0  GPhysical::GetHealth()                                   [verified] [in: ecx; pops 0]
 *   0x000D83D0  GPhysical::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x000D8420  GPhysical::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x000D8450  GPhysical::GPhysical()                                   [lifted]  [in: edi; pops 0; returns eax]
 *   0x000D85E0  sub_000D85E0                                             [verified] [in: ecx; pops 4]
 *   0x000D85F0  sub_000D85F0                                             [lifted]  [in: esi; pops 0]
 *   0x000D8AE0  GPhysical::SetRot(const CVector &)                       [lifted]  [in: ecx; pops 4]
 *   0x000D8B60  GPhysical::SetPosRot(const CVector &, const CVector &)   [lifted]  [in: ecx; pops 8]
 *   0x000D8C00  GPhysical::CanCollide()                                  [lifted]  [in: ecx; pops 0]
 *   0x000D8C20  sub_000D8C20                                             [lifted]  [in: eax; pops 0]
 *   0x000D8C40  GPhysical::DisablePlottability()                         [lifted]  [in: esi; pops 0]
 *   0x000D8C70  GPhysical::NotifyCollision(HGOBJECT)                     [lifted]  [in: esi; pops 4; returns eax]
 *   0x000D8CD0  GPhysical::UpdateTarget()                                [lifted]  [in: ecx; pops 0]
 *   0x000D8D40  sub_000D8D40                                             [lifted]  [in: eax,edi,esi; pops 8; returns eax]
 *   0x000D8DF0  sub_000D8DF0                                             [lifted]  [in: eax,ebx; pops 16]
 *   0x0016E560  sub_0016E560                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00011360  GPhysical::AddHealth(float) (ecx; ret 4): health (+0xFC)
 * plus the amount, capped at max (+0x100) less the damage floor (+0x104).
 * The sum is compared unrounded; ecx ends as the cap. */
void handwritten_00011360(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00011360);
    const uint32_t self = reg(ECX);
    const double s = (double)argf(0) + mf(self + 0xFC);
    m32(g_esp + 4) = hand::Fb((float)s);
    uint32_t eax;
    {
        GuestPush f{self};
        const uint32_t cap = hand::Fb((float)((double)mf(self + 0x100) - mf(self + 0x104)));
        m32(g_esp) = cap;
        float c;
        std::memcpy(&c, &cap, 4);
        eax = hand::Sw(g_eax, s, c);
        if (s > c) {
            eax = cap;
            m32(self + 0xFC) = cap;
        } else {
            g_edx = m32(f.saved + 4);
            m32(self + 0xFC) = g_edx;
        }
        g_ecx = cap;
    }
    ret(eax, 4);
    avpe_verify_exit(0x00011360);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D8C70  GPhysical::NotifyCollision(HGOBJECT) (esi; ret 4): this's
 * collision response (slot 41 with the other, 1), then the other's, if it
 * is physical (dynamic cast), with this (and 0); al this's result. */
void handwritten_000D8C70(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000D8C70);
    const uint32_t self = reg(ESI), h = arg(0);
    uint32_t eax;
    uint8_t bl;
    {
        GuestPush s{g_ebx, g_edi};
        eax = vcall(self, 41, 8, {h, 1}, regs().set(EAX, m32(self)).set(EDI, h));
        bl = (uint8_t)eax;
        g_ebx = (g_ebx & ~0xFFu) | bl;
        if (h != 0xFFFFFFFFu) {
            g_ecx = h >> 16;
            const uint32_t o = m32(0x00289E40 + 4 * g_ecx);
            eax = gcall_at(0x000D8CAA, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x0027E744, 0}, regs().set(EBX, g_ebx).set(EDI, h));
            if (eax) {
                const uint32_t me = m32(self + 0x18);
                eax = vcall(eax, 41, 8, {me, 0}, regs().set(EDX, m32(eax)).set(EBX, g_ebx).set(EDI, h));
            }
        }
    }
    ret((eax & ~0xFFu) | bl, 4);
    avpe_verify_exit(0x000D8C70);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D8AE0  GPhysical::SetRot(const CVector &) (ecx; ret 4): sets the
 * rotation (+0x4C); a collidable, placed object (+0x66, slot 40 bit 0)
 * with a collision proxy (+0xEC) re-registers it (slot 1 off before,
 * slot 0 on after unless the position +0x40 is the unset marker). */
void handwritten_000D8AE0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000D8AE0);
    const uint32_t self = reg(ECX), v = arg(0);
    uint32_t eax = (g_eax & ~0xFFu) | m8(self + 0x66);
    {
        GuestPush s{g_ebx, g_esi};
        uint8_t bl = 0;
        if (m8(self + 0x66)) {
            eax = vcall(self, 40, 0, {}, regs().set(EAX, m32(self)).set(ESI, self));
            bl = eax & 1;
            g_ebx = (eax & ~0xFFu) | bl;
            if (bl) {
                const uint32_t p = m32(self + 0xEC);
                g_ecx = p;
                if (p) {
                    eax = (eax & ~0xFFu) | m8(self + 0x64);
                    if (m8(self + 0x64)) {
                        eax = vcall(p, 1, 0, {}, regs().set(EDX, m32(p)).set(ESI, self));
                        m8(self + 0x64) = 0;
                    }
                }
            }
        } else {
            g_ebx &= ~0xFFu;
        }
        g_edx = m32(v);
        m32(self + 0x4C) = g_edx;
        g_edx = m32(v + 4);
        m32(self + 0x50) = g_edx;
        g_ecx = m32(v + 8);
        m32(self + 0x54) = g_ecx;
        const double px = mf(self + 0x40), un = mf(0x00206F8C);
        eax = hand::Sw(self + 0x4C, px, un);
        if (px != un && bl) {
            const uint32_t p = m32(self + 0xEC);
            g_ecx = p;
            if (p) {
                eax = vcall(p, 0, 0, {}, regs().set(EDX, m32(p)).set(ESI, self));
                m8(self + 0x64) = 1;
            }
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x000D8AE0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D8B60  GPhysical::SetPosRot(const CVector &, const CVector &)
 * (ecx; ret 8): as SetRot, setting both the position (+0x40) and the
 * rotation (+0x4C) around the collision proxy re-registration. */
void handwritten_000D8B60(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000D8B60);
    const uint32_t self = reg(ECX), p = arg(0), r = arg(1);
    uint32_t eax = (g_eax & ~0xFFu) | m8(self + 0x66);
    {
        GuestPush s{g_ebx, g_esi};
        uint8_t bl = 0;
        if (m8(self + 0x66)) {
            eax = vcall(self, 40, 0, {}, regs().set(EAX, m32(self)).set(ESI, self));
            bl = eax & 1;
            g_ebx = (eax & ~0xFFu) | bl;
            if (bl) {
                const uint32_t c = m32(self + 0xEC);
                g_ecx = c;
                if (c && m8(self + 0x64)) {
                    vcall(c, 1, 0, {}, regs().set(EDX, m32(c)).set(ESI, self));
                    m8(self + 0x64) = 0;
                }
            }
        } else {
            g_ebx &= ~0xFFu;
        }
        {
            GuestPush d{g_edi};
            for (int k = 0; k < 3; k++) m32(self + 0x40 + 4 * k) = m32(p + 4 * k);
            for (int k = 0; k < 3; k++) m32(self + 0x4C + 4 * k) = m32(r + 4 * k);
            g_ecx = self + 0x4C;
            g_edx = m32(r + 8);
        }
        const double px = mf(p), un = mf(0x00206F8C);
        eax = hand::Sw(p, px, un);
        if (px != un && bl) {
            const uint32_t c = m32(self + 0xEC);
            g_ecx = c;
            if (c) {
                eax = vcall(c, 0, 0, {}, regs().set(EAX, m32(c)).set(ESI, self));
                m8(self + 0x64) = 1;
            }
        }
    }
    ret(eax, 8);
    avpe_verify_exit(0x000D8B60);
}
} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D8C20  (eax: the object) starts its sound once: +0x66 and +0x64 set,
 * the emitter (+0xEC) started through its slot 0 (a tail call). */
void sub_000D8C20(void)
{
    avpe_verify_enter(0x000D8C20);
    const uint32_t o = reg(EAX);
    g_ecx = (g_ecx & ~0xFFu) | m8(o + 0x66);
    if (!m8(o + 0x66)) {
        g_ecx = (g_ecx & ~0xFFu) | 1;
        m8(o + 0x66) = 1;
        m8(o + 0x64) = 1;
        const uint32_t e = m32(o + 0xEC);
        g_eax = e;
        if (e) {
            g_edx = m32(e);
            g_ecx = e;
            hand::Tail(m32(g_edx));
            avpe_verify_exit(0x000D8C20);
            return;
        }
    }
    ret_void(0);
    avpe_verify_exit(0x000D8C20);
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
/* 0x000D8D40  sub_000D8D40
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D8D40(void)
{
    avpe_verify_enter(0x000D8D40);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x18;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x20);
    if (eax != 0) goto loc_000D8D53; /* jne: not equal / not zero */

    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000D8D53u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D8D50u); } /* indirect call */
    }

loc_000D8D53: ;
    edx = MEM32(eax + 4);
    ecx = MEM32(eax);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x14) = edx;
    MEM32(esp + 0x18) = eax;
    if (esi == 0) goto loc_000D8D75; /* je: equal / zero */

    ecx = MEM32(esi);
    edx = MEM32(esi + 4);
    eax = MEM32(esi + 8);
    goto loc_000D8D84;

loc_000D8D75: ;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000D8D7Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D8D79u); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);

loc_000D8D84: ;
    fp_push(MEMF(ebx + 0xD8)); /* fld float */
    MEM32(esp + 4) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xD8)); /* fadd dword ptr [edi + 0xd8] */
    MEM32(esp + 8) = edx;
    MEM32(esp + 0xC) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    POP32(esp, ebx);
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000D8DD9; /* jne: not equal / not zero */

    eax = 1;
    esp = esp + 0x18;
    esp += 12; { avpe_verify_exit(0x000D8D40); return; } /* ret 8 */

loc_000D8DD9: ;
    eax = 0; /* xor self */
    esp = esp + 0x18;
    esp += 12; { avpe_verify_exit(0x000D8D40); return; } /* ret 8 */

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
/* 0x000D8450  __ct__9GPhysicalFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D8450(void)
{
    avpe_verify_enter(0x000D8450);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = edi;
    PUSH32(esp, 0x000D845Au); RECOMP_ICALL_SAFE(0x000D7C60u, _icall_esp); /* manual call 0x000D7C60 */
    }

    esi = edi + 0x70;
    ecx = esi;
    MEM32(edi) = 0x215FC4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D846Au); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    eax = MEM32(0x26B410);
    ebx = 0; /* xor self */
    if (eax != ebx) goto loc_000D85CC; /* jne: not equal / not zero */

    eax = MEM32(edi + 0xF0);
    if (eax == ebx) goto loc_000D848A; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D848Au); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

loc_000D848A: ;
    eax = MEM32(edi + 0xF0);
    MEM32(edi + 0xF4) = eax;
    ecx = edi + 0x40;
    edx = edi + 0x4C;
    MEM32(esi + 8) = ecx;
    MEM32(esi + 0xC) = edx;
    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x10) = ebx;
    ecx = MEM32(esi + 0x1C);
    if (ecx == ebx) goto loc_000D84B6; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x000D84B6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D84B3u); } /* indirect call */
    }

loc_000D84B6: ;
    MEM32(esi + 0x34) = ebx;
    eax = MEM32(edi + 0x18);
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(edi + 0x5C));
    MEM32(edi + 0xB8) = eax;
    ecx = ecx & 0x1F;
    MEM16(edi + 0xA0) = LO16(ecx);
    if (TEST_Z(((uint32_t)(MEM8(esi + 0x44)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000D84DE; /* je: equal / zero */

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D84DEu); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_000D84DE: ;
    if (MEM32(esi + 4) != ebx) goto loc_000D8508; /* jne: not equal / not zero */

    if (MEM32(esi) != ebx) goto loc_000D8508; /* jne: not equal / not zero */

    edx = MEM32(0x304DF4);
    MEM32(esi + 4) = edx;
    if (MEM32(0x304DF4) == ebx) goto loc_000D84FC; /* je: equal / zero */

    eax = edx;
    MEM32(eax) = esi;

loc_000D84FC: ;
    MEM32(esi) = 0x304DF0;
    MEM32(0x304DF4) = esi;

loc_000D8508: ;
    MEM8(edi + 0x65) = 1;
    MEM8(edi + 0x66) = 1;
    MEM32(edi + 0xEC) = ebx;
    ecx = MEM32(edi + 0xD8);
    MEM32(esp + 8) = ecx;
    ecx = MEM32(esi + 0x1C);
    if (ecx == ebx) goto loc_000D8538; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x30); PUSH32(esp, 0x000D852Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D8529u); } /* indirect call */
    }

    if (eax == ebx) goto loc_000D8538; /* je: equal / zero */

    ecx = MEM32(eax + 8);
    ecx = ecx & 0x1F;
    goto loc_000D853A;

loc_000D8538: ;
    ecx = 0; /* xor self */

loc_000D853A: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000D85C6; /* jne: not equal / not zero */

    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000D85C6; /* je: equal / zero */

    fp_push(MEMF(esp + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000D8578; /* jp: parity */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 8);
    PUSH32(esp, 0x000D8568u); RECOMP_ICALL_SAFE_CC(0x00017E50u, _icall_esp); /* manual call 0x00017E50 */
    }

    esp = esp + 4;
    if (eax == ebx) goto loc_000D8594; /* je: equal / zero */

    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D8576u); RECOMP_ICALL_SAFE(0x000DC7A0u, _icall_esp); /* manual call 0x000DC7A0 */
    }

    goto loc_000D8596;

loc_000D8578: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x000D857Fu); RECOMP_ICALL_SAFE_CC(0x00017E50u, _icall_esp); /* manual call 0x00017E50 */
    }

    esp = esp + 4;
    if (eax == ebx) goto loc_000D8594; /* je: equal / zero */

    MEM32(eax) = 0x215A68;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 4) = ebx;
    goto loc_000D8596;

loc_000D8594: ;
    eax = 0; /* xor self */

loc_000D8596: ;
    MEM32(edi + 0xEC) = eax;
    eax = MEM32(edi + 0x18);
    ecx = MEM32(edi + 0xEC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000D85ABu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D85A8u); } /* indirect call */
    }

    if (((MEM8(edi + 0x66) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000D85C6; /* jne: not equal / not zero */

    ecx = MEM32(edi + 0xEC);
    MEM8(edi + 0x66) = 1;
    MEM8(edi + 0x64) = 1;
    if (ecx == ebx) goto loc_000D85C6; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax); PUSH32(esp, 0x000D85C6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D85C4u); } /* indirect call */
    }

loc_000D85C6: ;
    MEM8(edi + 0xF8) = LO8(ebx);

loc_000D85CC: ;
    POP32(esp, esi);
    eax = edi;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000D8450); return; } /* ret */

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
/* 0x000D8C00  CanCollide__9GPhysicalFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D8C00(void)
{
    avpe_verify_enter(0x000D8C00);

    SET_LO8(eax, MEM8(ecx + 0x65));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D8C19; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xA0); PUSH32(esp, 0x000D8C0Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D8C09u); } /* indirect call */
    }

    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(0x12) & 0xFFu))) goto loc_000D8C19; /* je: equal / zero */

    eax = 1;
    esp += 4; { avpe_verify_exit(0x000D8C00); return; } /* ret */

loc_000D8C19: ;
    eax = 0; /* xor self */
    esp += 4; { avpe_verify_exit(0x000D8C00); return; } /* ret */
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
/* 0x000D8DF0  sub_000D8DF0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D8DF0(void)
{
    avpe_verify_enter(0x000D8DF0);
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

    esp = esp - 0x1C;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x30);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (eax == 0) goto loc_000D8E14; /* je: equal / zero */

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x20) = edx;
    MEM32(esp + 0x24) = eax;
    goto loc_000D8E21;

loc_000D8E14: ;
    esi = MEM32(esp + 0x2C);
    edi = esp + 0x1C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D8E21u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

loc_000D8E21: ;
    if (ebx == 0) goto loc_000D8E3B; /* je: equal / zero */

    ecx = MEM32(ebx);
    edx = MEM32(ebx + 4);
    eax = MEM32(ebx + 8);
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 0x14) = edx;
    MEM32(esp + 0x18) = eax;
    goto loc_000D8E46;

loc_000D8E3B: ;
    edi = esp + 0x10;
    esi = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D8E46u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

loc_000D8E46: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    MEMF(esp + 0x2C) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x20)); /* fsub dword ptr [esp + 0x20] */
    MEMF(esp + 0xC) = (float)fp_top(); /* fst */
    fp_top() = -fp_top(); /* fchs */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 0x38) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x000D8E71u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    MEMF(esp + 0x38) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000D8E90; /* jp: parity */

    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_000D8E90: ;
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x000D8E9Fu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    MEMF(esp + 0x38) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000D8EBE; /* jp: parity */

    fp_push(MEMF(0x2070CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x38)); /* fadd dword ptr [esp + 0x38] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_000D8EBE: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_push(MEMF(ebp + 0xD8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    g_fp_stack[(g_fp_top + 3) & 7] = fp_top(); fp_pop(); /* fstp st(3) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] / fp_top()); fp_pop(); /* fdivp st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x206ABC)); /* fmul dword ptr [0x206abc] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x2C)); /* fsub dword ptr [esp + 0x2c] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x000D8F01u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000D8F17; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_000D8F17: ;
    ecx = MEM32(esp + 0x24);
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x000D8F30u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000D8F4F; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    edx = MEM32(esp + 0x28);
    MEMF(edx) = (float)fp_top(); fp_pop(); /* fstp */
    esp = esp + 0x1C;
    esp += 20; { avpe_verify_exit(0x000D8DF0); return; } /* ret 16 */

loc_000D8F4F: ;
    eax = MEM32(esp + 0x28);
    MEMF(eax) = (float)fp_top(); fp_pop(); /* fstp */
    esp = esp + 0x1C;
    esp += 20; { avpe_verify_exit(0x000D8DF0); return; } /* ret 16 */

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
/* 0x00011360  AddHealth__9GPhysicalFf
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00011360(void)
{
    avpe_verify_enter(0x00011360);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    fp_push(MEMF(ecx + 0x100)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x104)); /* fsub dword ptr [ecx + 0x104] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0xFC)); /* fadd dword ptr [ecx + 0xfc] */
    MEMF(esp + 8) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0001139A; /* jne: not equal / not zero */

    eax = esp;
    eax = MEM32(eax);
    MEM32(ecx + 0xFC) = eax;
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00011360); return; } /* ret 4 */

loc_0001139A: ;
    eax = esp + 8;
    edx = MEM32(eax);
    MEM32(ecx + 0xFC) = edx;
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00011360); return; } /* ret 4 */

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
/* 0x000D8AE0  SetRot__9GPhysicalFRC7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D8AE0(void)
{
    avpe_verify_enter(0x000D8AE0);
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
    SET_LO8(eax, MEM8(esi + 0x66));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000D8AEF; /* jne: not equal / not zero */

    SET_LO8(ebx, 0); /* xor self */
    goto loc_000D8B1A;

loc_000D8AEF: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xA0); PUSH32(esp, 0x000D8AF9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D8AF3u); } /* indirect call */
    }

    ebx = eax;
    SET_LO8(ebx, LO8(ebx) & 1);
    if ((((uint32_t)(LO8(ebx)) & 0xFFu) == 0)) goto loc_000D8B1A; /* je: equal / zero */

    ecx = MEM32(esi + 0xEC);
    if (ecx == 0) goto loc_000D8B1A; /* je: equal / zero */

    SET_LO8(eax, MEM8(esi + 0x64));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D8B1A; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 4); PUSH32(esp, 0x000D8B16u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D8B13u); } /* indirect call */
    }

    MEM8(esi + 0x64) = 0;

loc_000D8B1A: ;
    ecx = MEM32(esp + 0xC);
    fp_push(MEMF(esi + 0x40)); /* fld float */
    edx = MEM32(ecx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206F8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206f8c] */
    eax = esi + 0x4C;
    MEM32(eax) = edx;
    edx = MEM32(ecx + 4);
    MEM32(eax + 4) = edx;
    ecx = MEM32(ecx + 8);
    MEM32(eax + 8) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000D8B57; /* jnp: not parity */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D8B57; /* je: equal / zero */

    ecx = MEM32(esi + 0xEC);
    if (ecx == 0) goto loc_000D8B57; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x000D8B53u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D8B51u); } /* indirect call */
    }

    MEM8(esi + 0x64) = 1;

loc_000D8B57: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000D8AE0); return; } /* ret 4 */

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
/* 0x000D8B60  SetPosRot__9GPhysicalFRC7CVectorRC7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D8B60(void)
{
    avpe_verify_enter(0x000D8B60);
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
    SET_LO8(eax, MEM8(esi + 0x66));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000D8B6F; /* jne: not equal / not zero */

    SET_LO8(ebx, 0); /* xor self */
    goto loc_000D8B9A;

loc_000D8B6F: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xA0); PUSH32(esp, 0x000D8B79u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D8B73u); } /* indirect call */
    }

    ebx = eax;
    SET_LO8(ebx, LO8(ebx) & 1);
    if ((((uint32_t)(LO8(ebx)) & 0xFFu) == 0)) goto loc_000D8B9A; /* je: equal / zero */

    ecx = MEM32(esi + 0xEC);
    if (ecx == 0) goto loc_000D8B9A; /* je: equal / zero */

    SET_LO8(eax, MEM8(esi + 0x64));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D8B9A; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 4); PUSH32(esp, 0x000D8B96u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D8B93u); } /* indirect call */
    }

    MEM8(esi + 0x64) = 0;

loc_000D8B9A: ;
    eax = MEM32(esp + 0xC);
    PUSH32(esp, edi);
    edx = eax;
    edi = MEM32(edx);
    ecx = esi + 0x40;
    MEM32(ecx) = edi;
    edi = MEM32(edx + 4);
    MEM32(ecx + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;
    edx = MEM32(esp + 0x14);
    edi = MEM32(edx);
    ecx = esi + 0x4C;
    MEM32(ecx) = edi;
    edi = MEM32(edx + 4);
    MEM32(ecx + 4) = edi;
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;
    fp_push(MEMF(eax)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206F8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206f8c] */
    POP32(esp, edi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000D8BF1; /* jnp: not parity */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D8BF1; /* je: equal / zero */

    ecx = MEM32(esi + 0xEC);
    if (ecx == 0) goto loc_000D8BF1; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax); PUSH32(esp, 0x000D8BEDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D8BEBu); } /* indirect call */
    }

    MEM8(esi + 0x64) = 1;

loc_000D8BF1: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x000D8B60); return; } /* ret 8 */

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
/* 0x000D8C70  NotifyCollision__9GPhysicalF8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D8C70(void)
{
    avpe_verify_enter(0x000D8C70);

    eax = MEM32(esi);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    PUSH32(esp, 1);
    PUSH32(esp, edi);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0xA4); PUSH32(esp, 0x000D8C83u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D8C7Du); } /* indirect call */
    }

    SET_LO8(ebx, LO8(eax));
    if (edi == 0xFFFFFFFFu) goto loc_000D8CC1; /* je: equal / zero */

    ecx = ZX16(MEM16(esp + 0xE));
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27E744);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000D8CAAu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_000D8CC1; /* je: equal / zero */

    ecx = MEM32(esi + 0x18);
    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0xA4); PUSH32(esp, 0x000D8CC1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D8CBBu); } /* indirect call */
    }

loc_000D8CC1: ;
    POP32(esp, edi);
    SET_LO8(eax, LO8(ebx));
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000D8C70); return; } /* ret 4 */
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

/* 0x000113B0  GPhysical::GetHealth() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000113B0(void)
{
    avpe_verify_enter(0x000113B0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    g_eax = in_eax;
    ret_st0((double)mf(self + 0xFC), 0);
    avpe_verify_exit(0x000113B0);
}

/* 0x000D83D0  GPhysical::Create (generated: tools/classgen.py) */
void sub_000D83D0(void)
{
    avpe_verify_enter(0x000D83D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x10C, classgen::CallConstructor{0x000D8450, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000D83D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D83D0);
}

/* 0x000D8420  GPhysical::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D8420(void)
{
    avpe_verify_enter(0x000D8420);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000D8420);
}

/* 0x000D85E0  the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000D85E0(void)
{
    avpe_verify_enter(0x000D85E0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000D85E8, 0x000D85F0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000D85E0);
}

/* 0x000D85F0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D85F0(void)
{
    avpe_verify_enter(0x000D85F0);
    uint32_t in_esi = reg(ESI);
    uint32_t vD85FF = 0;
    uint32_t vD8609 = 0;
    uint32_t vD8615 = 0;
    uint32_t vD861B = 0;
    uint32_t vD8622 = 0;
    uint32_t vD8625 = 0;
    uint32_t vD862F = 0;
    uint32_t vD8642 = 0;
    uint32_t vD864C = 0;
    uint32_t vD864F = 0;
    uint32_t vD8659 = 0;
    m32(in_esi) = 0x215FC4;
    if (!g_ClassTableBuild()) {
        vD85FF = m32(in_esi + 0xEC);
        if (vD85FF) {
            vD8609 = m8(in_esi + 0x64);
            if (vD8609) {
                gcall(m32(m32(vD85FF) + 0x4), 0, {}, regs().set(ECX, vD85FF));
            }
            vD8615 = m32(in_esi + 0xEC);
            vD861B = m32(vD8615 + 0x4);
            if (vD861B) {
                vD8622 = m32(vD861B - 0x4);
                vD8625 = m32(vD8622 + 0x8);
                m32(vD8622 + 0x8) = 0;
                vD862F = m32(vD8625);
                if (vD862F > vD8622) {
                    m32(vD8625) = vD8622;
                }
                m32(m32(in_esi + 0xEC) + 0x4) = 0;
            }
            vD8642 = m32(in_esi + 0xEC);
            if (vD8642) {
                vD864C = m32(vD8642 - 0x4);
                vD864F = m32(vD864C + 0x8);
                m32(vD864C + 0x8) = 0;
                vD8659 = m32(vD864F);
                if (vD8659 > vD864C) {
                    m32(vD864F) = vD864C;
                }
            }
        }
    }
    uint32_t rD8662 = gcall_at(0x000D8667, 0x000DA940, 0, {}, regs().set(ECX, in_esi + 0x70));   /* CRender::~CRender() */
    m32(in_esi) = 0x250D54;
    ret(rD8662, 0);
    avpe_verify_exit(0x000D85F0);
}

/* 0x000D8C40  GPhysical::DisablePlottability() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D8C40(void)
{
    avpe_verify_enter(0x000D8C40);
    uint32_t in_eax = reg(EAX);
    uint32_t in_esi = reg(ESI);
    uint32_t result = 0;
    uint32_t vD8C47 = 0;
    uint32_t vD8C52 = 0;
    uint32_t rD8C5E = 0;
    uint32_t vD8C40 = m8(in_esi + 0x66);
    if (vD8C40) {
        vD8C47 = m8(in_esi + 0x64);
        m8(in_esi + 0x66) = 0;
        if (vD8C47) {
            vD8C52 = m32(in_esi + 0xEC);
            if (vD8C52) {
                rD8C5E = gcall(m32(m32(vD8C52) + 0x4), 0, {}, regs().set(ECX, vD8C52));
            }
            m8(in_esi + 0x64) = 0;
        }
    } else {
        result = (((uint32_t)in_eax & 0xFFFFFF00) | (uint8_t)0);
    }
    if (vD8C40 && !vD8C47) {
        result = (((uint32_t)(((uint32_t)in_eax & 0xFFFFFF00) | (uint8_t)vD8C40) & 0xFFFFFF00) | (uint8_t)0);
    }
    if (vD8C40 && vD8C47 && !vD8C52) {
        result = (((uint32_t)(((uint32_t)in_eax & 0xFFFFFF00) | (uint8_t)vD8C40) & 0xFFFFFF00) | (uint8_t)vD8C47);
    }
    if (vD8C40 && vD8C47 && vD8C52) {
        result = rD8C5E;
    }
    ret(result, 0);
    avpe_verify_exit(0x000D8C40);
}

/* 0x000D8CD0  GPhysical::UpdateTarget() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D8CD0(void)
{
    avpe_verify_enter(0x000D8CD0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t rD8CF9 = 0;
    uint32_t rD8D09 = 0;
    uint32_t vD8D1C = 0;
    { GuestFrame pushed(8); rD8CF9 = gcall_at(0x000D8CFE, 0x001474DA, 0, {m32(((uint32_t)((uint32_t)m32(self + 0xDC) >> 0x10) * 4) + 0x289E40), 0, 0x27E09C, 0x27E72C, 0}, regs().set(ESI, self)); }
    if (rD8CF9) {
        { GuestFrame pushed(8); rD8D09 = gcall(m32(m32(rD8CF9) + 0x4C), 0, {}, regs().set(ECX, rD8CF9).set(ESI, self)); }
        m32(self + 0xE0) = m32(rD8D09);
        m32(self + 0xE4) = m32(rD8D09 + 0x4);
        vD8D1C = m32(rD8D09 + 0x8);
        m32(self + 0xE8) = vD8D1C;
    } else {
        m32(self + 0xDC) = 0;
        result = 0;
    }
    if (rD8CF9) {
        result = vD8D1C;
    }
    ret(result, 0);
    avpe_verify_exit(0x000D8CD0);
}

/* 0x0016E560  static initialiser: GPhysical class id = GObject::AddClassId("GPhysical", Create, 0x408000, ...) */
void sub_0016E560(void)
{
    avpe_verify_enter(0x0016E560);
    m32(0x00304F10) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002161B4, "GPhysical"), 0x000D83D0, 0x408000, 0x002C9E74});
    ret_void(0);
    avpe_verify_exit(0x0016E560);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
