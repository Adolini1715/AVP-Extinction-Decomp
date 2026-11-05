/* AVPE-INDEX BEGIN
 * AtmosProcessor.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 8, filled-xbox 2, sinit-class 1
 * 11 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00027D00  GAtmosProcessor::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x00027D50  GAtmosProcessor::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x00027D70  sub_00027D70                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00027EB0  GAtmosProcessor::~GAtmosProcessor()                      [verified] [in: ecx; pops 4]
 *   0x00027EC0  sub_00027EC0                                             [lifted]  [in: ecx; pops 0]
 *   0x00027F80  GAtmosProcessor::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x00028470  GAtmosProcessor::Process()                               [lifted]  [in: ecx,edi; pops 0]
 *   0x00028860  GAtmosProcessor::CheckResource()                         [lifted]  [in: eax; pops 0]
 *   0x000288C0  GAtmosProcessor::OnPostDamage(GUnit *, CHarmMessage *, f [lifted]  [in: ecx; pops 16]
 *   0x00028910  GAtmosProcessor::CanBeDamaged(CHarmMessage *)            [lifted]  [in: ecx; pops 4]
 *   0x0015F760  sub_0015F760                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00028910  GAtmosProcessor::CanBeDamaged(CHarmMessage *) (ecx; ret 4):
 * once built (+0xFC above 1, or NaN) only while unshielded (+0xA88 0). */
void sub_00028910(void)
{
    avpe_verify_enter(0x00028910);
    const uint32_t self = reg(ECX);
    const double b = mf(self + 0xFC), one = mf(0x00251F00);
    uint32_t eax = hand::Sw(g_eax, b, one);
    if (b > one || b != b) {
        g_edx = m32(self + 0xA88);
        eax = g_edx ? 0 : 1;
    } else {
        eax &= ~0xFFu;
    }
    ret(eax, 4);
    avpe_verify_exit(0x00028910);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00028860  GAtmosProcessor::CheckResource (eax): picks the model
 * (fixed +0x2B8, or near/far +0xDA4/+0xDA8 by the view distance, slot 36,
 * against +0xDA0) and switches the render object (+0x70) when it changes
 * (+0xF0). */
void sub_00028860(void)
{
    avpe_verify_enter(0x00028860);
    const uint32_t self = reg(EAX);
    uint32_t eax;
    {
        GuestPush s{g_esi};
        if (m8(self + 0x26D)) {
            eax = m32(self + 0x2B8);
        } else {
            eax = vcall(self, 36, 0, {}, regs().set(EAX, m32(self)).set(ESI, self));
            const double d = fpop(), lim = mf(self + 0xDA0);
            eax = hand::Sw(eax, d, lim);
            eax = d < lim ? m32(self + 0xDA8) : m32(self + 0xDA4);
        }
        if (m32(self + 0xF0) != eax) {
            m32(self + 0xF0) = eax;
            eax = gcall_at(0x000288B3, 0x000DAAF0, 8, {eax, 0}, regs().set(ESI, self + 0x70));
            eax = gcall_at(0x000288B8, 0x000DA9E0, 0, {}, regs().set(ESI, self + 0x70).set(EAX, eax));
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x00028860);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00027EC0  (ecx) destructor body: outside the editor removes the
 * processor from its player's list (player from +0x18, or +0xD9C;
 * 0x2F6AE4 +0x74[player] +0x3DC); then GUnit's (a tail jump). */
void sub_00027EC0(void)
{
    avpe_verify_enter(0x00027EC0);
    const uint32_t self = reg(ECX);
    uint32_t eax = m32(0x0026B410);
    m32(self) = 0x0024C9CC;
    if (!eax) {
        eax = m32(self + 0x18);
        if (!(eax & 0xFFFF))
            eax = (eax & 0xFFFF0000u) | m16(self + 0xD9C);
        if ((eax & 0xFFFF) < 0x20) {
            g_edx = m32(0x002F6AE4);
            eax = m32(g_edx + 4 * (eax & 0xFFFF) + 0x74);
            if (eax) {
                GuestPush s{g_ebx};
                const uint32_t n = m32(eax + 0x3E0);
                uint32_t i = 0;
                if ((int32_t)n > 0) {
                    GuestPush r{g_ebp, g_esi, g_edi};
                    for (; (int32_t)i < (int32_t)n; i++) {
                        const uint32_t last = m32(eax + 0x3E0) - 1;
                        const uint32_t p = ((int32_t)i <= (int32_t)last && (int32_t)i >= 0) ? m32(eax + 0x3DC) + 4 * i : eax + 0x3E8;
                        if (m32(p) != self) continue;
                        const uint32_t nl = m32(eax + 0x3E0) - 1;
                        if ((int32_t)i > (int32_t)nl || (int32_t)i < 0) continue;
                        m32(eax + 0x3E0) = nl;
                        for (uint32_t j = i; (int32_t)j < (int32_t)m32(eax + 0x3E0); j++) {
                            const uint32_t d = m32(eax + 0x3DC);
                            m32(d + 4 * j) = m32(d + 4 * j + 4);
                        }
                    }
                }
                g_edx = i;
            }
        }
    }
    g_eax = eax;
    g_ecx = self;
    hand::Tail(0x00032830);
    avpe_verify_exit(0x00027EC0);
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
/* 0x00027D70  sub_00027D70
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00027D70(void)
{
    avpe_verify_enter(0x00027D70);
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

    PUSH32(esp, esi);
    esi = eax;
    PUSH32(esp, edi);
    edi = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00027D7Bu); RECOMP_ICALL_SAFE(0x00032280u, _icall_esp); /* manual call 0x00032280 */
    }

    eax = MEM32(0x26B410);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    MEM32(esi) = 0x24C9CC;
    eax = esi;
    if (CMP_NE(_fa, _fb)) goto loc_00027EAA; /* jne: not equal / not zero */

    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00027D96u); RECOMP_ICALL_SAFE(0x00028860u, _icall_esp); /* CheckResource__15GAtmosProcessorFv */ /* manual call 0x00028860 */
    }

    eax = MEM32(esi + 0x18);
    edx = MEM32(0x2F6AE4);
    MEM32(esi + 0x25C) = 1;
    MEM32(esi + 0xBD0) = 0x3F800000;
    MEM32(esi + 0xD9C) = 0;
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) != ((0 & 0xFFFFu))) goto loc_00027DF7; /* jne: not equal / not zero */

    eax = 1;
    edi = 2;

loc_00027DD0: ;
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_00027DDF; /* jae: above or equal (unsigned >=) */

    ecx = ZX16(LO16(eax));
    ecx = MEM32(edx + ecx * 4 + 0x74);
    goto loc_00027DE1;

loc_00027DDF: ;
    ecx = 0; /* xor self */

loc_00027DE1: ;
    if (MEM32(ecx + 0x114) == edi) goto loc_00027DF1; /* je: equal / zero */

    eax++;
    if ((int32_t)eax < 5) goto loc_00027DD0; /* jl: less (signed <) */

    goto loc_00027DF7;

loc_00027DF1: ;
    MEM32(esi + 0xD9C) = eax;

loc_00027DF7: ;
    eax = MEM32(esi + 0xD9C);
    if (eax == 0) goto loc_00027E19; /* je: equal / zero */

    if (eax == 1) goto loc_00027E19; /* je: equal / zero */

    edx = 0; /* xor self */
    SET_LO16(edx, LO16(eax));
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00027E13u); RECOMP_ICALL_SAFE(0x00033160u, _icall_esp); /* ChangePlayer__5GUnitFUs */ /* manual call 0x00033160 */
    }

    edx = MEM32(0x2F6AE4);

loc_00027E19: ;
    eax = MEM32(esi + 0x18);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) != ((0 & 0xFFFFu))) goto loc_00027E37; /* jne: not equal / not zero */

    SET_LO16(eax, MEM16(esi + 0xD9C));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_00027E54; /* jae: above or equal (unsigned >=) */

    eax = ZX16(LO16(eax));
    eax = MEM32(edx + eax * 4 + 0x74);
    goto loc_00027E44;

loc_00027E37: ;
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_00027E54; /* jae: above or equal (unsigned >=) */

    ecx = ZX16(LO16(eax));
    eax = MEM32(edx + ecx * 4 + 0x74);

loc_00027E44: ;
    if (eax == 0) goto loc_00027E54; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ebx = eax + 0x3DC;
    PUSH32(esp, 0x00027E54u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

loc_00027E54: ;
    fp_push(MEMF(esi + 0xFC)); /* fld float */
    POP32(esp, ebx);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0xDA0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0xda0] */
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    PUSH32(esp, 0x3F800000);
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00027E77; /* jne: not equal / not zero */

    PUSH32(esp, 0x2E);
    goto loc_00027E87;

loc_00027E77: ;
    eax = MEM32(esi + 0xD9C);
    if (eax == 0) goto loc_00027E85; /* je: equal / zero */

    PUSH32(esp, 1);
    goto loc_00027E87;

loc_00027E85: ;
    PUSH32(esp, 0);

loc_00027E87: ;
    eax = 0; /* xor self */
    PUSH32(esp, 0x00027E8Eu); RECOMP_ABI_CALL(0x000D99F0u, lfn(0x000D99F0u)); /* ApplyAnim__11GAnimatableFiPifbbb */

    SET_LO8(eax, MEM8(esi + 0xF8));
    edx = MEM32(0x2F689C);
    SET_LO8(eax, LO8(eax) | 1);
    MEM8(esi + 0xF8) = LO8(eax);
    MEM32(esi + 0xDB4) = edx;
    eax = esi;

loc_00027EAA: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x00027D70); return; } /* ret */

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
/* 0x00028470  Process__15GAtmosProcessorFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00028470(void)
{
    avpe_verify_enter(0x00028470);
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
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 0x74); PUSH32(esp, 0x0002847Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002847Bu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00028494; /* je: equal / zero */

    eax = MEM32(ebp + 0x18);
    ecx = MEM32(0x2F6AEC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0xB0); PUSH32(esp, 0x00028494u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002848Eu); } /* indirect call */
    }

loc_00028494: ;
    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002849Bu); RECOMP_ICALL_SAFE(0x00028860u, _icall_esp); /* CheckResource__15GAtmosProcessorFv */ /* manual call 0x00028860 */
    }

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000284A3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000284A0u); } /* indirect call */
    }

    fp_push(MEMF(ebp + 0xDAC)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    ebx = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0002855E; /* jp: parity */

    SET_LO8(eax, MEM8(ebp + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00028537; /* jne: not equal / not zero */

    edx = MEM32(ebp);
    esi = MEM32(ebp + 0xD80);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0x25C); PUSH32(esp, 0x000284D9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000284D3u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000284EF; /* je: equal / zero */

    eax = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ecx = esi;
    PUSH32(esp, eax);
    esi = esp + 0x1C;
    PUSH32(esp, 0x000284EFu); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_000284EF: ;
    ecx = MEM32(0x2F6834);
    edx = ebp + 0xD88;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00028501u); RECOMP_ICALL_SAFE(0x000E15A0u, _icall_esp); /* Stop__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E15A0 */
    }

    edx = MEM32(ebp + 0x18);
    eax = MEM32(ebp);
    ecx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = ebp;
    MEM32(esp + 0x1C) = 0x4C;
    MEM8(esp + 0x24) = 8;
    MEM32(esp + 0x20) = edx;
    { uint32_t _icall_target = MEM32(eax + 0x38); PUSH32(esp, 0x00028522u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002851Fu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00028533; /* je: equal / zero */

    edx = MEM32(ebp);
    eax = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x00028533u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00028530u); } /* indirect call */
    }

loc_00028533: ;
    MEM8(ebp + 0x65) = 1;

loc_00028537: ;
    ecx = MEM32(ebp + 0xD94);
    if (ecx == 0) goto loc_00028550; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x00028546u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00028543u); } /* indirect call */
    }

    MEM32(ebp + 0xD94) = 0;

loc_00028550: ;
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00028557u); RECOMP_ICALL_SAFE(0x000392D0u, _icall_esp); /* Process__5GUnitFv */ /* manual call 0x000392D0 */
    }

    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x00028470); return; } /* ret */

loc_0002855E: ;
    eax = MEM32(ebp + 0xD9C);
    edx = MEM32(ebp);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    if (eax == edi) goto loc_000285DB; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0x25C); PUSH32(esp, 0x00028577u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00028571u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00028845; /* je: equal / zero */

    eax = MEM32(ebp);
    ecx = 0; /* xor self */
    SET_LO16(ecx, MEM16(ebp + 0xD9C));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(eax + 0x24); PUSH32(esp, 0x00028591u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002858Eu); } /* indirect call */
    }

    SET_LO16(eax, MEM16(ebp + 0xD9C));
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_000285AC; /* jae: above or equal (unsigned >=) */

    edx = ZX16(LO16(eax));
    eax = MEM32(0x2F6AE4);
    eax = MEM32(eax + edx * 4 + 0x74);
    goto loc_000285AE;

loc_000285AC: ;
    eax = 0; /* xor self */

loc_000285AE: ;
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x3F800000);
    MEM32(ebp + 0xABC) = eax;
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    esi = ebp;
    MEM32(ebp + 0xD9C) = edi;
    PUSH32(esp, 0x000285CCu); RECOMP_ABI_CALL(0x000D99F0u, lfn(0x000D99F0u)); /* ApplyAnim__11GAnimatableFiPifbbb */

    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000285D3u); RECOMP_ICALL_SAFE(0x000392D0u, _icall_esp); /* Process__5GUnitFv */ /* manual call 0x000392D0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x00028470); return; } /* ret */

loc_000285DB: ;
    ecx = MEM32(0x2F689C);
    MEM32(esp + 0x18) = ecx;
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x90); PUSH32(esp, 0x000285EDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000285E7u); } /* indirect call */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0xDA0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0xda0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00028643; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebp + 0x270));
    MEM8(esp + 0x13) = 1;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00028678; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0xD7C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    eax = esp + 0x1C;
    ecx = ebp;
    PUSH32(esp, 0x0002861Cu); RECOMP_ICALL_SAFE(0x00039290u, _icall_esp); /* PlaySound__5GUnitFUiPC7CVector */ /* manual call 0x00039290 */
    }

    ecx = MEM32(ebp + 0xD84);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    eax = esp + 0x1C;
    ecx = ebp;
    PUSH32(esp, 0x0002862Fu); RECOMP_ICALL_SAFE(0x00039290u, _icall_esp); /* PlaySound__5GUnitFUiPC7CVector */ /* manual call 0x00039290 */
    }

    edx = MEM32(eax);
    eax = MEM32(esp + 0x18);
    MEM32(ebp + 0xD88) = edx;
    MEM32(ebp + 0xDB4) = eax;
    goto loc_000286A6;

loc_00028643: ;
    SET_LO8(eax, MEM8(ebp + 0x270));
    MEM8(esp + 0x13) = 0;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000286A6; /* je: equal / zero */

    ecx = MEM32(ebp + 0xD80);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    eax = esp + 0x1C;
    ecx = ebp;
    PUSH32(esp, 0x00028665u); RECOMP_ICALL_SAFE(0x00039290u, _icall_esp); /* PlaySound__5GUnitFUiPC7CVector */ /* manual call 0x00039290 */
    }

    eax = MEM32(0x2F6834);
    edx = ebp + 0xD88;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00028676u); RECOMP_ICALL_SAFE(0x000E15A0u, _icall_esp); /* Stop__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E15A0 */
    }

    goto loc_000286A6;

loc_00028678: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x55C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x55c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000286A6; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0xD84);
    edx = MEM32(0x2F6834);
    PUSH32(esp, ecx);
    edi = ebp + 0xD88;
    PUSH32(esp, edx);
    eax = ebx;
    PUSH32(esp, 0x000286A4u); RECOMP_ABI_CALL(0x000E1960u, lfn(0x000E1960u)); /* Update__12GSoundSystemFR11SoundStatusPC7CVectorUi */

    edi = 0; /* xor self */

loc_000286A6: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    MEM8(ebp + 0x270) = LO8(eax);
    eax = MEM32(ebp + 0x1C0);
    esi = 0x2E;
    if (eax != esi) goto loc_000286F3; /* jne: not equal / not zero */

    if (MEM32(ebp + 0xD94) != edi) goto loc_000286DE; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0xD74);
    if (eax == edi) goto loc_000286DE; /* je: equal / zero */

    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000286D8u); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    MEM32(ebp + 0xD94) = eax;

loc_000286DE: ;
    ecx = MEM32(ebp + 0xD98);
    if (ecx == edi) goto loc_000286F3; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000286EDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000286EAu); } /* indirect call */
    }

    MEM32(ebp + 0xD98) = edi;

loc_000286F3: ;
    if (MEM32(ebp + 0x1C0) != edi) goto loc_0002872F; /* jne: not equal / not zero */

    if (MEM32(ebp + 0xD98) != edi) goto loc_0002871A; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0xD78);
    if (eax == edi) goto loc_0002871A; /* je: equal / zero */

    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x00028714u); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    MEM32(ebp + 0xD98) = eax;

loc_0002871A: ;
    ecx = MEM32(ebp + 0xD94);
    if (ecx == edi) goto loc_0002872F; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x00028729u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00028726u); } /* indirect call */
    }

    MEM32(ebp + 0xD94) = edi;

loc_0002872F: ;
    SET_LO8(eax, MEM8(ebp + 0x270));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00028765; /* je: equal / zero */

    if (MEM32(ebp + 0x1C0) == esi) goto loc_0002875B; /* je: equal / zero */

    if (MEM32(ebp + 0xD9C) != edi) goto loc_0002875B; /* jne: not equal / not zero */

    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, esi);
    eax = 0; /* xor self */
    esi = ebp;
    PUSH32(esp, 0x0002875Bu); RECOMP_ABI_CALL(0x000D99F0u, lfn(0x000D99F0u)); /* ApplyAnim__11GAnimatableFiPifbbb */

loc_0002875B: ;
    SET_LO8(eax, MEM8(ebp + 0x270));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00028796; /* jne: not equal / not zero */

loc_00028765: ;
    if (MEM32(ebp + 0x1C0) == 1) goto loc_00028788; /* je: equal / zero */

    if (MEM32(ebp + 0xD9C) != edi) goto loc_00028788; /* jne: not equal / not zero */

    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, edi);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, edi);
    eax = 0; /* xor self */
    esi = ebp;
    PUSH32(esp, 0x00028788u); RECOMP_ABI_CALL(0x000D99F0u, lfn(0x000D99F0u)); /* ApplyAnim__11GAnimatableFiPifbbb */

loc_00028788: ;
    SET_LO8(eax, MEM8(ebp + 0x270));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002882A; /* je: equal / zero */

loc_00028796: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0xDB4)); /* fsub dword ptr [ebp + 0xdb4] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0xD70)); /* fmul dword ptr [ebp + 0xd70] */
    PUSH32(esp, 0x000287ABu); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    MEM32(esp + 0x14) = eax;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0002882A; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    ecx = MEM32(esp + 0x18);
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0xDAC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0xdac] */
    MEM32(ebp + 0xDB4) = ecx;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000287F9; /* jne: not equal / not zero */

    edx = MEM32(ebp + 0xDAC);
    MEM32(esp + 0x14) = edx;
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F5C)); /* fsub dword ptr [0x251f5c] */
    MEMF(ebp + 0xDAC) = (float)fp_top(); fp_pop(); /* fstp */

loc_000287F9: ;
    esi = MEM32(esp + 0x14);
    eax = MEM32(ebp + 0xABC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x00028809u); RECOMP_ICALL_SAFE(0x00014110u, _icall_esp); /* manual call 0x00014110 */
    }

    fp_push(MEMF(ebp + 0xDAC)); /* fld float */
    eax = MEM32(ebp + 0x18);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    ecx = ZX16(LO16(eax));
    PUSH32(esp, esi);
    edx = 0x306018;
    MEMF(ebp + 0xDAC) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0002882Au); RECOMP_ABI_CALL(0x0006AB20u, lfn(0x0006AB20u)); /* Resource__10CGameStatsFif */

loc_0002882A: ;
    if (MEM32(ebp + 0xFC) != 0x3F800000) goto loc_0002883D; /* jne: not equal / not zero */

    eax = 1;
    goto loc_0002883F;

loc_0002883D: ;
    eax = 0; /* xor self */

loc_0002883F: ;
    MEM8(ebp + 0xBCC) = LO8(eax);

loc_00028845: ;
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002884Cu); RECOMP_ICALL_SAFE(0x000392D0u, _icall_esp); /* Process__5GUnitFv */ /* manual call 0x000392D0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x00028470); return; } /* ret */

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

/* 0x00027D00  GAtmosProcessor::Create (generated: tools/classgen.py) */
void sub_00027D00(void)
{
    avpe_verify_enter(0x00027D00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xDC0, classgen::CallConstructor{0x00027D70, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00027D00, r);
    ret(r, 12);
    avpe_verify_exit(0x00027D00);
}

/* 0x00027D50  GAtmosProcessor::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00027D50(void)
{
    avpe_verify_enter(0x00027D50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003068E4}, 0x00048C40, true), 4);
    avpe_verify_exit(0x00027D50);
}

/* 0x00027EB0  GAtmosProcessor::~GAtmosProcessor(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00027EB0(void)
{
    avpe_verify_enter(0x00027EB0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00027EB8, 0x00027EC0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00027EB0);
}

/* 0x00027F80  GAtmosProcessor::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00027F80[] = {
    {AVPE_STR(0x0024CD14, "Sound_TurnOnId"), 4, 1, 0xD7C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024CD04, "Sound_TurnOffId"), 4, 1, 0xD80, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024CCF8, "Sound_HumId"), 4, 1, 0xD84, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024CCE8, "MaxResourceRate"), 4, 1, 0xD70, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024CCD8, "MoneyMakerLimit"), 4, 1, 0xDA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024CCCC, "GoldLeft"), 4, 1, 0xDAC, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024CCC4, "MaxGold"), 4, 1, 0xDB0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024CCB8, "pSteamFX"), 4, 1, 0xD74, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x0024CC98, "pSparkFX"), 4, 1, 0xD78, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x0024CC88, "pActiveResource"), 4, 1, 0xDA4, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0024CC74, "pInActiveResource"), 4, 1, 0xDA8, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0024CC64, "pSteamEffect"), 4, 0, 0xD94, AVPE_STR(0x0024CC58, "GObject*")},
    {AVPE_STR(0x0024CC48, "pSparkEffect"), 4, 0, 0xD98, AVPE_STR(0x0024CC58, "GObject*")},
};
void sub_00027F80(void)
{
    avpe_verify_enter(0x00027F80);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00027F8E, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00027F80);
    ret(n, 4);
    avpe_verify_exit(0x00027F80);
}

/* 0x000288C0  GAtmosProcessor::OnPostDamage(GUnit *, CHarmMessage *, float, float) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000288C0(void)
{
    avpe_verify_enter(0x000288C0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t a2 = arg(2);
    uint32_t a3 = arg(3);
    uint32_t r288F6 = 0;
    double f288C3 = (double)mf(self + 0xFC);
    if (f288C3 < (double)mf(0x251F00)) {
        m32(self + 0xFC) = 0x3F800000;
    }
    { GuestFrame pushed(4); r288F6 = gcall_at(0x000288FB, 0x000418C0, 16, {a0, a1, a2, a3}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::OnPostDamage(GUnit *, CHarmMessage *, float, float) */
    m32(self + 0x104) = 0;
    ret(r288F6, 16);
    avpe_verify_exit(0x000288C0);
}

/* 0x0015F760  static initialiser: GAtmosProcessor class id = GObject::AddClassId("GAtmosProcessor", Create, 0x8A008000, ...) */
void sub_0015F760(void)
{
    avpe_verify_enter(0x0015F760);
    m32(0x003068E4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251B58, "GAtmosProcessor"), 0x00027D00, 0x8A008000, 0x002886F8});
    ret_void(0);
    avpe_verify_exit(0x0015F760);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
