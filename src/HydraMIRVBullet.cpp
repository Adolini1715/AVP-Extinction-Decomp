/* AVPE-INDEX BEGIN
 * HydraMIRVBullet.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, nearest 3, sinit-class 1, sinit-nearest 1
 * 10 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0008C280  GHydraMIRVBullet::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x0008C2D0  GHydraMIRVBullet::GetParentClassId()                     [verified] [pops 0]
 *   0x0008C2E0  GHydraMIRVBullet::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x0008C300  GHydraMIRVBullet::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4]
 *   0x0008C430  GHydraMIRVBullet::Detonate()                             [lifted]  [in: ecx; pops 0]
 *   0x0008C9A0  sub_0008C9A0                                             [lifted]  [in: ebx; pops 8]
 *   0x0008CA50  sub_0008CA50                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0008CA80  sub_0008CA80                                             [lifted]  [in: eax,ecx,esi; pops 8]
 *   0x00166AA0  sub_00166AA0                                             [verified] [pops 0]
 *   0x00166AC0  sub_00166AC0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0008CA80  (eax: a, ecx: b, esi; ret 8: p, q) the bearing from b to a
 * (atan2 of the x difference over the negated y difference), wrapped into
 * [0, 2 pi), handed on with (p, q) to 0x272C0. */
void sub_0008CA80(void)
{
    avpe_verify_enter(0x0008CA80);
    const uint32_t a = reg(EAX), b = reg(ECX), esi = reg(ESI);
    const uint32_t p = arg(0), q = arg(1);
    uint32_t eax;
    {
        GuestFrame f(4);                                    /* push ecx: the angle's slot */
        const uint32_t slot = f.va(0);
        const long double dx = (long double)mf(a) - (long double)mf(b);
        const long double dy = -((long double)mf(a + 4) - (long double)mf(b + 4));
        float ang = (float)x87_fpatan(dx, dy);
        m32(slot) = hand::Fb(ang);
        fpush((double)ang);
        fpush((double)mf(0x002070CC));
        gcall_at(0x0008CA9E, 0x00151FB2, 0, {});
        const double r = fpop();
        ang = (float)r;
        m32(slot) = hand::Fb(ang);
        if (r < (double)mf(0x00251EF8)) {
            ang = (float)((long double)mf(0x002070CC) + (long double)ang);
            m32(slot) = hand::Fb(ang);
        }
        eax = gcall_at(0x0008CAD1, 0x000272C0, 12, {hand::Fb(ang), p, q}, regs().set(ESI, esi));
    }
    ret(eax, 8);
    avpe_verify_exit(0x0008CA80);
}
}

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
/* 0x0008C430  Detonate__16GHydraMIRVBulletFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0008C430(void)
{
    avpe_verify_enter(0x0008C430);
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

    esp = esp - 0x64;
    eax = MEM32(0x2F6958);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ebx = ecx;
    PUSH32(esp, edi);
    MEM32(esp + 0x10) = ebx;
    if (eax != 0) goto loc_0008C461; /* jne: not equal / not zero */

    edi = MEM32(0x305C28);
    esi = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008C453u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == 0) goto loc_0008C461; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x0008C461u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008C45Eu); } /* indirect call */
    }

loc_0008C461: ;
    esi = 0; /* xor self */
    MEM32(0x305C08) = esi;
    MEM32(0x305C18) = esi;
    eax = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0008C476u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008C473u); } /* indirect call */
    }

    ecx = MEM32(ebx + 0x10C);
    edx = MEM32(ebx + 0x1B4);
    edi = MEM32(0x2CC2F8);
    MEM32(esp + 0x6C) = ecx;
    ecx = esp + 0x64;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2FAA0);
    ebp = eax;
    SET_LO16(eax, MEM16(ebx + 0x10C));
    PUSH32(esp, edx);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x305C04);
    MEM32(esp + 0x30) = ebp;
    MEM16(esp + 0x78) = LO16(eax);
    MEM32(esp + 0x7C) = 0xC002E;
    MEM32(esp + 0x84) = esi;
    PUSH32(esp, 0x0008C4C3u); RECOMP_ICALL_SAFE(0x000DD2B0u, _icall_esp); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */ /* manual call 0x000DD2B0 */
    }

    eax = MEM32(0x305C08);
    MEM32(esp + 0x18) = eax;
    if ((int32_t)eax <= 1) goto loc_0008C753; /* jle: less or equal (signed <=) */

    eax = MEM32(ebx + 0x10C);
    ecx = eax;
    ecx = ecx >> 0x10;
    edx = MEM32(ecx * 4 + 0x289E40);
    ecx = MEM32(ebx + 0xDC);
    MEM32(esp + 0x34) = eax;
    eax = MEM32(ebx + 0x1B0);
    MEM32(esp + 0x34) = edx;
    edx = ecx;
    edx = edx >> 0x10;
    esi = MEM32(edx * 4 + 0x289E40);
    edi = esp + 0x40;
    MEM32(esp + 0x20) = eax;
    MEM32(esp + 0x30) = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008C518u); RECOMP_ICALL_SAFE(0x000D89E0u, _icall_esp); /* GetCenterPos__9GPhysicalFR7CVector */ /* manual call 0x000D89E0 */
    }

    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp)); /* fsub dword ptr [ebp] */
    fp_push(MEMF(esp + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 4)); /* fsub dword ptr [ebp + 4] */
    fp_top() = -fp_top(); /* fchs */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 0x30) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0008C539u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0008C558; /* jp: parity */

    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */

loc_0008C558: ;
    eax = MEM32(esp + 0x20);
    if ((int32_t)eax <= 0) goto loc_0008C742; /* jle: less or equal (signed <=) */

    goto loc_0008C570;

loc_0008C570: ;
    eax = MEM32(esp + 0x10);
    ecx = MEM32(eax + 0x1B8);
    eax = MEM32(esp + 0x18);
    ebx = ebx | 0xFFFFFFFFu;
    edi = 0; /* xor self */
    MEM32(esp + 0x30) = 0;
    MEM32(esp + 0x2C) = ecx;
    if ((int32_t)eax <= 0) goto loc_0008C742; /* jle: less or equal (signed <=) */

    ebp = MEM32(esp + 0x1C);
    goto loc_0008C5A0;

loc_0008C5A0: ;
    edx = MEM32(0x305C08);
    edx--;
    if ((int32_t)edi > (int32_t)edx) goto loc_0008C5B9; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_0008C5B9; /* jl: less (signed <) */

    eax = MEM32(0x305C04);
    eax = eax + edi * 4;
    goto loc_0008C5BE;

loc_0008C5B9: ;
    eax = 0x305C10;

loc_0008C5BE: ;
    ecx = MEM32(eax);
    edx = ecx;
    MEM32(esp + 0x24) = ecx;
    ecx = MEM32(0x304EE8);
    edx = edx >> 0x10;
    esi = MEM32(edx * 4 + 0x289E40);
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = esp + 0x50;
    PUSH32(esp, edx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x68); PUSH32(esp, 0x0008C5E3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008C5E0u); } /* indirect call */
    }

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0008C5EAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008C5E7u); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    MEM32(esp + 0x40) = ecx;
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp)); /* fsub dword ptr [ebp] */
    MEM32(esp + 0x44) = edx;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    eax = MEM32(eax + 8);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 4)); /* fsub dword ptr [ebp + 4] */
    MEM32(esp + 0x48) = eax;
    fp_top() = -fp_top(); /* fchs */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0008C61Fu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0008C632; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_0008C632: ;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_push(MEMF(0x207098)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0008C661; /* jp: parity */

loc_0008C650: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x20709C)); /* fadd dword ptr [0x20709c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_0008C650; /* jnp: not parity */

loc_0008C661: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x207098)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x207098] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0008C683; /* jne: not equal / not zero */

    edi = edi;

loc_0008C670: ;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x20709C)); /* fsub dword ptr [0x20709c] */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x207098)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x207098] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0008C670; /* je: equal / zero */

loc_0008C683: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = fabs(fp_top()); /* fabs */
    MEMF(esp + 0x24) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x2C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x2c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0008C6A6; /* jp: parity */

    ecx = MEM32(esp + 0x24);
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    ebx = edi;
    MEM32(esp + 0x2C) = ecx;
    goto loc_0008C6A8;

loc_0008C6A6: ;
    fp_pop(); /* fstp st(0) */

loc_0008C6A8: ;
    eax = MEM32(esp + 0x18);
    edi++;
    if ((int32_t)edi < (int32_t)eax) goto loc_0008C5A0; /* jl: less (signed <) */

    if (ebx == 0xFFFFFFFFu) goto loc_0008C742; /* je: equal / zero */

    ecx = MEM32(0x305C08);
    esi = MEM32(0x305C04);
    ecx--;
    if ((int32_t)ebx > (int32_t)ecx) goto loc_0008C6D6; /* jg: greater (signed >) */

    eax = esi + ebx * 4;
    if ((int32_t)ebx >= 0) goto loc_0008C6DB; /* jge: greater or equal (signed >=) */

loc_0008C6D6: ;
    eax = 0x305C10;

loc_0008C6DB: ;
    edx = MEM32(eax);
    eax = ebx;
    if ((int32_t)ebx > (int32_t)ecx) goto loc_0008C712; /* jg: greater (signed >) */

    if ((int32_t)ebx < 0) goto loc_0008C712; /* jl: less (signed <) */

    MEM32(0x305C08) = ecx;
    if ((int32_t)ebx >= (int32_t)ecx) goto loc_0008C712; /* jge: greater or equal (signed >=) */

    goto loc_0008C700;

loc_0008C6F3: ;
    esi = MEM32(0x305C04);

loc_0008C700: ;
    ecx = MEM32(esi + eax * 4 + 4);
    MEM32(esi + eax * 4) = ecx;
    ecx = MEM32(0x305C08);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0008C6F3; /* jl: less (signed <) */

loc_0008C712: ;
    eax = MEM32(esp + 0x30);
    ecx = eax;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ebx = 0x305C14;
    MEM32(esp + 0x44) = eax;
    PUSH32(esp, 0x0008C728u); RECOMP_ABI_CALL(0x0008C9A0u, lfn(0x0008C9A0u)); /* call 0x0008C9A0 */

    esi = MEM32(esp + 0x18);
    eax = MEM32(esp + 0x20);
    esi--;
    eax--;
    MEM32(esp + 0x18) = esi;
    MEM32(esp + 0x20) = eax;
    if ((int32_t)eax > 0) goto loc_0008C570; /* jg: greater (signed >) */

loc_0008C742: ;
    esi = MEM32(0x305C18);
    ebp = esi;
    MEM32(esp + 0x2C) = ebp;
    if ((int32_t)esi > 1) goto loc_0008C75D; /* jg: greater (signed >) */

loc_0008C753: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x64;
    esp += 4; { avpe_verify_exit(0x0008C430); return; } /* ret */

loc_0008C75D: ;
    ebx = 0; /* xor self */
    MEM32(esp + 0x30) = ebx;
    if ((int32_t)esi <= 0) goto loc_0008C87B; /* jle: less or equal (signed <=) */

    goto loc_0008C773;

loc_0008C76D: ;
    esi = MEM32(0x305C18);

loc_0008C773: ;
    fp_push(MEMF(0x251F3C)); /* fld float */
    edx = edx | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    if ((int32_t)esi <= 0) goto loc_0008C7D1; /* jle: less or equal (signed <=) */

    edi = MEM32(0x305C14);
    ebx = esi + -1;
    goto loc_0008C790;

loc_0008C790: ;
    if ((int32_t)ecx > (int32_t)ebx) goto loc_0008C79A; /* jg: greater (signed >) */

    eax = edi;
    if ((int32_t)ecx >= 0) goto loc_0008C79F; /* jge: greater or equal (signed >=) */

loc_0008C79A: ;
    eax = 0x305C20;

loc_0008C79F: ;
    ebp = MEM32(eax);
    eax = MEM32(eax + 4);
    MEM32(esp + 0x28) = eax;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    MEM32(esp + 0x24) = ebp;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0008C7C1; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    edx = ecx;
    fp_push(MEMF(esp + 0x28)); /* fld float */

loc_0008C7C1: ;
    ecx++;
    edi = edi + 8;
    if ((int32_t)ecx < (int32_t)esi) goto loc_0008C790; /* jl: less (signed <) */

    ebp = MEM32(esp + 0x2C);
    ebx = MEM32(esp + 0x30);

loc_0008C7D1: ;
    esi--;
    fp_pop(); /* fstp st(0) */
    if ((int32_t)edx > (int32_t)esi) goto loc_0008C7E7; /* jg: greater (signed >) */

    if ((int32_t)edx < 0) goto loc_0008C7E7; /* jl: less (signed <) */

    ecx = MEM32(0x305C14);
    eax = ecx + edx * 8;
    goto loc_0008C7EC;

loc_0008C7E7: ;
    eax = 0x305C20;

loc_0008C7EC: ;
    edi = MEM32(eax);
    eax = MEM32(eax + 4);
    MEM32(esp + 0x3C) = eax;
    ecx = edx;
    if ((int32_t)edx > (int32_t)esi) goto loc_0008C82E; /* jg: greater (signed >) */

    if ((int32_t)edx < 0) goto loc_0008C82E; /* jl: less (signed <) */

    MEM32(0x305C18) = esi;
    if ((int32_t)edx >= (int32_t)esi) goto loc_0008C82E; /* jge: greater or equal (signed >=) */

loc_0008C810: ;
    edx = MEM32(0x305C14);
    eax = edx + ecx * 8;
    edx = MEM32(eax + 8);
    MEM32(eax) = edx;
    edx = MEM32(eax + 0xC);
    MEM32(eax + 4) = edx;
    eax = MEM32(0x305C18);
    ecx++;
    if ((int32_t)ecx < (int32_t)eax) goto loc_0008C810; /* jl: less (signed <) */

loc_0008C82E: ;
    eax = MEM32(esp + 0x1C);
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x54) = edx;
    edx = ebx;
    edx = edx << 0x10;
    MEM32(esp + 0x50) = ecx;
    ecx = MEM32(esp + 0x10);
    edx = edx | ebp;
    MEM32(esp + 0x5C) = ecx;
    ecx = MEM32(esp + 0x34);
    MEM32(esp + 0x60) = edx;
    edx = esp + 0x4C;
    MEM32(esp + 0x58) = eax;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM32(esp + 0x50) = edi;
    { uint32_t _icall_target = MEM32(eax + 0x180); PUSH32(esp, 0x0008C86Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008C868u); } /* indirect call */
    }

    ebx++;
    MEM32(esp + 0x30) = ebx;
    if ((int32_t)ebx < (int32_t)ebp) goto loc_0008C76D; /* jl: less (signed <) */

loc_0008C87B: ;
    ecx = MEM32(esp + 0x34);
    edi = MEM32(esp + 0x10);
    eax = MEM32(ecx);
    esi = MEM32(edi + 0x190);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(eax + 0x25C); PUSH32(esp, 0x0008C893u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008C88Du); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0008C8E2; /* je: equal / zero */

    if (esi == 0) goto loc_0008C8E2; /* je: equal / zero */

    ecx = esi;
    ecx = ecx & 0xFF;
    eax = MEM32(ecx * 4 + 0x2CC370);
    if (eax == 0) goto loc_0008C8E2; /* je: equal / zero */

    edi = edi;

loc_0008C8B0: ;
    if (MEM32(eax + 4) == esi) goto loc_0008C8BE; /* je: equal / zero */

    eax = MEM32(eax + 0x18);
    if (eax != 0) goto loc_0008C8B0; /* jne: not equal / not zero */

    goto loc_0008C8E2;

loc_0008C8BE: ;
    if (eax == 0) goto loc_0008C8E2; /* je: equal / zero */

    edx = MEM32(esp + 0x1C);
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    ecx = esp;
    PUSH32(esp, eax);
    eax = esp + 0x40;
    MEM32(ecx) = 0;
    ecx = MEM32(0x2F6834);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0008C8E2u); RECOMP_ABI_CALL(0x000E16C0u, lfn(0x000E16C0u)); /* call 0x000E16C0 */

loc_0008C8E2: ;
    edi = MEM32(edi + 0x194);
    if (edi == 0) goto loc_0008C984; /* je: equal / zero */

    edx = MEM32(esp + 0x10);
    eax = MEM32(edx + 0x10C);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(MEM32(0x27CFEC));
    MEM32(esp + 0x34) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_0008C90D; /* jne: not equal / not zero */

    eax = MEM32(edi + 0x10);
    MEM32(esp + 0x34) = eax;

loc_0008C90D: ;
    esi = MEM32(0x2C9E40);
    ecx = MEM32(esi + 4);
    ebx = MEM32(edi + 4);
    eax = 0; /* xor self */
    ebp = ecx + -1;
    edi = edi;

loc_0008C920: ;
    if ((int32_t)eax > (int32_t)ebp) goto loc_0008C92F; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_0008C92F; /* jl: less (signed <) */

    ecx = MEM32(esi);
    ecx = ecx + eax * 4;
    goto loc_0008C932;

loc_0008C92F: ;
    ecx = esi + 0xC;

loc_0008C932: ;
    edx = MEM32(ecx);
    if (edx == 0) goto loc_0008C955; /* je: equal / zero */

    if (MEM32(edx) == ebx) goto loc_0008C93F; /* je: equal / zero */

    eax++;
    goto loc_0008C920;

loc_0008C93F: ;
    if (edx == 0) goto loc_0008C955; /* je: equal / zero */

    eax = MEM32(edi + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x3C);
    PUSH32(esp, eax);
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x0008C953u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008C950u); } /* indirect call */
    }

    goto loc_0008C957;

loc_0008C955: ;
    eax = 0; /* xor self */

loc_0008C957: ;
    ecx = MEM32(edi + 8);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27ED30);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(eax + 0x1C) = ecx;
    PUSH32(esp, 0x0008C971u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_0008C984; /* je: equal / zero */

    ecx = MEM32(esp + 0x1C);
    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x58); PUSH32(esp, 0x0008C984u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008C981u); } /* indirect call */
    }

loc_0008C984: ;
    edx = MEM32(esp + 0x10);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM8(edx + 0x1AC) = 1;
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = esp + 0x64;
    esp += 4; { avpe_verify_exit(0x0008C430); return; } /* ret */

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
/* 0x0008C9A0  sub_0008C9A0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0008C9A0(void)
{
    avpe_verify_enter(0x0008C9A0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(ebx + 4);
    PUSH32(esp, esi);
    esi = MEM32(ebx + 8);
    if (eax != esi) goto loc_0008CA0D; /* jne: not equal / not zero */

    PUSH32(esp, ebp);
    ebp = MEM32(ebx);
    PUSH32(esp, edi);
    esi = esi + 0x20;
    PUSH32(esp, 0x10);
    eax = esi * 8;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2CC2E4);
    MEM32(ebx + 8) = esi;
    PUSH32(esp, 0x0008C9C9u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    edi = eax;
    if (edi != 0) goto loc_0008CA32; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x0008C9D9u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;

loc_0008C9DC: ;
    MEM32(ebx) = edi;
    if (ebp == 0) goto loc_0008CA0B; /* je: equal / zero */

    ecx = MEM32(ebx + 4);
    ecx = ecx << 3;
    edx = ecx;
    ecx = ecx >> 2;
    esi = ebp;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = edx;
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    eax = MEM32(ebp + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_0008CA0B; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0008CA0B: ;
    POP32(esp, edi);
    POP32(esp, ebp);

loc_0008CA0D: ;
    eax = MEM32(ebx + 4);
    ecx = MEM32(ebx);
    edx = MEM32(esp + 8);
    MEM32(ecx + eax * 8) = edx;
    edx = MEM32(esp + 0xC);
    MEM32(ecx + eax * 8 + 4) = edx;
    eax = MEM32(ebx + 4);
    ecx = MEM32(ebx);
    eax++;
    MEM32(ebx + 4) = eax;
    eax = ecx + eax * 8 + -8;
    POP32(esp, esi);
    esp += 12; { avpe_verify_exit(0x0008C9A0); return; } /* ret 8 */

loc_0008CA32: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0xE8EA0);
    PUSH32(esp, esi);
    PUSH32(esp, 8);
    PUSH32(esp, edi);
    PUSH32(esp, 0x0008CA40u); RECOMP_ICALL_SAFE(0x000274D0u, _icall_esp); /* manual call 0x000274D0 */
    }

    goto loc_0008C9DC;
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
/* 0x0008CA50  sub_0008CA50
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0008CA50(void)
{
    avpe_verify_enter(0x0008CA50);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    edx = MEM32(eax + 0x7F4);
    ecx = 0; /* xor self */
    if (edx == 0) goto loc_0008CA61; /* je: equal / zero */

    ecx = 1;

loc_0008CA61: ;
    edx = MEM32(eax + 0x80C);
    if (edx == 0) goto loc_0008CA6C; /* je: equal / zero */

    ecx++;

loc_0008CA6C: ;
    edx = MEM32(eax + 0x824);
    if (edx == 0) goto loc_0008CA77; /* je: equal / zero */

    ecx++;

loc_0008CA77: ;
    eax = 0; /* xor self */
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(3);
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    esp += 4; { avpe_verify_exit(0x0008CA50); return; } /* ret */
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

/* 0x0008C280  GHydraMIRVBullet::Create (generated: tools/classgen.py) */
void sub_0008C280(void)
{
    avpe_verify_enter(0x0008C280);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1C0, classgen::BaseThenVtable{0x000D8450, AVPE_REGS2(EAX, EDI), 0x00230AB4});
    avpe_probe_note_va(0x0008C280, r);
    ret(r, 12);
    avpe_verify_exit(0x0008C280);
}

/* 0x0008C2D0  GHydraMIRVBullet::GetParentClassId (generated: tools/classgen.py) */
void sub_0008C2D0(void)
{
    avpe_verify_enter(0x0008C2D0);
    ret(m32(0x00305C50), 0);
    avpe_verify_exit(0x0008C2D0);
}

/* 0x0008C2E0  GHydraMIRVBullet::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008C2E0(void)
{
    avpe_verify_enter(0x0008C2E0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305C54}, 0x0008BDC0, true), 4);
    avpe_verify_exit(0x0008C2E0);
}

/* 0x0008C300  GHydraMIRVBullet::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0008C300[] = {
    {AVPE_STR(0x0023120C, "WarheadCount"), 4, 1, 0x1B0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002311FC, "WarheadRange"), 4, 1, 0x1B4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002311E4, "WarheadMaxDeflection"), 4, 1, 0x1B8, AVPE_STR(0x0021637C, "float")},
};
void sub_0008C300(void)
{
    avpe_verify_enter(0x0008C300);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall(0x0008BE60, 4, {pp});   /* SpecifyEditable__11GMIRVBulletFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0008C300);
    ret(n, 4);
    avpe_verify_exit(0x0008C300);
}

/* 0x00166AA0  static initialiser: GHydraMIRVBullet class id = GObject::AddClassId("GHydraMIRVBullet", Create, 0x4008000, ...) */
void sub_00166AA0(void)
{
    avpe_verify_enter(0x00166AA0);
    m32(0x00305C54) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023121C, "GHydraMIRVBullet"), 0x0008C280, 0x4008000, 0x00288B88});
    ret_void(0);
    avpe_verify_exit(0x00166AA0);
}

/* 0x00166AC0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00166AC0(void)
{
    avpe_verify_enter(0x00166AC0);
    mf(0x305C38) = (float)((double)mf(0x206C64) * (double)mf(0x206C64));
    ret_void(0);
    avpe_verify_exit(0x00166AC0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
