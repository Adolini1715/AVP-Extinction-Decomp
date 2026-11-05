/* AVPE-INDEX BEGIN
 * Alarm.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, filled-xbox 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00097950  GAlarm::Create(GObject *, HGOBJECT, ClassTypeEntry *, Ed [verified] [in: ecx,edx; pops 12]
 *   0x000979B0  GAlarm::IsDerivedFromClassId(unsigned int)               [verified] [pops 4]
 *   0x000979D0  GAlarm::~GAlarm()                                        [lifted]  [in: ecx; pops 4]
 *   0x00097A10  GAlarm::LoadEx(CLoadSaveBuffer &)                        [lifted]  [in: ecx; pops 4]
 *   0x00097A90  GAlarm::SaveEx(CLoadSaveBuffer &)                        [lifted]  [in: ecx; pops 4]
 *   0x00097B60  sub_00097B60                                             [lifted]  [in: ebx,edi; pops 0; returns eax]
 *   0x00097CD0  GAlarm::Activate()                                       [lifted]  [in: eax; pops 0]
 *   0x00097D20  GAlarm::SpecifyEditable(EditableInfo * &)                [verified] [in: eax; pops 4]
 *   0x00167050  sub_00167050                                             [verified] [pops 0]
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
/* 0x00097A10  LoadEx__6GAlarmFR15CLoadSaveBuffer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00097A10(void)
{
    avpe_verify_enter(0x00097A10);

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    PUSH32(esp, esi);
    PUSH32(esp, 0x00097A1Bu); RECOMP_ICALL_SAFE(0x00039050u, _icall_esp); /* LoadEx__5GUnitFR15CLoadSaveBuffer */ /* manual call 0x00039050 */
    }

    eax = MEM32(esi + 4);
    ecx = esp + 8;
    if (ecx == eax) goto loc_00097A2A; /* je: equal / zero */

    ecx = MEM32(eax);
    goto loc_00097A2E;

loc_00097A2A: ;
    ecx = MEM32(esp + 8);

loc_00097A2E: ;
    eax = eax + 4;
    edx = 0; /* xor self */
    MEM32(esi + 4) = eax;
    if (ecx != edx) goto loc_00097A7C; /* jne: not equal / not zero */

    if (eax == 0x2F6940) goto loc_00097A48; /* je: equal / zero */

    eax = MEM32(eax);
    MEM32(0x2F6940) = eax;

loc_00097A48: ;
    eax = MEM32(esi + 4);
    ecx = 4;
    eax = eax + ecx;
    MEM32(esi + 4) = eax;
    if (eax == 0x2F6944) goto loc_00097A63; /* je: equal / zero */

    eax = MEM32(eax);
    MEM32(0x2F6944) = eax;

loc_00097A63: ;
    eax = MEM32(esi + 4);
    eax = eax + ecx;
    MEM32(esi + 4) = eax;
    if (eax == 0x305B08) goto loc_00097A79; /* je: equal / zero */

    eax = MEM32(eax);
    MEM32(0x305B08) = eax;

loc_00097A79: ;
    MEM32(esi + 4) = MEM32(esi + 4) + ecx;

loc_00097A7C: ;
    MEM32(0x2F6948) = edx;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x00097A10); return; } /* ret 4 */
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
/* 0x00097A90  SaveEx__6GAlarmFR15CLoadSaveBuffer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00097A90(void)
{
    avpe_verify_enter(0x00097A90);

    eax = ecx + 0x70;
    ecx = MEM32(eax + 0x24);
    esp = esp - 0x10;
    PUSH32(esp, esi);
    if (ecx == 0) goto loc_00097ABA; /* je: equal / zero */

    edx = MEM32(ecx);
    esi = esp + 8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    esi = esp + 8;
    PUSH32(esp, esi);
    esi = esp + 0x14;
    PUSH32(esp, esi);
    esi = esp + 0x1C;
    PUSH32(esp, esi);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x34); PUSH32(esp, 0x00097ABAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00097AB7u); } /* indirect call */
    }

loc_00097ABA: ;
    eax = MEM32(esp + 0x18);
    ecx = MEM32(eax + 4);
    edx = esp + 4;
    if (edx == ecx) goto loc_00097ACF; /* je: equal / zero */

    edx = MEM32(esp + 4);
    MEM32(ecx) = edx;

loc_00097ACF: ;
    ecx = MEM32(eax + 4);
    esi = 4;
    ecx = ecx + esi;
    MEM32(eax + 4) = ecx;
    edx = MEM32(0x2F6948);
    if (edx != 0) goto loc_00097B4C; /* jne: not equal / not zero */

    if (ecx == 0x2F6948) goto loc_00097AF0; /* je: equal / zero */

    MEM32(ecx) = edx;

loc_00097AF0: ;
    ecx = MEM32(eax + 4);
    ecx = ecx + esi;
    MEM32(eax + 4) = ecx;
    if (ecx == 0x2F6940) goto loc_00097B08; /* je: equal / zero */

    edx = MEM32(0x2F6940);
    MEM32(ecx) = edx;

loc_00097B08: ;
    ecx = MEM32(eax + 4);
    ecx = ecx + esi;
    MEM32(eax + 4) = ecx;
    if (ecx == 0x2F6944) goto loc_00097B20; /* je: equal / zero */

    edx = MEM32(0x2F6944);
    MEM32(ecx) = edx;

loc_00097B20: ;
    ecx = MEM32(eax + 4);
    ecx = ecx + esi;
    MEM32(eax + 4) = ecx;
    if (ecx == 0x305B08) goto loc_00097B38; /* je: equal / zero */

    edx = MEM32(0x305B08);
    MEM32(ecx) = edx;

loc_00097B38: ;
    MEM32(eax + 4) = MEM32(eax + 4) + esi;
    MEM32(0x2F6948) = 1;
    POP32(esp, esi);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x00097A90); return; } /* ret 4 */

loc_00097B4C: ;
    if (ecx == 0x2F6948) goto loc_00097B56; /* je: equal / zero */

    MEM32(ecx) = edx;

loc_00097B56: ;
    MEM32(eax + 4) = MEM32(eax + 4) + esi;
    POP32(esp, esi);
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x00097A90); return; } /* ret 4 */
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
/* 0x00097B60  sub_00097B60
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00097B60(void)
{
    avpe_verify_enter(0x00097B60);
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

    PUSH32(esp, ecx);
    fp_push(MEMF(0x2F6944)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00097B7E; /* jne: not equal / not zero */

    MEM32(edi) = 0;
    eax = edi;
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00097B60); return; } /* ret */

loc_00097B7E: ;
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    ebp = 0; /* xor self */
    PUSH32(esp, ebp);
    PUSH32(esp, 0x2821C4);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, ebp);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x00097B94u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_00097BD7; /* je: equal / zero */

    if (MEM32(0x305B08) == ebp) goto loc_00097BC7; /* je: equal / zero */

    eax = ZX16(MEM16(0x305B0A));
    ecx = MEM32(eax * 4 + 0x289E40);
    if (ecx == ebp) goto loc_00097BC1; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xDC); PUSH32(esp, 0x00097BBDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00097BB7u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00097BD7; /* je: equal / zero */

loc_00097BC1: ;
    MEM32(0x305B08) = ebp;

loc_00097BC7: ;
    eax = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x25C); PUSH32(esp, 0x00097BD3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00097BCDu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00097BDF; /* jne: not equal / not zero */

loc_00097BD7: ;
    POP32(esp, esi);
    MEM32(edi) = ebp;
    POP32(esp, ebp);
    eax = edi;
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00097B60); return; } /* ret */

loc_00097BDF: ;
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    MEM32(esp + 8) = 0x47C34F80;
    edx = 0x22D324; /* "GAlarm" */
    SET_LO8(ecx, 0x47);
    goto loc_00097C00;

loc_00097C00: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00097C00; /* jne: not equal / not zero */

    edx = MEM32(0x27CF60);
    ecx = eax;
    ecx = ~ecx;
    MEM32(0x289E08) = edx;
    MEM32(0x289E04) = 0;
    MEM32(0x289E00) = 4;
    if (ecx == 0) goto loc_00097C53; /* je: equal / zero */

    MEM32(0x289E00) = 6;
    MEM32(0x289DFC) = eax;

loc_00097C53: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00097C58u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    esi = eax;
    if (esi == 0) goto loc_00097CA4; /* je: equal / zero */

    edi = edi;

loc_00097C60: ;
    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00097C67u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00097C64u); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x40)); /* fsub dword ptr [ebx + 0x40] */
    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x44)); /* fsub dword ptr [ebx + 0x44] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00097C93; /* jp: parity */

    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    ebp = esi;
    goto loc_00097C95;

loc_00097C93: ;
    fp_pop(); /* fstp st(0) */

loc_00097C95: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00097C9Au); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    esi = eax;
    if (esi != 0) goto loc_00097C60; /* jne: not equal / not zero */

    if (ebp != 0) goto loc_00097CB0; /* jne: not equal / not zero */

loc_00097CA4: ;
    POP32(esp, esi);
    MEM32(edi) = 0;
    POP32(esp, ebp);
    eax = edi;
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00097B60); return; } /* ret */

loc_00097CB0: ;
    eax = MEM32(ebx + 0x18);
    MEM32(0x305B08) = eax;
    ecx = MEM32(ebp + 0x18);
    POP32(esp, esi);
    MEM32(edi) = ecx;
    POP32(esp, ebp);
    eax = edi;
    POP32(esp, ecx);
    esp += 4; { avpe_verify_exit(0x00097B60); return; } /* ret */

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

/* 0x00097950  GAlarm::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00097950(void)
{
    avpe_verify_enter(0x00097950);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD90, [](uint32_t mem) -> uint32_t {
        gcall_at(0x00097978, 0x00032280, 0, {}, regs().set(EAX, mem).set(EDI, mem));
        m32(mem) = 0x22C724;   /* GAlarm vtable */
        if (!g_ClassTableBuild()) {
            m32(0x2F693C)++;
        }
        return mem;
    });
    avpe_probe_note_va(0x00097950, r);
    ret(r, 12);
    avpe_verify_exit(0x00097950);
}

/* 0x000979B0  GAlarm::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000979B0(void)
{
    avpe_verify_enter(0x000979B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B04}, 0x00097410, true), 4);
    avpe_verify_exit(0x000979B0);
}

/* 0x000979D0  GAlarm::~GAlarm() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000979D0(void)
{
    avpe_verify_enter(0x000979D0);
    uint32_t self = reg(ECX);
    m32(self) = 0x22C724;   /* GAlarm vtable */
    if (!g_ClassTableBuild()) {
        m32(0x2F693C)--;
        m32(0x2F6940) = 0;
        m32(0x2F6944) = 0;
        m32(0x305B08) = 0;
        m32(0x2F6948) = 0;
    }
    { GuestFrame pushed(4); gcall_at(0x00097A06, 0x00032830, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GUnit::~GUnit() */
    ret(self, 4);
    avpe_verify_exit(0x000979D0);
}

/* 0x00097CD0  GAlarm::Activate() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00097CD0(void)
{
    avpe_verify_enter(0x00097CD0);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t in_eax = reg(EAX);
    uint32_t in_ecx = reg(ECX);
    uint32_t in_esi = reg(ESI);
    uint32_t result = 0;
    uint32_t v97D04 = 0;
    uint32_t r97D12 = 0;
    m32(sp - 0x4) = in_ecx;
    m32(0x2F6940) = m32(0x2F6940) + 0x1;
    m32(0x305B08) = 0;
    mf(0x2F6944) = (float)((double)mf(0x2F689C) + (double)mf(0x2520B8));
    uint32_t v97CFA = m32(in_eax + 0xD80);
    if (v97CFA) {
        v97D04 = m32(0x2F6834);
        m32(sp - 0x8) = in_esi;
        { GuestFrame pushed(8); r97D12 = gcall_at(0x00097D17, 0x000E1620, 8, {v97D04, 0}, regs().set(ECX, v97CFA).set(ESI, sp - 0x4)); }
    } else {
        result = in_eax;
    }
    if (v97CFA) {
        result = r97D12;
    }
    ret(result, 0);
    avpe_verify_exit(0x00097CD0);
}

/* 0x00097D20  GAlarm::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00097D20[] = {
    {AVPE_STR(0x0022D314, "AlarmSound_Id"), 4, 1, 0xD80, AVPE_STR(0x00216384, "int")},
};
void sub_00097D20(void)
{
    avpe_verify_enter(0x00097D20);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00097D2D, 0x000974B0, 4, {pp});   /* SpecifyEditable__10GStructureFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00097D20);
    ret(n, 4);
    avpe_verify_exit(0x00097D20);
}

/* 0x00167050  static initialiser: GAlarm class id = GObject::AddClassId("GAlarm", Create, 0x8A008000, ...) */
void sub_00167050(void)
{
    avpe_verify_enter(0x00167050);
    m32(0x00305B04) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022D324, "GAlarm"), 0x00097950, 0x8A008000, 0x00288C58});
    ret_void(0);
    avpe_verify_exit(0x00167050);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
