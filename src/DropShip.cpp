/* AVPE-INDEX BEGIN
 * DropShip.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 13, filled-xbox 2, nearest 1, sinit-class 1
 * 17 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0004DE50  GDropShip::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x0004DEA0  sub_0004DEA0                                             [verified] [pops 0]
 *   0x0004DEB0  GDropShip::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x0004DED0  sub_0004DED0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0004DFC0  GDropShip::~GDropShip()                                  [verified] [in: ecx; pops 4]
 *   0x0004DFE0  GDropShip::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4]
 *   0x0004E4D0  GDropShip::SaveEx(CLoadSaveBuffer &)                     [lifted]  [in: ecx; pops 4]
 *   0x0004E560  GDropShip::LoadEx(CLoadSaveBuffer &)                     [lifted]  [in: ecx; pops 4]
 *   0x0004E750  GDropShip::Process()                                     [lifted]  [in: ecx; pops 0]
 *   0x0004E8B0  GDropShip::OnFilterMessage(CMessage *)                   [lifted]  [in: ecx; pops 4]
 *   0x0004E8D0  GDropShip::OnReceiveMessage(CMessage *)                  [lifted]  [in: ecx; pops 4]
 *   0x0004EAA0  GDropShip::ResetState()                                  [lifted]  [in: esi; pops 0]
 *   0x0004EB20  GDropShip::AnimTriggered(int)                            [lifted]  [in: ecx; pops 4]
 *   0x0004EB70  GDropShip::SetExit(HGOBJECT)                             [lifted]  [in: ecx; pops 4]
 *   0x0004ECC0  GDropShip::NotifyExit(HGOBJECT)                          [lifted]  [in: ecx; pops 0]
 *   0x0004ECD0  sub_0004ECD0                                             [lifted]  [in: eax,esi; pops 4]
 *   0x00161590  sub_00161590                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0004ECC0  GDropShip::NotifyExit(HGOBJECT) (ecx): forgets the cargo
 * (+0x25C) and goes on to GUnit::NotifyExit (a tail jump). */
void sub_0004ECC0(void)
{
    avpe_verify_enter(0x0004ECC0);
    m32(reg(ECX) + 0x25C) = 0;
    hand::Tail(0x0003C120);
    avpe_verify_exit(0x0004ECC0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0004EB20  GDropShip::AnimTriggered(int) (ecx; ret 4): GUnit's,
 * then while landing (+0x1C4 negative) trigger 29 ends the drop (+0x1C0
 * -1, +0xE98 0, +0xD94 1) and trigger 30 resets the state. */
void sub_0004EB20(void)
{
    avpe_verify_enter(0x0004EB20);
    const uint32_t self = reg(ECX), t = arg(0);
    uint32_t eax;
    {
        GuestPush s{g_esi, g_edi};
        gcall_at(0x0004EB2E, 0x0003A9C0, 4, {t}, regs().set(ECX, self).set(ESI, g_esi).set(EDI, t));
        eax = m32(self + 0x1C4);
        if ((int32_t)eax < 0) {
            if (t == 0x1D) {
                m32(self + 0x1C0) = 0xFFFFFFFFu;
                m32(self + 0xE98) = 0;
                m8(self + 0xD94) = 1;
            } else if (t == 0x1E) {
                eax = gcall_at(0x0004EB67, 0x0004EAA0, 0, {}, regs().set(ESI, self).set(EDI, t).set(EAX, eax));
            }
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x0004EB20);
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
/* 0x0004E750  Process__9GDropShipFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004E750(void)
{
    avpe_verify_enter(0x0004E750);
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

    esp = esp - 0x10;
    eax = MEM32(0x2F689C);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    fp_push(MEMF(esi + 0xE98)); /* fld float */
    MEM32(esp + 0xC) = eax;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    PUSH32(esp, edi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0004E84E; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0xE98)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0xe98] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0004E84E; /* jne: not equal / not zero */

    ecx = 0; /* xor self */
    edx = 0x24700C; /* "Attach_Exit" */
    eax = 0xFFFFFFFFu;
    SET_LO8(ecx, 0x41);

loc_0004E7A0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004E7A0; /* jne: not equal / not zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esp + 0x18;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x68); PUSH32(esp, 0x0004E7C9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004E7C6u); } /* indirect call */
    }

    edx = MEM32(eax);
    ebp = MEM32(0x2F6834);
    ebx = esi + 0xDAC;
    ecx = ebx;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    edi = esi + 0xDA4;
    PUSH32(esp, ebp);
    edx = edi;
    MEM32(ecx + 8) = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004E7F5u); RECOMP_ICALL_SAFE(0x000E17D0u, _icall_esp); /* Status__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E17D0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004E81F; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0xDA8);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esp + 0x18;
    ecx = esi;
    PUSH32(esp, 0x0004E80Cu); RECOMP_ICALL_SAFE(0x00039290u, _icall_esp); /* PlaySound__5GUnitFUiPC7CVector */ /* manual call 0x00039290 */
    }

    edx = MEM32(eax);
    ecx = esi;
    MEM32(edi) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004E817u); RECOMP_ICALL_SAFE(0x000392D0u, _icall_esp); /* Process__5GUnitFv */ /* manual call 0x000392D0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x0004E750); return; } /* ret */

loc_0004E81F: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x55C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x55c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0004E898; /* jne: not equal / not zero */

    eax = MEM32(esi + 0xDA8);
    PUSH32(esp, eax);
    PUSH32(esp, ebp);
    eax = ebx;
    PUSH32(esp, 0x0004E83Fu); RECOMP_ABI_CALL(0x000E1960u, lfn(0x000E1960u)); /* Update__12GSoundSystemFR11SoundStatusPC7CVectorUi */

    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004E846u); RECOMP_ICALL_SAFE(0x000392D0u, _icall_esp); /* Process__5GUnitFv */ /* manual call 0x000392D0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x0004E750); return; } /* ret */

loc_0004E84E: ;
    ecx = MEM32(esi + 0xDA4);
    edx = esi + 0xDA4;
    eax = ecx;
    eax = eax >> 5;
    eax = eax & 0xFF;
    eax = (uint32_t)((int32_t)eax * (int32_t)0x38);
    eax = eax + 0x2FB978;
    eax = MEM32(eax + 0x1C);
    edi = eax;
    edi = edi ^ ecx;
    if (TEST_NZ(((uint32_t)(edi)), ((uint32_t)(0x1FFFE000)))) goto loc_0004E87F; /* jne: not equal / not zero */

    MEM32(edx) = eax;
    goto loc_0004E884;

loc_0004E87F: ;
    ecx = ecx & 0xFFFFFFFDu;
    MEM32(edx) = ecx;

loc_0004E884: ;
    ecx = MEM32(edx);
    ecx = ecx >> 1;
    if (TEST_Z(((uint32_t)(LO8(ecx)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0004E898; /* je: equal / zero */

    eax = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0004E898u); RECOMP_ICALL_SAFE(0x000E15A0u, _icall_esp); /* Stop__12GSoundSystemFR11SoundStatus */ /* manual call 0x000E15A0 */
    }

loc_0004E898: ;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004E89Fu); RECOMP_ICALL_SAFE(0x000392D0u, _icall_esp); /* Process__5GUnitFv */ /* manual call 0x000392D0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x0004E750); return; } /* ret */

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
/* 0x0004E8D0  OnReceiveMessage__9GDropShipFP8CMessage
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004E8D0(void)
{
    avpe_verify_enter(0x0004E8D0);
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

    esp = esp - 0xC;
    PUSH32(esp, ebp);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x18);
    ebp = ecx;
    if (MEM32(edi) != 0x31) goto loc_0004EA81; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ebp + 0xB4));
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ebp + 0x70;
    if (TEST_NZ(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0004E8FE; /* jne: not equal / not zero */

    eax = MEM32(esi + 4);
    eax = eax | MEM32(esi);
    MEM32(esp + 0x20) = eax;
    if ((((uint32_t)(eax)) != 0)) goto loc_0004E903; /* jne: not equal / not zero */

loc_0004E8FE: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004E903u); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

loc_0004E903: ;
    fp_push(MEMF(edi + 0x10)); /* fld float */
    ebx = edi + 0x10;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0004E9B3; /* jp: parity */

    fp_push(MEMF(ebx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0004E9B3; /* jp: parity */

    fp_push(MEMF(ebx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0004E9B3; /* jp: parity */

    edx = MEM32(0x206A88);
    ecx = ebp + 0xE0;
    MEM32(ecx) = edx;
    eax = MEM32(0x206A8C);
    MEM32(ecx + 4) = eax;
    eax = MEM32(0x2F689C);
    edx = MEM32(0x206A90);
    MEM32(ebp + 0xE98) = eax;
    SET_LO8(eax, MEM8(ebp + 0x66));
    MEM32(ecx + 8) = edx;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004E98D; /* je: equal / zero */

    SET_LO8(eax, MEM8(ebp + 0x64));
    MEM8(ebp + 0x66) = 0;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004E98D; /* je: equal / zero */

    ecx = MEM32(ebp + 0xEC);
    if (ecx == 0) goto loc_0004E989; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 4); PUSH32(esp, 0x0004E989u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004E986u); } /* indirect call */
    }

loc_0004E989: ;
    MEM8(ebp + 0x64) = 0;

loc_0004E98D: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 0x1E);
    eax = 0; /* xor self */
    esi = ebp;
    MEM8(ebp + 0x65) = 0;
    PUSH32(esp, 0x0004E9A7u); RECOMP_ABI_CALL(0x000D99F0u, lfn(0x000D99F0u)); /* ApplyAnim__11GAnimatableFiPifbbb */

    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    esp = esp + 0xC;
    esp += 8; { avpe_verify_exit(0x0004E8D0); return; } /* ret 4 */

loc_0004E9B3: ;
    eax = MEM32(0x206A88);
    ecx = MEM32(0x206A8C);
    edx = MEM32(0x206A90);
    MEM32(esp + 0x10) = eax;
    MEM32(esp + 0x14) = ecx;
    MEM32(esp + 0x18) = edx;
    esi = ebp + 0xE0;
    eax = ebx;
    edx = MEM32(eax);
    ecx = esi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    SET_LO8(eax, MEM8(ebp + 0x66));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004EA07; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0xEC);
    MEM8(ebp + 0x66) = 1;
    MEM8(ebp + 0x64) = 1;
    if (ecx == 0) goto loc_0004EA07; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx); PUSH32(esp, 0x0004EA07u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EA05u); } /* indirect call */
    }

loc_0004EA07: ;
    eax = MEM32(ebp);
    ecx = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = ebp;
    MEM8(ebp + 0x65) = 1;
    { uint32_t _icall_target = MEM32(eax + 0x5C); PUSH32(esp, 0x0004EA18u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EA15u); } /* indirect call */
    }

    edx = MEM32(ebp);
    PUSH32(esp, esi);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x0004EA21u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EA1Eu); } /* indirect call */
    }

    if (((MEM16(ebp + 0x18) & 0xFFFFu)) != ((1 & 0xFFFFu))) goto loc_0004EA39; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0xE94);
    edi = ebp + 0xDC0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004EA39u); RECOMP_ICALL_SAFE(0x00115820u, _icall_esp); /* SetStyle__13MiniMapMarkerFP11ParticleDef */ /* manual call 0x00115820 */
    }

loc_0004EA39: ;
    eax = MEM32(0x2F687C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x7FFFFFFF);
    edx = ebx;
    PUSH32(esp, 0x0004EA4Au); RECOMP_ICALL_SAFE(0x000DBD10u, _icall_esp); /* manual call 0x000DBD10 */
    }

    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0x3F800000);
    MEM32(ebp + 0x58) = eax;
    PUSH32(esp, 0x1D);
    eax = 0; /* xor self */
    esi = ebp;
    PUSH32(esp, 0x0004EA63u); RECOMP_ABI_CALL(0x000D99F0u, lfn(0x000D99F0u)); /* ApplyAnim__11GAnimatableFiPifbbb */

    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206E78)); /* fadd dword ptr [0x206e78] */
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, edi);
    MEMF(ebp + 0xE98) = (float)fp_top(); fp_pop(); /* fstp */
    SET_LO8(eax, 1);
    POP32(esp, ebp);
    esp = esp + 0xC;
    esp += 8; { avpe_verify_exit(0x0004E8D0); return; } /* ret 4 */

loc_0004EA81: ;
    PUSH32(esp, edi);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004EA89u); RECOMP_ICALL_SAFE(0x00039A40u, _icall_esp); /* OnReceiveMessage__5GUnitFP8CMessage */ /* manual call 0x00039A40 */
    }

    POP32(esp, edi);
    POP32(esp, ebp);
    esp = esp + 0xC;
    esp += 8; { avpe_verify_exit(0x0004E8D0); return; } /* ret 4 */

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
/* 0x0004E4D0  SaveEx__9GDropShipFR15CLoadSaveBuffer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004E4D0(void)
{
    avpe_verify_enter(0x0004E4D0);

    eax = MEM32(ecx + 0x29C);
    esp = esp - 0xC;
    if (eax == 0) goto loc_0004E4E9; /* je: equal / zero */

    eax = MEM32(eax + 0x78);
    if (eax == 0) goto loc_0004E4E9; /* je: equal / zero */

    eax = MEM32(eax + 0x40);
    goto loc_0004E4EB;

loc_0004E4E9: ;
    eax = 0; /* xor self */

loc_0004E4EB: ;
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x14);
    edx = MEM32(esi + 4);
    PUSH32(esp, edi);
    edi = esp + 0x18;
    if (edi == edx) goto loc_0004E4FE; /* je: equal / zero */

    MEM32(edx) = eax;

loc_0004E4FE: ;
    PUSH32(esp, ebx);
    ebx = MEM32(esi + 4);
    edi = 4;
    ebx = ebx + edi;
    eax = ecx + 0x70;
    MEM32(esi + 4) = ebx;
    ecx = MEM32(eax + 0x24);
    if (ecx == 0) goto loc_0004E532; /* je: equal / zero */

    edx = MEM32(ecx);
    ebx = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ebx = esp + 0x20;
    PUSH32(esp, ebx);
    ebx = esp + 0x18;
    PUSH32(esp, ebx);
    ebx = esp + 0x20;
    PUSH32(esp, ebx);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x34); PUSH32(esp, 0x0004E532u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004E52Fu); } /* indirect call */
    }

loc_0004E532: ;
    eax = MEM32(esi + 4);
    ecx = esp + 0x1C;
    POP32(esp, ebx);
    if (ecx == eax) goto loc_0004E544; /* je: equal / zero */

    edx = MEM32(esp + 0x18);
    MEM32(eax) = edx;

loc_0004E544: ;
    eax = MEM32(esi + 4);
    eax = eax + edi;
    POP32(esp, edi);
    MEM32(esi + 4) = eax;
    POP32(esp, esi);
    esp = esp + 0xC;
    esp += 8; { avpe_verify_exit(0x0004E4D0); return; } /* ret 4 */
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
/* 0x0004E560  LoadEx__9GDropShipFR15CLoadSaveBuffer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004E560(void)
{
    avpe_verify_enter(0x0004E560);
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

    esp = esp - 0x40;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esp + 0x50);
    eax = MEM32(ecx + 4);
    edx = esp + 0x10;
    PUSH32(esp, edi);
    if (edx == eax) goto loc_0004E57C; /* je: equal / zero */

    ebp = MEM32(eax);
    goto loc_0004E580;

loc_0004E57C: ;
    ebp = MEM32(esp + 0x14);

loc_0004E580: ;
    eax = eax + 4;
    MEM32(ecx + 4) = eax;
    ecx = 0; /* xor self */
    eax = eax | 0xFFFFFFFFu;
    edi = 0x251C58; /* "IdleState" */
    SET_LO8(ecx, 0x49);
    ebx = 0; /* xor self */
    goto loc_0004E5A0;

loc_0004E5A0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edi + 1));
    edi++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0004E5A0; /* jne: not equal / not zero */

    _fa = (uint32_t)(ebp); _fb = (uint32_t)(eax);
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    MEM8(esp + 0x13) = LO8(eax);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0004E63C; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x29C);
    ecx = MEM32(eax + 0x78);
    edx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004E5D9u); RECOMP_ICALL_SAFE(0x000E0B90u, _icall_esp); /* SetState__11GStateTableFUi */ /* manual call 0x000E0B90 */
    }

    ecx = esi + 0xE0;
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x34) = eax;
    eax = esp + 0x20;
    MEM32(esp + 0x30) = edx;
    edx = MEM32(esi);
    MEM32(esp + 0x38) = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    MEM32(esp + 0x24) = 0x31;
    MEM8(esp + 0x2C) = 5;
    MEM32(esp + 0x28) = ebx;
    MEM32(esp + 0x30) = ebx;
    MEM32(esp + 0x40) = ebx;
    MEM32(esp + 0x44) = ebx;
    MEM32(esp + 0x4C) = 0;
    MEM8(esp + 0x48) = LO8(ebx);
    MEM8(esp + 0x50) = LO8(ebx);
    { uint32_t _icall_target = MEM32(edx + 0x38); PUSH32(esp, 0x0004E62Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004E629u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004E63C; /* je: equal / zero */

    edx = MEM32(esi);
    eax = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x0004E63Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004E639u); } /* indirect call */
    }

loc_0004E63C: ;
    if (MEM32(esi + 0x1C0) != 0x1D) goto loc_0004E664; /* jne: not equal / not zero */

    if (((MEM8(esi + 0xD94) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0004E664; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x3F800000);
    PUSH32(esp, 1);
    eax = 0; /* xor self */
    MEM32(esi + 0xE98) = ebx;
    PUSH32(esp, 0x0004E664u); RECOMP_ICALL_SAFE(0x000D99F0u, _icall_esp); /* ApplyAnim__11GAnimatableFiPifbbb */ /* manual call 0x000D99F0 */
    }

loc_0004E664: ;
    ecx = MEM32(esp + 0x54);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    PUSH32(esp, 0x0004E670u); RECOMP_ICALL_SAFE(0x00039050u, _icall_esp); /* LoadEx__5GUnitFR15CLoadSaveBuffer */ /* manual call 0x00039050 */
    }

    if (((MEM8(esp + 0x13) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0004E691; /* je: equal / zero */

    if (MEM32(esi + 0xD90) != ebx) goto loc_0004E741; /* jne: not equal / not zero */

    PUSH32(esp, 0x0004E687u); RECOMP_ABI_CALL(0x0004EAA0u, lfn(0x0004EAA0u)); /* call 0x0004EAA0 */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x40;
    esp += 8; { avpe_verify_exit(0x0004E560); return; } /* ret 4 */

loc_0004E691: ;
    eax = MEM32(esi + 0x1C0);
    if (eax != 0x1D) goto loc_0004E6FA; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x94);
    eax = esi + 0x70;
    if (ecx == ebx) goto loc_0004E6C4; /* je: equal / zero */

    edx = MEM32(ecx);
    edi = esp + 0x54;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    edi = esp + 0x18;
    PUSH32(esp, edi);
    edi = esp + 0x20;
    PUSH32(esp, edi);
    edi = esp + 0x28;
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x34); PUSH32(esp, 0x0004E6C4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004E6C1u); } /* indirect call */
    }

loc_0004E6C4: ;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004E741; /* jp: parity */

    POP32(esp, edi);
    MEM32(esi + 0xE98) = ebx;
    MEM32(esi + 0x1C0) = 0xFFFFFFFFu;
    MEM8(esi + 0xD94) = 1;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x40;
    esp += 8; { avpe_verify_exit(0x0004E560); return; } /* ret 4 */

loc_0004E6FA: ;
    if (eax != 0x1E) goto loc_0004E741; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x94);
    eax = esi + 0x70;
    if (ecx == ebx) goto loc_0004E727; /* je: equal / zero */

    edx = MEM32(ecx);
    edi = esp + 0x54;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    edi = esp + 0x18;
    PUSH32(esp, edi);
    edi = esp + 0x24;
    PUSH32(esp, edi);
    edi = esp + 0x24;
    PUSH32(esp, edi);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x34); PUSH32(esp, 0x0004E727u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004E724u); } /* indirect call */
    }

loc_0004E727: ;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004E741; /* jp: parity */

    PUSH32(esp, 0x0004E741u); RECOMP_ABI_CALL(0x0004EAA0u, lfn(0x0004EAA0u)); /* call 0x0004EAA0 */

loc_0004E741: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x40;
    esp += 8; { avpe_verify_exit(0x0004E560); return; } /* ret 4 */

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
/* 0x0004EAA0  ResetState__9GDropShipFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004EAA0(void)
{
    avpe_verify_enter(0x0004EAA0);

    PUSH32(esp, ecx);
    eax = MEM32(esi + 0xABC);
    PUSH32(esp, ebx);
    ebx = 0; /* xor self */
    MEM32(eax + 0xF4) = ebx;
    ecx = MEM32(esi + 0xABC);
    MEM32(ecx + 0xE8) = ebx;
    edx = MEM32(esi + 0xABC);
    MEM32(edx + 0xEC) = ebx;
    eax = MEM32(esi + 0xABC);
    MEM8(eax + 0xF0) = LO8(ebx);
    eax = esi + 0x70;
    MEM32(esi + 0xE98) = ebx;
    MEM8(esi + 0xD94) = LO8(ebx);
    MEM32(esi + 0x1C0) = 0xFFFFFFFFu;
    if (TEST_NZ(((uint32_t)(MEM8(eax + 0x44)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0004EB03; /* jne: not equal / not zero */

    ecx = MEM32(eax + 4);
    ecx = ecx | MEM32(eax);
    MEM32(esp + 4) = ecx;
    if ((((uint32_t)(ecx)) == 0)) goto loc_0004EB03; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004EB03u); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

loc_0004EB03: ;
    MEM32(esi + 0xDD4) = ebx;
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x304EDC);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x0004EB15u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EB12u); } /* indirect call */
    }

    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0004EAA0); return; } /* ret */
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
/* 0x0004DED0  sub_0004DED0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004DED0(void)
{
    avpe_verify_enter(0x0004DED0);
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

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004DEDAu); RECOMP_ICALL_SAFE(0x00032280u, _icall_esp); /* manual call 0x00032280 */
    }

    esi = edi + 0xDC0;
    eax = esi;
    MEM32(edi) = 0x246B74;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004DEEDu); RECOMP_ICALL_SAFE(0x00115750u, _icall_esp); /* manual call 0x00115750 */
    }

    eax = MEM32(0x26B410);
    ebx = 0; /* xor self */
    if (eax != ebx) goto loc_0004DFB3; /* jne: not equal / not zero */

    eax = edi + 0x70;
    MEM32(edi + 0xB8) = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004DF0Au); RECOMP_ICALL_SAFE(0x000DAA20u, _icall_esp); /* manual call 0x000DAA20 */
    }

    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004DF11u); RECOMP_ICALL_SAFE(0x000D9040u, _icall_esp); /* GetPos__11GAttachableFv */ /* manual call 0x000D9040 */
    }

    ecx = eax;
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0004DF4E; /* jp: parity */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0004DF4E; /* jp: parity */

    fp_push(MEMF(ecx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0004DF4E; /* jp: parity */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x304EDC);
    ecx = edi;
    PUSH32(esp, 0x0004DF4Eu); RECOMP_ICALL_SAFE(0x000D8A60u, _icall_esp); /* SetPos__9GPhysicalFRC7CVector */ /* manual call 0x000D8A60 */
    }

loc_0004DF4E: ;
    if (((MEM8(edi + 0x66) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0004DF6D; /* je: equal / zero */

    _fa = (uint32_t)(MEM8(edi + 0x64)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    MEM8(edi + 0x66) = LO8(ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_0004DF6D; /* je: equal / zero */

    ecx = MEM32(edi + 0xEC);
    if (ecx == ebx) goto loc_0004DF6A; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 4); PUSH32(esp, 0x0004DF6Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004DF67u); } /* indirect call */
    }

loc_0004DF6A: ;
    MEM8(edi + 0x64) = LO8(ebx);

loc_0004DF6D: ;
    eax = MEM32(0x2F6990);
    MEM8(edi + 0x65) = LO8(ebx);
    if (eax == ebx) goto loc_0004DF8D; /* je: equal / zero */

    ecx = MEM32(eax + 0x55C);
    MEM32(edi + 0xE90) = ecx;
    eax = MEM32(eax + 0x430);
    goto loc_0004DF95;

loc_0004DF8D: ;
    MEM32(edi + 0xE90) = ebx;
    eax = 0; /* xor self */

loc_0004DF95: ;
    edx = MEM32(edi + 0xE90);
    MEM32(edi + 0xE94) = eax;
    eax = edi + 0x40;
    MEM32(edi + 0xE70) = edx;
    MEM32(edi + 0xDCC) = eax;
    MEM32(esi + 0x14) = ebx;

loc_0004DFB3: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x0004DED0); return; } /* ret */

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
/* 0x0004EB70  SetExit__9GDropShipF8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004EB70(void)
{
    avpe_verify_enter(0x0004EB70);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x1C;
    eax = MEM32(esp + 0x20);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    edx = MEM32(edi);
    eax = eax >> 0x10;
    ebx = MEM32(eax * 4 + 0x289E40);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0004EB8Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EB88u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x10) = ecx;
    edx = MEM32(eax + 4);
    ecx = MEM32(0x206A88);
    MEM32(esp + 0x14) = edx;
    eax = MEM32(eax + 8);
    edx = MEM32(0x206A8C);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(0x206A90);
    MEM32(esp + 0x1C) = ecx;
    MEM32(esp + 0x20) = edx;
    edx = MEM32(edi);
    ecx = edi;
    MEM32(esp + 0x24) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0004EBC3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EBC0u); } /* indirect call */
    }

    ecx = MEM32(edi + 0xD9C);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x24) = eax;
    if (ecx == 0) goto loc_0004EBE8; /* je: equal / zero */

    eax = MEM32(0x2F6834);
    edx = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    esi = esp + 0x14;
    PUSH32(esp, 0x0004EBE8u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_0004EBE8: ;
    esi = MEM32(edi + 0xD88);
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi * 8 + 0x26B770)); /* fsub dword ptr [esi*8 + 0x26b770] */
    esi = esi * 8 + 0x26B770;
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004EC0Bu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004EC1E; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_0004EC1E: ;
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    esp = esp - 0xC;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    ecx = esp;
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    MEM32(ecx) = edx;
    fp_top() = cos(fp_top()); /* fcos */
    edx = MEM32(esp + 0x24);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esi + 4)); /* fmul dword ptr [esi + 4] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x20) - fp_top()); /* fsubr dword ptr [esp + 0x20] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    MEM32(ecx + 4) = eax;
    eax = MEM32(0x2F6880);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    MEM32(ecx + 8) = edx;
    PUSH32(esp, 0x0004EC62u); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(0x2F6AE4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    ecx = 0; /* xor self */
    edx = esp + 0x14;
    PUSH32(esp, 0x0004EC7Bu); RECOMP_ICALL_SAFE(0x000DBE80u, _icall_esp); /* ClipToWorld__8GfsWorldFR7CVectorfP13LocationEntry */ /* manual call 0x000DBE80 */
    }

    edx = MEM32(ebx);
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x0004EC87u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EC84u); } /* indirect call */
    }

    edx = MEM32(ebx);
    eax = esp + 0x1C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(edx + 0x5C); PUSH32(esp, 0x0004EC93u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EC90u); } /* indirect call */
    }

    eax = MEM32(esp + 0x2C);
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x144); PUSH32(esp, 0x0004ECA2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EC9Cu); } /* indirect call */
    }

    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x26C); PUSH32(esp, 0x0004ECACu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004ECA6u); } /* indirect call */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = esp + 0x1C;
    esp += 8; { avpe_verify_exit(0x0004EB70); return; } /* ret 4 */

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
/* 0x0004ECD0  sub_0004ECD0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004ECD0(void)
{
    avpe_verify_enter(0x0004ECD0);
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

    ecx = MEM32(esi + 0xD90);
    esp = esp - 0x48;
    PUSH32(esp, ebx);
    ebx = eax;
    PUSH32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    PUSH32(esp, edi);
    if (ecx == 0) goto loc_0004EDF9; /* je: equal / zero */

    ecx = MEM32(esi + 0xD88);
    if ((int32_t)ecx >= 7) goto loc_0004EDF9; /* jge: greater or equal (signed >=) */

    edx = MEM32(esi + 0xABC);
    edi = MEM32(edx + ecx * 4 + 0xA0);
    if (edi == 0) goto loc_0004EDF9; /* je: equal / zero */

    edx = ZX16(MEM16(esi + 0x18));
    eax = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004ED19u); RECOMP_ICALL_SAFE(0x000D6FE0u, _icall_esp); /* manual call 0x000D6FE0 */
    }

    eax = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    eax = esp + 0x2C;
    PUSH32(esp, 0x0004ED27u); RECOMP_ICALL_SAFE(0x000501D0u, _icall_esp); /* manual call 0x000501D0 */
    }

    ecx = MEM32(0x2F6AF0);
    edx = MEM32(ecx + 0x18);
    eax = MEM32(esi);
    ecx = esi;
    MEM32(esp + 0x2C) = edx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0004ED3Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004ED38u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x3C) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x40) = edx;
    eax = MEM32(eax + 8);
    edx = MEM32(esi);
    ecx = esi;
    MEM32(esp + 0x44) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0004ED56u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004ED53u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x48) = ecx;
    edx = MEM32(eax + 4);
    ecx = MEM32(0x2F6858);
    MEM32(esp + 0x4C) = edx;
    eax = MEM32(eax + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    edi = esp + 0x30;
    MEM32(esp + 0x58) = eax;
    PUSH32(esp, 0x0004ED7Cu); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

    edx = ZX16(MEM16(esp + 0x3A));
    edi = MEM32(edx * 4 + 0x289E40);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, 0x306018);
    eax = edi;
    PUSH32(esp, 0x0004ED96u); RECOMP_ICALL_SAFE(0x0006AB70u, _icall_esp); /* Unit__10CGameStatsFP5GUnitb */ /* manual call 0x0006AB70 */
    }

    eax = MEM32(esi + 0x18);
    MEM32(edi + 0x258) = eax;
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = edi;
    MEM32(esp + 0x14) = 0x49;
    MEM8(esp + 0x1C) = 8;
    MEM32(esp + 0x18) = 0;
    PUSH32(esp, 0x0004EDC0u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    if (ebx == 0) goto loc_0004EDD2; /* je: equal / zero */

    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xD74)); /* fadd dword ptr [esi + 0xd74] */
    MEMF(ebx) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004EDD2: ;
    edi = MEM32(esi + 0xD90);
    eax = MEM32(esi + 0xABC);
    edi--;
    MEM32(esi + 0xD90) = edi;
    MEM32(eax + 0xE8) = MEM32(eax + 0xE8) - 1;
    eax = MEM32(esi + 0xABC);
    MEM32(eax + 0xEC) = MEM32(eax + 0xEC) - 1;
    SET_LO8(eax, 1);

loc_0004EDF9: ;
    ecx = MEM32(esi + 0xABC);
    edx = MEM32(ecx + 0xD4);
    if (edx == 0) goto loc_0004EF47; /* je: equal / zero */

    ebx = 0xD4;
    ebp = 0x26B7AC;

loc_0004EE17: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0004EE1Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EE1Bu); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x10) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x14) = edx;
    eax = MEM32(eax + 8);
    edx = MEM32(esi);
    ecx = esi;
    MEM32(esp + 0x18) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0004EE39u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EE36u); } /* indirect call */
    }

    eax = MEM32(eax + 8);
    MEM32(esp + 0x24) = eax;
    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + -4)); /* fsub dword ptr [ebp - 4] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004EE52u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004EE65; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_0004EE65: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    esp = esp - 0xC;
    fp_top() = sin(fp_top()); /* fsin */
    ecx = esp;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp)); /* fmul dword ptr [ebp] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    MEM32(ecx) = edx;
    fp_top() = cos(fp_top()); /* fcos */
    edx = MEM32(esp + 0x24);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp)); /* fmul dword ptr [ebp] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x20) - fp_top()); /* fsubr dword ptr [esp + 0x20] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x20);
    MEM32(ecx + 4) = eax;
    eax = MEM32(0x2F6880);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    MEM32(ecx + 8) = edx;
    PUSH32(esp, 0x0004EEA5u); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esi + 0xABC);
    edx = MEM32(ebx + ecx);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x20) = edx;
    PUSH32(esp, 0x0004EED6u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = eax;
    esp = esp + 0x14;
    if (edi == 0) goto loc_0004EF26; /* je: equal / zero */

    edx = MEM32(edi);
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x0004EEEBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EEE8u); } /* indirect call */
    }

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x18); PUSH32(esp, 0x0004EEF2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EEEFu); } /* indirect call */
    }

    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x20); PUSH32(esp, 0x0004EEF9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EEF6u); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x18); PUSH32(esp, 0x0004EF00u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EEFDu); } /* indirect call */
    }

    SET_LO8(eax, MEM8(edi + 0x66));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004EF1D; /* jne: not equal / not zero */

    ecx = MEM32(edi + 0xEC);
    MEM8(edi + 0x66) = 1;
    MEM8(edi + 0x64) = 1;
    if (ecx == 0) goto loc_0004EF1D; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax); PUSH32(esp, 0x0004EF1Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EF1Bu); } /* indirect call */
    }

loc_0004EF1D: ;
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x24); PUSH32(esp, 0x0004EF26u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004EF23u); } /* indirect call */
    }

loc_0004EF26: ;
    eax = MEM32(esi + 0xABC);
    MEM32(ebx + eax) = 0;
    ebp = ebp + 8;
    ebx = ebx + 4;
    if ((int32_t)ebp < (int32_t)0x26B7CC) goto loc_0004EE17; /* jl: less (signed <) */

    SET_LO8(eax, 1);

loc_0004EF47: ;
    ecx = MEM32(esp + 0x58);
    if (ecx == 0) goto loc_0004EF5D; /* je: equal / zero */

    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xD78)); /* fadd dword ptr [esi + 0xd78] */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004EF5D: ;
    ecx = MEM32(esi + 0xD88);
    POP32(esp, edi);
    ecx++;
    POP32(esp, ebp);
    MEM32(esi + 0xD88) = ecx;
    POP32(esp, ebx);
    esp = esp + 0x48;
    esp += 8; { avpe_verify_exit(0x0004ECD0); return; } /* ret 4 */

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

/* 0x0004DE50  GDropShip::Create (generated: tools/classgen.py) */
void sub_0004DE50(void)
{
    avpe_verify_enter(0x0004DE50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xEA0, classgen::CallConstructor{0x0004DED0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0004DE50, r);
    ret(r, 12);
    avpe_verify_exit(0x0004DE50);
}

/* 0x0004DEA0  returns GVehicle's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0004DEA0(void)
{
    avpe_verify_enter(0x0004DEA0);
    ret(m32(0x003066B4), 0);
    avpe_verify_exit(0x0004DEA0);
}

/* 0x0004DEB0  GDropShip::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0004DEB0(void)
{
    avpe_verify_enter(0x0004DEB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306600}, 0x00048C40, true), 4);
    avpe_verify_exit(0x0004DEB0);
}

/* 0x0004DFC0  GDropShip::~GDropShip() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0004DFC0(void)
{
    avpe_verify_enter(0x0004DFC0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0004DFCE, 0x001157C0, 0, {}, regs().set(EAX, self + 0xDC0).set(ECX, self).set(ESI, self)); }   /* MiniMapMarker::~MiniMapMarker() */
    { GuestFrame pushed(4); gcall_at(0x0004DFD5, 0x00032830, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::~GUnit() */
    ret(self, 4);
    avpe_verify_exit(0x0004DFC0);
}

/* 0x0004DFE0  GDropShip::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0004DFE0[] = {
    {AVPE_STR(0x002470BC, "ReturnTime"), 4, 1, 0xD70, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002470B0, "UnLoadTime"), 4, 1, 0xD74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002470A4, "MinLandTime"), 4, 1, 0xD78, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00247094, "Sound_UnloadId"), 4, 1, 0xD9C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00247084, "Sound_MovingId"), 4, 1, 0xDA8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024706C, "ShipmentArrivedSoundId"), 4, 1, 0xDB8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00247068, "ETA"), 4, 0, 0xD8C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00247058, "EnRouteListSize"), 4, 0, 0xD90, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00247050, "bLanded"), 1, 0, 0xD94, AVPE_STR(0x00216358, "bool")},
    {AVPE_STR(0x00247044, "TargetPos.X"), 4, 0, 0xE0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00247038, "TargetPos.Y"), 4, 0, 0xE4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024702C, "TargetPos.Z"), 4, 0, 0xE8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00247018, "hCurrentLandingZone"), 4, 0, 0xD98, AVPE_STR(0x0024B828, "HGOBJECT")},
};
void sub_0004DFE0(void)
{
    avpe_verify_enter(0x0004DFE0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0004DFEE, 0x00033520, 4, {pp});   /* SpecifyEditable__5GUnitFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0004DFE0);
    ret(n, 4);
    avpe_verify_exit(0x0004DFE0);
}

/* 0x0004E8B0  GDropShip::OnFilterMessage(CMessage *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0004E8B0(void)
{
    avpe_verify_enter(0x0004E8B0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t r4E8C2 = 0;
    uint32_t v4E8B4 = m32(a0);
    if (v4E8B4 != 0x43) {
        r4E8C2 = gcall(0x00039880, 4, {a0}, regs().set(ECX, self));   /* GUnit::OnFilterMessage(CMessage *) */
        result = r4E8C2;
    } else {
        result = ((uint32_t)a0 & 0xFFFFFF00);
    }
    ret(result, 4);
    avpe_verify_exit(0x0004E8B0);
}

/* 0x0004EAA0  GDropShip::ResetState() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_0004EAA0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0004EAA0);
    uint32_t in_esi = reg(ESI);
    uint32_t v4EAF3 = 0;
    uint32_t v4EAF6 = 0;
    uint32_t r4EB12 = 0;
    m32(m32(in_esi + 0xABC) + 0xF4) = 0;
    m32(m32(in_esi + 0xABC) + 0xE8) = 0;
    m32(m32(in_esi + 0xABC) + 0xEC) = 0;
    m8(m32(in_esi + 0xABC) + 0xF0) = 0;
    m32(in_esi + 0xE98) = 0;
    m8(in_esi + 0xD94) = 0;
    m32(in_esi + 0x1C0) = 0xFFFFFFFF;
    uint32_t v4EAED = m8(in_esi + 0xB4);
    if ((uint8_t)((uint32_t)v4EAED & 1) == 0) {
        v4EAF3 = m32(in_esi + 0x74);
        v4EAF6 = m32(in_esi + 0x70);
        if (((uint32_t)v4EAF3 | v4EAF6) != 0) {
            { GuestFrame pushed(8); gcall_at(0x0004EB03, 0x000DAA20, 0, {}, regs().set(EAX, in_esi + 0x70)); }
        }
    }
    m32(in_esi + 0xDD4) = 0;
    { GuestFrame pushed(8); r4EB12 = gcall(m32(m32(in_esi) + 0x58), 4, {0x304EDC}, regs().set(ECX, in_esi)); }
    ret(r4EB12, 0);
    avpe_verify_exit(0x0004EAA0);
}

/* 0x00161590  static initialiser: GDropShip class id = GObject::AddClassId("GDropShip", Create, 0x8A008000, ...) */
void sub_00161590(void)
{
    avpe_verify_enter(0x00161590);
    m32(0x00306600) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00251B18, "GDropShip"), 0x0004DE50, 0x8A008000, 0x002887C8});
    ret_void(0);
    avpe_verify_exit(0x00161590);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
