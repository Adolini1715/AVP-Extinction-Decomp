/* AVPE-INDEX BEGIN
 * DiscBullet.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 13, sinit-class 1
 * 14 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0008B0B0  GDiscBullet::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x0008B100  GDiscBullet::~GDiscBullet()                              [lifted]  [in: ecx; pops 4]
 *   0x0008B150  GDiscBullet::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x0008B1A0  GDiscBullet::Relaunch(bool)                              [lifted]  [in: ecx; pops 4]
 *   0x0008B210  GDiscBullet::Expire()                                    [lifted]  [in: ecx; pops 0]
 *   0x0008B260  GDiscBullet::OnTargetDead()                              [lifted]  [in: ecx; pops 0]
 *   0x0008B320  GDiscBullet::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x0008B450  GDiscBullet::OnConfigured()                              [lifted]  [in: ecx; pops 0]
 *   0x0008B510  GDiscBullet::OnCollision(HGOBJECT, bool)                 [lifted]  [in: ecx; pops 8]
 *   0x0008B790  GDiscBullet::PointAtTarget()                             [lifted]  [in: ebx; pops 0]
 *   0x0008B840  GDiscBullet::HasClearShot(HGOBJECT)                      [lifted]  [in: ebx; pops 4; returns eax]
 *   0x0008B940  GDiscBullet::GetNextTarget(HGOBJECT)                     [lifted]  [in: eax; pops 8]
 *   0x0008BB90  GDiscBullet::CanTargetBeBuzzsawed(GUnit *)               [lifted]  [in: eax,ecx; pops 0; returns eax]
 *   0x00166A40  sub_00166A40                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0008BB90  GDiscBullet::CanTargetBeBuzzsawed(GUnit *) (eax: the unit,
 * ecx: this) 1 when the unit's owner's type data (+0x310) has a buzzsaw
 * entry (+0x1CC) and this's slot 101 agrees. */
void sub_0008BB90(void)
{
    avpe_verify_enter(0x0008BB90);
    const uint32_t unit = reg(EAX), self = reg(ECX);
    uint32_t r = 0;
    {
        GuestPush s{self};
        const uint32_t h = m32(unit + 0x110);
        m32(g_esp) = h;
        const uint32_t t = m32(m32(0x00289E40 + 4 * (h >> 16)) + 0x310);
        g_edx = m32(t + 0x1CC);
        if (g_edx && (uint8_t)vcall(self, 101, 0, {}, regs().set(EAX, t).set(EDX, m32(self))))
            r = 1;
    }
    ret(r, 0);
    avpe_verify_exit(0x0008BB90);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0008B100  GDiscBullet destructor body (ecx; ret 4): outside the
 * editor tells the thrower (+0x10C) the disc came back; then the base
 * part (0xD85F0). Returns this. */
void sub_0008B100(void)
{
    avpe_verify_enter(0x0008B100);
    const uint32_t self = reg(ECX);
    uint32_t ecx;
    {
        GuestPush s{g_ecx, g_esi, g_edi};
        m32(self) = 0x00230E34;
        if (!m32(0x0026B410)) {
            const uint32_t h = m32(self + 0x10C);
            const uint32_t o = m32(0x00289E40 + 4 * (h >> 16));
            m32(s.saved - 4) = h;
            if (o)
                gcall_at(0x0008B133, 0x00085F40, 0, {}, regs().set(ESI, o).set(EAX, h).set(ECX, h >> 16).set(EDI, self));
        }
        m32(self) = 0x00231124;
        gcall_at(0x0008B140, 0x000D85F0, 0, {}, regs().set(ESI, self).set(EDI, self));
        ecx = m32(s.saved - 4);
    }
    g_ecx = ecx;
    ret(self, 4);
    avpe_verify_exit(0x0008B100);
}
/* 0x0008B210  GDiscBullet::Expire (ecx): stops (slot 53 with 0), drops
 * every attached effect (list +0xBC, next +0x6C; slot 31 with +0x70);
 * then GProjectile::Expire (a tail jump). */
void sub_0008B210(void)
{
    avpe_verify_enter(0x0008B210);
    const uint32_t self = reg(ECX), ebp0 = g_ebp;
    {
        GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
        vcall(self, 53, 4, {0}, regs().set(EAX, m32(self)).set(EBX, self).set(EBP, 0));
        uint32_t c = m32(self + 0xBC);
        const uint32_t e = self + 0x70;
        m32(self + 0xBC) = 0;
        while (c) {
            const uint32_t n = m32(c + 0x6C);
            m32(c + 0x68) = 0;
            m32(c + 0x6C) = 0;
            vcall(c, 31, 4, {e}, regs().set(EDX, m32(c)).set(ESI, n).set(EDI, e).set(EBX, self).set(EBP, 0));
            c = n;
        }
    }
    g_ebp = ebp0;
    g_ecx = self;
    hand::Tail(0x00124470);
    avpe_verify_exit(0x0008B210);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0008B1A0  GDiscBullet::Relaunch(bool) (ecx; ret 4): retargets the
 * thrower (slot 53 with +0x10C), optionally aims, restarts the flight
 * (+0x3C: slot 47, the time window +0xEC/+0xF0, 0x78650) and sets the
 * return time (+0x11C = now + +0x118). */
void sub_0008B1A0(void)
{
    avpe_verify_enter(0x0008B1A0);
    const uint32_t self = reg(ECX), aim = arg(0);
    uint32_t eax;
    {
        GuestPush s{g_ebx, g_esi};
        vcall(self, 53, 4, {m32(self + 0x10C)}, regs().set(EAX, m32(self)).set(EBX, self));
        if (aim & 0xFF)
            gcall_at(0x0008B1C2, 0x0008B790, 0, {}, regs().set(EBX, self));
        const uint32_t f = m32(self + 0x3C);
        vcall(f, 47, 0, {}, regs().set(EDX, m32(f)).set(ESI, f).set(EBX, self));
        const double t = mf(f + 0xF4);
        m32(f + 0xEC) = m32(f + 0xF4);
        m32(f + 0xF0) = hand::Fb((float)(t + mf(f + 0xDC)));
        eax = gcall_at(0x0008B1EE, 0x00078650, 0, {}, regs().set(EAX, f).set(ESI, f).set(EBX, self));
    }
    m32(self + 0x11C) = hand::Fb((float)((double)mf(0x002F689C) + mf(self + 0x118)));
    ret(eax, 4);
    avpe_verify_exit(0x0008B1A0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0008B260  GDiscBullet::OnTargetDead (ecx) when the dead target is the
 * disc's own target (+0xDC == +0x10C) the disc is sent slot 53 with 0;
 * with no target left it does nothing; otherwise the next target is
 * found: none sends slot 48 with 0, one is taken (slot 53), and if the
 * target unit can be buzzsawed and is not already marked it reserves the
 * trilaceration; the owner's (+0x3C) 0x78260 then runs. */
void sub_0008B260(void)
{
    avpe_verify_enter(0x0008B260);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_ecx, g_esi, g_edi};
        const uint32_t local = g_esp + 12;                 /* the pushed ecx */
        const Regs R = regs().set(ESI, self);
        eax = m32(self + 0xDC);
        if (eax == m32(self + 0x10C)) {
            eax = vcall(self, 53, 4, {0}, Regs(R).set(EAX, m32(self)));
        } else if (eax == 0) {
            /* nothing */
        } else {
            gcall_at(0x0008B2A5, 0x0008B940, 8, {local, m32(self + 0xDC)}, Regs(R).set(EAX, self).set(ECX, m32(self + 0xDC)).set(EDX, local));
            eax = m32(local);
            if (eax == 0) {
                eax = vcall(self, 48, 4, {0}, Regs(R).set(EAX, m32(self)).set(ECX, self));
            } else {
                vcall(self, 53, 4, {eax}, Regs(R).set(EDX, m32(self)).set(ECX, self));
                const uint32_t obj = m32(0x00289E40 + 4 * m16(local + 2));
                const uint32_t unit = gcall_at(0x0008B2E6, 0x001474DA, 0, {obj, 0, 0x0027E09C, 0x002821F4, 0}, Regs(R).set(EAX, obj));
                bool ok = (uint8_t)gcall_at(0x0008B2F4, 0x0008BB90, 0, {}, Regs(R).set(EAX, self).set(ECX, unit)) != 0;
                if (ok)
                    ok = (uint8_t)gcall_at(0x0008B2FF, 0x0008CA50, 0, {}, Regs(R).set(EAX, unit)) == 0;
                if (ok)
                    gcall_at(0x0008B30E, 0x0003DFC0, 4, {m32(self + 0x18)}, Regs(R).set(EAX, m32(self + 0x18)).set(EDX, unit));
                const uint32_t owner = m32(self + 0x3C);
                eax = gcall_at(0x0008B316, 0x00078260, 0, {}, Regs(R).set(ESI, owner));
            }
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x0008B260);
}
/* 0x0008B450  GDiscBullet::OnConfigured (ecx) after the projectile's own:
 * a pending flag (+0x66) clears the state at +0x64 (and its object's slot
 * 1 is called); then the disc points at its target and, if the target is
 * a unit with a buzzsaw-able attachment it can ask about (slot 101) and
 * fewer than 3 of its three attachment slots are filled, reserves the
 * trilaceration. */
void sub_0008B450(void)
{
    avpe_verify_enter(0x0008B450);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_ecx, g_ebx, g_esi, g_edi};
        const uint32_t local = g_esp + 16;
        const Regs R = regs().set(ESI, self);
        eax = gcall_at(0x0008B45B, 0x00089FD0, 0, {}, Regs(R).set(ECX, self));
        eax = (eax & ~0xFFu) | m8(self + 0x66);
        if (m8(self + 0x66) != 0) {
            const bool was = m8(self + 0x64) != 0;
            m8(self + 0x66) = 0;
            if (was) {
                const uint32_t o = m32(self + 0xEC);
                if (o)
                    eax = vcall(o, 1, 0, {}, Regs(R).set(EAX, m32(o)).set(EBX, 0));
                m8(self + 0x64) = 0;
            }
        }
        eax = gcall_at(0x0008B485, 0x0008B790, 0, {}, Regs(R).set(EBX, self));
        const uint32_t h1 = m32(self + 0xDC), h2 = m32(self + 0x110);
        m32(local) = h1;
        const uint32_t unit = m32(0x00289E40 + 4 * (h1 >> 16));
        const uint32_t other = m32(0x00289E40 + 4 * (h2 >> 16));
        m32(local) = h2;
        eax = m32(other + 0x310);
        if (m32(eax + 0x1CC)) {
            eax = vcall(unit, 101, 0, {}, Regs(R).set(EDX, m32(unit)).set(ECX, unit).set(EBX, self).set(EDI, unit));
            if ((uint8_t)eax) {
                eax = 0;
                if (m32(unit + 0x7F4)) eax = 1;
                if (m32(unit + 0x80C)) eax++;
                if (m32(unit + 0x824)) eax++;
                if (eax != 3) {
                    const uint32_t hid = m32(self + 0x18);
                    eax = gcall_at(0x0008B506, 0x0003DFC0, 4, {hid}, Regs(R).set(EDX, unit).set(ESI, hid).set(EBX, self).set(EDI, unit));
                }
            }
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x0008B450);
}
}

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
/* 0x0008B510  OnCollision__11GDiscBulletF8HGOBJECTb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0008B510(void)
{
    avpe_verify_enter(0x0008B510);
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

    esp = esp - 0xC;
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x10C);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x18);
    if (edi != eax) goto loc_0008B54B; /* jne: not equal / not zero */

    if (MEM32(esi + 0xDC) != eax) goto loc_0008B541; /* jne: not equal / not zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xB4); PUSH32(esp, 0x0008B537u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B531u); } /* indirect call */
    }

    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x0008B510); return; } /* ret 8 */

loc_0008B541: ;
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x0008B510); return; } /* ret 8 */

loc_0008B54B: ;
    ecx = ZX16(MEM16(esp + 0x1A));
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, ebp);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0008B56Cu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    ebp = eax;
    esp = esp + 0x14;
    if (ebp == 0) goto loc_0008B73C; /* je: equal / zero */

    if (edi != MEM32(esi + 0xDC)) goto loc_0008B731; /* jne: not equal / not zero */

    edx = MEM32(esi + 0x110);
    eax = edx;
    eax = eax >> 0x10;
    edi = MEM32(eax * 4 + 0x289E40);
    MEM32(esp + 0x1C) = edx;
    if (edi != 0) goto loc_0008B5B4; /* jne: not equal / not zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xB4); PUSH32(esp, 0x0008B5A9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B5A3u); } /* indirect call */
    }

    POP32(esp, ebp);
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x0008B510); return; } /* ret 8 */

loc_0008B5B4: ;
    eax = MEM32(edi + 0x310);
    ecx = MEM32(eax + 0x118);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(MEM32(ebp + 0x910));
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp ecx, MEM32(ebp + 0x910) (32-bit) */
    PUSH32(esp, ebx);
    if (CMP_G(_fas, _fbs)) goto loc_0008B612; /* jg: greater (signed >) */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0008B5D0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B5CDu); } /* indirect call */
    }

    fp_push(MEMF(0x206C68)); /* fld float */
    ecx = MEM32(eax);
    MEM32(esp + 0x10) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x14) = edx;
    eax = MEM32(eax + 8);
    MEM32(esp + 0x18) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0008B5F7u); RECOMP_ICALL_SAFE(0x000140E0u, _icall_esp); /* manual call 0x000140E0 */
    }

    edx = MEM32(esi);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x5C); PUSH32(esp, 0x0008B607u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B604u); } /* indirect call */
    }

    ebx = MEM32(esi + 0x3C);
    ebx = ebx + 0x74;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008B612u); RECOMP_ICALL_SAFE(0x000C8E40u, _icall_esp); /* DoDeflectionFX__7GWeaponFRC7CVector */ /* manual call 0x000C8E40 */
    }

loc_0008B612: ;
    ecx = ebp;
    eax = esi;
    SET_LO8(ebx, 0); /* xor self */
    PUSH32(esp, 0x0008B61Du); RECOMP_ABI_CALL(0x0008BB90u, lfn(0x0008BB90u)); /* call 0x0008BB90 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0008B654; /* je: equal / zero */

    eax = ebp;
    PUSH32(esp, 0x0008B628u); RECOMP_ABI_CALL(0x0008CA50u, lfn(0x0008CA50u)); /* call 0x0008CA50 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0008B654; /* jne: not equal / not zero */

    PUSH32(esp, esi);
    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008B634u); RECOMP_ICALL_SAFE(0x0003E060u, _icall_esp); /* AttachTrilacerationDisc__5GUnitFP11GProjectile */ /* manual call 0x0003E060 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0008B654; /* je: equal / zero */

    ecx = MEM32(esi + 0x3C);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x6C); PUSH32(esp, 0x0008B640u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B63Du); } /* indirect call */
    }

    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206C58)); /* fadd dword ptr [0x206c58] */
    SET_LO8(ebx, 1);
    MEMF(esi + 0x11C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0008B654: ;
    ecx = MEM32(esi + 0x18C);
    edx = MEM32(esi + 0xDC);
    eax = MEM32(esi);
    ecx++;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0xCC); PUSH32(esp, 0x0008B66Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B667u); } /* indirect call */
    }

    ecx = MEM32(esi + 0xDC);
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0xD0); PUSH32(esp, 0x0008B67Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B678u); } /* indirect call */
    }

    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    POP32(esp, ebx);
    if (CMP_NE(_fa, _fb)) goto loc_0008B785; /* jne: not equal / not zero */

    edx = MEM32(esi + 0x18C);
    ecx = MEM32(esi + 0x184);
    edx++;
    eax = edx;
    MEM32(esi + 0x18C) = edx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_0008B725; /* jge: greater or equal (signed >=) */

    edx = MEM32(esi + 0xDC);
    PUSH32(esp, edx);
    eax = esp + 0x20;
    PUSH32(esp, eax);
    eax = esi;
    PUSH32(esp, 0x0008B6B7u); RECOMP_ABI_CALL(0x0008B940u, lfn(0x0008B940u)); /* call 0x0008B940 */

    eax = MEM32(esp + 0x1C);
    if (eax == 0) goto loc_0008B725; /* je: equal / zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0xD4); PUSH32(esp, 0x0008B6CAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B6C4u); } /* indirect call */
    }

    eax = ZX16(MEM16(esp + 0x1E));
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0008B6EAu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = eax;
    esp = esp + 0x14;
    ecx = edi;
    eax = esi;
    PUSH32(esp, 0x0008B6F8u); RECOMP_ABI_CALL(0x0008BB90u, lfn(0x0008BB90u)); /* call 0x0008BB90 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0008B712; /* je: equal / zero */

    eax = edi;
    PUSH32(esp, 0x0008B703u); RECOMP_ABI_CALL(0x0008CA50u, lfn(0x0008CA50u)); /* call 0x0008CA50 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0008B712; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    edx = edi;
    PUSH32(esp, 0x0008B712u); RECOMP_ICALL_SAFE(0x0003DFC0u, _icall_esp); /* AddTrilacerationReservation__5GUnitF8HGOBJECT */ /* manual call 0x0003DFC0 */
    }

loc_0008B712: ;
    esi = MEM32(esi + 0x3C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008B71Au); RECOMP_ICALL_SAFE(0x00078260u, _icall_esp); /* manual call 0x00078260 */
    }

    POP32(esp, ebp);
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x0008B510); return; } /* ret 8 */

loc_0008B725: ;
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0xC0); PUSH32(esp, 0x0008B731u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B72Bu); } /* indirect call */
    }

loc_0008B731: ;
    POP32(esp, ebp);
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x0008B510); return; } /* ret 8 */

loc_0008B73C: ;
    eax = MEM32(esi + 0x10C);
    ecx = MEM32(esi + 0x188);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0008B74Fu); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    PUSH32(esp, 0);
    PUSH32(esp, 0x27ED30);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0008B763u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = eax;
    esp = esp + 0x14;
    if (edi == 0) goto loc_0008B77B; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0008B773u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B770u); } /* indirect call */
    }

    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x0008B77Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B778u); } /* indirect call */
    }

loc_0008B77B: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xB4); PUSH32(esp, 0x0008B785u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B77Fu); } /* indirect call */
    }

loc_0008B785: ;
    POP32(esp, ebp);
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp = esp + 0xC;
    esp += 12; { avpe_verify_exit(0x0008B510); return; } /* ret 8 */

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
/* 0x0008B790  PointAtTarget__11GDiscBulletFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0008B790(void)
{
    avpe_verify_enter(0x0008B790);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x1C;
    eax = MEM32(ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x0008B79Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B799u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0xC) = ecx;
    edx = MEM32(eax + 4);
    ecx = MEM32(0x206C6C);
    MEM32(esp + 0x10) = edx;
    eax = MEM32(eax + 8);
    edx = MEM32(ebx + 0xDC);
    MEM32(esp + 0x14) = eax;
    eax = edx;
    eax = eax >> 0x10;
    esi = MEM32(eax * 4 + 0x289E40);
    edi = esp + 0x18;
    MEM32(esp + 0x10) = ecx;
    MEM32(esp + 8) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008B7D9u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0008B7E0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B7DDu); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    MEM32(esp + 0xC) = 0;
    fp_top() = -fp_top(); /* fchs */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 8) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0008B808u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    POP32(esp, edi);
    POP32(esp, esi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0008B81D; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_0008B81D: ;
    eax = MEM32(ebx);
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = esp + 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x5C); PUSH32(esp, 0x0008B82Du); RECOMP_ICALL_SAFE_AT_CC(_icall_target, _icall_esp, 0x0008B82Au); } /* indirect call */
    }

    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x0008B790); return; } /* ret */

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
/* 0x0008B840  HasClearShot__11GDiscBulletF8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0008B840(void)
{
    avpe_verify_enter(0x0008B840);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(esp + 4);
    esp = esp - 0x20;
    PUSH32(esp, ebp);
    eax = eax >> 0x10;
    PUSH32(esp, esi);
    esi = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, edi);
    if (esi == 0) goto loc_0008B872; /* je: equal / zero */

    ecx = MEM32(ebx + 0x110);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    MEM32(esp + 0xC) = ecx;
    if (eax != 0) goto loc_0008B87D; /* jne: not equal / not zero */

loc_0008B872: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x20;
    esp += 8; { avpe_verify_exit(0x0008B840); return; } /* ret 4 */

loc_0008B87D: ;
    edi = MEM32(eax + 0x310);
    eax = MEM32(edi + 0x100);
    if (eax != 0) goto loc_0008B898; /* jne: not equal / not zero */

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x20;
    esp += 8; { avpe_verify_exit(0x0008B840); return; } /* ret 4 */

loc_0008B898: ;
    eax = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0008B89Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B89Cu); } /* indirect call */
    }

    ecx = MEM32(ebx + 0xD8);
    ebp = ZX16(MEM16(ebx + 0x10C));
    MEM32(esp + 0x10) = eax;
    _fa = (uint32_t)(MEM32(edi + 0x100)); _fb = (uint32_t)(1);
    MEM32(esp + 0xC) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_0008B8C0; /* jne: not equal / not zero */

    ebp = ebp | 0xFFFFFFFFu;

loc_0008B8C0: ;
    edi = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008B8C9u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    edx = esp + 0x20;
    PUSH32(esp, edx);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esp;
    PUSH32(esp, 0x20);
    PUSH32(esp, 0x12);
    MEM32(eax) = 0;
    eax = MEM32(esp + 0x20);
    PUSH32(esp, eax);
    eax = MEM32(0x2CC2F8);
    ecx = esp + 0x2C;
    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    edx = esp + 0x30;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x38);
    PUSH32(esp, 0x0008B8FBu); RECOMP_ICALL_SAFE(0x000DDAF0u, _icall_esp); /* BlockedOnRay__11GSectionMgrFP9GPhysicalRC7CVectorRC7CVectorfUiUi8HGOBJECTiP7CVector */ /* manual call 0x000DDAF0 */
    }

    eax = MEM32(esp + 0x10);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(MEM32(esp + 0x30));
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    if (eax != 0) goto loc_0008B913; /* jne: not equal / not zero */

    if (ebp != 0xFFFFFFFFu) goto loc_0008B913; /* jne: not equal / not zero */

    SET_LO8(eax, 1);
    goto loc_0008B915;

loc_0008B913: ;
    SET_LO8(eax, 0); /* xor self */

loc_0008B915: ;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0008B928; /* jne: not equal / not zero */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0008B928; /* jne: not equal / not zero */

    eax = 0; /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x20;
    esp += 8; { avpe_verify_exit(0x0008B840); return; } /* ret 4 */

loc_0008B928: ;
    POP32(esp, edi);
    POP32(esp, esi);
    eax = 1;
    POP32(esp, ebp);
    esp = esp + 0x20;
    esp += 8; { avpe_verify_exit(0x0008B840); return; } /* ret 4 */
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
/* 0x0008B940  GetNextTarget__11GDiscBulletF8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0008B940(void)
{
    avpe_verify_enter(0x0008B940);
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

    esp = esp - 0x30;
    PUSH32(esp, ebx);
    ebx = eax;
    eax = MEM32(ebx + 0x10C);
    PUSH32(esp, ebp);
    ecx = eax;
    ecx = ecx >> 0x10;
    PUSH32(esp, esi);
    esi = MEM32(ecx * 4 + 0x289E40);
    ebp = 0; /* xor self */
    PUSH32(esp, edi);
    MEM32(esp + 0x18) = ebp;
    MEM32(esp + 0x20) = eax;
    if (esi != ebp) goto loc_0008B979; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x44);
    MEM32(eax) = ebp;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x30;
    esp += 12; { avpe_verify_exit(0x0008B940); return; } /* ret 8 */

loc_0008B979: ;
    if (MEM32(0x2F6958) != ebp) goto loc_0008B99C; /* jne: not equal / not zero */

    edi = MEM32(0x305C28);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008B98Cu); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_0008B99C; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x0008B99Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B999u); } /* indirect call */
    }

loc_0008B99C: ;
    ebp = 0; /* xor self */
    MEM32(0x305C08) = ebp;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0008B9ABu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B9A8u); } /* indirect call */
    }

    edi = eax;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xCC); PUSH32(esp, 0x0008B9B7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008B9B1u); } /* indirect call */
    }

    eax = MEM32(eax + 0x310);
    ecx = MEM32(ebx + 0x10C);
    SET_LO16(edx, LO16(ecx));
    MEM32(esp + 0x38) = ecx;
    ecx = esp + 0x30;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2FAA0);
    MEM16(esp + 0x38) = LO16(edx);
    MEM32(esp + 0x3C) = 0xC000E;
    MEM32(esp + 0x44) = ebp;
    MEM32(0x305C08) = ebp;
    edx = MEM32(eax + 0xF8);
    PUSH32(esp, edx);
    PUSH32(esp, edi);
    edi = MEM32(0x2CC2F8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x305C04);
    PUSH32(esp, 0x0008BA03u); RECOMP_ICALL_SAFE(0x000DD2B0u, _icall_esp); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */ /* manual call 0x000DD2B0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0008BB6E; /* je: equal / zero */

    fp_push(MEMF(ebx + 0x180)); /* fld float */
    eax = MEM32(0x2F689C);
    ecx = MEM32(0x305C08);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    MEM32(esp + 0x10) = eax;
    eax = 0; /* xor self */
    MEMF(esp + 0x28) = (float)fp_top(); /* fst */
    MEM32(esp + 0x1C) = 4;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x2C) = ecx;
    MEM32(esp + 0x20) = eax;
    if ((int32_t)ecx <= (int32_t)ebp) goto loc_0008BB6E; /* jle: less or equal (signed <=) */

    goto loc_0008BA50;

loc_0008BA48: ;
    ecx = MEM32(0x305C08);
    edi = edi;

loc_0008BA50: ;
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_0008BA64; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_0008BA64; /* jl: less (signed <) */

    ecx = MEM32(0x305C04);
    eax = ecx + eax * 4;
    goto loc_0008BA69;

loc_0008BA64: ;
    eax = 0x305C10;

loc_0008BA69: ;
    ebp = MEM32(eax);
    _fa = (uint32_t)(ebp); _fb = (uint32_t)(MEM32(esp + 0x48));
    MEM32(esp + 0x24) = ebp;
    if (CMP_EQ(_fa, _fb)) goto loc_0008BB59; /* je: equal / zero */

    PUSH32(esp, ebp);
    PUSH32(esp, 0x0008BA7Fu); RECOMP_ABI_CALL(0x0008B840u, lfn(0x0008B840u)); /* call 0x0008B840 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0008BB59; /* je: equal / zero */

    edx = ZX16(MEM16(esp + 0x26));
    esi = MEM32(edx * 4 + 0x289E40);
    eax = MEM32(esi + 0xA1C);
    if (eax == 0) goto loc_0008BB59; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0008BAA8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008BAA5u); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x40)); /* fsub dword ptr [ebx + 0x40] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x44)); /* fsub dword ptr [ebx + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0008BB57; /* je: equal / zero */

    fp_push(MEMF(esi + 0x5D8)); /* fld float */
    ecx = esi;
    eax = ebx;
    edi = 4;
    PUSH32(esp, 0x0008BAE4u); RECOMP_ABI_CALL(0x0008BB90u, lfn(0x0008BB90u)); /* call 0x0008BB90 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0008BAF5; /* je: equal / zero */

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008BAEFu); RECOMP_ICALL_SAFE(0x0003E000u, _icall_esp); /* GetLikelyFreeTrilacerationSlots__5GUnitFv */ /* manual call 0x0003E000 */
    }

    edi = eax;
    if (edi == 0) goto loc_0008BB0F; /* je: equal / zero */

loc_0008BAF5: ;
    eax = MEM32(esp + 0x1C);
    if ((int32_t)edi >= (int32_t)eax) goto loc_0008BB13; /* jge: greater or equal (signed >=) */

    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x18) = ebp;
    MEM32(esp + 0x1C) = edi;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0008BB59;

loc_0008BB0F: ;
    eax = MEM32(esp + 0x1C);

loc_0008BB13: ;
    if (eax == 4) goto loc_0008BB1C; /* je: equal / zero */

    if (edi != eax) goto loc_0008BB55; /* jne: not equal / not zero */

loc_0008BB1C: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0008BB35; /* jp: parity */

    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x18) = ebp;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0008BB59;

loc_0008BB35: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0008BB57; /* jp: parity */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0008BB57; /* jp: parity */

    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x18) = ebp;
    goto loc_0008BB59;

loc_0008BB55: ;
    fp_pop(); /* fstp st(0) */

loc_0008BB57: ;
    fp_pop(); /* fstp st(0) */

loc_0008BB59: ;
    eax = MEM32(esp + 0x20);
    ecx = MEM32(esp + 0x2C);
    eax++;
    MEM32(esp + 0x20) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0008BA48; /* jl: less (signed <) */

loc_0008BB6E: ;
    eax = MEM32(esp + 0x44);
    ecx = MEM32(esp + 0x18);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax) = ecx;
    POP32(esp, ebx);
    esp = esp + 0x30;
    esp += 12; { avpe_verify_exit(0x0008B940); return; } /* ret 8 */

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

/* 0x0008B0B0  GDiscBullet::Create (generated: tools/classgen.py) */
void sub_0008B0B0(void)
{
    avpe_verify_enter(0x0008B0B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x190, classgen::BaseThenVtable{0x000D8450, AVPE_REGS2(EAX, EDI), 0x00230E34});
    avpe_probe_note_va(0x0008B0B0, r);
    ret(r, 12);
    avpe_verify_exit(0x0008B0B0);
}

/* 0x0008B150  GDiscBullet::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008B150(void)
{
    avpe_verify_enter(0x0008B150);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C48, 0x00305C3C, 0x00305C34, 0x002F6CD8, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0008B150);
}

/* 0x0008B320  GDiscBullet::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0008B320[] = {
    {AVPE_STR(0x002312E8, "RetargetRange"), 4, 1, 0x180, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002312D8, "MaxBounceCount"), 4, 1, 0x184, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002312CC, "pBlinkFX"), 4, 1, 0x188, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_0008B320(void)
{
    avpe_verify_enter(0x0008B320);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0008B32E, 0x00089E40, 4, {pp});   /* SpecifyEditable__14GAvPProjectileFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0008B320);
    ret(n, 4);
    avpe_verify_exit(0x0008B320);
}

/* 0x00166A40  static initialiser: GDiscBullet class id = GObject::AddClassId("GDiscBullet", Create, 0x84008000, ...) */
void sub_00166A40(void)
{
    avpe_verify_enter(0x00166A40);
    m32(0x00305C48) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002312F8, "GDiscBullet"), 0x0008B0B0, 0x84008000, 0x00288B94});
    ret_void(0);
    avpe_verify_exit(0x00166A40);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
