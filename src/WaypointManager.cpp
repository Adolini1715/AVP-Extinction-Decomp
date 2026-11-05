/* AVPE-INDEX BEGIN
 * WaypointManager.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, nearest 5, filled-xbox 4, sinit-class 1
 * 15 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000C3230  GWaypointManager::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000C3280  GWaypointManager::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000C32B0  sub_000C32B0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000C3490  GWaypointManager::~GWaypointManager()                    [lifted]  [in: ecx; pops 4]
 *   0x000C34C0  GWaypointManager::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4]
 *   0x000C3890  sub_000C3890                                             [lifted]  [in: eax,ecx; pops 8]
 *   0x000C39E0  sub_000C39E0                                             [lifted]  [in: eax,ebx; pops 12; returns eax]
 *   0x000C3C20  sub_000C3C20                                             [lifted]  [in: eax,edi; pops 0]
 *   0x000C3DF0  GWaypointManager::ClearWaypoints()                       [lifted]  [in: edi; pops 0; returns eax]
 *   0x000C3E50  sub_000C3E50                                             [lifted]  [in: eax,ebx,edi; pops 4; returns eax]
 *   0x000C3FA0  sub_000C3FA0                                             [lifted]  [in: eax; pops 0]
 *   0x000C3FF0  sub_000C3FF0                                             [lifted]  [in: eax,esi; pops 4]
 *   0x000C4030  sub_000C4030                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000C4080  sub_000C4080                                             [lifted]  [in: esi; pops 0]
 *   0x0016C8C0  sub_0016C8C0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* 0x000C3DF0  GWaypointManager::ClearWaypoints (edi): when active (+0x10C)
 * destroys every waypoint (+0x130, count +0x134; out of range reads
 * +0x13C) and empties the list; whether it was active. */
void sub_000C3DF0(void)
{
    avpe_verify_enter(0x000C3DF0);
    const uint32_t self = reg(EDI);
    uint32_t eax = (g_eax & ~0xFFu) | m8(self + 0x10C);
    if ((uint8_t)eax) {
        GuestPush s{g_ebx, g_esi};
        const int32_t n = (int32_t)m32(self + 0x134);
        for (int32_t i = 0; i < n; i++) {
            const uint32_t p = (i > (int32_t)m32(self + 0x134) - 1 || i < 0) ? self + 0x13C : m32(self + 0x130) + 4 * i;
            const uint32_t o = m32(p);
            eax = vcall(o, 2, 0, {}, regs().set(EAX, p).set(EDX, m32(o)).set(EBX, (uint32_t)n).set(ESI, (uint32_t)i));
        }
        m32(self + 0x134) = 0;
        eax = (eax & ~0xFFu) | 1;
    }
    ret(eax, 0);
    avpe_verify_exit(0x000C3DF0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000C3490  GWaypointManager destructor body (ecx; ret 4): frees the
 * waypoint array (+0x130), then the base part (0xD85F0); returns this. */
void sub_000C3490(void)
{
    avpe_verify_enter(0x000C3490);
    const uint32_t self = reg(ECX);
    Regs r;
    {
        GuestPush s{g_esi};
        uint32_t eax = m32(self + 0x130), ecx = self;
        if (eax) {
            eax = m32(eax - 4);
            ecx = m32(eax + 8);
            m32(eax + 8) = 0;
            if (m32(ecx) > eax)
                m32(ecx) = eax;
        }
        m32(self + 0x130) = 0;
        gcall_at(0x000C34B9, 0x000D85F0, 0, {}, r.set(ESI, self).set(EAX, eax).set(ECX, ecx).set(EDX, 0));
    }
    ret(self, 4);
    avpe_verify_exit(0x000C3490);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000C3FF0  (eax: a ZArray, esi: an index; ret 4) stores the value at
 * the index, growing the array (0xC2930 by the step +0xC) first; returns
 * the slot. */
void handwritten_000C3FF0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000C3FF0);
    const uint32_t a = reg(EAX), i = reg(ESI), v = arg(0);
    {
        GuestPush s{g_ebx};
        while ((int32_t)i > (int32_t)(m32(a + 4) - 1)) {
            g_ecx = m32(a + 0xC);
            gcall_at(0x000C4009, 0x000C2930, 4, {g_ecx}, regs().set(EBX, a));
            g_edx = m32(a + 4) - 1;
        }
    }
    m32(m32(a) + 4 * i) = v;
    g_ecx = 4 * i;
    g_edx = v;
    ret(m32(a) + 4 * i, 4);
    avpe_verify_exit(0x000C3FF0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000C3FA0  (eax: a waypoint) clears its link (+0x134) and registers
 * it (0xC3C20) under the GWaypoint class CRC. */
void sub_000C3FA0(void)
{
    avpe_verify_enter(0x000C3FA0);
    const uint32_t w = reg(EAX);
    {
        GuestPush s{g_edi};
        m32(w + 0x134) = 0;
        const hand::Crc c = hand::NameCrc(0x00220C18);
        gcall_at(0x000C3FE1, 0x000C3C20, 0, {}, regs().set(EAX, c.crc).set(EDI, w).set(ECX, c.last).set(EDX, c.end));
    }
    ret_void(0);
    avpe_verify_exit(0x000C3FA0);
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
/* 0x000C3890  sub_000C3890
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000C3890(void)
{
    avpe_verify_enter(0x000C3890);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000C389E; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C389E: ;
    if (eax != 0) goto loc_000C3906; /* jne: not equal / not zero */

    fp_push(MEMF(0x26B448)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    MEMF(0x26B448) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000C38CD; /* jp: parity */

    fp_push(MEMF(0x26B448)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(0x26B448) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C38CD: ;
    fp_push(MEMF(0x26B448)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000C39D1; /* jne: not equal / not zero */

    fp_push(MEMF(0x26B448)); /* fld float */
    PUSH32(esp, 0x000C38EFu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(0x26B448) - fp_top()); /* fsubr dword ptr [0x26b448] */
    MEMF(0x26B448) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 12; { avpe_verify_exit(0x000C3890); return; } /* ret 8 */

loc_000C3906: ;
    if (eax != 1) goto loc_000C396F; /* jne: not equal / not zero */

    fp_push(MEMF(0x26B44C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    MEMF(0x26B44C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000C3936; /* jp: parity */

    fp_push(MEMF(0x26B44C)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(0x26B44C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C3936: ;
    fp_push(MEMF(0x26B44C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000C39D1; /* jne: not equal / not zero */

    fp_push(MEMF(0x26B44C)); /* fld float */
    PUSH32(esp, 0x000C3958u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(0x26B44C) - fp_top()); /* fsubr dword ptr [0x26b44c] */
    MEMF(0x26B44C) = (float)fp_top(); fp_pop(); /* fstp */
    esp += 12; { avpe_verify_exit(0x000C3890); return; } /* ret 8 */

loc_000C396F: ;
    if (eax != 2) goto loc_000C39D1; /* jne: not equal / not zero */

    fp_push(MEMF(0x26B450)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    MEMF(0x26B450) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000C399F; /* jp: parity */

    fp_push(MEMF(0x26B450)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(0x26B450) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C399F: ;
    fp_push(MEMF(0x26B450)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000C39D1; /* jne: not equal / not zero */

    fp_push(MEMF(0x26B450)); /* fld float */
    PUSH32(esp, 0x000C39BDu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    fp_top() = RECOMP_FP_PC(MEMF(0x26B450) - fp_top()); /* fsubr dword ptr [0x26b450] */
    MEMF(0x26B450) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C39D1: ;
    esp += 12; { avpe_verify_exit(0x000C3890); return; } /* ret 8 */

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
/* 0x000C3C20  sub_000C3C20
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000C3C20(void)
{
    avpe_verify_enter(0x000C3C20);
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

    ecx = MEM32(0x27CF60);
    edx = eax;
    edx = ~edx;
    MEM32(0x289E08) = ecx;
    MEM32(0x289E04) = 0;
    MEM32(0x289E00) = 4;
    if (edx == 0) goto loc_000C3C57; /* je: equal / zero */

    MEM32(0x289E00) = 6;
    MEM32(0x289DFC) = eax;

loc_000C3C57: ;
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000C3C5Du); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    ebp = eax;
    if (ebp == 0) goto loc_000C3DE6; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, esi);

loc_000C3C70: ;
    eax = MEM32(ebp + 0x110);
    if (eax != MEM32(edi + 0x114)) goto loc_000C3DD5; /* jne: not equal / not zero */

    ecx = MEM32(edi + 0x134);
    esi = 0; /* xor self */
    if ((int32_t)ecx <= 0) goto loc_000C3CC8; /* jle: less or equal (signed <=) */

    ebx = MEM32(ebp + 0x114);
    eax = ecx;
    edx = eax + -1;

loc_000C3CA0: ;
    if ((int32_t)esi > (int32_t)edx) goto loc_000C3CB3; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_000C3CB3; /* jl: less (signed <) */

    eax = MEM32(edi + 0x130);
    eax = eax + esi * 4;
    goto loc_000C3CB9;

loc_000C3CB3: ;
    eax = edi + 0x13C;

loc_000C3CB9: ;
    eax = MEM32(eax);
    if ((int32_t)ebx < (int32_t)MEM32(eax + 0x114)) goto loc_000C3CC8; /* jl: less (signed <) */

    esi++;
    if ((int32_t)esi < (int32_t)ecx) goto loc_000C3CA0; /* jl: less (signed <) */

loc_000C3CC8: ;
    SET_LO8(ebx, 1);
    if (ecx == 0) goto loc_000C3D7D; /* je: equal / zero */

    if (esi == ecx) goto loc_000C3D25; /* je: equal / zero */

    ecx = MEM32(edi + 0x134);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_000C3CF0; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_000C3CF0; /* jl: less (signed <) */

    edx = MEM32(edi + 0x130);
    eax = edx + esi * 4;
    goto loc_000C3CF6;

loc_000C3CF0: ;
    eax = edi + 0x13C;

loc_000C3CF6: ;
    ecx = MEM32(eax);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000C3CFDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000C3CFAu); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x40)); /* fsub dword ptr [ebp + 0x40] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x44)); /* fsub dword ptr [ebp + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000C3D25; /* jp: parity */

    SET_LO8(ebx, 0); /* xor self */

loc_000C3D25: ;
    if (esi == 0) goto loc_000C3D79; /* je: equal / zero */

    ecx = MEM32(edi + 0x134);
    eax = esi + -1;
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_000C3D46; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000C3D46; /* jl: less (signed <) */

    edx = MEM32(edi + 0x130);
    eax = edx + eax * 4;
    goto loc_000C3D4C;

loc_000C3D46: ;
    eax = edi + 0x13C;

loc_000C3D4C: ;
    ecx = MEM32(eax);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000C3D53u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000C3D50u); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x40)); /* fsub dword ptr [ebp + 0x40] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x44)); /* fsub dword ptr [ebp + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000C3DD5; /* jnp: not parity */

loc_000C3D79: ;
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000C3DD5; /* je: equal / zero */

loc_000C3D7D: ;
    ecx = MEM32(edi + 0x134);
    ebx = edi + 0x130;
    ecx--;
    if ((int32_t)esi <= (int32_t)ecx) goto loc_000C3DA8; /* jle: less or equal (signed <=) */

    edi = edi;

loc_000C3D90: ;
    edx = MEM32(ebx + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C3D99u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    eax = MEM32(ebx + 4);
    eax--;
    if ((int32_t)esi > (int32_t)eax) goto loc_000C3D90; /* jg: greater (signed >) */

    ecx = MEM32(ebx);
    MEM32(ecx + esi * 4) = ebp;
    goto loc_000C3DD5;

loc_000C3DA8: ;
    edx = MEM32(ebx + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000C3DB1u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    eax = MEM32(ebx + 4);
    eax--;
    if ((int32_t)eax <= (int32_t)esi) goto loc_000C3DD0; /* jle: less or equal (signed <=) */

loc_000C3DC0: ;
    ecx = MEM32(ebx);
    edx = MEM32(ecx + eax * 4 + -4);
    ecx = ecx + eax * 4;
    eax--;
    MEM32(ecx) = edx;
    if ((int32_t)eax > (int32_t)esi) goto loc_000C3DC0; /* jg: greater (signed >) */

loc_000C3DD0: ;
    eax = MEM32(ebx);
    MEM32(eax + esi * 4) = ebp;

loc_000C3DD5: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000C3DDAu); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    ebp = eax;
    if (ebp != 0) goto loc_000C3C70; /* jne: not equal / not zero */

    POP32(esp, esi);
    POP32(esp, ebx);

loc_000C3DE6: ;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000C3C20); return; } /* ret */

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
/* 0x000C32B0  sub_000C32B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000C32B0(void)
{
    avpe_verify_enter(0x000C32B0);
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

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = eax;
    PUSH32(esp, 0x000C32BAu); RECOMP_ABI_CALL(0x000D8450u, lfn(0x000D8450u)); /* __ct__9GPhysicalFv */

    ebx = 0; /* xor self */
    MEM32(edi) = 0x2209CC;
    eax = edi + 0x13C;
    MEM32(edi + 0x130) = ebx;
    MEM32(edi + 0x138) = ebx;
    MEM32(edi + 0x134) = ebx;
    MEM32(eax) = ebx;
    if (MEM32(0x26B410) != ebx) goto loc_000C3485; /* jne: not equal / not zero */

    ecx = MEM32(edi + 0x114);
    if (ecx == ebx) goto loc_000C3337; /* je: equal / zero */

    eax = MEM32(0x26B440);
    if ((int32_t)ecx < (int32_t)eax) goto loc_000C3378; /* jl: less (signed <) */

    eax = ecx;
    ecx = edi + 0x118;
    edx = MEM32(ecx);
    MEM32(0x26B448) = edx;
    edx = MEM32(ecx + 4);
    MEM32(0x26B44C) = edx;
    ecx = MEM32(ecx + 8);
    MEM32(0x26B450) = ecx;
    edx = MEM32(edi + 0x124);
    ecx = MEM32(edi + 0x128);
    MEM32(0x2F68DC) = edx;
    MEM32(0x2F68E0) = ecx;
    goto loc_000C3378;

loc_000C3337: ;
    eax = MEM32(0x26B448);
    edx = edi + 0x118;
    MEM32(edx) = eax;
    ecx = MEM32(0x26B44C);
    MEM32(edx + 4) = ecx;
    eax = MEM32(0x26B450);
    ecx = MEM32(0x2F68DC);
    MEM32(edx + 8) = eax;
    edx = MEM32(0x2F68E0);
    eax = MEM32(0x26B440);
    MEM32(edi + 0x124) = ecx;
    MEM32(edi + 0x128) = edx;
    MEM32(edi + 0x114) = eax;

loc_000C3378: ;
    edx = MEM32(0x26B44C);
    ecx = MEM32(0x26B448);
    MEM32(0x305284) = eax;
    eax++;
    MEM32(0x26B440) = eax;
    eax = MEM32(0x2F68DC);
    MEM32(0x30527C) = edx;
    MEM32(0x305278) = ecx;
    ecx = MEM32(0x26B450);
    edx = eax + -1;
    MEM32(0x305280) = ecx;
    MEM32(0x26B444) = 1;
    if ((int32_t)edx >= 0) goto loc_000C33C2; /* jge: greater or equal (signed >=) */

    eax = 3;

loc_000C33C2: ;
    fp_push(MEMF(0x2F68E0)); /* fld float */
    PUSH32(esp, esi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FDC)); /* fmul dword ptr [0x251fdc] */
    PUSH32(esp, ecx);
    eax--;
    SET_LO8(ecx, 0); /* xor self */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, edi);
    PUSH32(esp, 0x000C33DCu); RECOMP_ABI_CALL(0x000C3890u, lfn(0x000C3890u)); /* call 0x000C3890 */

    PUSH32(esp, 0x000C33E1u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    esi = MEM32(0x2F68DC);
    MEM32(esp + 0xC) = eax;
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    SET_LO8(ecx, 1);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    MEMF(0x2F68E0) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2F68E0);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    eax = esi;
    PUSH32(esp, 0x000C340Bu); RECOMP_ABI_CALL(0x000C3890u, lfn(0x000C3890u)); /* call 0x000C3890 */

    eax = esi + 1;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    ecx = 3;
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)ecx));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)ecx)); }
    _fa = (uint32_t)(MEM32(edi + 0x12C)); _fb = (uint32_t)(ebx);
    MEM32(0x2F68DC) = edx;
    if (CMP_NE(_fa, _fb)) goto loc_000C3430; /* jne: not equal / not zero */

    edx = MEM32(0x305288);
    MEM32(edi + 0x12C) = edx;

loc_000C3430: ;
    eax = MEM32(0x206B40);
    MEM32(edi + 0x2C) = eax;
    eax = edi + 0x118;
    ecx = edi + 0x140;
    esi = eax;
    MEM32(ecx) = ebx;
    ebx = MEM32(esi);
    edx = edi + 0x164;
    MEM32(edx) = ebx;
    ebx = MEM32(esi + 4);
    esi = MEM32(esi + 8);
    MEM32(edx + 4) = ebx;
    MEM32(edx + 8) = esi;
    esi = MEM32(eax);
    edx = edi + 0x14C;
    MEM32(edx) = esi;
    esi = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = esi;
    MEM32(edi + 0x148) = 0x20000005;
    MEM32(edx + 8) = eax;
    MEM32(edi + 0x98) = ecx;
    POP32(esp, esi);

loc_000C3485: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000C32B0); return; } /* ret */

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
/* 0x000C39E0  sub_000C39E0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000C39E0(void)
{
    avpe_verify_enter(0x000C39E0);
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

    PUSH32(esp, edi);
    edi = eax;
    SET_LO8(eax, MEM8(0x2F68E4));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000C3A04; /* jne: not equal / not zero */

    if ((int32_t)MEM32(ebx) < 0) goto loc_000C3A04; /* jl: less (signed <) */

    fp_push(MEMF(edi + 0x110)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000C3A0A; /* jne: not equal / not zero */

loc_000C3A04: ;
    eax = 0; /* xor self */
    POP32(esp, edi);
    esp += 16; { avpe_verify_exit(0x000C39E0); return; } /* ret 12 */

loc_000C3A0A: ;
    eax = MEM32(edi + 0x134);
    if (eax != 0) goto loc_000C3A32; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(edi + 0x10C));
    edx = 0x220C64; /* "GBaseWaypoint" */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000C3A28; /* jne: not equal / not zero */

    edx = 0x220C18; /* "GWaypoint" */

loc_000C3A28: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000C3A2Du); RECOMP_ICALL_SAFE(0x000DA400u, _icall_esp); /* manual call 0x000DA400 */
    }

    PUSH32(esp, 0x000C3A32u); RECOMP_ABI_CALL(0x000C3C20u, lfn(0x000C3C20u)); /* call 0x000C3C20 */

loc_000C3A32: ;
    eax = MEM32(edi + 0x1AC);
    PUSH32(esp, ebp);
    ebp = MEM32(edi + 0x134);
    PUSH32(esp, esi);
    if (eax != 0) goto loc_000C3AC7; /* jne: not equal / not zero */

    esi = 0; /* xor self */
    if ((int32_t)ebp <= 0) goto loc_000C3A8E; /* jle: less or equal (signed <=) */

    edi = edi;

loc_000C3A50: ;
    eax = MEM32(edi + 0x134);
    eax--;
    if ((int32_t)esi > (int32_t)eax) goto loc_000C3A6A; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_000C3A6A; /* jl: less (signed <) */

    ecx = MEM32(edi + 0x130);
    eax = ecx + esi * 4;
    goto loc_000C3A70;

loc_000C3A6A: ;
    eax = edi + 0x13C;

loc_000C3A70: ;
    ecx = MEM32(eax);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000C3A7Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000C3A79u); } /* indirect call */
    }

    ecx = eax;
    eax = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000C3A85u); RECOMP_ICALL_SAFE(0x000E9A70u, _icall_esp); /* manual call 0x000E9A70 */
    }

    if (eax != 0) goto loc_000C3A8E; /* jne: not equal / not zero */

    esi++;
    if ((int32_t)esi < (int32_t)ebp) goto loc_000C3A50; /* jl: less (signed <) */

loc_000C3A8E: ;
    if (esi != ebp) goto loc_000C3AC7; /* jne: not equal / not zero */

    esi = MEM32(esp + 0x10);
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x25C); PUSH32(esp, 0x000C3AA2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000C3A9Cu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000C3AC7; /* jne: not equal / not zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000C3AB2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000C3AAFu); } /* indirect call */
    }

    ecx = eax;
    eax = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000C3ABBu); RECOMP_ICALL_SAFE(0x000E9A70u, _icall_esp); /* manual call 0x000E9A70 */
    }

    if (eax != 0) goto loc_000C3AC7; /* jne: not equal / not zero */

loc_000C3ABF: ;
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    POP32(esp, edi);
    esp += 16; { avpe_verify_exit(0x000C39E0); return; } /* ret 12 */

loc_000C3AC7: ;
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000C3AF2; /* jp: parity */

    eax = MEM32(edi + 0x1A8);
    if (eax == 0) goto loc_000C3AF2; /* je: equal / zero */

    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 0x10C)); /* fadd dword ptr [eax + 0x10c] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */

loc_000C3AF2: ;
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000C3ABF; /* je: equal / zero */

    edx = MEM32(edi + 0x134);
    eax = MEM32(ebx);
    edx--;
    if ((int32_t)eax > (int32_t)edx) goto loc_000C3B1D; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000C3B1D; /* jl: less (signed <) */

    edx = MEM32(edi + 0x130);
    eax = edx + eax * 4;
    goto loc_000C3B23;

loc_000C3B1D: ;
    eax = edi + 0x13C;

loc_000C3B23: ;
    eax = MEM32(eax);
    MEM32(edi + 0x1A8) = eax;
    MEM32(ecx) = 0xBF800000u;
    eax = MEM32(edi + 0x12C);
    if (eax != MEM32(0x305294)) goto loc_000C3B88; /* jne: not equal / not zero */

    PUSH32(esp, 0x000C3B44u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)ebp));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)ebp)); }
    if (edx == MEM32(ebx)) goto loc_000C3ABF; /* je: equal / zero */

    MEM32(ebx) = edx;
    ecx = MEM32(edi + 0x134);
    ecx--;
    if ((int32_t)edx > (int32_t)ecx) goto loc_000C3B74; /* jg: greater (signed >) */

    if ((int32_t)edx < 0) goto loc_000C3B74; /* jl: less (signed <) */

    eax = MEM32(edi + 0x130);
    ecx = MEM32(eax + edx * 4);
    eax = eax + edx * 4;
    MEM32(edi + 0x1A8) = ecx;
    goto loc_000C3BE9;

loc_000C3B74: ;
    ecx = MEM32(edi + 0x13C);
    eax = edi + 0x13C;
    MEM32(edi + 0x1A8) = ecx;
    goto loc_000C3BE9;

loc_000C3B88: ;
    ecx = MEM32(0x305288);
    ebp--;
    if (eax != ecx) goto loc_000C3BA1; /* jne: not equal / not zero */

    eax = MEM32(ebx);
    if (eax != ebp) goto loc_000C3BE6; /* jne: not equal / not zero */

    MEM32(ebx) = 0;
    goto loc_000C3BE9;

loc_000C3BA1: ;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(MEM32(0x30528C));
    eax = MEM32(ebx);
    if (CMP_NE(_fa, _fb)) goto loc_000C3BDA; /* jne: not equal / not zero */

    if (eax != ebp) goto loc_000C3BBB; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x14);
    eax--;
    MEM32(ebx) = eax;
    MEM8(edx) = 0;
    goto loc_000C3BE9;

loc_000C3BBB: ;
    if (eax != 0) goto loc_000C3BCE; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x14);
    MEM32(ebx) = 1;
    MEM8(eax) = 1;
    goto loc_000C3BE9;

loc_000C3BCE: ;
    ecx = MEM32(esp + 0x14);
    if (((MEM8(ecx) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000C3BE6; /* jne: not equal / not zero */

    eax--;
    goto loc_000C3BE7;

loc_000C3BDA: ;
    if (eax != ebp) goto loc_000C3BE6; /* jne: not equal / not zero */

    MEM32(ebx) = 0xFFFFFFFFu;
    goto loc_000C3BE9;

loc_000C3BE6: ;
    eax++;

loc_000C3BE7: ;
    MEM32(ebx) = eax;

loc_000C3BE9: ;
    ecx = MEM32(edi + 0x1A8);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000C3BF4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000C3BF1u); } /* indirect call */
    }

    esi = MEM32(eax);
    ecx = edi + 0x19C;
    edx = ecx;
    MEM32(edx) = esi;
    esi = MEM32(eax + 4);
    MEM32(edx + 4) = esi;
    eax = MEM32(eax + 8);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(edx + 8) = eax;
    eax = ecx;
    POP32(esp, edi);
    esp += 16; { avpe_verify_exit(0x000C39E0); return; } /* ret 12 */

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
/* 0x000C3E50  sub_000C3E50
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000C3E50(void)
{
    avpe_verify_enter(0x000C3E50);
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

    edx = MEM32(ebx + 0x134);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    esi = eax;
    if (edx == 0) goto loc_000C3F10; /* je: equal / zero */

    if (esi == 0) goto loc_000C3F10; /* je: equal / zero */

    ecx = edx;
    eax = esi + -1;
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_000C3E88; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000C3E88; /* jl: less (signed <) */

    ecx = MEM32(ebx + 0x130);
    eax = ecx + eax * 4;
    goto loc_000C3E8E;

loc_000C3E88: ;
    eax = ebx + 0x13C;

loc_000C3E8E: ;
    eax = MEM32(eax);
    fp_push(MEMF(ebp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x40)); /* fsub dword ptr [eax + 0x40] */
    fp_push(MEMF(ebp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x44)); /* fsub dword ptr [eax + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000C3F08; /* jnp: not parity */

    edx--;
    if ((int32_t)esi >= (int32_t)edx) goto loc_000C3F10; /* jge: greater or equal (signed >=) */

    ecx = MEM32(ebx + 0x134);
    eax = esi + 1;
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_000C3ED9; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_000C3ED9; /* jl: less (signed <) */

    edx = MEM32(ebx + 0x130);
    eax = edx + eax * 4;
    goto loc_000C3EDF;

loc_000C3ED9: ;
    eax = ebx + 0x13C;

loc_000C3EDF: ;
    eax = MEM32(eax);
    fp_push(MEMF(ebp)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x40)); /* fsub dword ptr [eax + 0x40] */
    fp_push(MEMF(ebp + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x44)); /* fsub dword ptr [eax + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f34] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000C3F10; /* jp: parity */

loc_000C3F08: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000C3E50); return; } /* ret 4 */

loc_000C3F10: ;
    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    ecx = 0x220C64; /* "GBaseWaypoint" */
    SET_LO8(eax, 0x47);

loc_000C3F20: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x26AFA0);
    edi = edi >> 8;
    edi = edi ^ eax;
    SET_LO8(eax, MEM8(ecx + 1));
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000C3F20; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000C3F40u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_000C3F5A; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    ecx = esp;
    MEM32(ecx) = 0;
    edx = eax;
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000C3F58u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000C3F55u); } /* indirect call */
    }

    goto loc_000C3F5C;

loc_000C3F5A: ;
    eax = 0; /* xor self */

loc_000C3F5C: ;
    ecx = MEM32(ebx + 0x114);
    MEM32(eax + 0x110) = ecx;
    MEM32(eax + 0x114) = esi;
    ecx = MEM32(ebp);
    edx = eax + 0x40;
    MEM32(edx) = ecx;
    ecx = MEM32(ebp + 4);
    MEM32(edx + 4) = ecx;
    ecx = MEM32(ebp + 8);
    PUSH32(esp, eax);
    eax = ebx + 0x130;
    MEM32(edx + 8) = ecx;
    PUSH32(esp, 0x000C3F8Eu); RECOMP_ABI_CALL(0x000C3FF0u, lfn(0x000C3FF0u)); /* call 0x000C3FF0 */

    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000C3E50); return; } /* ret 4 */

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
/* 0x000C3FF0  sub_000C3FF0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000C3FF0(void)
{
    avpe_verify_enter(0x000C3FF0);

    PUSH32(esp, ebx);
    ebx = eax;
    eax = MEM32(ebx + 4);
    eax--;
    if ((int32_t)esi <= (int32_t)eax) goto loc_000C4011; /* jle: less or equal (signed <=) */

    goto loc_000C4000;

loc_000C4000: ;
    ecx = MEM32(ebx + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000C4009u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    edx = MEM32(ebx + 4);
    edx--;
    if ((int32_t)esi > (int32_t)edx) goto loc_000C4000; /* jg: greater (signed >) */

loc_000C4011: ;
    eax = MEM32(ebx);
    edx = MEM32(esp + 8);
    ecx = esi * 4;
    MEM32(ecx + eax) = edx;
    eax = MEM32(ebx);
    eax = eax + ecx;
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000C3FF0); return; } /* ret 4 */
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

/* 0x000C3230  GWaypointManager::Create (generated: tools/classgen.py) */
void sub_000C3230(void)
{
    avpe_verify_enter(0x000C3230);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1B0, classgen::CallConstructor{0x000C32B0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000C3230, r);
    ret(r, 12);
    avpe_verify_exit(0x000C3230);
}

/* 0x000C3280  GWaypointManager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C3280(void)
{
    avpe_verify_enter(0x000C3280);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003052B0, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C3280);
}

/* 0x000C34C0  GWaypointManager::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000C34C0[] = {
    {AVPE_STR(0x00220C58, "WaitTime"), 4, 1, 0x110, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00220C48, "Id"), 4, 1, 0x114, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00220C10, "Method"), 4, 1, 0x12C, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x00220C3C, "Color.Red"), 4, 1, 0x118, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00220C30, "Color.Green"), 4, 1, 0x11C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00220C24, "Color.Blue"), 4, 1, 0x120, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00220C04, "ColorNdx"), 4, 1, 0x124, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00220BF8, "ColorStep"), 4, 1, 0x128, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00220BEC, "bImportant"), 4, 1, 0x1AC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00220BD8, "bTemporarySystem"), 1, 0, 0x10C, AVPE_STR(0x00216358, "bool")},
};
void sub_000C34C0(void)
{
    avpe_verify_enter(0x000C34C0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000C34CE, 0x000D86B0, 4, {pp});   /* SpecifyEditable__9GPhysicalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000C34C0);
    ret(n, 4);
    avpe_verify_exit(0x000C34C0);
}

/* 0x000C4030  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000C4030(void)
{
    avpe_verify_enter(0x000C4030);
    uint32_t self = reg(ECX);
    double fC4030 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (fC4030 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t vC404B = m32(self + 0x28);
    if (vC404B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x21B51C;   /* GKillScreenKiller vtable */
    m32(0x2F68D8) = self;
    m32(self + 0x2C) = m32(0x206B3C);
    ret(self, 0);
    avpe_verify_exit(0x000C4030);
}

/* 0x000C4080  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000C4080(void)
{
    avpe_verify_enter(0x000C4080);
    uint32_t in_esi = reg(ESI);
    uint32_t result = 0;
    uint32_t vC4097 = 0;
    uint32_t vC409A = 0;
    uint32_t vC40A0 = 0;
    uint32_t vC40C1 = 0;
    uint32_t vC40C4 = 0;
    uint32_t vC40CA = 0;
    m32(in_esi) = 0x21B51C;
    uint32_t vC4086 = m32(0x305238);
    m32(0x2F68D8) = 0;
    if (vC4086) {
        vC4097 = m32(vC4086 - 0x4);
        vC409A = m32(vC4097 + 0x8);
        m32(vC4097 + 0x8) = 0;
        vC40A0 = m32(vC409A);
        if (vC40A0 > vC4097) {
            m32(vC409A) = vC4097;
        }
    }
    uint32_t vC40A6 = m32(0x304F48);
    m32(0x305238) = 0;
    m32(0x305240) = 0;
    m32(0x30523C) = 0;
    if (vC40A6) {
        vC40C1 = m32(vC40A6 - 0x4);
        vC40C4 = m32(vC40C1 + 0x8);
        m32(vC40C1 + 0x8) = 0;
        vC40CA = m32(vC40C4);
        if (vC40CA > vC40C1) {
            m32(vC40C4) = vC40C1;
        }
    }
    m32(0x304F48) = 0;
    m32(0x304F50) = 0;
    m32(0x304F4C) = 0;
    m32(in_esi) = 0x250D54;
    if (!vC40A6) {
        result = 0;
    } else {
        result = vC40C1;
    }
    ret(result, 0);
    avpe_verify_exit(0x000C4080);
}

/* 0x0016C8C0  static initialiser: GWaypointManager class id = GObject::AddClassId("GWaypointManager", Create, 0x8A00F000, ...) */
void sub_0016C8C0(void)
{
    avpe_verify_enter(0x0016C8C0);
    m32(0x003052B0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00249FAC, "GWaypointManager"), 0x000C3230, 0x8A00F000, 0x00288F14});
    ret_void(0);
    avpe_verify_exit(0x0016C8C0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
