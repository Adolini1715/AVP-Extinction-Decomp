/* AVPE-INDEX BEGIN
 * VideoPlayer.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, nearest 2, filled-xbox 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00121130  GVideoPlayer::~GVideoPlayer()                            [lifted]  [in: ecx; pops 4]
 *   0x00121170  sub_00121170                                             [verified] [in: ecx; pops 4]
 *   0x00121190  GVideoPlayer::Process()                                  [lifted]  [in: ecx; pops 0]
 *   0x00121300  GVideoPlayer::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x00121350  GVideoPlayer::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x00121370  GVideoPlayer::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x00121500  sub_00121500                                             [lifted]  [in: eax,ecx; pops 4]
 *   0x001218B0  sub_001218B0                                             [lifted]  [in: ebx; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00121130  GVideoPlayer destructor body (ecx; ret 4): resumes the
 * game timer if it paused it (+0x40), clears the playing flag (0x2F6764)
 * and resets 0x26A8F4 when no stream is open (0x2CD0CC is -1). */
void sub_00121130(void)
{
    avpe_verify_enter(0x00121130);
    const uint32_t self = reg(ECX);
    {
        GuestPush s{g_esi};
        const uint32_t p = m32(self + 0x40);
        m32(self) = 0x0020FFCC;
        m32(0x002F6764) = 0;
        if (p)
            gcall_at(0x0012114F, 0x000DA890, 0, {}, regs().set(ECX, self).set(EAX, p));
        g_ecx = m32(0x002CD0CC);
        m32(self) = 0x00250D54;
        if (g_ecx == 0xFFFFFFFFu)
            m32(0x0026A8F4) = 0xFFFFFFFFu;
    }
    ret(self, 4);
    avpe_verify_exit(0x00121130);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x001218B0  (ebx) video player constructor: the render object
 * (+0x614), becomes the player (0x2F674C) if none, clears the state and
 * the frame queue, the bounds (+0x680: -1000) and starts the clock
 * (+0x200, 0x141090). Returns ebx. */
void handwritten_001218B0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x001218B0);
    const uint32_t self = reg(EBX), ebp0 = g_ebp;
    {
        GuestPush s{g_ebp, g_esi, g_edi};
        const uint32_t r = self + 0x614;
        gcall_at(0x001218C0, 0x000DA8E0, 0, {}, regs().set(ECX, r).set(EBP, r));
        g_ecx = m32(0x002F674C);
        if (!g_ecx)
            m32(0x002F674C) = self;
        m8(self) = 0;
        m32(self + 0x238) = 0;
        m32(self + 0x23C) = 0;
        for (uint32_t k = 0; k < 0xEE; k++)
            m32(self + 0x240 + 4 * k) = m32(self + 0x238 + 4 * k);
        m32(self + 0x218) = 0;
        m32(self + 0x228) = 0;
        m32(self + 0x5FC) = 0;
        m32(self + 0x600) = 0;
        m32(self + 0x5F8) = 0;
        const uint32_t lo = self + 0x680, z = self + 0x68C;
        for (int k = 0; k < 3; k++) m32(lo + 4 * k) = 0xC47A0000u;
        for (int k = 0; k < 3; k++) m32(z + 4 * k) = 0;
        m32(r + 0x18) = 0;
        m32(r + 0x10) = 0;
        m32(r + 8) = lo;
        m32(r + 0xC) = z;
        m32(self + 0x210) = 0;
        gcall_at(0x0012194D, 0x00141090, 4, {self + 0x200}, regs().set(EBP, r).set(ECX, lo).set(EDX, z));
    }
    g_ebp = ebp0;
    ret(self, 0);
    avpe_verify_exit(0x001218B0);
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
/* 0x00121190  Process__12GVideoPlayerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00121190(void)
{
    avpe_verify_enter(0x00121190);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    eax = MEM32(0x2F675C);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    esi = ecx;
    if (eax == ebx) goto loc_001212F0; /* je: equal / zero */

    PUSH32(esp, 0x64);
    PUSH32(esp, 0x001211AAu); RECOMP_ABI_CALL(0x00143063u, lfn(0x00143063u)); /* call 0x00143063 */

    eax = MEM32(0x2F675C);
    if (MEM32(eax + 0x204) == ebx) goto loc_00121212; /* je: equal / zero */

    ecx = MEM32(0x2F6758);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x001211C3u); RECOMP_ABI_CALL(0x00142CF2u, lfn(0x00142CF2u)); /* call 0x00142CF2 */

    eax = MEM32(0x2F675C);
    if (MEM32(eax + 0x208) == ebx) goto loc_001211E1; /* je: equal / zero */

    ecx = MEM32(0x2F6754);
    if (ecx == ebx) goto loc_001211E1; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = ecx; PUSH32(esp, 0x001211DCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001211DAu); } /* indirect call */
    }

    eax = MEM32(0x2F675C);

loc_001211E1: ;
    if (eax == ebx) goto loc_001211F4; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_001211F4; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_001211F4: ;
    eax = MEM32(esi + 0x38);
    MEM32(0x2F675C) = ebx;
    if (eax == ebx) goto loc_00121206; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00121206u); RECOMP_ICALL_SAFE(0x000F0BA0u, _icall_esp); /* manual call 0x000F0BA0 */
    }

loc_00121206: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x0012120Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0012120Au); } /* indirect call */
    }

    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x00121190); return; } /* ret */

loc_00121212: ;
    if (((MEM8(esi + 0x48) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0012123E; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0012121Cu); RECOMP_ICALL_SAFE(0x00069170u, _icall_esp); /* manual call 0x00069170 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x44)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x44] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0012123E; /* jne: not equal / not zero */

    eax = MEM32(0x2F675C);
    eax = MEM32(eax + 0x200);
    if (eax == ebx) goto loc_0012123B; /* je: equal / zero */

    PUSH32(esp, eax);
    PUSH32(esp, 0x0012123Bu); RECOMP_ABI_CALL(0x001D647Cu, lfn(0x001D647Cu)); /* call 0x001D647C */

loc_0012123B: ;
    MEM8(esi + 0x48) = LO8(ebx);

loc_0012123E: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00121243u); RECOMP_ICALL_SAFE(0x00069170u, _icall_esp); /* manual call 0x00069170 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F6760)); /* fsub dword ptr [0x2f6760] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F9C)); /* fmul dword ptr [0x251f9c] */
    PUSH32(esp, 0x00121254u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ecx = MEM32(0x2F675C);
    esi = eax;
    if (ecx == ebx) goto loc_0012127E; /* je: equal / zero */

    if (MEM32(ecx + 0x204) != ebx) goto loc_0012127E; /* jne: not equal / not zero */

    edx = MEM32(ecx + 0x200);
    if (edx == ebx) goto loc_0012127E; /* je: equal / zero */

    PUSH32(esp, edx);
    PUSH32(esp, 0x00121278u); RECOMP_ABI_CALL(0x001D6B04u, lfn(0x001D6B04u)); /* call 0x001D6B04 */

    ecx = MEM32(0x2F675C);

loc_0012127E: ;
    if (eax == ebx) goto loc_001212F0; /* je: equal / zero */

    eax = eax + 0x1388;
    if (eax >= esi) goto loc_001212F0; /* jae: above or equal (unsigned >=) */

    eax = MEM32(ecx + 0x200);
    if (eax == ebx) goto loc_001212A1; /* je: equal / zero */

    PUSH32(esp, eax);
    PUSH32(esp, 0x0012129Bu); RECOMP_ABI_CALL(0x001D647Cu, lfn(0x001D647Cu)); /* call 0x001D647C */

    ecx = MEM32(0x2F675C);

loc_001212A1: ;
    if (MEM32(ecx + 0x204) != ebx) goto loc_001212C5; /* jne: not equal / not zero */

loc_001212B0: ;
    PUSH32(esp, 0xA);
    PUSH32(esp, 0x001212B7u); RECOMP_ABI_CALL(0x00143063u, lfn(0x00143063u)); /* call 0x00143063 */

    ecx = MEM32(0x2F675C);
    if (MEM32(ecx + 0x204) == ebx) goto loc_001212B0; /* je: equal / zero */

loc_001212C5: ;
    edx = MEM32(0x2F6758);
    PUSH32(esp, edx);
    PUSH32(esp, 0x001212D1u); RECOMP_ABI_CALL(0x00142CF2u, lfn(0x00142CF2u)); /* call 0x00142CF2 */

    eax = MEM32(0x2F675C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x001212DCu); RECOMP_ICALL_SAFE(0x00017E80u, _icall_esp); /* manual call 0x00017E80 */
    }

    eax = MEM32(0x2F6754);
    esp = esp + 4;
    MEM32(0x2F675C) = ebx;
    if (eax == ebx) goto loc_001212F0; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = eax; PUSH32(esp, 0x001212F0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x001212EEu); } /* indirect call */
    }

loc_001212F0: ;
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x00121190); return; } /* ret */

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
/* 0x00121500  sub_00121500
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00121500(void)
{
    avpe_verify_enter(0x00121500);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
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
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x20));
    esp = esp - 0x20;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esi);
    ecx--;
    PUSH32(esp, edi);
    if ((((int32_t)(((uint32_t)(ecx)))) >= 0)) goto loc_00121513; /* jns: not sign (positive) */

    ecx = 0x77;

loc_00121513: ;
    edx = MEM32(eax + ecx * 8);
    MEM32(esp + 0x28) = edx;
    edx = MEM32(eax + ecx * 8 + 4);
    MEM32(esp + 0x2C) = edx;
    fp_push((double)SMEM64(esp + 0x28)); /* fild */
    edx = MEM32(esp + 0x34);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6CF8)); /* fmul dword ptr [0x2f6cf8] */
    MEMF(edx) = (float)fp_top(); fp_pop(); /* fstp */
    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x1C) = edx;
    edx = MEM32(eax + ecx * 8);
    ecx = MEM32(eax + ecx * 8 + 4);
    edi = edx;
    MEM32(esp + 0x20) = edx;
    edx = MEM32(esi);
    MEM32(esp + 0x14) = edx;
    ebx = ecx;
    edx = 2;
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x28) = edi;
    MEM32(esp + 0x2C) = ebx;
    MEM32(esp + 0x10) = edx;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x10)) >> 32) & 1);
    eax = eax + 0x10;

loc_00121570: ;
    esi = MEM32(esp + 0x14);
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(0xFFFFFFFEu)) >> 32) & 1);
    edx = edx + 0xFFFFFFFEu;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (edx == esi) goto loc_001215B5; /* je: equal / zero */

    ebp = MEM32(esp + 0x18);
    esi = MEM32(eax + -16);
    edx = MEM32(eax + -12);
    _cf = (int)((((uint64_t)(ebp) + (uint64_t)(esi)) >> 32) & 1);
    ebp = ebp + esi;
    MEM32(esp + 0x18) = ebp;
    ebp = MEM32(esp + 0x1C);
    { uint64_t _t = (uint64_t)(ebp) + (uint64_t)(edx) + (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ebp = (uint32_t)_t; }  /* adc */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ecx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x1C) = ebp;
    if ((int32_t)edx > (int32_t)ecx) goto loc_001215A7; /* jg: greater (signed >) */

    if (CMP_L(_fas, _fbs)) goto loc_001215A1; /* jl: less (signed <) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(esp + 0x20));
    _cf = (int)(_fa < _fb);
    if (esi >= MEM32(esp + 0x20)) goto loc_001215A7; /* jae: above or equal (unsigned >=) */

loc_001215A1: ;
    MEM32(esp + 0x20) = esi;
    ecx = edx;

loc_001215A7: ;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)ebx) goto loc_001215B5; /* jl: less (signed <) */

    if (CMP_G(_fas, _fbs)) goto loc_001215B1; /* jg: greater (signed >) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (esi <= edi) goto loc_001215B5; /* jbe: below or equal (unsigned <=) */

loc_001215B1: ;
    edi = esi;
    ebx = edx;

loc_001215B5: ;
    edx = MEM32(esp + 0x10);
    esi = MEM32(esp + 0x14);
    edx--;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (edx == esi) goto loc_001215FC; /* je: equal / zero */

    ebp = MEM32(esp + 0x18);
    esi = MEM32(eax + -8);
    edx = MEM32(eax + -4);
    _cf = (int)((((uint64_t)(ebp) + (uint64_t)(esi)) >> 32) & 1);
    ebp = ebp + esi;
    MEM32(esp + 0x18) = ebp;
    ebp = MEM32(esp + 0x1C);
    { uint64_t _t = (uint64_t)(ebp) + (uint64_t)(edx) + (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ebp = (uint32_t)_t; }  /* adc */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ecx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x1C) = ebp;
    if ((int32_t)edx > (int32_t)ecx) goto loc_001215EE; /* jg: greater (signed >) */

    if (CMP_L(_fas, _fbs)) goto loc_001215E8; /* jl: less (signed <) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(esp + 0x20));
    _cf = (int)(_fa < _fb);
    if (esi >= MEM32(esp + 0x20)) goto loc_001215EE; /* jae: above or equal (unsigned >=) */

loc_001215E8: ;
    MEM32(esp + 0x20) = esi;
    ecx = edx;

loc_001215EE: ;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)ebx) goto loc_001215FC; /* jl: less (signed <) */

    if (CMP_G(_fas, _fbs)) goto loc_001215F8; /* jg: greater (signed >) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (esi <= edi) goto loc_001215FC; /* jbe: below or equal (unsigned <=) */

loc_001215F8: ;
    edi = esi;
    ebx = edx;

loc_001215FC: ;
    edx = MEM32(esp + 0x14);
    _fa = (uint32_t)(MEM32(esp + 0x10)); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    if (MEM32(esp + 0x10) == edx) goto loc_0012163F; /* je: equal / zero */

    ebp = MEM32(esp + 0x18);
    esi = MEM32(eax);
    edx = MEM32(eax + 4);
    _cf = (int)((((uint64_t)(ebp) + (uint64_t)(esi)) >> 32) & 1);
    ebp = ebp + esi;
    MEM32(esp + 0x18) = ebp;
    ebp = MEM32(esp + 0x1C);
    { uint64_t _t = (uint64_t)(ebp) + (uint64_t)(edx) + (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ebp = (uint32_t)_t; }  /* adc */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ecx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x1C) = ebp;
    if ((int32_t)edx > (int32_t)ecx) goto loc_00121631; /* jg: greater (signed >) */

    if (CMP_L(_fas, _fbs)) goto loc_0012162B; /* jl: less (signed <) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(esp + 0x20));
    _cf = (int)(_fa < _fb);
    if (esi >= MEM32(esp + 0x20)) goto loc_00121631; /* jae: above or equal (unsigned >=) */

loc_0012162B: ;
    MEM32(esp + 0x20) = esi;
    ecx = edx;

loc_00121631: ;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)ebx) goto loc_0012163F; /* jl: less (signed <) */

    if (CMP_G(_fas, _fbs)) goto loc_0012163B; /* jg: greater (signed >) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (esi <= edi) goto loc_0012163F; /* jbe: below or equal (unsigned <=) */

loc_0012163B: ;
    edi = esi;
    ebx = edx;

loc_0012163F: ;
    edx = MEM32(esp + 0x10);
    esi = MEM32(esp + 0x14);
    edx++;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (edx == esi) goto loc_00121686; /* je: equal / zero */

    ebp = MEM32(esp + 0x18);
    esi = MEM32(eax + 8);
    edx = MEM32(eax + 0xC);
    _cf = (int)((((uint64_t)(ebp) + (uint64_t)(esi)) >> 32) & 1);
    ebp = ebp + esi;
    MEM32(esp + 0x18) = ebp;
    ebp = MEM32(esp + 0x1C);
    { uint64_t _t = (uint64_t)(ebp) + (uint64_t)(edx) + (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ebp = (uint32_t)_t; }  /* adc */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ecx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x1C) = ebp;
    if ((int32_t)edx > (int32_t)ecx) goto loc_00121678; /* jg: greater (signed >) */

    if (CMP_L(_fas, _fbs)) goto loc_00121672; /* jl: less (signed <) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(esp + 0x20));
    _cf = (int)(_fa < _fb);
    if (esi >= MEM32(esp + 0x20)) goto loc_00121678; /* jae: above or equal (unsigned >=) */

loc_00121672: ;
    MEM32(esp + 0x20) = esi;
    ecx = edx;

loc_00121678: ;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)ebx) goto loc_00121686; /* jl: less (signed <) */

    if (CMP_G(_fas, _fbs)) goto loc_00121682; /* jg: greater (signed >) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (esi <= edi) goto loc_00121686; /* jbe: below or equal (unsigned <=) */

loc_00121682: ;
    edi = esi;
    ebx = edx;

loc_00121686: ;
    edx = MEM32(esp + 0x10);
    esi = MEM32(esp + 0x14);
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(2)) >> 32) & 1);
    edx = edx + 2;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (edx == esi) goto loc_001216CF; /* je: equal / zero */

    ebp = MEM32(esp + 0x18);
    esi = MEM32(eax + 0x10);
    edx = MEM32(eax + 0x14);
    _cf = (int)((((uint64_t)(ebp) + (uint64_t)(esi)) >> 32) & 1);
    ebp = ebp + esi;
    MEM32(esp + 0x18) = ebp;
    ebp = MEM32(esp + 0x1C);
    { uint64_t _t = (uint64_t)(ebp) + (uint64_t)(edx) + (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ebp = (uint32_t)_t; }  /* adc */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ecx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x1C) = ebp;
    if ((int32_t)edx > (int32_t)ecx) goto loc_001216C1; /* jg: greater (signed >) */

    if (CMP_L(_fas, _fbs)) goto loc_001216BB; /* jl: less (signed <) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(esp + 0x20));
    _cf = (int)(_fa < _fb);
    if (esi >= MEM32(esp + 0x20)) goto loc_001216C1; /* jae: above or equal (unsigned >=) */

loc_001216BB: ;
    MEM32(esp + 0x20) = esi;
    ecx = edx;

loc_001216C1: ;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)ebx) goto loc_001216CF; /* jl: less (signed <) */

    if (CMP_G(_fas, _fbs)) goto loc_001216CB; /* jg: greater (signed >) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (esi <= edi) goto loc_001216CF; /* jbe: below or equal (unsigned <=) */

loc_001216CB: ;
    edi = esi;
    ebx = edx;

loc_001216CF: ;
    edx = MEM32(esp + 0x10);
    esi = MEM32(esp + 0x14);
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(3)) >> 32) & 1);
    edx = edx + 3;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (edx == esi) goto loc_00121718; /* je: equal / zero */

    ebp = MEM32(esp + 0x18);
    esi = MEM32(eax + 0x18);
    edx = MEM32(eax + 0x1C);
    _cf = (int)((((uint64_t)(ebp) + (uint64_t)(esi)) >> 32) & 1);
    ebp = ebp + esi;
    MEM32(esp + 0x18) = ebp;
    ebp = MEM32(esp + 0x1C);
    { uint64_t _t = (uint64_t)(ebp) + (uint64_t)(edx) + (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ebp = (uint32_t)_t; }  /* adc */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ecx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x1C) = ebp;
    if ((int32_t)edx > (int32_t)ecx) goto loc_0012170A; /* jg: greater (signed >) */

    if (CMP_L(_fas, _fbs)) goto loc_00121704; /* jl: less (signed <) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(esp + 0x20));
    _cf = (int)(_fa < _fb);
    if (esi >= MEM32(esp + 0x20)) goto loc_0012170A; /* jae: above or equal (unsigned >=) */

loc_00121704: ;
    MEM32(esp + 0x20) = esi;
    ecx = edx;

loc_0012170A: ;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)ebx) goto loc_00121718; /* jl: less (signed <) */

    if (CMP_G(_fas, _fbs)) goto loc_00121714; /* jg: greater (signed >) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (esi <= edi) goto loc_00121718; /* jbe: below or equal (unsigned <=) */

loc_00121714: ;
    edi = esi;
    ebx = edx;

loc_00121718: ;
    edx = MEM32(esp + 0x10);
    esi = MEM32(esp + 0x14);
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(4)) >> 32) & 1);
    edx = edx + 4;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (edx == esi) goto loc_00121761; /* je: equal / zero */

    ebp = MEM32(esp + 0x18);
    esi = MEM32(eax + 0x20);
    edx = MEM32(eax + 0x24);
    _cf = (int)((((uint64_t)(ebp) + (uint64_t)(esi)) >> 32) & 1);
    ebp = ebp + esi;
    MEM32(esp + 0x18) = ebp;
    ebp = MEM32(esp + 0x1C);
    { uint64_t _t = (uint64_t)(ebp) + (uint64_t)(edx) + (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ebp = (uint32_t)_t; }  /* adc */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ecx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x1C) = ebp;
    if ((int32_t)edx > (int32_t)ecx) goto loc_00121753; /* jg: greater (signed >) */

    if (CMP_L(_fas, _fbs)) goto loc_0012174D; /* jl: less (signed <) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(esp + 0x20));
    _cf = (int)(_fa < _fb);
    if (esi >= MEM32(esp + 0x20)) goto loc_00121753; /* jae: above or equal (unsigned >=) */

loc_0012174D: ;
    MEM32(esp + 0x20) = esi;
    ecx = edx;

loc_00121753: ;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)ebx) goto loc_00121761; /* jl: less (signed <) */

    if (CMP_G(_fas, _fbs)) goto loc_0012175D; /* jg: greater (signed >) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (esi <= edi) goto loc_00121761; /* jbe: below or equal (unsigned <=) */

loc_0012175D: ;
    edi = esi;
    ebx = edx;

loc_00121761: ;
    edx = MEM32(esp + 0x10);
    esi = MEM32(esp + 0x14);
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(5)) >> 32) & 1);
    edx = edx + 5;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (edx == esi) goto loc_001217AA; /* je: equal / zero */

    ebp = MEM32(esp + 0x18);
    esi = MEM32(eax + 0x28);
    edx = MEM32(eax + 0x2C);
    _cf = (int)((((uint64_t)(ebp) + (uint64_t)(esi)) >> 32) & 1);
    ebp = ebp + esi;
    MEM32(esp + 0x18) = ebp;
    ebp = MEM32(esp + 0x1C);
    { uint64_t _t = (uint64_t)(ebp) + (uint64_t)(edx) + (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ebp = (uint32_t)_t; }  /* adc */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ecx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x1C) = ebp;
    if ((int32_t)edx > (int32_t)ecx) goto loc_0012179C; /* jg: greater (signed >) */

    if (CMP_L(_fas, _fbs)) goto loc_00121796; /* jl: less (signed <) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(esp + 0x20));
    _cf = (int)(_fa < _fb);
    if (esi >= MEM32(esp + 0x20)) goto loc_0012179C; /* jae: above or equal (unsigned >=) */

loc_00121796: ;
    MEM32(esp + 0x20) = esi;
    ecx = edx;

loc_0012179C: ;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)ebx) goto loc_001217AA; /* jl: less (signed <) */

    if (CMP_G(_fas, _fbs)) goto loc_001217A6; /* jg: greater (signed >) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (esi <= edi) goto loc_001217AA; /* jbe: below or equal (unsigned <=) */

loc_001217A6: ;
    edi = esi;
    ebx = edx;

loc_001217AA: ;
    edx = MEM32(esp + 0x10);
    esi = MEM32(esp + 0x14);
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(6)) >> 32) & 1);
    edx = edx + 6;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (edx == esi) goto loc_001217F3; /* je: equal / zero */

    ebp = MEM32(esp + 0x18);
    esi = MEM32(eax + 0x30);
    edx = MEM32(eax + 0x34);
    _cf = (int)((((uint64_t)(ebp) + (uint64_t)(esi)) >> 32) & 1);
    ebp = ebp + esi;
    MEM32(esp + 0x18) = ebp;
    ebp = MEM32(esp + 0x1C);
    { uint64_t _t = (uint64_t)(ebp) + (uint64_t)(edx) + (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ebp = (uint32_t)_t; }  /* adc */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ecx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x1C) = ebp;
    if ((int32_t)edx > (int32_t)ecx) goto loc_001217E5; /* jg: greater (signed >) */

    if (CMP_L(_fas, _fbs)) goto loc_001217DF; /* jl: less (signed <) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(esp + 0x20));
    _cf = (int)(_fa < _fb);
    if (esi >= MEM32(esp + 0x20)) goto loc_001217E5; /* jae: above or equal (unsigned >=) */

loc_001217DF: ;
    MEM32(esp + 0x20) = esi;
    ecx = edx;

loc_001217E5: ;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)ebx) goto loc_001217F3; /* jl: less (signed <) */

    if (CMP_G(_fas, _fbs)) goto loc_001217EF; /* jg: greater (signed >) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (esi <= edi) goto loc_001217F3; /* jbe: below or equal (unsigned <=) */

loc_001217EF: ;
    edi = esi;
    ebx = edx;

loc_001217F3: ;
    edx = MEM32(esp + 0x10);
    esi = MEM32(esp + 0x14);
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(7)) >> 32) & 1);
    edx = edx + 7;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(esi);
    _cf = (int)(_fa < _fb);
    if (edx == esi) goto loc_0012183C; /* je: equal / zero */

    ebp = MEM32(esp + 0x18);
    esi = MEM32(eax + 0x38);
    edx = MEM32(eax + 0x3C);
    _cf = (int)((((uint64_t)(ebp) + (uint64_t)(esi)) >> 32) & 1);
    ebp = ebp + esi;
    MEM32(esp + 0x18) = ebp;
    ebp = MEM32(esp + 0x1C);
    { uint64_t _t = (uint64_t)(ebp) + (uint64_t)(edx) + (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); ebp = (uint32_t)_t; }  /* adc */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ecx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ecx (32-bit) */
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x1C) = ebp;
    if ((int32_t)edx > (int32_t)ecx) goto loc_0012182E; /* jg: greater (signed >) */

    if (CMP_L(_fas, _fbs)) goto loc_00121828; /* jl: less (signed <) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(MEM32(esp + 0x20));
    _cf = (int)(_fa < _fb);
    if (esi >= MEM32(esp + 0x20)) goto loc_0012182E; /* jae: above or equal (unsigned >=) */

loc_00121828: ;
    MEM32(esp + 0x20) = esi;
    ecx = edx;

loc_0012182E: ;
    _fa = (uint32_t)(edx); _fb = (uint32_t)(ebx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp edx, ebx (32-bit) */
    _cf = (int)(_fa < _fb);
    if ((int32_t)edx < (int32_t)ebx) goto loc_0012183C; /* jl: less (signed <) */

    if (CMP_G(_fas, _fbs)) goto loc_00121838; /* jg: greater (signed >) */

    _fa = (uint32_t)(esi); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (esi <= edi) goto loc_0012183C; /* jbe: below or equal (unsigned <=) */

loc_00121838: ;
    edi = esi;
    ebx = edx;

loc_0012183C: ;
    edx = MEM32(esp + 0x10);
    _cf = (int)((((uint64_t)(edx) + (uint64_t)(0xA)) >> 32) & 1);
    edx = edx + 0xA;
    esi = edx + -2;
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x50)) >> 32) & 1);
    eax = eax + 0x50;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(0x78);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x10) = edx;
    if ((int32_t)esi < (int32_t)0x78) goto loc_00121570; /* jl: less (signed <) */

    fp_push((double)SMEM64(esp + 0x18)); /* fild */
    eax = MEM32(esp + 0x34);
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x2C) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6CF8)); /* fmul dword ptr [0x2f6cf8] */
    MEM32(esp + 0x28) = edi;
    POP32(esp, edi);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F14)); /* fmul dword ptr [0x251f14] */
    POP32(esp, esi);
    POP32(esp, ebp);
    MEMF(eax + 4) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM64(esp + 0x14)); /* fild */
    POP32(esp, ebx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6CF8)); /* fmul dword ptr [0x2f6cf8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F14)); /* fmul dword ptr [0x251f14] */
    MEMF(eax + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push((double)SMEM64(esp + 0x18)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6CF8)); /* fmul dword ptr [0x2f6cf8] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F14)); /* fmul dword ptr [0x251f14] */
    MEMF(eax + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x20)) >> 32) & 1);
    esp = esp + 0x20;
    esp += 8; { avpe_verify_exit(0x00121500); return; } /* ret 4 */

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
/* 0x001218B0  sub_001218B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001218B0(void)
{
    avpe_verify_enter(0x001218B0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */

    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ebp = ebx + 0x614;
    PUSH32(esp, edi);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x001218C0u); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    ecx = MEM32(0x2F674C);
    eax = 0; /* xor self */
    if (ecx != eax) goto loc_001218D2; /* jne: not equal / not zero */

    MEM32(0x2F674C) = ebx;

loc_001218D2: ;
    MEM8(ebx) = LO8(eax);
    MEM32(ebx + 0x238) = eax;
    MEM32(ebx + 0x23C) = eax;
    esi = ebx + 0x238;
    ecx = 0xEE;
    edi = esi + 8;
    rep_movs<uint32_t>(); /* rep movsd */
    MEM32(ebx + 0x218) = eax;
    MEM32(ebx + 0x228) = eax;
    MEM32(ebx + 0x5FC) = eax;
    MEM32(ebx + 0x600) = eax;
    MEM32(ebx + 0x5F8) = eax;
    ecx = ebx + 0x680;
    edx = 0xC47A0000u;
    MEM32(ecx) = edx;
    MEM32(ecx + 4) = edx;
    MEM32(ecx + 8) = edx;
    edx = ebx + 0x68C;
    MEM32(edx) = eax;
    MEM32(edx + 4) = eax;
    MEM32(edx + 8) = eax;
    MEM32(ebp + 0x18) = eax;
    MEM32(ebp + 0x10) = eax;
    MEM32(ebp + 8) = ecx;
    MEM32(ebp + 0xC) = edx;
    MEM32(ebx + 0x210) = eax;
    eax = ebx + 0x200;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0012194Du); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    eax = ebx;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x001218B0); return; } /* ret */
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

/* 0x00121170  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00121170(void)
{
    avpe_verify_enter(0x00121170);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v121179 = 0;
    uint32_t v121170 = m32(0x2F675C);
    if (v121170) {
        v121179 = m32(v121170 + 0x200);
        if (v121179) {
            m8(self + 0x48) = 1;
        }
    } else {
        result = 0;
    }
    if (v121170) {
        result = v121170;
    }
    ret(result, 4);
    avpe_verify_exit(0x00121170);
}

/* 0x00121300  GVideoPlayer::Create (generated: tools/classgen.py) */
void sub_00121300(void)
{
    avpe_verify_enter(0x00121300);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x4C, classgen::CallConstructor{0x00120F10, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x00121300, r);
    ret(r, 12);
    avpe_verify_exit(0x00121300);
}

/* 0x00121350  GVideoPlayer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00121350(void)
{
    avpe_verify_enter(0x00121350);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7398}, 0x00014250), 4);
    avpe_verify_exit(0x00121350);
}

/* 0x00121370  GVideoPlayer::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00121370[] = {
    {AVPE_STR(0x0021002C, "pVideoName"), 4, 1, 0x34, AVPE_STR(0x00245B78, "const char*")},
    {AVPE_STR(0x00243128, "pNextLevel"), 4, 1, 0x38, AVPE_STR(0x00245B78, "const char*")},
    {AVPE_STR(0x00210020, "NoCancel"), 4, 1, 0x3C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00210014, "ForcePause"), 4, 1, 0x40, AVPE_STR(0x00216384, "int")},
};
void sub_00121370(void)
{
    avpe_verify_enter(0x00121370);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0012137E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00121370);
    ret(n, 4);
    avpe_verify_exit(0x00121370);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
