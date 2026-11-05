/* AVPE-INDEX BEGIN
 * TaskRogue.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: sinit-nearest 87, inferred 6, filled-xbox 3, nearest 2, sinit-class 1
 * 99 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00014360  GTaskRogue::Register(GAIPlayer *, CAITask *)             [lifted]  [in: ecx; pops 8]
 *   0x0001DA10  GTaskRogue::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0001DA60  sub_0001DA60                                             [verified] [pops 0]
 *   0x0001DA70  GTaskRogue::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0001DAA0  sub_0001DAA0                                             [lifted]  [in: edx; pops 0]
 *   0x0001DAF0  GTaskRogue::Process()                                    [lifted]  [in: ecx; pops 0]
 *   0x0001DEB0  GTaskRogue::StepAway(GUnit *, CVector, float, float)     [lifted]  [pops 28]
 *   0x0001E0C0  sub_0001E0C0                                             [lifted]  [in: eax; pops 8; returns eax]
 *   0x0001E2A0  GTaskRogue::GoAttack()                                   [lifted]  [in: ecx; pops 0]
 *   0x0001E300  sub_0001E300                                             [lifted]  [in: ebx; pops 4]
 *   0x0001E390  sub_0001E390                                             [verified] [pops 8]
 *   0x00159B10  sub_00159B10                                             [verified] [in: eax; pops 0]
 *   0x00159B50  sub_00159B50                                             [verified] [in: eax; pops 0]
 *   0x00159B90  sub_00159B90                                             [verified] [in: eax; pops 0]
 *   0x00159BD0  sub_00159BD0                                             [verified] [pops 0]
 *   0x00159C20  sub_00159C20                                             [verified] [in: eax; pops 0]
 *   0x00159C60  sub_00159C60                                             [verified] [in: eax; pops 0]
 *   0x00159CA0  sub_00159CA0                                             [verified] [in: eax; pops 0]
 *   0x00159CE0  sub_00159CE0                                             [verified] [in: eax; pops 0]
 *   0x00159D20  sub_00159D20                                             [verified] [in: eax; pops 0]
 *   0x00159D60  sub_00159D60                                             [verified] [in: eax; pops 0]
 *   0x00159DA0  sub_00159DA0                                             [verified] [in: eax; pops 0]
 *   0x00159DE0  sub_00159DE0                                             [verified] [in: eax; pops 0]
 *   0x00159E20  sub_00159E20                                             [verified] [in: eax; pops 0]
 *   0x00159E60  sub_00159E60                                             [verified] [in: eax; pops 0]
 *   0x00159EA0  sub_00159EA0                                             [verified] [in: eax; pops 0]
 *   0x00159EE0  sub_00159EE0                                             [verified] [in: eax; pops 0]
 *   0x00159F20  sub_00159F20                                             [verified] [in: eax; pops 0]
 *   0x00159F60  sub_00159F60                                             [verified] [in: eax; pops 0]
 *   0x00159FA0  sub_00159FA0                                             [verified] [in: eax; pops 0]
 *   0x00159FE0  sub_00159FE0                                             [verified] [in: eax; pops 0]
 *   0x0015A020  sub_0015A020                                             [verified] [in: eax; pops 0]
 *   0x0015A060  sub_0015A060                                             [verified] [in: eax; pops 0]
 *   0x0015A0A0  sub_0015A0A0                                             [verified] [in: eax; pops 0]
 *   0x0015A0E0  sub_0015A0E0                                             [verified] [in: eax; pops 0]
 *   0x0015A120  sub_0015A120                                             [verified] [in: eax; pops 0]
 *   0x0015A160  sub_0015A160                                             [verified] [in: eax; pops 0]
 *   0x0015A1A0  sub_0015A1A0                                             [verified] [in: eax; pops 0]
 *   0x0015A1E0  sub_0015A1E0                                             [verified] [in: eax; pops 0]
 *   0x0015A220  sub_0015A220                                             [verified] [in: eax; pops 0]
 *   0x0015A260  sub_0015A260                                             [verified] [in: eax; pops 0]
 *   0x0015A2A0  sub_0015A2A0                                             [verified] [in: eax; pops 0]
 *   0x0015A2E0  sub_0015A2E0                                             [verified] [in: eax; pops 0]
 *   0x0015A320  sub_0015A320                                             [verified] [in: eax; pops 0]
 *   0x0015A360  sub_0015A360                                             [verified] [in: eax; pops 0]
 *   0x0015A3A0  sub_0015A3A0                                             [verified] [in: eax; pops 0]
 *   0x0015A3E0  sub_0015A3E0                                             [verified] [in: eax; pops 0]
 *   0x0015A420  sub_0015A420                                             [verified] [in: eax; pops 0]
 *   0x0015A460  sub_0015A460                                             [verified] [in: eax; pops 0]
 *   0x0015A4A0  sub_0015A4A0                                             [verified] [in: eax; pops 0]
 *   0x0015A4E0  sub_0015A4E0                                             [verified] [in: eax; pops 0]
 *   0x0015A520  sub_0015A520                                             [verified] [in: eax; pops 0]
 *   0x0015A560  sub_0015A560                                             [verified] [in: eax; pops 0]
 *   0x0015A5A0  sub_0015A5A0                                             [verified] [in: eax; pops 0]
 *   0x0015A5E0  sub_0015A5E0                                             [verified] [in: eax; pops 0]
 *   0x0015A620  sub_0015A620                                             [verified] [in: eax; pops 0]
 *   0x0015A660  sub_0015A660                                             [verified] [in: eax; pops 0]
 *   0x0015A6A0  sub_0015A6A0                                             [verified] [in: eax; pops 0]
 *   0x0015A6E0  sub_0015A6E0                                             [verified] [in: eax; pops 0]
 *   0x0015A720  sub_0015A720                                             [verified] [in: eax; pops 0]
 *   0x0015A760  sub_0015A760                                             [verified] [in: eax; pops 0]
 *   0x0015A7A0  sub_0015A7A0                                             [verified] [in: eax; pops 0]
 *   0x0015A7E0  sub_0015A7E0                                             [verified] [in: eax; pops 0]
 *   0x0015A820  sub_0015A820                                             [verified] [in: eax; pops 0]
 *   0x0015A860  sub_0015A860                                             [verified] [in: eax; pops 0]
 *   0x0015A8A0  sub_0015A8A0                                             [verified] [in: eax; pops 0]
 *   0x0015A8E0  sub_0015A8E0                                             [verified] [in: eax; pops 0]
 *   0x0015A920  sub_0015A920                                             [verified] [in: eax; pops 0]
 *   0x0015A960  sub_0015A960                                             [verified] [in: eax; pops 0]
 *   0x0015A9A0  sub_0015A9A0                                             [verified] [in: eax; pops 0]
 *   0x0015A9E0  sub_0015A9E0                                             [verified] [in: eax; pops 0]
 *   0x0015AA20  sub_0015AA20                                             [verified] [in: eax; pops 0]
 *   0x0015AA60  sub_0015AA60                                             [verified] [in: eax; pops 0]
 *   0x0015AAA0  sub_0015AAA0                                             [verified] [in: eax; pops 0]
 *   0x0015AAE0  sub_0015AAE0                                             [verified] [in: eax; pops 0]
 *   0x0015AB20  sub_0015AB20                                             [verified] [in: eax; pops 0]
 *   0x0015AB60  sub_0015AB60                                             [verified] [in: eax; pops 0]
 *   0x0015ABA0  sub_0015ABA0                                             [verified] [in: eax; pops 0]
 *   0x0015ABE0  sub_0015ABE0                                             [verified] [in: eax; pops 0]
 *   0x0015AC20  sub_0015AC20                                             [verified] [in: eax; pops 0]
 *   0x0015AC60  sub_0015AC60                                             [verified] [in: eax; pops 0]
 *   0x0015ACA0  sub_0015ACA0                                             [verified] [in: eax; pops 0]
 *   0x0015ACE0  sub_0015ACE0                                             [verified] [in: eax; pops 0]
 *   0x0015AD20  sub_0015AD20                                             [verified] [in: eax; pops 0]
 *   0x0015AD60  sub_0015AD60                                             [verified] [in: eax; pops 0]
 *   0x0015ADA0  sub_0015ADA0                                             [verified] [in: eax; pops 0]
 *   0x0015ADE0  sub_0015ADE0                                             [verified] [in: eax; pops 0]
 *   0x0015AE20  sub_0015AE20                                             [verified] [pops 0]
 *   0x0015AEA0  sub_0015AEA0                                             [verified] [pops 0]
 *   0x0015AF10  sub_0015AF10                                             [verified] [pops 0]
 *   0x0015AF90  sub_0015AF90                                             [verified] [pops 0]
 *   0x0015AFC0  sub_0015AFC0                                             [verified] [pops 0]
 *   0x0015AFF0  sub_0015AFF0                                             [verified] [pops 0]
 *   0x0015B050  sub_0015B050                                             [verified] [pops 0]
 *   0x0015B0D0  sub_0015B0D0                                             [verified] [pops 0]
 *   0x0015B140  sub_0015B140                                             [verified] [pops 0]
 *   0x0015B1A0  sub_0015B1A0                                             [verified] [pops 0]
 *   0x0015BB10  sub_0015BB10                                             [lifted]  [in: eax; pops 0]
 *   0x0015D750  sub_0015D750                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0001E300  (ebx: a ZArray of floats; ret 4) appends a value, growing
 * the storage by 32 entries when full (copying and freeing the old).
 * Returns the new slot. */
void handwritten_0001E300(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0001E300);
    const uint32_t a = reg(EBX), v = arg(0), ebp0 = g_ebp;
    if (m32(a + 4) == m32(a + 8)) {
        GuestPush s{g_ebp};
        const uint32_t old = m32(a);
        const uint32_t cap = m32(a + 8) + 0x20;
        m32(a + 8) = cap;
        uint32_t r = gcall_at(0x0001E321, 0x000DC4D0, 12, {0x002CC2E4, cap << 2, 0x10}, regs().set(EBP, old));
        if (!r) {
            gcall_at(0x0001E32F, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")}, regs().set(EBP, old));
            r = 0;
        }
        m32(a) = r;
        if (old) {
            GuestPush c{g_esi, g_edi};
            const uint32_t n = m32(a + 4) << 2;
            for (uint32_t k = 0; k < n; k++)
                m8(r + k) = m8(old + k);
            const uint32_t h = m32(old - 4);
            g_eax = h;
            g_ecx = m32(h + 8);
            m32(h + 8) = 0;
            if (m32(g_ecx) > h)
                m32(g_ecx) = h;
        }
    }
    g_ebp = ebp0;
    g_edx = m32(a);
    m32(g_edx + 4 * m32(a + 4)) = v;
    const uint32_t n = m32(a + 4) + 1;
    m32(a + 4) = n;
    g_ecx = m32(a);
    ret(g_ecx + 4 * n - 4, 4);
    avpe_verify_exit(0x0001E300);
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
/* 0x0001E0C0  sub_0001E0C0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001E0C0(void)
{
    avpe_verify_enter(0x0001E0C0);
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

    esp = esp - 0x28;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x34);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    ebx = eax;
    eax = MEM32(ebx);
    edi = 0; /* xor self */
    PUSH32(esp, edi);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x48) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0001E0F3u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi != edi) goto loc_0001E10E; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x40);
    MEM32(ebx) = edi;
    MEM32(eax) = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x28;
    esp += 12; { avpe_verify_exit(0x0001E0C0); return; } /* ret 8 */

loc_0001E10E: ;
    edx = MEM32(ebp + 0x74);
    eax = MEM32(edx + 0x18);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x178); PUSH32(esp, 0x0001E121u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001E11Bu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001E127; /* jne: not equal / not zero */

    MEM32(ebx) = edi;

loc_0001E127: ;
    eax = MEM32(ebx);
    edx = esp + 0x28;
    SET_LO16(ecx, LO16(eax));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM16(esp + 0x2C) = LO16(ecx);
    PUSH32(esp, 0x2FAA0);
    MEM32(esp + 0x34) = 0x60019;
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x3C) = edi;
    eax = MEM32(esi);
    PUSH32(esp, 0x41100000);
    ecx = esi;
    MEM32(esp + 0x24) = edi;
    MEM32(esp + 0x2C) = edi;
    MEM32(esp + 0x28) = edi;
    MEM32(esp + 0x30) = edi;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0001E167u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001E164u); } /* indirect call */
    }

    edi = MEM32(0x2CC2F8);
    PUSH32(esp, eax);
    ecx = esp + 0x28;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0001E178u); RECOMP_ABI_CALL(0x000DD2B0u, lfn(0x000DD2B0u)); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0001E17Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001E17Cu); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    ecx = MEM32(ebp + 0x74);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x40)); /* fsub dword ptr [ecx + 0x40] */
    ebx = MEM32(ebx);
    fp_push(MEMF(eax + 4)); /* fld float */
    eax = MEM32(esp + 0x1C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x44)); /* fsub dword ptr [ecx + 0x44] */
    edi = 0; /* xor self */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if ((int32_t)eax <= 0) goto loc_0001E267; /* jle: less or equal (signed <=) */

    eax = MEM32(esp + 0x18);
    MEM32(esp + 0x3C) = eax;

loc_0001E1B7: ;
    eax = MEM32(esp + 0x1C);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_0001E1C8; /* jg: greater (signed >) */

    eax = MEM32(esp + 0x3C);
    if ((int32_t)edi >= 0) goto loc_0001E1CC; /* jge: greater or equal (signed >=) */

loc_0001E1C8: ;
    eax = esp + 0x24;

loc_0001E1CC: ;
    ecx = MEM32(eax);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x28) = ecx;
    PUSH32(esp, 0x0001E1F2u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == 0) goto loc_0001E24F; /* je: equal / zero */

    eax = MEM32(ebp + 0x74);
    eax = MEM32(eax + 0x18);
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x178); PUSH32(esp, 0x0001E20Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001E208u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001E24F; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0001E219u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001E216u); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    ecx = MEM32(ebp + 0x74);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x40)); /* fsub dword ptr [ecx + 0x40] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x44)); /* fsub dword ptr [ecx + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    if (ebx == 0) goto loc_0001E244; /* je: equal / zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0001E24D; /* jp: parity */

loc_0001E244: ;
    ebx = MEM32(esi + 0x18);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0001E24F;

loc_0001E24D: ;
    fp_pop(); /* fstp st(0) */

loc_0001E24F: ;
    ecx = MEM32(esp + 0x3C);
    eax = MEM32(esp + 0x1C);
    edi++;
    ecx = ecx + 4;
    MEM32(esp + 0x3C) = ecx;
    if ((int32_t)edi < (int32_t)eax) goto loc_0001E1B7; /* jl: less (signed <) */

loc_0001E267: ;
    eax = MEM32(esp + 0x18);
    edx = MEM32(esp + 0x40);
    MEM32(edx) = ebx;
    if (eax == 0) goto loc_0001E288; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_0001E288; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0001E288: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = edx;
    POP32(esp, ebx);
    esp = esp + 0x28;
    esp += 12; { avpe_verify_exit(0x0001E0C0); return; } /* ret 8 */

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
/* 0x0001DAF0  Process__10GTaskRogueFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001DAF0(void)
{
    avpe_verify_enter(0x0001DAF0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esi + 0x74);
    eax = MEM32(ecx);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xDC); PUSH32(esp, 0x0001DB01u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DAFBu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001DB23; /* je: equal / zero */

    ecx = MEM32(esi + 0x74);
    edx = MEM32(ecx + 0xA9C);
    MEM32(edx + 8) = 0;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0001DB1Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DB19u); } /* indirect call */
    }

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0001DAF0); return; } /* ret */

loc_0001DB23: ;
    eax = MEM32(esi + 0x80);
    ebx = 0; /* xor self */
    MEM32(esi + 0x70) = ebx;
    if (eax == ebx) goto loc_0001DBD3; /* je: equal / zero */

    PUSH32(esp, ebx);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x18) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0001DB58u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = eax;
    esp = esp + 0x14;
    if (edi == ebx) goto loc_0001DBCD; /* je: equal / zero */

    edx = MEM32(esi + 0x74);
    eax = MEM32(edx + 0x18);
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0x178); PUSH32(esp, 0x0001DB74u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DB6Eu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001DBCD; /* je: equal / zero */

    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0001DB7Fu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DB7Cu); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    ecx = MEM32(esi + 0x74);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x40)); /* fsub dword ptr [ecx + 0x40] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 0x44)); /* fsub dword ptr [ecx + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x252030)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x252030] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0001DBD3; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x88)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0001DBD3; /* jp: parity */

    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F34)); /* fadd dword ptr [0x251f34] */
    MEMF(esi + 0x88) = (float)fp_top(); fp_pop(); /* fstp */

loc_0001DBCD: ;
    MEM32(esi + 0x80) = ebx;

loc_0001DBD3: ;
    if (MEM32(esi + 0x80) != ebx) goto loc_0001DC3A; /* jne: not equal / not zero */

    ecx = esp + 0xC;
    PUSH32(esp, ecx);
    eax = esi + 0x84;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0001DBECu); RECOMP_ABI_CALL(0x0001E0C0u, lfn(0x0001E0C0u)); /* call 0x0001E0C0 */

    eax = MEM32(eax);
    MEM32(esi + 0x80) = eax;
    if (eax != ebx) goto loc_0001DC13; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x74);
    edx = esp + 0xC;
    PUSH32(esp, edx);
    eax = eax + 0x24C;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0001DC0Bu); RECOMP_ABI_CALL(0x0001E0C0u, lfn(0x0001E0C0u)); /* call 0x0001E0C0 */

    eax = MEM32(eax);
    MEM32(esi + 0x80) = eax;

loc_0001DC13: ;
    if (MEM32(esi + 0x80) != ebx) goto loc_0001DC3A; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x50);
    ecx = esp + 0xC;
    PUSH32(esp, ecx);
    eax = eax + 0x60;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0001DC2Cu); RECOMP_ABI_CALL(0x0001E0C0u, lfn(0x0001E0C0u)); /* call 0x0001E0C0 */

    edx = MEM32(eax);
    eax = edx;
    MEM32(esi + 0x80) = edx;
    if (eax == ebx) goto loc_0001DC8F; /* je: equal / zero */

loc_0001DC3A: ;
    MEM32(esi + 0x70) = 3;

loc_0001DC41: ;
    eax = MEM32(esi + 0x74);
    ecx = MEM32(eax + 0xFC);
    MEM32(esi + 0x78) = ecx;
    edx = MEM32(eax + 0x100);
    eax = MEM32(esi);
    ecx = esi;
    MEM32(esi + 0x7C) = edx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x68); PUSH32(esp, 0x0001DC5Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DC5Au); } /* indirect call */
    }

    ecx = MEM32(esi + 0x74);
    fp_push(MEMF(ecx + 0xA98)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0001DCE9; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FE8)); /* fmul dword ptr [0x251fe8] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x78)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x78] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0001DCB3; /* jne: not equal / not zero */

    MEM32(esi + 0x70) = 1;
    goto loc_0001DCE9;

loc_0001DC8F: ;
    edi = MEM32(esi + 0x74);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0001DC98u); RECOMP_ICALL_SAFE(0x00033220u, _icall_esp); /* manual call 0x00033220 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001DC41; /* je: equal / zero */

    eax = MEM32(edi + 0xA9C);
    MEM32(eax + 8) = ebx;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x0001DCACu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DCA9u); } /* indirect call */
    }

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0001DAF0); return; } /* ret */

loc_0001DCB3: ;
    fp_push(MEMF(esi + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FDC)); /* fmul dword ptr [0x251fdc] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x78)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x78] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0001DCCF; /* jne: not equal / not zero */

    MEM32(esi + 0x70) = 2;
    goto loc_0001DCE9;

loc_0001DCCF: ;
    fp_push(MEMF(esi + 0x7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2520B4)); /* fmul dword ptr [0x2520b4] */ /* "fff?" */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esi + 0x78)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esi + 0x78] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0001DCE9; /* jne: not equal / not zero */

    MEM32(esi + 0x70) = 5;

loc_0001DCE9: ;
    eax = MEM32(esi + 0x70);
    if (eax != 5) goto loc_0001DDAC; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x8C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0001DD1F; /* jnp: not parity */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x0001DD0Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DD0Au); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x80); PUSH32(esp, 0x0001DD17u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DD11u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001DEA8; /* je: equal / zero */

loc_0001DD1F: ;
    eax = MEM32(esi + 0x74);
    ecx = MEM32(eax + 0x24C);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    MEM32(esp + 0x20) = ecx;
    PUSH32(esp, 0x0001DD4Au); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == ebx) goto loc_0001DD93; /* je: equal / zero */

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0001DD58u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DD55u); } /* indirect call */
    }

    edi = eax;
    eax = MEM32(0x207068);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0001DD65u); RECOMP_ICALL_SAFE(0x00014190u, _icall_esp); /* manual call 0x00014190 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2521A0)); /* fsub dword ptr [0x2521a0] */
    edx = MEM32(edi);
    eax = MEM32(edi + 4);
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x41A00000);
    esp = esp - 0xC;
    ecx = esp;
    MEM32(ecx) = edx;
    edx = MEM32(edi + 8);
    MEM32(ecx + 4) = eax;
    eax = MEM32(esi + 0x74);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    MEM32(ecx + 8) = edx;
    PUSH32(esp, 0x0001DD93u); RECOMP_ABI_CALL(0x0001DEB0u, lfn(0x0001DEB0u)); /* StepAway__10GTaskRogueFP5GUnit7CVectorff */

loc_0001DD93: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    SET_LO8(eax, 0); /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2520C0)); /* fadd dword ptr [0x2520c0] */
    MEMF(esi + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0001DAF0); return; } /* ret */

loc_0001DDAC: ;
    if (eax != 4) goto loc_0001DDBF; /* jne: not equal / not zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x6C); PUSH32(esp, 0x0001DDB8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DDB5u); } /* indirect call */
    }

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0001DAF0); return; } /* ret */

loc_0001DDBF: ;
    if (eax != 2) goto loc_0001DE7F; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x8C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0001DDF2; /* jnp: not parity */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x0001DDE0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DDDDu); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x80); PUSH32(esp, 0x0001DDEAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DDE4u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001DEA8; /* je: equal / zero */

loc_0001DDF2: ;
    eax = MEM32(esi + 0x74);
    ecx = MEM32(eax + 0x24C);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    MEM32(esp + 0x20) = ecx;
    PUSH32(esp, 0x0001DE1Du); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == ebx) goto loc_0001DE66; /* je: equal / zero */

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0001DE2Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DE28u); } /* indirect call */
    }

    edi = eax;
    eax = MEM32(0x207068);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0001DE38u); RECOMP_ICALL_SAFE(0x00014190u, _icall_esp); /* manual call 0x00014190 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2521A0)); /* fsub dword ptr [0x2521a0] */
    edx = MEM32(edi);
    eax = MEM32(edi + 4);
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x42200000);
    esp = esp - 0xC;
    ecx = esp;
    MEM32(ecx) = edx;
    edx = MEM32(edi + 8);
    MEM32(ecx + 4) = eax;
    eax = MEM32(esi + 0x74);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    MEM32(ecx + 8) = edx;
    PUSH32(esp, 0x0001DE66u); RECOMP_ABI_CALL(0x0001DEB0u, lfn(0x0001DEB0u)); /* StepAway__10GTaskRogueFP5GUnit7CVectorff */

loc_0001DE66: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    SET_LO8(eax, 0); /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x25219C)); /* fadd dword ptr [0x25219c] */
    MEMF(esi + 0x8C) = (float)fp_top(); fp_pop(); /* fstp */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0001DAF0); return; } /* ret */

loc_0001DE7F: ;
    if (eax != 1) goto loc_0001DE92; /* jne: not equal / not zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x70); PUSH32(esp, 0x0001DE8Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DE88u); } /* indirect call */
    }

    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0001DAF0); return; } /* ret */

loc_0001DE92: ;
    if (eax != 3) goto loc_0001DEA8; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0001DE9Du); RECOMP_ICALL_SAFE(0x00033220u, _icall_esp); /* manual call 0x00033220 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001DEA8; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x74); PUSH32(esp, 0x0001DEA8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001DEA5u); } /* indirect call */
    }

loc_0001DEA8: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x0001DAF0); return; } /* ret */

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
/* 0x0001DEB0  StepAway__10GTaskRogueFP5GUnit7CVectorff
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001DEB0(void)
{
    avpe_verify_enter(0x0001DEB0);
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

    esp = esp - 0x38;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    eax = 0; /* xor self */
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x4C);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x54);
    MEM32(esp + 0x14) = eax;
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x30) = eax;
    MEM32(esp + 0x38) = eax;
    MEM8(esp + 0x34) = LO8(eax);
    MEM8(esp + 0x3C) = LO8(eax);
    eax = MEM32(esp + 0x44);
    PUSH32(esp, esi);
    esi = MEM32(eax + 0x74);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x54);
    MEM32(esp + 0x18) = 0x60039;
    MEM8(esp + 0x20) = 5;
    MEM32(esp + 0x28) = edi;
    MEM32(esp + 0x2C) = ebx;
    MEM32(esp + 0x30) = ebp;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x40)); /* fsub dword ptr [esi + 0x40] */
    fp_push(MEMF(esi + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x58)); /* fsub dword ptr [esp + 0x58] */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x207064)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x64)); /* fadd dword ptr [esp + 0x64] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0001DF2Eu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0001DF41; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_0001DF41: ;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40800000);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x40)); /* fsub dword ptr [esi + 0x40] */
    ecx = 0; /* xor self */
    fp_push(MEMF(esp + 0x5C)); /* fld float */
    edx = esp + 0x2C;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x44)); /* fsub dword ptr [esi + 0x44] */
    esi = MEM32(0x2F6AE4);
    eax = esi;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x64)); /* fadd dword ptr [esp + 0x64] */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x68) - fp_top()); /* fsubr dword ptr [esp + 0x68] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = sin(fp_top()); /* fsin */
    MEMF(esp + 0x64) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x68)); /* fmul dword ptr [esp + 0x68] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x58)); /* fadd dword ptr [esp + 0x58] */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = cos(fp_top()); /* fcos */
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x68)); /* fmul dword ptr [esp + 0x68] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x30) - fp_top()); /* fsubr dword ptr [esp + 0x30] */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0001DFBDu); RECOMP_ICALL_SAFE(0x000DBE80u, _icall_esp); /* ClipToWorld__8GfsWorldFR7CVectorfP13LocationEntry */ /* manual call 0x000DBE80 */
    }

    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x54)); /* fsub dword ptr [esp + 0x54] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x58)); /* fsub dword ptr [esp + 0x58] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0001E0A5; /* jp: parity */

    fp_push(MEMF(esp + 0x60)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0001E003; /* jp: parity */

    fp_push(MEMF(0x251F04)); /* fld float */
    goto loc_0001E009;

loc_0001E003: ;
    fp_push(MEMF(0x251F00)); /* fld float */

loc_0001E009: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x64)); /* fmul dword ptr [esp + 0x64] */
    MEM32(esp + 0x28) = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40800000);
    ecx = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x58)); /* fadd dword ptr [esp + 0x58] */
    edx = esp + 0x2C;
    eax = esi;
    MEM32(esp + 0x30) = ebx;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x34) = ebp;
    PUSH32(esp, 0x0001E033u); RECOMP_ICALL_SAFE(0x000DBE80u, _icall_esp); /* ClipToWorld__8GfsWorldFR7CVectorfP13LocationEntry */ /* manual call 0x000DBE80 */
    }

    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x54)); /* fsub dword ptr [esp + 0x54] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x58)); /* fsub dword ptr [esp + 0x58] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_0001E0A5; /* jp: parity */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0001E075; /* jp: parity */

    fp_push(MEMF(0x251F04)); /* fld float */
    goto loc_0001E07B;

loc_0001E075: ;
    fp_push(MEMF(0x251F00)); /* fld float */

loc_0001E07B: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x64)); /* fmul dword ptr [esp + 0x64] */
    MEM32(esp + 0x2C) = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40800000);
    ecx = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x5C) - fp_top()); /* fsubr dword ptr [esp + 0x5c] */
    edx = esp + 0x2C;
    eax = esi;
    MEM32(esp + 0x2C) = edi;
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x34) = ebp;
    PUSH32(esp, 0x0001E0A5u); RECOMP_ICALL_SAFE(0x000DBE80u, _icall_esp); /* ClipToWorld__8GfsWorldFR7CVectorfP13LocationEntry */ /* manual call 0x000DBE80 */
    }

loc_0001E0A5: ;
    edx = MEM32(esp + 0x4C);
    eax = MEM32(edx + 0x74);
    ecx = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0001E0B6u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x38;
    esp += 32; { avpe_verify_exit(0x0001DEB0); return; } /* ret 28 */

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
/* 0x0001E300  sub_0001E300
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001E300(void)
{
    avpe_verify_enter(0x0001E300);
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

    eax = MEM32(ebx + 8);
    if (MEM32(ebx + 4) != eax) goto loc_0001E36A; /* jne: not equal / not zero */

    PUSH32(esp, ebp);
    ebp = MEM32(ebx);
    eax = eax + 0x20;
    MEM32(ebx + 8) = eax;
    PUSH32(esp, 0x10);
    eax = eax << 2;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x0001E321u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != 0) goto loc_0001E334; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0001E32Fu); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */

loc_0001E334: ;
    MEM32(ebx) = eax;
    if (ebp == 0) goto loc_0001E369; /* je: equal / zero */

    ecx = MEM32(ebx + 4);
    PUSH32(esp, esi);
    ecx = ecx << 2;
    PUSH32(esp, edi);
    edi = eax;
    eax = ecx;
    ecx = ecx >> 2;
    esi = ebp;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    eax = MEM32(ebp + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    _fa = (uint32_t)(MEM32(ecx)); _fb = (uint32_t)(eax);
    POP32(esp, edi);
    POP32(esp, esi);
    if (CMP_BE(_fa, _fb)) goto loc_0001E369; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0001E369: ;
    POP32(esp, ebp);

loc_0001E36A: ;
    ecx = MEM32(ebx + 4);
    fp_push(MEMF(esp + 4)); /* fld float */
    edx = MEM32(ebx);
    MEMF(edx + ecx * 4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(ebx + 4);
    ecx = MEM32(ebx);
    eax++;
    MEM32(ebx + 4) = eax;
    eax = ecx + eax * 4 + -4;
    esp += 8; { avpe_verify_exit(0x0001E300); return; } /* ret 4 */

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
/* 0x0015BB10  sub_0015BB10
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0015BB10(void)
{
    avpe_verify_enter(0x0015BB10);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    edx = 0; /* xor self */
    SET_LO8(edx, MEM8(0x25043C)); /* "GTaskCollectSkulls" */
    PUSH32(esp, ebp);
    ecx = 0; /* xor self */
    eax = eax | 0xFFFFFFFFu;
    PUSH32(esp, esi);
    esi = 0x25043C; /* "GTaskCollectSkulls" */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BB4C; /* je: equal / zero */

    goto loc_0015BB30;

loc_0015BB30: ;
    edx = edx ^ eax;
    edx = edx & 0xFF;
    edx = MEM32(edx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ edx;
    SET_LO8(edx, MEM8(esi + 1));
    esi++;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BB30; /* jne: not equal / not zero */

loc_0015BB4C: ;
    edx = 0; /* xor self */
    SET_LO8(edx, MEM8(0x250450)); /* "GTaskGuardYuthac" */
    MEM32(0x306FC0) = eax;
    ebp = 1;
    eax = eax | 0xFFFFFFFFu;
    MEM32(0x306FC4) = 0x41033333;
    MEM32(0x306FC8) = 0x3FC00000;
    MEM32(0x306FCC) = ebp;
    MEM32(0x306FD0) = 0x3DCCCCCD;
    MEM32(0x306FD4) = ecx;
    MEM32(0x306FD8) = 0x27D080;
    MEM32(0x306FDC) = 0;
    MEM32(0x306FE0) = 0;
    MEM32(0x306FE4) = ecx;
    esi = 0x250450; /* "GTaskGuardYuthac" */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BBDC; /* je: equal / zero */

    goto loc_0015BBC0;

loc_0015BBC0: ;
    edx = edx ^ eax;
    edx = edx & 0xFF;
    edx = MEM32(edx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ edx;
    SET_LO8(edx, MEM8(esi + 1));
    esi++;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BBC0; /* jne: not equal / not zero */

loc_0015BBDC: ;
    edx = 0; /* xor self */
    SET_LO8(edx, MEM8(0x250CE4)); /* "GTaskBackupBase" */
    MEM32(0x306FE8) = eax;
    eax = eax | 0xFFFFFFFFu;
    MEM32(0x306FEC) = 0x41000000;
    MEM32(0x306FF0) = 0x3FC00000;
    MEM32(0x306FF4) = ebp;
    MEM32(0x306FF8) = 0x3E4CCCCD;
    MEM32(0x306FFC) = ecx;
    MEM32(0x307000) = 0x27D038;
    MEM32(0x307004) = 0;
    MEM32(0x307008) = 0;
    MEM32(0x30700C) = ecx;
    esi = 0x250CE4; /* "GTaskBackupBase" */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BC6C; /* je: equal / zero */

    goto loc_0015BC50;

loc_0015BC50: ;
    edx = edx ^ eax;
    edx = edx & 0xFF;
    edx = MEM32(edx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ edx;
    SET_LO8(edx, MEM8(esi + 1));
    esi++;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BC50; /* jne: not equal / not zero */

loc_0015BC6C: ;
    MEM32(0x307010) = eax;
    eax = MEM32(0x207078);
    edx = 0; /* xor self */
    SET_LO8(edx, MEM8(0x250464)); /* "GTaskPredatorHunt" */
    MEM32(0x307020) = eax;
    eax = eax | 0xFFFFFFFFu;
    MEM32(0x307014) = 0x40F00000;
    MEM32(0x307018) = 0x40A00000;
    MEM32(0x30701C) = ebp;
    MEM32(0x307024) = ebp;
    MEM32(0x307028) = 0x27D0C8;
    MEM32(0x30702C) = 0;
    MEM32(0x307030) = 0;
    MEM32(0x307034) = ecx;
    esi = 0x250464; /* "GTaskPredatorHunt" */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BCFC; /* je: equal / zero */

    goto loc_0015BCE0;

loc_0015BCE0: ;
    edx = edx ^ eax;
    edx = edx & 0xFF;
    edx = MEM32(edx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ edx;
    SET_LO8(edx, MEM8(esi + 1));
    esi++;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BCE0; /* jne: not equal / not zero */

loc_0015BCFC: ;
    edx = 0; /* xor self */
    SET_LO8(edx, MEM8(0x250478)); /* "GTaskGetResourcesPredator" */
    MEM32(0x307038) = eax;
    eax = eax | 0xFFFFFFFFu;
    MEM32(0x30703C) = 0x40800000;
    MEM32(0x307040) = 0x3F000000;
    MEM32(0x307044) = ebp;
    MEM32(0x307048) = 0x3F333333;
    MEM32(0x30704C) = ecx;
    MEM32(0x307050) = 0x27D110;
    MEM32(0x307054) = 0x3F99999A;
    MEM32(0x307058) = 0;
    MEM32(0x30705C) = ecx;
    esi = 0x250478; /* "GTaskGetResourcesPredator" */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BD8C; /* je: equal / zero */

    goto loc_0015BD70;

loc_0015BD70: ;
    edx = edx ^ eax;
    edx = edx & 0xFF;
    edx = MEM32(edx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ edx;
    SET_LO8(edx, MEM8(esi + 1));
    esi++;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BD70; /* jne: not equal / not zero */

loc_0015BD8C: ;
    MEM32(0x307060) = eax;
    eax = MEM32(0x207078);
    edx = 0; /* xor self */
    SET_LO8(edx, MEM8(0x250494)); /* "GTaskPredDefensePoints" */
    MEM32(0x307070) = eax;
    eax = eax | 0xFFFFFFFFu;
    MEM32(0x307064) = 0x40200000;
    MEM32(0x307068) = 0x40000000;
    MEM32(0x30706C) = ebp;
    MEM32(0x307074) = ebp;
    MEM32(0x307078) = 0x27D0C8;
    MEM32(0x30707C) = 0;
    MEM32(0x307080) = 0;
    MEM32(0x307084) = ecx;
    esi = 0x250494; /* "GTaskPredDefensePoints" */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BE1C; /* je: equal / zero */

    goto loc_0015BE00;

loc_0015BE00: ;
    edx = edx ^ eax;
    edx = edx & 0xFF;
    edx = MEM32(edx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ edx;
    SET_LO8(edx, MEM8(esi + 1));
    esi++;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BE00; /* jne: not equal / not zero */

loc_0015BE1C: ;
    MEM32(0x307088) = eax;
    eax = MEM32(0x207078);
    edx = 0; /* xor self */
    SET_LO8(edx, MEM8(0x2504AC)); /* "GTaskScout" */
    MEM32(0x307098) = eax;
    eax = eax | 0xFFFFFFFFu;
    MEM32(0x30708C) = 0x400CCCCD;
    MEM32(0x307090) = 0x3F19999A;
    MEM32(0x307094) = ecx;
    MEM32(0x30709C) = ecx;
    MEM32(0x3070A0) = 0x27CFF0;
    MEM32(0x3070A4) = 0;
    MEM32(0x3070A8) = 0;
    MEM32(0x3070AC) = ecx;
    esi = 0x2504AC; /* "GTaskScout" */
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) == (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BEAC; /* je: equal / zero */

    goto loc_0015BE90;

loc_0015BE90: ;
    edx = edx ^ eax;
    edx = edx & 0xFF;
    edx = MEM32(edx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ edx;
    SET_LO8(edx, MEM8(esi + 1));
    esi++;
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0015BE90; /* jne: not equal / not zero */

loc_0015BEAC: ;
    MEM32(0x3070B0) = eax;
    eax = MEM32(0x207078);
    POP32(esp, esi);
    MEM32(0x3070BC) = ebp;
    MEM32(0x3070C4) = ebp;
    MEM32(0x3070B4) = 0x3F000000;
    MEM32(0x3070B8) = 0x3F800000;
    MEM32(0x3070C0) = eax;
    MEM32(0x3070C8) = 0x27D080;
    MEM32(0x3070CC) = 0;
    MEM32(0x3070D0) = 0;
    MEM32(0x3070D4) = ecx;
    MEM32(0x3070D8) = ecx;
    MEM32(0x3070DC) = 0;
    MEM32(0x3070E0) = 0;
    MEM32(0x3070E4) = ecx;
    MEM32(0x3070E8) = 0;
    MEM32(0x3070EC) = ecx;
    MEM32(0x3070F0) = ecx;
    MEM32(0x3070F4) = 0;
    MEM32(0x3070F8) = 0;
    MEM32(0x3070FC) = ecx;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x0015BB10); return; } /* ret */

    g_seh_ebp = ebp; sub_0015BF60(); { avpe_verify_exit(0x0015BB10); return; } /* fallthrough 0x0015BF60 */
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

/* 0x00014360  GTaskRogue::Register(GAIPlayer *, CAITask *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00014360(void)
{
    avpe_verify_enter(0x00014360);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t r14389 = 0;
    m32(self + 0x50) = a0;
    m32(self + 0x3C) = a1;
    m32(self + 0x54) = m32(a1 + 0x18);
    { GuestFrame pushed(4); r14389 = gcall_at(0x0001438E, 0x001474DA, 0, {m32(self + 0xC), 0, 0x27E09C, 0x2821F4, 0}, regs().set(ESI, self)); }
    m32(self + 0x74) = r14389;
    ret(r14389, 8);
    avpe_verify_exit(0x00014360);
}

/* 0x0001DA10  GTaskRogue::Create (generated: tools/classgen.py) */
void sub_0001DA10(void)
{
    avpe_verify_enter(0x0001DA10);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x90, classgen::CallConstructor{0x00014590, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0001DA10, r);
    ret(r, 12);
    avpe_verify_exit(0x0001DA10);
}

/* 0x0001DA60  returns GTask's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0001DA60(void)
{
    avpe_verify_enter(0x0001DA60);
    ret(m32(0x00306CFC), 0);
    avpe_verify_exit(0x0001DA60);
}

/* 0x0001DA70  GTaskRogue::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0001DA70(void)
{
    avpe_verify_enter(0x0001DA70);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306D18, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x0001DA70);
}

/* 0x0001DAA0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0001DAA0(void)
{
    avpe_verify_enter(0x0001DAA0);
    uint32_t in_edx = reg(EDX);
    uint32_t result = 0;
    uint32_t v1DABB = 0;
    uint32_t v1DAD5 = 0;
    uint32_t v1DAD8 = 0;
    uint32_t v1DADE = 0;
    m32(in_edx) = 0x250844;
    if (!g_ClassTableBuild()) {
        v1DABB = m32(m32(m32(in_edx + 0x74) + 0xA9C) + 0x8);
        if (v1DABB) {
            m32(m32(m32(in_edx + 0x74) + 0xA9C) + 0x8) = 0;
        }
    }
    m32(in_edx) = 0x2512E4;
    { GuestFrame pushed(4); gcall_at(0x0001DACE, 0x0001A440, 0, {}); }
    uint32_t v1DACE = m32(in_edx + 0x58);
    if (v1DACE) {
        v1DAD5 = m32(v1DACE - 0x4);
        v1DAD8 = m32(v1DAD5 + 0x8);
        m32(v1DAD5 + 0x8) = 0;
        v1DADE = m32(v1DAD8);
        if (v1DADE > v1DAD5) {
            m32(v1DAD8) = v1DAD5;
        }
    }
    m32(in_edx + 0x58) = 0;
    m32(in_edx) = 0x250D54;
    if (!v1DACE) {
        result = 0;
    } else {
        result = v1DAD5;
    }
    ret(result, 0);
    avpe_verify_exit(0x0001DAA0);
}

/* 0x0001E2A0  GTaskRogue::GoAttack() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0001E2A0(void)
{
    avpe_verify_enter(0x0001E2A0);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t self = reg(ECX);
    uint32_t in_esi = reg(ESI);
    uint32_t r1E2EB = 0;
    uint32_t v1E2A3 = m32(self + 0x80);
    m32(sp - 0x24) = in_esi;
    m32(sp - 0x10) = m32(0x206A88);
    uint32_t v1E2B4 = m32(0x206A8C);
    m32(sp - 0x14) = v1E2A3;
    m32(sp - 0xC) = v1E2B4;
    uint32_t v1E2C8 = m32(0x206A90);
    uint32_t v1E2CF = m32(self + 0x74);
    m32(sp - 0x20) = 0x60030;
    m8(sp - 0x18) = 5;
    m32(sp - 0x1C) = 0;
    m32(sp - 0x8) = v1E2C8;
    m8(sp - 0x4) = 0;
    { GuestFrame pushed(36); r1E2EB = gcall_at(0x0001E2F0, 0x00032AA0, 4, {sp - 0x20}, regs().set(EAX, v1E2CF).set(ECX, self)); }
    ret(r1E2EB, 0);
    avpe_verify_exit(0x0001E2A0);
}

/* 0x0001E390  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0001E390(void)
{
    avpe_verify_enter(0x0001E390);
    ret(0, 8);
    avpe_verify_exit(0x0001E390);
}

/* 0x00159B10  static initialiser: CRC("IdleState") */
void sub_00159B10(void)
{
    avpe_verify_enter(0x00159B10);
    m32(0x00306DB8) = classgen::CRC(AVPE_STR(0x00251C58, "IdleState"));
    ret_void(0);
    avpe_verify_exit(0x00159B10);
}

/* 0x00159B50  static initialiser: CRC("AttackState") */
void sub_00159B50(void)
{
    avpe_verify_enter(0x00159B50);
    m32(0x00306DBC) = classgen::CRC(AVPE_STR(0x00251C4C, "AttackState"));
    ret_void(0);
    avpe_verify_exit(0x00159B50);
}

/* 0x00159B90  static initialiser: CRC("CommandAttackState") */
void sub_00159B90(void)
{
    avpe_verify_enter(0x00159B90);
    m32(0x00306DC0) = classgen::CRC(AVPE_STR(0x00251C38, "CommandAttackState"));
    ret_void(0);
    avpe_verify_exit(0x00159B90);
}

/* 0x00159BD0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00159BD0(void)
{
    avpe_verify_enter(0x00159BD0);
    m32(0x306F0C) = m32(0x207078);
    mf(0x306F08) = (float)((double)mf(0x20707C) + (double)mf(0x251F00));
    m32(0x306F10) = 0;
    m32(0x306F14) = m32(0x207078);
    m32(0x306F18) = 0;
    m32(0x306F1C) = 0;
    m32(0x306F20) = 0;
    m32(0x306F24) = 0;
    m32(0x306F28) = 0;
    ret(0, 0);
    avpe_verify_exit(0x00159BD0);
}

/* 0x00159C20  static initialiser: CRC("GTaskPredatorRogue") */
void sub_00159C20(void)
{
    avpe_verify_enter(0x00159C20);
    m32(0x00306DC4) = classgen::CRC(AVPE_STR(0x00251C24, "GTaskPredatorRogue"));
    ret_void(0);
    avpe_verify_exit(0x00159C20);
}

/* 0x00159C60  static initialiser: CRC("GTaskMarineRogue") */
void sub_00159C60(void)
{
    avpe_verify_enter(0x00159C60);
    m32(0x00306DC8) = classgen::CRC(AVPE_STR(0x00251C10, "GTaskMarineRogue"));
    ret_void(0);
    avpe_verify_exit(0x00159C60);
}

/* 0x00159CA0  static initialiser: CRC("GTaskMarineSyntheticRogue") */
void sub_00159CA0(void)
{
    avpe_verify_enter(0x00159CA0);
    m32(0x00306DCC) = classgen::CRC(AVPE_STR(0x00251BF4, "GTaskMarineSyntheticRogue"));
    ret_void(0);
    avpe_verify_exit(0x00159CA0);
}

/* 0x00159CE0  static initialiser: CRC("GMarineInfantry") */
void sub_00159CE0(void)
{
    avpe_verify_enter(0x00159CE0);
    m32(0x00306DD0) = classgen::CRC(AVPE_STR(0x00251BE4, "GMarineInfantry"));
    ret_void(0);
    avpe_verify_exit(0x00159CE0);
}

/* 0x00159D20  static initialiser: CRC("GMarineSniper") */
void sub_00159D20(void)
{
    avpe_verify_enter(0x00159D20);
    m32(0x00306DD4) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x00159D20);
}

/* 0x00159D60  static initialiser: CRC("GMarineSniper") */
void sub_00159D60(void)
{
    avpe_verify_enter(0x00159D60);
    m32(0x00306DD8) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x00159D60);
}

/* 0x00159DA0  static initialiser: CRC("GMarinePyro") */
void sub_00159DA0(void)
{
    avpe_verify_enter(0x00159DA0);
    m32(0x00306DDC) = classgen::CRC(AVPE_STR(0x00251BC8, "GMarinePyro"));
    ret_void(0);
    avpe_verify_exit(0x00159DA0);
}

/* 0x00159DE0  static initialiser: CRC("GMarineSmartGunner") */
void sub_00159DE0(void)
{
    avpe_verify_enter(0x00159DE0);
    m32(0x00306DE0) = classgen::CRC(AVPE_STR(0x00251BB4, "GMarineSmartGunner"));
    ret_void(0);
    avpe_verify_exit(0x00159DE0);
}

/* 0x00159E20  static initialiser: CRC("GMarineSadarTrooper") */
void sub_00159E20(void)
{
    avpe_verify_enter(0x00159E20);
    m32(0x00306DE4) = classgen::CRC(AVPE_STR(0x00251BA0, "GMarineSadarTrooper"));
    ret_void(0);
    avpe_verify_exit(0x00159E20);
}

/* 0x00159E60  static initialiser: CRC("GMarineMedic") */
void sub_00159E60(void)
{
    avpe_verify_enter(0x00159E60);
    m32(0x00306DE8) = classgen::CRC(AVPE_STR(0x00251B90, "GMarineMedic"));
    ret_void(0);
    avpe_verify_exit(0x00159E60);
}

/* 0x00159EA0  static initialiser: CRC("GMarineCommTech") */
void sub_00159EA0(void)
{
    avpe_verify_enter(0x00159EA0);
    m32(0x00306DEC) = classgen::CRC(AVPE_STR(0x00251B80, "GMarineCommTech"));
    ret_void(0);
    avpe_verify_exit(0x00159EA0);
}

/* 0x00159EE0  static initialiser: CRC("GExoSuit") */
void sub_00159EE0(void)
{
    avpe_verify_enter(0x00159EE0);
    m32(0x00306DF0) = classgen::CRC(AVPE_STR(0x00251B74, "GExoSuit"));
    ret_void(0);
    avpe_verify_exit(0x00159EE0);
}

/* 0x00159F20  static initialiser: CRC("GSynthetic") */
void sub_00159F20(void)
{
    avpe_verify_enter(0x00159F20);
    m32(0x00306DF4) = classgen::CRC(AVPE_STR(0x00251B68, "GSynthetic"));
    ret_void(0);
    avpe_verify_exit(0x00159F20);
}

/* 0x00159F60  static initialiser: CRC("GAtmosProcessor") */
void sub_00159F60(void)
{
    avpe_verify_enter(0x00159F60);
    m32(0x00306DF8) = classgen::CRC(AVPE_STR(0x00251B58, "GAtmosProcessor"));
    ret_void(0);
    avpe_verify_exit(0x00159F60);
}

/* 0x00159FA0  static initialiser: CRC("GAPC") */
void sub_00159FA0(void)
{
    avpe_verify_enter(0x00159FA0);
    m32(0x00306DFC) = classgen::CRC(AVPE_STR(0x00251B50, "GAPC"));
    ret_void(0);
    avpe_verify_exit(0x00159FA0);
}

/* 0x00159FE0  static initialiser: CRC("GPowerLoader") */
void sub_00159FE0(void)
{
    avpe_verify_enter(0x00159FE0);
    m32(0x00306E00) = classgen::CRC(AVPE_STR(0x00251B40, "GPowerLoader"));
    ret_void(0);
    avpe_verify_exit(0x00159FE0);
}

/* 0x0015A020  static initialiser: CRC("GDemolitionKit") */
void sub_0015A020(void)
{
    avpe_verify_enter(0x0015A020);
    m32(0x00306E04) = classgen::CRC(AVPE_STR(0x00251B30, "GDemolitionKit"));
    ret_void(0);
    avpe_verify_exit(0x0015A020);
}

/* 0x0015A060  static initialiser: CRC("GSentryGun") */
void sub_0015A060(void)
{
    avpe_verify_enter(0x0015A060);
    m32(0x00306E08) = classgen::CRC(AVPE_STR(0x00251B24, "GSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0015A060);
}

/* 0x0015A0A0  static initialiser: CRC("GDropShip") */
void sub_0015A0A0(void)
{
    avpe_verify_enter(0x0015A0A0);
    m32(0x00306E0C) = classgen::CRC(AVPE_STR(0x00251B18, "GDropShip"));
    ret_void(0);
    avpe_verify_exit(0x0015A0A0);
}

/* 0x0015A0E0  static initialiser: CRC("GGenerator") */
void sub_0015A0E0(void)
{
    avpe_verify_enter(0x0015A0E0);
    m32(0x00306E10) = classgen::CRC(AVPE_STR(0x00251B0C, "GGenerator"));
    ret_void(0);
    avpe_verify_exit(0x0015A0E0);
}

/* 0x0015A120  static initialiser: CRC("GQueen") */
void sub_0015A120(void)
{
    avpe_verify_enter(0x0015A120);
    m32(0x00306E14) = classgen::CRC(AVPE_STR(0x00251B04, "GQueen"));
    ret_void(0);
    avpe_verify_exit(0x0015A120);
}

/* 0x0015A160  static initialiser: CRC("GPredQueen") */
void sub_0015A160(void)
{
    avpe_verify_enter(0x0015A160);
    m32(0x00306E18) = classgen::CRC(AVPE_STR(0x00251AF8, "GPredQueen"));
    ret_void(0);
    avpe_verify_exit(0x0015A160);
}

/* 0x0015A1A0  static initialiser: CRC("GAlienPraetorian") */
void sub_0015A1A0(void)
{
    avpe_verify_enter(0x0015A1A0);
    m32(0x00306E1C) = classgen::CRC(AVPE_STR(0x00251AE4, "GAlienPraetorian"));
    ret_void(0);
    avpe_verify_exit(0x0015A1A0);
}

/* 0x0015A1E0  static initialiser: CRC("GAlienWarrior") */
void sub_0015A1E0(void)
{
    avpe_verify_enter(0x0015A1E0);
    m32(0x00306E20) = classgen::CRC(AVPE_STR(0x00251AD4, "GAlienWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0015A1E0);
}

/* 0x0015A220  static initialiser: CRC("GAlienDrone") */
void sub_0015A220(void)
{
    avpe_verify_enter(0x0015A220);
    m32(0x00306E24) = classgen::CRC(AVPE_STR(0x00251AC8, "GAlienDrone"));
    ret_void(0);
    avpe_verify_exit(0x0015A220);
}

/* 0x0015A260  static initialiser: CRC("GPredAlien") */
void sub_0015A260(void)
{
    avpe_verify_enter(0x0015A260);
    m32(0x00306E28) = classgen::CRC(AVPE_STR(0x00251ABC, "GPredAlien"));
    ret_void(0);
    avpe_verify_exit(0x0015A260);
}

/* 0x0015A2A0  static initialiser: CRC("GAlienCarrier") */
void sub_0015A2A0(void)
{
    avpe_verify_enter(0x0015A2A0);
    m32(0x00306E2C) = classgen::CRC(AVPE_STR(0x00251AAC, "GAlienCarrier"));
    ret_void(0);
    avpe_verify_exit(0x0015A2A0);
}

/* 0x0015A2E0  static initialiser: CRC("GAlienRunner") */
void sub_0015A2E0(void)
{
    avpe_verify_enter(0x0015A2E0);
    m32(0x00306E30) = classgen::CRC(AVPE_STR(0x00251A9C, "GAlienRunner"));
    ret_void(0);
    avpe_verify_exit(0x0015A2E0);
}

/* 0x0015A320  static initialiser: CRC("GAlienRavager") */
void sub_0015A320(void)
{
    avpe_verify_enter(0x0015A320);
    m32(0x00306E34) = classgen::CRC(AVPE_STR(0x00251A8C, "GAlienRavager"));
    ret_void(0);
    avpe_verify_exit(0x0015A320);
}

/* 0x0015A360  static initialiser: CRC("GEgg") */
void sub_0015A360(void)
{
    avpe_verify_enter(0x0015A360);
    m32(0x00306E38) = classgen::CRC(AVPE_STR(0x00251A84, "GEgg"));
    ret_void(0);
    avpe_verify_exit(0x0015A360);
}

/* 0x0015A3A0  static initialiser: CRC("GEggFertileSmall") */
void sub_0015A3A0(void)
{
    avpe_verify_enter(0x0015A3A0);
    m32(0x00306E3C) = classgen::CRC(AVPE_STR(0x00251A70, "GEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x0015A3A0);
}

/* 0x0015A3E0  static initialiser: CRC("GEggFertileMedium") */
void sub_0015A3E0(void)
{
    avpe_verify_enter(0x0015A3E0);
    m32(0x00306E40) = classgen::CRC(AVPE_STR(0x00251A5C, "GEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x0015A3E0);
}

/* 0x0015A420  static initialiser: CRC("GEggFertileLarge") */
void sub_0015A420(void)
{
    avpe_verify_enter(0x0015A420);
    m32(0x00306E44) = classgen::CRC(AVPE_STR(0x00251A48, "GEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x0015A420);
}

/* 0x0015A460  static initialiser: CRC("GPraetorianEggFertileSmall") */
void sub_0015A460(void)
{
    avpe_verify_enter(0x0015A460);
    m32(0x00306E48) = classgen::CRC(AVPE_STR(0x00251A2C, "GPraetorianEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x0015A460);
}

/* 0x0015A4A0  static initialiser: CRC("GPraetorianEggFertileMedium") */
void sub_0015A4A0(void)
{
    avpe_verify_enter(0x0015A4A0);
    m32(0x00306E4C) = classgen::CRC(AVPE_STR(0x00251A10, "GPraetorianEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x0015A4A0);
}

/* 0x0015A4E0  static initialiser: CRC("GPraetorianEggFertileLarge") */
void sub_0015A4E0(void)
{
    avpe_verify_enter(0x0015A4E0);
    m32(0x00306E50) = classgen::CRC(AVPE_STR(0x002519F4, "GPraetorianEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x0015A4E0);
}

/* 0x0015A520  static initialiser: CRC("GPraetorianEgg") */
void sub_0015A520(void)
{
    avpe_verify_enter(0x0015A520);
    m32(0x00306E54) = classgen::CRC(AVPE_STR(0x002519E4, "GPraetorianEgg"));
    ret_void(0);
    avpe_verify_exit(0x0015A520);
}

/* 0x0015A560  static initialiser: CRC("GPraetorianHugger") */
void sub_0015A560(void)
{
    avpe_verify_enter(0x0015A560);
    m32(0x00306E58) = classgen::CRC(AVPE_STR(0x002519D0, "GPraetorianHugger"));
    ret_void(0);
    avpe_verify_exit(0x0015A560);
}

/* 0x0015A5A0  static initialiser: CRC("GHugger") */
void sub_0015A5A0(void)
{
    avpe_verify_enter(0x0015A5A0);
    m32(0x00306E5C) = classgen::CRC(AVPE_STR(0x002519C8, "GHugger"));
    ret_void(0);
    avpe_verify_exit(0x0015A5A0);
}

/* 0x0015A5E0  static initialiser: CRC("GChestBurster") */
void sub_0015A5E0(void)
{
    avpe_verify_enter(0x0015A5E0);
    m32(0x00306E60) = classgen::CRC(AVPE_STR(0x002519B8, "GChestBurster"));
    ret_void(0);
    avpe_verify_exit(0x0015A5E0);
}

/* 0x0015A620  static initialiser: CRC("GEggSack") */
void sub_0015A620(void)
{
    avpe_verify_enter(0x0015A620);
    m32(0x00306E64) = classgen::CRC(AVPE_STR(0x002519AC, "GEggSack"));
    ret_void(0);
    avpe_verify_exit(0x0015A620);
}

/* 0x0015A660  static initialiser: CRC("GHiveNode") */
void sub_0015A660(void)
{
    avpe_verify_enter(0x0015A660);
    m32(0x00306E68) = classgen::CRC(AVPE_STR(0x002519A0, "GHiveNode"));
    ret_void(0);
    avpe_verify_exit(0x0015A660);
}

/* 0x0015A6A0  static initialiser: CRC("GCocoon") */
void sub_0015A6A0(void)
{
    avpe_verify_enter(0x0015A6A0);
    m32(0x00306E6C) = classgen::CRC(AVPE_STR(0x00251998, "GCocoon"));
    ret_void(0);
    avpe_verify_exit(0x0015A6A0);
}

/* 0x0015A6E0  static initialiser: CRC("GRoyalCocoon") */
void sub_0015A6E0(void)
{
    avpe_verify_enter(0x0015A6E0);
    m32(0x00306E70) = classgen::CRC(AVPE_STR(0x00251988, "GRoyalCocoon"));
    ret_void(0);
    avpe_verify_exit(0x0015A6E0);
}

/* 0x0015A720  static initialiser: CRC("GRoyalEggCocoon") */
void sub_0015A720(void)
{
    avpe_verify_enter(0x0015A720);
    m32(0x00306E74) = classgen::CRC(AVPE_STR(0x00251978, "GRoyalEggCocoon"));
    ret_void(0);
    avpe_verify_exit(0x0015A720);
}

/* 0x0015A760  static initialiser: CRC("GSkullKeeper") */
void sub_0015A760(void)
{
    avpe_verify_enter(0x0015A760);
    m32(0x00306E78) = classgen::CRC(AVPE_STR(0x00251968, "GSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x0015A760);
}

/* 0x0015A7A0  static initialiser: CRC("GPredCloaker") */
void sub_0015A7A0(void)
{
    avpe_verify_enter(0x0015A7A0);
    m32(0x00306E7C) = classgen::CRC(AVPE_STR(0x00251958, "GPredCloaker"));
    ret_void(0);
    avpe_verify_exit(0x0015A7A0);
}

/* 0x0015A7E0  static initialiser: CRC("GDropPod") */
void sub_0015A7E0(void)
{
    avpe_verify_enter(0x0015A7E0);
    m32(0x00306E80) = classgen::CRC(AVPE_STR(0x0025194C, "GDropPod"));
    ret_void(0);
    avpe_verify_exit(0x0015A7E0);
}

/* 0x0015A820  static initialiser: CRC("GPredSentryGun") */
void sub_0015A820(void)
{
    avpe_verify_enter(0x0015A820);
    m32(0x00306E84) = classgen::CRC(AVPE_STR(0x0025193C, "GPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0015A820);
}

/* 0x0015A860  static initialiser: CRC("GPredAntiAircraftGun") */
void sub_0015A860(void)
{
    avpe_verify_enter(0x0015A860);
    m32(0x00306E88) = classgen::CRC(AVPE_STR(0x00251924, "GPredAntiAircraftGun"));
    ret_void(0);
    avpe_verify_exit(0x0015A860);
}

/* 0x0015A8A0  static initialiser: CRC("GPredatorUnBlooded") */
void sub_0015A8A0(void)
{
    avpe_verify_enter(0x0015A8A0);
    m32(0x00306E8C) = classgen::CRC(AVPE_STR(0x00251910, "GPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0015A8A0);
}

/* 0x0015A8E0  static initialiser: CRC("GPredatorBlooded") */
void sub_0015A8E0(void)
{
    avpe_verify_enter(0x0015A8E0);
    m32(0x00306E90) = classgen::CRC(AVPE_STR(0x002518FC, "GPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0015A8E0);
}

/* 0x0015A920  static initialiser: CRC("GPredatorSilentHunter") */
void sub_0015A920(void)
{
    avpe_verify_enter(0x0015A920);
    m32(0x00306E94) = classgen::CRC(AVPE_STR(0x002518E4, "GPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x0015A920);
}

/* 0x0015A960  static initialiser: CRC("GPredatorMasterHunter") */
void sub_0015A960(void)
{
    avpe_verify_enter(0x0015A960);
    m32(0x00306E98) = classgen::CRC(AVPE_STR(0x002518CC, "GPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x0015A960);
}

/* 0x0015A9A0  static initialiser: CRC("GPredatorWarrior") */
void sub_0015A9A0(void)
{
    avpe_verify_enter(0x0015A9A0);
    m32(0x00306E9C) = classgen::CRC(AVPE_STR(0x002518B8, "GPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0015A9A0);
}

/* 0x0015A9E0  static initialiser: CRC("GPredatorBlazer") */
void sub_0015A9E0(void)
{
    avpe_verify_enter(0x0015A9E0);
    m32(0x00306EA0) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0015A9E0);
}

/* 0x0015AA20  static initialiser: CRC("GPredatorBlazer") */
void sub_0015AA20(void)
{
    avpe_verify_enter(0x0015AA20);
    m32(0x00306EA4) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0015AA20);
}

/* 0x0015AA60  static initialiser: CRC("GPredatorHydra") */
void sub_0015AA60(void)
{
    avpe_verify_enter(0x0015AA60);
    m32(0x00306EA8) = classgen::CRC(AVPE_STR(0x00251898, "GPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x0015AA60);
}

/* 0x0015AAA0  static initialiser: CRC("GPredatorVanguard") */
void sub_0015AAA0(void)
{
    avpe_verify_enter(0x0015AAA0);
    m32(0x00306EAC) = classgen::CRC(AVPE_STR(0x00251884, "GPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x0015AAA0);
}

/* 0x0015AAE0  static initialiser: CRC("GPredatorAncient") */
void sub_0015AAE0(void)
{
    avpe_verify_enter(0x0015AAE0);
    m32(0x00306EB0) = classgen::CRC(AVPE_STR(0x00251870, "GPredatorAncient"));
    ret_void(0);
    avpe_verify_exit(0x0015AAE0);
}

/* 0x0015AB20  static initialiser: CRC("GPredatorEnder") */
void sub_0015AB20(void)
{
    avpe_verify_enter(0x0015AB20);
    m32(0x00306EB4) = classgen::CRC(AVPE_STR(0x00251860, "GPredatorEnder"));
    ret_void(0);
    avpe_verify_exit(0x0015AB20);
}

/* 0x0015AB60  static initialiser: CRC("GRivalPredSentryGun") */
void sub_0015AB60(void)
{
    avpe_verify_enter(0x0015AB60);
    m32(0x00306EB8) = classgen::CRC(AVPE_STR(0x0025184C, "GRivalPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0015AB60);
}

/* 0x0015ABA0  static initialiser: CRC("GRivalSkullKeeper") */
void sub_0015ABA0(void)
{
    avpe_verify_enter(0x0015ABA0);
    m32(0x00306EBC) = classgen::CRC(AVPE_STR(0x00251838, "GRivalSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x0015ABA0);
}

/* 0x0015ABE0  static initialiser: CRC("GRivalPredatorUnBlooded") */
void sub_0015ABE0(void)
{
    avpe_verify_enter(0x0015ABE0);
    m32(0x00306EC0) = classgen::CRC(AVPE_STR(0x00251820, "GRivalPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0015ABE0);
}

/* 0x0015AC20  static initialiser: CRC("GRivalPredatorBlooded") */
void sub_0015AC20(void)
{
    avpe_verify_enter(0x0015AC20);
    m32(0x00306EC4) = classgen::CRC(AVPE_STR(0x00251808, "GRivalPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0015AC20);
}

/* 0x0015AC60  static initialiser: CRC("GRivalPredatorSilentHunter") */
void sub_0015AC60(void)
{
    avpe_verify_enter(0x0015AC60);
    m32(0x00306EC8) = classgen::CRC(AVPE_STR(0x002517EC, "GRivalPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x0015AC60);
}

/* 0x0015ACA0  static initialiser: CRC("GRivalPredatorMasterHunter") */
void sub_0015ACA0(void)
{
    avpe_verify_enter(0x0015ACA0);
    m32(0x00306ECC) = classgen::CRC(AVPE_STR(0x002517D0, "GRivalPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x0015ACA0);
}

/* 0x0015ACE0  static initialiser: CRC("GRivalPredatorWarrior") */
void sub_0015ACE0(void)
{
    avpe_verify_enter(0x0015ACE0);
    m32(0x00306ED0) = classgen::CRC(AVPE_STR(0x002517B8, "GRivalPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0015ACE0);
}

/* 0x0015AD20  static initialiser: CRC("GRivalPredatorBlazer") */
void sub_0015AD20(void)
{
    avpe_verify_enter(0x0015AD20);
    m32(0x00306ED4) = classgen::CRC(AVPE_STR(0x002517A0, "GRivalPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0015AD20);
}

/* 0x0015AD60  static initialiser: CRC("GRivalPredatorDualBlazer") */
void sub_0015AD60(void)
{
    avpe_verify_enter(0x0015AD60);
    m32(0x00306ED8) = classgen::CRC(AVPE_STR(0x00251784, "GRivalPredatorDualBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0015AD60);
}

/* 0x0015ADA0  static initialiser: CRC("GRivalPredatorHydra") */
void sub_0015ADA0(void)
{
    avpe_verify_enter(0x0015ADA0);
    m32(0x00306EDC) = classgen::CRC(AVPE_STR(0x00251770, "GRivalPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x0015ADA0);
}

/* 0x0015ADE0  static initialiser: CRC("GRivalPredatorVanguard") */
void sub_0015ADE0(void)
{
    avpe_verify_enter(0x0015ADE0);
    m32(0x00306EE0) = classgen::CRC(AVPE_STR(0x00251758, "GRivalPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x0015ADE0);
}

/* 0x0015AE20  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015AE20(void)
{
    avpe_verify_enter(0x0015AE20);
    m32(0x306F2C) = m32(0x306E8C);
    m32(0x306F30) = m32(0x306E90);
    m32(0x306F34) = m32(0x306E94);
    m32(0x306F38) = m32(0x306E98);
    m32(0x306F3C) = m32(0x306E9C);
    m32(0x306F40) = m32(0x306EA0);
    m32(0x306F44) = m32(0x306EA8);
    m32(0x306F48) = m32(0x306E78);
    m32(0x306F4C) = m32(0x306E84);
    m32(0x306F50) = m32(0x306EAC);
    ret_void(0);
    avpe_verify_exit(0x0015AE20);
}

/* 0x0015AEA0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015AEA0(void)
{
    avpe_verify_enter(0x0015AEA0);
    m32(0x306F54) = m32(0x306E5C);
    m32(0x306F58) = m32(0x306E24);
    m32(0x306F5C) = m32(0x306E30);
    m32(0x306F60) = m32(0x306E20);
    m32(0x306F64) = m32(0x306E28);
    m32(0x306F68) = m32(0x306E1C);
    m32(0x306F6C) = m32(0x306E2C);
    m32(0x306F70) = m32(0x306E34);
    m32(0x306F74) = m32(0x306E14);
    ret_void(0);
    avpe_verify_exit(0x0015AEA0);
}

/* 0x0015AF10  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015AF10(void)
{
    avpe_verify_enter(0x0015AF10);
    m32(0x306F78) = m32(0x306DE8);
    m32(0x306F7C) = m32(0x306DEC);
    m32(0x306F80) = m32(0x306DD0);
    m32(0x306F84) = m32(0x306DDC);
    m32(0x306F88) = m32(0x306DD4);
    m32(0x306F8C) = m32(0x306DE0);
    m32(0x306F90) = m32(0x306DE4);
    m32(0x306F94) = m32(0x306DF0);
    m32(0x306F98) = m32(0x306DF4);
    m32(0x306F9C) = m32(0x306E08);
    ret_void(0);
    avpe_verify_exit(0x0015AF10);
}

/* 0x0015AF90  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015AF90(void)
{
    avpe_verify_enter(0x0015AF90);
    m32(0x306FA0) = m32(0x306E78);
    m32(0x306FA4) = m32(0x306E7C);
    m32(0x306FA8) = m32(0x306E84);
    m32(0x306FAC) = 0;
    ret_void(0);
    avpe_verify_exit(0x0015AF90);
}

/* 0x0015AFC0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015AFC0(void)
{
    avpe_verify_enter(0x0015AFC0);
    m32(0x306FB0) = m32(0x306E78);
    m32(0x306FB4) = m32(0x306E7C);
    m32(0x306FB8) = 0;
    ret_void(0);
    avpe_verify_exit(0x0015AFC0);
}

/* 0x0015AFF0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015AFF0(void)
{
    avpe_verify_enter(0x0015AFF0);
    m32(0x27CFF8) = m32(0x306E84);
    m32(0x27CFFC) = 0;
    m32(0x27D000) = 0;
    m32(0x27D004) = 0;
    m32(0x27D008) = 0;
    m32(0x27D00C) = 0;
    m32(0x27D010) = 0;
    m32(0x27D014) = 0;
    m32(0x27D018) = 0;
    m32(0x27D01C) = 0;
    m32(0x27D020) = 0;
    m32(0x27D024) = 0;
    m32(0x27D028) = 0;
    m32(0x27D02C) = 0;
    m32(0x27D030) = 0;
    m32(0x27D034) = 0;
    ret(0, 0);
    avpe_verify_exit(0x0015AFF0);
}

/* 0x0015B050  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015B050(void)
{
    avpe_verify_enter(0x0015B050);
    m32(0x27D040) = m32(0x306E84);
    m32(0x27D044) = m32(0x306EA8);
    m32(0x27D048) = m32(0x306E94);
    m32(0x27D04C) = m32(0x306E9C);
    m32(0x27D050) = m32(0x306E90);
    m32(0x27D054) = m32(0x306E98);
    m32(0x27D058) = 0;
    m32(0x27D05C) = 0;
    m32(0x27D060) = 0;
    m32(0x27D064) = 0;
    m32(0x27D068) = 0;
    m32(0x27D06C) = 0;
    m32(0x27D070) = 0;
    m32(0x27D074) = 0;
    m32(0x27D078) = 0;
    m32(0x27D07C) = 0x306FB0;
    ret(0, 0);
    avpe_verify_exit(0x0015B050);
}

/* 0x0015B0D0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015B0D0(void)
{
    avpe_verify_enter(0x0015B0D0);
    m32(0x27D088) = m32(0x306E94);
    m32(0x27D08C) = m32(0x306E98);
    m32(0x27D090) = m32(0x306E90);
    m32(0x27D094) = 0;
    m32(0x27D098) = 0;
    m32(0x27D09C) = 0;
    m32(0x27D0A0) = 0;
    m32(0x27D0A4) = 0;
    m32(0x27D0A8) = 0;
    m32(0x27D0AC) = 0;
    m32(0x27D0B0) = 0;
    m32(0x27D0B4) = 0;
    m32(0x27D0B8) = 0;
    m32(0x27D0BC) = 0;
    m32(0x27D0C0) = 0;
    m32(0x27D0C4) = 0x306FA0;
    ret(0, 0);
    avpe_verify_exit(0x0015B0D0);
}

/* 0x0015B140  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015B140(void)
{
    avpe_verify_enter(0x0015B140);
    m32(0x27D0D0) = m32(0x306E78);
    m32(0x27D0D4) = 0;
    m32(0x27D0D8) = 0;
    m32(0x27D0DC) = 0;
    m32(0x27D0E0) = 0;
    m32(0x27D0E4) = 0;
    m32(0x27D0E8) = 0;
    m32(0x27D0EC) = 0;
    m32(0x27D0F0) = 0;
    m32(0x27D0F4) = 0;
    m32(0x27D0F8) = 0;
    m32(0x27D0FC) = 0;
    m32(0x27D100) = 0;
    m32(0x27D104) = 0;
    m32(0x27D108) = 0;
    m32(0x27D10C) = 0;
    ret(0, 0);
    avpe_verify_exit(0x0015B140);
}

/* 0x0015B1A0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015B1A0(void)
{
    avpe_verify_enter(0x0015B1A0);
    m32(0x27D110) = m32(0x306DD0);
    m32(0x27D124) = m32(0x306E98);
    m32(0x27D128) = m32(0x306EA0);
    m32(0x27D140) = m32(0x306E98);
    m32(0x27D148) = m32(0x306EA0);
    m32(0x27D158) = m32(0x306DDC);
    m32(0x27D1A0) = m32(0x306DD4);
    m32(0x27D160) = m32(0x306E90);
    m32(0x27D17C) = m32(0x306E90);
    m32(0x27D1AC) = m32(0x306E90);
    m32(0x27D1C8) = m32(0x306E90);
    m32(0x27D1E8) = m32(0x306DD8);
    m32(0x27D1F4) = m32(0x306E90);
    m32(0x27D210) = m32(0x306E90);
    m32(0x27D230) = m32(0x306DE0);
    m32(0x27D238) = m32(0x306E98);
    m32(0x27D254) = m32(0x306E98);
    m32(0x27D240) = m32(0x306EA0);
    m32(0x27D25C) = m32(0x306EA0);
    m32(0x27D118) = m32(0x306E8C);
    m32(0x27D11C) = m32(0x306E94);
    m32(0x27D120) = m32(0x306EAC);
    m32(0x27D12C) = m32(0x306E9C);
    m32(0x27D130) = m32(0x306EA8);
    m32(0x27D134) = m32(0x306E8C);
    m32(0x27D138) = m32(0x306E94);
    m32(0x27D13C) = m32(0x306EAC);
    m32(0x27D144) = m32(0x306E9C);
    m32(0x27D14C) = m32(0x306EA8);
    m32(0x27D164) = m32(0x306E94);
    m32(0x27D168) = m32(0x306EA8);
    m32(0x27D16C) = m32(0x306E9C);
    m32(0x27D180) = m32(0x306E94);
    m32(0x27D184) = m32(0x306EA8);
    m32(0x27D188) = m32(0x306E9C);
    m32(0x27D1A8) = m32(0x306E8C);
    m32(0x27D1B0) = m32(0x306E94);
    m32(0x27D1C4) = m32(0x306E8C);
    m32(0x27D1CC) = m32(0x306E94);
    m32(0x27D1F0) = m32(0x306E8C);
    m32(0x27D1F8) = m32(0x306E94);
    m32(0x27D20C) = m32(0x306E8C);
    m32(0x27D214) = m32(0x306E94);
    m32(0x27D23C) = m32(0x306E94);
    m32(0x27D244) = m32(0x306EA8);
    m32(0x27D248) = m32(0x306E9C);
    m32(0x27D24C) = m32(0x306E8C);
    m32(0x27D250) = 0;
    m32(0x27D258) = m32(0x306E94);
    m32(0x27D260) = m32(0x306EA8);
    m32(0x27D264) = m32(0x306E9C);
    m32(0x27D268) = m32(0x306E8C);
    m32(0x27D26C) = 0;
    m32(0x27D270) = 0;
    m32(0x27D274) = 0x306FA0;
    m32(0x27D278) = m32(0x306E08);
    m32(0x27D27C) = 0;
    m32(0x27D280) = m32(0x306EAC);
    m32(0x27D284) = m32(0x306E9C);
    m32(0x27D2C0) = m32(0x306DFC);
    m32(0x27D308) = m32(0x306DF0);
    m32(0x27D31C) = m32(0x306E98);
    m32(0x27D338) = m32(0x306E98);
    m32(0x27D350) = m32(0x306E14);
    m32(0x27D368) = m32(0x306E98);
    m32(0x27D380) = m32(0x306E98);
    m32(0x27D288) = m32(0x306EA8);
    m32(0x27D28C) = 0;
    m32(0x27D290) = 0;
    m32(0x27D294) = 0;
    m32(0x27D298) = 0;
    m32(0x27D29C) = m32(0x306EAC);
    m32(0x27D2A0) = m32(0x306E9C);
    m32(0x27D2A4) = m32(0x306EA8);
    m32(0x27D2A8) = 0;
    m32(0x27D2AC) = 0;
    m32(0x27D2B0) = 0;
    m32(0x27D2B4) = 0;
    m32(0x27D2B8) = 0;
    m32(0x27D2BC) = 0x306FA0;
    m32(0x27D2C4) = 0;
    m32(0x27D2C8) = m32(0x306EAC);
    m32(0x27D2CC) = m32(0x306E9C);
    m32(0x27D2D0) = m32(0x306EA8);
    m32(0x27D2D4) = m32(0x306E8C);
    m32(0x27D2D8) = 0;
    m32(0x27D2DC) = 0;
    m32(0x27D2E0) = 0;
    m32(0x27D2E4) = m32(0x306EAC);
    m32(0x27D2E8) = m32(0x306E9C);
    m32(0x27D2EC) = m32(0x306EA8);
    m32(0x27D2F0) = m32(0x306E8C);
    m32(0x27D2F4) = 0;
    m32(0x27D2F8) = 0;
    m32(0x27D2FC) = 0;
    m32(0x27D300) = 0;
    m32(0x27D304) = 0x306FA0;
    m32(0x27D30C) = 0;
    m32(0x27D310) = m32(0x306EAC);
    m32(0x27D314) = m32(0x306E9C);
    m32(0x27D318) = m32(0x306EA8);
    m32(0x27D320) = 0;
    m32(0x27D324) = 0;
    m32(0x27D328) = 0;
    m32(0x27D32C) = m32(0x306EAC);
    m32(0x27D330) = m32(0x306E9C);
    m32(0x27D334) = m32(0x306EA8);
    m32(0x27D33C) = 0;
    m32(0x27D340) = 0;
    m32(0x27D344) = 0;
    m32(0x27D348) = 0;
    m32(0x27D34C) = 0x306FA0;
    m32(0x27D354) = 0;
    m32(0x27D358) = m32(0x306E94);
    m32(0x27D35C) = m32(0x306EAC);
    m32(0x27D360) = m32(0x306E9C);
    m32(0x27D364) = m32(0x306EA8);
    m32(0x27D36C) = m32(0x306E8C);
    m32(0x27D370) = 0;
    m32(0x27D374) = m32(0x306EAC);
    m32(0x27D378) = m32(0x306E9C);
    m32(0x27D37C) = m32(0x306EA8);
    m32(0x27D384) = m32(0x306E8C);
    m32(0x27D388) = 0;
    m32(0x27D38C) = 0;
    m32(0x27D390) = 0;
    m32(0x27D394) = 0x306FA0;
    m32(0x27D398) = m32(0x306E18);
    m32(0x27D39C) = 0;
    m32(0x27D3A0) = m32(0x306EAC);
    m32(0x27D3A4) = m32(0x306E94);
    m32(0x27D3A8) = m32(0x306E9C);
    m32(0x27D3AC) = m32(0x306EA8);
    m32(0x27D3B0) = 0;
    m32(0x27D3E0) = m32(0x306E34);
    m32(0x27D3F4) = m32(0x306E98);
    m32(0x27D40C) = m32(0x306E98);
    m32(0x27D428) = m32(0x306E2C);
    m32(0x27D430) = m32(0x306E90);
    m32(0x27D43C) = m32(0x306EA0);
    m32(0x27D44C) = m32(0x306E90);
    m32(0x27D458) = m32(0x306EA0);
    m32(0x27D470) = m32(0x306E1C);
    m32(0x27D47C) = m32(0x306E98);
    m32(0x27D498) = m32(0x306E98);
    m32(0x27D3B4) = 0;
    m32(0x27D3B8) = 0;
    m32(0x27D3BC) = m32(0x306EAC);
    m32(0x27D3C0) = m32(0x306E94);
    m32(0x27D3C4) = m32(0x306E9C);
    m32(0x27D3C8) = m32(0x306EA8);
    m32(0x27D3CC) = 0;
    m32(0x27D3D0) = 0;
    m32(0x27D3D4) = 0;
    m32(0x27D3D8) = 0;
    m32(0x27D3DC) = 0x306FA0;
    m32(0x27D3E4) = 0;
    m32(0x27D3E8) = m32(0x306E94);
    m32(0x27D3EC) = m32(0x306EAC);
    m32(0x27D3F0) = m32(0x306E9C);
    m32(0x27D3F8) = m32(0x306E8C);
    m32(0x27D3FC) = 0;
    m32(0x27D400) = 0;
    m32(0x27D404) = m32(0x306EAC);
    m32(0x27D408) = m32(0x306E9C);
    m32(0x27D410) = m32(0x306E8C);
    m32(0x27D414) = 0;
    m32(0x27D418) = 0;
    m32(0x27D41C) = 0;
    m32(0x27D420) = 0;
    m32(0x27D424) = 0x306FA0;
    m32(0x27D42C) = 0;
    m32(0x27D434) = m32(0x306E9C);
    m32(0x27D438) = m32(0x306EAC);
    m32(0x27D440) = m32(0x306E94);
    m32(0x27D444) = 0;
    m32(0x27D448) = 0;
    m32(0x27D450) = m32(0x306E9C);
    m32(0x27D454) = m32(0x306EAC);
    m32(0x27D45C) = m32(0x306E94);
    m32(0x27D460) = 0;
    m32(0x27D464) = 0;
    m32(0x27D468) = 0;
    m32(0x27D46C) = 0x306FA0;
    m32(0x27D474) = 0;
    m32(0x27D478) = m32(0x306EAC);
    m32(0x27D480) = m32(0x306EA8);
    m32(0x27D484) = m32(0x306E8C);
    m32(0x27D488) = m32(0x306E9C);
    m32(0x27D48C) = 0;
    m32(0x27D490) = 0;
    m32(0x27D494) = m32(0x306EAC);
    m32(0x27D49C) = m32(0x306EA8);
    m32(0x27D4A0) = m32(0x306E8C);
    m32(0x27D4A4) = m32(0x306E9C);
    m32(0x27D4A8) = 0;
    m32(0x27D4AC) = 0;
    m32(0x27D4B0) = 0;
    m32(0x27D4B4) = 0x306FA0;
    m32(0x27D4B8) = m32(0x306E28);
    m32(0x27D4BC) = 0;
    m32(0x27D4C0) = m32(0x306E94);
    m32(0x27D4C4) = m32(0x306EAC);
    m32(0x27D4C8) = m32(0x306EA8);
    m32(0x27D4CC) = m32(0x306E9C);
    m32(0x27D4D4) = m32(0x306E98);
    m32(0x27D4F0) = m32(0x306E98);
    m32(0x27D500) = m32(0x306E20);
    m32(0x27D508) = m32(0x306E90);
    m32(0x27D50C) = m32(0x306E98);
    m32(0x27D510) = m32(0x306EA0);
    m32(0x27D524) = m32(0x306E90);
    m32(0x27D528) = m32(0x306E98);
    m32(0x27D52C) = m32(0x306EA0);
    m32(0x27D548) = m32(0x306E30);
    m32(0x27D550) = m32(0x306E90);
    m32(0x27D56C) = m32(0x306E90);
    m32(0x27D590) = m32(0x306E24);
    m32(0x27D598) = m32(0x306E90);
    m32(0x27D5A0) = m32(0x306EA0);
    m32(0x27D5B4) = m32(0x306E98);
    m32(0x27D4D0) = m32(0x306E8C);
    m32(0x27D4D8) = 0;
    m32(0x27D4DC) = m32(0x306E94);
    m32(0x27D4E0) = m32(0x306EAC);
    m32(0x27D4E4) = m32(0x306EA8);
    m32(0x27D4E8) = m32(0x306E9C);
    m32(0x27D4EC) = m32(0x306E8C);
    m32(0x27D4F4) = 0;
    m32(0x27D4F8) = 0;
    m32(0x27D4FC) = 0x306FA0;
    m32(0x27D504) = 0;
    m32(0x27D514) = m32(0x306E9C);
    m32(0x27D518) = 0;
    m32(0x27D51C) = 0;
    m32(0x27D520) = 0;
    m32(0x27D530) = m32(0x306E9C);
    m32(0x27D534) = 0;
    m32(0x27D538) = 0;
    m32(0x27D53C) = 0;
    m32(0x27D540) = 0;
    m32(0x27D544) = 0x306FA0;
    m32(0x27D54C) = 0;
    m32(0x27D554) = m32(0x306E8C);
    m32(0x27D558) = m32(0x306EA8);
    m32(0x27D55C) = 0;
    m32(0x27D560) = 0;
    m32(0x27D564) = 0;
    m32(0x27D568) = 0;
    m32(0x27D570) = m32(0x306E8C);
    m32(0x27D574) = m32(0x306EA8);
    m32(0x27D578) = 0;
    m32(0x27D57C) = 0;
    m32(0x27D580) = 0;
    m32(0x27D584) = 0;
    m32(0x27D588) = 0;
    m32(0x27D58C) = 0x306FA0;
    m32(0x27D594) = 0;
    m32(0x27D59C) = m32(0x306E8C);
    m32(0x27D5A4) = m32(0x306EA8);
    m32(0x27D5A8) = 0;
    m32(0x27D5AC) = 0;
    m32(0x27D5B0) = 0;
    m32(0x27D5B8) = m32(0x306E94);
    m32(0x27D5BC) = m32(0x306E9C);
    m32(0x27D5C0) = m32(0x306EA0);
    m32(0x27D5C4) = m32(0x306EA8);
    m32(0x27D5C8) = m32(0x306E8C);
    m32(0x27D5CC) = 0;
    m32(0x27D5D0) = 0;
    m32(0x27D5D4) = 0x306FA0;
    m32(0x27D5D8) = m32(0x306E38);
    m32(0x27D5E0) = m32(0x306E90);
    m32(0x27D5F0) = m32(0x306E94);
    m32(0x27D5FC) = m32(0x306E90);
    m32(0x27D60C) = m32(0x306E94);
    m32(0x27D638) = m32(0x306E94);
    m32(0x27D654) = m32(0x306E94);
    m32(0x27D5E8) = m32(0x306E9C);
    m32(0x27D604) = m32(0x306E9C);
    m32(0x27D620) = m32(0x306E54);
    m32(0x27D630) = m32(0x306E9C);
    m32(0x27D64C) = m32(0x306E9C);
    m32(0x27D668) = m32(0x306E5C);
    m32(0x27D5DC) = 0;
    m32(0x27D5E4) = m32(0x306EA0);
    m32(0x27D5EC) = m32(0x306E8C);
    m32(0x27D5F4) = m32(0x306EAC);
    m32(0x27D5F8) = 0;
    m32(0x27D600) = m32(0x306EA0);
    m32(0x27D608) = m32(0x306E8C);
    m32(0x27D610) = m32(0x306EAC);
    m32(0x27D614) = 0;
    m32(0x27D618) = 0;
    m32(0x27D61C) = 0x306FA0;
    m32(0x27D624) = 0;
    m32(0x27D628) = m32(0x306E90);
    m32(0x27D62C) = m32(0x306EA0);
    m32(0x27D634) = m32(0x306E8C);
    m32(0x27D63C) = m32(0x306EAC);
    m32(0x27D640) = 0;
    m32(0x27D644) = m32(0x306E90);
    m32(0x27D648) = m32(0x306EA0);
    m32(0x27D650) = m32(0x306E8C);
    m32(0x27D658) = m32(0x306EAC);
    m32(0x27D65C) = 0;
    m32(0x27D660) = 0;
    m32(0x27D664) = 0x306FA0;
    m32(0x27D66C) = 0;
    m32(0x27D670) = m32(0x306E90);
    m32(0x27D674) = m32(0x306E8C);
    m32(0x27D678) = m32(0x306EAC);
    m32(0x27D67C) = m32(0x306EA0);
    m32(0x27D680) = 0;
    m32(0x27D684) = 0;
    m32(0x27D688) = 0;
    m32(0x27D68C) = m32(0x306E90);
    m32(0x27D690) = m32(0x306E8C);
    m32(0x27D694) = m32(0x306EAC);
    m32(0x27D698) = m32(0x306EA0);
    m32(0x27D69C) = 0;
    m32(0x27D6A0) = 0;
    m32(0x27D6A4) = 0;
    m32(0x27D6A8) = 0;
    m32(0x27D6AC) = 0x306FA0;
    m32(0x27D6B0) = m32(0x306E58);
    m32(0x27D6B4) = 0;
    m32(0x27D6B8) = m32(0x306E90);
    m32(0x27D6BC) = m32(0x306E8C);
    m32(0x27D6C0) = m32(0x306EAC);
    m32(0x27D6C4) = m32(0x306EA0);
    m32(0x27D6C8) = 0;
    m32(0x27D6CC) = 0;
    m32(0x27D6D0) = 0;
    m32(0x27D6D4) = m32(0x306E90);
    m32(0x27D6D8) = m32(0x306E8C);
    m32(0x27D6DC) = m32(0x306EAC);
    m32(0x27D6E0) = m32(0x306EA0);
    m32(0x27D6E4) = 0;
    m32(0x27D6E8) = 0;
    m32(0x27D6EC) = 0;
    m32(0x27D6F0) = 0;
    m32(0x27D6F4) = 0x306FA0;
    m32(0x27D6F8) = 0;
    m32(0x27D6FC) = 0;
    m32(0x27D700) = 0;
    m32(0x27D704) = 0;
    m32(0x27D708) = 0;
    m32(0x27D70C) = 0;
    m32(0x27D710) = 0;
    m32(0x27D714) = 0;
    m32(0x27D718) = 0;
    m32(0x27D71C) = 0;
    m32(0x27D720) = 0;
    m32(0x27D724) = 0;
    m32(0x27D728) = 0;
    m32(0x27D72C) = 0;
    m32(0x27D730) = 0;
    m32(0x27D734) = 0;
    m32(0x27D738) = 0;
    m32(0x27D73C) = 0x306FA0;
    ret(0, 0);
    avpe_verify_exit(0x0015B1A0);
}

/* 0x0015D750  static initialiser: GTaskRogue class id = GObject::AddClassId("GTaskRogue", Create, 0x108080EF, ...) */
void sub_0015D750(void)
{
    avpe_verify_enter(0x0015D750);
    m32(0x00306D18) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00250584, "GTaskRogue"), 0x0001DA10, 0x108080EF, 0x00288680});
    ret_void(0);
    avpe_verify_exit(0x0015D750);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
