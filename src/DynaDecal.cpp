/* AVPE-INDEX BEGIN
 * DynaDecal.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, sinit-class 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F1520  GDynaDecal::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x000F1570  GDynaDecal::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x000F96F0  GDynaDecal::~GDynaDecal()                                [lifted]  [in: ecx; pops 0]
 *   0x000F9750  GDynaDecal::ClipRectToLocation(int, float &, float *, in [lifted]  [in: eax,ecx,edx; pops 8; returns eax]
 *   0x000F9890  GDynaDecal::Render()                                     [lifted]  [in: ecx; pops 0]
 *   0x000FA0C0  GDynaDecal::Process()                                    [lifted]  [in: ecx; pops 0; returns eax]
 *   0x000FA180  GDynaDecal::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4; returns eax]
 *   0x0016F310  sub_0016F310                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000FA0C0  GDynaDecal::Process (ecx; al) a decal with a target (+0xC4):
 * with no surface (+0xC) or the default one it is asked to end (slot 2)
 * and returns true; with a surface and no render part (+0x68) it links
 * the part. Without a target it sets its render part up (position slot
 * 19, orientation slot 20, the object's handle at +0x120, the part type
 * from +0x70 at +0x108) once. Otherwise false. */
void sub_000FA0C0(void)
{
    avpe_verify_enter(0x000FA0C0);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    bool yes = false;
    {
        GuestPush s{g_edi};
        const Regs R = regs().set(EDI, self);
        eax = m32(self + 0xC4);
        if (eax) {
            eax = m32(self + 0xC);
            if (eax == 0 || eax == 0x0027CF58) {
                eax = vcall(self, 2, 0, {}, Regs(R).set(EAX, m32(self)));
                yes = true;
            } else if (m32(self + 0x68) == 0) {
                eax = gcall(0x000DACD0, 0, {}, Regs(R).set(ECX, self).set(EDX, eax + 0x70));
            }
        } else {
            eax = m32(self + 0x68);
            if (eax == 0) {
                GuestPush s2{g_ebx, g_esi};
                const uint32_t pos = self + 0xD8;
                const uint32_t ebx = vcall(self, 20, 0, {}, Regs(R).set(EDX, m32(self)));
                const Regs R2 = Regs(R).set(EBX, ebx).set(ESI, pos);
                eax = vcall(self, 19, 0, {}, Regs(R2).set(EAX, m32(self)));
                m32(pos + 8) = eax;
                m32(pos + 0xC) = ebx;
                m32(pos + 0x18) = 0;
                m32(pos + 0x10) = 0;
                const uint32_t o = m32(pos + 0x1C);
                if (o)
                    vcall(o, 18, 8, {pos, 0}, Regs(R2).set(EDX, m32(o)));
                m32(pos + 0x34) = 0;
                m32(self + 0x120) = m32(self + 0x18);
                eax = gcall_at(0x000FA15A, 0x000DAAF0, 8, {0, 0}, R2);
                gcall(0x000DACD0, 0, {}, Regs(R2).set(ECX, self).set(EDX, pos));
                m16(self + 0x108) = (uint16_t)(m8(self + 0x70) & 0x1F);
                eax = gcall_at(0x000FA177, 0x000DA9E0, 0, {}, R2);
            }
        }
    }
    ret(yes ? ((eax & ~0xFFu) | 1) : (eax & ~0xFFu), 0);
    avpe_verify_exit(0x000FA0C0);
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
/* 0x000F9750  ClipRectToLocation__10GDynaDecalFiRfPfPi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F9750(void)
{
    avpe_verify_enter(0x000F9750);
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

    esp = esp - 8;
    eax = MEM32(eax * 4 + 0x2CC2A0);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(eax);
    SET_LO16(ebx, MEM16(ecx + 0x1E));
    PUSH32(esp, edi);
    SET_LO16(edi, MEM16(ecx + 0x1C));
    ecx = ZX16(MEM16(ecx + 0x26));
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(esp + 0x20);
    ebp = ZX16(LO16(edi));
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x70)); /* fsub dword ptr [eax + 0x70] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x20);
    ecx = ecx + 0xB4C00000u;
    MEM32(edx) = ecx;
    if ((int32_t)ecx >= (int32_t)ebp) goto loc_000F987A; /* jge: greater or equal (signed >=) */

    fp_push(MEMF(esi + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x70)); /* fsub dword ptr [eax + 0x70] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x20);
    edi = edi + 0xB4C00001u;
    MEM32(esp + 0x14) = edi;
    MEM32(edx + 4) = edi;
    if ((int32_t)edi <= 0) goto loc_000F987A; /* jle: less or equal (signed <=) */

    fp_push(MEMF(esi + 8)); /* fld float */
    ebx = ZX16(LO16(ebx));
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x74)); /* fsub dword ptr [eax + 0x74] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    edi = MEM32(esp + 0x20);
    edi = edi + 0xB4C00000u;
    MEM32(edx + 8) = edi;
    if ((int32_t)edi >= (int32_t)ebx) goto loc_000F987A; /* jge: greater or equal (signed >=) */

    fp_push(MEMF(esi + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x74)); /* fsub dword ptr [eax + 0x74] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F4C)); /* fsub dword ptr [0x251f4c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x206DAC)); /* fadd dword ptr [0x206dac] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    esi = MEM32(esp + 0x20);
    esi = esi + 0xB4C00001u;
    MEM32(edx + 0xC) = esi;
    if ((int32_t)esi <= 0) goto loc_000F987A; /* jle: less or equal (signed <=) */

    if ((int32_t)ecx >= 0) goto loc_000F984E; /* jge: greater or equal (signed >=) */

    MEM32(edx) = 0;

loc_000F984E: ;
    if ((int32_t)edi >= 0) goto loc_000F9859; /* jge: greater or equal (signed >=) */

    MEM32(edx + 8) = 0;

loc_000F9859: ;
    if ((int32_t)MEM32(esp + 0x14) < (int32_t)ebp) goto loc_000F9863; /* jl: less (signed <) */

    ebp--;
    MEM32(edx + 4) = ebp;

loc_000F9863: ;
    if ((int32_t)esi < (int32_t)ebx) goto loc_000F986B; /* jl: less (signed <) */

    ebx--;
    MEM32(edx + 0xC) = ebx;

loc_000F986B: ;
    ecx = MEM32(edx);
    if (ecx == MEM32(edx + 4)) goto loc_000F987A; /* je: equal / zero */

    ecx = MEM32(edx + 8);
    if (ecx != MEM32(edx + 0xC)) goto loc_000F987C; /* jne: not equal / not zero */

loc_000F987A: ;
    eax = 0; /* xor self */

loc_000F987C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 8;
    esp += 12; { avpe_verify_exit(0x000F9750); return; } /* ret 8 */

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
/* 0x000F9890  Render__10GDynaDecalFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F9890(void)
{
    avpe_verify_enter(0x000F9890);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0x104;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0xC4);
    esi = 0; /* xor self */
    if (eax == 0) goto loc_000F98CD; /* je: equal / zero */

    esi = MEM32(edi + 0xC);
    if (esi == 0) goto loc_000FA0B6; /* je: equal / zero */

    if (esi == 0x27CF58) goto loc_000FA0B6; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000F98CBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F98C8u); } /* indirect call */
    }

    goto loc_000F98D4;

loc_000F98CD: ;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000F98D4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F98D1u); } /* indirect call */
    }

loc_000F98D4: ;
    ecx = MEM32(eax);
    esp = esp - 0xC;
    MEM32(esp + 0x50) = ecx;
    edx = MEM32(eax + 4);
    ebx = esp;
    MEM32(ebx) = ecx;
    MEM32(esp + 0x54) = edx;
    eax = MEM32(eax + 8);
    MEM32(ebx + 4) = edx;
    MEM32(esp + 0x58) = eax;
    MEM32(ebx + 8) = eax;
    eax = MEM32(0x2F6880);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F9900u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    ecx = MEM32(edi + 0x74);
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi + 0x70);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esp + 0x48;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F9918u); RECOMP_ICALL_SAFE(0x000E9A70u, _icall_esp); /* manual call 0x000E9A70 */
    }

    if (eax == 0) goto loc_000FA0B6; /* je: equal / zero */

    eax = MEM32(0x2F67E0);
    if (eax == 0) goto loc_000F9959; /* je: equal / zero */

    edx = MEM32(0x2F6880);
    eax = MEM32(edx + 0x38);
    if (eax == MEM32(0x26AD94)) goto loc_000F9943; /* je: equal / zero */

    MEM32(0x26AD94) = eax;
    eax = 0; /* xor self */
    goto loc_000F9953;

loc_000F9943: ;
    eax = MEM32(0x2F67DC);
    if ((int32_t)eax > (int32_t)0x177) goto loc_000FA0B6; /* jg: greater (signed >) */

loc_000F9953: ;
    eax++;
    MEM32(0x2F67DC) = eax;

loc_000F9959: ;
    eax = edi + 0x90;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    MEM32(esp + 0x60) = ecx;
    ecx = MEM32(eax + 8);
    MEM32(esp + 0x64) = edx;
    edx = MEM32(eax + 0xC);
    eax = MEM32(edi + 0x78);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(edi + 0xAC);
    MEM32(esp + 0x68) = ecx;
    ecx = MEM32(edi + 0x7C);
    MEM32(esp + 0x6C) = edx;
    MEM32(esp + 0x3C) = ecx;
    if (eax == 0) goto loc_000F9A2A; /* je: equal / zero */

    fp_push(MEMF(esp + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    edx = eax;
    edx = (uint32_t)(((int32_t)(edx)) >> ((0x1F) & 31u));
    edx = ~edx;
    edx = edx & eax;
    MEM32(esp + 0x18) = edx;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edi + 0xA0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [edi + 0xa0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F9A2A; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0xA0)); /* fsub dword ptr [edi + 0xa0] */
    fp_push(MEMF(edi + 0xA4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0xA0)); /* fsub dword ptr [edi + 0xa0] */
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F99F4; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F9890); return; } /* ret */

loc_000F99F4: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x6C)); /* fmul dword ptr [esp + 0x6c] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(edi + 0xA8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F00)); /* fsub dword ptr [0x251f00] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x3C)); /* fmul dword ptr [esp + 0x3c] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F9A2A: ;
    fp_push(MEMF(0x251F00)); /* fld float */
    eax = MEM32(edi + 0xC4);
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    MEMF(esp + 0x7C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x3C)); /* fdiv dword ptr [esp + 0x3c] */
    MEMF(esp + 0x54) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax == 0) goto loc_000F9A7F; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x000F9A57u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F9A54u); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x20) = ecx;
    MEM32(esp + 0x24) = edx;
    edx = MEM32(edi);
    ecx = edi;
    MEM32(esp + 0x28) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x000F9A72u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F9A6Fu); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F9A9A;

loc_000F9A7F: ;
    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x000F9A86u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F9A83u); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x20) = ecx;
    MEM32(esp + 0x24) = edx;
    MEM32(esp + 0x28) = eax;

loc_000F9A9A: ;
    eax = MEM32(edi + 0xB0);
    if (eax == 0) goto loc_000F9B30; /* je: equal / zero */

    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F30)); /* fmul dword ptr [0x251f30] */
    fp_push(MEMF(0x206A2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    ecx = MEM32(esp + 0x14);
    ecx = ecx + 0x200;
    ecx = ecx & 0x7FF;
    fp_push(MEMF(ecx * 4 + 0x2CA280)); /* fld float */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    edx = edx & 0x7FF;
    fp_push(MEMF(edx * 4 + 0x2CA280)); /* fld float */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(MEMF(0x206A2C) - fp_top()); /* fsubr dword ptr [0x206a2c] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    eax = MEM32(esp + 0x14);
    eax = eax + 0x200;
    eax = eax & 0x7FF;
    fp_push(MEMF(eax * 4 + 0x2CA280)); /* fld float */
    MEMF(esp + 0x50) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x14);
    ecx = ecx & 0x7FF;
    fp_push(MEMF(ecx * 4 + 0x2CA280)); /* fld float */
    MEMF(esp + 0x5C) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F9B50;

loc_000F9B30: ;
    MEM32(esp + 0x58) = 0x3F800000;
    MEM32(esp + 0x50) = 0x3F800000;
    MEM32(esp + 0x18) = 0;
    MEM32(esp + 0x5C) = 0;

loc_000F9B50: ;
    ecx = MEM32(0x2F67F8);
    if (ecx == 0) goto loc_000F9BE5; /* je: equal / zero */

    fp_push(MEMF(edi + 0xC8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000F9BE5; /* jne: not equal / not zero */

    eax = MEM32(edi + 0xC8);
    edx = esp + 0x20;
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    edx = esp + 0x20;
    ecx = 0; /* xor self */
    eax = esp + 0x50;
    MEM32(esp + 0x2C) = 0x3F800000;
    MEM32(esp + 0x30) = 0x3F800000;
    MEM32(esp + 0x34) = 0x3F800000;
    MEM32(esp + 0x38) = 0x3F800000;
    MEM32(esp + 0x20) = 0x42C80000;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F9BB5u); RECOMP_ABI_CALL(0x000EC5B0u, lfn(0x000EC5B0u)); /* TintFOW__11GFOWManagerFfR8CVector4P7CVectorP7CRenderPf */

    fp_push(MEMF(esp + 0x60)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    MEMF(esp + 0x60) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x64)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x24)); /* fmul dword ptr [esp + 0x24] */
    MEMF(esp + 0x64) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x28)); /* fmul dword ptr [esp + 0x28] */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x6C)); /* fmul dword ptr [esp + 0x6c] */
    MEMF(esp + 0x6C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000F9BE5: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x58)); /* fmul dword ptr [esp + 0x58] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x1C)); /* fsub dword ptr [esp + 0x1c] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    ecx = MEM32(esp + 0x40);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x18)); /* fmul dword ptr [esp + 0x18] */
    eax = ecx;
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x20) = ecx;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x58)); /* fmul dword ptr [esp + 0x58] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    edx = MEM32(esp + 0x3C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x14)); /* fadd dword ptr [esp + 0x14] */
    MEM32(esp + 0x28) = edx;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_push(MEMF(esp + 0x40)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x40)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x40] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F9C7A; /* jp: parity */

    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F9C8D;

loc_000F9C7A: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x40)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x40] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F9C8B; /* jne: not equal / not zero */

    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F9C8D;

loc_000F9C8B: ;
    fp_pop(); /* fstp st(0) */

loc_000F9C8D: ;
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x3C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x3c] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F9CA8; /* jp: parity */

    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F9CB9;

loc_000F9CA8: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x3C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x3c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F9CB9; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */

loc_000F9CB9: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x20)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x20] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F9CD0; /* jp: parity */

    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F9CE3;

loc_000F9CD0: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F9CE1; /* jne: not equal / not zero */

    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F9CE3;

loc_000F9CE1: ;
    fp_pop(); /* fstp st(0) */

loc_000F9CE3: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = -fp_top(); /* fchs */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x28] */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F9CFE; /* jp: parity */

    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000F9D0D;

loc_000F9CFE: ;
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F9D0D; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x14)); /* fld float */

loc_000F9D0D: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x20)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x20] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F9D26; /* jp: parity */

    ecx = MEM32(esp + 0x1C);
    MEM32(esp + 0x20) = ecx;
    goto loc_000F9D3D;

loc_000F9D26: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x24] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F9D3D; /* jne: not equal / not zero */

    edx = MEM32(esp + 0x1C);
    MEM32(esp + 0x24) = edx;

loc_000F9D3D: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000F9D56; /* jp: parity */

    eax = MEM32(esp + 0x18);
    MEM32(esp + 0x28) = eax;
    goto loc_000F9D69;

loc_000F9D56: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000F9D69; /* jne: not equal / not zero */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x18)); /* fld float */

loc_000F9D69: ;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    ecx = MEM32(0x2F687C);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    esi = MEM32(ecx + 0x6C);
    edx = MEM32(esp + 0x50);
    eax = MEM32(esp + 0x5C);
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = edx;
    fp_push(MEMF(esp + 0x44)); /* fld float */
    MEM32(esp + 0x80) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x24)); /* fadd dword ptr [esp + 0x24] */
    edx = esp + 0x80;
    MEM32(esp + 0x84) = eax;
    PUSH32(esp, edx);
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = esp + 0xC4;
    fp_push(MEMF(esp + 0x4C)); /* fld float */
    MEM32(esp + 0x98) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x2C)); /* fadd dword ptr [esp + 0x2c] */
    PUSH32(esp, eax);
    ecx = esp + 0xC8;
    PUSH32(esp, ecx);
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0xCC) = 0x3F800000;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    MEM32(esp + 0xD0) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEM32(esp + 0xD4) = 0;
    MEM32(esp + 0xD8) = 0;
    MEM32(esp + 0xDC) = 0;
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0xE0) = 0x3F800000;
    MEM32(esp + 0xE4) = 0;
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0xE8) = 0;
    fp_push(MEMF(esp + 0x50)); /* fld float */
    MEM32(esp + 0xEC) = 0;
    fp_top() = -fp_top(); /* fchs */
    MEM32(esp + 0xF0) = 0;
    MEMF(esp + 0xFC) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0xF4) = 0x3F800000;
    fp_push(MEMF(esp + 0x54)); /* fld float */
    MEM32(esp + 0xF8) = 0;
    fp_top() = -fp_top(); /* fchs */
    MEM32(esp + 0x104) = 0;
    MEMF(esp + 0x100) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x108) = 0x3F800000;
    fp_push(MEMF(esp + 0x68)); /* fld float */
    MEM32(esp + 0x94) = 0;
    fp_top() = -fp_top(); /* fchs */
    MEM32(esp + 0x98) = 0;
    MEMF(esp + 0x9C) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0xA4) = 0;
    MEM32(esp + 0xA8) = 0;
    MEM32(esp + 0xAC) = 0;
    MEM32(esp + 0xB0) = 0;
    MEM32(esp + 0xB4) = 0x3F800000;
    MEM32(esp + 0xB8) = 0;
    MEM32(esp + 0xBC) = 0;
    MEM32(esp + 0xC0) = 0;
    MEM32(esp + 0xC4) = 0;
    MEM32(esp + 0xC8) = 0x3F800000;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F9F23u); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

    edx = MEM32(esp + 0x7C);
    eax = MEM32(esp + 0x54);
    MEM32(esp + 0x84) = 0;
    MEM32(esp + 0x88) = 0;
    MEM32(esp + 0x8C) = 0;
    MEM32(esp + 0x90) = 0;
    MEM32(esp + 0x98) = 0;
    MEM32(esp + 0x9C) = 0;
    MEM32(esp + 0xA0) = 0;
    MEM32(esp + 0xA4) = 0;
    MEM32(esp + 0xA8) = 0x3F800000;
    MEM32(esp + 0xAC) = 0;
    MEM32(esp + 0xB0) = 0;
    MEM32(esp + 0xB4) = 0;
    MEM32(esp + 0xB8) = 0;
    MEM32(esp + 0xBC) = 0x3F800000;
    MEM32(esp + 0x80) = edx;
    MEM32(esp + 0x94) = eax;
    ecx = esp + 0x80;
    PUSH32(esp, ecx);
    edx = esp + 0xC4;
    PUSH32(esp, edx);
    eax = esp + 0xC8;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F9FF0u); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

    fp_push(MEMF(esp + 0xF0)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    MEMF(esp + 0xF0) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xF4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    MEMF(esp + 0xF4) = (float)fp_top(); fp_pop(); /* fstp */
    if (esi == 0) goto loc_000FA0B6; /* je: equal / zero */

loc_000FA020: ;
    ecx = esp + 0x7C;
    PUSH32(esp, ecx);
    esi--;
    PUSH32(esp, edi);
    edx = esp + 0x108;
    ecx = esp + 0x28;
    eax = esi;
    MEM32(esp + 0x5C) = esi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FA03Du); RECOMP_ABI_CALL(0x000F9750u, lfn(0x000F9750u)); /* ClipRectToLocation__10GDynaDecalFiRfPfPi */

    ebx = eax;
    if (ebx == 0) goto loc_000FA0AE; /* je: equal / zero */

    ecx = MEM32(edi + 0xC0);
    eax = 0; /* xor self */
    if (ecx == 0) goto loc_000FA054; /* je: equal / zero */

    eax = 1;

loc_000FA054: ;
    fp_push(MEMF(edi + 0x80)); /* fld float */
    edx = MEM32(edi + 0x88);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F9C)); /* fmul dword ptr [0x251f9c] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    esi = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xCC)); /* fadd dword ptr [edi + 0xcc] */
    ecx = esp + 0x68;
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FA07Cu); RECOMP_ICALL_SAFE(0x00131AA0u, _icall_esp); /* SFXTileBegin__FfUiP8CVector4PvP8Material */ /* manual call 0x00131AA0 */
    }

    eax = MEM32(esp + 0x10C);
    ecx = MEM32(esp + 0x104);
    edx = esp + 0xC0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x10C);
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    edx = MEM32(esp + 0x110);
    ecx = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000FA0AAu); RECOMP_ICALL_SAFE(0x001311A0u, _icall_esp); /* SFXTileDraw__FP13LocationEntryiiiiR7CMatrix */ /* manual call 0x001311A0 */
    }

    esi = MEM32(esp + 0x54);

loc_000FA0AE: ;
    if (esi != 0) goto loc_000FA020; /* jne: not equal / not zero */

loc_000FA0B6: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F9890); return; } /* ret */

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

/* 0x000F1520  GDynaDecal::Create (generated: tools/classgen.py) */
void sub_000F1520(void)
{
    avpe_verify_enter(0x000F1520);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x160, classgen::CallConstructor{0x000F9680, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000F1520, r);
    ret(r, 12);
    avpe_verify_exit(0x000F1520);
}

/* 0x000F1570  GDynaDecal::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000F1570(void)
{
    avpe_verify_enter(0x000F1570);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F746C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000F1570);
}

/* 0x000F96F0  GDynaDecal::~GDynaDecal() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000F96F0(void)
{
    avpe_verify_enter(0x000F96F0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vF9714 = 0;
    uint32_t vF9722 = 0;
    m32(self) = 0x21100C;   /* GDynaDecal vtable */
    { GuestFrame pushed(4); gcall_at(0x000F9704, 0x000DA940, 0, {}, regs().set(ECX, self + 0xD8).set(EDI, self)); }   /* CRender::~CRender() */
    m32(self) = 0x2115AC;   /* GEffect vtable */
    if (!g_ClassTableBuild()) {
        vF9714 = m32(self + 0x68);
        if (vF9714) {
            { GuestFrame pushed(8); gcall_at(0x000F9722, 0x000DACF0, 0, {}, regs().set(EDX, self).set(ESI, vF9714).set(EDI, self)); }   /* GEffect::~GEffect() */
        }
        vF9722 = m32(self + 0x64);
        m32(self + 0x68) = 0;
        m32(self) = 0x250D54;   /* GObject vtable */
        if (vF9722) {
            m32(0x2F6780)--;
        }
    } else {
        m32(self) = 0x250D54;   /* GObject vtable */
    }
    if (!g_ClassTableBuild() && !vF9722) {
        result = 0;
    }
    if (!g_ClassTableBuild() && vF9722) {
        result = vF9722;
    }
    if (g_ClassTableBuild()) {
        result = g_ClassTableBuild();
    }
    ret(result, 0);
    avpe_verify_exit(0x000F96F0);
}

/* 0x000FA180  GDynaDecal::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000FA180[] = {
    {AVPE_STR(0x002137D4, "DrawRadius"), 4, 1, 0x74, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245A34, "Width"), 4, 1, 0x78, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245A2C, "Height"), 4, 1, 0x7C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021381C, "ZOffset"), 4, 1, 0x80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002137C8, "DepthBias"), 4, 1, 0x84, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023A01C, "pTexture"), 4, 33, 0x88, AVPE_STR(0x00239F98, "void*")},
    {AVPE_STR(0x00220C3C, "Color.Red"), 4, 1, 0x90, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00220C30, "Color.Green"), 4, 1, 0x94, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00220C24, "Color.Blue"), 4, 1, 0x98, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00214F4C, "Color.Alpha"), 4, 1, 0x9C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002137B8, "FalloffStart"), 4, 1, 0xA0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002137AC, "FalloffEnd"), 4, 1, 0xA4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021379C, "FalloffScale"), 4, 1, 0xA8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213790, "UseFalloff"), 4, 1, 0xAC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213784, "UseAlpha"), 4, 1, 0xBC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213778, "UseAdditive"), 4, 1, 0xC0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0021376C, "UseRotation"), 4, 1, 0xB0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213760, "UseZBuffer"), 4, 1, 0xB4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213754, "UseZWrite"), 4, 1, 0xB8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00213748, "TrackParent"), 4, 1, 0xC4, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A250, "FOWMode"), 4, 1, 0xC8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D9D4, "pResource"), 4, 33, 0xD0, AVPE_STR(0x0022B0FC, "CRendResource*")},
    {AVPE_STR(0x00213900, "RendPriority"), 4, 1, 0xD4, AVPE_STR(0x00216374, "DWORD")},
};
void sub_000FA180(void)
{
    avpe_verify_enter(0x000FA180);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000FA18E, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000FA180);
    ret(n, 4);
    avpe_verify_exit(0x000FA180);
}

/* 0x0016F310  static initialiser: GDynaDecal class id = GObject::AddClassId("GDynaDecal", Create, 0x8008000, ...) */
void sub_0016F310(void)
{
    avpe_verify_enter(0x0016F310);
    m32(0x002F746C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213A54, "GDynaDecal"), 0x000F1520, 0x8008000, 0x002CCA70});
    ret_void(0);
    avpe_verify_exit(0x0016F310);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
