/* AVPE-INDEX BEGIN
 * ObjectAI.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 14, filled 2, filled-xbox 2, sinit-class 1
 * 19 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000271E0  GObjectAI::GetFilterFlags()                              [verified] [in: ecx; pops 0]
 *   0x000271F0  GObjectAI::IsChild(GObject *)                            [lifted]  [in: ecx; pops 0]
 *   0x0007E210  GObjectAI::GObjectAI()                                   [verified] [in: ecx; pops 0; returns eax]
 *   0x0007E270  GObjectAI::Process()                                     [lifted]  [in: ecx; pops 0]
 *   0x0007E2D0  GObjectAI::Attach(GPosRot *)                             [lifted]  [in: ecx; pops 4]
 *   0x0007E370  GObjectAI::GetAttackHandles(CZArray<HGOBJECT> *, float,  [lifted]  [in: ecx; pops 28]
 *   0x0007E440  GObjectAI::AskFriendsForHelp(HGOBJECT, float, CZArray<HG [lifted]  [in: ecx; pops 12]
 *   0x0007E590  GObjectAI::GetMenuData()                                 [lifted]  [in: ecx; pops 0]
 *   0x0007E5A0  sub_0007E5A0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0007E5C0  GObjectAI::DoTargeting(GTargeter *, ETargetingArc, bool) [lifted]  [in: edi,esi; pops 12; returns eax]
 *   0x0007E610  sub_0007E610                                             [lifted]  [in: edi,esi; pops 4; returns eax]
 *   0x0007E6B0  GObjectAI::HasClearShot(HGOBJECT, HGOBJECT *)            [lifted]  [in: esi; pops 8; returns eax]
 *   0x0007E700  GObjectAI::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4; returns eax]
 *   0x0007E890  GObjectAI::OnReceiveMessage(CMessage *)                  [lifted]  [in: ecx; pops 4]
 *   0x0007E8D0  GObjectAI::LoadEx(CLoadSaveBuffer &)                     [lifted]  [in: ecx; pops 4]
 *   0x0007E8F0  GObjectAI::SaveEx(CLoadSaveBuffer &)                     [lifted]  [in: ecx; pops 4]
 *   0x000B3DF0  GObjectAI::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x000B3E40  GObjectAI::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x0016ABA0  sub_0016ABA0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0007E5A0  (eax: an AI) its target's position (+0x50, slot 19, a tail
 * jump), or the origin 0x206A88. */
void sub_0007E5A0(void)
{
    avpe_verify_enter(0x0007E5A0);
    const uint32_t c = m32(reg(EAX) + 0x50);
    g_ecx = c;
    if (c) {
        g_edx = m32(c);
        hand::Tail(m32(g_edx + 0x4C));
    } else {
        ret(0x00206A88, 0);
    }
    avpe_verify_exit(0x0007E5A0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0007E5C0  GObjectAI::DoTargeting(GTargeter *, ETargetingArc, bool)
 * (esi: the targeter, edi: out handle; ret 12): when the targeter is
 * ready (slot 18) it updates (slot 20) and picks (slot 21) a target. */
void handwritten_0007E5C0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0007E5C0);
    const uint32_t tg = reg(ESI), out = reg(EDI), a1 = arg(1), a2 = arg(2);
    uint32_t r;
    {
        GuestPush s{g_ecx};
        if (tg && (vcall(tg, 18, 0, {}, regs().set(EAX, m32(tg))) & 0xFF)) {
            vcall(tg, 20, 0, {}, regs().set(EDX, m32(tg)));
            vcall(tg, 21, 12, {s.saved - 4, a1, a2}, regs().set(EAX, m32(tg)).set(EDX, a1));
            g_edx = m32(s.saved - 4);
            m32(out) = g_edx;
        } else {
            m32(out) = 0;
        }
        r = m32(s.saved - 4);
    }
    g_ecx = r;
    ret(out, 12);
    avpe_verify_exit(0x0007E5C0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0007E270  GObjectAI::Process (ecx): with AI enabled (0x2F6984) starts
 * the state table (+0x78; slot 4, else slot 5 with the default 0x206D10,
 * flagging +0x81); with it disabled a started table stops (slot 6). al 0. */
void sub_0007E270(void)
{
    avpe_verify_enter(0x0007E270);
    const uint32_t self = reg(ECX);
    uint32_t eax = (g_eax & ~0xFFu) | m8(0x002F6984);
    {
        GuestPush s{g_esi};
        bool stop_check = true;
        if (eax & 0xFF) {
            const uint32_t t = m32(self + 0x78);
            g_ecx = t;
            if (t) {
                eax = vcall(t, 4, 0, {}, regs().set(EAX, m32(t)).set(ESI, self));
                if (!(eax & 0xFF)) {
                    const uint32_t t2 = m32(self + 0x78), d = m32(0x00206D10);
                    eax = vcall(t2, 5, 4, {d}, regs().set(EAX, d).set(EDX, m32(t2)).set(ESI, self));
                    m8(self + 0x81) = 1;
                }
            }
            eax = (eax & ~0xFFu) | m8(0x002F6984);
            stop_check = !(eax & 0xFF);
        }
        if (stop_check) {
            eax = (eax & ~0xFFu) | m8(self + 0x81);
            if (eax & 0xFF) {
                const uint32_t t = m32(self + 0x78);
                eax = vcall(t, 6, 0, {}, regs().set(EDX, m32(t)).set(ESI, self));
                m8(self + 0x81) = 0;
            }
        }
    }
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x0007E270);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b17(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x0007E610  (esi: a targeter, edi: out ZArray of handles; ret 4)
 * collects every candidate target (slots 20, 21, 22) into the list;
 * whether there are any (al 0 when the targeter is not ready). */
void sub_0007E610(void)
{
    avpe_verify_enter(0x0007E610);
    const uint32_t tg = reg(ESI), out = reg(EDI);
    const uint32_t E = g_esp;
    uint32_t eax;
    {
        GuestFrame f(8);
        if (m32(out))
            FreeBlock_b17(m32(out));
        m32(out) = 0;
        m32(out + 8) = 0;
        m32(out + 4) = 0;
        eax = g_eax;
        bool ready = false;
        if (tg) {
            eax = vcall(tg, 18, 0, {}, regs().set(EAX, m32(tg)));
            ready = (eax & 0xFF) != 0;
        }
        if (!ready) {
            eax &= ~0xFFu;
        } else {
            vcall(tg, 20, 0, {}, regs().set(EDX, m32(tg)));
            vcall(tg, 21, 12, {E - 8, 0, 0}, regs().set(EAX, m32(tg)));
            eax = m32(E - 8);
            while (eax) {
                gcall_at(0x0007E67D, 0x00026F40, 8, {out, eax});
                vcall(tg, 22, 0, {}, regs().set(EDX, m32(tg)));
                eax = vcall(tg, 21, 12, {E - 4, 0, 0}, regs().set(EAX, m32(tg)));
                eax = m32(eax);
                m32(E - 8) = eax;
            }
            g_ecx = m32(out + 4);
            eax = (int32_t)g_ecx > 0 ? 1 : 0;
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x0007E610);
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
/* 0x0007E440  AskFriendsForHelp__9GObjectAIF8HGOBJECTfPP18CZArray<8HGOBJECT>
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007E440(void)
{
    avpe_verify_enter(0x0007E440);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x10;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x54);
    eax = MEM32(eax + 0x18);
    ecx = MEM32(esi + 0x18);
    MEM32(esp + 0x14) = eax;
    eax = MEM32(0x2F6988);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    MEM16(esp + 0x10) = LO16(ecx);
    MEM32(esp + 0x14) = 0x60019;
    MEM32(esp + 0x1C) = ebx;
    if (eax != ebx) goto loc_0007E48B; /* jne: not equal / not zero */

    edi = MEM32(0x305D5C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0007E47Du); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == ebx) goto loc_0007E48B; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x0007E48Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007E488u); } /* indirect call */
    }

loc_0007E48B: ;
    eax = MEM32(esp + 0x28);
    edx = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM32(0x305D50) = ebx;
    ecx = MEM32(esi + 0x54);
    edx = MEM32(ecx);
    PUSH32(esp, 0x2FAA0);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0007E4A8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007E4A5u); } /* indirect call */
    }

    edi = MEM32(0x2CC2F8);
    PUSH32(esp, eax);
    PUSH32(esp, 0x305D4C);
    PUSH32(esp, 0x0007E4B9u); RECOMP_ABI_CALL(0x000DD2B0u, lfn(0x000DD2B0u)); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */

    ebp = MEM32(0x305D50);
    eax = MEM32(esp + 0x2C);
    if (ebp != ebx) goto loc_0007E4D9; /* jne: not equal / not zero */

    if (eax == ebx) goto loc_0007E4CD; /* je: equal / zero */

    MEM32(eax) = ebx;

loc_0007E4CD: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 16; { avpe_verify_exit(0x0007E440); return; } /* ret 12 */

loc_0007E4D9: ;
    MEM8(esp + 0x28) = LO8(ebx);
    if (eax == ebx) goto loc_0007E4E7; /* je: equal / zero */

    MEM32(eax) = 0x305D4C;

loc_0007E4E7: ;
    edi = 0; /* xor self */
    if ((int32_t)ebp <= (int32_t)ebx) goto loc_0007E57E; /* jle: less or equal (signed <=) */

loc_0007E4F1: ;
    eax = MEM32(0x305D50);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_0007E50A; /* jg: greater (signed >) */

    if ((int32_t)edi < (int32_t)ebx) goto loc_0007E50A; /* jl: less (signed <) */

    ecx = MEM32(0x305D4C);
    eax = ecx + edi * 4;
    goto loc_0007E50F;

loc_0007E50A: ;
    eax = 0x305D58;

loc_0007E50F: ;
    edx = MEM32(eax);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    MEM32(esp + 0x40) = edx;
    PUSH32(esp, 0x0007E533u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == ebx) goto loc_0007E575; /* je: equal / zero */

    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x281084);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x20); PUSH32(esp, 0x0007E54Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007E54Au); } /* indirect call */
    }

    PUSH32(esp, eax);
    PUSH32(esp, 0x0007E553u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == ebx) goto loc_0007E575; /* je: equal / zero */

    ecx = MEM32(esp + 0x24);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    esi = eax;
    PUSH32(esp, 0x0007E566u); RECOMP_ICALL_SAFE(0x000B6570u, _icall_esp); /* HelpRequested__7GUnitAIF8HGOBJECT */ /* manual call 0x000B6570 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0007E575; /* je: equal / zero */

    if (((MEM8(esp + 0x28) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_0007E575; /* jne: not equal / not zero */

    MEM8(esp + 0x28) = 1;

loc_0007E575: ;
    edi++;
    if ((int32_t)edi < (int32_t)ebp) goto loc_0007E4F1; /* jl: less (signed <) */

loc_0007E57E: ;
    SET_LO8(eax, MEM8(esp + 0x28));
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 16; { avpe_verify_exit(0x0007E440); return; } /* ret 12 */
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
/* 0x000271F0  IsChild__9GObjectAIFP7GObject
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000271F0(void)
{
    avpe_verify_enter(0x000271F0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    ecx = MEM32(ecx + 0xC);
    eax = MEM32(ecx);
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + 0xC)); { avpe_verify_exit(0x000271F0); return; } /* indirect tail jmp */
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
/* 0x0007E370  GetAttackHandles__9GObjectAIFP18CZArray<8HGOBJECT>fi7CVectorUi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007E370(void)
{
    avpe_verify_enter(0x0007E370);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    fp_push(MEMF(esp + 0x10)); /* fld float */
    esp = esp - 0x1C;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A88)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a88] */
    PUSH32(esp, esi);
    esi = ecx;
    PUSH32(esp, edi);
    edi = ZX16(MEM16(esi + 0x18));
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007E3C0; /* jp: parity */

    fp_push(MEMF(esp + 0x38)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A8C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a8c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007E3C0; /* jp: parity */

    fp_push(MEMF(esp + 0x3C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x206A90)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x206a90] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0007E3C0; /* jp: parity */

    ecx = MEM32(esi + 0x50);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0007E3B6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007E3B3u); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    goto loc_0007E3CC;

loc_0007E3C0: ;
    ecx = MEM32(esp + 0x34);
    edx = MEM32(esp + 0x38);
    eax = MEM32(esp + 0x3C);

loc_0007E3CC: ;
    MEM32(esp + 0x10) = eax;
    eax = MEM32(esp + 0x30);
    MEM32(esp + 8) = ecx;
    MEM32(esp + 0xC) = edx;
    if ((int32_t)eax <= (int32_t)0xFFFFFFFFu) goto loc_0007E3E3; /* jle: less or equal (signed <=) */

    edi = eax;

loc_0007E3E3: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x54); PUSH32(esp, 0x0007E3EAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007E3E7u); } /* indirect call */
    }

    esi = MEM32(esi + 0xC);
    ecx = 0; /* xor self */
    if (esi == 0) goto loc_0007E3F6; /* je: equal / zero */

    ecx = MEM32(esi + 0x18);

loc_0007E3F6: ;
    edx = MEM32(esp + 0x2C);
    MEM32(esp + 0x1C) = ecx;
    ecx = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x2C);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(esp + 0x44);
    PUSH32(esp, 0x2FAA0);
    MEM32(esp + 0x28) = eax;
    PUSH32(esp, edx);
    eax = esp + 0x14;
    PUSH32(esp, eax);
    MEM16(esp + 0x24) = LO16(edi);
    edi = MEM32(0x2CC2F8);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0007E42Fu); RECOMP_ICALL_SAFE(0x000DD2B0u, _icall_esp); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */ /* manual call 0x000DD2B0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    esp = esp + 0x1C;
    esp += 32; { avpe_verify_exit(0x0007E370); return; } /* ret 28 */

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
/* 0x0007E590  GetMenuData__9GObjectAIFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007E590(void)
{
    avpe_verify_enter(0x0007E590);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    ecx = MEM32(ecx + 0x50);
    if (ecx == 0) goto loc_0007E59C; /* je: equal / zero */

    eax = MEM32(ecx);
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + 0x6C)); { avpe_verify_exit(0x0007E590); return; } /* indirect tail jmp */

loc_0007E59C: ;
    eax = 0; /* xor self */
    esp += 4; { avpe_verify_exit(0x0007E590); return; } /* ret */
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
/* 0x0007E5C0  DoTargeting__9GObjectAIFP9GTargeter13ETargetingArcb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007E5C0(void)
{
    avpe_verify_enter(0x0007E5C0);

    PUSH32(esp, ecx);
    if (esi == 0) goto loc_0007E5D0; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x0007E5CCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007E5C9u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0007E5DC; /* jne: not equal / not zero */

loc_0007E5D0: ;
    MEM32(edi) = 0;
    eax = edi;
    POP32(esp, ecx);
    esp += 16; { avpe_verify_exit(0x0007E5C0); return; } /* ret 12 */

loc_0007E5DC: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x0007E5E3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007E5E0u); } /* indirect call */
    }

    ecx = MEM32(esp + 0x10);
    edx = MEM32(esp + 0xC);
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ecx = esp + 8;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x54); PUSH32(esp, 0x0007E5F9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007E5F6u); } /* indirect call */
    }

    edx = MEM32(esp);
    MEM32(edi) = edx;
    eax = edi;
    POP32(esp, ecx);
    esp += 16; { avpe_verify_exit(0x0007E5C0); return; } /* ret 12 */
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
/* 0x0007E6B0  HasClearShot__9GObjectAIF8HGOBJECTP8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007E6B0(void)
{
    avpe_verify_enter(0x0007E6B0);

    eax = MEM32(esp + 4);
    eax = eax >> 0x10;
    ecx = MEM32(eax * 4 + 0x289E40);
    if (ecx == 0) goto loc_0007E6D8; /* je: equal / zero */

    edx = MEM32(esi + 0x54);
    eax = MEM32(edx + 0x18);
    edx = MEM32(ecx);
    eax = ZX16(LO16(eax));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x25C); PUSH32(esp, 0x0007E6D4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007E6CEu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0007E6DD; /* jne: not equal / not zero */

loc_0007E6D8: ;
    SET_LO8(eax, 0); /* xor self */
    esp += 12; { avpe_verify_exit(0x0007E6B0); return; } /* ret 8 */

loc_0007E6DD: ;
    ecx = MEM32(esp + 8);
    edx = MEM32(esp + 4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = MEM32(esi + 0x54);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0007E6F1u); RECOMP_ICALL_SAFE(0x00030FE0u, _icall_esp); /* HasClearShot__10GAvPObjectF8HGOBJECTP7GWeaponP8HGOBJECT */ /* manual call 0x00030FE0 */
    }

    esp += 12; { avpe_verify_exit(0x0007E6B0); return; } /* ret 8 */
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

/* 0x000271E0  GObjectAI::GetFilterFlags(): the same code as its twins in notes/twins.md row S4 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000271E0(void)
{
    avpe_verify_enter(0x000271E0);
    uint32_t self = reg(ECX);
    ret(m32(self + 0x4C), 0);
    avpe_verify_exit(0x000271E0);
}

/* 0x0007E210  GObjectAI::GObjectAI() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0007E210(void)
{
    avpe_verify_enter(0x0007E210);
    uint32_t self = reg(ECX);
    double f7E210 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f7E210 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v7E22B = m32(self + 0x28);
    if (v7E22B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x236064;   /* GObjectAI vtable */
    m32(self + 0x60) = 0;
    m32(self + 0x64) = 0;
    m32(self + 0x68) = 0;
    m32(self + 0x6C) = 0;
    m32(self + 0x70) = 0;
    m32(self + 0x74) = 0;
    m32(self + 0x5C) = 0;
    if (!g_ClassTableBuild()) {
        m32(self + 0x4C) = 0x5E;
        m8(self + 0x80) = 1;
    }
    ret(self, 0);
    avpe_verify_exit(0x0007E210);
}

/* 0x0007E2D0  GObjectAI::Attach(GPosRot *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0007E2D0(void)
{
    avpe_verify_enter(0x0007E2D0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t r7E2EA = 0;
    uint32_t v7E2FC = 0;
    uint32_t r7E311 = 0;
    uint32_t v7E323 = 0;
    uint32_t r7E338 = 0;
    uint32_t v7E34A = 0;
    uint32_t r7E35F = 0;
    m32(self + 0x50) = a0;
    { GuestFrame pushed(8); r7E2EA = gcall(0x001474DA, 0, {a0, 0, 0x27E72C, 0x280A34, 0}, regs().set(ECX, self).set(ESI, self)); }
    uint32_t v7E2EF = m32(self + 0x40);
    m32(self + 0x54) = r7E2EA;
    if (v7E2EF) {
        v7E2FC = m32(self + 0xC);
        m32(v7E2EF + 0x34) = v7E2FC;
        { GuestFrame pushed(8); r7E311 = gcall(0x001474DA, 0, {v7E2FC, 0, 0x280A34, 0x2821F4, 0}, regs().set(ECX, self).set(ESI, self)); }
        m32(v7E2EF + 0x38) = r7E311;
    }
    uint32_t v7E31C = m32(self + 0x44);
    if (v7E31C) {
        v7E323 = m32(self + 0xC);
        m32(v7E31C + 0x34) = v7E323;
        { GuestFrame pushed(8); r7E338 = gcall(0x001474DA, 0, {v7E323, 0, 0x280A34, 0x2821F4, 0}, regs().set(ECX, self).set(ESI, self)); }
        m32(v7E31C + 0x38) = r7E338;
    }
    uint32_t v7E343 = m32(self + 0x48);
    if (v7E343) {
        v7E34A = m32(self + 0xC);
        m32(v7E343 + 0x34) = v7E34A;
        { GuestFrame pushed(8); r7E35F = gcall(0x001474DA, 0, {v7E34A, 0, 0x280A34, 0x2821F4, 0}, regs().set(ECX, self)); }
        m32(v7E343 + 0x38) = r7E35F;
    }
    if (!v7E2EF && !v7E31C && !v7E343) {
        result = r7E2EA;
    }
    if (v7E343) {
        result = r7E35F;
    }
    if (v7E31C && !v7E343) {
        result = r7E338;
    }
    if (v7E2EF && !v7E31C && !v7E343) {
        result = r7E311;
    }
    ret(result, 4);
    avpe_verify_exit(0x0007E2D0);
}

/* 0x0007E6B0  GObjectAI::HasClearShot(HGOBJECT, HGOBJECT *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_0007E6B0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0007E6B0);
    uint32_t in_esi = reg(ESI);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t result = 0;
    uint32_t r7E6CE = 0;
    uint32_t r7E6EC = 0;
    uint32_t v7E6B7 = m32(((uint32_t)((uint32_t)a0 >> 0x10) * 4) + 0x289E40);
    if (v7E6B7) {
        r7E6CE = gcall(m32(m32(v7E6B7) + 0x25C), 4, {(uint16_t)m32(m32(in_esi + 0x54) + 0x18)}, regs().set(ECX, v7E6B7));
        if ((uint8_t)r7E6CE != 0) {
            r7E6EC = gcall_at(0x0007E6F1, 0x00030FE0, 12, {a0, 0, a1}, regs().set(ECX, m32(in_esi + 0x54)));   /* GAvPObject::HasClearShot(HGOBJECT, GWeapon *, HGOBJECT *) */
        }
    } else {
        result = ((uint32_t)((uint32_t)a0 >> 0x10) & 0xFFFFFF00);
    }
    if (v7E6B7 && (uint8_t)r7E6CE == 0) {
        result = ((uint32_t)r7E6CE & 0xFFFFFF00);
    }
    if (v7E6B7 && (uint8_t)r7E6CE != 0) {
        result = r7E6EC;
    }
    ret(result, 8);
    avpe_verify_exit(0x0007E6B0);
}

/* 0x0007E700  GObjectAI::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0007E700[] = {
    {AVPE_STR(0x00236124, "pStateMachine"), 4, 1, 0x78, AVPE_STR(0x00236114, "CStateTable *")},
    {AVPE_STR(0x00236108, "pTargeter"), 4, 1, 0x40, AVPE_STR(0x002360FC, "GTargeter *")},
    {AVPE_STR(0x002360E8, "pSpecialTargeter"), 4, 1, 0x44, AVPE_STR(0x002360FC, "GTargeter *")},
    {AVPE_STR(0x002360D4, "pUpgradeTargeter"), 4, 1, 0x48, AVPE_STR(0x002360FC, "GTargeter *")},
};
void sub_0007E700(void)
{
    avpe_verify_enter(0x0007E700);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0007E70E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0007E700);
    ret(n, 4);
    avpe_verify_exit(0x0007E700);
}

/* 0x0007E890  GObjectAI::OnReceiveMessage(CMessage *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0007E890(void)
{
    avpe_verify_enter(0x0007E890);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t result = 0;
    uint32_t r7E8B5 = 0;
    uint32_t r7E8C7 = 0;
    uint32_t v7E891 = m32(self + 0xC);
    uint32_t v7E894 = m32(v7E891 + 0x18);
    m32(a0 + 0x4) = v7E894;
    uint32_t v7E8A5 = m32(((uint32_t)((uint32_t)v7E894 >> 0x10) * 4) + 0x289E40);
    { GuestFrame pushed(12); r7E8B5 = gcall(m32(m32(v7E8A5) + 0x38), 4, {a0}, regs().set(ECX, v7E8A5)); }
    if ((uint8_t)r7E8B5 != 0) {
        { GuestFrame pushed(12); r7E8C7 = gcall(m32(m32(v7E8A5) + 0x3C), 4, {a0}, regs().set(ECX, v7E8A5)); }
    } else {
        result = r7E8B5;
    }
    if ((uint8_t)r7E8B5 != 0) {
        result = r7E8C7;
    }
    ret(result, 4);
    avpe_verify_exit(0x0007E890);
}

/* 0x0007E8D0  GObjectAI::LoadEx(CLoadSaveBuffer &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0007E8D0(void)
{
    avpe_verify_enter(0x0007E8D0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r7E8D9 = gcall_at(0x0007E8DE, 0x00079190, 8, {self + 0x58, a0}, regs().set(EAX, a0).set(ECX, self + 0x58));   /* eax and ecx as the call leaves them: the callee can return eax untouched */
    ret(r7E8D9, 4);
    avpe_verify_exit(0x0007E8D0);
}

/* 0x0007E8F0  GObjectAI::SaveEx(CLoadSaveBuffer &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0007E8F0(void)
{
    avpe_verify_enter(0x0007E8F0);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t r7E8F9 = 0;
    { GuestFrame pushed(4); r7E8F9 = gcall_at(0x0007E8FE, 0x00079280, 4, {a0}, regs().set(EAX, a0).set(ECX, self).set(EBX, self + 0x58)); }
    ret(r7E8F9, 4);
    avpe_verify_exit(0x0007E8F0);
}

/* 0x000B3DF0  GObjectAI::Create (generated: tools/classgen.py) */
void sub_000B3DF0(void)
{
    avpe_verify_enter(0x000B3DF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x84, classgen::CallConstructor{0x0007E210, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000B3DF0, r);
    ret(r, 12);
    avpe_verify_exit(0x000B3DF0);
}

/* 0x000B3E40  GObjectAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000B3E40(void)
{
    avpe_verify_enter(0x000B3E40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x000B3E40);
}

/* 0x0016ABA0  static initialiser: GObjectAI class id = GObject::AddClassId("GObjectAI", Create, 0x8000, ...) */
void sub_0016ABA0(void)
{
    avpe_verify_enter(0x0016ABA0);
    m32(0x00305528) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00224400, "GObjectAI"), 0x000B3DF0, 0x8000, 0x00288E60});
    ret_void(0);
    avpe_verify_exit(0x0016ABA0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
