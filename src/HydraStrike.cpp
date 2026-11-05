/* AVPE-INDEX BEGIN
 * HydraStrike.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000D20C0  GHydraStrike::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x000D2110  GHydraStrike::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x000D2130  GHydraStrike::OnStartBurstAttacks()                      [lifted]  [in: ecx; pops 0]
 *   0x000D2150  GHydraStrike::Attack(CWeaponAttackData *)                [lifted]  [in: ecx; pops 4]
 *   0x000D2190  GHydraStrike::AttackCore(CWeaponAttackData *)            [lifted]  [in: edi; pops 4]
 *   0x0016D830  sub_0016D830                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D2130  GHydraStrike::OnStartBurstAttacks (ecx): the burst phase
 * (+0x524) becomes 0 below 3, else 3. */
void sub_000D2130(void)
{
    avpe_verify_enter(0x000D2130);
    const uint32_t self = reg(ECX);
    g_edx = m32(self + 0x524);
    const uint32_t v = (((int32_t)g_edx < 3 ? 1u : 0u) - 1u) & 3u;
    m32(self + 0x524) = v;
    ret(v, 0);
    avpe_verify_exit(0x000D2130);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D2150  GHydraStrike::Attack(CWeaponAttackData *) (ecx; ret 4):
 * the launch effect (+0x4B4, its team colour from 0x305248[+0x524]), then
 * AttackCore. */
void sub_000D2150(void)
{
    avpe_verify_enter(0x000D2150);
    const uint32_t self = reg(ECX), data = arg(0);
    uint32_t r;
    {
        GuestPush s{g_edi};
        const uint32_t id = m32(self + 0x4B4);
        if (id) {
            const uint32_t o = gcall_at(0x000D2164, 0x0001E470, 8, {id, self});
            if (o) {
                g_ecx = m32(self + 0x524);
                g_edx = m32(0x00305248 + 4 * g_ecx);
                m32(o + 0xE4) = g_edx;
            }
        }
        r = gcall_at(0x000D2185, 0x000D2190, 4, {data}, regs().set(EAX, data).set(EDI, self));
    }
    ret(r, 4);
    avpe_verify_exit(0x000D2150);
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
/* 0x000D2190  AttackCore__12GHydraStrikeFP17CWeaponAttackData
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000D2190(void)
{
    avpe_verify_enter(0x000D2190);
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
    esp = esp - 0xB8;
    eax = MEM32(ebp + 8);
    ecx = MEM32(eax);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x20) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000D21C7u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    ebx = eax;
    esp = esp + 0x14;
    MEM32(esp + 0xC) = ebx;
    if (ebx == 0) goto loc_000D2491; /* je: equal / zero */

    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x124); PUSH32(esp, 0x000D21E2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D21DCu); } /* indirect call */
    }

    if (eax == 0) goto loc_000D241B; /* je: equal / zero */

    ecx = MEM32(edi + 0x18);
    PUSH32(esp, ecx);
    ecx = ZX16(LO16(ecx));
    edx = esp;
    PUSH32(esp, eax);
    MEM32(edx) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000D21FBu); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    PUSH32(esp, 0);
    PUSH32(esp, 0x2828F0);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000D220Fu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    MEM32(esp + 0x24) = eax;
    if (eax == 0) goto loc_000D241B; /* je: equal / zero */

    edx = MEM32(edi + 0x524);
    edx = MEM32(edx * 4 + 0x305248);
    ecx = MEM32(edi + 0x8C);
    esi = MEM32(ecx);
    ebx = esp + 0x80;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    eax = edi + 0x70;
    ebx = esp + 0x24;
    PUSH32(esp, ebx);
    PUSH32(esp, edx);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(esi + 0x60); PUSH32(esp, 0x000D2248u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D2245u); } /* indirect call */
    }

    esi = MEM32(eax);
    ebx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    ecx = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = esp + 0x78;
    PUSH32(esp, edx);
    MEM32(esp + 0x38) = eax;
    PUSH32(esp, 0);
    eax = esp + 0x8C;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000D226Du); RECOMP_ICALL_SAFE(0x000EA120u, _icall_esp); /* GetEuler__7CMatrixFUiR7CVectorR7CVector */ /* manual call 0x000EA120 */
    }

    ecx = MEM32(esp + 0xC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000D2276u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D2273u); } /* indirect call */
    }

    ecx = MEM32(esp + 0x30);
    MEM32(esp + 8) = eax;
    eax = MEM32(0x2F6838);
    edx = MEM32(eax);
    esp = esp - 0xC;
    eax = esp;
    MEM32(eax) = esi;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 8) = ecx;
    ecx = MEM32(0x2F6838);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x000D229Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D2298u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000D22D5; /* jne: not equal / not zero */

    edx = MEM32(0x2F6838);
    eax = MEM32(edx);
    edx = MEM32(esp + 8);
    edx = MEM32(edx);
    esp = esp - 0xC;
    ecx = esp;
    MEM32(ecx) = edx;
    edx = MEM32(esp + 0x14);
    edx = MEM32(edx + 4);
    MEM32(ecx + 4) = edx;
    edx = MEM32(esp + 0x14);
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;
    ecx = MEM32(0x2F6838);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x000D22D1u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D22CEu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D22EE; /* je: equal / zero */

loc_000D22D5: ;
    eax = MEM32(edi + 0x524);
    eax = eax << 2;
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(eax + 0x280980);
    MEM32(esp + 8) = eax;
    goto loc_000D2305;

loc_000D22EE: ;
    eax = MEM32(edi + 0x524);
    eax = eax << 2;
    ecx = MEM32(eax + 0x280968);
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 8) = ecx;

loc_000D2305: ;
    fp_push(MEMF(0x206B18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x10)); /* fadd dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000D231Eu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000D2331; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_000D2331: ;
    edx = MEM32(esp + 0x1C);
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    MEM32(esp + 0x14) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edx + 0x280998)); /* fadd dword ptr [edx + 0x280998] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000D2356u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000D2369; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_000D2369: ;
    eax = esp + 0x40;
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000D2376u); RECOMP_ICALL_SAFE(0x00124230u, _icall_esp); /* manual call 0x00124230 */
    }

    eax = MEM32(edi + 0xC);
    ecx = MEM32(eax + 0x18);
    edx = MEM32(ebp + 8);
    MEM32(esp + 0x40) = ecx;
    ecx = MEM32(edx);
    edx = MEM32(edi + 0x18);
    MEM32(esp + 0x44) = ecx;
    ecx = MEM32(esp + 0x30);
    MEM32(esp + 0x48) = edx;
    edx = MEM32(esp + 0x10);
    MEM32(esp + 0x54) = ecx;
    ecx = MEM32(esp + 0x14);
    MEM32(esp + 0x58) = edx;
    edx = MEM32(esp + 0x18);
    MEM32(esp + 0x5C) = ecx;
    MEM32(esp + 0x60) = edx;
    edx = MEM32(edi);
    MEM32(esp + 0x4C) = esi;
    MEM32(esp + 0x50) = ebx;
    SET_LO8(eax, MEM8(eax + 0x504));
    ecx = edi;
    MEM8(esp + 0x64) = LO8(eax);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x120); PUSH32(esp, 0x000D23CCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D23C6u); } /* indirect call */
    }

    MEM32(esp + 0x68) = eax;
    eax = MEM32(ebp + 8);
    ecx = MEM32(eax + 0x10);
    edx = MEM32(eax + 0x14);
    MEM32(esp + 0x6C) = ecx;
    ecx = MEM32(esp + 0x24);
    eax = MEM32(ecx);
    MEM32(esp + 0x70) = edx;
    edx = esp + 0x40;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x000D23F2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D23ECu); } /* indirect call */
    }

    eax = MEM32(esp + 0x30);
    MEM32(esp + 0x3C) = eax;
    eax = MEM32(edi + 0x524);
    eax++;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    ecx = 6;
    { int64_t _dividend = ((int64_t)(int32_t)edx << 32) | eax;
      eax = (uint32_t)((int32_t)(_dividend / (int32_t)ecx));
      edx = (uint32_t)((int32_t)(_dividend % (int32_t)ecx)); }
    MEM32(esp + 0x38) = ebx;
    ebx = MEM32(esp + 0xC);
    MEM32(esp + 0x34) = esi;
    MEM32(edi + 0x524) = edx;

loc_000D241B: ;
    esi = MEM32(edi + 0x3EC);
    if (esi == 0) goto loc_000D2466; /* je: equal / zero */

    edx = MEM32(edi + 0xC);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000D243Cu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edx = MEM32(eax);
    esp = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x25C); PUSH32(esp, 0x000D244Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D2445u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000D2466; /* je: equal / zero */

    ecx = MEM32(0x2F6834);
    eax = esp + 0x34;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    ecx = esi;
    esi = esp + 0x28;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000D2466u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_000D2466: ;
    ecx = MEM32(edi + 0xC);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x20); PUSH32(esp, 0x000D246Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D246Bu); } /* indirect call */
    }

    if (eax == MEM32(edi + 0xC)) goto loc_000D2485; /* je: equal / zero */

    ecx = MEM32(eax + 0x40);
    if (ecx == 0) goto loc_000D2485; /* je: equal / zero */

    eax = MEM32(ebx + 0x18);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 2);
    { uint32_t _icall_target = MEM32(edx + 0x5C); PUSH32(esp, 0x000D2485u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D2482u); } /* indirect call */
    }

loc_000D2485: ;
    ecx = MEM32(edi + 0xC);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    { uint32_t _icall_target = MEM32(eax + 0x188); PUSH32(esp, 0x000D2491u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000D248Bu); } /* indirect call */
    }

loc_000D2491: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 8; { avpe_verify_exit(0x000D2190); return; } /* ret 4 */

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

/* 0x000D20C0  GHydraStrike::Create (generated: tools/classgen.py) */
void sub_000D20C0(void)
{
    avpe_verify_enter(0x000D20C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x528, classgen::BaseThenVtable{0x000C85E0, AVPE_REGS2(EAX, ESI), 0x0021774C});
    avpe_probe_note_va(0x000D20C0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D20C0);
}

/* 0x000D2110  GHydraStrike::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D2110(void)
{
    avpe_verify_enter(0x000D2110);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003050E0}, 0x000C8410, true), 4);
    avpe_verify_exit(0x000D2110);
}

/* 0x0016D830  static initialiser: GHydraStrike class id = GObject::AddClassId("GHydraStrike", Create, 0x89008000, ...) */
void sub_0016D830(void)
{
    avpe_verify_enter(0x0016D830);
    m32(0x003050E0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0021F0FC, "GHydraStrike"), 0x000D20C0, 0x89008000, 0x00289074});
    ret_void(0);
    avpe_verify_exit(0x0016D830);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
