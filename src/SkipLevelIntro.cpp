/* AVPE-INDEX BEGIN
 * SkipLevelIntro.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, filled-xbox 3, sinit-nearest 3, sinit-class 1
 * 14 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0007EDD0  GSkipLevelIntro::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x0007EE40  GSkipLevelIntro::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0007EE90  sub_0007EE90                                             [verified] [pops 0]
 *   0x0007EEA0  GSkipLevelIntro::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0007EEE0  sub_0007EEE0                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x0007F0A0  GSkipLevelIntro::~GSkipLevelIntro()                      [verified] [in: ecx; pops 4]
 *   0x0007F0B0  sub_0007F0B0                                             [lifted]  [pops 4]
 *   0x0007F280  GSkipLevelIntro::OnReceiveMessage(CMessage *)            [lifted]  [in: ecx; pops 4]
 *   0x0007F2F0  GSkipLevelIntro::Activate(bool)                          [lifted]  [in: ecx; pops 0]
 *   0x0007F320  GSkipLevelIntro::Process()                               [lifted]  [in: ecx; pops 0]
 *   0x00165E70  sub_00165E70                                             [verified] [pops 0]
 *   0x00165EE0  sub_00165EE0                                             [verified] [pops 0]
 *   0x00165F00  sub_00165F00                                             [verified] [in: eax; pops 0]
 *   0x00165F40  sub_00165F40                                             [verified] [in: eax; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0007F2F0  GSkipLevelIntro::Activate(bool) (ecx): activating with the
 * intro flag (+0x10C bit 2) set marks the skip (+0x268); then
 * GMenuButton::Activate (a tail jump). */
void sub_0007F2F0(void)
{
    avpe_verify_enter(0x0007F2F0);
    const uint32_t self = reg(ECX), a = arg(0);
    if ((a & 0xFF) && (m8(self + 0x10C) & 4))
        m8(self + 0x268) = 1;
    g_eax = a;
    hand::Tail(0x000E49E0);
    avpe_verify_exit(0x0007F2F0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0007F280  GSkipLevelIntro::OnReceiveMessage(CMessage *) (ecx;
 * ret 4): a sound message (0x1001C) plays its sound (+0xC) at the
 * position (+0x10, none when x and y are 0) and keeps the status
 * (+0x26C); others go to GPosRot. */
void sub_0007F280(void)
{
    avpe_verify_enter(0x0007F280);
    const uint32_t self = reg(ECX), msg = arg(0), slot = g_esp + 4;
    uint32_t eax;
    {
        GuestPush s{g_edi};
        if (m32(msg) != 0x1001C) {
            eax = gcall_at(0x0007F295, 0x000D8060, 4, {msg}, regs().set(ECX, self).set(EDX, msg).set(EDI, self));
        } else {
            uint32_t pos = msg + 0x10;
            const double z = mf(0x00251EF8);
            eax = hand::Sw(g_eax, mf(msg + 0x10), z);
            if (mf(msg + 0x10) == z) {
                eax = hand::Sw(eax, mf(pos + 4), z);
                if (mf(pos + 4) == z)
                    pos = 0;
            }
            const uint32_t sys = m32(0x002F6834);
            {
                GuestPush e{g_esi};
                eax = gcall_at(0x0007F2D2, 0x000E1620, 8, {sys, pos}, regs().set(ECX, m32(msg + 0xC)).set(ESI, slot).set(EDX, msg).set(EDI, self));
            }
            g_ecx = m32(eax);
            m32(self + 0x26C) = g_ecx;
            eax = (eax & ~0xFFu) | 1;
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x0007F280);
}
/* 0x0007F320  GSkipLevelIntro::Process (ecx): after 1.5 s shows itself
 * (slots 46, 43); once activated (+0x268) skips the intro (0xEADD0 on
 * 0x2F6980), clears the briefing flag, stamps the start time (0x306028)
 * and destroys itself (al 1); else GMenuButton::Process (a tail jump). */
void handwritten_0007F320(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0007F320);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    bool skip = false;
    {
        GuestPush s{g_edi};
        const double t = mf(0x002F689C), lim = mf(0x00251FD4);
        eax = hand::Sw(g_eax, t, lim);
        if (t > lim) {
            vcall(self, 46, 4, {1}, regs().set(EAX, m32(self)).set(EDI, self));
            eax = vcall(self, 43, 4, {1}, regs().set(EDX, m32(self)).set(EDI, self));
        }
        eax = (eax & ~0xFFu) | m8(self + 0x268);
        if (m8(self + 0x268)) {
            GuestPush e{g_esi};
            gcall_at(0x0007F362, 0x000EADD0, 0, {}, regs().set(ESI, m32(0x002F6980)).set(EDI, self));
            const uint32_t b = m32(0x002F6AF4);
            g_ecx = m32(0x002F689C);
            m8(b + 0x188) = 0;
            m32(0x00306028) = g_ecx;
            eax = vcall(self, 2, 0, {}, regs().set(EAX, b).set(EDX, m32(self)).set(ESI, m32(0x002F6980)).set(EDI, self));
            eax = (eax & ~0xFFu) | 1;
            skip = true;
        }
    }
    if (skip) {
        ret(eax, 0);
    } else {
        g_eax = eax;
        g_ecx = self;
        hand::Tail(0x000E4980);
    }
    avpe_verify_exit(0x0007F320);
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
/* 0x0007EEE0  sub_0007EEE0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007EEE0(void)
{
    avpe_verify_enter(0x0007EEE0);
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

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esi;
    PUSH32(esp, 0x0007EEE8u); RECOMP_ICALL_SAFE(0x000E27E0u, _icall_esp); /* manual call 0x000E27E0 */
    }

    eax = MEM32(esi + 0x18);
    MEM32(esp) = eax;
    _fa = (uint32_t)(MEM16(esp + 2)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    MEM32(esi) = 0x248964;
    if (CMP_EQ(_fa, _fb)) goto loc_0007EF0E; /* je: equal / zero */

    MEM32(esi + 0xB8) = eax;
    eax = MEM32(esi + 0x10C);
    eax = eax | 8;
    goto loc_0007EF21;

loc_0007EF0E: ;
    eax = MEM32(esi + 0x10C);
    MEM32(esi + 0xB8) = 0;
    eax = eax & 0xFFFFFFF7u;

loc_0007EF21: ;
    MEM32(esi + 0x10C) = eax;
    eax = MEM32(0x26B410);
    MEM32(esi) = 0x235E54;
    if (eax != 0) goto loc_0007F093; /* jne: not equal / not zero */

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x235F94; /* "SkipLevelIntro" */
    SET_LO8(ecx, 0x53);
    goto loc_0007EF50;

loc_0007EF50: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0007EF50; /* jne: not equal / not zero */

    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = esi;
    MEM32(esi + 0x1C) = eax;
    PUSH32(esp, 0x0007EF79u); RECOMP_ICALL_SAFE(0x000E42C0u, _icall_esp); /* Display__9GMenuItemFb */ /* manual call 0x000E42C0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    PUSH32(esp, 0x0007EF82u); RECOMP_ICALL_SAFE(0x000E4430u, _icall_esp); /* Enable__9GMenuItemFb */ /* manual call 0x000E4430 */
    }

    edx = MEM32(0x2F6834);
    PUSH32(esp, 0xBF800000u);
    PUSH32(esp, 2);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0007EF95u); RECOMP_ABI_CALL(0x000E1810u, lfn(0x000E1810u)); /* Volume__12GSoundSystemFif */

    MEMF(esi + 0x264) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 0x260)); /* fmul dword ptr [esi + 0x260] */
    eax = MEM32(0x2F6834);
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 2);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0007EFB2u); RECOMP_ABI_CALL(0x000E1810u, lfn(0x000E1810u)); /* Volume__12GSoundSystemFif */

    fp_pop(); /* fstp st(0) */
    ecx = MEM32(esi + 0x120);
    eax = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007EFC4u); RECOMP_ICALL_SAFE(0x000E8A40u, _icall_esp); /* Mode__12GInputDeviceFUi */ /* manual call 0x000E8A40 */
    }

    ecx = MEM32(0x27CF60);
    MEM32(0x289E08) = ecx;
    MEM32(0x289E04) = 0;
    MEM32(0x289E00) = 0;
    MEM8(0x2F68E4) = 1;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007EFF0u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    edi = eax;
    if (edi == 0) goto loc_0007F03D; /* je: equal / zero */

loc_0007EFF6: ;
    eax = MEM32(0x305D44);
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x0007F003u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F000u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007F014; /* je: equal / zero */

    eax = MEM32(0x206D0C);
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x0007F014u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F011u); } /* indirect call */
    }

loc_0007F014: ;
    eax = MEM32(0x305D48);
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x0007F021u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F01Eu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007F032; /* je: equal / zero */

    eax = MEM32(0x206D0C);
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x0007F032u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F02Fu); } /* indirect call */
    }

loc_0007F032: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007F037u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    edi = eax;
    if (edi != 0) goto loc_0007EFF6; /* jne: not equal / not zero */

loc_0007F03D: ;
    ecx = MEM32(0x2F68E8);
    POP32(esp, edi);
    if (ecx == 0) goto loc_0007F052; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    { uint32_t _icall_target = MEM32(edx + 0xAC); PUSH32(esp, 0x0007F052u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F04Cu); } /* indirect call */
    }

loc_0007F052: ;
    ecx = MEM32(0x2F6990);
    if (ecx == 0) goto loc_0007F066; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x0007F066u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F060u); } /* indirect call */
    }

loc_0007F066: ;
    ecx = MEM32(0x2F6AEC);
    if (ecx == 0) goto loc_0007F078; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xAC); PUSH32(esp, 0x0007F078u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F072u); } /* indirect call */
    }

loc_0007F078: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    eax = MEM32(0x2F6A54);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2520E4)); /* fadd dword ptr [0x2520e4] */
    MEM8(0x2F6984) = 1;
    MEMF(eax + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */

loc_0007F093: ;
    eax = esi;
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0007EEE0); return; } /* ret */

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
/* 0x0007F0B0  sub_0007F0B0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007F0B0(void)
{
    avpe_verify_enter(0x0007F0B0);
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

    eax = MEM32(0x26B410);
    esp = esp - 0x14;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x20);
    ebx = 0; /* xor self */
    MEM32(ebp) = 0x235E54;
    if (eax != ebx) goto loc_0007F26E; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x264);
    ecx = MEM32(0x2F6834);
    PUSH32(esp, esi);
    PUSH32(esp, eax);
    PUSH32(esp, 2);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0007F0E5u); RECOMP_ABI_CALL(0x000E1810u, lfn(0x000E1810u)); /* Volume__12GSoundSystemFif */

    fp_pop(); /* fstp st(0) */
    eax = MEM32(0x2F6824);
    if (MEM32(eax + 0x94) == 1) goto loc_0007F127; /* je: equal / zero */

    MEM32(eax + 0x94) = 1;
    ecx = MEM32(eax + 0x38);
    if (ecx == ebx) goto loc_0007F115; /* je: equal / zero */

    ecx = MEM32(ecx + -4);
    edx = MEM32(ecx + 8);
    MEM32(ecx + 8) = ebx;
    if (MEM32(edx) <= ecx) goto loc_0007F115; /* jbe: below or equal (unsigned <=) */

    MEM32(edx) = ecx;

loc_0007F115: ;
    MEM32(eax + 0x38) = ebx;
    MEM32(eax + 0x40) = ebx;
    MEM32(eax + 0x3C) = ebx;
    edx = MEM32(eax + 0x4C);
    MEM32(eax + 0x98) = edx;

loc_0007F127: ;
    eax = MEM32(0x27CF60);
    MEM32(0x289E08) = eax;
    MEM32(0x289E04) = ebx;
    MEM32(0x289E00) = ebx;
    MEM8(0x2F68E4) = LO8(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007F148u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    esi = eax;
    if (esi == ebx) goto loc_0007F18C; /* je: equal / zero */

    edi = edi;

loc_0007F150: ;
    eax = MEM32(0x305D44);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x0007F15Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F15Au); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007F168; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x18); PUSH32(esp, 0x0007F168u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F165u); } /* indirect call */
    }

loc_0007F168: ;
    ecx = MEM32(0x305D48);
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x1C); PUSH32(esp, 0x0007F176u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F173u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007F181; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x18); PUSH32(esp, 0x0007F181u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F17Eu); } /* indirect call */
    }

loc_0007F181: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007F186u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    esi = eax;
    if (esi != ebx) goto loc_0007F150; /* jne: not equal / not zero */

loc_0007F18C: ;
    ecx = MEM32(0x2F68E8);
    if (ecx == ebx) goto loc_0007F1A0; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x0007F1A0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F19Au); } /* indirect call */
    }

loc_0007F1A0: ;
    ecx = MEM32(0x2F6990);
    if (ecx == ebx) goto loc_0007F1B4; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx + 0xAC); PUSH32(esp, 0x0007F1B4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F1AEu); } /* indirect call */
    }

loc_0007F1B4: ;
    ecx = MEM32(0x2F6AEC);
    if (ecx == ebx) goto loc_0007F1C3; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x18); PUSH32(esp, 0x0007F1C3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F1C0u); } /* indirect call */
    }

loc_0007F1C3: ;
    ecx = MEM32(ebp + 0x26C);
    edx = ebp + 0x26C;
    eax = ecx;
    eax = eax >> 5;
    eax = eax & 0xFF;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    eax = eax + 0x2FB978;
    eax = MEM32(eax + 0x1C);
    esi = eax;
    esi = esi ^ ecx;
    if (TEST_NZ(((uint32_t)(esi)), ((uint32_t)(0x1FFFE000)))) goto loc_0007F1F4; /* jne: not equal / not zero */

    MEM32(edx) = eax;
    goto loc_0007F1F9;

loc_0007F1F4: ;
    ecx = ecx & 0xFFFFFFFDu;
    MEM32(edx) = ecx;

loc_0007F1F9: ;
    ecx = MEM32(edx);
    ecx = ecx >> 1;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0007F20D; /* je: equal / zero */

    eax = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0007F20Du); RECOMP_ICALL_SAFE(0x000E15A0u, _icall_esp); /* Stop__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E15A0 */
    }

loc_0007F20D: ;
    ecx = MEM32(0x2F6AF4);
    eax = esp + 0xC;
    MEM32(esp + 0xC) = 0x300C4;
    MEM8(esp + 0x14) = 2;
    MEM32(esp + 0x10) = ebx;
    MEM32(esp + 0x1C) = 0;
    MEM32(esp + 0x18) = 0;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    esi = ecx;
    { uint32_t _icall_target = MEM32(edx + 0x38); PUSH32(esp, 0x0007F240u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F23Du); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007F250; /* je: equal / zero */

    edx = MEM32(esi);
    eax = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x0007F250u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F24Du); } /* indirect call */
    }

loc_0007F250: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x42400000);
    MEM8(0x2F6984) = LO8(ebx);
    PUSH32(esp, 0x0007F260u); RECOMP_ICALL_SAFE(0x000DA770u, _icall_esp); /* manual call 0x000DA770 */
    }

    ecx = MEM32(0x2F6A54);
    MEM32(ecx + 0x3C) = 0x42406666;
    POP32(esp, esi);

loc_0007F26E: ;
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007F275u); RECOMP_ICALL_SAFE(0x000E2AE0u, _icall_esp); /* manual call 0x000E2AE0 */
    }

    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 8; { avpe_verify_exit(0x0007F0B0); return; } /* ret 4 */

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
/* 0x0007F320  Process__15GSkipLevelIntroFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007F320(void)
{
    avpe_verify_enter(0x0007F320);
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

    fp_push(MEMF(0x2F689C)); /* fld float */
    PUSH32(esp, edi);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251FD4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251fd4] */
    edi = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0007F34C; /* jne: not equal / not zero */

    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(eax + 0xB8); PUSH32(esp, 0x0007F340u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F33Au); } /* indirect call */
    }

    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0xAC); PUSH32(esp, 0x0007F34Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F346u); } /* indirect call */
    }

loc_0007F34C: ;
    SET_LO8(eax, MEM8(edi + 0x268));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007F386; /* je: equal / zero */

    PUSH32(esp, esi);
    esi = MEM32(0x2F6980);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007F362u); RECOMP_ICALL_SAFE(0x000EADD0u, _icall_esp); /* manual call 0x000EADD0 */
    }

    eax = MEM32(0x2F6AF4);
    ecx = MEM32(0x2F689C);
    MEM8(eax + 0x188) = 0;
    MEM32(0x306028) = ecx;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x0007F381u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007F37Eu); } /* indirect call */
    }

    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, edi);
    esp += 4; { avpe_verify_exit(0x0007F320); return; } /* ret */

loc_0007F386: ;
    ecx = edi;
    POP32(esp, edi);
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000E4980u); { avpe_verify_exit(0x0007F320); return; } /* manual tail jmp 0x000E4980 */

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

/* 0x0007EDD0  GSkipLevelIntro::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0007EDD0[] = {
    {AVPE_STR(0x00235FC0, "MusicVolumeAdjust"), 4, 1, 0x260, AVPE_STR(0x0021637C, "float")},
};
void sub_0007EDD0(void)
{
    avpe_verify_enter(0x0007EDD0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0007EDDD, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0007EDD0);
    ret(n, 4);
    avpe_verify_exit(0x0007EDD0);
}

/* 0x0007EE40  GSkipLevelIntro::Create (generated: tools/classgen.py) */
void sub_0007EE40(void)
{
    avpe_verify_enter(0x0007EE40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x270, classgen::CallConstructor{0x0007EEE0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x0007EE40, r);
    ret(r, 12);
    avpe_verify_exit(0x0007EE40);
}

/* 0x0007EE90  returns GMenuButton's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0007EE90(void)
{
    avpe_verify_enter(0x0007EE90);
    ret(m32(0x002FB940), 0);
    avpe_verify_exit(0x0007EE90);
}

/* 0x0007EEA0  GSkipLevelIntro::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007EEA0(void)
{
    avpe_verify_enter(0x0007EEA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305D40, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0007EEA0);
}

/* 0x0007F0A0  GSkipLevelIntro::~GSkipLevelIntro(): the same code as its twins in notes/twins.md row S25 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0007F0A0(void)
{
    avpe_verify_enter(0x0007F0A0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0007F0A9, 0x0007F0B0, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0007F0A0);
}

/* 0x00165E70  static initialiser: atexit(0x001703D0), a static object's destructor */
void sub_00165E70(void)
{
    avpe_verify_enter(0x00165E70);
    ret(gcall(classgen::CRT_atexit, 0, {0x001703D0}), 0);           /* atexit's eax (a tail call) */
    avpe_verify_exit(0x00165E70);
}

/* 0x00165EE0  static initialiser: GSkipLevelIntro class id = GObject::AddClassId("GSkipLevelIntro", Create, 0x80008000, ...) */
void sub_00165EE0(void)
{
    avpe_verify_enter(0x00165EE0);
    m32(0x00305D40) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00235FB0, "GSkipLevelIntro"), 0x0007EE40, 0x80008000, 0x00288AF4});
    ret_void(0);
    avpe_verify_exit(0x00165EE0);
}

/* 0x00165F00  static initialiser: CRC("GTrigger") */
void sub_00165F00(void)
{
    avpe_verify_enter(0x00165F00);
    m32(0x00305D44) = classgen::CRC(AVPE_STR(0x00235FA4, "GTrigger"));
    ret_void(0);
    avpe_verify_exit(0x00165F00);
}

/* 0x00165F40  static initialiser: CRC("GAIPlayer") */
void sub_00165F40(void)
{
    avpe_verify_enter(0x00165F40);
    m32(0x00305D48) = classgen::CRC(AVPE_STR(0x002505E8, "GAIPlayer"));
    ret_void(0);
    avpe_verify_exit(0x00165F40);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
