/* AVPE-INDEX BEGIN
 * Blazer.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 12, filled-xbox 5, class-substr 2, filled 2, sinit-class 2
 * 23 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0004A670  GBlazerStats::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x0004A6E0  GBlazerStats::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x0004A710  GBlazer::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x0004A780  GBlazer::IsDerivedFromClassId(unsigned int)              [verified] [pops 4]
 *   0x0004A7A0  GBlazer::AttachMeTo(GPhysical *, bool, unsigned int, boo [verified] [in: ecx; pops 20]
 *   0x0004A800  GBlazer::Attack(CWeaponAttackData *)                     [lifted]  [in: ecx; pops 4]
 *   0x0004AA40  GBlazer::IsWithinDeadArc(HGOBJECT)                       [lifted]  [in: esi; pops 4; returns eax]
 *   0x0004AB00  GBlazer::GetFrameAlignedBeamEndPoints(unsigned int, CVec [verified] [in: ecx; pops 12]
 *   0x0004AB30  GBlazer::SpecifyEditable(EditableInfo * &)               [verified] [in: eax; pops 4]
 *   0x0004AF00  GBlazer::Process()                                       [lifted]  [in: ecx; pops 0]
 *   0x0004B1B0  GBlazer::GetBeamStart(CVector &)                         [lifted]  [in: edi,esi; pops 0]
 *   0x0004B240  GBlazer::Cancel()                                        [verified] [in: esi; pops 0]
 *   0x0004B2D0  sub_0004B2D0                                             [lifted]  [in: esi; pops 0]
 *   0x0004B4E0  sub_0004B4E0                                             [lifted]  [in: ebx; pops 8]
 *   0x0004B630  sub_0004B630                                             [lifted]  [in: ecx,edi,edx,esi; pops 4]
 *   0x0004B700  GBlazer::GetTargetAngles(HGOBJECT, float &, float &)     [lifted]  [in: eax,ebx; pops 8]
 *   0x0004B7B0  GBlazer::GetBeamTerminator(float, const CVector &, CVect [lifted]  [in: eax; pops 8; returns eax]
 *   0x0004B8E0  sub_0004B8E0                                             [lifted]  [in: ecx; pops 4; returns eax]
 *   0x0004B920  sub_0004B920                                             [verified] [in: eax; pops 4]
 *   0x0004B940  GWeapon::GetProjectileData()                             [verified] [in: ecx; pops 0]
 *   0x0004B950  GWeapon::GetTargetIndex()                                [verified] [in: eax; pops 0]
 *   0x00161310  sub_00161310                                             [verified] [pops 0]
 *   0x00161330  sub_00161330                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0004B4E0  (ebx: a blazer; ret 8: range, a handle in/out) the beam's
 * end (+0x588, from 0x4B630). With no hit (-1) a scorch (class +0x528) is
 * dropped there once it is more than half a unit from the last (+0x728);
 * a hit on a burnable object (the class at 0x2841D0) does the same with
 * the class +0x52C; another hit is handled by 0x4B8E0 / 0x4B7B0 /
 * 0x4B920. */
void sub_0004B4E0(void)
{
    avpe_verify_enter(0x0004B4E0);
    const uint32_t self = reg(EBX), A1 = g_esp + 8, range = arg(1);
    uint32_t eax;
    const uint32_t keep = g_ebp;
    {
        GuestFrame f(0xC);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0xC - x; };
        GuestPush s{g_ebp};
        g_ebp = range;
        GuestPush s2{g_esi};
        const uint32_t end = self + 0x588;
        m32(end) = m32(0x00304EDC);
        m32(end + 4) = m32(0x00304EE0);
        m32(end + 8) = m32(0x00304EE4);
        const uint32_t a0 = m32(A1 - 4);
        GuestPush s3{g_edi};
        const Regs R = regs().set(EBP, range).set(ESI, end);
        eax = gcall_at(0x0004B51E, 0x0004B630, 4, {a0}, Regs(R).set(EAX, end).set(ECX, self).set(EDX, range).set(EDI, A1));
        const uint32_t h = m32(A1);
        uint32_t scorch = 0;
        bool drop = false;
        const uint32_t last = self + 0x728;
        if (h == 0xFFFFFFFFu) {
            const double dx = (double)mf(end) - mf(last), dy = (double)mf(end + 4) - mf(last + 4);
            const double d = dy * dy + dx * dx;
            eax = hand::Sw(eax, d, mf(0x00206EA0), 2);
            if (d > mf(0x00206EA0)) {
                scorch = m32(self + 0x528);
                drop = true;
            }
        } else if (h) {
            const uint32_t o = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, 0x00280A34, 0x002841D0, 0}, Regs(R).set(EDI, h));
            eax = o;
            if (!o) {
                eax = gcall_at(0x0004B5A2, 0x0004B8E0, 4, {h}, Regs(R).set(ECX, self).set(EDI, h));
                if (!(uint8_t)eax) {
                    eax = gcall_at(0x0004B5AF, 0x0004B7B0, 8, {h, range}, Regs(R).set(EAX, self).set(EDI, h));
                    if ((uint8_t)eax)
                        eax = gcall_at(0x0004B5BB, 0x0004B920, 4, {h}, Regs(R).set(EAX, self).set(EDI, h));
                }
            } else {
                gcall_at(0x0004B5D7, 0x00027420, 0, {}, Regs(R).set(EAX, E(0xC)).set(ECX, last).set(EDX, end).set(EDI, last));
                const double d = (double)mf(E(0x8)) * mf(E(0x8)) + (double)mf(E(0xC)) * mf(E(0xC));
                eax = hand::Sw(g_eax, d, mf(0x00206EA0));
                if (d > mf(0x00206EA0)) {
                    scorch = m32(self + 0x52C);
                    drop = true;
                }
            }
        }
        if (drop) {
            const uint32_t o2 = gcall_at(0x0004B60B, 0x00027690, 8, {scorch, 0}, Regs(R).set(EDI, last));
            eax = vcall(o2, VS_SetPos, 4, {end}, Regs(R).set(EDX, m32(o2)).set(EDI, last));
            g_eax = m32(end);
            g_ecx = m32(end + 4);
            g_edx = m32(end + 8);
            m32(last) = g_eax;
            m32(last + 4) = g_ecx;
            m32(last + 8) = g_edx;
            eax = g_eax;
        }
    }
    g_ebp = keep;
    ret(eax, 8);
    avpe_verify_exit(0x0004B4E0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0004B8E0  (ecx; ret 4) whether the handle is among the targets
 * (+0x594, last index +0x724, -1 for none). */
void sub_0004B8E0(void)
{
    avpe_verify_enter(0x0004B8E0);
    const uint32_t self = reg(ECX);
    uint32_t eax = m32(self + 0x724);
    uint8_t r = 0;
    if (eax != 0xFFFFFFFFu && (int32_t)eax >= 0) {
        const uint32_t h = arg(0);
        uint32_t p = self + eax * 4 + 0x594;
        g_edx = h;
        for (;;) {
            if (m32(p) == h) { r = 1; break; }
            eax--;
            p -= 4;
            if ((int32_t)eax < 0) break;
        }
        g_ecx = p;
    }
    ret((eax & ~0xFFu) | r, 4);
    avpe_verify_exit(0x0004B8E0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0004B1B0  GBlazer::GetBeamStart(CVector &) (edi: this, esi: out) the
 * muzzle point of the model (+0x8C, slot 24 with the bone 0x306654), or
 * the position (+0xC slot 19) when the model has none (zero vector). */
void sub_0004B1B0(void)
{
    avpe_verify_enter(0x0004B1B0);
    const uint32_t self = reg(EDI), out = reg(ESI);
    uint32_t slot, eax = g_eax;
    {
        GuestPush s{g_ecx};
        bool use_pos = true;
        if (m32(self + 0x8C)) {
            const uint32_t m = m32(self + 0x8C);
            {
                GuestPush b{g_ebx};
                const uint32_t bone = m32(0x00306654);
                eax = vcall(m, 24, 16, {self + 0x70, bone, s.saved - 4, 0}, regs().set(EAX, self + 0x70).set(EBX, bone).set(EDX, m32(m)));
                g_edx = m32(eax);
                m32(out) = g_edx;
                g_edx = m32(eax + 4);
                m32(out + 4) = g_edx;
                eax = m32(eax + 8);
                m32(out + 8) = eax;
                g_ecx = out;
            }
            eax = hand::Sw(eax, mf(out), mf(0x00206A88));
            use_pos = mf(out) == mf(0x00206A88);
            if (use_pos) {
                eax = hand::Sw(eax, mf(out + 4), mf(0x00206A8C));
                use_pos = mf(out + 4) == mf(0x00206A8C);
            }
            if (use_pos) {
                eax = hand::Sw(eax, mf(out + 8), mf(0x00206A90));
                use_pos = mf(out + 8) == mf(0x00206A90);
            }
        }
        if (use_pos) {
            const uint32_t o = m32(self + 0xC);
            eax = vcall(o, VS_GetPos, 0, {}, regs().set(EDX, m32(o)));
            g_ecx = m32(eax);
            m32(out) = g_ecx;
            g_edx = m32(eax + 4);
            m32(out + 4) = g_edx;
            eax = m32(eax + 8);
            m32(out + 8) = eax;
        }
        slot = m32(s.saved - 4);
    }
    g_ecx = slot;
    ret(eax, 0);
    avpe_verify_exit(0x0004B1B0);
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
/* 0x0004AF00  Process__7GBlazerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004AF00(void)
{
    avpe_verify_enter(0x0004AF00);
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

    esp = esp - 0x1C;
    fp_push(MEMF(0x2F689C)); /* fld float */
    PUSH32(esp, ebx);
    ebx = ecx;
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x57C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x57c] */
    PUSH32(esp, esi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0004AF66; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0x57C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0004B14F; /* jne: not equal / not zero */

    ecx = MEM32(ebx + 0xC);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x20); PUSH32(esp, 0x0004AF3Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004AF3Au); } /* indirect call */
    }

    if (eax == MEM32(ebx + 0xC)) goto loc_0004AF57; /* je: equal / zero */

    ecx = MEM32(eax + 0x40);
    if (ecx == 0) goto loc_0004AF57; /* je: equal / zero */

    eax = MEM32(ebx + 0xDC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 2);
    { uint32_t _icall_target = MEM32(edx + 0x5C); PUSH32(esp, 0x0004AF57u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004AF54u); } /* indirect call */
    }

loc_0004AF57: ;
    esi = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004AF5Eu); RECOMP_ICALL_SAFE(0x0004B240u, _icall_esp); /* Cancel__7GBlazerFv */ /* manual call 0x0004B240 */
    }

    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x0004AF00); return; } /* ret */

loc_0004AF66: ;
    PUSH32(esp, edi);
    esi = esp + 0x1C;
    edi = ebx;
    PUSH32(esp, 0x0004AF72u); RECOMP_ABI_CALL(0x0004B1B0u, lfn(0x0004B1B0u)); /* GetBeamStart__7GBlazerFR7CVector */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x578)); /* fsub dword ptr [ebx + 0x578] */
    SET_LO8(eax, MEM8(ebx + 0x584));
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x574)); /* fmul dword ptr [ebx + 0x574] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x568)); /* fmul dword ptr [ebx + 0x568] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004B092; /* je: equal / zero */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x560)); /* fadd dword ptr [ebx + 0x560] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004AFAFu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* GetPitch__7GPosRotFRC7CVectorPC7CVector */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004AFCA; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */

loc_0004AFCA: ;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    esp = esp - 8;
    fp_push(MEMF(ebx + 0x558)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x580)); /* fmul dword ptr [ebx + 0x580] */
    MEMD(esp) = fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0004AFE5u); RECOMP_ABI_CALL(0x00147A23u, lfn(0x00147A23u)); /* call 0x00147A23 */

    ecx = MEM32(esp + 0x1C);
    edx = MEM32(ebx + 0x580);
    esp = esp + 8;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x544)); /* fmul dword ptr [ebx + 0x544] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0004B008u); RECOMP_ICALL_SAFE(0x00027270u, _icall_esp); /* manual call 0x00027270 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004B040; /* jne: not equal / not zero */

loc_0004B00C: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx + 0x544)); /* fadd dword ptr [ebx + 0x544] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004B021u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* GetPitch__7GPosRotFRC7CVectorPC7CVector */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004B034; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_0004B034: ;
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0004B040;

loc_0004B040: ;
    fp_push(MEMF(ebx + 0x580)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0004B066; /* jp: parity */

    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0004B10E; /* jne: not equal / not zero */

    goto loc_0004B06B;

loc_0004B066: ;
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0004B07E; /* je: equal / zero */

loc_0004B06B: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0004B10E; /* jp: parity */

loc_0004B07E: ;
    edx = MEM32(esp + 0xC);
    ecx = esp + 0x1C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0004B08Du); RECOMP_ICALL_SAFE(0x0004B4E0u, _icall_esp); /* manual call 0x0004B4E0 */
    }

    goto loc_0004B00C;

loc_0004B092: ;
    fp_push(MEMF(ebx + 0x564)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004B0A7u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* GetPitch__7GPosRotFRC7CVectorPC7CVector */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004B0C2; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x10) = (float)fp_top(); /* fst */

loc_0004B0C2: ;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    esp = esp - 8;
    fp_push(MEMF(ebx + 0x558)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x580)); /* fmul dword ptr [ebx + 0x580] */
    MEMD(esp) = fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0004B0DDu); RECOMP_ABI_CALL(0x00147A23u, lfn(0x00147A23u)); /* call 0x00147A23 */

    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x544)); /* fmul dword ptr [ebx + 0x544] */
    esp = esp + 8;

loc_0004B0E6: ;
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    fp_push(MEMF(ebx + 0x580)); /* fld float */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x41) & 0xFFu;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_0004B157; /* jp: parity */

    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0004B15C; /* je: equal / zero */

    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_0004B10E: ;
    edx = MEM32(esp + 0x18);
    MEM32(ebx + 0x580) = edx;
    ecx = MEM32(0x304EDC);
    esi = ebx + 0x588;
    eax = esi;
    MEM32(eax) = ecx;
    edx = MEM32(0x304EE0);
    MEM32(eax + 4) = edx;
    ecx = MEM32(0x304EE4);
    edx = MEM32(esp + 0x18);
    MEM32(eax + 8) = ecx;
    PUSH32(esp, edx);
    edx = esp + 0x20;
    edi = esp + 0x1C;
    ecx = ebx;
    PUSH32(esp, 0x0004B14Eu); RECOMP_ABI_CALL(0x0004B630u, lfn(0x0004B630u)); /* call 0x0004B630 */

    POP32(esp, edi);

loc_0004B14F: ;
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x0004AF00); return; } /* ret */

loc_0004B157: ;
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0004B16B; /* je: equal / zero */

loc_0004B15C: ;
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0004B10E; /* jp: parity */

    goto loc_0004B16F;

loc_0004B16B: ;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_0004B16F: ;
    ecx = MEM32(esp + 0x14);
    eax = esp + 0x1C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0004B17Eu); RECOMP_ICALL_SAFE(0x0004B4E0u, _icall_esp); /* manual call 0x0004B4E0 */
    }

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x544)); /* fsub dword ptr [ebx + 0x544] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004B193u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* GetPitch__7GPosRotFRC7CVectorPC7CVector */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004B0E6; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    goto loc_0004B0E6;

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
/* 0x0004A800  Attack__7GBlazerFP17CWeaponAttackData
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004A800(void)
{
    avpe_verify_enter(0x0004A800);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x10;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x24);
    eax = MEM32(edi);
    ebx = ecx;
    PUSH32(esp, eax);
    esi = ebx;
    PUSH32(esp, 0x0004A817u); RECOMP_ABI_CALL(0x0004AA40u, lfn(0x0004AA40u)); /* call 0x0004AA40 */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004A82A; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004A820u); RECOMP_ICALL_SAFE(0x0004B240u, _icall_esp); /* Cancel__7GBlazerFv */ /* manual call 0x0004B240 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x0004A800); return; } /* ret 4 */

loc_0004A82A: ;
    ecx = MEM32(edi);
    MEM32(ebx + 0xDC) = ecx;
    ecx = MEM32(ebx + 0x534);
    if (ecx == 0) goto loc_0004A841; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x0004A841u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A83Eu); } /* indirect call */
    }

loc_0004A841: ;
    eax = MEM32(ebx + 0x524);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0004A84Eu); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    ecx = MEM32(ebx + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    MEM32(ebx + 0x534) = eax;
    edx = MEM32(eax);
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x88); PUSH32(esp, 0x0004A864u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A85Eu); } /* indirect call */
    }

    esi = esp + 0x14;
    edi = ebx;
    PUSH32(esp, 0x0004A86Fu); RECOMP_ABI_CALL(0x0004B1B0u, lfn(0x0004B1B0u)); /* call 0x0004B1B0 */

    eax = MEM32(ebx + 0xDC);
    ecx = eax;
    ecx = ecx >> 0x10;
    esi = MEM32(ecx * 4 + 0x289E40);
    edx = MEM32(esi);
    ecx = esi;
    MEM32(esp + 0x24) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xA0); PUSH32(esp, 0x0004A88Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A889u); } /* indirect call */
    }

    ecx = MEM32(ebx + 0xC);
    ecx = ZX16(MEM16(ecx + 0x18));
    edx = ZX16(MEM16(ebx + 0xDC));
    eax = eax >> 4;
    SET_LO8(eax, LO8(eax) & 1);
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ecx);
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004A922; /* jne: not equal / not zero */

    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004A922; /* jne: not equal / not zero */

    esi = ebx;
    PUSH32(esp, 0x0004A8B6u); RECOMP_ABI_CALL(0x0004B2D0u, lfn(0x0004B2D0u)); /* call 0x0004B2D0 */

    eax = MEM32(ebx + 0x570);
    ecx = MEM32(ebx + 0x534);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0004A8CAu); RECOMP_ICALL_SAFE(0x0011B1A0u, _icall_esp); /* SetLifetime__5GBeamFff */ /* manual call 0x0011B1A0 */
    }

    SET_LO8(eax, MEM8(ebx + 0x584));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004A8E0; /* je: equal / zero */

    ecx = MEM32(ebx + 0x560);
    MEM32(esp + 0x24) = ecx;
    goto loc_0004A8EA;

loc_0004A8E0: ;
    edx = MEM32(ebx + 0x564);
    MEM32(esp + 0x24) = edx;

loc_0004A8EA: ;
    ecx = MEM32(0x304EDC);
    esi = ebx + 0x588;
    eax = esi;
    MEM32(eax) = ecx;
    edx = MEM32(0x304EE0);
    MEM32(eax + 4) = edx;
    ecx = MEM32(0x304EE4);
    edx = MEM32(esp + 0x24);
    MEM32(eax + 8) = ecx;
    PUSH32(esp, edx);
    edx = esp + 0x18;
    edi = esp + 0x28;
    ecx = ebx;
    PUSH32(esp, 0x0004A920u); RECOMP_ABI_CALL(0x0004B630u, lfn(0x0004B630u)); /* call 0x0004B630 */

    goto loc_0004A97D;

loc_0004A922: ;
    eax = MEM32(0x206E9C);
    ecx = MEM32(ebx + 0x534);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0004A935u); RECOMP_ICALL_SAFE(0x0011B1A0u, _icall_esp); /* SetLifetime__5GBeamFff */ /* manual call 0x0011B1A0 */
    }

    edx = MEM32(esi);
    eax = ebx + 0x588;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x160); PUSH32(esp, 0x0004A946u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A940u); } /* indirect call */
    }

    edx = MEM32(ebx + 0xDC);
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    eax = ebx;
    PUSH32(esp, 0x0004A959u); RECOMP_ABI_CALL(0x0004B7B0u, lfn(0x0004B7B0u)); /* call 0x0004B7B0 */

    ecx = MEM32(ebx + 0xC);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x20); PUSH32(esp, 0x0004A961u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A95Eu); } /* indirect call */
    }

    if (eax == MEM32(ebx + 0xC)) goto loc_0004A97D; /* je: equal / zero */

    eax = MEM32(eax + 0x40);
    if (eax == 0) goto loc_0004A97D; /* je: equal / zero */

    ecx = MEM32(ebx + 0xDC);
    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 2);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x5C); PUSH32(esp, 0x0004A97Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A97Au); } /* indirect call */
    }

loc_0004A97D: ;
    edx = ebx + 0x4B4;
    MEM32(esp + 0x24) = edx;
    MEM32(esp + 0x10) = 3;

loc_0004A990: ;
    eax = MEM32(esp + 0x24);
    esi = MEM32(eax);
    if (esi == 0) goto loc_0004A9C6; /* je: equal / zero */

    edi = MEM32(esi + 4);
    ebp = MEM32(esi + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004A9A5u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_0004A9BE; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = 0;
    edx = eax;
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x0004A9BCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A9B9u); } /* indirect call */
    }

    goto loc_0004A9C0;

loc_0004A9BE: ;
    eax = 0; /* xor self */

loc_0004A9C0: ;
    ecx = MEM32(esi + 8);
    MEM32(eax + 0x1C) = ecx;

loc_0004A9C6: ;
    ecx = MEM32(esp + 0x24);
    eax = MEM32(esp + 0x10);
    ecx = ecx + 4;
    eax--;
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x10) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_0004A990; /* jne: not equal / not zero */

    esi = MEM32(ebx + 0x3EC);
    if (esi == 0) goto loc_0004AA27; /* je: equal / zero */

    edx = MEM32(ebx + 0xC);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0004A9FDu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edx = MEM32(eax);
    esp = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x25C); PUSH32(esp, 0x0004AA0Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004AA06u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004AA27; /* je: equal / zero */

    ecx = MEM32(0x2F6834);
    eax = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = esi;
    esi = esp + 0x2C;
    PUSH32(esp, 0x0004AA27u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_0004AA27: ;
    ecx = MEM32(ebx + 0xC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    { uint32_t _icall_target = MEM32(edx + 0x188); PUSH32(esp, 0x0004AA33u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004AA2Du); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x0004A800); return; } /* ret 4 */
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
/* 0x0004AA40  IsWithinDeadArc__7GBlazerF8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004AA40(void)
{
    avpe_verify_enter(0x0004AA40);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    SET_LO8(eax, MEM8(esi + 0x554));
    esp = esp - 8;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004AA55; /* jne: not equal / not zero */

    SET_LO8(eax, 0); /* xor self */
    esp = esp + 8;
    esp += 8; { avpe_verify_exit(0x0004AA40); return; } /* ret 4 */

loc_0004AA55: ;
    ecx = MEM32(esp + 0xC);
    PUSH32(esp, ebx);
    eax = esp + 0x10;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ebx = esp + 0x10;
    eax = esi;
    PUSH32(esp, 0x0004AA6Bu); RECOMP_ABI_CALL(0x0004B700u, lfn(0x0004B700u)); /* call 0x0004B700 */

    ecx = MEM32(esi + 0xC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0004AA73u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004AA70u); } /* indirect call */
    }

    eax = MEM32(eax + 8);
    MEM32(esp + 0x10) = eax;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x54C)); /* fadd dword ptr [esi + 0x54c] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004AA8Fu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    MEMF(esp + 4) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    POP32(esp, ebx);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004AAAF; /* jp: parity */

    fp_push(MEMF(0x2070CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp)); /* fadd dword ptr [esp] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004AAAF: ;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x550)); /* fadd dword ptr [esi + 0x550] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004AAC4u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    MEMF(esp + 0xC) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004AAE3; /* jp: parity */

    fp_push(MEMF(0x2070CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004AAE3: ;
    ecx = MEM32(esp + 0xC);
    edx = MEM32(esp);
    eax = MEM32(esp + 4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0004AAF7u); RECOMP_ICALL_SAFE_CC(0x00027270u, _icall_esp); /* manual call 0x00027270 */
    }

    esp = esp + 8;
    esp += 8; { avpe_verify_exit(0x0004AA40); return; } /* ret 4 */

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
/* 0x0004B2D0  sub_0004B2D0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004B2D0(void)
{
    avpe_verify_enter(0x0004B2D0);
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

    esp = esp - 8;
    ecx = MEM32(esi + 0xDC);
    PUSH32(esp, ebx);
    eax = esi + 0x55C;
    PUSH32(esp, eax);
    ebx = esi + 0x580;
    PUSH32(esp, ecx);
    eax = esi;
    PUSH32(esp, 0x0004B2EFu); RECOMP_ABI_CALL(0x0004B700u, lfn(0x0004B700u)); /* call 0x0004B700 */

    fp_push(MEMF(0x206EA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x53C)); /* fmul dword ptr [esi + 0x53c] */
    SET_LO8(edx, MEM8(esi + 0x584));
    _fa = (uint32_t)(LO8(edx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEM8(esi + 0x584) = LO8(eax);
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004B326; /* je: equal / zero */

    edx = MEM32(esp + 8);
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 4) = edx;
    goto loc_0004B332;

loc_0004B326: ;
    eax = MEM32(esp + 8);
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 8) = eax;

loc_0004B332: ;
    fp_push(MEMF(ebx)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004B343u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004B356; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_0004B356: ;
    MEMF(esi + 0x560) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebx)); /* fadd dword ptr [ebx] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004B36Du); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004B380; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_0004B380: ;
    ecx = MEM32(esi + 0xC);
    MEMF(esi + 0x564) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0004B38Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004B38Bu); } /* indirect call */
    }

    eax = MEM32(eax + 8);
    MEM32(esp + 4) = eax;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x54C)); /* fadd dword ptr [esi + 0x54c] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004B3AAu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    MEMF(esp + 8) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004B3C9; /* jp: parity */

    fp_push(MEMF(0x2070CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004B3C9: ;
    fp_push(MEMF(esp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x550)); /* fadd dword ptr [esi + 0x550] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004B3DEu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    MEMF(esp + 4) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004B3FD; /* jp: parity */

    fp_push(MEMF(0x2070CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 4)); /* fadd dword ptr [esp + 4] */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004B3FD: ;
    SET_LO8(eax, MEM8(esi + 0x554));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004B45D; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    PUSH32(esp, edi);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x0004B418u); RECOMP_ICALL_SAFE(0x00017DA0u, _icall_esp); /* tanf */ /* manual call 0x00017DA0 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0004B45B; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x560);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, ebp);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0004B433u); RECOMP_ICALL_SAFE(0x00027270u, _icall_esp); /* manual call 0x00027270 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004B43F; /* je: equal / zero */

    edx = edi;
    MEM32(esi + 0x560) = edx;

loc_0004B43F: ;
    eax = MEM32(esi + 0x564);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0004B44Du); RECOMP_ICALL_SAFE(0x00027270u, _icall_esp); /* manual call 0x00027270 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004B45B; /* je: equal / zero */

    ecx = MEM32(esp + 0x10);
    MEM32(esi + 0x564) = ecx;

loc_0004B45B: ;
    POP32(esp, edi);
    POP32(esp, ebp);

loc_0004B45D: ;
    edx = MEM32(esi + 0x564);
    eax = MEM32(esi + 0x560);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0004B470u); RECOMP_ICALL_SAFE(0x00017DA0u, _icall_esp); /* tanf */ /* manual call 0x00017DA0 */
    }

    MEMF(esi + 0x568) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x251F00)); /* fld float */
    ecx = MEM32(0x2F689C);
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    SET_LO8(eax, MEM8(esi + 0x584));
    MEM32(esi + 0x578) = ecx;
    MEMF(esi + 0x56C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esi + 0x540)); /* fdiv dword ptr [esi + 0x540] */
    MEMF(esi + 0x570) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    MEMF(esi + 0x574) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x578)); /* fadd dword ptr [esi + 0x578] */
    MEMF(esi + 0x57C) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004B4CD; /* je: equal / zero */

    edx = MEM32(esi + 0x560);
    MEM32(ebx) = edx;
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x0004B2D0); return; } /* ret */

loc_0004B4CD: ;
    eax = MEM32(esi + 0x564);
    MEM32(ebx) = eax;
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x0004B2D0); return; } /* ret */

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
/* 0x0004B630  sub_0004B630
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004B630(void)
{
    avpe_verify_enter(0x0004B630);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    fp_push(MEMF(esi)); /* fld float */
    esp = esp - 0x10;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206F8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206f8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0004B69C; /* jp: parity */

    fp_push(MEMF(ecx + 0x55C)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    fp_push(MEMF(ecx + 0x538)); /* fld float */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = cos(fp_top()); /* fcos */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(esp) = (float)fp_top(); /* fst */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = cos(fp_top()); /* fcos */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_top() = -fp_top(); /* fchs */
    fp_st1() = fp_top(); fp_pop(); /* fstp st(1) */
    MEMF(esi + 8) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx)); /* fadd dword ptr [edx] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 4)); /* fadd dword ptr [edx + 4] */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 8)); /* fadd dword ptr [edx + 8] */
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004B69C: ;
    eax = MEM32(ecx + 0xC);
    eax = MEM32(eax + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ebx = esp + 8;
    PUSH32(esp, ebx);
    ebx = ZX16(LO16(eax));
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    eax = MEM32(ecx + 0x548);
    ecx = MEM32(ecx + 0x518);
    PUSH32(esp, 0x20);
    PUSH32(esp, 2);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, ecx);
    ecx = MEM32(0x2CC2F8);
    eax = esp + 0x38;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = edx;
    PUSH32(esp, 0x0004B6D3u); RECOMP_ICALL_SAFE(0x000DDAF0u, _icall_esp); /* BlockedOnRay__11GSectionMgrFP9GPhysicalRC7CVectorRC7CVectorfUiUi8HGOBJECTiP7CVector */ /* manual call 0x000DDAF0 */
    }

    eax = MEM32(esp + 0x18);
    POP32(esp, ebx);
    if (eax == 0) goto loc_0004B6F0; /* je: equal / zero */

    edx = MEM32(esp + 4);
    ecx = MEM32(esp + 8);
    MEM32(esi) = edx;
    edx = MEM32(esp + 0xC);
    MEM32(esi + 4) = ecx;
    MEM32(esi + 8) = edx;

loc_0004B6F0: ;
    MEM32(edi) = eax;
    eax = edi;
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x0004B630); return; } /* ret 4 */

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
/* 0x0004B700  GetTargetAngles__7GBlazerF8HGOBJECTRfRf
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004B700(void)
{
    avpe_verify_enter(0x0004B700);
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
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x24);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    esi = esp + 0xC;
    PUSH32(esp, 0x0004B715u); RECOMP_ABI_CALL(0x0004B1B0u, lfn(0x0004B1B0u)); /* call 0x0004B1B0 */

    eax = ZX16(MEM16(esp + 0x2A));
    ecx = MEM32(eax * 4 + 0x289E40);
    edx = MEM32(ecx);
    eax = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x160); PUSH32(esp, 0x0004B72Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004B728u); } /* indirect call */
    }

    edx = esp + 0xC;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    ecx = esp + 0x18;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0xC)); /* fsub dword ptr [esp + 0xc] */
    eax = edi;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004B751u); RECOMP_ICALL_SAFE(0x000D82C0u, _icall_esp); /* manual call 0x000D82C0 */
    }

    MEMF(ebp) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebx)); /* fld float */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004B761u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004B774; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_0004B774: ;
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp)); /* fld float */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004B784u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004B797; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_0004B797: ;
    POP32(esp, edi);
    MEMF(ebp) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x18;
    esp += 12; { avpe_verify_exit(0x0004B700); return; } /* ret 8 */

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
/* 0x0004B7B0  GetBeamTerminator__7GBlazerFfRC7CVectorR7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004B7B0(void)
{
    avpe_verify_enter(0x0004B7B0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x54;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x64);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = eax;
    eax = MEM32(esp + 0x68);
    edi = MEM32(ebx + 0xC);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E744);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0004B7E2u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi != 0) goto loc_0004B7F7; /* jne: not equal / not zero */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x54;
    esp += 12; { avpe_verify_exit(0x0004B7B0); return; } /* ret 8 */

loc_0004B7F7: ;
    eax = esp + 0x10;
    MEM32(esp + 0x10) = 0x43;
    MEM8(esp + 0x18) = 6;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004B80Du); RECOMP_ICALL_SAFE(0x00049660u, _icall_esp); /* manual call 0x00049660 */
    }

    ecx = MEM32(esp + 0x68);
    eax = MEM32(ebx + 0x18);
    MEM32(esp + 0x14) = ecx;
    edx = MEM32(edi + 0x18);
    MEM32(esp + 0x24) = eax;
    eax = esp + 0x40;
    MEM32(esp + 0x1C) = edx;
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x160); PUSH32(esp, 0x0004B832u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004B82Cu); } /* indirect call */
    }

    ecx = MEM32(esp + 0x40);
    edx = MEM32(esp + 0x44);
    eax = MEM32(esp + 0x48);
    MEM32(esp + 0x34) = ecx;
    MEM32(esp + 0x38) = edx;
    ecx = ebp;
    edx = MEM32(ecx);
    MEM32(esp + 0x3C) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x30) = ecx;
    MEM32(esp + 0x28) = edx;
    MEM32(esp + 0x2C) = eax;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0004B867u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004B864u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x4C) = ecx;
    edx = MEM32(eax + 4);
    ecx = ZX16(MEM16(esp + 0x16));
    esi = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x50) = edx;
    eax = MEM32(eax + 8);
    MEM32(esp + 0x54) = eax;
    edx = MEM32(esi);
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x38); PUSH32(esp, 0x0004B893u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004B890u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004B8A3; /* je: equal / zero */

    edx = MEM32(esi);
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x0004B8A3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004B8A0u); } /* indirect call */
    }

loc_0004B8A3: ;
    edx = MEM32(edi);
    ebx = MEM32(ebx + 0x530);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x25C); PUSH32(esp, 0x0004B8B5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004B8AFu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004B8CB; /* je: equal / zero */

    eax = MEM32(0x2F6834);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebx;
    esi = esp + 0x70;
    PUSH32(esp, 0x0004B8CBu); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_0004B8CB: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = esp + 0x54;
    esp += 12; { avpe_verify_exit(0x0004B7B0); return; } /* ret 8 */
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

/* 0x0004A670  GBlazerStats::Create (generated: tools/classgen.py) */
void sub_0004A670(void)
{
    avpe_verify_enter(0x0004A670);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2A0, classgen::InlineObject{0x0024885C});
    avpe_probe_note_va(0x0004A670, r);
    ret(r, 12);
    avpe_verify_exit(0x0004A670);
}

/* 0x0004A6E0  GBlazerStats::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0004A6E0(void)
{
    avpe_verify_enter(0x0004A6E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306658, 0x00304F60}, 0x00014250), 4);
    avpe_verify_exit(0x0004A6E0);
}

/* 0x0004A710  GBlazer::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0004A710(void)
{
    avpe_verify_enter(0x0004A710);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x734, [](uint32_t mem) -> uint32_t {
        gcall_at(0x0004A738, 0x000C85E0, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x2486DC;   /* GBlazer vtable */
        if (!g_ClassTableBuild()) {
            mf(mem + 0x558) = (float)((double)mf(0x251F00) / (double)mf(mem + 0x544));
        }
        return mem;
    });
    avpe_probe_note_va(0x0004A710, r);
    ret(r, 12);
    avpe_verify_exit(0x0004A710);
}

/* 0x0004A780  GBlazer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0004A780(void)
{
    avpe_verify_enter(0x0004A780);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030665C}, 0x000C8410, true), 4);
    avpe_verify_exit(0x0004A780);
}

/* 0x0004A7A0  GBlazer::AttachMeTo(GPhysical *, bool, unsigned int, bool, bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0004A7A0(void)
{
    avpe_verify_enter(0x0004A7A0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t a2 = arg(2);
    uint32_t a3 = arg(3);
    uint32_t a4 = arg(4);
    uint32_t r4A7F1 = 0;
    { GuestFrame pushed(8); gcall_at(0x0004A7A9, 0x000CE0D0, 0, {}, regs().set(ECX, self).set(EDI, self)); }   /* GWeapon::StartHarmAuraFX() */
    { GuestFrame pushed(8); gcall_at(0x0004A7C9, 0x000D90A0, 20, {a0, a1, a2, a3, a4}, regs().set(ECX, self).set(EDI, self)); }   /* GAttachable::AttachMeTo(GPhysical *, bool, unsigned int, bool, bool) */
    mf(self + 0x538) = (float)(((double)mf(m32(self + 0xC) + 0xD8) + (double)mf(m32(self + 0xC) + 0xD8)) + (double)mf(m32(self + 0x310) + 0xF8));
    { GuestFrame pushed(8); r4A7F1 = gcall(m32(m32(self) + 0x24), 4, {m32(a0 + 0x18)}, regs().set(ECX, self).set(EDI, self)); }
    ret(r4A7F1, 20);
    avpe_verify_exit(0x0004A7A0);
}

/* 0x0004AB00  GBlazer::GetFrameAlignedBeamEndPoints(unsigned int, CVector &, CVector &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0004AB00(void)
{
    avpe_verify_enter(0x0004AB00);
    uint32_t self = reg(ECX);
    uint32_t a1 = arg(1);
    uint32_t a2 = arg(2);
    { GuestFrame pushed(8); gcall_at(0x0004AB0D, 0x0004B1B0, 0, {}, regs().set(ECX, self).set(ESI, a2).set(EDI, self)); }   /* GBlazer::GetBeamStart(CVector &) */
    m32(a1) = m32(self + 0x588);
    m32(a1 + 0x4) = m32(self + 0x58C);
    m32(a1 + 0x8) = m32(self + 0x590);
    ret(a1, 12);
    avpe_verify_exit(0x0004AB00);
}

/* 0x0004AB30  GBlazer::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0004AB30[] = {
    {AVPE_STR(0x00248930, "MaxSlashArc"), 4, 1, 0x53C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00248920, "AngularVelocity"), 4, 1, 0x540, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00248914, "CheckAngle"), 4, 1, 0x544, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00248904, "CheckDistance"), 4, 1, 0x548, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002488F4, "DeadArcStart"), 4, 1, 0x54C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002488E8, "DeadArcEnd"), 4, 1, 0x550, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002488D8, "Sound_BurnId"), 4, 1, 0x530, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002488CC, "pBeamEffect"), 4, 1, 0x524, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x002488B8, "pGroundBurnEffect"), 4, 1, 0x528, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x002488A4, "pDecorBurnEffect"), 4, 1, 0x52C, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_0004AB30(void)
{
    avpe_verify_enter(0x0004AB30);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0004AB3E, 0x000C9000, 4, {pp});   /* SpecifyEditable__7GWeaponFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0004AB30);
    ret(n, 4);
    avpe_verify_exit(0x0004AB30);
}

/* 0x0004B240  GBlazer::Cancel() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0004B240(void)
{
    avpe_verify_enter(0x0004B240);
    uint32_t in_esi = reg(ESI);
    uint32_t v4B240 = m32(in_esi + 0x534);
    m32(in_esi + 0xDC) = 0;
    if (v4B240) {
        { GuestFrame pushed(4); gcall(m32(m32(v4B240) + 0x8), 0, {}, regs().set(ECX, v4B240)); }
        m32(in_esi + 0x534) = 0;
    }
    m32(in_esi + 0x55C) = 0;
    m32(in_esi + 0x560) = 0;
    m32(in_esi + 0x564) = 0;
    m32(in_esi + 0x568) = 0;
    m32(in_esi + 0x56C) = 0;
    m32(in_esi + 0x570) = 0;
    m32(in_esi + 0x574) = 0;
    m32(in_esi + 0x578) = 0;
    m32(in_esi + 0x57C) = 0;
    m32(in_esi + 0x580) = 0;
    m32(in_esi + 0x588) = m32(0x304EDC);
    uint32_t v4B2A8 = m32(0x304EE0);
    m32(in_esi + 0x58C) = v4B2A8;
    m32(in_esi + 0x590) = m32(0x304EE4);
    m32(in_esi + 0x724) = 0xFFFFFFFF;
    ret(v4B2A8, 0);
    avpe_verify_exit(0x0004B240);
}

/* 0x0004B920  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0004B920(void)
{
    avpe_verify_enter(0x0004B920);
    uint32_t in_eax = reg(EAX);
    uint32_t a0 = arg(0);
    uint32_t v4B920 = m32(in_eax + 0x724);
    m32(in_eax + 0x724) = v4B920 + 0x1;
    if ((int32_t)(v4B920 + 0x1) < (int32_t)0x64) {
        m32(((uint32_t)in_eax + ((uint32_t)(v4B920 + 0x1) * 4)) + 0x594) = a0;
    }
    ret(in_eax, 4);
    avpe_verify_exit(0x0004B920);
}

/* 0x0004B940  GWeapon::GetProjectileData(): the same code as its twins in notes/twins.md row S4 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0004B940(void)
{
    avpe_verify_enter(0x0004B940);
    uint32_t self = reg(ECX);
    ret(m32(self + 0x50C), 0);
    avpe_verify_exit(0x0004B940);
}

/* 0x0004B950  GWeapon::GetTargetIndex() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0004B950(void)
{
    avpe_verify_enter(0x0004B950);
    uint32_t in_eax = reg(EAX);
    ret(((uint32_t)in_eax | 0xFFFFFFFF), 0);
    avpe_verify_exit(0x0004B950);
}

/* 0x00161310  static initialiser: GBlazerStats class id = GObject::AddClassId("GBlazerStats", Create, 0x8000, ...) */
void sub_00161310(void)
{
    avpe_verify_enter(0x00161310);
    m32(0x00306658) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00248944, "GBlazerStats"), 0x0004A670, 0x8000, 0x00288794});
    ret_void(0);
    avpe_verify_exit(0x00161310);
}

/* 0x00161330  static initialiser: GBlazer class id = GObject::AddClassId("GBlazer", Create, 0x89008000, ...) */
void sub_00161330(void)
{
    avpe_verify_enter(0x00161330);
    m32(0x0030665C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024893C, "GBlazer"), 0x0004A710, 0x89008000, 0x00288790});
    ret_void(0);
    avpe_verify_exit(0x00161330);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
