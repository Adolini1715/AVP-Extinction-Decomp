/* AVPE-INDEX BEGIN
 * GoalAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A66F0  GGoalAction::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000A6740  GGoalAction::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000A6780  sub_000A6780                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000A67F0  GGoalAction::Init()                                      [lifted]  [in: ecx; pops 0]
 *   0x000A6820  GGoalAction::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4; returns eax]
 *   0x000A6BF0  GGoalAction::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x00168E40  sub_00168E40                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000A67F0  GGoalAction::Init (ecx): copies the two targets' ids
 * (+0x260, +0x264 -> +0x14) to +0x26C and +0x270, then 0x9F8A0(this). */
void sub_000A67F0(void)
{
    avpe_verify_enter(0x000A67F0);
    const uint32_t self = reg(ECX);
    Regs r;
    uint32_t eax = m32(self + 0x260);
    if (eax) {
        eax = m32(eax + 0x14);
        m32(self + 0x26C) = eax;
    }
    eax = m32(self + 0x264);
    if (eax) {
        const uint32_t edx = m32(eax + 0x14);
        m32(self + 0x270) = edx;
        r.set(EDX, edx);
    }
    r.set(EAX, eax).set(ECX, self);
    ret(gcall_at(0x000A681C, 0x0009F8A0, 4, {self}, r), 0);
    avpe_verify_exit(0x000A67F0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000A6780  (esi) constructor: GTrigger, the vtable; outside the editor
 * copies the start (+0x274 -> +0x278), registers with the world's goal
 * list (0x26F40), sets the hidden flag (+0x15C) outside multiplayer
 * (0x2F6840) and marks a primary goal (+0x24C, 0x30601F). Returns esi. */
void sub_000A6780(void)
{
    avpe_verify_enter(0x000A6780);
    const uint32_t self = reg(ESI);
    gcall_at(0x000A6787, 0x0009F6A0, 0, {}, regs().set(EAX, self));
    const uint32_t ed = m32(0x0026B410);
    m32(self) = 0x002270A4;
    if (!ed) {
        const uint32_t w = m32(m32(0x002F6AE4) + 0x78);
        m32(self + 0x278) = m32(self + 0x274);
        g_ecx = m32(self + 0x18);
        gcall_at(0x000A67B9, 0x00026F40, 8, {w + 0x474, g_ecx});
        if (!m32(0x002F6840)) {
            const uint8_t dl = m32(self + 0x25C) != 0;
            g_edx = (g_edx & ~0xFFu) | dl;
            m8(self + 0x15C) = dl;
        }
        if (m32(self + 0x24C))
            m8(0x0030601F) = 1;
    }
    ret(self, 0);
    avpe_verify_exit(0x000A6780);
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
/* 0x000A6BF0  Process__11GGoalActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A6BF0(void)
{
    avpe_verify_enter(0x000A6BF0);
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
    SET_LO8(eax, MEM8(0x2F6934));
    PUSH32(esp, edi);
    edi = ecx;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A7134; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(edi + 0x179));
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    ebx = 1;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A6C20; /* jne: not equal / not zero */

    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x000A6C1Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A6C14u); } /* indirect call */
    }

    MEM8(edi + 0x179) = LO8(ebx);

loc_000A6C20: ;
    SET_LO8(eax, MEM8(edi + 0x1B1));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A7132; /* jne: not equal / not zero */

    eax = MEM32(edi + 0x19C);
    if (eax == 0) goto loc_000A6C54; /* je: equal / zero */

    SET_LO8(ecx, MEM8(eax + 0x171));
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    SET_LO8(ecx, MEM8(eax + 0x170));
    if (CMP_EQ(_fa, _fb)) goto loc_000A6F8B; /* je: equal / zero */

    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A6F93; /* je: equal / zero */

loc_000A6C54: ;
    esi = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A6C5Bu); RECOMP_ICALL_SAFE(0x000A0670u, _icall_esp); /* RegisterCheck__8GTriggerFv */ /* manual call 0x000A0670 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A6C60u); RECOMP_ICALL_SAFE(0x000A0570u, _icall_esp); /* ResultChangeCheck__8GTriggerFv */ /* manual call 0x000A0570 */
    }

    fp_push(MEMF(0x2F689C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0x1AC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edi + 0x1ac] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000A7130; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0x1A8)); /* fadd dword ptr [edi + 0x1a8] */
    eax = MEM32(edi + 0x24C);
    MEMF(edi + 0x1AC) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_000A6FA7; /* je: equal / zero */

    eax = MEM32(edi + 0x254);
    if (eax == 0) goto loc_000A6E16; /* je: equal / zero */

    SET_LO8(eax, MEM8(edi + 0x15C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A6E16; /* je: equal / zero */

    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A6CB4u); RECOMP_ICALL_SAFE(0x000A5B40u, _icall_esp); /* TriggersSayGo__7GActionFv */ /* manual call 0x000A5B40 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A6E16; /* je: equal / zero */

    SET_LO8(eax, MEM8(edi + 0x170));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A6E16; /* jne: not equal / not zero */

    MEM8(edi + 0x170) = LO8(ebx);
    MEM8(0x30601E) = LO8(ebx);
    eax = MEM32(edi + 0x26C);
    if (eax == 0) goto loc_000A6D6A; /* je: equal / zero */

    PUSH32(esp, 0);
    ecx = eax;
    PUSH32(esp, 0x28161C);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A6D08u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    MEM8(eax + 0x15C) = LO8(ebx);
    edx = MEM32(edi + 0x26C);
    PUSH32(esp, 0);
    PUSH32(esp, 0x281634);
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x34) = edx;
    PUSH32(esp, 0x000A6D38u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x28;
    if (eax == 0) goto loc_000A6D45; /* je: equal / zero */

    MEM32(eax + 0x25C) = ebx;

loc_000A6D45: ;
    ecx = MEM32(0x2F6AE4);
    eax = MEM32(ecx + 0x78);
    ecx = MEM32(eax + 0x514);
    if (ecx == 0) goto loc_000A6D6A; /* je: equal / zero */

    edx = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    esi = esp + 0x14;
    PUSH32(esp, 0x000A6D6Au); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_000A6D6A: ;
    eax = MEM32(edi + 0x270);
    if (eax == 0) goto loc_000A6DFB; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0x28161C);
    MEM32(esp + 0x14) = eax;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A6D9Au); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    MEM8(eax + 0x15C) = LO8(ebx);
    ecx = MEM32(edi + 0x270);
    PUSH32(esp, 0);
    PUSH32(esp, 0x281634);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x34) = ecx;
    PUSH32(esp, 0x000A6DCAu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x28;
    if (eax == 0) goto loc_000A6DD7; /* je: equal / zero */

    MEM32(eax + 0x25C) = ebx;

loc_000A6DD7: ;
    eax = MEM32(0x2F6AE4);
    eax = MEM32(eax + 0x78);
    ecx = MEM32(eax + 0x514);
    if (ecx == 0) goto loc_000A6DFB; /* je: equal / zero */

    edx = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    esi = esp + 0x14;
    PUSH32(esp, 0x000A6DFBu); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_000A6DFB: ;
    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xB4); PUSH32(esp, 0x000A6E05u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A6DFFu); } /* indirect call */
    }

    eax = MEM32(edi + 0x258);
    if (eax == 0) goto loc_000A6E16; /* je: equal / zero */

    MEM8(edi + 0x15C) = 0;

loc_000A6E16: ;
    fp_push(MEMF(0x306020)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000A7132; /* jnp: not parity */

    SET_LO8(eax, MEM8(0x30601C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A7132; /* je: equal / zero */

    eax = MEM32(edi + 0x254);
    if (eax != 0) goto loc_000A6F70; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(edi + 0x15C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A6F70; /* je: equal / zero */

    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A6E5Du); RECOMP_ICALL_SAFE(0x000A5B40u, _icall_esp); /* TriggersSayGo__7GActionFv */ /* manual call 0x000A5B40 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A6F70; /* je: equal / zero */

    SET_LO8(eax, MEM8(edi + 0x170));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A6F7E; /* jne: not equal / not zero */

    MEM8(edi + 0x170) = LO8(ebx);
    MEM8(0x30601E) = LO8(ebx);
    eax = MEM32(edi + 0x26C);
    if (eax == 0) goto loc_000A6EEA; /* je: equal / zero */

    PUSH32(esp, 0);
    ecx = eax;
    PUSH32(esp, 0x28161C);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A6EADu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    MEM8(eax + 0x15C) = LO8(ebx);
    edx = MEM32(edi + 0x26C);
    PUSH32(esp, 0);
    PUSH32(esp, 0x281634);
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x34) = edx;
    PUSH32(esp, 0x000A6EDDu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x28;
    if (eax == 0) goto loc_000A6EEA; /* je: equal / zero */

    MEM32(eax + 0x25C) = ebx;

loc_000A6EEA: ;
    eax = MEM32(edi + 0x270);
    if (eax == 0) goto loc_000A6F55; /* je: equal / zero */

    PUSH32(esp, 0);
    ecx = eax;
    PUSH32(esp, 0x28161C);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A6F18u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    MEM8(eax + 0x15C) = LO8(ebx);
    edx = MEM32(edi + 0x270);
    PUSH32(esp, 0);
    PUSH32(esp, 0x281634);
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x34) = edx;
    PUSH32(esp, 0x000A6F48u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x28;
    if (eax == 0) goto loc_000A6F55; /* je: equal / zero */

    MEM32(eax + 0x25C) = ebx;

loc_000A6F55: ;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xB4); PUSH32(esp, 0x000A6F5Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A6F59u); } /* indirect call */
    }

    eax = MEM32(edi + 0x258);
    if (eax == 0) goto loc_000A6F70; /* je: equal / zero */

    MEM8(edi + 0x15C) = 0;

loc_000A6F70: ;
    SET_LO8(eax, MEM8(edi + 0x170));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A7132; /* je: equal / zero */

loc_000A6F7E: ;
    POP32(esp, esi);
    MEM8(edi + 0x1B1) = LO8(ebx);
    POP32(esp, ebx);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000A6BF0); return; } /* ret */

loc_000A6F8B: ;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A6C54; /* je: equal / zero */

loc_000A6F93: ;
    POP32(esp, esi);
    MEM8(edi + 0x1B1) = LO8(ebx);
    POP32(esp, ebx);
    MEM8(edi + 0x15C) = 0;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000A6BF0); return; } /* ret */

loc_000A6FA7: ;
    SET_LO8(eax, MEM8(edi + 0x15C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A7132; /* je: equal / zero */

    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A6FBCu); RECOMP_ICALL_SAFE(0x000A5B40u, _icall_esp); /* TriggersSayGo__7GActionFv */ /* manual call 0x000A5B40 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A7118; /* je: equal / zero */

    eax = MEM32(edi + 0x258);
    if (eax == 0) goto loc_000A6FDF; /* je: equal / zero */

    MEM8(edi + 0x15C) = 0;
    MEM32(edi + 0x25C) = 0;

loc_000A6FDF: ;
    eax = MEM32(edi + 0x26C);
    if (eax == 0) goto loc_000A7070; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0x28161C);
    MEM32(esp + 0x14) = eax;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A700Fu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    MEM8(eax + 0x15C) = LO8(ebx);
    ecx = MEM32(edi + 0x26C);
    PUSH32(esp, 0);
    PUSH32(esp, 0x281634);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x34) = ecx;
    PUSH32(esp, 0x000A703Fu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x28;
    if (eax == 0) goto loc_000A704C; /* je: equal / zero */

    MEM32(eax + 0x25C) = ebx;

loc_000A704C: ;
    eax = MEM32(0x2F6AE4);
    eax = MEM32(eax + 0x78);
    ecx = MEM32(eax + 0x514);
    if (ecx == 0) goto loc_000A7070; /* je: equal / zero */

    edx = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    esi = esp + 0x14;
    PUSH32(esp, 0x000A7070u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_000A7070: ;
    eax = MEM32(edi + 0x270);
    if (eax == 0) goto loc_000A7101; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, 0x28161C);
    MEM32(esp + 0x14) = eax;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A70A0u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    MEM8(eax + 0x15C) = LO8(ebx);
    ecx = MEM32(edi + 0x270);
    PUSH32(esp, 0);
    PUSH32(esp, 0x281634);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x34) = ecx;
    PUSH32(esp, 0x000A70D0u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x28;
    if (eax == 0) goto loc_000A70DD; /* je: equal / zero */

    MEM32(eax + 0x25C) = ebx;

loc_000A70DD: ;
    eax = MEM32(0x2F6AE4);
    eax = MEM32(eax + 0x78);
    ecx = MEM32(eax + 0x514);
    if (ecx == 0) goto loc_000A7101; /* je: equal / zero */

    edx = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    esi = esp + 0x14;
    PUSH32(esp, 0x000A7101u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_000A7101: ;
    eax = MEM32(edi);
    ecx = edi;
    MEM8(edi + 0x170) = LO8(ebx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xB4); PUSH32(esp, 0x000A7111u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A710Bu); } /* indirect call */
    }

    POP32(esp, esi);
    POP32(esp, ebx);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000A6BF0); return; } /* ret */

loc_000A7118: ;
    edx = MEM32(edi);
    ecx = edi;
    MEM8(edi + 0x170) = 0;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xB8); PUSH32(esp, 0x000A7129u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A7123u); } /* indirect call */
    }

    POP32(esp, esi);
    POP32(esp, ebx);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000A6BF0); return; } /* ret */

loc_000A7130: ;
    fp_pop(); /* fstp st(0) */

loc_000A7132: ;
    POP32(esp, esi);
    POP32(esp, ebx);

loc_000A7134: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x000A6BF0); return; } /* ret */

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

/* 0x000A66F0  GGoalAction::Create (generated: tools/classgen.py) */
void sub_000A66F0(void)
{
    avpe_verify_enter(0x000A66F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x27C, classgen::CallConstructor{0x000A6780, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000A66F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000A66F0);
}

/* 0x000A6740  GGoalAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A6740(void)
{
    avpe_verify_enter(0x000A6740);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305974, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A6740);
}

/* 0x000A6820  GGoalAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A6820[] = {
    {AVPE_STR(0x002298DC, "bSelfTerminate"), 4, 1, 0x258, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002298CC, "bStartActive"), 4, 1, 0x25C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002298C0, "pLinkGoal"), 4, 1, 0x260, AVPE_STR(0x002298AC, "CPresetFillData *")},
    {AVPE_STR(0x002298A0, "pLinkGoal2"), 4, 1, 0x264, AVPE_STR(0x002298AC, "CPresetFillData *")},
    {AVPE_STR(0x00229894, "pPauseText"), 4, 33, 0x274, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x00229888, "bSubGoal"), 4, 1, 0x24C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229878, "SubGoalValue"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229868, "bMidGameSubGoal"), 4, 1, 0x254, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022985C, "hLinkAction"), 4, 1, 0x26C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022984C, "hLinkAction2"), 4, 1, 0x270, AVPE_STR(0x00216384, "int")},
};
void sub_000A6820(void)
{
    avpe_verify_enter(0x000A6820);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A682E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A6820);
    ret(n, 4);
    avpe_verify_exit(0x000A6820);
}

/* 0x00168E40  static initialiser: GGoalAction class id = GObject::AddClassId("GGoalAction", Create, 0x98008000, ...) */
void sub_00168E40(void)
{
    avpe_verify_enter(0x00168E40);
    m32(0x00305974) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002298EC, "GGoalAction"), 0x000A66F0, 0x98008000, 0x00288D3C});
    ret_void(0);
    avpe_verify_exit(0x00168E40);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
