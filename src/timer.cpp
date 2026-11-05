/* AVPE-INDEX BEGIN
 * timer.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 19, sinit-nearest 12, filled-xbox 8, msg-factory 8, sinit-class 3, nearest 1, sinit 1
 * 52 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00071A90  GDropShipTimerButton::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x00071AE0  GDropShipTimerButton::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x00071B20  sub_00071B20                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x00071C10  GDropShipTimerButton::~GDropShipTimerButton()            [verified] [in: ecx; pops 4]
 *   0x00071C30  GDropShipTimerButton::SpecifyEditable(EditableInfo * &)  [verified] [in: eax; pops 4]
 *   0x00071CA0  GDropShipTimerButton::Process()                          [lifted]  [in: ecx; pops 0]
 *   0x000A1090  GTimerTrigger::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x000A10E0  GTimerTrigger::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x000A1120  sub_000A1120                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000A11E0  GTimerTrigger::SpecifyEditable(EditableInfo * &)         [verified] [in: eax; pops 4]
 *   0x000A1430  GTimerTrigger::Process()                                 [lifted]  [in: ecx; pops 0]
 *   0x000C0F40  GScrollingTimerManager::Create(GObject *, HGOBJECT, Clas [verified] [in: ecx,edx; pops 12]
 *   0x000C0F90  GScrollingTimerManager::IsDerivedFromClassId(unsigned in [verified] [pops 4]
 *   0x000C0FC0  sub_000C0FC0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000C1070  GScrollingTimerManager::~GScrollingTimerManager()        [verified] [in: ecx; pops 4]
 *   0x000C1080  sub_000C1080                                             [lifted]  [in: eax; pops 0]
 *   0x000C10E0  GScrollingTimerManager::SpecifyEditable(EditableInfo * & [verified] [in: eax; pops 4]
 *   0x000C1210  GScrollingTimerManager::AddTimer(float, char *)          [lifted]  [in: esi; pops 8]
 *   0x000C1240  GScrollingTimerManager::Process()                        [lifted]  [in: ecx; pops 0]
 *   0x000D9DD0  CAnimMoveMessage::Create()                               [verified] [pops 0]
 *   0x000D9E10  CAnimMessage::Create()                                   [verified] [pops 0]
 *   0x000D9E50  CSetRotMessage::Create()                                 [verified] [pops 0]
 *   0x000D9E90  CSetPosMessage::Create()                                 [verified] [pops 0]
 *   0x000D9ED0  CHausUpdateMessage::Create()                             [verified] [pops 0]
 *   0x000D9F10  CDestroyMessage::Create()                                [verified] [pops 0]
 *   0x000D9F50  CCreateIdMessage::Create()                               [verified] [pops 0]
 *   0x000D9F90  CCreateMessage::Create()                                 [verified] [pops 0]
 *   0x000DA4E0  CGameTimer::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x000DA530  CGameTimer::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x000DA550  sub_000DA550                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000DA650  CGameTimer::Process()                                    [lifted]  [pops 0]
 *   0x000DA770  sub_000DA770                                             [lifted]  [pops 4]
 *   0x000DA7E0  sub_000DA7E0                                             [lifted]  [pops 4]
 *   0x000DA870  sub_000DA870                                             [verified] [pops 0]
 *   0x000DA890  CGameTimer::Resume()                                     [lifted]  [pops 0]
 *   0x000DA8E0  sub_000DA8E0                                             [lifted]  [in: ecx; pops 0]
 *   0x00164510  sub_00164510                                             [verified] [pops 0]
 *   0x00168A80  sub_00168A80                                             [verified] [pops 0]
 *   0x0016C520  sub_0016C520                                             [verified] [pops 0]
 *   0x0016E380  sub_0016E380                                             [verified] [in: eax; pops 0]
 *   0x0016E3C0  sub_0016E3C0                                             [verified] [pops 0]
 *   0x0016E3F0  sub_0016E3F0                                             [verified] [pops 0]
 *   0x0016E420  sub_0016E420                                             [verified] [pops 0]
 *   0x0016E450  sub_0016E450                                             [verified] [pops 0]
 *   0x0016E480  sub_0016E480                                             [verified] [pops 0]
 *   0x0016E4B0  sub_0016E4B0                                             [verified] [pops 0]
 *   0x0016E4E0  sub_0016E4E0                                             [verified] [pops 0]
 *   0x0016E510  sub_0016E510                                             [verified] [pops 0]
 *   0x0016E670  sub_0016E670                                             [verified] [pops 0]
 *   0x0016E690  sub_0016E690                                             [verified] [pops 0]
 *   0x0016E6A0  sub_0016E6A0                                             [verified] [pops 0]
 *   0x0016E6B0  sub_0016E6B0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000A1430  GTimerTrigger::Process (ecx; al 0): after GTrigger::Process,
 * an enabled (+0x15C) running (+0x1B0) timer whose time (+0x25C) has come
 * and that has repeats left (+0x264 > -1) fires: the next time alternates
 * between the two phases (+0x170): now + random(2 * half-range) + base -
 * half-range, with {base +0x24C, half-range +0x250} then {+0x254, +0x258};
 * the repeat count drops, 1 becoming -1 (done). */
void sub_000A1430(void)
{
    avpe_verify_enter(0x000A1430);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_ecx, g_esi};
        const uint32_t L = g_esp + 4;
        eax = gcall_at(0x000A1439, 0x000A0310, 0, {}, regs().set(ECX, self).set(ESI, self));
        if (m8(self + 0x15C) && m8(self + 0x1B0)) {
            eax = m32(0x002F689C);
            m32(L) = eax;
            eax = hand::Sw(eax, mf(self + 0x25C), mf(L));
            if (mf(self + 0x25C) < mf(L) && (int32_t)m32(self + 0x264) > -1) {
                const bool second = m8(self + 0x170) != 0;
                const uint32_t base = self + (second ? 0x254 : 0x24C), half = base + 4;
                const float range = (float)((double)mf(half) + mf(half));
                gcall(0x00014190, 4, {hand::Fb(range)}, regs().set(ESI, self));
                const double t = fpop() + mf(base);
                m8(self + 0x170) = second ? 0 : 1;
                eax = m32(self + 0x264);
                mf(self + 0x25C) = (float)(t + mf(L) - mf(half));
                if ((int32_t)eax > 1) {
                    eax -= 1;
                    m32(self + 0x264) = eax;
                } else if (eax == 1) {
                    m32(self + 0x264) = 0xFFFFFFFF;
                }
            }
        }
    }
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x000A1430);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DA890  CGameTimer::Resume: when paused (0x2F6884) takes the
 * time (0x69130) as the resume mark (0x2F68A8), clears the pause flags and
 * marks each of the 16 sound channels for resume (bit 2 set, bit 4
 * clear). */
void sub_000DA890(void)
{
    avpe_verify_enter(0x000DA890);
    uint32_t eax = (g_eax & ~0xFFu) | m8(0x002F6884);
    if (m8(0x002F6884)) {
        gcall_at(0x000DA89E, 0x00069130, 0, {});
        m32(0x002F68A8) = hand::Fb((float)fpop());
        eax = m32(0x002F6834);
        m8(0x002F6884) = 0;
        m8(0x002F6885) = 0;
        if (eax) {
            eax = 0x002FB994;
            for (int k = 0; k < 16; k++, eax += 0x38) {
                g_edx = (m32(eax) & ~0x10u) | 4;
                m32(eax) = g_edx;
            }
            g_ecx = 0;
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x000DA890);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DA8E0  (ecx: a render object) resets it: 27 words cleared, type
 * 2 (+0x44), scale 0x40008000 (+0x40), and the plotting radius (+0x68)
 * from its model (+0x1C, cleared just before, so always 0). Returns it. */
void sub_000DA8E0(void)
{
    avpe_verify_enter(0x000DA8E0);
    const uint32_t self = reg(ECX);
    {
        GuestPush s{g_esi, g_edi};
        for (int k = 0; k < 0x1B; k++)
            m32(self + 4 * k) = 0;
        const uint32_t m = m32(self + 0x1C);
        m32(self + 0x44) = 2;
        m16(self + 0x30) = 0;
        m32(self + 0x40) = 0x40008000;
        m32(self + 0x4C) = 0;
        g_ecx = m;
        if (m) {
            const uint32_t c = vcall(m, 12, 0, {}, regs().set(EAX, m32(m)).set(ESI, self).set(EDI, 0));
            if (c) {
                gcall_at(0x000DA921, 0x00124160, 4, {self}, regs().set(ECX, c).set(EDX, self + 0x5C).set(ESI, self).set(EDI, 0));
                m32(self + 0x68) = hand::Fb((float)fpop());
            } else {
                m32(self + 0x68) = 0;
            }
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x000DA8E0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DA770  (ret 4) starts the game clock at a time: the clock
 * (0x2F689C), the frame and pause times cleared, the real-time offset
 * (0x2F6898) from the ticks since the mark. */
void sub_000DA770(void)
{
    avpe_verify_enter(0x000DA770);
    const uint32_t E = g_esp, t = arg(0);
    {
        GuestFrame f(8);
        gcall_at(0x000DA77D, 0x00141090, 4, {E - 8});
        const uint64_t now = ((uint64_t)m32(E - 4) << 32) | m32(E - 8);
        const uint64_t d = now - (((uint64_t)m32(0x002F6894) << 32) | m32(0x002F6890));
        g_ecx = (uint32_t)d;
        g_edx = (uint32_t)(d >> 32);
        m32(E - 8) = g_ecx;
        m32(E - 4) = g_edx;
        m32(0x002F68A8) = 0;
        m32(0x002F689C) = t;
        m32(0x002F68A0) = 0;
        m32(0x002F68A4) = 0;
        m32(0x002F6898) = hand::Fb((float)((double)(int64_t)d * mf(0x002F6888)));
    }
    ret(t, 4);
    avpe_verify_exit(0x000DA770);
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
/* 0x000A1120  sub_000A1120
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A1120(void)
{
    avpe_verify_enter(0x000A1120);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 8;
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A112Au); RECOMP_ICALL_SAFE(0x0009F6A0u, _icall_esp); /* __ct__8GTriggerFv */ /* manual call 0x0009F6A0 */
    }

    eax = MEM32(esi + 0x260);
    MEM32(esi) = 0x228B5C;
    if (eax == 0) goto loc_000A1186; /* je: equal / zero */

    fp_push(MEMF(esi + 0x250)); /* fld float */
    MEM8(esi + 0x170) = 1;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    MEMF(esp + 4) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A1152u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp) = eax;
    fp_push((double)SMEM32(esp)); /* fild */
    eax = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    fp_push(MEMF(esi + 0x24C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x160)); /* fadd dword ptr [esi + 0x160] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x250)); /* fsub dword ptr [esi + 0x250] */
    MEMF(esi + 0x25C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000A1120); return; } /* ret */

loc_000A1186: ;
    fp_push(MEMF(esi + 0x258)); /* fld float */
    MEM8(esi + 0x170) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A119Eu); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 4) = eax;
    fp_push((double)SMEM32(esp + 4)); /* fild */
    eax = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp)); /* fmul dword ptr [esp] */
    fp_push(MEMF(esi + 0x254)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x160)); /* fadd dword ptr [esi + 0x160] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x258)); /* fsub dword ptr [esi + 0x258] */
    MEMF(esi + 0x25C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000A1120); return; } /* ret */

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
/* 0x00071B20  sub_00071B20
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00071B20(void)
{
    avpe_verify_enter(0x00071B20);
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

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    eax = edi;
    PUSH32(esp, 0x00071B2Au); RECOMP_ICALL_SAFE(0x000E27E0u, _icall_esp); /* manual call 0x000E27E0 */
    }

    eax = MEM32(edi + 0x18);
    ebp = 0; /* xor self */
    MEM32(esp + 8) = eax;
    _fa = (uint32_t)(MEM16(esp + 0xA)) & 0xFFFFu; _fb = (uint32_t)(LO16(ebp)) & 0xFFFFu;
    MEM32(edi) = 0x248964;
    if (CMP_EQ(_fa, _fb)) goto loc_00071B51; /* je: equal / zero */

    MEM32(edi + 0xB8) = eax;
    eax = MEM32(edi + 0x10C);
    eax = eax | 8;
    goto loc_00071B60;

loc_00071B51: ;
    eax = MEM32(edi + 0x10C);
    MEM32(edi + 0xB8) = ebp;
    eax = eax & 0xFFFFFFF7u;

loc_00071B60: ;
    ebx = edi + 0x2C8;
    ecx = ebx;
    MEM32(edi + 0x10C) = eax;
    MEM32(edi) = 0x23B30C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00071B79u); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    if (MEM32(0x26B410) != ebp) goto loc_00071BFB; /* jne: not equal / not zero */

    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    eax = esp + 0x10;
    PUSH32(esp, eax);
    esi = 0x242594; /* "TheFont" */
    PUSH32(esp, 0x00071B92u); RECOMP_ICALL_SAFE(0x00026E70u, _icall_esp); /* manual call 0x00026E70 */
    }

    ecx = MEM32(esp + 0xC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, edx);
    esi = ebx;
    PUSH32(esp, 0x00071BA1u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    ecx = edi + 0x268;
    eax = edi + 0x14C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEM32(ebx + 8) = eax;
    MEM32(ebx + 0xC) = ebp;
    MEM32(ebx + 0x18) = ebp;
    MEM32(ebx + 0x10) = ebp;
    ecx = edi;
    MEM32(edi + 0x270) = 0x20008000;
    PUSH32(esp, 0x00071BCBu); RECOMP_ICALL_SAFE(0x000E46C0u, _icall_esp); /* SetMaterialOverride__9GMenuItemFP8Material */ /* manual call 0x000E46C0 */
    }

    fp_push(MEMF(edi + 0x260)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    edx = MEM32(0x2F6998);
    MEM32(edi + 0x2A4) = edx;
    POP32(esp, esi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _fa = (uint32_t)(HI8(eax)) & 0xFFu; _fb = (uint32_t)(0x44) & 0xFFu;
    eax = edi;
    if (RECOMP_PARITY8((_fa) & (_fb))) goto loc_00071BFD; /* jp: parity */

    POP32(esp, ebp);
    MEM32(edi + 0x260) = 0x40800000;
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00071B20); return; } /* ret */

loc_00071BFB: ;
    eax = edi;

loc_00071BFD: ;
    POP32(esp, ebp);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00071B20); return; } /* ret */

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
/* 0x000DA550  sub_000DA550
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DA550(void)
{
    avpe_verify_enter(0x000DA550);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    fp_push(MEMF(esi + 0x2C)); /* fld float */
    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x10));
    esp = esp - 0x10;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FC4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fc4] */
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    MEM32(esi) = 0x250D54;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DA56E; /* jne: not equal / not zero */

    MEM32(esi + 0x2C) = ecx;

loc_000DA56E: ;
    _fa = (uint32_t)(MEM32(esi + 0x28)); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if (MEM32(esi + 0x28) == ecx) goto loc_000DA57E; /* je: equal / zero */

    eax = MEM32(0x2070C8);
    MEM32(esi + 0x2C) = eax;
    MEM32(esi + 0x28) = ecx;

loc_000DA57E: ;
    MEM32(esi) = 0x215D44;
    eax = MEM32(0x2F6894);
    MEM8(0x2F6884) = LO8(ecx);
    MEM8(0x2F6885) = LO8(ecx);
    ecx = MEM32(0x2F6890);
    _cf = 0; /* logical op clears CF */
    ecx = ecx | eax;
    if ((((uint32_t)(ecx)) != 0)) goto loc_000DA5FC; /* jne: not equal / not zero */

    edx = esp + 8;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000DA5A9u); RECOMP_ABI_CALL(0x001410A1u, lfn(0x001410A1u)); /* call 0x001410A1 */

    fp_push((double)SMEM64(esp + 8)); /* fild */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x2F6890);
    fp_top() = RECOMP_FP_PC(MEMD(0x252048) / fp_top()); /* fdivr qword ptr [0x252048] */
    MEMF(0x2F6888) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000DA5C3u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    eax = esp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000DA5CDu); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    ecx = MEM32(esp);
    edx = MEM32(0x2F6890);
    eax = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edx));
    ecx = ecx - edx;
    edx = MEM32(esp + 4);
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(eax) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    MEM32(esp) = ecx;
    MEM32(esp + 4) = edx;
    fp_push((double)SMEM64(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    MEMF(0x2F6898) = (float)fp_top(); fp_pop(); /* fstp */

loc_000DA5FC: ;
    eax = esp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000DA606u); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    ecx = MEM32(esp);
    edx = MEM32(0x2F6890);
    eax = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edx));
    ecx = ecx - edx;
    edx = MEM32(esp + 4);
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(eax) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    MEM32(esp) = ecx;
    MEM32(esp + 4) = edx;
    fp_push((double)SMEM64(esp)); /* fild */
    eax = esi;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F6898)); /* fsub dword ptr [0x2f6898] */
    MEMF(0x2F689C) = (float)fp_top(); fp_pop(); /* fstp */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x10)) >> 32) & 1);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000DA550); return; } /* ret */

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
/* 0x000DA650  Process__10CGameTimerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DA650(void)
{
    avpe_verify_enter(0x000DA650);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    _cf = (int)((uint32_t)(esp) < (uint32_t)(8));
    esp = esp - 8;
    eax = esp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000DA65Du); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    ecx = MEM32(esp);
    edx = MEM32(0x2F6890);
    eax = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edx));
    ecx = ecx - edx;
    edx = MEM32(esp + 4);
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(eax) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    MEM32(esp) = ecx;
    MEM32(esp + 4) = edx;
    fp_push((double)SMEM64(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F6898)); /* fsub dword ptr [0x2f6898] */
    MEMF(esp) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000DA6A5; /* jp: parity */

    MEM32(esp) = 0;

loc_000DA6A5: ;
    fp_push(MEMF(esp)); /* fld float */
    eax = MEM32(esp);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F68A8)); /* fsub dword ptr [0x2f68a8] */
    MEM32(0x2F68A8) = eax;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x26AF88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x26af88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000DA6CD; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x26AF8C)); /* fld float */

loc_000DA6CD: ;
    fp_push(MEMF(0x26AF80)); /* fld float */
    SET_LO8(eax, MEM8(0x2F6884));
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _cf = (int)(_fa < _fb);
    MEM8(0x2F6885) = LO8(eax);
    MEMF(0x2F68A4) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_000DA73E; /* je: equal / zero */

    eax = MEM32(0x2F68B0);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax <= (int32_t)ecx) goto loc_000DA702; /* jle: less or equal (signed <=) */

    eax--;
    MEM32(0x2F68B0) = eax;
    MEM8(0x2F6885) = LO8(ecx);
    goto loc_000DA73E;

loc_000DA702: ;
    fp_push(MEMF(0x2F68AC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000DA71B; /* jnp: not parity */

    MEM8(0x2F6885) = LO8(ecx);

loc_000DA71B: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F68AC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x2f68ac] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000DA730; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x2F68AC)); /* fld float */

loc_000DA730: ;
    fp_push(MEMF(0x2F68AC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(0x2F68AC) = (float)fp_top(); fp_pop(); /* fstp */

loc_000DA73E: ;
    fp_push(MEMF(0x26AF84)); /* fld float */
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(0x2F68A0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2F68A0)); /* fadd dword ptr [0x2f68a0] */
    MEMF(0x2F689C) = (float)fp_top(); fp_pop(); /* fstp */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    esp += 4; { avpe_verify_exit(0x000DA650); return; } /* ret */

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
/* 0x00071CA0  Process__20GDropShipTimerButtonFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00071CA0(void)
{
    avpe_verify_enter(0x00071CA0);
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

    PUSH32(esp, ecx);
    eax = MEM32(0x2F6AE4);
    edx = MEM32(0x2F689C);
    PUSH32(esp, ebx);
    ebx = ecx;
    ecx = MEM32(eax + 0x78);
    fp_push(MEMF(ecx + 0xF4)); /* fld float */
    PUSH32(esp, esi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    MEM32(esp + 8) = edx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00071D37; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0x264)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ecx + 0xF4)); /* fadd dword ptr [ecx + 0xf4] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00071D35; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    PUSH32(esp, edi);
    fp_push(MEMF(0x251F18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    PUSH32(esp, 0x00071CF3u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    edi = eax;
    MEM32(esp + 0xC) = edi;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    esi = ebx + 0x2C8;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F24)); /* fmul dword ptr [0x251f24] */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    PUSH32(esp, 0x00071D10u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_pop(); /* fstp st(0) */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, 0x23B500); /* "%d:%.2d" */
    edi = esi;
    PUSH32(esp, 0x00071D20u); RECOMP_ICALL_SAFE_CC(0x000DABF0u, _icall_esp); /* Attach__7CRenderFPCce */ /* manual call 0x000DABF0 */
    }

    esp = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00071D28u); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

    MEM32(ebx + 0x2C4) = 0x3F800000;
    POP32(esp, edi);
    goto loc_00071D8E;

loc_00071D35: ;
    fp_pop(); /* fstp st(0) */

loc_00071D37: ;
    ecx = MEM32(ebx + 0x2C8);
    eax = ebx + 0x2C8;
    if (ecx != 0) goto loc_00071D50; /* jne: not equal / not zero */

    ecx = MEM32(eax + 4);
    if (ecx == 0) goto loc_00071D77; /* je: equal / zero */

    goto loc_00071D56;

loc_00071D50: ;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;

loc_00071D56: ;
    ecx = MEM32(eax + 4);
    if (ecx == 0) goto loc_00071D61; /* je: equal / zero */

    edx = MEM32(eax);
    MEM32(ecx) = edx;

loc_00071D61: ;
    ecx = MEM32(eax + 0x44);
    ecx = ecx & 0xFFFFFFFEu;
    MEM32(eax + 4) = 0;
    MEM32(eax) = 0;
    MEM32(eax + 0x44) = ecx;

loc_00071D77: ;
    ecx = MEM32(eax + 0x1C);
    if (ecx == 0) goto loc_00071D84; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x00071D84u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00071D81u); } /* indirect call */
    }

loc_00071D84: ;
    MEM32(ebx + 0x2C4) = 0;

loc_00071D8E: ;
    fp_push(MEMF(0x2F6998)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00071DBE; /* jp: parity */

    fp_push(MEMF(ebx + 0x2C4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_00071DBE; /* jp: parity */

    eax = ebx + 0x70;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00071DBCu); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

    goto loc_00071E00;

loc_00071DBE: ;
    SET_LO8(eax, MEM8(ebx + 0xB4));
    esi = ebx + 0x70;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00071DD2; /* je: equal / zero */

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00071DD2u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_00071DD2: ;
    eax = MEM32(esi + 4);
    if (eax != 0) goto loc_00071E00; /* jne: not equal / not zero */

    if (MEM32(esi) != 0) goto loc_00071E00; /* jne: not equal / not zero */

    eax = MEM32(0x304DF4);
    MEM32(esi + 4) = eax;
    eax = MEM32(0x304DF4);
    if (eax == 0) goto loc_00071DF4; /* je: equal / zero */

    ecx = MEM32(esi + 4);
    MEM32(ecx) = esi;

loc_00071DF4: ;
    MEM32(esi) = 0x304DF0;
    MEM32(0x304DF4) = esi;

loc_00071E00: ;
    fp_push(MEMF(ebx + 0x2C4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F6998)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f6998] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00071E89; /* jnp: not parity */

    fp_push(MEMF(0x2F6998)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x2C4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x2c4] */
    fp_push(MEMF(0x2F68A4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebx + 0x260)); /* fmul dword ptr [ebx + 0x260] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00071E59; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2F6998)); /* fadd dword ptr [0x2f6998] */
    MEMF(0x2F6998) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x2C4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x2c4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00071E7D; /* jne: not equal / not zero */

    edx = MEM32(ebx + 0x2C4);
    MEM32(0x2F6998) = edx;
    goto loc_00071E7D;

loc_00071E59: ;
    fp_top() = RECOMP_FP_PC(MEMF(0x2F6998) - fp_top()); /* fsubr dword ptr [0x2f6998] */
    MEMF(0x2F6998) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x2C4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x2c4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00071E7D; /* jp: parity */

    eax = MEM32(ebx + 0x2C4);
    MEM32(0x2F6998) = eax;

loc_00071E7D: ;
    ecx = MEM32(0x2F6998);
    MEM32(ebx + 0x2A4) = ecx;

loc_00071E89: ;
    POP32(esp, esi);
    ecx = ebx;
    POP32(esp, ebx);
    esp = esp + 4;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000E4980u); { avpe_verify_exit(0x00071CA0); return; } /* manual tail jmp 0x000E4980 */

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
/* 0x000C1240  Process__22GScrollingTimerManagerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000C1240(void)
{
    avpe_verify_enter(0x000C1240);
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

    esp = esp - 0x1C;
    eax = MEM32(0x2F689C);
    PUSH32(esp, ebx);
    ebx = ecx;
    PUSH32(esp, ebp);
    MEM32(esp + 0xC) = eax;
    eax = MEM32(ebx + 0x1E4);
    ebp = 0; /* xor self */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    PUSH32(esp, edi);
    MEM8(ebx + 0x118) = 0;
    MEM32(esp + 0xC) = eax;
    if ((int32_t)eax <= 0) goto loc_000C1396; /* jle: less or equal (signed <=) */

    PUSH32(esp, esi);

loc_000C1270: ;
    ecx = MEM32(ebx + 0x1E4);
    ecx--;
    if ((int32_t)ebp > (int32_t)ecx) goto loc_000C128A; /* jg: greater (signed >) */

    if ((int32_t)ebp < 0) goto loc_000C128A; /* jl: less (signed <) */

    edx = MEM32(ebx + 0x1E0);
    eax = edx + ebp * 4;
    goto loc_000C1290;

loc_000C128A: ;
    eax = ebx + 0x1EC;

loc_000C1290: ;
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_push(MEMF(0x251F18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    PUSH32(esp, 0x000C12A3u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    esi = eax;
    MEM32(esp + 0x18) = esi;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F24)); /* fmul dword ptr [0x251f24] */
    fp_top() = RECOMP_FP_PC(fp_st1() - fp_top()); /* fsubr st(1) */
    PUSH32(esp, 0x000C12BAu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_pop(); /* fstp st(0) */
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    eax = esp + 0x24;
    PUSH32(esp, 0x223708); /* "%d:%.2d - " */
    PUSH32(esp, eax);
    PUSH32(esp, 0x000C12CDu); RECOMP_ABI_CALL(0x001476CBu, lfn(0x001476CBu)); /* sprintf */

    eax = esp + 0x2C;
    esp = esp + 0x10;
    esi = eax;

loc_000C12D6: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000C12D6; /* jne: not equal / not zero */

    edi = ebx + 0x118;
    eax = eax - esi;
    edi--;

loc_000C12E6: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000C12E6; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    ecx = MEM32(ebx + 0x1F4);
    ecx--;
    if ((int32_t)ebp > (int32_t)ecx) goto loc_000C1316; /* jg: greater (signed >) */

    if ((int32_t)ebp < 0) goto loc_000C1316; /* jl: less (signed <) */

    edx = MEM32(ebx + 0x1F0);
    eax = edx + ebp * 4;
    goto loc_000C131C;

loc_000C1316: ;
    eax = ebx + 0x1FC;

loc_000C131C: ;
    if (MEM32(eax) == 0) goto loc_000C136D; /* je: equal / zero */

    eax = MEM32(ebx + 0x1F4);
    eax--;
    if ((int32_t)ebp > (int32_t)eax) goto loc_000C133B; /* jg: greater (signed >) */

    if ((int32_t)ebp < 0) goto loc_000C133B; /* jl: less (signed <) */

    ecx = MEM32(ebx + 0x1F0);
    eax = ecx + ebp * 4;
    goto loc_000C1341;

loc_000C133B: ;
    eax = ebx + 0x1FC;

loc_000C1341: ;
    eax = MEM32(eax);
    edx = eax;

loc_000C1345: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000C1345; /* jne: not equal / not zero */

    edi = ebx + 0x118;
    eax = eax - edx;
    edi--;

loc_000C1355: ;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000C1355; /* jne: not equal / not zero */

    ecx = eax;
    ecx = ecx >> 2;
    esi = edx;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */

loc_000C136D: ;
    edi = ebx + 0x118;
    edi--;

loc_000C1374: ;
    SET_LO8(eax, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000C1374; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x10);
    SET_LO16(edx, MEM16(0x241B3C));
    ebp++;
    MEM16(edi) = LO16(edx);
    if ((int32_t)ebp < (int32_t)eax) goto loc_000C1270; /* jl: less (signed <) */

    POP32(esp, esi);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);

loc_000C1396: ;
    if (CMP_EQ(_fa, _fb)) goto loc_000C142D; /* je: equal / zero */

    eax = MEM32(ebx + 0x1E4);
    eax--;
    if ((((int32_t)(((uint32_t)(eax)))) < 0)) goto loc_000C13AD; /* js: sign (negative) */

    eax = MEM32(ebx + 0x1E0);
    goto loc_000C13B3;

loc_000C13AD: ;
    eax = ebx + 0x1EC;

loc_000C13B3: ;
    fp_push(MEMF(eax)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000C142D; /* jp: parity */

    ecx = MEM32(ebx + 0x1E4);
    eax = 0; /* xor self */
    ecx--;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(0);
    if ((int32_t)ecx < 0) goto loc_000C13FA; /* jl: less (signed <) */

    MEM32(ebx + 0x1E4) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_000C13FA; /* je: equal / zero */

    if ((int32_t)ecx <= 0) goto loc_000C13FA; /* jle: less or equal (signed <=) */

loc_000C13E0: ;
    ecx = MEM32(ebx + 0x1E0);
    edx = MEM32(ecx + eax * 4 + 4);
    ecx = ecx + eax * 4;
    MEM32(ecx) = edx;
    ecx = MEM32(ebx + 0x1E4);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000C13E0; /* jl: less (signed <) */

loc_000C13FA: ;
    ecx = MEM32(ebx + 0x1F4);
    eax = 0; /* xor self */
    ecx--;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(0);
    if ((int32_t)ecx < 0) goto loc_000C142D; /* jl: less (signed <) */

    MEM32(ebx + 0x1F4) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_000C142D; /* je: equal / zero */

    if ((int32_t)ecx <= 0) goto loc_000C142D; /* jle: less or equal (signed <=) */

loc_000C1413: ;
    ecx = MEM32(ebx + 0x1F0);
    edx = MEM32(ecx + eax * 4 + 4);
    ecx = ecx + eax * 4;
    MEM32(ecx) = edx;
    ecx = MEM32(ebx + 0x1F4);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_000C1413; /* jl: less (signed <) */

loc_000C142D: ;
    eax = ebx + 0x118;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    edi = ebx + 0x70;
    PUSH32(esp, 0x000C143Cu); RECOMP_ICALL_SAFE_CC(0x000DABF0u, _icall_esp); /* Attach__7CRenderFPCce */ /* manual call 0x000DABF0 */
    }

    esp = esp + 4;
    POP32(esp, edi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x000C1240); return; } /* ret */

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
/* 0x000DA7E0  sub_000DA7E0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DA7E0(void)
{
    avpe_verify_enter(0x000DA7E0);
    int _cf = 0; /* carry flag */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x10));
    esp = esp - 0x10;
    eax = esp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000DA7EDu); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    ecx = MEM32(esp);
    edx = MEM32(0x2F6890);
    eax = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edx));
    ecx = ecx - edx;
    edx = MEM32(esp + 4);
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(eax) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    MEM32(esp) = ecx;
    MEM32(esp + 4) = edx;
    fp_push((double)SMEM64(esp)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edi = edi;

loc_000DA820: ;
    eax = esp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000DA82Au); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    edx = MEM32(0x2F6890);
    ecx = MEM32(esp);
    eax = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edx));
    ecx = ecx - edx;
    edx = MEM32(esp + 4);
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(eax) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    MEM32(esp + 8) = ecx;
    MEM32(esp + 0xC) = edx;
    fp_push((double)SMEM64(esp + 8)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    _cf = 0; /* nothing borrows from zero */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000DA820; /* jnp: not parity */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x10)) >> 32) & 1);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x000DA7E0); return; } /* ret 4 */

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

/* 0x00071A90  GDropShipTimerButton::Create (generated: tools/classgen.py) */
void sub_00071A90(void)
{
    avpe_verify_enter(0x00071A90);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x340, classgen::CallConstructor{0x00071B20, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x00071A90, r);
    ret(r, 12);
    avpe_verify_exit(0x00071A90);
}

/* 0x00071AE0  GDropShipTimerButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00071AE0(void)
{
    avpe_verify_enter(0x00071AE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305FC4, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00071AE0);
}

/* 0x00071C10  GDropShipTimerButton::~GDropShipTimerButton(): the same code as its twins in notes/twins.md row S35 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00071C10(void)
{
    avpe_verify_enter(0x00071C10);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00071C1E, 0x000DA940, 0, {}, regs().set(ECX, self + 0x2C8).set(ESI, self)); }   /* CRender::~CRender() */
    { GuestFrame pushed(4); gcall_at(0x00071C25, 0x000E2AE0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00071C10);
}

/* 0x00071C30  GDropShipTimerButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00071C30[] = {
    {AVPE_STR(0x0023B508, "DropShipTimerBuffer"), 4, 1, 0x264, AVPE_STR(0x0021637C, "float")},
};
void sub_00071C30(void)
{
    avpe_verify_enter(0x00071C30);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00071C3D, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00071C30);
    ret(n, 4);
    avpe_verify_exit(0x00071C30);
}

/* 0x000A1090  GTimerTrigger::Create (generated: tools/classgen.py) */
void sub_000A1090(void)
{
    avpe_verify_enter(0x000A1090);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x268, classgen::CallConstructor{0x000A1120, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000A1090, r);
    ret(r, 12);
    avpe_verify_exit(0x000A1090);
}

/* 0x000A10E0  GTimerTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A10E0(void)
{
    avpe_verify_enter(0x000A10E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003058FC, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A10E0);
}

/* 0x000A11E0  GTimerTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A11E0[] = {
    {AVPE_STR(0x00229E50, "OnTime"), 4, 1, 0x24C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229E40, "OnTimeDeviation"), 4, 1, 0x250, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229E38, "OffTime"), 4, 1, 0x254, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229E24, "OffTimeDeviation"), 4, 1, 0x258, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229E1C, "Count"), 4, 1, 0x264, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229E10, "OnFirst_f"), 4, 1, 0x260, AVPE_STR(0x00216384, "int")},
};
void sub_000A11E0(void)
{
    avpe_verify_enter(0x000A11E0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A11EE, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A11E0);
    ret(n, 4);
    avpe_verify_exit(0x000A11E0);
}

/* 0x000C0F40  GScrollingTimerManager::Create (generated: tools/classgen.py) */
void sub_000C0F40(void)
{
    avpe_verify_enter(0x000C0F40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x200, classgen::CallConstructor{0x000C0FC0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000C0F40, r);
    ret(r, 12);
    avpe_verify_exit(0x000C0F40);
}

/* 0x000C0F90  GScrollingTimerManager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C0F90(void)
{
    avpe_verify_enter(0x000C0F90);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030533C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C0F90);
}

/* 0x000C0FC0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000C0FC0(void)
{
    avpe_verify_enter(0x000C0FC0);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t in_eax = reg(EAX);
    uint32_t in_ecx = reg(ECX);
    uint32_t in_ebx = reg(EBX);
    uint32_t in_esi = reg(ESI);
    uint32_t in_edi = reg(EDI);
    uint32_t vC1029 = 0;
    uint32_t vC1051 = 0;
    m32(sp - 0x4) = in_ecx;
    m32(sp - 0x8) = in_ebx;
    m32(sp - 0xC) = in_edi;
    { GuestFrame pushed(12); gcall_at(0x000C0FCA, 0x000D8450, 0, {}, regs().set(EDI, in_eax)); }   /* GPhysical::GPhysical() */
    m32(in_eax) = 0x221DD4;
    m32(in_eax + 0x1E0) = 0;
    m32(in_eax + 0x1E8) = 0;
    m32(in_eax + 0x1E4) = 0;
    m32(in_eax + 0x1EC) = 0;
    m32(in_eax + 0x1F0) = 0;
    m32(in_eax + 0x1F8) = 0;
    m32(in_eax + 0x1F4) = 0;
    m32(in_eax + 0x1FC) = 0;
    if (!g_ClassTableBuild()) {
        m32(sp - 0x10) = in_esi;
        m32(0x2F691C) = in_eax;
        { GuestFrame pushed(16); gcall_at(0x000C1029, 0x00026E70, 8, {sp - 0x4, 0}, regs().set(ESI, 0x242594)); }
        vC1029 = m32(sp - 0x4);
        m32(in_eax + 0x78) = in_eax + 0x10C;
        m32(in_eax + 0x7C) = 0;
        m32(in_eax + 0x88) = 0;
        m32(in_eax + 0x80) = 0;
        m32(in_eax + 0xB8) = 0;
        m16(in_eax + 0xB2) = 0x8000;
        vC1051 = m32(vC1029);
        { GuestFrame pushed(16); gcall_at(0x000C105A, 0x000DAAF0, 8, {vC1051, 0}, regs().set(ESI, in_eax + 0x70)); }
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x000C0FC0);
}

/* 0x000C1070  GScrollingTimerManager::~GScrollingTimerManager(): the same code as its twins in notes/twins.md row S5 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000C1070(void)
{
    avpe_verify_enter(0x000C1070);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000C107A, 0x000C1080, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000C1070);
}

/* 0x000C1080  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000C1080(void)
{
    avpe_verify_enter(0x000C1080);
    uint32_t in_eax = reg(EAX);
    uint32_t vC10A4 = 0;
    uint32_t vC10A7 = 0;
    uint32_t vC10AD = 0;
    uint32_t vC10C3 = 0;
    uint32_t vC10C6 = 0;
    uint32_t vC10CC = 0;
    uint32_t rC10D8 = 0;
    m32(in_eax) = 0x221DD4;
    if (!g_ClassTableBuild()) {
        m32(0x2F691C) = 0;
    }
    uint32_t vC109A = m32(in_eax + 0x1F0);
    if (vC109A) {
        vC10A4 = m32(vC109A - 0x4);
        vC10A7 = m32(vC10A4 + 0x8);
        m32(vC10A4 + 0x8) = 0;
        vC10AD = m32(vC10A7);
        if (vC10AD > vC10A4) {
            m32(vC10A7) = vC10A4;
        }
    }
    m32(in_eax + 0x1F0) = 0;
    uint32_t vC10B9 = m32(in_eax + 0x1E0);
    if (vC10B9) {
        vC10C3 = m32(vC10B9 - 0x4);
        vC10C6 = m32(vC10C3 + 0x8);
        m32(vC10C3 + 0x8) = 0;
        vC10CC = m32(vC10C6);
        if (vC10CC > vC10C3) {
            m32(vC10C6) = vC10C3;
        }
    }
    m32(in_eax + 0x1E0) = 0;
    { GuestFrame pushed(4); rC10D8 = gcall_at(0x000C10DD, 0x000D85F0, 0, {}, regs().set(ESI, in_eax)); }
    ret(rC10D8, 0);
    avpe_verify_exit(0x000C1080);
}

/* 0x000C10E0  GScrollingTimerManager::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000C10E0[] = {
    {AVPE_STR(0x0022372C, "ScreenPos.X"), 4, 1, 0x10C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00223720, "ScreenPos.Y"), 4, 1, 0x110, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00223714, "ScreenPos.Z"), 4, 1, 0x114, AVPE_STR(0x0021637C, "float")},
};
void sub_000C10E0(void)
{
    avpe_verify_enter(0x000C10E0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000C10EE, 0x000D86B0, 4, {pp});   /* SpecifyEditable__9GPhysicalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000C10E0);
    ret(n, 4);
    avpe_verify_exit(0x000C10E0);
}

/* 0x000C1210  GScrollingTimerManager::AddTimer(float, char *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000C1210(void)
{
    avpe_verify_enter(0x000C1210);
    uint32_t in_esi = reg(ESI);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t rC122C = 0;
    { GuestFrame pushed(4); gcall_at(0x000C1221, 0x0001E300, 4, {a0}, regs().set(EBX, in_esi + 0x1E0)); }
    { GuestFrame pushed(4); rC122C = gcall_at(0x000C1231, 0x000C2930, 4, {a1}, regs().set(EBX, in_esi + 0x1F0)); }
    ret(rC122C, 8);
    avpe_verify_exit(0x000C1210);
}

/* 0x000D9DD0  CAnimMoveMessage::Create (generated: tools/classgen.py) */
void sub_000D9DD0(void)
{
    avpe_verify_enter(0x000D9DD0);
    ret(classgen::MessageCreate(0xC, 0x19, 10), 0);
    avpe_verify_exit(0x000D9DD0);
}

/* 0x000D9E10  CAnimMessage::Create (generated: tools/classgen.py) */
void sub_000D9E10(void)
{
    avpe_verify_enter(0x000D9E10);
    ret(classgen::MessageCreate(0x10, 0x18, 10), 0);
    avpe_verify_exit(0x000D9E10);
}

/* 0x000D9E50  CSetRotMessage::Create (generated: tools/classgen.py) */
void sub_000D9E50(void)
{
    avpe_verify_enter(0x000D9E50);
    ret(classgen::MessageCreate(0x18, 0x12, 10), 0);
    avpe_verify_exit(0x000D9E50);
}

/* 0x000D9E90  CSetPosMessage::Create (generated: tools/classgen.py) */
void sub_000D9E90(void)
{
    avpe_verify_enter(0x000D9E90);
    ret(classgen::MessageCreate(0x18, 0x11, 10), 0);
    avpe_verify_exit(0x000D9E90);
}

/* 0x000D9ED0  CHausUpdateMessage::Create (generated: tools/classgen.py) */
void sub_000D9ED0(void)
{
    avpe_verify_enter(0x000D9ED0);
    ret(classgen::MessageCreate(0xC, 0x14, 10), 0);
    avpe_verify_exit(0x000D9ED0);
}

/* 0x000D9F10  CDestroyMessage::Create (generated: tools/classgen.py) */
void sub_000D9F10(void)
{
    avpe_verify_enter(0x000D9F10);
    ret(classgen::MessageCreate(0xC, 0x20017, 10), 0);
    avpe_verify_exit(0x000D9F10);
}

/* 0x000D9F50  CCreateIdMessage::Create (generated: tools/classgen.py) */
void sub_000D9F50(void)
{
    avpe_verify_enter(0x000D9F50);
    ret(classgen::MessageCreate(0x2C, 0x16, 10), 0);
    avpe_verify_exit(0x000D9F50);
}

/* 0x000D9F90  CCreateMessage::Create (generated: tools/classgen.py) */
void sub_000D9F90(void)
{
    avpe_verify_enter(0x000D9F90);
    ret(classgen::MessageCreate(0x30, 0x15, 10), 0);
    avpe_verify_exit(0x000D9F90);
}

/* 0x000DA4E0  CGameTimer::Create (generated: tools/classgen.py) */
void sub_000DA4E0(void)
{
    avpe_verify_enter(0x000DA4E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x34, classgen::CallConstructor{0x000DA550, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000DA4E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000DA4E0);
}

/* 0x000DA530  CGameTimer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000DA530(void)
{
    avpe_verify_enter(0x000DA530);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00304ED0}, 0x00014250), 4);
    avpe_verify_exit(0x000DA530);
}

/* 0x000DA870  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DA870(void)
{
    avpe_verify_enter(0x000DA870);
    uint32_t result = 0;
    uint32_t rDA883 = 0;
    uint32_t vDA870 = m32(0x2F6834);
    m8(0x2F6884) = 1;
    if (vDA870) {
        rDA883 = gcall_at(0x000DA888, 0x000E1A50, 8, {vDA870, 1});
    } else {
        result = 0;
    }
    if (vDA870) {
        result = rDA883;
    }
    ret(result, 0);
    avpe_verify_exit(0x000DA870);
}

/* 0x00164510  static initialiser: GDropShipTimerButton class id = GObject::AddClassId("GDropShipTimerButton", Create, 0x90008000, ...) */
void sub_00164510(void)
{
    avpe_verify_enter(0x00164510);
    m32(0x00305FC4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023B51C, "GDropShipTimerButton"), 0x00071A90, 0x90008000, 0x00288A28});
    ret_void(0);
    avpe_verify_exit(0x00164510);
}

/* 0x00168A80  static initialiser: GTimerTrigger class id = GObject::AddClassId("GTimerTrigger", Create, 0x9A008000, ...) */
void sub_00168A80(void)
{
    avpe_verify_enter(0x00168A80);
    m32(0x003058FC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229E58, "GTimerTrigger"), 0x000A1090, 0x9A008000, 0x00288DB4});
    ret_void(0);
    avpe_verify_exit(0x00168A80);
}

/* 0x0016C520  static initialiser: GScrollingTimerManager class id = GObject::AddClassId("GScrollingTimerManager", Create, 0x8000, ...) */
void sub_0016C520(void)
{
    avpe_verify_enter(0x0016C520);
    m32(0x0030533C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00223738, "GScrollingTimerManager"), 0x000C0F40, 0x8000, 0x00288E98});
    ret_void(0);
    avpe_verify_exit(0x0016C520);
}

/* 0x0016E380  static initialiser: CRC("Attach_Center") */
void sub_0016E380(void)
{
    avpe_verify_enter(0x0016E380);
    m32(0x00304EE8) = classgen::CRC(AVPE_STR(0x00242DAC, "Attach_Center"));
    ret_void(0);
    avpe_verify_exit(0x0016E380);
}

/* 0x0016E3C0  static initialiser: message type CCreateMessage (0x15) = MessageTypeEntry::Add(...) */
void sub_0016E3C0(void)
{
    avpe_verify_enter(0x0016E3C0);
    classgen::MessageRegister(0x15, 0x000D9F90, 0x30, AVPE_STR(0x002162A8, "CCreateMessage"), 0x00304EEC);
    ret_void(0);
    avpe_verify_exit(0x0016E3C0);
}

/* 0x0016E3F0  static initialiser: message type CCreateIdMessage (0x16) = MessageTypeEntry::Add(...) */
void sub_0016E3F0(void)
{
    avpe_verify_enter(0x0016E3F0);
    classgen::MessageRegister(0x16, 0x000D9F50, 0x2C, AVPE_STR(0x00216294, "CCreateIdMessage"), 0x00304EF0);
    ret_void(0);
    avpe_verify_exit(0x0016E3F0);
}

/* 0x0016E420  static initialiser: message type CDestroyMessage (0x20017) = MessageTypeEntry::Add(...) */
void sub_0016E420(void)
{
    avpe_verify_enter(0x0016E420);
    classgen::MessageRegister(0x20017, 0x000D9F10, 0xC, AVPE_STR(0x00216284, "CDestroyMessage"), 0x00304EF4);
    ret_void(0);
    avpe_verify_exit(0x0016E420);
}

/* 0x0016E450  static initialiser: message type CHausUpdateMessage (0x14) = MessageTypeEntry::Add(...) */
void sub_0016E450(void)
{
    avpe_verify_enter(0x0016E450);
    classgen::MessageRegister(0x14, 0x000D9ED0, 0xC, AVPE_STR(0x00216270, "CHausUpdateMessage"), 0x00304EF8);
    ret_void(0);
    avpe_verify_exit(0x0016E450);
}

/* 0x0016E480  static initialiser: message type CSetPosMessage (0x11) = MessageTypeEntry::Add(...) */
void sub_0016E480(void)
{
    avpe_verify_enter(0x0016E480);
    classgen::MessageRegister(0x11, 0x000D9E90, 0x18, AVPE_STR(0x00216260, "CSetPosMessage"), 0x00304EFC);
    ret_void(0);
    avpe_verify_exit(0x0016E480);
}

/* 0x0016E4B0  static initialiser: message type CSetRotMessage (0x12) = MessageTypeEntry::Add(...) */
void sub_0016E4B0(void)
{
    avpe_verify_enter(0x0016E4B0);
    classgen::MessageRegister(0x12, 0x000D9E50, 0x18, AVPE_STR(0x00216250, "CSetRotMessage"), 0x00304F00);
    ret_void(0);
    avpe_verify_exit(0x0016E4B0);
}

/* 0x0016E4E0  static initialiser: message type CAnimMessage (0x18) = MessageTypeEntry::Add(...) */
void sub_0016E4E0(void)
{
    avpe_verify_enter(0x0016E4E0);
    classgen::MessageRegister(0x18, 0x000D9E10, 0x10, AVPE_STR(0x00216240, "CAnimMessage"), 0x00304F04);
    ret_void(0);
    avpe_verify_exit(0x0016E4E0);
}

/* 0x0016E510  static initialiser: message type CAnimMoveMessage (0x19) = MessageTypeEntry::Add(...) */
void sub_0016E510(void)
{
    avpe_verify_enter(0x0016E510);
    classgen::MessageRegister(0x19, 0x000D9DD0, 0xC, AVPE_STR(0x0021622C, "CAnimMoveMessage"), 0x00304F08);
    ret_void(0);
    avpe_verify_exit(0x0016E510);
}

/* 0x0016E670  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016E670(void)
{
    avpe_verify_enter(0x0016E670);
    m32(0x304EDC) = m32(0x206AB0);
    m32(0x304EE0) = m32(0x206AB0);
    m32(0x304EE4) = m32(0x206AB0);
    ret_void(0);
    avpe_verify_exit(0x0016E670);
}

/* 0x0016E690  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016E690(void)
{
    avpe_verify_enter(0x0016E690);
    uint32_t r16E690 = gcall_at(0x0016E695, 0x000D9FD0, 0, {});
    m32(0x304ED4) = r16E690;
    ret(r16E690, 0);
    avpe_verify_exit(0x0016E690);
}

/* 0x0016E6A0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016E6A0(void)
{
    avpe_verify_enter(0x0016E6A0);
    uint32_t r16E6A0 = gcall_at(0x0016E6A5, 0x000DA010, 0, {});
    m32(0x304ED8) = r16E6A0;
    ret(r16E6A0, 0);
    avpe_verify_exit(0x0016E6A0);
}

/* 0x0016E6B0  static initialiser: CGameTimer class id = GObject::AddClassId("CGameTimer", Create, 0x80F000, ...) */
void sub_0016E6B0(void)
{
    avpe_verify_enter(0x0016E6B0);
    m32(0x00304ED0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215D8C, "CGameTimer"), 0x000DA4E0, 0x80F000, 0x002CC288});
    ret_void(0);
    avpe_verify_exit(0x0016E6B0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
