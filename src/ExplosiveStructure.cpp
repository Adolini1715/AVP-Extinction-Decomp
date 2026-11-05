/* AVPE-INDEX BEGIN
 * ExplosiveStructure.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, filled-xbox 2, sinit-class 1
 * 10 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000988B0  GExplosiveStructure::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x00098900  GExplosiveStructure::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x00098920  sub_00098920                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00098A10  GExplosiveStructure::SpecifyEditable(EditableInfo * &)   [verified] [in: eax; pops 4; returns eax]
 *   0x00098D80  GExplosiveStructure::OnFilterMessage(CMessage *)         [lifted]  [in: ecx; pops 4]
 *   0x00098DD0  sub_00098DD0                                             [lifted]  [in: ecx; pops 0; returns eax]
 *   0x00098E20  GExplosiveStructure::StartTimer()                        [lifted]  [in: edi; pops 0]
 *   0x00098EA0  GExplosiveStructure::Explode(bool)                       [lifted]  [in: ecx; pops 4]
 *   0x00098EC0  GExplosiveStructure::HandOutDamage(bool)                 [lifted]  [in: ecx; pops 4]
 *   0x00167150  sub_00167150                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00098DD0  (ecx) a set fuse (+0xE14, not 0) that is due within the next
 * second fires: slot 160 (1) and true. */
void sub_00098DD0(void)
{
    avpe_verify_enter(0x00098DD0);
    const uint32_t self = reg(ECX);
    const double t = mf(self + 0xE14);
    uint32_t eax = hand::Sw(g_eax, t, mf(0x00251EF8));
    if (!(t == mf(0x00251EF8))) {
        const double x = t - mf(0x002F689C) + mf(0x00251F00);
        eax = hand::Sw(eax, x, mf(0x00251EF8));
        if (x < mf(0x00251EF8)) {
            eax = vcall(self, 160, 4, {1}, regs().set(EAX, m32(self)));
            ret((eax & ~0xFFu) | 1, 0);
            avpe_verify_exit(0x00098DD0);
            return;
        }
    }
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x00098DD0);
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
/* 0x00098920  sub_00098920
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00098920(void)
{
    avpe_verify_enter(0x00098920);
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
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0009892Eu); RECOMP_ICALL_SAFE(0x00032280u, _icall_esp); /* manual call 0x00032280 */
    }

    ecx = edi + 0xD98;
    MEM32(edi) = 0x22B58C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0009893Fu); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    esi = 0; /* xor self */
    eax = edi + 0xE2C;
    MEM32(edi + 0xE20) = esi;
    MEM32(edi + 0xE28) = esi;
    MEM32(edi + 0xE24) = esi;
    MEM32(eax) = esi;
    if (MEM32(0x26B410) != esi) goto loc_00098A02; /* jne: not equal / not zero */

    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0009896Eu); RECOMP_ICALL_SAFE(0x000D9040u, _icall_esp); /* GetPos__11GAttachableFv */ /* manual call 0x000D9040 */
    }

    ecx = eax;
    edx = MEM32(ecx);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x18) = edx;
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(eax);
    esp = esp - 0xC;
    edx = esp;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(edx + 4) = ecx;
    ecx = MEM32(0x2F6880);
    PUSH32(esp, ecx);
    MEM32(edx + 8) = eax;
    PUSH32(esp, 0x000989A5u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    ecx = edi;
    PUSH32(esp, 0x000989B5u); RECOMP_ICALL_SAFE(0x000D8A60u, _icall_esp); /* SetPos__9GPhysicalFRC7CVector */ /* manual call 0x000D8A60 */
    }

    fp_push(MEMF(edi + 0xE14)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00098A02; /* jnp: not parity */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    esi = 0x22D238; /* "TimeLeft_String" */
    ebx = esp + 0x14;
    PUSH32(esp, 0x000989D7u); RECOMP_ICALL_SAFE(0x001368C0u, _icall_esp); /* manual call 0x001368C0 */
    }

    eax = MEM32(esp + 0x10);
    esi = MEM32(eax);
    eax = MEM32(0x2F691C);
    ecx = MEM32(edi + 0xE14);
    PUSH32(esp, ecx);
    ebx = eax + 0x1E0;
    ebp = eax;
    PUSH32(esp, 0x000989F6u); RECOMP_ABI_CALL(0x0001E300u, lfn(0x0001E300u)); /* call 0x0001E300 */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ebx = ebp + 0x1F0;
    PUSH32(esp, 0x00098A02u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

loc_00098A02: ;
    eax = edi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 4; { avpe_verify_exit(0x00098920); return; } /* ret */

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
/* 0x00098D80  OnFilterMessage__19GExplosiveStructureFP8CMessage
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00098D80(void)
{
    avpe_verify_enter(0x00098D80);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    edx = MEM32(esp + 4);
    eax = MEM32(edx);
    if (eax == 0x60030) goto loc_00098DB7; /* je: equal / zero */

    PUSH32(esp, esi);
    esi = MEM32(ecx + 0x3C);
    _fa = (uint32_t)(esi); _fb = (uint32_t)(0);
    POP32(esp, esi);
    if (CMP_NE(_fa, _fb)) goto loc_00098DBC; /* jne: not equal / not zero */

    if (eax == 0x60032) goto loc_00098DB7; /* je: equal / zero */

    if (eax == 0x60039) goto loc_00098DB7; /* je: equal / zero */

    if (eax == 0x6007C) goto loc_00098DB7; /* je: equal / zero */

    if (eax == 0x20033) goto loc_00098DB7; /* je: equal / zero */

    if (eax != 0x3C) goto loc_00098DBC; /* jne: not equal / not zero */

loc_00098DB7: ;
    SET_LO8(eax, 0); /* xor self */
    esp += 8; { avpe_verify_exit(0x00098D80); return; } /* ret 4 */

loc_00098DBC: ;
    MEM32(esp + 4) = edx;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x00039880u); { avpe_verify_exit(0x00098D80); return; } /* manual tail jmp 0x00039880 */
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
/* 0x00098EA0  Explode__19GExplosiveStructureFb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00098EA0(void)
{
    avpe_verify_enter(0x00098EA0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    SET_LO8(eax, MEM8(ecx + 0xE1C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00098EB9; /* jne: not equal / not zero */

    eax = MEM32(ecx);
    MEM8(ecx + 0xE1C) = 1;
    g_seh_ebp = ebp; RECOMP_ITAIL(MEM32(eax + 0x27C)); { avpe_verify_exit(0x00098EA0); return; } /* indirect tail jmp */

loc_00098EB9: ;
    esp += 8; { avpe_verify_exit(0x00098EA0); return; } /* ret 4 */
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
/* 0x00098EC0  HandOutDamage__19GExplosiveStructureFb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00098EC0(void)
{
    avpe_verify_enter(0x00098EC0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x68;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x18);
    PUSH32(esp, edi);
    edi = MEM32(0x2CC2F8);
    ecx = esp + 0x10;
    PUSH32(esp, ecx);
    MEM16(esp + 0x14) = LO16(eax);
    MEM32(esp + 0x1C) = eax;
    eax = (uint32_t)(int32_t)SMEM16(esi + 0xA0);
    PUSH32(esp, 0x2FAA0);
    edx = esi + 0xD80;
    PUSH32(esp, edx);
    MEM32(esp + 0x28) = eax;
    ebx = esi + 0xE20;
    eax = esi + 0xD8C;
    PUSH32(esp, ebx);
    MEM32(esp + 0x24) = 0x4C;
    PUSH32(esp, 0x00098F10u); RECOMP_ABI_CALL(0x000DD430u, lfn(0x000DD430u)); /* call 0x000DD430 */

    edi = 0; /* xor self */
    eax = esp + 0x20;
    MEM32(esp + 0x20) = 0x43;
    MEM8(esp + 0x28) = 6;
    MEM32(esp + 0x24) = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00098F2Cu); RECOMP_ICALL_SAFE(0x00049660u, _icall_esp); /* manual call 0x00049660 */
    }

    eax = MEM32(esi + 0x18);
    edx = MEM32(esi);
    ecx = esi;
    MEM32(esp + 0x2C) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xCC); PUSH32(esp, 0x00098F3Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00098F37u); } /* indirect call */
    }

    eax = MEM32(eax + 0x18);
    edx = MEM32(esi);
    ecx = esi;
    MEM32(esp + 0x34) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00098F4Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00098F48u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x50) = ecx;
    edx = MEM32(eax + 4);
    ecx = MEM32(0x206A88);
    MEM32(esp + 0x54) = edx;
    eax = MEM32(eax + 8);
    edx = MEM32(0x206A8C);
    MEM32(esp + 0x58) = eax;
    eax = MEM32(0x206A90);
    MEM32(esp + 0x64) = eax;
    _fa = (uint32_t)(MEM32(esi + 0xE24)); _fb = (uint32_t)(edi);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(esi + 0xE24), edi (32-bit) */
    MEM32(esp + 0x5C) = ecx;
    MEM32(esp + 0x60) = edx;
    if (CMP_LE(_fas, _fbs)) goto loc_00098FDB; /* jle: less or equal (signed <=) */

    PUSH32(esp, ebp);

loc_00098F85: ;
    ecx = MEM32(ebx + 4);
    ecx--;
    if ((int32_t)edi > (int32_t)ecx) goto loc_00098F98; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_00098F98; /* jl: less (signed <) */

    edx = MEM32(ebx);
    eax = edx + edi * 4;
    goto loc_00098F9B;

loc_00098F98: ;
    eax = ebx + 0xC;

loc_00098F9B: ;
    eax = MEM32(eax);
    _fa = (uint32_t)(MEM32(esp + 0x30)); _fb = (uint32_t)(eax);
    MEM32(esp + 0x28) = eax;
    if (CMP_EQ(_fa, _fb)) goto loc_00098FCF; /* je: equal / zero */

    eax = eax >> 0x10;
    ebp = MEM32(eax * 4 + 0x289E40);
    edx = MEM32(ebp);
    eax = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0x38); PUSH32(esp, 0x00098FBEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00098FBBu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00098FCF; /* je: equal / zero */

    edx = MEM32(ebp);
    eax = esp + 0x24;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ebp;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x00098FCFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00098FCCu); } /* indirect call */
    }

loc_00098FCF: ;
    eax = MEM32(esi + 0xE24);
    edi++;
    if ((int32_t)edi < (int32_t)eax) goto loc_00098F85; /* jl: less (signed <) */

    POP32(esp, ebp);

loc_00098FDB: ;
    esi = MEM32(esi + 0x18);
    ecx = esi;
    ecx = ecx >> 0x10;
    MEM32(esp + 0x24) = esi;
    MEM32(esp + 0xC) = esi;
    esi = MEM32(ecx * 4 + 0x289E40);
    edx = MEM32(esi);
    eax = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x38); PUSH32(esp, 0x00098FFEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00098FFBu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0009900E; /* je: equal / zero */

    edx = MEM32(esi);
    eax = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x0009900Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0009900Bu); } /* indirect call */
    }

loc_0009900E: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x68;
    esp += 8; { avpe_verify_exit(0x00098EC0); return; } /* ret 4 */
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

/* 0x000988B0  GExplosiveStructure::Create (generated: tools/classgen.py) */
void sub_000988B0(void)
{
    avpe_verify_enter(0x000988B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xE30, classgen::CallConstructor{0x00098920, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000988B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000988B0);
}

/* 0x00098900  GExplosiveStructure::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00098900(void)
{
    avpe_verify_enter(0x00098900);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B28}, 0x00097410, true), 4);
    avpe_verify_exit(0x00098900);
}

/* 0x00098A10  GExplosiveStructure::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00098A10[] = {
    {AVPE_STR(0x0022D230, "Timer"), 4, 1, 0xE10, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D224, "TimerPos.X"), 4, 1, 0xE04, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D218, "TimerPos.Y"), 4, 1, 0xE08, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D204, "ExplosionTopLeft.X"), 4, 1, 0xD80, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D1F0, "ExplosionTopLeft.Y"), 4, 1, 0xD84, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D1D8, "ExplosionBottomRight.X"), 4, 1, 0xD8C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D1C0, "ExplosionBottomRight.Y"), 4, 1, 0xD90, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D1B8, "Damage"), 4, 1, 0xE18, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022D1A8, "DetonationTime"), 4, 1, 0xE14, AVPE_STR(0x0021637C, "float")},
};
void sub_00098A10(void)
{
    avpe_verify_enter(0x00098A10);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00098A1E, 0x000974B0, 4, {pp});   /* SpecifyEditable__10GStructureFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00098A10);
    ret(n, 4);
    avpe_verify_exit(0x00098A10);
}

/* 0x00098E20  GExplosiveStructure::StartTimer() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00098E20(void)
{
    avpe_verify_enter(0x00098E20);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t in_eax = reg(EAX);
    uint32_t in_ecx = reg(ECX);
    uint32_t in_ebx = reg(EBX);
    uint32_t in_esi = reg(ESI);
    uint32_t in_edi = reg(EDI);
    uint32_t in_ebp = reg(EBP);
    uint32_t result = 0;
    uint32_t v98E2B = 0;
    double f98E35 = 0;
    double f98E3C = 0;
    uint32_t v98E5A = 0;
    uint32_t v98E5E = 0;
    uint32_t v98E60 = 0;
    uint32_t v98E65 = 0;
    uint32_t r98E80 = 0;
    m32(sp - 0x4) = in_ecx;
    uint32_t v98E21 = m8(in_edi + 0xE1C);
    if (!v98E21) {
        v98E2B = m8(in_edi + 0x270);
        if (!v98E2B) {
            f98E35 = (double)mf(0x2F689C);
            m32(sp - 0x8) = in_ebx;
            f98E3C = (double)mf(in_edi + 0xE10);
            m32(sp - 0xC) = in_ebp;
            m32(sp - 0x10) = in_esi;
            mf(in_edi + 0xE14) = (float)(f98E35 + f98E3C);
            { GuestFrame pushed(16); gcall_at(0x00098E5A, 0x001368C0, 4, {0}, regs().set(EBX, sp - 0x4).set(ESI, 0x22D238)); }
            v98E5A = m32(sp - 0x4);
            v98E5E = m32(v98E5A);
            v98E60 = m32(0x2F691C);
            v98E65 = m32(in_edi + 0xE14);
            { GuestFrame pushed(16); gcall_at(0x00098E79, 0x0001E300, 4, {v98E65}, regs().set(EBX, v98E60 + 0x1E0)); }
            { GuestFrame pushed(16); r98E80 = gcall_at(0x00098E85, 0x000C2930, 4, {v98E5E}, regs().set(EBX, v98E60 + 0x1F0)); }
            m8(in_edi + 0x270) = 1;
            result = r98E80;
        } else {
            result = (((uint32_t)(((uint32_t)in_eax & 0xFFFFFF00) | (uint8_t)0) & 0xFFFFFF00) | (uint8_t)v98E2B);
        }
    } else {
        result = (((uint32_t)in_eax & 0xFFFFFF00) | (uint8_t)v98E21);
    }
    ret(result, 0);
    avpe_verify_exit(0x00098E20);
}

/* 0x00167150  static initialiser: GExplosiveStructure class id = GObject::AddClassId("GExplosiveStructure", Create, 0x80008000, ...) */
void sub_00167150(void)
{
    avpe_verify_enter(0x00167150);
    m32(0x00305B28) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022D248, "GExplosiveStructure"), 0x000988B0, 0x80008000, 0x00288C38});
    ret_void(0);
    avpe_verify_exit(0x00167150);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
