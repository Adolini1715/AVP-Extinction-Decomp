/* AVPE-INDEX BEGIN
 * Turret.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 10, nearest 2, sinit-class 1
 * 13 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000CE200  GTurret::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x000CE250  GTurret::IsDerivedFromClassId(unsigned int)              [verified] [pops 4]
 *   0x000CE270  GTurret::OnReceiveMessage(CMessage *)                    [lifted]  [in: ecx; pops 4]
 *   0x000CE2C0  GTurret::SpecifyEditable(EditableInfo * &)               [verified] [in: eax; pops 4; returns eax]
 *   0x000CE390  GTurret::IsAlly(int)                                     [lifted]  [in: ecx; pops 4]
 *   0x000CE3C0  GTurret::IsWithinTurnCapabilities(HGOBJECT)              [lifted]  [in: esi; pops 4; returns eax]
 *   0x000CE460  GTurret::GetAttackRotation(CVector &)                    [lifted]  [in: ecx; pops 4]
 *   0x000CE500  GTurret::Attack(CWeaponAttackData *)                     [lifted]  [in: ecx; pops 4]
 *   0x000CE530  GTurret::Process()                                       [lifted]  [in: ecx; pops 0]
 *   0x000CE600  sub_000CE600                                             [lifted]  [pops 4]
 *   0x000D69C0  GTurret::VisualRadius()                                  [lifted]  [in: ecx; pops 0]
 *   0x000D69D0  sub_000D69D0                                             [lifted]  [in: eax; pops 12; returns eax]
 *   0x0016CD90  sub_0016CD90                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000CE390  GTurret::IsAlly(int) (ecx; ret 4): asks the unit it is
 * attached to (+0xC, as a GUnit; slot 59, a tail jump); 0 without one. */
void sub_000CE390(void)
{
    avpe_verify_enter(0x000CE390);
    const uint32_t self = reg(ECX);
    const uint32_t u = gcall(RTDynamicCast, 0, {m32(self + 0xC), 0, RTTI_GObject, 0x002821F4, 0}, regs().set(EAX, m32(self + 0xC)));
    if (!u) {
        ret(u, 4);
    } else {
        g_edx = m32(u);
        g_ecx = u;
        hand::Tail(m32(g_edx + 0xEC));
    }
    avpe_verify_exit(0x000CE390);
}
} // extern "C"

extern "C" {
/* 0x000CE270  GTurret::OnReceiveMessage(CMessage *) (ecx; ret 4): 0x2F sets
 * the target (msg +0xC) on the turret and its base (+0xC), +0xDC; 0x36
 * passes msg +0x10..+0x18 to the gun (+0x3C, slot 25); the rest go to
 * GAvPObject's (a tail jump). */
void sub_000CE270(void)
{
    avpe_verify_enter(0x000CE270);
    const uint32_t self = reg(ECX), msg = arg(0);
    const uint32_t k = m32(msg);
    if (k == 0x2F) {
        const uint32_t v = m32(msg + 0xC);
        m32(self + 0xDC) = v;
        m32(m32(self + 0xC) + 0xDC) = v;
        ret((v & ~0xFFu) | 1, 4);
    } else if (k == 0x36) {
        uint32_t eax = msg;
        if (const uint32_t g = m32(self + 0x3C)) {
            GuestPush s{g_esi};
            eax = vcall(g, 25, 12, {m32(msg + 0x10), m32(msg + 0x14), m32(msg + 0x18)},
                        regs().set(EAX, m32(msg + 0x10)).set(EDX, m32(g)).set(ESI, m32(msg + 0x14)));
        }
        ret((eax & ~0xFFu) | 1, 4);
    } else {
        g_eax = msg;
        g_edx = k;
        hand::Tail(0x00031400);
    }
    avpe_verify_exit(0x000CE270);
}
} // extern "C"

#include <cmath>
extern "C" {
/* 0x000CE3C0  GTurret::IsWithinTurnCapabilities(HGOBJECT) (esi: the turret;
 * ret 4): whether the object (as the class at 0x27E72C) lies within the
 * turret's turn limit (its weapon +0x310, +0xD4) of the bearing
 * atan2(dx, dy') between their positions. */
void sub_000CE3C0(void)
{
    avpe_verify_enter(0x000CE3C0);
    const uint32_t self = reg(ESI), h = arg(0);
    uint32_t eax;
    {
        GuestFrame f(0x18);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x18 - x; };
        const uint32_t o = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, 0x0027E72C, 0}, regs().set(EAX, GObject_FromHandle(h)));
        eax = o;
        if (o) {
            const uint32_t p = vcall(o, 19, 0, {}, regs().set(EDX, m32(o)));
            m32(E(0xC)) = m32(p);
            m32(E(0x8)) = m32(p + 4);
            m32(E(0x4)) = m32(p + 8);
            const uint32_t q = vcall(self, 19, 0, {}, regs().set(EDX, m32(self)));
            m32(E(0x18)) = m32(q);
            m32(E(0x14)) = m32(q + 4);
            m32(E(0x10)) = m32(q + 8);
            g_ecx = m32(self + 0x310);
            g_edx = m32(q + 4);
            const long double a = x87_fpatan((double)mf(E(0xC)) - mf(E(0x18)), (double)mf(E(0x14)) - mf(E(0x8)));
            const double lim = mf(g_ecx + 0xD4);
            const double aa = std::fabs((double)a);
            eax = hand::Sw(m32(q + 8), aa, lim, 1);
            eax = (eax & ~0xFFu) | (aa > lim ? 0 : 1);
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x000CE3C0);
}
/* 0x000CE460  GTurret::GetAttackRotation(CVector &) (ecx; ret 4): the
 * turret's rotation (slot 20) plus its base's (+0xC) plus the base's aim
 * offsets (slot 52: x, z), each axis wrapped to [0, 2 pi); y 0. */
void sub_000CE460(void)
{
    avpe_verify_enter(0x000CE460);
    const uint32_t self = reg(ECX), out = arg(0);
    uint32_t eax;
    {
        GuestFrame f(8);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 8 - x; };
        GuestPush s{g_ebx, g_esi};
        const uint32_t base = m32(self + 0xC);
        GuestPush s2{g_edi};
        const uint32_t r1 = vcall(self, 20, 0, {}, regs().set(EAX, m32(self)).set(ESI, base));
        const uint32_t r2 = vcall(base, 20, 0, {}, regs().set(EDX, m32(base)).set(ESI, base).set(EDI, r1));
        vcall(base, 52, 8, {E(0x8), E(0x4)}, regs().set(EAX, m32(base)).set(EDX, E(0x8)).set(EBX, r2).set(ESI, base).set(EDI, r1));
        const double tau = mf(0x002070CC);
        double v[2];
        for (int k = 0; k < 2; k++) {
            const uint32_t o = 8 * k;
            fpush((double)mf(r2 + o) + mf(r1 + o) + mf(E(k ? 0x4 : 0x8)));
            fpush(tau);
            eax = gcall(0x00151FB2, 0, {}, regs().set(EBX, r2).set(ESI, k ? out : base).set(EDI, r1));
            v[k] = fpop();
            eax = hand::Sw(eax, v[k], mf(0x00251EF8), 1);
            if (v[k] < mf(0x00251EF8))
                v[k] += tau;
            if (!k) {
                mf(out) = (float)v[0];
                m32(out + 4) = 0;
            }
        }
        mf(out + 8) = (float)v[1];
    }
    ret(eax, 4);
    avpe_verify_exit(0x000CE460);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000CE500  GTurret::Attack(CWeaponAttackData *) (ecx; ret 4):
 * GWeapon::Attack, then the next barrel (+0x314 mod +0x528). */
void sub_000CE500(void)
{
    avpe_verify_enter(0x000CE500);
    const uint32_t self = reg(ECX), data = arg(0);
    uint32_t eax;
    {
        GuestPush s{g_esi};
        eax = gcall_at(0x000CE50D, 0x000C88D0, 4, {data}, regs().set(ECX, self).set(EAX, data).set(ESI, self));   /* esi = ecx before the call */
        const uint32_t n = m32(self + 0x528);
        g_ecx = n;
        if (n) {
            const int32_t v = (int32_t)m32(self + 0x314) + 1;
            eax = (uint32_t)(v / (int32_t)n);
            g_edx = (uint32_t)(v % (int32_t)n);
            m32(self + 0x314) = g_edx;
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x000CE500);
}
} // extern "C"

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* 0x000CE530  GTurret::Process (ecx: this; al: 1 = done for this frame).
 * A turret being destroyed (+0x520) is done. Otherwise its owner (+0xC)
 * as a GWeapon (class at 0x2821F4) and the three per-frame steps (0xCB570,
 * 0xCDED0, 0xCB190); with a live weapon (slot 55 false) the turret takes the
 * weapon's target (+0xDC, else +0x260) into +0xDC, dropped when the weapon
 * has no aura (+0x504) and uses impact set 3 (+0x474) or cannot fire (slot
 * 93); then 0xCE600 and not done. */
void handwritten_000CE530(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000CE530);
    const uint32_t self = reg(ECX), oEsi = g_esi, oEbp = g_ebp, oEdi = g_edi;
    uint32_t eax = g_eax;
    bool done;
    {
        GuestPush s{g_esi};
        g_esi = self;
        eax = (eax & ~0xFFu) | m8(self + 0x520);
        if ((uint8_t)eax) {
            done = true;
        } else {
            GuestPush s2{g_ebp};
            const uint32_t w = gcall_at(0x000CE559, 0x001474DA, 0, {m32(self + 0xC), 0, 0x0027E09C, 0x002821F4, 0});
            g_ebp = w;
            eax = (w & ~0xFFu) | m8(self + 0x520);
            if ((uint8_t)eax) {
                done = true;
            } else {
                {
                    GuestPush s3{g_edi};
                    gcall_at(0x000CE574, 0x000CB570, 0, {}, regs().set(EAX, self));
                    g_edi = self;
                    gcall_at(0x000CE57B, 0x000CDED0, 0, {}, regs().set(EDI, self));
                    eax = gcall_at(0x000CE580, 0x000CB190, 0, {}, regs().set(ESI, self));
                }
                g_edi = oEdi;
                if (!w) {
                    done = true;
                } else {
                    eax = vcall(w, 0xDC / 4, 0, {}, regs().set(EDX, m32(w)));
                    if ((uint8_t)eax) {
                        done = true;
                    } else {
                        uint32_t t = m32(w + 0xDC);
                        if (!t) t = m32(w + 0x260);
                        if (t && m32(self + 0xDC) != t)
                            m32(self + 0xDC) = t;
                        if (!m8(w + 0x504) && m32(w + 0x474) == 3)
                            m32(self + 0xDC) = 0;
                        eax = vcall(w, 0x174 / 4, 0, {}, regs().set(EAX, m32(w)));
                        if (!(uint8_t)eax)
                            m32(self + 0xDC) = 0;
                        eax = gcall_at(0x000CE5F2, 0x000CE600, 4, {self});
                        done = false;
                    }
                }
            }
        }
    }
    g_esi = oEsi; g_ebp = oEbp;
    ret((eax & ~0xFFu) | (done ? 1 : 0), 0);
    avpe_verify_exit(0x000CE530);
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
/* 0x000CE600  sub_000CE600
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000CE600(void)
{
    avpe_verify_enter(0x000CE600);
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

    esp = esp - 0x4C;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x58);
    eax = MEM32(ebp + 0xDC);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (eax == 0) goto loc_000CE9B1; /* je: equal / zero */

    eax = MEM32(ebp + 0xC);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CE630u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    ecx = MEM32(ebp + 0xDC);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    edx = ecx;
    edx = edx >> 0x10;
    PUSH32(esp, 0x27E09C);
    ebx = eax;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x88) = ecx;
    PUSH32(esp, 0x000CE65Fu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x28;
    if (esi == 0) goto loc_000CE99D; /* je: equal / zero */

    eax = MEM32(ebx + 0x18);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x178); PUSH32(esp, 0x000CE67Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CE676u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CE99D; /* je: equal / zero */

    edi = esp + 0x2C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CE68Du); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000CE694u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CE691u); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x2C)); /* fld float */
    ecx = MEM32(eax);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x4C) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x48) = edx;
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000CE6F6; /* jp: parity */

    fp_push(MEMF(esp + 0x30)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000CE6F6; /* jp: parity */

    fp_push(MEMF(esp + 0x34)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000CE6F6; /* jp: parity */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000CE6E2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CE6DFu); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x34) = eax;

loc_000CE6F6: ;
    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000CE6FEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CE6FBu); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x3C) = edx;
    edx = MEM32(ebp);
    ecx = ebp;
    MEM32(esp + 0x40) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x000CE71Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CE717u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x20) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x24) = edx;
    eax = MEM32(eax + 8);
    MEM32(esp + 0x28) = eax;
    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x000CE735u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CE732u); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x38)); /* fsub dword ptr [esp + 0x38] */
    ecx = MEM32(eax);
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    edx = MEM32(eax + 4);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x48)); /* fsub dword ptr [esp + 0x48] */
    eax = MEM32(eax + 8);
    MEM32(esp + 0x50) = ecx;
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEM32(esp + 0x54) = edx;
    MEM32(esp + 0x58) = eax;
    MEMF(esp + 0x60) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x000CE76Au); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* GetPitch__7GPosRotFRC7CVectorPC7CVector */

    MEMF(esp + 0x60) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000CE789; /* jp: parity */

    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */

loc_000CE789: ;
    edx = MEM32(ebx);
    eax = esp + 0x1C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esp + 0x1C;
    PUSH32(esp, ecx);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(edx + 0xD0); PUSH32(esp, 0x000CE79Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CE797u); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    edx = MEM32(esp + 0x60);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000CE7B7u); RECOMP_ICALL_SAFE(0x00017DA0u, _icall_esp); /* tanf */ /* manual call 0x00017DA0 */
    }

    eax = MEM32(ebp);
    MEMF(esp + 0x60) = (float)fp_top(); /* fst */
    fp_top() = fabs(fp_top()); /* fabs */
    ecx = ebp;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(ebx, 0); /* xor self */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x000CE7CBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CE7C8u); } /* indirect call */
    }

    ecx = MEM32(eax + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    PUSH32(esp, 0x000CE7D6u); RECOMP_ICALL_SAFE(0x00017DA0u, _icall_esp); /* tanf */ /* manual call 0x00017DA0 */
    }

    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(ebp + 0x310);
    fp_push(MEMF(esi + 0xD4)); /* fld float */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000CE80B; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CE801u); RECOMP_ICALL_SAFE(0x00079150u, _icall_esp); /* manual call 0x00079150 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xD4)); /* fmul dword ptr [esi + 0xd4] */
    SET_LO8(ebx, 1);
    goto loc_000CE842;

loc_000CE80B: ;
    fp_push(MEMF(0x2F68A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x524)); /* fmul dword ptr [ebp + 0x524] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000CE83A; /* jp: parity */

    eax = MEM32(esp + 0x60);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CE830u); RECOMP_ICALL_SAFE(0x00079150u, _icall_esp); /* manual call 0x00079150 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    goto loc_000CE842;

loc_000CE83A: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x60)); /* fadd dword ptr [esp + 0x60] */

loc_000CE842: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = esp + 0x3C;
    ecx = esp + 0x30;
    eax = ebp;
    PUSH32(esp, 0x000CE857u); RECOMP_ICALL_SAFE(0x000D82C0u, _icall_esp); /* manual call 0x000D82C0 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000CE864u); RECOMP_ICALL_SAFE(0x00017DA0u, _icall_esp); /* tanf */ /* manual call 0x00017DA0 */
    }

    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEMF(esp + 0x60) = (float)fp_top(); /* fst */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0xD8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0xd8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000CE8A9; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x14);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CE89Bu); RECOMP_ICALL_SAFE(0x00079150u, _icall_esp); /* manual call 0x00079150 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0xD8)); /* fmul dword ptr [esi + 0xd8] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x20) - fp_top()); /* fsubr dword ptr [esp + 0x20] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */

loc_000CE8A9: ;
    fp_push(MEMF(0x2F68A0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x524)); /* fmul dword ptr [ebp + 0x524] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000CE8D2; /* jne: not equal / not zero */

    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000CE8D4;

loc_000CE8D2: ;
    fp_pop(); /* fstp st(0) */

loc_000CE8D4: ;
    edx = MEM32(esp + 0x60);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CE8DEu); RECOMP_ICALL_SAFE(0x00079150u, _icall_esp); /* manual call 0x00079150 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    eax = MEM32(ebp);
    ecx = esp + 0x20;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x20) - fp_top()); /* fsubr dword ptr [esp + 0x20] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = ebp;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_target = MEM32(eax + 0x5C); PUSH32(esp, 0x000CE8F7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CE8F4u); } /* indirect call */
    }

    edx = MEM32(ebp + 0x310);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx + 0xDC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edx + 0xdc] */
    esi = MEM32(ebp + 0xC);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000CE983; /* jp: parity */

    fp_push(MEMF(0x2F689C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x52C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x52c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000CEAB1; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0xDC);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    ecx = esi;
    PUSH32(esp, 0x000CE93Au); RECOMP_ABI_CALL(0x00030FE0u, lfn(0x00030FE0u)); /* HasClearShot__10GAvPObjectF8HGOBJECTP7GWeaponP8HGOBJECT */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CEAB1; /* je: equal / zero */

    eax = MEM32(ebp + 0xDC);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x18C); PUSH32(esp, 0x000CE955u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CE94Fu); } /* indirect call */
    }

    eax = MEM32(ebp + 0x310);
    fp_push((double)SMEM32(eax + 0xA8)); /* fild */
    POP32(esp, edi);
    POP32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 0xAC)); /* fmul dword ptr [eax + 0xac] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x98)); /* fadd dword ptr [eax + 0x98] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2F689C)); /* fadd dword ptr [0x2f689c] */
    MEMF(ebp + 0x52C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x4C;
    esp += 8; { avpe_verify_exit(0x000CE600); return; } /* ret 4 */

loc_000CE983: ;
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CEAB1; /* je: equal / zero */

    ecx = MEM32(ebp + 0xDC);
    if (ecx == MEM32(esi + 0xDC)) goto loc_000CEAB1; /* je: equal / zero */

loc_000CE99D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebp + 0xDC) = 0;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x4C;
    esp += 8; { avpe_verify_exit(0x000CE600); return; } /* ret 4 */

loc_000CE9B1: ;
    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x000CE9B9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CE9B6u); } /* indirect call */
    }

    edi = MEM32(eax);
    MEM32(esp + 0x20) = edi;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    ecx = MEM32(eax + 4);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    MEM32(esp + 0x24) = ecx;
    ecx = MEM32(eax + 8);
    MEM32(esp + 0x28) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000CEA04; /* jp: parity */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_000CEA04; /* jp: parity */

    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000CEAB1; /* jnp: not parity */

loc_000CEA04: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000CEA0Cu); RECOMP_ICALL_SAFE(0x00017DA0u, _icall_esp); /* tanf */ /* manual call 0x00017DA0 */
    }

    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x2F68A0)); /* fld float */
    esi = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x524)); /* fmul dword ptr [ebp + 0x524] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = fabs(fp_top()); /* fabs */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000CEA4B; /* jp: parity */

    edx = MEM32(esp + 0x60);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000CEA3Du); RECOMP_ICALL_SAFE(0x00079150u, _icall_esp); /* manual call 0x00079150 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x28)); /* fadd dword ptr [esp + 0x28] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000CEA50;

loc_000CEA4B: ;
    esi = 1;

loc_000CEA50: ;
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CEA58u); RECOMP_ICALL_SAFE(0x00017DA0u, _icall_esp); /* tanf */ /* manual call 0x00017DA0 */
    }

    MEMF(esp + 0x60) = (float)fp_top(); /* fst */
    fp_top() = fabs(fp_top()); /* fabs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000CEA81; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x60);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CEA73u); RECOMP_ICALL_SAFE(0x00079150u, _icall_esp); /* manual call 0x00079150 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x14)); /* fmul dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000CEA82;

loc_000CEA81: ;
    esi++;

loc_000CEA82: ;
    if (esi != 2) goto loc_000CEAA4; /* jne: not equal / not zero */

    ecx = MEM32(0x206A88);
    edx = MEM32(0x206A8C);
    eax = MEM32(0x206A90);
    MEM32(esp + 0x20) = ecx;
    MEM32(esp + 0x24) = edx;
    MEM32(esp + 0x28) = eax;

loc_000CEAA4: ;
    edx = MEM32(ebp);
    eax = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0x5C); PUSH32(esp, 0x000CEAB1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CEAAEu); } /* indirect call */
    }

loc_000CEAB1: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x4C;
    esp += 8; { avpe_verify_exit(0x000CE600); return; } /* ret 4 */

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
/* 0x000D69D0  sub_000D69D0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D69D0(void)
{
    avpe_verify_enter(0x000D69D0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000D6A04; /* jne: not equal / not zero */

    eax = 1;
    esp += 16; { avpe_verify_exit(0x000D69D0); return; } /* ret 12 */

loc_000D6A04: ;
    eax = 0; /* xor self */
    esp += 16; { avpe_verify_exit(0x000D69D0); return; } /* ret 12 */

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
/* 0x000CE530  Process__7GTurretFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000CE530(void)
{
    avpe_verify_enter(0x000CE530);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, esi);
    esi = ecx;
    SET_LO8(eax, MEM8(esi + 0x520));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000CE541; /* je: equal / zero */

    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000CE530); return; } /* ret */

loc_000CE541: ;
    eax = MEM32(esi + 0xC);
    PUSH32(esp, ebp);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000CE559u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    ebp = eax;
    SET_LO8(eax, MEM8(esi + 0x520));
    esp = esp + 0x14;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000CE5F7; /* jne: not equal / not zero */

    PUSH32(esp, edi);
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CE574u); RECOMP_ICALL_SAFE(0x000CB570u, _icall_esp); /* manual call 0x000CB570 */
    }

    edi = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CE57Bu); RECOMP_ICALL_SAFE(0x000CDED0u, _icall_esp); /* manual call 0x000CDED0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000CE580u); RECOMP_ICALL_SAFE(0x000CB190u, _icall_esp); /* manual call 0x000CB190 */
    }

    POP32(esp, edi);
    if (ebp == 0) goto loc_000CE5F7; /* je: equal / zero */

    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xDC); PUSH32(esp, 0x000CE590u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CE58Au); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000CE5F7; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0xDC);
    if (eax != 0) goto loc_000CE5A8; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x260);
    if (eax == 0) goto loc_000CE5B6; /* je: equal / zero */

loc_000CE5A8: ;
    if (MEM32(esi + 0xDC) == eax) goto loc_000CE5B6; /* je: equal / zero */

    MEM32(esi + 0xDC) = eax;

loc_000CE5B6: ;
    SET_LO8(eax, MEM8(ebp + 0x504));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000CE5D3; /* jne: not equal / not zero */

    if (MEM32(ebp + 0x474) != 3) goto loc_000CE5D3; /* jne: not equal / not zero */

    MEM32(esi + 0xDC) = 0;

loc_000CE5D3: ;
    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x174); PUSH32(esp, 0x000CE5DEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000CE5D8u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000CE5EC; /* jne: not equal / not zero */

    MEM32(esi + 0xDC) = 0;

loc_000CE5EC: ;
    PUSH32(esp, esi);
    PUSH32(esp, 0x000CE5F2u); RECOMP_ABI_CALL(0x000CE600u, lfn(0x000CE600u)); /* call 0x000CE600 */

    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000CE530); return; } /* ret */

loc_000CE5F7: ;
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x000CE530); return; } /* ret */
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

/* 0x000CE200  GTurret::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000CE200(void)
{
    avpe_verify_enter(0x000CE200);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x530, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000CE228, 0x000C85E0, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x21638C;   /* GTurret vtable */
        m8(mem + 0x358) = 1;
        return mem;
    });
    avpe_probe_note_va(0x000CE200, r);
    ret(r, 12);
    avpe_verify_exit(0x000CE200);
}

/* 0x000CE250  GTurret::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000CE250(void)
{
    avpe_verify_enter(0x000CE250);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00304F8C}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000CE250);
}

/* 0x000CE2C0  GTurret::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000CE2C0[] = {
    {AVPE_STR(0x0021F70C, "TurretTurnRate"), 4, 1, 0x524, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021F700, "BarrelCount"), 4, 1, 0x528, AVPE_STR(0x00216384, "int")},
};
void sub_000CE2C0(void)
{
    avpe_verify_enter(0x000CE2C0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000CE2CE, 0x000C9000, 4, {pp});   /* SpecifyEditable__7GWeaponFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000CE2C0);
    ret(n, 4);
    avpe_verify_exit(0x000CE2C0);
}

/* 0x000D69C0  GTurret::VisualRadius() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D69C0(void)
{
    avpe_verify_enter(0x000D69C0);
    uint32_t self = reg(ECX);
    uint32_t rD69C7 = gcall(m32(m32(m32(self + 0xC)) + 0xC8), 4, {0}, regs().set(ECX, m32(self + 0xC)).set(EAX, m32(m32(self + 0xC))));   /* eax: the vtable, as the original leaves it */
    ret(rD69C7, 0);
    avpe_verify_exit(0x000D69C0);
}

/* 0x0016CD90  static initialiser: GTurret class id = GObject::AddClassId("GTurret", Create, 0x83008000, ...) */
void sub_0016CD90(void)
{
    avpe_verify_enter(0x0016CD90);
    m32(0x00304F8C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021F71C, "GTurret"), 0x000CE200, 0x83008000, 0x002891C8});
    ret_void(0);
    avpe_verify_exit(0x0016CD90);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
