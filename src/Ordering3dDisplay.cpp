/* AVPE-INDEX BEGIN
 * Ordering3dDisplay.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, filled-xbox 2, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00050CC0  GOrdering3dDisplay::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x00050D10  GOrdering3dDisplay::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x00050D50  sub_00050D50                                             [lifted]  [in: ebx; pops 0; returns eax]
 *   0x00050F90  GOrdering3dDisplay::~GOrdering3dDisplay()                [verified] [in: ecx; pops 4]
 *   0x00050FA0  sub_00050FA0                                             [lifted]  [in: ecx; pops 0]
 *   0x00051000  GOrdering3dDisplay::Display(bool)                        [lifted]  [in: ecx; pops 4]
 *   0x00053FA0  GOrdering3dDisplay::SpecifyEditable(EditableInfo * &)    [verified] [in: eax; pops 4]
 *   0x000543D0  GOrdering3dDisplay::Process()                            [verified] [in: ecx; pops 0]
 *   0x001616E0  sub_001616E0                                             [verified] [pops 0]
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
/* 0x00050D50  sub_00050D50
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00050D50(void)
{
    avpe_verify_enter(0x00050D50);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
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

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0x68;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    eax = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00050D62u); RECOMP_ICALL_SAFE(0x000E27E0u, _icall_esp); /* manual call 0x000E27E0 */
    }

    eax = MEM32(0x26B410);
    MEM32(ebx) = 0x245C44;
    if (eax != 0) goto loc_00050F86; /* jne: not equal / not zero */

    eax = MEM32(0x2F6AB0);
    if (eax == 0) goto loc_00050D84; /* je: equal / zero */

    MEM32(ebx + 0x250) = eax;

loc_00050D84: ;
    fp_push(MEMF(ebx + 0x270)); /* fld float */
    ecx = 0; /* xor self */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252154)); /* fmul dword ptr [0x252154] */
    SET_LO8(ecx, MEM8(ebx + 0x170));
    edx = 0x3F800000;
    eax = ebx + 0x280;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(ebx + 0x288) = 0x20000002;
    fp_push(MEMF(ebx + 0x278)); /* fld float */
    MEM32(ebx + 0x298) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252154)); /* fmul dword ptr [0x252154] */
    MEM32(ebx + 0x29C) = edx;
    MEM32(ebx + 0x2A0) = edx;
    ecx = ecx & 0x1F;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    MEM16(ebx + 0xA0) = LO16(ecx);
    fp_push(MEMF(ebx + 0x274)); /* fld float */
    ecx = MEM32(0x2FFDEC);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252150)); /* fmul dword ptr [0x252150] */
    MEM32(ebx + 0x98) = eax;
    _fa = (uint32_t)(MEM32(ecx + 0x7C)); _fb = (uint32_t)(7);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(ecx + 0x7C), 7 (32-bit) */
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(0x2F6AB0) = ebx;
    fp_push(MEMF(ebx + 0x27C)); /* fld float */
    MEM32(esp + 0x10) = 0x437F0000;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252150)); /* fmul dword ptr [0x252150] */
    MEM32(esp + 0x14) = 0x43000000;
    MEM32(esp + 0x18) = 0;
    MEM32(esp + 0x1C) = 0;
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    if (CMP_LE(_fas, _fbs)) goto loc_00050E46; /* jle: less or equal (signed <=) */

    eax = MEM32(ecx + 0x80);
    eax = eax + 0x2A0;
    if ((((uint32_t)(eax)) == 0)) goto loc_00050E46; /* je: equal / zero */

    MEM32(eax + 4) = MEM32(eax + 4) | 0x10;

loc_00050E46: ;
    eax = MEM32(esp + 0x20);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    esp = esp - 0x10;
    edx = esp;
    MEM32(edx) = eax;
    eax = MEM32(esp + 0x38);
    MEM32(edx + 4) = eax;
    eax = MEM32(esp + 0x3C);
    MEM32(edx + 8) = eax;
    eax = MEM32(esp + 0x40);
    PUSH32(esp, 0x18);
    MEM32(edx + 0xC) = eax;
    eax = MEM32(ebx + 0x170);
    PUSH32(esp, ecx);
    esi = esp + 0x2C;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00050E79u); RECOMP_ICALL_SAFE(0x001271B0u, _icall_esp); /* manual call 0x001271B0 */
    }

    esi = ebx + 0x254;
    ecx = ebx + 0x260;
    edx = esp + 0x10;
    eax = esp + 0x30;
    MEM32(esp + 0x10) = 0;
    MEM32(esp + 0x14) = 0;
    MEM32(esp + 0x18) = 0xBF800000u;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00050EAAu); RECOMP_ABI_CALL(0x000EA2C0u, lfn(0x000EA2C0u)); /* call 0x000EA2C0 */

    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */
    eax = MEM32(ebx + 0x170);
    edx = esp + 0x30;
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x48)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */
    MEMF(esp + 0x48) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x58)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */
    MEMF(esp + 0x58) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x68)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F04)); /* fmul dword ptr [0x251f04] */
    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00050EF1u); RECOMP_ICALL_SAFE(0x000E9570u, _icall_esp); /* manual call 0x000E9570 */
    }

    fp_push(MEMF(esp + 0x28)); /* fld float */
    PUSH32(esp, 0x42960000);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    PUSH32(esp, 0x40000000);
    fp_push(MEMF(esp + 0x34)); /* fld float */
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x30)); /* fsub dword ptr [esp + 0x30] */
    eax = esp + 0x3C;
    fp_st1() = RECOMP_FP_PC(fp_st1() / fp_top()); fp_pop(); /* fdivp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x25214C)); /* fmul dword ptr [0x25214c] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x3EC240B8);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00050F25u); RECOMP_ABI_CALL(0x000EA670u, lfn(0x000EA670u)); /* call 0x000EA670 */

    if (MEM32(0x2F7E10) != 6) goto loc_00050F38; /* jne: not equal / not zero */

    MEM32(0x2F7E00) = 0;

loc_00050F38: ;
    PUSH32(esp, 0x2F8AD0);
    ecx = 0x10;
    esi = esp + 0x34;
    edi = 0x2F8AD0;
    rep_movs<uint32_t>(); /* rep movsd */
    PUSH32(esp, 0x2F8B50);
    ecx = 0x10;
    esi = 0x2F8A90;
    edi = 0x2F8B50;
    PUSH32(esp, 0x2F8B50);
    rep_movs<uint32_t>(); /* rep movsd */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00050F6Du); RECOMP_ABI_CALL(0x0014E746u, lfn(0x0014E746u)); /* call 0x0014E746 */

    eax = 0x2F8B50;
    edx = 0x2F8B90;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00050F7Cu); RECOMP_ABI_CALL(0x000EA790u, lfn(0x000EA790u)); /* call 0x000EA790 */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x2F8A90);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00050F86u); RECOMP_ICALL_SAFE(0x000E9E70u, _icall_esp); /* manual call 0x000E9E70 */
    }

loc_00050F86: ;
    POP32(esp, edi);
    eax = ebx;
    POP32(esp, esi);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00050D50); return; } /* ret */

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
/* 0x00051000  Display__18GOrdering3dDisplayFb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00051000(void)
{
    avpe_verify_enter(0x00051000);

    eax = MEM32(0x2F6AB0);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esp + 8);
    if (eax != esi) goto loc_0005104C; /* jne: not equal / not zero */

    eax = MEM32(esi + 0x170);
    if ((int32_t)eax < 0) goto loc_0005104C; /* jl: less (signed <) */

    edx = MEM32(0x2FFDEC);
    PUSH32(esp, edi);
    if ((int32_t)eax >= (int32_t)MEM32(edx + 0x7C)) goto loc_0005104B; /* jge: greater or equal (signed >=) */

    edi = MEM32(edx + 0x80);
    eax = eax + eax * 2;
    eax = eax << 5;
    eax = eax + edi;
    if (eax == 0) goto loc_0005104B; /* je: equal / zero */

    edx = MEM32(eax + 4);
    edx = edx & 0xFFFFFFEFu;
    MEM32(eax + 4) = edx;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0005104B; /* je: equal / zero */

    edx = edx | 0x10;
    MEM32(eax + 4) = edx;

loc_0005104B: ;
    POP32(esp, edi);

loc_0005104C: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    PUSH32(esp, 0x00051054u); RECOMP_ICALL_SAFE(0x000E42C0u, _icall_esp); /* Display__9GMenuItemFb */ /* manual call 0x000E42C0 */
    }

    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x00051000); return; } /* ret 4 */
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

/* 0x00050CC0  GOrdering3dDisplay::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00050CC0(void)
{
    avpe_verify_enter(0x00050CC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2E0, [](uint32_t mem) -> uint32_t {
        uint32_t r50CE4 = 0;
        { GuestFrame pushed(4); r50CE4 = gcall_at(0x00050CE9, 0x00050D50, 0, {}, regs().set(EAX, mem).set(EBX, mem)); }
        return r50CE4;
    });
    avpe_probe_note_va(0x00050CC0, r);
    ret(r, 12);
    avpe_verify_exit(0x00050CC0);
}

/* 0x00050D10  GOrdering3dDisplay::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00050D10(void)
{
    avpe_verify_enter(0x00050D10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065D8, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00050D10);
}

/* 0x00050F90  GOrdering3dDisplay::~GOrdering3dDisplay(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00050F90(void)
{
    avpe_verify_enter(0x00050F90);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00050F98, 0x00050FA0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00050F90);
}

/* 0x00050FA0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00050FA0(void)
{
    avpe_verify_enter(0x00050FA0);
    uint32_t self = reg(ECX);
    uint32_t v50FBA = 0;
    uint32_t v50FC3 = 0;
    uint32_t v50FCD = 0;
    uint32_t v50FD4 = 0;
    uint32_t v50FD9 = 0;
    m32(self) = 0x245C44;   /* GOrdering3dDisplay vtable */
    if (!g_ClassTableBuild()) {
        m32(0x2F6AB0) = m32(self + 0x250);
        v50FBA = m32(0x2F6880);
        if (v50FBA) {
            v50FC3 = m32(self + 0x170);
            if ((int32_t)v50FC3 >= (int32_t)0) {
                v50FCD = m32(0x2FFDEC);
                v50FD4 = m32(v50FCD + 0x7C);
                if ((int32_t)v50FC3 < (int32_t)v50FD4) {
                    v50FD9 = m32(v50FCD + 0x80);
                    if (((uint32_t)((uint32_t)((uint32_t)v50FC3 + ((uint32_t)v50FC3 * 2)) << 5) + v50FD9) != 0) {
                        m32(((uint32_t)((uint32_t)((uint32_t)v50FC3 + ((uint32_t)v50FC3 * 2)) << 5) + v50FD9) + 0x4) &= 0xFFFFFFEF;
                    }
                }
            }
        }
    }
    uint32_t r50FF0 = gcall(0x000E2AE0, 0, {}, regs().set(ECX, self));
    ret(r50FF0, 0);
    avpe_verify_exit(0x00050FA0);
}

/* 0x00051000  GOrdering3dDisplay::Display(bool) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void handwritten_00051000(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00051000);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t v51010 = 0;
    uint32_t v5101A = 0;
    uint32_t v51021 = 0;
    uint32_t v51026 = 0;
    uint32_t v51038 = 0;
    uint32_t r5104F = 0;
    uint32_t v51000 = m32(0x2F6AB0);
    if (v51000 == self) {
        v51010 = m32(self + 0x170);
        if ((int32_t)v51010 >= (int32_t)0) {
            v5101A = m32(0x2FFDEC);
            v51021 = m32(v5101A + 0x7C);
            if ((int32_t)v51010 < (int32_t)v51021) {
                v51026 = m32(v5101A + 0x80);
                if (((uint32_t)((uint32_t)((uint32_t)v51010 + ((uint32_t)v51010 * 2)) << 5) + v51026) != 0) {
                    v51038 = m32(((uint32_t)((uint32_t)((uint32_t)v51010 + ((uint32_t)v51010 * 2)) << 5) + v51026) + 0x4);
                    m32(((uint32_t)((uint32_t)((uint32_t)v51010 + ((uint32_t)v51010 * 2)) << 5) + v51026) + 0x4) = ((uint32_t)v51038 & 0xFFFFFFEF);
                    if ((uint8_t)a0 != 0) {
                        m32(((uint32_t)((uint32_t)((uint32_t)v51010 + ((uint32_t)v51010 * 2)) << 5) + v51026) + 0x4) = ((uint32_t)((uint32_t)v51038 & 0xFFFFFFEF) | 0x10);
                    }
                }
            }
        }
    }
    { GuestFrame pushed(4); r5104F = gcall_at(0x00051054, 0x000E42C0, 4, {a0}, regs().set(ECX, self).set(ESI, self)); }   /* GMenuItem::Display(bool) */
    ret(r5104F, 4);
    avpe_verify_exit(0x00051000);
}

/* 0x00053FA0  GOrdering3dDisplay::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00053FA0[] = {
    {AVPE_STR(0x0024C5E0, "LookAt.X"), 4, 1, 0x254, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C5EC, "LookAt.Y"), 4, 1, 0x258, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C5F8, "LookAt.Z"), 4, 1, 0x25C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245C34, "Eye.X"), 4, 1, 0x260, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245C2C, "Eye.Y"), 4, 1, 0x264, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245C24, "Eye.Z"), 4, 1, 0x268, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245C18, "SpinRate"), 4, 1, 0x26C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245C08, "ViewBox.left"), 4, 1, 0x270, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245BF8, "ViewBox.right"), 4, 1, 0x278, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245BEC, "ViewBox.top"), 4, 1, 0x274, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00245BDC, "ViewBox.bottom"), 4, 1, 0x27C, AVPE_STR(0x0021637C, "float")},
};
void sub_00053FA0(void)
{
    avpe_verify_enter(0x00053FA0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00053FAE, 0x000E2B80, 4, {pp});   /* SpecifyEditable__9GMenuItemFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00053FA0);
    ret(n, 4);
    avpe_verify_exit(0x00053FA0);
}

/* 0x000543D0  GOrdering3dDisplay::Process() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000543D0(void)
{
    avpe_verify_enter(0x000543D0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v543D0 = m32(self + 0x2DC);
    if (!v543D0) {
        mf(self + 0x54) = (float)(((double)mf(0x2F68A4) * (double)mf(self + 0x26C)) + (double)mf(self + 0x54));
        result = ((uint32_t)0 & 0xFFFFFF00);
    } else {
        result = ((uint32_t)v543D0 & 0xFFFFFF00);
    }
    ret(result, 0);
    avpe_verify_exit(0x000543D0);
}

/* 0x001616E0  static initialiser: GOrdering3dDisplay class id = GObject::AddClassId("GOrdering3dDisplay", Create, 0x80008000, ...) */
void sub_001616E0(void)
{
    avpe_verify_enter(0x001616E0);
    m32(0x003065D8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00246868, "GOrdering3dDisplay"), 0x00050CC0, 0x80008000, 0x002887EC});
    ret_void(0);
    avpe_verify_exit(0x001616E0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
