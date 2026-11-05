/* AVPE-INDEX BEGIN
 * Location.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 13, nearest 5, class 4, filled-xbox 3, sinit-class 3
 * 28 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0006A100  GLocation::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x0006A150  sub_0006A150                                             [verified] [pops 0]
 *   0x0006A160  GLocation::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x0006A190  sub_0006A190                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0006A230  GLocation::~GLocation()                                  [lifted]  [in: ecx; pops 4]
 *   0x0006A270  GLocation::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4]
 *   0x0006A400  sub_0006A400                                             [verified] [in: ecx; pops 0]
 *   0x0006A410  sub_0006A410                                             [lifted]  [in: esi; pops 0]
 *   0x0006A520  sub_0006A520                                             [lifted]  [in: eax; pops 4]
 *   0x0006A8C0  sub_0006A8C0                                             [lifted]  [in: eax; pops 0]
 *   0x0006A8E0  sub_0006A8E0                                             [lifted]  [pops 4]
 *   0x000A0710  GLocationTrigger::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x000A0760  sub_000A0760                                             [verified] [pops 0]
 *   0x000A0770  GLocationTrigger::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x000A07B0  GLocationTrigger::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4]
 *   0x000A0BE0  GLocationTrigger::Process()                              [lifted]  [in: ecx; pops 0]
 *   0x000A0CB0  GLocationTrigger::Init()                                 [lifted]  [in: ecx; pops 0]
 *   0x000A0CF0  GLocationTrigger::FindTargetWithinRange()                [lifted]  [in: edi; pops 0; returns eax]
 *   0x000A0DD0  GLocationTrigger::FindClassWithinRange()                 [lifted]  [pops 4; returns eax]
 *   0x000A0F30  GLocationTrigger::FindPlayerWithinRange()                [lifted]  [pops 4; returns eax]
 *   0x000AEFB0  GCameraLookingAtLocationTrigger::Create(GObject *, HGOBJ [verified] [in: ecx,edx; pops 12]
 *   0x000AF000  GCameraLookingAtLocationTrigger::IsDerivedFromClassId(un [verified] [pops 4]
 *   0x000AF040  GCameraLookingAtLocationTrigger::Init()                  [lifted]  [in: ecx; pops 0]
 *   0x000AF070  GCameraLookingAtLocationTrigger::SpecifyEditable(Editabl [verified] [in: eax; pops 4]
 *   0x000AF200  GCameraLookingAtLocationTrigger::Process()               [lifted]  [in: ecx; pops 0]
 *   0x00163F60  sub_00163F60                                             [verified] [pops 0]
 *   0x00168A60  sub_00168A60                                             [verified] [pops 0]
 *   0x0016A6E0  sub_0016A6E0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0006A8E0  (ret 4) resets the mission state: the objective tracker
 * (0x2F697C, 0x7EA30), the flags (0x2F6AD8, 0x2F6ACC, 0x2F6AE1), the
 * pause toggle (0x2F674C +0x208) and the 0x5E-word record at the
 * argument. */
void sub_0006A8E0(void)
{
    avpe_verify_enter(0x0006A8E0);
    const uint32_t rec = arg(0);
    {
        GuestPush s{g_edi};
        const uint32_t t = m32(0x002F697C);
        if (t)
            gcall_at(0x0006A8F0, 0x0007EA30, 0, {}, regs().set(EDI, t));
        const uint32_t g = m32(0x002F674C);
        m32(0x002F6AD8) = 0;
        m8(0x002F6ACC) = 0;
        m8(0x002F6AE1) = 0;
        if (g && m32(g + 0x208)) {
            g_edx = m32(g + 0x208);
            m32(g + 0x208) = g_edx == 0 ? 1 : 0;
        }
        for (int k = 0; k < 0x5E; k++)
            m32(rec + 4 * k) = 0;
    }
    g_ecx = 0;
    ret(0, 4);
    avpe_verify_exit(0x0006A8E0);
}
} // extern "C"

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* 0x000A0BE0  GLocationTrigger::Process (ecx: this; al 0). GTrigger::Process,
 * then while active (+0x15C) and armed (+0x1B0): an owner of type 1 (+0x264)
 * with a handle (+0x24C) that resolves to a GObject moves the trigger to its
 * position (slot 19); the result (+0x170) is the target search of
 * TargetType (+0x268): 1 within range, 2 class within range, 3 player within
 * range. The handle is kept in the slot of the pushed ecx, so the ecx the
 * caller gets back is the handle on that path. */
void sub_000A0BE0(void)
{
    avpe_verify_enter(0x000A0BE0);
    const uint32_t self = reg(ECX), oEdi = g_edi;
    uint32_t eax, ecxOut;
    {
        GuestPush s{g_ecx, g_edi};
        const uint32_t S = g_esp + 8;
        g_edi = self;
        eax = gcall_at(0x000A0BE9, 0x000A0310, 0, {}, regs().set(ECX, self));
        eax = (eax & ~0xFFu) | m8(self + 0x15C);
        if ((uint8_t)eax) {
            eax = (eax & ~0xFFu) | m8(self + 0x1B0);
            if ((uint8_t)eax) {
                if (m32(self + 0x264) == 1 && m32(self + 0x24C)) {
                    const uint32_t h = m32(self + 0x24C);
                    m32(S - 4) = h;
                    const uint32_t o = m32(0x00289E40 + 4 * (h >> 16));
                    eax = gcall_at(0x000A0C3A, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x0027E72C, 0});
                    if (eax) {
                        const uint32_t v = vcall(eax, 0x4C / 4, 0, {}, regs().set(EDX, m32(eax)));
                        const uint32_t d = self + 0x40;
                        m32(d) = m32(v);
                        m32(d + 4) = m32(v + 4);
                        eax = m32(v + 8);
                        m32(d + 8) = eax;
                        g_ecx = d; g_edx = m32(v + 4);
                    }
                }
                eax = m32(self + 0x268);
                if (eax == 1)
                    eax = gcall_at(0x000A0C6B, 0x000A0CF0, 0, {}, regs().set(EDI, self)), m8(self + 0x170) = (uint8_t)eax;
                else if (eax == 2)
                    eax = gcall_at(0x000A0C81, 0x000A0DD0, 4, {self}), m8(self + 0x170) = (uint8_t)eax;
                else if (eax == 3)
                    eax = gcall_at(0x000A0C97, 0x000A0F30, 4, {self}), m8(self + 0x170) = (uint8_t)eax;
            }
        }
        ecxOut = m32(S - 4);
    }
    g_ecx = ecxOut; g_edi = oEdi;
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x000A0BE0);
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
/* 0x000A0F30  FindPlayerWithinRange__16GLocationTriggerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A0F30(void)
{
    avpe_verify_enter(0x000A0F30);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(0x2F6930);
    esp = esp - 0x10;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x1C);
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if (eax != ebx) goto loc_000A0F61; /* jne: not equal / not zero */

    edi = MEM32(0x3058F0);
    esi = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A0F53u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == ebx) goto loc_000A0F61; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000A0F61u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A0F5Eu); } /* indirect call */
    }

loc_000A0F61: ;
    edi = MEM32(0x2CC2F8);
    eax = esp + 0x10;
    PUSH32(esp, eax);
    PUSH32(esp, 0xDC6E0);
    MEM32(0x3058E4) = ebx;
    ecx = MEM32(ebp + 0x258);
    PUSH32(esp, ecx);
    edx = ebp + 0x40;
    PUSH32(esp, edx);
    PUSH32(esp, 0x3058E0);
    MEM16(esp + 0x24) = LO16(ebx);
    MEM32(esp + 0x28) = 4;
    MEM32(esp + 0x2C) = ebx;
    MEM32(esp + 0x30) = ebx;
    PUSH32(esp, 0x000A0FA1u); RECOMP_ABI_CALL(0x000DD2B0u, lfn(0x000DD2B0u)); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */

    edx = MEM32(0x3058E4);
    esi = 0; /* xor self */
    if ((int32_t)edx <= (int32_t)ebx) goto loc_000A106D; /* jle: less or equal (signed <=) */

loc_000A0FB1: ;
    eax = edx + -1;
    if ((int32_t)esi > (int32_t)eax) goto loc_000A0FC7; /* jg: greater (signed >) */

    if ((int32_t)esi < (int32_t)ebx) goto loc_000A0FC7; /* jl: less (signed <) */

    ecx = MEM32(0x3058E0);
    eax = ecx + esi * 4;
    goto loc_000A0FCC;

loc_000A0FC7: ;
    eax = 0x3058EC;

loc_000A0FCC: ;
    eax = MEM32(eax);
    ecx = eax;
    ecx = ecx >> 0x10;
    MEM32(esp + 0x24) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    ecx = MEM32(ebp + 0x24C);
    if (ecx == ebx) goto loc_000A0FED; /* je: equal / zero */

    if (ecx == MEM32(eax + 0x18)) goto loc_000A1064; /* je: equal / zero */

loc_000A0FED: ;
    ecx = MEM32(ebp + 0x254);
    if (ecx != ebx) goto loc_000A1001; /* jne: not equal / not zero */

    if (((MEM16(eax + 0x18) & 0xFFFFu)) == (((uint32_t)(LO16(ebx)) & 0xFFFFu))) goto loc_000A1064; /* je: equal / zero */

    if (ecx == ebx) goto loc_000A1009; /* je: equal / zero */

loc_000A1001: ;
    edi = ZX16(MEM16(eax + 0x18));
    if (ecx != edi) goto loc_000A1064; /* jne: not equal / not zero */

loc_000A1009: ;
    if (((MEM16(eax + 0x18) & 0xFFFFu)) == (((uint32_t)(LO16(ebx)) & 0xFFFFu))) goto loc_000A1064; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A1021u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == ebx) goto loc_000A105E; /* je: equal / zero */

    if (((MEM8(eax + 0x26D) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A105E; /* jne: not equal / not zero */

    if (((MEM8(eax + 0x26A) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A105E; /* jne: not equal / not zero */

    if (MEM32(ebp + 0x25C) == ebx) goto loc_000A1079; /* je: equal / zero */

    ecx = MEM32(ebp + 0x260);
    if (ecx == ebx) goto loc_000A1056; /* je: equal / zero */

    if (((MEM8(eax + 0x270) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A105E; /* je: equal / zero */

    if (ecx != ebx) goto loc_000A1079; /* jne: not equal / not zero */

loc_000A1056: ;
    if (((MEM8(eax + 0x270) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A1079; /* je: equal / zero */

loc_000A105E: ;
    edx = MEM32(0x3058E4);

loc_000A1064: ;
    esi++;
    if ((int32_t)esi < (int32_t)edx) goto loc_000A0FB1; /* jl: less (signed <) */

loc_000A106D: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x000A0F30); return; } /* ret 4 */

loc_000A1079: ;
    eax = MEM32(eax + 0x18);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ebp + 0x110) = eax;
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x000A0F30); return; } /* ret 4 */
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
/* 0x0006A190  sub_0006A190
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006A190(void)
{
    avpe_verify_enter(0x0006A190);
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
    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006A19Au); RECOMP_ICALL_SAFE(0x000D7C60u, _icall_esp); /* manual call 0x000D7C60 */
    }

    eax = MEM32(0x26B410);
    MEM32(esi) = 0x23EEE4;
    if (eax != 0) goto loc_0006A223; /* jne: not equal / not zero */

    edi = esi + 0x40;
    esp = esp - 0xC;
    eax = edi;
    edx = MEM32(eax);
    ecx = esp;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(ecx + 4) = edx;
    MEM32(ecx + 8) = eax;
    ecx = MEM32(0x2F6880);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0006A1CFu); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    MEMF(esi + 0x48) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x70)); /* fadd dword ptr [esi + 0x70] */
    eax = MEM32(0x2F6990);
    MEMF(esi + 0x70) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_0006A1F0; /* je: equal / zero */

    ecx = MEM32(esi + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = eax + 0x10C4;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0006A1F0u); RECOMP_ICALL_SAFE(0x00026F40u, _icall_esp); /* manual call 0x00026F40 */
    }

loc_0006A1F0: ;
    eax = MEM32(esi + 0x64);
    if (eax == 0) goto loc_0006A223; /* je: equal / zero */

    ecx = MEM32(edi);
    edx = MEM32(edi + 4);
    eax = MEM32(0x2F6AF4);
    edi = MEM32(edi + 8);
    ebx = eax + 0x10C;
    MEM32(ebx) = ecx;
    MEM32(ebx + 4) = edx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    MEM32(eax + 0x148) = 0;
    MEM32(ebx + 8) = edi;
    PUSH32(esp, 0x0006A223u); RECOMP_ICALL_SAFE(0x0002A1B0u, _icall_esp); /* ProcessMovePhysics__10GAvPCameraFb */ /* manual call 0x0002A1B0 */
    }

loc_0006A223: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x0006A190); return; } /* ret */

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
/* 0x000A0CF0  FindTargetWithinRange__16GLocationTriggerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A0CF0(void)
{
    avpe_verify_enter(0x000A0CF0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x10;
    eax = MEM32(edi + 0x250);
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x10) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A0D1Eu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == 0) goto loc_000A0DC0; /* je: equal / zero */

    SET_LO8(eax, MEM8(esi + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A0DC0; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esi + 0x26A));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A0DC0; /* jne: not equal / not zero */

    eax = MEM32(edi + 0x25C);
    if (eax == 0) goto loc_000A0D6F; /* je: equal / zero */

    eax = MEM32(edi + 0x260);
    if (eax == 0) goto loc_000A0D65; /* je: equal / zero */

    SET_LO8(ecx, MEM8(esi + 0x270));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A0DC0; /* je: equal / zero */

    if (eax != 0) goto loc_000A0D6F; /* jne: not equal / not zero */

loc_000A0D65: ;
    SET_LO8(eax, MEM8(esi + 0x270));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A0DC0; /* jne: not equal / not zero */

loc_000A0D6F: ;
    edx = MEM32(esi);
    PUSH32(esp, ebx);
    ecx = esi;
    ebx = edi + 0x40;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000A0D7Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A0D77u); } /* indirect call */
    }

    edx = eax;
    ecx = ebx;
    eax = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A0D87u); RECOMP_ICALL_SAFE(0x00027420u, _icall_esp); /* manual call 0x00027420 */
    }

    fp_push(MEMF(eax + 4)); /* fld float */
    fp_push(MEMF(eax)); /* fld float */
    POP32(esp, ebx);
    fp_push(MEMF(edi + 0x258)); /* fld float */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000A0DC0; /* jne: not equal / not zero */

    esi = MEM32(esi + 0x18);
    MEM32(edi + 0x110) = esi;
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000A0CF0); return; } /* ret */

loc_000A0DC0: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000A0CF0); return; } /* ret */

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
/* 0x000AF200  Process__31GCameraLookingAtLocationTriggerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000AF200(void)
{
    avpe_verify_enter(0x000AF200);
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

    esp = esp - 0x10;
    PUSH32(esp, esi);
    esi = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000AF20Bu); RECOMP_ICALL_SAFE(0x000A0310u, _icall_esp); /* Process__8GTriggerFv */ /* manual call 0x000A0310 */
    }

    SET_LO8(eax, MEM8(esi + 0x15C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000AF308; /* je: equal / zero */

    SET_LO8(eax, MEM8(esi + 0x1B0));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000AF308; /* je: equal / zero */

    eax = MEM32(esi + 0x25C);
    PUSH32(esp, 0);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x10) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000AF251u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_000AF269; /* je: equal / zero */

    edx = MEM32(eax);
    PUSH32(esp, edi);
    edi = MEM32(esi);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000AF262u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF25Fu); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edi + 0x58); PUSH32(esp, 0x000AF268u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000AF265u); } /* indirect call */
    }

    POP32(esp, edi);

loc_000AF269: ;
    eax = MEM32(esi + 0x250);
    if (eax == 0) goto loc_000AF293; /* je: equal / zero */

    eax = MEM32(0x2F6AF4);
    eax = eax + 0x22C;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 8) = ecx;
    MEM32(esp + 0xC) = edx;
    MEM32(esp + 0x10) = eax;
    goto loc_000AF2B3;

loc_000AF293: ;
    ecx = MEM32(0x2F6AF4);
    ecx = ecx + 0x10C;
    edx = MEM32(ecx);
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 8) = edx;
    MEM32(esp + 0xC) = eax;
    MEM32(esp + 0x10) = ecx;

loc_000AF2B3: ;
    fp_push(MEMF(esp + 8)); /* fld float */
    eax = MEM32(esi + 0x254);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x40)); /* fsub dword ptr [esi + 0x40] */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x44)); /* fsub dword ptr [esi + 0x44] */
    fp_push(MEMF(esi + 0x24C)); /* fld float */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (CMP_EQ(_fa, _fb)) goto loc_000AF2FC; /* je: equal / zero */

    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000AF301; /* jp: parity */

loc_000AF2EE: ;
    MEM8(esi + 0x170) = 1;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000AF200); return; } /* ret */

loc_000AF2FC: ;
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000AF2EE; /* je: equal / zero */

loc_000AF301: ;
    MEM8(esi + 0x170) = 0;

loc_000AF308: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x000AF200); return; } /* ret */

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
/* 0x000A0DD0  FindClassWithinRange__16GLocationTriggerFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A0DD0(void)
{
    avpe_verify_enter(0x000A0DD0);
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

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    eax = MEM32(ebp + 0x254);
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(0x289E00) = ebx;
    MEM32(0x289E04) = ebx;
    if (eax == ebx) goto loc_000A0E16; /* je: equal / zero */

    ecx = MEM32(0x27CF60);
    edx = eax;
    edx = ~edx;
    MEM32(0x289E08) = ecx;
    if (edx == 0) goto loc_000A0E20; /* je: equal / zero */

    MEM32(0x289E00) = 1;
    MEM16(0x289DF8) = LO16(eax);
    goto loc_000A0E20;

loc_000A0E16: ;
    eax = MEM32(0x27CF60);
    MEM32(0x289E08) = eax;

loc_000A0E20: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A0E25u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    edi = eax;
    if (edi == ebx) goto loc_000A0F0E; /* je: equal / zero */

loc_000A0E30: ;
    eax = MEM32(edi + 0x18);
    if (eax == MEM32(ebp + 0x24C)) goto loc_000A0EFF; /* je: equal / zero */

    eax = MEM32(ebp + 0x26C);
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x000A0E4Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A0E4Au); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A0EFF; /* je: equal / zero */

    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000A0E67u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == ebx) goto loc_000A0EAF; /* je: equal / zero */

    if (MEM32(ebp + 0x25C) == ebx) goto loc_000A0E96; /* je: equal / zero */

    eax = MEM32(ebp + 0x260);
    if (eax == ebx) goto loc_000A0E8E; /* je: equal / zero */

    if (((MEM8(esi + 0x270) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A0EFF; /* je: equal / zero */

    if (eax != ebx) goto loc_000A0E96; /* jne: not equal / not zero */

loc_000A0E8E: ;
    if (((MEM8(esi + 0x270) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A0EFF; /* jne: not equal / not zero */

loc_000A0E96: ;
    if (((MEM8(esi + 0x26D) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A0EFF; /* jne: not equal / not zero */

    if (((MEM8(esi + 0x26A) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A0EFF; /* jne: not equal / not zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000A0EADu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A0EAAu); } /* indirect call */
    }

    goto loc_000A0ED1;

loc_000A0EAF: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x27E72C);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    PUSH32(esp, 0x000A0EC1u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == ebx) goto loc_000A0EFF; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000A0ED1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A0ECEu); } /* indirect call */
    }

loc_000A0ED1: ;
    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x40)); /* fsub dword ptr [ebp + 0x40] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x44)); /* fsub dword ptr [ebp + 0x44] */
    fp_push(MEMF(ebp + 0x258)); /* fld float */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000A0F17; /* je: equal / zero */

loc_000A0EFF: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A0F04u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    edi = eax;
    if (edi != ebx) goto loc_000A0E30; /* jne: not equal / not zero */

loc_000A0F0E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000A0DD0); return; } /* ret 4 */

loc_000A0F17: ;
    esi = MEM32(esi + 0x18);
    POP32(esp, edi);
    MEM32(ebp + 0x110) = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000A0DD0); return; } /* ret 4 */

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
/* 0x0006A8C0  sub_0006A8C0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006A8C0(void)
{
    avpe_verify_enter(0x0006A8C0);

    ecx = MEM32(0x28887C);
    ecx++;
    PUSH32(esp, 0);
    MEM32(0x28887C) = ecx;
    MEM8(0x2F6AE8) = 1;
    PUSH32(esp, 0x0006A8DBu); RECOMP_ABI_CALL(0x0006A520u, lfn(0x0006A520u)); /* call 0x0006A520 */

    eax = 0; /* xor self */
    esp += 4; { avpe_verify_exit(0x0006A8C0); return; } /* ret */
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
/* 0x0006A410  sub_0006A410
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006A410(void)
{
    avpe_verify_enter(0x0006A410);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = esi;
    edx = eax + 1;

loc_0006A415: ;
    SET_LO8(ecx, MEM8(eax));
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006A415; /* jne: not equal / not zero */

    PUSH32(esp, edi);
    eax = eax - edx;
    PUSH32(esp, 0x10);
    eax = eax + 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0006A42Fu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax == 0) goto loc_0006A437; /* je: equal / zero */

    edi = eax;
    goto loc_0006A446;

loc_0006A437: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0006A441u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    edi = 0; /* xor self */

loc_0006A446: ;
    edx = edi;
    eax = esi;
    edx = edx - esi;

loc_0006A450: ;
    SET_LO8(ecx, MEM8(eax));
    MEM8(edx + eax) = LO8(ecx);
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006A450; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0x0006A460u); RECOMP_ICALL_SAFE(0x0014ED85u, _icall_esp); /* manual call 0x0014ED85 */
    }

    PUSH32(esp, 0x23EECC);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0006A46Bu); RECOMP_ABI_CALL(0x00147BC9u, lfn(0x00147BC9u)); /* call 0x00147BC9 */

    esp = esp + 0xC;
    if (eax == 0) goto loc_0006A4D1; /* je: equal / zero */

loc_0006A472: ;
    SET_LO8(ecx, MEM8(eax));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0x2F & 0xFFu))) goto loc_0006A47E; /* je: equal / zero */

    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0x2D & 0xFFu))) goto loc_0006A4BE; /* jne: not equal / not zero */

loc_0006A47E: ;
    ecx = (uint32_t)(int32_t)SMEM8(eax + 1);
    eax++;
    ecx = ecx + 0xFFFFFFB9u;
    if (ecx > 0x10) goto loc_0006A4BE; /* ja: above (unsigned >) */

    ecx = ZX8(MEM8(ecx + 0x6A508));
    { uint32_t _jt = MEM32(ecx * 4 + 0x6A4F4); /* switch: 5 entries, 4 targets */
    if (_jt == 0x0006A499u) goto loc_0006A499;
    if (_jt == 0x0006A4A2u) goto loc_0006A4A2;
    if (_jt == 0x0006A4ABu) goto loc_0006A4AB;
    if (_jt == 0x0006A4BEu) goto loc_0006A4BE;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); { avpe_verify_exit(0x0006A410); return; } }

loc_0006A499: ;
    MEM8(0x2F6934) = 1;
    goto loc_0006A4BE;

loc_0006A4A2: ;
    MEM8(0x2F6935) = 1;
    goto loc_0006A4BE;

loc_0006A4AB: ;
    edx = MEM32(0x2F67F0);
    eax++;
    MEM8(edx + 0x220) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006A4BEu); RECOMP_ICALL_SAFE(0x000F0BA0u, _icall_esp); /* manual call 0x000F0BA0 */
    }

loc_0006A4BE: ;
    PUSH32(esp, 0x23EECC);
    PUSH32(esp, 0);
    PUSH32(esp, 0x0006A4CAu); RECOMP_ABI_CALL(0x00147BC9u, lfn(0x00147BC9u)); /* call 0x00147BC9 */

    esp = esp + 8;
    if (eax != 0) goto loc_0006A472; /* jne: not equal / not zero */

loc_0006A4D1: ;
    MEM8(0x2F6AE8) = 1;
    if (edi == 0) goto loc_0006A4EF; /* je: equal / zero */

    eax = MEM32(edi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_0006A4EF; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0006A4EF: ;
    POP32(esp, edi);
    esp += 4; { avpe_verify_exit(0x0006A410); return; } /* ret */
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
/* 0x0006A520  sub_0006A520
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0006A520(void)
{
    avpe_verify_enter(0x0006A520);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0x24;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(0x2F676C);
    PUSH32(esp, edi);
    if (esi == 0) goto loc_0006A55A; /* je: equal / zero */

    edx = 0x235924; /* "AvP:Extinction" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006A540u); RECOMP_ICALL_SAFE(0x000DA400u, _icall_esp); /* manual call 0x000DA400 */
    }

    ecx = MEM32(0x2F695C);
    MEM32(esi + 0x18) = ecx;
    MEM32(esi + 0x1C) = 0x20;
    MEM32(esi + 0x20) = eax;
    MEM32(esi + 0x24) = 4;

loc_0006A55A: ;
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x224);
    PUSH32(esp, 0x2CC2E4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A56Bu); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_0006A57E; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A579u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    goto loc_0006A58C;

loc_0006A57E: ;
    edx = MEM32(ebp + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, 0xFFFFFFFFu);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A58Cu); RECOMP_ICALL_SAFE(0x000F0860u, _icall_esp); /* manual call 0x000F0860 */
    }

loc_0006A58C: ;
    eax = MEM32(0x2F67F0);
    ecx = MEM32(0x26B700);
    esi = eax;
    esi = esi - ecx;
    goto loc_0006A5A0;

loc_0006A5A0: ;
    SET_LO8(edx, MEM8(ecx));
    MEM8(esi + ecx) = LO8(edx);
    ecx++;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0006A5A0; /* jne: not equal / not zero */

    ebx = MEM32(eax + 0x210);
    esi = MEM32(0x26B704);
    ebx = ebx | 1;
    MEM32(eax + 0x210) = ebx;
    MEM8(eax + 0x108) = LO8(edx);
    MEM8(eax + 0x220) = 1;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A5D1u); RECOMP_ABI_CALL(0x0006A410u, lfn(0x0006A410u)); /* call 0x0006A410 */

    esi = MEM32(0x2FFDEC);
    ecx = 8;
    MEM32(esp + 0x20) = 0;
    MEM32(esp + 0x24) = 0;
    MEM32(esp + 0x28) = 0;
    MEM32(esp + 0x2C) = 0;
    MEM32(esp + 0x10) = 0;
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x18) = 0x3F800000;
    MEM32(esp + 0x1C) = 0x3F800000;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006A621u); RECOMP_ICALL_SAFE(0x00127050u, _icall_esp); /* manual call 0x00127050 */
    }

    ebx = MEM32(esp + 0x10);
    ecx = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x18);
    edi = MEM32(0x2FFDEC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    esp = esp - 0x10;
    eax = esp;
    MEM32(eax) = ebx;
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esp + 0x30);
    MEM32(eax + 8) = edx;
    PUSH32(esp, 0x1C);
    MEM32(eax + 0xC) = ecx;
    PUSH32(esp, edi);
    esi = esp + 0x3C;
    eax = 0; /* xor self */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A65Au); RECOMP_ICALL_SAFE(0x001271B0u, _icall_esp); /* manual call 0x001271B0 */
    }

    eax = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    esp = esp - 0x10;
    edx = esp;
    MEM32(edx) = ebx;
    MEM32(edx + 4) = eax;
    eax = MEM32(esp + 0x30);
    MEM32(edx + 8) = ecx;
    PUSH32(esp, 0);
    MEM32(edx + 0xC) = eax;
    PUSH32(esp, edi);
    esi = esp + 0x3C;
    eax = 1;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A68Cu); RECOMP_ICALL_SAFE(0x001271B0u, _icall_esp); /* manual call 0x001271B0 */
    }

    edx = MEM32(esp + 0x14);
    eax = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    esp = esp - 0x10;
    ecx = esp;
    MEM32(ecx) = ebx;
    MEM32(ecx + 4) = edx;
    edx = MEM32(esp + 0x30);
    MEM32(ecx + 8) = eax;
    PUSH32(esp, 0);
    PUSH32(esp, edi);
    esi = esp + 0x3C;
    eax = 2;
    MEM32(ecx + 0xC) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A6BEu); RECOMP_ICALL_SAFE(0x001271B0u, _icall_esp); /* manual call 0x001271B0 */
    }

    ecx = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    esp = esp - 0x10;
    eax = esp;
    MEM32(eax) = ebx;
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esp + 0x30);
    MEM32(eax + 8) = edx;
    PUSH32(esp, 0);
    MEM32(eax + 0xC) = ecx;
    PUSH32(esp, edi);
    esi = esp + 0x3C;
    eax = 3;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A6F0u); RECOMP_ICALL_SAFE(0x001271B0u, _icall_esp); /* manual call 0x001271B0 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    eax = MEM32(esp + 0x18);
    ecx = MEM32(esp + 0x1C);
    esp = esp - 0x10;
    edx = esp;
    MEM32(edx) = ebx;
    MEM32(edx + 4) = eax;
    eax = MEM32(esp + 0x30);
    MEM32(edx + 8) = ecx;
    PUSH32(esp, 8);
    MEM32(edx + 0xC) = eax;
    PUSH32(esp, edi);
    esi = esp + 0x3C;
    eax = 4;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A722u); RECOMP_ICALL_SAFE(0x001271B0u, _icall_esp); /* manual call 0x001271B0 */
    }

    edx = MEM32(esp + 0x14);
    eax = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    esp = esp - 0x10;
    ecx = esp;
    MEM32(ecx) = ebx;
    MEM32(ecx + 4) = edx;
    edx = MEM32(esp + 0x30);
    MEM32(ecx + 8) = eax;
    PUSH32(esp, 8);
    PUSH32(esp, edi);
    esi = esp + 0x3C;
    eax = 5;
    MEM32(ecx + 0xC) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A754u); RECOMP_ICALL_SAFE(0x001271B0u, _icall_esp); /* manual call 0x001271B0 */
    }

    ecx = MEM32(esp + 0x14);
    edx = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    esp = esp - 0x10;
    eax = esp;
    MEM32(eax) = ebx;
    MEM32(eax + 4) = ecx;
    ecx = MEM32(esp + 0x30);
    MEM32(eax + 8) = edx;
    PUSH32(esp, 0);
    MEM32(eax + 0xC) = ecx;
    PUSH32(esp, edi);
    esi = esp + 0x3C;
    eax = 6;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A786u); RECOMP_ICALL_SAFE(0x001271B0u, _icall_esp); /* manual call 0x001271B0 */
    }

    eax = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3F800000);
    esp = esp - 0x10;
    edx = esp;
    MEM32(edx) = ebx;
    MEM32(edx + 4) = eax;
    eax = MEM32(esp + 0x30);
    MEM32(edx + 8) = ecx;
    PUSH32(esp, 0x10);
    MEM32(edx + 0xC) = eax;
    PUSH32(esp, edi);
    esi = esp + 0x3C;
    eax = 7;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A7B8u); RECOMP_ICALL_SAFE(0x001271B0u, _icall_esp); /* manual call 0x001271B0 */
    }

    _fa = (uint32_t)(MEM32(edi + 0x7C)); _fb = (uint32_t)(6);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(edi + 0x7C), 6 (32-bit) */
    MEM32(esp + 0x2C) = 0x3F000000;
    if (CMP_LE(_fas, _fbs)) goto loc_0006A7F9; /* jle: less or equal (signed <=) */

    edi = MEM32(edi + 0x80);
    edi = edi + 0x240;
    if ((((uint32_t)(edi)) == 0)) goto loc_0006A7F9; /* je: equal / zero */

    ecx = MEM32(esp + 0x20);
    edx = MEM32(esp + 0x24);
    eax = MEM32(esp + 0x28);
    esi = 0; /* xor self */
    MEM32(edi + 0x30) = esi;
    edi = edi + 0x20;
    MEM32(edi) = ecx;
    ecx = MEM32(esp + 0x2C);
    MEM32(edi + 4) = edx;
    MEM32(edi + 8) = eax;
    MEM32(edi + 0xC) = ecx;
    goto loc_0006A7FB;

loc_0006A7F9: ;
    esi = 0; /* xor self */

loc_0006A7FB: ;
    PUSH32(esp, 0x10);
    eax = 0x63190;
    PUSH32(esp, 0x2C);
    PUSH32(esp, 0x2CC2E4);
    MEM32(0x2F6754) = eax;
    MEM32(0x2F6848) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A818u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != esi) goto loc_0006A899; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A826u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    edi = 0; /* xor self */

loc_0006A82B: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x23EEC0); /* "logo.tbd" */
    PUSH32(esp, edi);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A836u); RECOMP_ICALL_SAFE(0x000DEA10u, _icall_esp); /* manual call 0x000DEA10 */
    }

    if (edi == esi) goto loc_0006A850; /* je: equal / zero */

    ecx = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A841u); RECOMP_ABI_CALL(0x000DE8F0u, lfn(0x000DE8F0u)); /* call 0x000DE8F0 */

    eax = MEM32(edi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = esi;
    if (MEM32(ecx) <= eax) goto loc_0006A850; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0006A850: ;
    edx = MEM32(0x2CC2E0);
    edi = 0x2CC2E4;
    MEM32(0x2CC2E4) = edx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006A866u); RECOMP_ICALL_SAFE(0x000DC480u, _icall_esp); /* LoadGame__8CProfileFi */ /* manual call 0x000DC480 */
    }

    eax = MEM32(0x2F67F0);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006A871u); RECOMP_ABI_CALL(0x000F09C0u, lfn(0x000F09C0u)); /* call 0x000F09C0 */

    eax = MEM32(0x2F67F0);
    edi = eax;
    if (eax == esi) goto loc_0006A890; /* je: equal / zero */

    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0006A881u); RECOMP_ICALL_SAFE(0x000F0920u, _icall_esp); /* manual call 0x000F0920 */
    }

    eax = MEM32(edi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = esi;
    if (MEM32(ecx) <= eax) goto loc_0006A890; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0006A890: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x0006A520); return; } /* ret 4 */

loc_0006A899: ;
    MEM32(eax + 4) = esi;
    MEM32(eax + 0xC) = esi;
    MEM32(eax + 8) = esi;
    MEM32(eax + 0x10) = esi;
    MEM32(eax + 0x14) = esi;
    MEM32(eax + 0x18) = esi;
    MEM32(eax + 0x1C) = esi;
    MEM32(eax + 0x24) = esi;
    MEM32(eax + 0x20) = esi;
    MEM32(eax) = esi;
    edi = eax;
    goto loc_0006A82B;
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

/* 0x0006A100  GLocation::Create (generated: tools/classgen.py) */
void sub_0006A100(void)
{
    avpe_verify_enter(0x0006A100);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x74, classgen::CallConstructor{0x0006A190, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0006A100, r);
    ret(r, 12);
    avpe_verify_exit(0x0006A100);
}

/* 0x0006A150  returns GPosRot's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0006A150(void)
{
    avpe_verify_enter(0x0006A150);
    ret(m32(0x00304F0C), 0);
    avpe_verify_exit(0x0006A150);
}

/* 0x0006A160  GLocation::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006A160(void)
{
    avpe_verify_enter(0x0006A160);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306214, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006A160);
}

/* 0x0006A230  GLocation::~GLocation() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0006A230(void)
{
    avpe_verify_enter(0x0006A230);
    uint32_t self = reg(ECX);
    uint32_t v6A242 = 0;
    m32(self) = 0x23EEE4;   /* GLocation vtable */
    if (!g_ClassTableBuild()) {
        v6A242 = m32(0x2F6990);
        if (v6A242) {
            { GuestFrame pushed(4); gcall_at(0x0006A255, 0x00076270, 4, {m32(self + 0x18)}, regs().set(ECX, v6A242).set(ESI, self)); }   /* GMiniMap::RemoveFromLocArray(HGOBJECT) */
        }
    }
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x0006A230);
}

/* 0x0006A270  GLocation::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0006A270[] = {
    {AVPE_STR(0x0023EF80, "CamPos.X"), 4, 1, 0x68, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023EF74, "CamPos.Y"), 4, 1, 0x6C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023EF68, "CamPos.Z"), 4, 1, 0x70, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023EF60, "Default"), 4, 1, 0x64, AVPE_STR(0x00216384, "int")},
};
void sub_0006A270(void)
{
    avpe_verify_enter(0x0006A270);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006A27E, 0x000D7CF0, 4, {pp});   /* SpecifyEditable__7GPosRotFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0006A270);
    ret(n, 4);
    avpe_verify_exit(0x0006A270);
}

/* 0x0006A400  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0006A400(void)
{
    avpe_verify_enter(0x0006A400);
    uint32_t self = reg(ECX);
    gcall(m32(m32(self) + 0x8), 0, {}, regs().set(ECX, self));
    ret_al(0, 0);
    avpe_verify_exit(0x0006A400);
}

/* 0x0006A8C0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_0006A8C0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0006A8C0);
    m32(0x28887C) = m32(0x28887C) + 0x1;
    m8(0x2F6AE8) = 1;
    gcall_at(0x0006A8DB, 0x0006A520, 4, {0});
    ret(0, 0);
    avpe_verify_exit(0x0006A8C0);
}

/* 0x000A0710  GLocationTrigger::Create (generated: tools/classgen.py) */
void sub_000A0710(void)
{
    avpe_verify_enter(0x000A0710);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x278, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00227CC4});
    avpe_probe_note_va(0x000A0710, r);
    ret(r, 12);
    avpe_verify_exit(0x000A0710);
}

/* 0x000A0760  returns GTrigger's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000A0760(void)
{
    avpe_verify_enter(0x000A0760);
    ret(m32(0x003058F4), 0);
    avpe_verify_exit(0x000A0760);
}

/* 0x000A0770  GLocationTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A0770(void)
{
    avpe_verify_enter(0x000A0770);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003058F8, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A0770);
}

/* 0x000A07B0  GLocationTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A07B0[] = {
    {AVPE_STR(0x00229EF0, "radius"), 4, 1, 0x258, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229EE0, "TargetPlayerId"), 4, 1, 0x254, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229ED4, "OwnerType"), 4, 1, 0x264, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229EC8, "TargetType"), 4, 1, 0x268, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229EBC, "ClassType"), 4, 1, 0x26C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229EB4, "pOwner"), 4, 1, 0x270, AVPE_STR(0x00229EA0, "CPresetFillData*")},
    {AVPE_STR(0x00229E94, "pTargetObj"), 4, 1, 0x274, AVPE_STR(0x00229EA0, "CPresetFillData*")},
    {AVPE_STR(0x00229E84, "bActiveCheck"), 4, 1, 0x25C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229E78, "bWantActive"), 4, 1, 0x260, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229E70, "hTarget"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229E68, "hOwner"), 4, 1, 0x24C, AVPE_STR(0x00216384, "int")},
};
void sub_000A07B0(void)
{
    avpe_verify_enter(0x000A07B0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A07BE, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A07B0);
    ret(n, 4);
    avpe_verify_exit(0x000A07B0);
}

/* 0x000A0CB0  GLocationTrigger::Init() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000A0CB0(void)
{
    avpe_verify_enter(0x000A0CB0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    { GuestFrame pushed(4); gcall_at(0x000A0CBA, 0x000A0210, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000A0CC0, 0x0009F8A0, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000A0CC6, 0x0009F810, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    uint32_t vA0CC6 = m32(self + 0x270);
    if (vA0CC6) {
        m32(self + 0x24C) = m32(vA0CC6 + 0x14);
    }
    uint32_t vA0CD9 = m32(self + 0x274);
    if (vA0CD9) {
        m32(self + 0x250) = m32(vA0CD9 + 0x14);
    } else {
        result = 0;
    }
    if (vA0CD9) {
        result = vA0CD9;
    }
    ret(result, 0);
    avpe_verify_exit(0x000A0CB0);
}

/* 0x000AEFB0  GCameraLookingAtLocationTrigger::Create (generated: tools/classgen.py) */
void sub_000AEFB0(void)
{
    avpe_verify_enter(0x000AEFB0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, classgen::BaseThenVtable{0x0009F6A0, AVPE_REGS2(EAX, ESI), 0x00225AFC});
    avpe_probe_note_va(0x000AEFB0, r);
    ret(r, 12);
    avpe_verify_exit(0x000AEFB0);
}

/* 0x000AF000  GCameraLookingAtLocationTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AF000(void)
{
    avpe_verify_enter(0x000AF000);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305680, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000AF000);
}

/* 0x000AF040  GCameraLookingAtLocationTrigger::Init() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000AF040(void)
{
    avpe_verify_enter(0x000AF040);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vAF060 = 0;
    { GuestFrame pushed(4); gcall_at(0x000AF04A, 0x000A0210, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000AF050, 0x0009F8A0, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    { GuestFrame pushed(4); gcall_at(0x000AF056, 0x0009F810, 4, {self}, regs().set(ECX, self).set(ESI, self)); }
    uint32_t vAF056 = m32(self + 0x258);
    if (vAF056) {
        vAF060 = m32(vAF056 + 0x14);
        m32(self + 0x25C) = vAF060;
    } else {
        result = 0;
    }
    if (vAF056) {
        result = vAF060;
    }
    ret(result, 0);
    avpe_verify_exit(0x000AF040);
}

/* 0x000AF070  GCameraLookingAtLocationTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000AF070[] = {
    {AVPE_STR(0x00226340, "LookRadius"), 4, 1, 0x24C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00226330, "bMiniMapJump"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022631C, "bLookAwayFromHere"), 4, 1, 0x254, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229E94, "pTargetObj"), 4, 1, 0x258, AVPE_STR(0x002298AC, "CPresetFillData *")},
};
void sub_000AF070(void)
{
    avpe_verify_enter(0x000AF070);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000AF07E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000AF070);
    ret(n, 4);
    avpe_verify_exit(0x000AF070);
}

/* 0x00163F60  static initialiser: GLocation class id = GObject::AddClassId("GLocation", Create, 0x84808000, ...) */
void sub_00163F60(void)
{
    avpe_verify_enter(0x00163F60);
    m32(0x00306214) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023EF8C, "GLocation"), 0x0006A100, 0x84808000, 0x0028899C});
    ret_void(0);
    avpe_verify_exit(0x00163F60);
}

/* 0x00168A60  static initialiser: GLocationTrigger class id = GObject::AddClassId("GLocationTrigger", Create, 0x9A008000, ...) */
void sub_00168A60(void)
{
    avpe_verify_enter(0x00168A60);
    m32(0x003058F8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229EF8, "GLocationTrigger"), 0x000A0710, 0x9A008000, 0x00288DB8});
    ret_void(0);
    avpe_verify_exit(0x00168A60);
}

/* 0x0016A6E0  static initialiser: GCameraLookingAtLocationTrigger class id = GObject::AddClassId("GCameraLookingAtLocationTrigger", Create, 0x9A008000, ...) */
void sub_0016A6E0(void)
{
    avpe_verify_enter(0x0016A6E0);
    m32(0x00305680) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022634C, "GCameraLookingAtLocationTrigger"), 0x000AEFB0, 0x9A008000, 0x00288E54});
    ret_void(0);
    avpe_verify_exit(0x0016A6E0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
