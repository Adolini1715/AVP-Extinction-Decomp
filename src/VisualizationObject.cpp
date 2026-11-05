/* AVPE-INDEX BEGIN
 * VisualizationObject.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: sinit-nearest 6, inferred 4, filled-xbox 1, sinit-class 1
 * 12 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0005CCF0  GVisualizationObject::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x0005CD40  GVisualizationObject::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x0005CD60  sub_0005CD60                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x0005CDD0  GVisualizationObject::~GVisualizationObject()            [verified] [in: ecx; pops 4]
 *   0x0005CE20  GVisualizationObject::Process()                          [lifted]  [in: ecx; pops 0]
 *   0x00162F50  sub_00162F50                                             [verified] [in: eax; pops 0]
 *   0x00162F90  sub_00162F90                                             [verified] [in: eax; pops 0]
 *   0x00162FD0  sub_00162FD0                                             [verified] [in: eax; pops 0]
 *   0x00163010  sub_00163010                                             [verified] [pops 0]
 *   0x00163030  sub_00163030                                             [verified] [in: eax; pops 0]
 *   0x00163070  sub_00163070                                             [verified] [in: eax; pops 0]
 *   0x00163130  sub_00163130                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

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
/* 0x0005CE20  Process__20GVisualizationObjectFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0005CE20(void)
{
    avpe_verify_enter(0x0005CE20);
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

    esp = esp - 0x30;
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0x44);
    if (eax != 0) goto loc_0005CE47; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0xC);
    if (eax == 0) goto loc_0005CE40; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(eax + 0x108)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0005CE40; /* je: equal / zero */

    MEM32(ebp + 0x44) = eax;

loc_0005CE40: ;
    MEM32(ebp + 0x48) = 1;

loc_0005CE47: ;
    ecx = MEM32(ebp + 0x44);
    if (ecx != 0) goto loc_0005CE5D; /* jne: not equal / not zero */

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0005CE56u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005CE53u); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, ebp);
    esp = esp + 0x30;
    esp += 4; { avpe_verify_exit(0x0005CE20); return; } /* ret */

loc_0005CE5D: ;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005CE62u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005CE5Fu); } /* indirect call */
    }

    ecx = eax;
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x304EDC)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x304edc] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0005CE97; /* jp: parity */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x304EE0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x304ee0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu)))) goto loc_0005CE97; /* jp: parity */

    fp_push(MEMF(ecx + 8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x304EE4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x304ee4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0005D45A; /* jnp: not parity */

loc_0005CE97: ;
    ecx = MEM32(ebp + 0x44);
    eax = MEM32(ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x258); PUSH32(esp, 0x0005CEA5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005CE9Fu); } /* indirect call */
    }

    ecx = MEM32(0x2F689C);
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(0x2F67F8);
    edx = 0; /* xor self */
    MEM32(esp + 0x24) = eax;
    if (ecx == 0) goto loc_0005CED5; /* je: equal / zero */

    ecx = MEM32(ebp + 0x48);
    esi = 1;
    esi = esi << LO8(ecx);
    esi = esi & eax;
    if ((((uint32_t)(LO16(esi)) & 0xFFFFu)) == ((0 & 0xFFFFu))) goto loc_0005CED5; /* je: equal / zero */

    edx = 1;

loc_0005CED5: ;
    ecx = MEM32(ebp + 0x44);
    SET_LO8(eax, MEM8(ecx + 0x26D));
    edi = 1;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0005CF05; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ecx + 0x26A));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0005CF05; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0xBC8);
    if (eax != 0) goto loc_0005CF05; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(ecx + 0xBCC));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005CF09; /* je: equal / zero */

loc_0005CF05: ;
    edi = 0; /* xor self */
    edx = 0; /* xor self */

loc_0005CF09: ;
    eax = MEM32(ebp + 0xC);
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = ZX16(MEM16(eax + 0x18));
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x34)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x34] */
    MEM32(esp + 0x14) = eax;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0005CF79; /* jne: not equal / not zero */

    if (edx == 0) goto loc_0005CF62; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005CF2Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005CF28u); } /* indirect call */
    }

    edx = MEM32(eax + 4);
    ecx = MEM32(eax);
    eax = MEM32(eax + 8);
    esi = MEM32(0x2F67F8);
    MEM32(esp + 0x38) = edx;
    edx = MEM32(ebp + 0x44);
    fp_push(MEMF(edx + 0xAD0)); /* fld float */
    MEM32(esp + 0x34) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F38)); /* fadd dword ptr [0x251f38] */
    ecx = esp + 0x34;
    PUSH32(esp, ecx);
    PUSH32(esp, ecx);
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x44) = eax;
    PUSH32(esp, 0x0005CF62u); RECOMP_ABI_CALL(0x000EBFA0u, lfn(0x000EBFA0u)); /* PlotFOW__11GFOWManagerFfR7CVector */

loc_0005CF62: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x3D4CCCCD);
    PUSH32(esp, 0x0005CF6Cu); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2521D0)); /* fadd dword ptr [0x2521d0] */ /* "333>" */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEMF(ebp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */

loc_0005CF79: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x38)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x38] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0005D24A; /* jne: not equal / not zero */

    fp_push(MEMF(0x251EF8)); /* fld float */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    if (edi == 0) goto loc_0005D1E7; /* je: equal / zero */

    ecx = MEM32(ebp + 0x44);
    edx = ecx + 0xAD0;
    esi = 6;
    goto loc_0005CFB0;

loc_0005CFB0: ;
    fp_push(MEMF(edx + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0005CFCD; /* jne: not equal / not zero */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(edx)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [edx] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0005CFCD; /* jp: parity */

    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(edx)); /* fld float */

loc_0005CFCD: ;
    edx = edx + 4;
    esi--;
    if ((((uint32_t)(esi)) != 0)) goto loc_0005CFB0; /* jne: not equal / not zero */

    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_0005D1E9; /* jnp: not parity */

    eax = MEM32(esp + 0x1C);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    esi = ebp + 0x4C;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005CFF9u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005CFF6u); } /* indirect call */
    }

    edi = MEM32(0x2CC2F8);
    PUSH32(esp, eax);
    PUSH32(esp, esi);
    PUSH32(esp, 0x0005D006u); RECOMP_ABI_CALL(0x000DD2B0u, lfn(0x000DD2B0u)); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */

    eax = MEM32(ebp + 0x50);
    esi = 0; /* xor self */
    if ((int32_t)eax <= 0) goto loc_0005D067; /* jle: less or equal (signed <=) */

loc_0005D010: ;
    eax = MEM32(ebp + 0x50);
    eax--;
    if ((int32_t)esi > (int32_t)eax) goto loc_0005D024; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0005D024; /* jl: less (signed <) */

    ecx = MEM32(ebp + 0x4C);
    eax = ecx + esi * 4;
    goto loc_0005D027;

loc_0005D024: ;
    eax = ebp + 0x58;

loc_0005D027: ;
    edx = MEM32(eax);
    eax = edx;
    eax = eax >> 0x10;
    edi = MEM32(eax * 4 + 0x289E40);
    MEM32(esp + 0x1C) = edx;
    if (edi == 0) goto loc_0005D05F; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(edi + 0x108)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0005D05F; /* je: equal / zero */

    ecx = MEM32(ebp + 0x44);
    edx = MEM32(ecx);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x270); PUSH32(esp, 0x0005D052u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005D04Cu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005D05F; /* je: equal / zero */

    PUSH32(esp, edi);
    ebx = ebp + 0x5C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005D05Fu); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

loc_0005D05F: ;
    eax = MEM32(ebp + 0x50);
    esi++;
    if ((int32_t)esi < (int32_t)eax) goto loc_0005D010; /* jl: less (signed <) */

loc_0005D067: ;
    MEM32(ebp + 0x50) = 0;
    if ((int32_t)MEM32(ebp + 0x60) < 1) goto loc_0005D1E9; /* jl: less (signed <) */

    MEM32(esp + 0x1C) = 0x2C6;
    ebx = 0xAE8;
    goto loc_0005D090;

    edi = edi;

loc_0005D090: ;
    ecx = MEM32(ebp + 0x44);
    fp_push(MEMF(ecx + ebx + -24)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_0005D1C4; /* jnp: not parity */

    fp_push(MEMF(ecx + ebx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_0005D1C4; /* jnp: not parity */

    eax = MEM32(ebp + 0x60);
    MEM32(esp + 0x18) = 0;
    if ((int32_t)eax <= 0) goto loc_0005D1C4; /* jle: less or equal (signed <=) */

loc_0005D0D0: ;
    ecx = MEM32(ebp + 0x60);
    eax = MEM32(esp + 0x18);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_0005D0E8; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_0005D0E8; /* jl: less (signed <) */

    edx = MEM32(ebp + 0x5C);
    eax = edx + eax * 4;
    goto loc_0005D0EB;

loc_0005D0E8: ;
    eax = ebp + 0x68;

loc_0005D0EB: ;
    edi = MEM32(eax);
    eax = ZX16(MEM16(edi + 0x18));
    if (eax == MEM32(esp + 0x14)) goto loc_0005D1B0; /* je: equal / zero */

    esi = MEM32(ebp + 0x44);
    fp_push(MEMF(esi + ebx + -24)); /* fld float */
    edx = MEM32(esi);
    ecx = esi;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005D10Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005D10Au); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x34) = ecx;
    MEM32(esp + 0x38) = edx;
    edx = MEM32(edi);
    ecx = edi;
    MEM32(esp + 0x3C) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0005D128u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005D125u); } /* indirect call */
    }

    fp_push(MEMF(esi + 0xD8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 0xD8)); /* fadd dword ptr [edi + 0xd8] */
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    MEM32(esp + 0x28) = ecx;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    MEM32(esp + 0x2C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x34)); /* fsub dword ptr [esp + 0x34] */
    MEM32(esp + 0x30) = eax;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x38)); /* fsub dword ptr [esp + 0x38] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0005D1B0; /* jne: not equal / not zero */

    ecx = MEM32(ebp + 0x44);
    fp_push(MEMF(ebx + ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + edi + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + edi + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0005D1B0; /* jne: not equal / not zero */

    eax = ZX16(MEM16(esp + 0x24));
    edx = MEM32(esp + 0x1C);
    ecx = 0; /* xor self */

loc_0005D195: ;
    esi = 1;
    esi = esi << LO8(ecx);
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(esi)))) goto loc_0005D1AA; /* je: equal / zero */

    esi = edx + ecx;
    MEM32(edi + esi * 4) = 0x3F800000;

loc_0005D1AA: ;
    ecx++;
    if ((int32_t)ecx < 6) goto loc_0005D195; /* jl: less (signed <) */

loc_0005D1B0: ;
    eax = MEM32(esp + 0x18);
    ecx = MEM32(ebp + 0x60);
    eax++;
    MEM32(esp + 0x18) = eax;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0005D0D0; /* jl: less (signed <) */

loc_0005D1C4: ;
    ecx = MEM32(esp + 0x1C);
    ebx = ebx + 4;
    ecx = ecx + 6;
    MEM32(esp + 0x1C) = ecx;
    if ((int32_t)ebx < (int32_t)0xB00) goto loc_0005D090; /* jl: less (signed <) */

    MEM32(ebp + 0x60) = 0;
    goto loc_0005D1E9;

loc_0005D1E7: ;
    fp_pop(); /* fstp st(0) */

loc_0005D1E9: ;
    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    edx = ZX8(HI8(eax));
    ecx = MEM32(edx * 4 + 0x26AFA0);
    MEM32(0x2CC284) = eax;
    eax = ZX8(LO8(eax));
    esi = MEM32(eax * 4 + 0x26AFA0);
    eax = MEM32(0x2CC280);
    ecx = ecx + esi;
    eax = eax + ecx;
    MEM32(0x2CC280) = eax;
    eax = eax & 0xFFFFFF;
    MEM32(esp + 0x24) = eax;
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    if ((int32_t)eax >= 0) goto loc_0005D231; /* jge: greater or equal (signed >=) */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F70)); /* fadd dword ptr [0x251f70] */

loc_0005D231: ;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FC0)); /* fmul dword ptr [0x251fc0] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2521CC)); /* fmul dword ptr [0x2521cc] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2521C8)); /* fadd dword ptr [0x2521c8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    MEMF(ebp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */

loc_0005D24A: ;
    eax = MEM32(0x2F6990);
    if (eax == 0) goto loc_0005D457; /* je: equal / zero */

    fp_push(MEMF(ebp + 0x40)); /* fld float */
    edx = MEM32(esp + 0x14);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x2F68A0)); /* fsub dword ptr [0x2f68a0] */
    eax = MEM32(ebp + 0x48);
    MEMF(ebp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    if (eax != edx) goto loc_0005D2D7; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x44);
    SET_LO8(ecx, MEM8(eax + 0x268));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005D2BF; /* je: equal / zero */

    eax = MEM32(eax + 0x24C);
    PUSH32(esp, 0);
    ecx = eax;
    PUSH32(esp, 0x2821F4);
    ecx = ecx >> 0x10;
    PUSH32(esp, 0x27E09C);
    MEM32(esp + 0x30) = eax;
    eax = MEM32(ecx * 4 + 0x289E40);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    PUSH32(esp, 0x0005D2A5u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_0005D2B3; /* je: equal / zero */

    MEM8(eax + 0x269) = 1;

loc_0005D2B3: ;
    edx = MEM32(ebp + 0x44);
    MEM8(edx + 0x268) = 0;
    goto loc_0005D2D0;

loc_0005D2BF: ;
    SET_LO8(ecx, MEM8(eax + 0x269));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005D2D7; /* je: equal / zero */

    MEM8(eax + 0x269) = 0;

loc_0005D2D0: ;
    MEM32(ebp + 0x40) = 0x40400000;

loc_0005D2D7: ;
    ecx = MEM32(ebp + 0x44);
    edx = MEM32(ebp + 0x48);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    esi = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x25C); PUSH32(esp, 0x0005D2E8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005D2E2u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0005D2F9; /* jne: not equal / not zero */

    eax = MEM32(ebp + 0x44);
    ecx = MEM32(eax + 0xBC8);
    if (ecx == 0) goto loc_0005D2FE; /* je: equal / zero */

loc_0005D2F9: ;
    esi = 1;

loc_0005D2FE: ;
    eax = MEM32(0x2F6AD8);
    if (eax != 0) goto loc_0005D30F; /* jne: not equal / not zero */

    if (esi == 0) goto loc_0005D443; /* je: equal / zero */

loc_0005D30F: ;
    ecx = MEM32(ebp + 0x44);
    SET_LO8(eax, MEM8(ecx + 0x26A));
    esi = MEM32(ecx + 0xD20);
    SET_LO8(ebx, 0); /* xor self */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005D37C; /* je: equal / zero */

    esi = MEM32(ecx + 0xD28);

loc_0005D32A: ;
    if ((int32_t)esi < 0) goto loc_0005D429; /* jl: less (signed <) */

    if ((int32_t)esi >= 5) goto loc_0005D341; /* jge: greater or equal (signed >=) */

    eax = MEM32(esp + 0x14);
    ecx = eax + esi;
    esi = ecx + eax * 4;

loc_0005D341: ;
    if (MEM32(ebp + 0x3C) != esi) goto loc_0005D34E; /* jne: not equal / not zero */

    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005D436; /* je: equal / zero */

loc_0005D34E: ;
    eax = MEM32(0x2F6990);
    if (eax == 0) goto loc_0005D3F1; /* je: equal / zero */

    if ((int32_t)esi >= (int32_t)0x4B) goto loc_0005D3F1; /* jge: greater or equal (signed >=) */

    if ((int32_t)esi < 0) goto loc_0005D3F1; /* jl: less (signed <) */

    ebx = MEM32(eax + esi * 4 + 0x45C);
    eax = MEM32(eax + esi * 4 + 0x330);
    goto loc_0005D3F5;

loc_0005D37C: ;
    SET_LO8(eax, MEM8(ecx + 0x26D));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005D38E; /* je: equal / zero */

    esi = MEM32(ecx + 0xD2C);
    goto loc_0005D32A;

loc_0005D38E: ;
    fp_push(MEMF(ebp + 0x40)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0005D3DA; /* jne: not equal / not zero */

    eax = MEM32(ecx + 0xC5C);
    esi = MEM32(ecx + 0xD24);
    if (eax == 0) goto loc_0005D32A; /* je: equal / zero */

    edx = MEM32(esp + 0x14);
    if (edx != MEM32(ebp + 0x48)) goto loc_0005D3C3; /* jne: not equal / not zero */

    ecx = MEM32(ecx + 0xD50);
    goto loc_0005D3C5;

loc_0005D3C3: ;
    ecx = 0; /* xor self */

loc_0005D3C5: ;
    edx = MEM32(0x2F6990);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0);
    PUSH32(esp, 0x0005D3D3u); RECOMP_ICALL_SAFE(0x00076010u, _icall_esp); /* SetBattleEvent__8GMiniMapFP7CVectorbi */ /* manual call 0x00076010 */
    }

    SET_LO8(ebx, LO8(eax));
    goto loc_0005D32A;

loc_0005D3DA: ;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x74); PUSH32(esp, 0x0005D3DFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0005D3DCu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005D32A; /* je: equal / zero */

    esi = 0x3E;
    goto loc_0005D341;

loc_0005D3F1: ;
    ebx = 0; /* xor self */
    eax = 0; /* xor self */

loc_0005D3F5: ;
    ecx = MEM32(ebp + 0x44);
    ecx = ecx + 0xC50;
    MEM32(ecx + 0x14) = 0;
    edi = MEM32(ebp + 0x44);
    edi = edi + 0xC50;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0005D413u); RECOMP_ICALL_SAFE(0x00115820u, _icall_esp); /* SetStyle__13MiniMapMarkerFP11ParticleDef */ /* manual call 0x00115820 */
    }

    edx = MEM32(ebp + 0x44);
    POP32(esp, edi);
    MEM32(edx + 0xD00) = ebx;
    MEM32(ebp + 0x3C) = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 0x30;
    esp += 4; { avpe_verify_exit(0x0005CE20); return; } /* ret */

loc_0005D429: ;
    eax = MEM32(ebp + 0x44);
    MEM32(eax + 0xC64) = 0;

loc_0005D436: ;
    POP32(esp, edi);
    MEM32(ebp + 0x3C) = esi;
    POP32(esp, esi);
    POP32(esp, ebx);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 0x30;
    esp += 4; { avpe_verify_exit(0x0005CE20); return; } /* ret */

loc_0005D443: ;
    ecx = MEM32(ebp + 0x44);
    MEM32(ecx + 0xC64) = 0;
    MEM32(ebp + 0x3C) = 0xFFFFFFFFu;

loc_0005D457: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_0005D45A: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebp);
    esp = esp + 0x30;
    esp += 4; { avpe_verify_exit(0x0005CE20); return; } /* ret */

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

/* 0x0005CCF0  GVisualizationObject::Create (generated: tools/classgen.py) */
void sub_0005CCF0(void)
{
    avpe_verify_enter(0x0005CCF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x6C, classgen::CallConstructor{0x0005CD60, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0005CCF0, r);
    ret(r, 12);
    avpe_verify_exit(0x0005CCF0);
}

/* 0x0005CD40  GVisualizationObject::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0005CD40(void)
{
    avpe_verify_enter(0x0005CD40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030639C}, 0x00014250), 4);
    avpe_verify_exit(0x0005CD40);
}

/* 0x0005CD60  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005CD60(void)
{
    avpe_verify_enter(0x0005CD60);
    uint32_t self = reg(ECX);
    double f5CD60 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f5CD60 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v5CD7B = m32(self + 0x28);
    if (v5CD7B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x24267C;   /* GVisualizationObject vtable */
    m32(self + 0x4C) = 0;
    m32(self + 0x54) = 0;
    m32(self + 0x50) = 0;
    m32(self + 0x58) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x68) = 0;
    if (!g_ClassTableBuild()) {
        m32(self + 0x44) = 0;
        m32(self + 0x3C) = 0xFFFFFFFF;
        m32(self + 0x40) = 0;
    }
    ret(self, 0);
    avpe_verify_exit(0x0005CD60);
}

/* 0x0005CDD0  GVisualizationObject::~GVisualizationObject() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0005CDD0(void)
{
    avpe_verify_enter(0x0005CDD0);
    uint32_t self = reg(ECX);
    uint32_t v5CDDC = 0;
    uint32_t v5CDDF = 0;
    uint32_t v5CDE5 = 0;
    uint32_t v5CDF5 = 0;
    uint32_t v5CDF8 = 0;
    uint32_t v5CDFE = 0;
    uint32_t v5CDD3 = m32(self + 0x5C);
    if (v5CDD3) {
        v5CDDC = m32(v5CDD3 - 0x4);
        v5CDDF = m32(v5CDDC + 0x8);
        m32(v5CDDC + 0x8) = 0;
        v5CDE5 = m32(v5CDDF);
        if (v5CDE5 > v5CDDC) {
            m32(v5CDDF) = v5CDDC;
        }
    }
    m32(self + 0x5C) = 0;
    uint32_t v5CDEE = m32(self + 0x4C);
    if (v5CDEE) {
        v5CDF5 = m32(v5CDEE - 0x4);
        v5CDF8 = m32(v5CDF5 + 0x8);
        m32(v5CDF5 + 0x8) = 0;
        v5CDFE = m32(v5CDF8);
        if (v5CDFE > v5CDF5) {
            m32(v5CDF8) = v5CDF5;
        }
    }
    m32(self + 0x4C) = 0;
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x0005CDD0);
}

/* 0x00162F50  static initialiser: CRC("Attach_FaceHugger") */
void sub_00162F50(void)
{
    avpe_verify_enter(0x00162F50);
    m32(0x003063A0) = classgen::CRC(AVPE_STR(0x00242DBC, "Attach_FaceHugger"));
    ret_void(0);
    avpe_verify_exit(0x00162F50);
}

/* 0x00162F90  static initialiser: CRC("Attach_Center") */
void sub_00162F90(void)
{
    avpe_verify_enter(0x00162F90);
    m32(0x003063A4) = classgen::CRC(AVPE_STR(0x00242DAC, "Attach_Center"));
    ret_void(0);
    avpe_verify_exit(0x00162F90);
}

/* 0x00162FD0  static initialiser: CRC("RidingState") */
void sub_00162FD0(void)
{
    avpe_verify_enter(0x00162FD0);
    m32(0x003063A8) = classgen::CRC(AVPE_STR(0x0024F3E4, "RidingState"));
    ret_void(0);
    avpe_verify_exit(0x00162FD0);
}

/* 0x00163010  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00163010(void)
{
    avpe_verify_enter(0x00163010);
    mf(0x3063AC) = (float)((double)mf(0x206E00) - (double)mf(0x206DFC));
    ret_void(0);
    avpe_verify_exit(0x00163010);
}

/* 0x00163030  static initialiser: CRC("Alien") */
void sub_00163030(void)
{
    avpe_verify_enter(0x00163030);
    m32(0x003063B0) = classgen::CRC(AVPE_STR(0x0024FBFC, "Alien"));
    ret_void(0);
    avpe_verify_exit(0x00163030);
}

/* 0x00163070  static initialiser: CRC("Alien_LifeCycle_BrownTint") */
void sub_00163070(void)
{
    avpe_verify_enter(0x00163070);
    m32(0x003063B4) = classgen::CRC(AVPE_STR(0x0024FB98, "Alien_LifeCycle_BrownTint"));
    ret_void(0);
    avpe_verify_exit(0x00163070);
}

/* 0x00163130  static initialiser: GVisualizationObject class id = GObject::AddClassId("GVisualizationObject", Create, 0x101, ...) */
void sub_00163130(void)
{
    avpe_verify_enter(0x00163130);
    m32(0x0030639C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00249E94, "GVisualizationObject"), 0x0005CCF0, 0x101, 0x0028885C});
    ret_void(0);
    avpe_verify_exit(0x00163130);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
