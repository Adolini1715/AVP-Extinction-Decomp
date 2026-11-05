/* AVPE-INDEX BEGIN
 * NPC.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: filled-xbox 9, inferred 8, sinit-class 1
 * 18 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00079600  GNPC::Create(GObject *, HGOBJECT, ClassTypeEntry *, Edit [verified] [in: ecx,edx; pops 12]
 *   0x00079650  GNPC::IsDerivedFromClassId(unsigned int)                 [verified] [pops 4]
 *   0x00079670  sub_00079670                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000796D0  GNPC::SpecifyEditable(EditableInfo * &)                  [verified] [in: eax; pops 4; returns eax]
 *   0x00079EC0  GNPC::OnReceiveMessage(CMessage *)                       [lifted]  [in: ecx; pops 4]
 *   0x00079F30  sub_00079F30                                             [lifted]  [in: edi; pops 0]
 *   0x00079FC0  GNPC::EnableControl(HGOBJECT, bool)                      [lifted]  [in: ebx; pops 4]
 *   0x0007A020  sub_0007A020                                             [lifted]  [in: eax; pops 4; returns eax]
 *   0x0007A040  sub_0007A040                                             [lifted]  [in: ecx; pops 0]
 *   0x0007A0F0  sub_0007A0F0                                             [lifted]  [in: ecx,edx; pops 0]
 *   0x0007A1E0  sub_0007A1E0                                             [lifted]  [in: eax,ebx,ecx; pops 0; returns eax]
 *   0x0007A450  sub_0007A450                                             [lifted]  [in: eax,ebx,ecx; pops 12]
 *   0x0007A540  GNPC::OnAttacked(GUnit *)                                [lifted]  [in: ecx; pops 4]
 *   0x0007A5B0  sub_0007A5B0                                             [lifted]  [in: esi; pops 0]
 *   0x0007A6D0  sub_0007A6D0                                             [lifted]  [in: eax,ecx; pops 0]
 *   0x0007A730  GNPC::BehaviorResponse(GUnit *, int &, HGOBJECT &, bool) [lifted]  [in: ecx; pops 16]
 *   0x0007AAF0  GNPC::Process()                                          [lifted]  [in: ecx,edi; pops 0]
 *   0x00165C10  sub_00165C10                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0007A020  (eax: a class id; ret 4) 1 for an id other than 0 and the one
 * at 0x305D88. */
void sub_0007A020(void)
{
    avpe_verify_enter(0x0007A020);
    const uint32_t id = reg(EAX);
    ret(id && id != m32(0x00305D88) ? 1 : 0, 4);
    avpe_verify_exit(0x0007A020);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0007A6D0  (eax: an event class, ecx: an NPC) plays the NPC's scream
 * (+0xDB0) or death sound (+0xDB4) for the two events (0x305D68,
 * 0x305D70) when slot 151 allows it. */
void sub_0007A6D0(void)
{
    avpe_verify_enter(0x0007A6D0);
    const uint32_t ev = reg(EAX), self = reg(ECX);
    uint32_t eax = ev, slot;
    {
        GuestPush s{g_ecx, g_esi, g_edi};
        uint32_t snd = 0;
        bool have = false;
        if (ev == m32(0x00305D68)) { snd = m32(self + 0xDB0); have = true; }
        else if (ev == m32(0x00305D70)) { snd = m32(self + 0xDB4); have = true; }
        if (have && snd) {
            eax = vcall(self, 151, 4, {1}, regs().set(EAX, m32(self)).set(ESI, self).set(EDI, snd));
            if (eax & 0xFF) {
                const uint32_t h = m32(self + 0x18), sys = m32(0x002F6834);
                eax = gcall_at(0x0007A71D, 0x000E1670, 8, {sys, h}, regs().set(ECX, snd).set(ESI, s.saved - 4).set(EDI, snd));
            }
        }
        slot = m32(s.saved - 4);
    }
    g_ecx = slot;
    ret(eax, 0);
    avpe_verify_exit(0x0007A6D0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00079F30  (edi: an NPC) its idle chatter: when due (+0xD74), plays
 * the sound (+0xD70) at its position if slot 151 allows, and schedules
 * the next in 10 to 15 s. */
void handwritten_00079F30(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00079F30);
    const uint32_t self = reg(EDI);
    uint32_t slot, eax = m32(self + 0xD70);
    {
        GuestPush s{g_ecx};
        if (eax) {
            const double t = mf(self + 0xD74), now = mf(0x002F689C);
            eax = hand::Sw(eax, t, now);
            if (t < now) {
                {
                    GuestPush b{g_ebx, g_esi};
                    const uint32_t pos = vcall(self, VS_GetPos, 0, {}, regs().set(EAX, m32(self)));
                    const uint32_t snd = m32(self + 0xD70);
                    eax = vcall(self, 151, 4, {1}, regs().set(EDX, m32(self)).set(EBX, snd).set(ESI, pos));
                    if (eax & 0xFF)
                        gcall_at(0x00079F81, 0x000E1620, 8, {m32(0x002F6834), pos}, regs().set(ECX, snd).set(ESI, s.saved - 4).set(EBX, snd));
                    eax = gcall_at(0x00079F86, 0x001475B7, 0, {}, regs().set(EBX, snd).set(ESI, pos));
                    m32(s.saved - 4) = eax;
                }
                const double x = (double)(int32_t)eax * mf(0x00251F64) * mf(0x00251FF0);
                m32(self + 0xD74) = hand::Fb((float)((double)mf(0x002F689C) + x + mf(0x00251FF4)));
            }
        }
        slot = m32(s.saved - 4);
    }
    g_ecx = slot;
    ret(eax, 0);
    avpe_verify_exit(0x00079F30);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0007A040  (ecx: an NPC) clips its two waypoints (+0xDB8, +0xDC4) to
 * the world (ClipToWorld, 2 units) unless both are unset (zero). */
void sub_0007A040(void)
{
    avpe_verify_enter(0x0007A040);
    const uint32_t self = reg(ECX);
    const uint32_t a = self + 0xDC4, b = self + 0xDB8;
    uint32_t eax = g_eax;
    {
        GuestPush s{g_esi};
        bool zero = true;
        static const uint32_t z[3] = {0x00206A88, 0x00206A8C, 0x00206A90};
        for (int k = 0; k < 3 && zero; k++) {
            eax = hand::Sw(eax, mf(a + 4 * k), mf(z[k]));
            zero = mf(a + 4 * k) == mf(z[k]);
        }
        for (int k = 0; k < 3 && zero; k++) {
            eax = hand::Sw(eax, mf(b + 4 * k), mf(z[k]));
            zero = mf(b + 4 * k) == mf(z[k]);
        }
        if (!zero) {
            GuestPush d{g_edi};
            const uint32_t w = m32(0x002F6AE4);
            gcall(0x000DBE80, 4, {0x40000000}, regs().set(EAX, w).set(ECX, 0).set(EDX, b).set(EDI, w).set(ESI, a));
            eax = gcall(0x000DBE80, 4, {0x40000000}, regs().set(EAX, w).set(ECX, 0).set(EDX, a).set(EDI, w).set(ESI, a));
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x0007A040);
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
/* 0x0007A5B0  sub_0007A5B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007A5B0(void)
{
    avpe_verify_enter(0x0007A5B0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x20;
    PUSH32(esp, ebx);
    MEM32(esi + 0xDE0) = 0;
    eax = MEM32(esi + 0x18);
    edx = MEM32(esi);
    PUSH32(esp, edi);
    MEM16(esp + 0x18) = LO16(eax);
    MEM32(esp + 0x20) = eax;
    eax = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2FAA0);
    PUSH32(esp, 0);
    ecx = esi;
    MEM32(esp + 0x28) = 0x200014;
    MEM32(esp + 0x30) = 0;
    ebx = esi + 0xDDC;
    { uint32_t _icall_target = MEM32(edx + 0xC8); PUSH32(esp, 0x0007A5F7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007A5F1u); } /* indirect call */
    }

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0007A602u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007A5FFu); } /* indirect call */
    }

    edi = MEM32(0x2CC2F8);
    PUSH32(esp, eax);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x0007A60Fu); RECOMP_ABI_CALL(0x000DD2B0u, lfn(0x000DD2B0u)); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007A6C6; /* je: equal / zero */

    eax = MEM32(esi + 0xDE0);
    edi = 0; /* xor self */
    MEM32(esp + 0x14) = eax;
    if ((int32_t)eax <= 0) goto loc_0007A6C6; /* jle: less or equal (signed <=) */

    goto loc_0007A630;

loc_0007A630: ;
    ecx = MEM32(ebx + 4);
    ecx--;
    if ((int32_t)edi > (int32_t)ecx) goto loc_0007A643; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_0007A643; /* jl: less (signed <) */

    edx = MEM32(ebx);
    eax = edx + edi * 4;
    goto loc_0007A646;

loc_0007A643: ;
    eax = ebx + 0xC;

loc_0007A646: ;
    eax = MEM32(eax);
    PUSH32(esp, 0);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0007A66Cu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_0007A6B9; /* je: equal / zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    ecx = esp + 0x14;
    PUSH32(esp, ecx);
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x27C); PUSH32(esp, 0x0007A68Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007A684u); } /* indirect call */
    }

    ecx = MEM32(esp + 0xC);
    if ((int32_t)ecx <= (int32_t)MEM32(esi + 0xDEC)) goto loc_0007A6B9; /* jle: less or equal (signed <=) */

    edx = MEM32(esp + 0x10);
    MEM32(esi + 0xDD4) = edx;
    MEM32(esi + 0xDD0) = eax;
    eax = MEM32(esi + 0xDD0);
    MEM32(esi + 0xDEC) = ecx;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007A6B9u); RECOMP_ICALL_SAFE(0x0007A6D0u, _icall_esp); /* manual call 0x0007A6D0 */
    }

loc_0007A6B9: ;
    eax = MEM32(esp + 0x14);
    edi++;
    if ((int32_t)edi < (int32_t)eax) goto loc_0007A630; /* jl: less (signed <) */

loc_0007A6C6: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp = esp + 0x20;
    esp += 4; { avpe_verify_exit(0x0007A5B0); return; } /* ret */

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
/* 0x0007A1E0  sub_0007A1E0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007A1E0(void)
{
    avpe_verify_enter(0x0007A1E0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x18;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    esi = ecx;
    if (edi == 0) goto loc_0007A276; /* je: equal / zero */

    PUSH32(esp, 0x0007A1F6u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    eax = MEM32(0x206D20);
    MEM32(esp + 0x10) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FF4)); /* fmul dword ptr [0x251ff4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0007A222u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0xC) = eax;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    ecx = MEM32(edi);
    MEM32(esp + 0x14) = ecx;
    edx = MEM32(edi + 4);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    eax = MEM32(edi + 8);
    MEM32(esp + 0x18) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    edx = esp + 0x14;
    ecx = esi;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    MEM32(esp + 0x1C) = eax;
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = cos(fp_top()); /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x18) - fp_top()); /* fsubr dword ptr [esp + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0007A271u); RECOMP_ABI_CALL(0x0007A0F0u, lfn(0x0007A0F0u)); /* call 0x0007A0F0 */

    goto loc_0007A401;

loc_0007A276: ;
    fp_push(MEMF(esi + 0xDB8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007A38F; /* jp: parity */

    fp_push(MEMF(esi + 0xDBC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007A38F; /* jp: parity */

    fp_push(MEMF(esi + 0xDC0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007A38F; /* jp: parity */

    fp_push(MEMF(esi + 0xDC4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007A38F; /* jp: parity */

    fp_push(MEMF(esi + 0xDC8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007A38F; /* jp: parity */

    fp_push(MEMF(esi + 0xDCC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007A38F; /* jp: parity */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x7FFFFFFF);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0007A30Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007A309u); } /* indirect call */
    }

    edx = eax;
    eax = MEM32(0x2F6AE4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007A318u); RECOMP_ICALL_SAFE(0x000DBD10u, _icall_esp); /* manual call 0x000DBD10 */
    }

    edi = eax;
    if (edi == 0) goto loc_0007A372; /* je: equal / zero */

    fp_push(MEMF(edi + 0x80)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F34)); /* fsub dword ptr [0x251f34] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x74)); /* fsub dword ptr [edi + 0x74] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0007A336u); RECOMP_ICALL_SAFE(0x00014190u, _icall_esp); /* manual call 0x00014190 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x74)); /* fadd dword ptr [edi + 0x74] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F34)); /* fsub dword ptr [0x251f34] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x70)); /* fsub dword ptr [edi + 0x70] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0007A358u); RECOMP_ICALL_SAFE(0x00014190u, _icall_esp); /* manual call 0x00014190 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x70)); /* fadd dword ptr [edi + 0x70] */
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0x18) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0007A3F9;

loc_0007A372: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0007A379u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007A376u); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x1C) = eax;
    goto loc_0007A401;

loc_0007A38F: ;
    fp_push(MEMF(esi + 0xDC8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xDBC)); /* fsub dword ptr [esi + 0xdbc] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xDC4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0xDB8)); /* fsub dword ptr [esi + 0xdb8] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0007A3B4u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0007A3CFu); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 8)); /* fmul dword ptr [esp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xDBC)); /* fadd dword ptr [esi + 0xdbc] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xDB8)); /* fadd dword ptr [esi + 0xdb8] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_0007A3F9: ;
    MEM32(esp + 0x1C) = 0;

loc_0007A401: ;
    edi = MEM32(esp + 0x14);
    esi = MEM32(esp + 0x18);
    eax = MEM32(0x2F6880);
    edx = MEM32(esp + 0x1C);
    esp = esp - 0xC;
    ecx = esp;
    MEM32(ecx) = edi;
    MEM32(ecx + 4) = esi;
    PUSH32(esp, eax);
    MEM32(ecx + 8) = edx;
    PUSH32(esp, 0x0007A425u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F50)); /* fadd dword ptr [0x251f50] */
    ecx = ebx;
    MEM32(ecx) = edi;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    MEM32(ecx + 4) = esi;
    POP32(esp, edi);
    MEM32(ecx + 8) = edx;
    eax = ebx;
    POP32(esp, esi);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x0007A1E0); return; } /* ret */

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
/* 0x0007AAF0  Process__4GNPCFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007AAF0(void)
{
    avpe_verify_enter(0x0007AAF0);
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

    esp = esp - 0x24;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007AAFEu); RECOMP_ICALL_SAFE(0x000392D0u, _icall_esp); /* Process__5GUnitFv */ /* manual call 0x000392D0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007AB0C; /* je: equal / zero */

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x24;
    esp += 4; { avpe_verify_exit(0x0007AAF0); return; } /* ret */

loc_0007AB0C: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x284); PUSH32(esp, 0x0007AB16u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007AB10u); } /* indirect call */
    }

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x280); PUSH32(esp, 0x0007AB20u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007AB1Au); } /* indirect call */
    }

    ebx = 0; /* xor self */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007AD01; /* je: equal / zero */

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x25C); PUSH32(esp, 0x0007AB36u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007AB30u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007AD01; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2FAA0);
    PUSH32(esp, ebx);
    ecx = esi;
    MEM32(esp + 0x20) = ebx;
    MEM32(esp + 0x28) = ebx;
    MEM32(esp + 0x24) = ebx;
    MEM32(esp + 0x2C) = ebx;
    MEM16(esp + 0x30) = LO16(ebx);
    MEM32(esp + 0x34) = 0x24;
    MEM32(esp + 0x38) = ebx;
    MEM32(esp + 0x3C) = ebx;
    { uint32_t _icall_target = MEM32(edx + 0xC8); PUSH32(esp, 0x0007AB78u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007AB72u); } /* indirect call */
    }

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0007AB83u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007AB80u); } /* indirect call */
    }

    edi = MEM32(0x2CC2F8);
    PUSH32(esp, eax);
    ecx = esp + 0x24;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0007AB94u); RECOMP_ABI_CALL(0x000DD2B0u, lfn(0x000DD2B0u)); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */

    eax = MEM32(esp + 0x18);
    edi = 0; /* xor self */
    if ((int32_t)eax <= (int32_t)ebx) goto loc_0007ACEA; /* jle: less or equal (signed <=) */

    ebp = MEM32(esp + 0x14);

loc_0007ABA6: ;
    eax = MEM32(esp + 0x18);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_0007ABB5; /* jg: greater (signed >) */

    eax = ebp;
    if ((int32_t)edi >= (int32_t)ebx) goto loc_0007ABB9; /* jge: greater or equal (signed >=) */

loc_0007ABB5: ;
    eax = esp + 0x20;

loc_0007ABB9: ;
    edx = MEM32(eax);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x282FD8);
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    MEM32(esp + 0x24) = edx;
    PUSH32(esp, 0x0007ABDDu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_0007ABF5; /* je: equal / zero */

    eax = MEM32(esp + 0x18);
    edi++;
    ebp = ebp + 4;
    if ((int32_t)edi < (int32_t)eax) goto loc_0007ABA6; /* jl: less (signed <) */

    goto loc_0007ACEA;

loc_0007ABF5: ;
    eax = MEM32(esi + 0x18);
    ecx = MEM32(0x2F6AEC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0xB0); PUSH32(esp, 0x0007AC07u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007AC01u); } /* indirect call */
    }

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = esi;
    MEM32(esi + 0xDD0) = ebx;
    MEM32(esi + 0xDD4) = ebx;
    MEM32(esi + 0xDD8) = ebx;
    MEM32(esi + 0xDEC) = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x24); PUSH32(esp, 0x0007AC28u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007AC25u); } /* indirect call */
    }

    edx = MEM32(0x304EDC);
    ecx = esi + 0x4A4;
    MEM32(ecx) = edx;
    eax = MEM32(0x304EE0);
    MEM32(ecx + 4) = eax;
    edx = MEM32(0x304EE4);
    MEM32(ecx + 8) = edx;
    ecx = MEM32(esi + 0x3C);
    MEM32(esi + 0x4A0) = ebx;
    MEM32(esi + 0x4B0) = ebx;
    MEM32(esi + 0x4B4) = ebx;
    MEM32(esi + 0x4B8) = ebx;
    MEM8(esi + 0x4C8) = LO8(ebx);
    if (ecx == ebx) goto loc_0007AC71; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x70); PUSH32(esp, 0x0007AC71u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007AC6Eu); } /* indirect call */
    }

loc_0007AC71: ;
    eax = MEM32(esi + 0x29C);
    MEM32(esi + 0xDC) = ebx;
    if (eax == ebx) goto loc_0007AC96; /* je: equal / zero */

    ecx = MEM32(eax + 0x60);
    edx = MEM32(eax + 0x64);
    MEM32(eax + 0x68) = ecx;
    MEM32(eax + 0x6C) = edx;
    MEM32(eax + 0x70) = ecx;
    MEM32(eax + 0x74) = ecx;
    MEM32(eax + 0x5C) = ebx;

loc_0007AC96: ;
    ebp = MEM32(esi + 0x29C);
    if (ebp == ebx) goto loc_0007ACD3; /* je: equal / zero */

    edx = edx | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    edi = 0x251C58; /* "IdleState" */
    SET_LO8(eax, 0x49);

loc_0007ACB0: ;
    eax = eax ^ edx;
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x26AFA0);
    edx = edx >> 8;
    edx = edx ^ eax;
    SET_LO8(eax, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0007ACB0; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0x78);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007ACD3u); RECOMP_ICALL_SAFE(0x000E0B90u, _icall_esp); /* SetState__11GStateTableFUi */ /* manual call 0x000E0B90 */
    }

loc_0007ACD3: ;
    MEM32(esi + 0xA84) = ebx;
    MEM8(esi + 0x4E4) = 1;
    MEM32(esi + 0xAD0) = 0x3F800000;

loc_0007ACEA: ;
    eax = MEM32(esp + 0x14);
    if (eax == ebx) goto loc_0007AD01; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_0007AD01; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0007AD01: ;
    if (MEM32(esi + 0xDD8) == ebx) goto loc_0007AD51; /* je: equal / zero */

    ecx = MEM32(esi + 0x3C);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x80); PUSH32(esp, 0x0007AD14u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007AD0Eu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007AD51; /* je: equal / zero */

    eax = MEM32(esi + 0xDD8);
    ecx = eax;
    ecx = ecx >> 0x10;
    MEM32(esp + 0x10) = eax;
    if (MEM32(ecx * 4 + 0x289E40) == ebx) goto loc_0007AD4B; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x30);
    eax = 0; /* xor self */
    PUSH32(esp, 0x0007AD41u); RECOMP_ABI_CALL(0x000D99F0u, lfn(0x000D99F0u)); /* ApplyAnim__11GAnimatableFiPifbbb */

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x24;
    esp += 4; { avpe_verify_exit(0x0007AAF0); return; } /* ret */

loc_0007AD4B: ;
    MEM32(esi + 0xDD8) = ebx;

loc_0007AD51: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x24;
    esp += 4; { avpe_verify_exit(0x0007AAF0); return; } /* ret */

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
/* 0x0007A730  BehaviorResponse__4GNPCFP5GUnitRiR8HGOBJECTb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007A730(void)
{
    avpe_verify_enter(0x0007A730);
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

    PUSH32(esp, ebx);
    ebx = MEM32(esp + 8);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    esi = ecx;
    MEM32(ebp) = 0;
    if (ebx == 0) goto loc_0007A7A8; /* je: equal / zero */

    eax = MEM32(ebx + 0x24);
    if (eax == 0) goto loc_0007A753; /* je: equal / zero */

    ecx = MEM32(eax);
    goto loc_0007A755;

loc_0007A753: ;
    ecx = 0; /* xor self */

loc_0007A755: ;
    eax = MEM32(esi + 0x24);
    if (eax == 0) goto loc_0007A760; /* je: equal / zero */

    eax = MEM32(eax);
    goto loc_0007A762;

loc_0007A760: ;
    eax = 0; /* xor self */

loc_0007A762: ;
    if (ecx == eax) goto loc_0007A791; /* je: equal / zero */

    SET_LO8(eax, MEM8(esi + 0x470));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007A778; /* je: equal / zero */

    if (((MEM8(ebx + 0x470) & 0xFFu)) == (((uint32_t)(LO8(eax)) & 0xFFu))) goto loc_0007A791; /* je: equal / zero */

loc_0007A778: ;
    eax = MEM32(ebx + 0x18);
    edx = MEM32(esi);
    eax = ZX16(LO16(eax));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0xEC); PUSH32(esp, 0x0007A789u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007A783u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0007A791; /* jne: not equal / not zero */

    SET_LO8(ecx, 0); /* xor self */
    goto loc_0007A793;

loc_0007A791: ;
    SET_LO8(ecx, 1);

loc_0007A793: ;
    eax = MEM32(esp + 0x18);
    edx = MEM32(ebx + 0x18);
    MEM32(eax) = edx;
    SET_LO8(eax, MEM8(esp + 0x1C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007A80E; /* je: equal / zero */

    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007A7BB; /* je: equal / zero */

loc_0007A7A8: ;
    MEM32(ebp) = 0;
    eax = MEM32(esi + 0xDAC);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

loc_0007A7BB: ;
    MEM32(ebp) = 0xC;
    fp_push(MEMF(esi + 0x100)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0xFC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0xfc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0007A7F8; /* jne: not equal / not zero */

    MEM32(ebp) = 0xD;
    eax = MEM32(esi + 0xDA8);
    if (eax == 0) goto loc_0007A7F8; /* je: equal / zero */

    if (eax != MEM32(0x305D88)) goto loc_0007AADC; /* jne: not equal / not zero */

loc_0007A7F8: ;
    eax = MEM32(esi + 0xDA4);
    if (eax == 0) goto loc_0007A80E; /* je: equal / zero */

    if (eax != MEM32(0x305D88)) goto loc_0007AADC; /* jne: not equal / not zero */

loc_0007A80E: ;
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    ecx = ebx;
    if (CMP_EQ(_fa, _fb)) goto loc_0007A96C; /* je: equal / zero */

    edx = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xDC); PUSH32(esp, 0x0007A823u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007A81Du); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007A857; /* je: equal / zero */

    eax = MEM32(esi + 0xD84);
    if (eax == 0) goto loc_0007AAD9; /* je: equal / zero */

    if (eax == MEM32(0x305D88)) goto loc_0007AAD9; /* je: equal / zero */

    MEM32(ebp) = 1;
    edi = MEM32(esi + 0xD84);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

loc_0007A857: ;
    fp_push(MEMF(ebx + 0xA98)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0007A89C; /* jne: not equal / not zero */

    eax = MEM32(esi + 0xD88);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007A876u); RECOMP_ICALL_SAFE(0x0007A020u, _icall_esp); /* manual call 0x0007A020 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007A89C; /* je: equal / zero */

    eax = MEM32(ebx + 0x24C);
    ecx = MEM32(esp + 0x1C);
    MEM32(ecx) = eax;
    MEM32(ebp) = 0xA;
    edi = MEM32(esi + 0xD88);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

loc_0007A89C: ;
    ecx = MEM32(ebx + 0xDC);
    if (ecx != 0) goto loc_0007A8B0; /* jne: not equal / not zero */

    eax = MEM32(ebx + 0x260);
    if (eax == 0) goto loc_0007A902; /* je: equal / zero */

loc_0007A8B0: ;
    eax = MEM32(esi + 0xD7C);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007A8BCu); RECOMP_ICALL_SAFE(0x0007A020u, _icall_esp); /* manual call 0x0007A020 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007A902; /* je: equal / zero */

    if (ecx == 0) goto loc_0007A8E0; /* je: equal / zero */

    edx = MEM32(esp + 0x1C);
    MEM32(edx) = ecx;
    MEM32(ebp) = 9;
    edi = MEM32(esi + 0xD7C);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

loc_0007A8E0: ;
    eax = MEM32(ebx + 0x260);
    ecx = MEM32(esp + 0x1C);
    MEM32(ecx) = eax;
    MEM32(ebp) = 9;
    edi = MEM32(esi + 0xD7C);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

loc_0007A902: ;
    edx = MEM32(ebx);
    edi = MEM32(ebx + 0x4BC);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x0007A90Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007A90Cu); } /* indirect call */
    }

    if (eax != edi) goto loc_0007A946; /* jne: not equal / not zero */

    if (edi == 0) goto loc_0007A946; /* je: equal / zero */

    if (MEM32(edi + 0xB0) != 0xFFFFFFFEu) goto loc_0007A946; /* jne: not equal / not zero */

    eax = MEM32(esi + 0xD80);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007A92Cu); RECOMP_ICALL_SAFE(0x0007A020u, _icall_esp); /* manual call 0x0007A020 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007A946; /* je: equal / zero */

    MEM32(ebp) = 7;
    edi = MEM32(esi + 0xD80);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

loc_0007A946: ;
    edi = MEM32(esi + 0xD78);
    PUSH32(esp, esi);
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007A954u); RECOMP_ICALL_SAFE(0x0007A020u, _icall_esp); /* manual call 0x0007A020 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007AACC; /* je: equal / zero */

    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebp) = 3;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

loc_0007A96C: ;
    eax = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xDC); PUSH32(esp, 0x0007A974u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007A96Eu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007A9A8; /* je: equal / zero */

    eax = MEM32(esi + 0xD98);
    if (eax == 0) goto loc_0007AACC; /* je: equal / zero */

    if (eax == MEM32(0x305D88)) goto loc_0007AACC; /* je: equal / zero */

    MEM32(ebp) = 2;
    edi = MEM32(esi + 0xD98);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

loc_0007A9A8: ;
    eax = MEM32(esi + 0xDA0);
    if (eax == 0) goto loc_0007A9F3; /* je: equal / zero */

    if (eax == MEM32(0x305D88)) goto loc_0007A9F3; /* je: equal / zero */

    eax = MEM32(ebx + 0x18);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_0007A9D2; /* jae: above or equal (unsigned >=) */

    edx = MEM32(0x2F6AE4);
    ecx = ZX16(LO16(eax));
    eax = MEM32(edx + ecx * 4 + 0x74);
    goto loc_0007A9D4;

loc_0007A9D2: ;
    eax = 0; /* xor self */

loc_0007A9D4: ;
    if (TEST_Z(((uint32_t)(MEM8(eax + 0x114)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0007A9F3; /* je: equal / zero */

    MEM32(ebp) = 0xB;
    edi = MEM32(esi + 0xDA0);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

loc_0007A9F3: ;
    fp_push(MEMF(ebx + 0xA98)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0007AA2C; /* jne: not equal / not zero */

    eax = MEM32(esi + 0xD9C);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007AA12u); RECOMP_ICALL_SAFE(0x0007A020u, _icall_esp); /* manual call 0x0007A020 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007AA2C; /* je: equal / zero */

    MEM32(ebp) = 5;
    edi = MEM32(esi + 0xD9C);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

loc_0007AA2C: ;
    eax = MEM32(ebx + 0xDC);
    if (eax != 0) goto loc_0007AA40; /* jne: not equal / not zero */

    eax = MEM32(ebx + 0x260);
    if (eax == 0) goto loc_0007AA66; /* je: equal / zero */

loc_0007AA40: ;
    eax = MEM32(esi + 0xD90);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007AA4Cu); RECOMP_ICALL_SAFE(0x0007A020u, _icall_esp); /* manual call 0x0007A020 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007AA66; /* je: equal / zero */

    MEM32(ebp) = 8;
    edi = MEM32(esi + 0xD90);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

loc_0007AA66: ;
    eax = MEM32(ebx);
    edi = MEM32(ebx + 0x4BC);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x0007AA73u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007AA70u); } /* indirect call */
    }

    if (eax != edi) goto loc_0007AAAA; /* jne: not equal / not zero */

    if (edi == 0) goto loc_0007AAAA; /* je: equal / zero */

    if (MEM32(edi + 0xB0) != 0xFFFFFFFEu) goto loc_0007AAAA; /* jne: not equal / not zero */

    eax = MEM32(esi + 0xD94);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007AA90u); RECOMP_ICALL_SAFE(0x0007A020u, _icall_esp); /* manual call 0x0007A020 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007AAAA; /* je: equal / zero */

    MEM32(ebp) = 6;
    edi = MEM32(esi + 0xD94);
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

loc_0007AAAA: ;
    edi = MEM32(esi + 0xD8C);
    PUSH32(esp, esi);
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007AAB8u); RECOMP_ICALL_SAFE(0x0007A020u, _icall_esp); /* manual call 0x0007A020 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007AACC; /* je: equal / zero */

    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebp) = 4;
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

loc_0007AACC: ;
    edi = MEM32(esi + 0xDAC);
    MEM32(ebp) = 0;

loc_0007AAD9: ;
    eax = edi;
    POP32(esp, edi);

loc_0007AADC: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 20; { avpe_verify_exit(0x0007A730); return; } /* ret 16 */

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
/* 0x00079EC0  OnReceiveMessage__4GNPCFP8CMessage
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00079EC0(void)
{
    avpe_verify_enter(0x00079EC0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(esp + 4);
    edx = MEM32(eax);
    if (edx != 0x6B) goto loc_00079ED9; /* jne: not equal / not zero */

    eax = MEM32(eax + 0xC);
    MEM32(ecx + 0xDD8) = eax;
    SET_LO8(eax, 1);
    esp += 8; { avpe_verify_exit(0x00079EC0); return; } /* ret 4 */

loc_00079ED9: ;
    if (edx != 0x6E) goto loc_00079F19; /* jne: not equal / not zero */

    PUSH32(esp, esi);
    edx = eax + 0xC;
    PUSH32(esp, edi);
    edi = MEM32(edx);
    esi = ecx + 0xDB8;
    MEM32(esi) = edi;
    edi = MEM32(edx + 4);
    MEM32(esi + 4) = edi;
    edx = MEM32(edx + 8);
    eax = eax + 0x18;
    MEM32(esi + 8) = edx;
    edx = MEM32(eax);
    ecx = ecx + 0xDC4;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    POP32(esp, edi);
    MEM32(ecx + 8) = eax;
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x00079EC0); return; } /* ret 4 */

loc_00079F19: ;
    MEM32(esp + 4) = eax;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x00039A40u); { avpe_verify_exit(0x00079EC0); return; } /* manual tail jmp 0x00039A40 */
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
/* 0x00079F30  sub_00079F30
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00079F30(void)
{
    avpe_verify_enter(0x00079F30);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    eax = MEM32(edi + 0xD70);
    if (eax == 0) goto loc_00079FB2; /* je: equal / zero */

    fp_push(MEMF(edi + 0xD74)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00079FB2; /* jp: parity */

    eax = MEM32(edi);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ecx = edi;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x00079F57u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00079F54u); } /* indirect call */
    }

    edx = MEM32(edi);
    ebx = MEM32(edi + 0xD70);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = edi;
    esi = eax;
    { uint32_t _icall_target = MEM32(edx + 0x25C); PUSH32(esp, 0x00079F6Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00079F65u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00079F81; /* je: equal / zero */

    eax = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    ecx = ebx;
    esi = esp + 0x10;
    PUSH32(esp, 0x00079F81u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_00079F81: ;
    PUSH32(esp, 0x00079F86u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    POP32(esp, esi);
    POP32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FF0)); /* fmul dword ptr [0x251ff0] */
    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FF4)); /* fadd dword ptr [0x251ff4] */
    MEMF(edi + 0xD74) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */

loc_00079FB2: ;
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00079F30); return; } /* ret */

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
/* 0x00079FC0  EnableControl__4GNPCF8HGOBJECTb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00079FC0(void)
{
    avpe_verify_enter(0x00079FC0);

    eax = MEM32(esp + 4);
    PUSH32(esp, esi);
    if (eax == 0) goto loc_0007A009; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0x282FD8);
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00079FE7u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == 0) goto loc_0007A00F; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x284); PUSH32(esp, 0x00079FFAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00079FF4u); } /* indirect call */
    }

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x288); PUSH32(esp, 0x0007A005u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00079FFFu); } /* indirect call */
    }

    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x00079FC0); return; } /* ret 4 */

loc_0007A009: ;
    MEM8(0x2F698C) = LO8(ebx);

loc_0007A00F: ;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x00079FC0); return; } /* ret 4 */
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
/* 0x0007A540  OnAttacked__4GNPCFP5GUnit
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007A540(void)
{
    avpe_verify_enter(0x0007A540);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x18);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) == ((1 & 0xFFFFu))) goto loc_0007A58A; /* je: equal / zero */

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = esp + 8;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x14);
    edx = esp + 0x14;
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x27C); PUSH32(esp, 0x0007A568u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007A562u); } /* indirect call */
    }

    ecx = MEM32(esp + 0xC);
    if ((int32_t)ecx <= (int32_t)MEM32(esi + 0xDEC)) goto loc_0007A58A; /* jle: less or equal (signed <=) */

    edx = MEM32(esp + 4);
    MEM32(esi + 0xDD0) = eax;
    MEM32(esi + 0xDD4) = edx;
    MEM32(esi + 0xDEC) = ecx;

loc_0007A58A: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F2C)); /* fadd dword ptr [0x251f2c] */
    MEMF(esi + 0xA98) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x0007A540); return; } /* ret 4 */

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
/* 0x0007A0F0  sub_0007A0F0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007A0F0(void)
{
    avpe_verify_enter(0x0007A0F0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    fp_push(MEMF(ecx + 0xDC4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007A174; /* jp: parity */

    fp_push(MEMF(ecx + 0xDC8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007A174; /* jp: parity */

    fp_push(MEMF(ecx + 0xDCC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007A174; /* jp: parity */

    fp_push(MEMF(ecx + 0xDB8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007A174; /* jp: parity */

    fp_push(MEMF(ecx + 0xDBC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007A174; /* jp: parity */

    fp_push(MEMF(ecx + 0xDC0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007A174; /* jp: parity */

    eax = MEM32(0x2F6AE4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    ecx = 0; /* xor self */
    PUSH32(esp, 0x0007A173u); RECOMP_ICALL_SAFE(0x000DBE80u, _icall_esp); /* ClipToWorld__8GfsWorldFR7CVectorfP13LocationEntry */ /* manual call 0x000DBE80 */
    }

    esp += 4; { avpe_verify_exit(0x0007A0F0); return; } /* ret */

loc_0007A174: ;
    fp_push(MEMF(edx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0xDC4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0xdc4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0007A18B; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0xDC4);
    MEM32(edx) = eax;

loc_0007A18B: ;
    fp_push(MEMF(edx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0xDC8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0xdc8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0007A1A4; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0xDC8);
    MEM32(edx + 4) = eax;

loc_0007A1A4: ;
    fp_push(MEMF(edx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0xDB8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0xdb8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0007A1BB; /* jp: parity */

    eax = MEM32(ecx + 0xDB8);
    MEM32(edx) = eax;

loc_0007A1BB: ;
    fp_push(MEMF(edx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ecx + 0xDBC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ecx + 0xdbc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0007A1D4; /* jp: parity */

    ecx = MEM32(ecx + 0xDBC);
    MEM32(edx + 4) = ecx;

loc_0007A1D4: ;
    esp += 4; { avpe_verify_exit(0x0007A0F0); return; } /* ret */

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
/* 0x0007A450  sub_0007A450
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007A450(void)
{
    avpe_verify_enter(0x0007A450);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x10;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = eax;
    PUSH32(esp, 0x0007A45Cu); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0007A489u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0007A4A8; /* jp: parity */

    fp_push(MEMF(0x2070CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */

loc_0007A4A8: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0007A4AFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007A4ACu); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    ecx = MEM32(eax);
    MEM32(esp + 0xC) = ecx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x10) = edx;
    edx = esp + 0xC;
    ecx = esi;
    MEM32(esp + 0x14) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = cos(fp_top()); /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x10) - fp_top()); /* fsubr dword ptr [esp + 0x10] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0007A4F2u); RECOMP_ABI_CALL(0x0007A0F0u, lfn(0x0007A0F0u)); /* call 0x0007A0F0 */

    esi = MEM32(esp + 0xC);
    edi = MEM32(esp + 0x10);
    eax = MEM32(0x2F6880);
    edx = MEM32(esp + 0x14);
    esp = esp - 0xC;
    ecx = esp;
    MEM32(ecx) = esi;
    MEM32(ecx + 4) = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    MEM32(ecx + 8) = edx;
    PUSH32(esp, 0x0007A516u); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    ecx = ebx;
    MEM32(ecx) = esi;
    MEM32(ecx + 4) = edi;
    POP32(esp, edi);
    MEM32(ecx + 8) = edx;
    eax = ebx;
    POP32(esp, esi);
    esp = esp + 0x10;
    esp += 16; { avpe_verify_exit(0x0007A450); return; } /* ret 12 */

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

/* 0x00079600  GNPC::Create (generated: tools/classgen.py) */
void sub_00079600(void)
{
    avpe_verify_enter(0x00079600);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDF0, classgen::CallConstructor{0x00079670, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00079600, r);
    ret(r, 12);
    avpe_verify_exit(0x00079600);
}

/* 0x00079650  GNPC::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00079650(void)
{
    avpe_verify_enter(0x00079650);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305DB8}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x00079650);
}

/* 0x00079670  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00079670(void)
{
    avpe_verify_enter(0x00079670);
    uint32_t in_eax = reg(EAX);
    uint32_t r796AA = 0;
    { GuestFrame pushed(8); gcall_at(0x00079679, 0x00032280, 0, {}, regs().set(EDI, in_eax)); }
    m32(in_eax) = 0x2375CC;
    m32(in_eax + 0xDDC) = 0;
    m32(in_eax + 0xDE4) = 0;
    m32(in_eax + 0xDE0) = 0;
    m32(in_eax + 0xDE8) = 0;
    if (!g_ClassTableBuild()) {
        { GuestFrame pushed(8); gcall_at(0x000796AA, 0x0007A040, 0, {}, regs().set(ECX, in_eax)); }
        { GuestFrame pushed(8); r796AA = gcall_at(0x000796AF, 0x001475B7, 0, {}); }
        mf(in_eax + 0xD74) = (float)(((double)(int32_t)r796AA * (double)mf(0x251F64)) * (double)mf(0x251FF4));
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x00079670);
}

/* 0x000796D0  GNPC::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000796D0[] = {
    {AVPE_STR(0x0023932C, "ULBoundary.X"), 4, 1, 0xDB8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023931C, "ULBoundary.Y"), 4, 1, 0xDBC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023930C, "LRBoundary.X"), 4, 1, 0xDC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002392FC, "LRBoundary.Y"), 4, 1, 0xDC8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002392F0, "SeeFriend"), 4, 1, 0xD78, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x002392E0, "SeeFriendFight"), 4, 1, 0xD7C, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x002392D0, "SeeFriendRun"), 4, 1, 0xD80, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x002392C0, "SeeFriendDead"), 4, 1, 0xD84, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x002392B0, "SeeFriendHurt"), 4, 1, 0xD88, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x002392A4, "SeeEnemy"), 4, 1, 0xD8C, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00239294, "SeeEnemyFight"), 4, 1, 0xD90, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00239288, "SeeEnemyRun"), 4, 1, 0xD94, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00239278, "SeeEnemyDead"), 4, 1, 0xD98, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00239268, "SeeEnemyHurt"), 4, 1, 0xD9C, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x0023925C, "SeeAlien"), 4, 1, 0xDA0, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00239250, "ReactHarmed"), 4, 1, 0xDA4, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00239238, "ReactHarmedLowHealth"), 4, 1, 0xDA8, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x0023EF60, "Default"), 4, 1, 0xDAC, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00239224, "BehaviorSound_Flee"), 4, 1, 0xDB0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00239210, "BehaviorSound_Sad"), 4, 1, 0xDB4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00239200, "Sound_IdleId"), 4, 1, 0xD70, AVPE_STR(0x00216374, "DWORD")},
};
void sub_000796D0(void)
{
    avpe_verify_enter(0x000796D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000796DE, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000796D0);
    ret(n, 4);
    avpe_verify_exit(0x000796D0);
}

/* 0x00079EC0  GNPC::OnReceiveMessage(CMessage *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_00079EC0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00079EC0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t v79ECB = 0;
    uint32_t v79F0C = 0;
    uint32_t r79F1D = 0;
    uint32_t v79EC4 = m32(a0);
    if (v79EC4 == 0x6B) {
        v79ECB = m32(a0 + 0xC);
        m32(self + 0xDD8) = v79ECB;
    }
    if (v79EC4 != 0x6B && v79EC4 == 0x6E) {
        m32(self + 0xDB8) = m32(a0 + 0xC);
        m32(self + 0xDBC) = m32(a0 + 0x10);
        m32(self + 0xDC0) = m32(a0 + 0x14);
        m32(self + 0xDC4) = m32(a0 + 0x18);
        m32(self + 0xDC8) = m32(a0 + 0x1C);
        v79F0C = m32(a0 + 0x20);
        m32(self + 0xDCC) = v79F0C;
    }
    if (v79EC4 != 0x6B && v79EC4 != 0x6E) {
        r79F1D = gcall(0x00039A40, 4, {a0}, regs().set(ECX, self));   /* GUnit::OnReceiveMessage(CMessage *) */
        result = r79F1D;
    }
    if (v79EC4 != 0x6B && v79EC4 == 0x6E) {
        result = (((uint32_t)v79F0C & 0xFFFFFF00) | 1);
    }
    if (v79EC4 == 0x6B) {
        result = (((uint32_t)v79ECB & 0xFFFFFF00) | 1);
    }
    ret(result, 4);
    avpe_verify_exit(0x00079EC0);
}

/* 0x00079FC0  GNPC::EnableControl(HGOBJECT, bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_00079FC0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00079FC0);
    uint32_t in_ebx = reg(EBX);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t r79FE2 = 0;
    uint32_t r79FFF = 0;
    if (a0 != 0) {
        { GuestFrame pushed(4); r79FE2 = gcall_at(0x00079FE7, 0x001474DA, 0, {m32(((uint32_t)((uint32_t)a0 >> 0x10) * 4) + 0x289E40), 0, 0x27E09C, 0x282FD8, 0}); }
        if (r79FE2) {
            { GuestFrame pushed(4); gcall(m32(m32(r79FE2) + 0x284), 0, {}, regs().set(ECX, r79FE2)); }
            { GuestFrame pushed(4); r79FFF = gcall(m32(m32(r79FE2) + 0x288), 4, {in_ebx}, regs().set(ECX, r79FE2)); }
        }
    } else {
        m8(0x2F698C) = (uint8_t)in_ebx;
    }
    if (!r79FE2 && a0 != 0) {
        result = 0;
    }
    if (r79FE2 && a0 != 0) {
        result = r79FFF;
    }
    if (a0 == 0) {
        result = a0;
    }
    ret(result, 4);
    avpe_verify_exit(0x00079FC0);
}

/* 0x0007A540  GNPC::OnAttacked(GUnit *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_0007A540(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0007A540);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t self = reg(ECX);
    uint32_t in_esi = reg(ESI);
    uint32_t result = 0;
    uint32_t v7A54D = 0;
    uint32_t r7A562 = 0;
    uint32_t v7A568 = 0;
    uint32_t v7A56C = 0;
    uint32_t v7A574 = 0;
    m32(sp - 0x4) = self;
    m32(sp - 0x8) = in_esi;
    uint32_t v7A544 = m32(self + 0x18);
    if ((uint16_t)v7A544 != 1) {
        v7A54D = m32(self);
        { GuestFrame pushed(8); r7A562 = gcall(m32(v7A54D + 0x27C), 16, {m32(sp + 0x4), sp + 0x4, sp - 0x4, 1}, regs().set(ECX, self).set(ESI, self)); }
        v7A568 = m32(sp + 0x4);
        v7A56C = m32(self + 0xDEC);
        if ((int32_t)v7A568 > (int32_t)v7A56C) {
            v7A574 = m32(sp - 0x4);
            m32(self + 0xDD0) = r7A562;
            m32(self + 0xDD4) = v7A574;
            m32(self + 0xDEC) = v7A568;
        }
    }
    mf(self + 0xA98) = (float)((double)mf(0x2F689C) + (double)mf(0x251F2C));
    if ((uint16_t)v7A544 != 1) {
        result = r7A562;
    } else {
        result = v7A544;
    }
    ret(result, 4);
    avpe_verify_exit(0x0007A540);
}

/* 0x00165C10  static initialiser: GNPC class id = GObject::AddClassId("GNPC", Create, 0x80008000, ...) */
void sub_00165C10(void)
{
    avpe_verify_enter(0x00165C10);
    m32(0x00305DB8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023933C, "GNPC"), 0x00079600, 0x80008000, 0x00288AEC});
    ret_void(0);
    avpe_verify_exit(0x00165C10);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
