/* AVPE-INDEX BEGIN
 * Recorder.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 4, filled-xbox 1, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000EAAC0  GRecorder::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x000EAB10  GRecorder::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x000EAB30  sub_000EAB30                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000EAB90  GRecorder::~GRecorder()                                  [lifted]  [in: ecx; pops 4]
 *   0x000EABF0  GRecorder::Record(CMessage *)                            [lifted]  [pops 8]
 *   0x0016ED00  sub_0016ED00                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000EAB30  (esi) constructor: clamps the start time (+0x2C), takes
 * the default when flagged (+0x28), the file (+0x3C, 0x1329C0) and the
 * render object (+0x458); outside the editor becomes the recorder
 * (0x2F6814). Returns esi. */
void sub_000EAB30(void)
{
    avpe_verify_enter(0x000EAB30);
    const uint32_t self = reg(ESI);
    {
        GuestPush s{g_edi};
        const double a = mf(self + 0x2C), b = mf(0x00251FC4);
        m32(self) = 0x00250D54;
        g_eax = hand::Sw(g_eax, a, b);
        if (a > b)
            m32(self + 0x2C) = 0;
        if (m32(self + 0x28)) {
            g_eax = m32(0x002070C8);
            m32(self + 0x2C) = g_eax;
            m32(self + 0x28) = 0;
        }
        m32(self) = 0x002141C4;
        gcall_at(0x000EAB6A, 0x001329C0, 0, {}, regs().set(EDX, self + 0x3C).set(ESI, self).set(EDI, 0));
        gcall_at(0x000EAB75, 0x000DA8E0, 0, {}, regs().set(ECX, self + 0x458).set(ESI, self).set(EDI, 0));
        if (!m32(0x0026B410)) {
            m32(0x002F6814) = self;
            m32(self + 0x38) = 0;
            m32(self + 0x34) = 0;
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x000EAB30);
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
/* 0x000EABF0  Record__9GRecorderFP8CMessage
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000EABF0(void)
{
    avpe_verify_enter(0x000EABF0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebp);
    ebp = MEM32(esp + 8);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x10);
    ecx = MEM32(edi + 4);
    eax = ecx;
    if (0x10) _cf = (int)(((eax) >> ((0x10) - 1)) & 1);
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0xC) = ecx;
    if (eax == 0) goto loc_000EAD39; /* je: equal / zero */

    edx = MEM32(ebp + 0x448);
    _cf = 0; /* nothing borrows from zero */
    if (edx == 0) goto loc_000EAC27; /* je: equal / zero */

    _fa = (uint32_t)(ecx); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    if (ecx != edx) goto loc_000EAD39; /* jne: not equal / not zero */

loc_000EAC27: ;
    edx = MEM32(ebp + 0x38);
    fp_push(MEMF(0x2F689C)); /* fld float */
    MEM32(edx) = 0x654F632F;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x444)); /* fsub dword ptr [ebp + 0x444] */
    PUSH32(esp, esi);
    esi = edx + 0xC;
    MEMF(edx + 4) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(eax + 0x1C);
    eax = MEM32(0x2F64E0);
    _cf = 0; /* nothing borrows from zero */
    MEM32(edx + 8) = ecx;
    MEM8(esi) = 0;
    if (eax == 0) goto loc_000EAC91; /* je: equal / zero */

    PUSH32(esp, ebx);

loc_000EAC56: ;
    _fa = (uint32_t)(MEM32(eax + 0x18)); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if (MEM32(eax + 0x18) == ecx) goto loc_000EAC64; /* je: equal / zero */

    eax = MEM32(eax + 4);
    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_000EAC56; /* jne: not equal / not zero */

    goto loc_000EAC90;

loc_000EAC64: ;
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_000EAC90; /* je: equal / zero */

    eax = MEM32(eax + 0x10);
    ecx = eax;
    edi = ecx + 1;

loc_000EAC70: ;
    SET_LO8(ebx, MEM8(ecx));
    ecx++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000EAC70; /* jne: not equal / not zero */

    _cf = (int)((uint32_t)(ecx) < (uint32_t)(edi));
    ecx = ecx - edi;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(0x40);
    _cf = (int)(_fa < _fb);
    if (ecx >= 0x40) goto loc_000EAC8C; /* jae: above or equal (unsigned >=) */

    edi = esi;
    _cf = (int)((uint32_t)(edi) < (uint32_t)(eax));
    edi = edi - eax;

loc_000EAC82: ;
    SET_LO8(ecx, MEM8(eax));
    MEM8(edi + eax) = LO8(ecx);
    eax++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000EAC82; /* jne: not equal / not zero */

loc_000EAC8C: ;
    edi = MEM32(esp + 0x18);

loc_000EAC90: ;
    POP32(esp, ebx);

loc_000EAC91: ;
    eax = MEM32(edi);
    _cf = 0; /* logical op clears CF */
    eax = eax & 0xFF;
    ecx = eax + eax * 2;
    eax = MEM32(ecx * 4 + 0x2891F8);
    ecx = ecx * 4 + 0x2891F8;
    _cf = (int)((eax) != 0);
    eax = (uint32_t)(-(int32_t)eax);
    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    _cf = 0; /* logical op clears CF */
    eax = eax & ecx;
    eax = MEM32(eax + 4);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0xFFFFFFFFu);
    _cf = (int)(_fa < _fb);
    if (eax != 0xFFFFFFFFu) goto loc_000EACBB; /* jne: not equal / not zero */

    eax = ZX16(MEM16(edi + 0xC));

loc_000EACBB: ;
    MEM32(edx + 0x4C) = eax;
    ecx = MEM32(edi);
    MEM32(edx + 0x50) = ecx;
    esi = edi;
    ecx = eax;
    if (2) _cf = (int)(((ecx) >> ((2) - 1)) & 1);
    ecx = ecx >> 2;
    edi = edx + 0x54;
    rep_movs<uint32_t>(); /* rep movsd */
    ecx = eax;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 3;
    rep_movs<uint8_t>(); /* rep movsb */
    ecx = MEM32(edx + 0x4C);
    edi = MEM32(ebp + 0x38);
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x54)) >> 32) & 1);
    ecx = ecx + 0x54;
    _cf = (int)((((uint64_t)(edi) + (uint64_t)(ecx)) >> 32) & 1);
    edi = edi + ecx;
    ecx = MEM32(ebp + 0x34);
    eax = edi;
    edx = ecx + 0xF000;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(edx);
    _cf = (int)(_fa < _fb);
    MEM32(ebp + 0x38) = edi;
    if (eax <= edx) goto loc_000EAD38; /* jbe: below or equal (unsigned <=) */

    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x10000)) >> 32) & 1);
    ecx = ecx + 0x10000;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ecx);
    _cf = (int)(_fa < _fb);
    if (eax <= ecx) goto loc_000EAD0A; /* jbe: below or equal (unsigned <=) */

    PUSH32(esp, 0x214250); /* "Record buffer overflow" */
    PUSH32(esp, 0x000EAD07u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;

loc_000EAD0A: ;
    eax = MEM32(ebp + 0x34);
    edi = MEM32(ebp + 0x38);
    SET_LO8(ecx, MEM8(ebp + 0x3C));
    esi = ebp + 0x3C;
    _cf = (int)((uint32_t)(edi) < (uint32_t)(eax));
    edi = edi - eax;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000EAD32; /* je: equal / zero */

    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000EAD32; /* je: equal / zero */

    PUSH32(esp, eax);
    PUSH32(esp, 0x000EAD2Bu); RECOMP_ABI_CALL(0x0013ED70u, lfn(0x0013ED70u)); /* call 0x0013ED70 */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)eax < 0) goto loc_000EAD32; /* jl: less (signed <) */

    _cf = (int)((((uint64_t)(MEM32(esi + 4)) + (uint64_t)(eax)) >> 32) & 1);
    MEM32(esi + 4) = MEM32(esi + 4) + eax;

loc_000EAD32: ;
    eax = MEM32(ebp + 0x34);
    MEM32(ebp + 0x38) = eax;

loc_000EAD38: ;
    POP32(esp, esi);

loc_000EAD39: ;
    POP32(esp, edi);
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x000EABF0); return; } /* ret 8 */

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

/* 0x000EAAC0  GRecorder::Create (generated: tools/classgen.py) */
void sub_000EAAC0(void)
{
    avpe_verify_enter(0x000EAAC0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x4C4, classgen::CallConstructor{0x000EAB30, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000EAAC0, r);
    ret(r, 12);
    avpe_verify_exit(0x000EAAC0);
}

/* 0x000EAB10  GRecorder::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000EAB10(void)
{
    avpe_verify_enter(0x000EAB10);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7558}, 0x00014250), 4);
    avpe_verify_exit(0x000EAB10);
}

/* 0x000EAB90  GRecorder::~GRecorder() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000EAB90(void)
{
    avpe_verify_enter(0x000EAB90);
    uint32_t self = reg(ECX);
    uint32_t vEABA0 = 0;
    uint32_t vEABA9 = 0;
    uint32_t vEAB93 = m32(self + 0x34);
    m32(self) = 0x2141C4;   /* GRecorder vtable */
    if (vEAB93) {
        vEABA0 = m32(0x2F6814);
        if (vEABA0) {
            vEABA9 = m32(vEABA0 + 0x34);
            if (vEABA9) {
                { GuestFrame pushed(4); gcall_at(0x000EABB8, 0x000EABF0, 8, {vEABA0, 0}, regs().set(ESI, self)); }   /* GRecorder::Record(CMessage *) */
            }
        }
    }
    m32(0x2F6814) = 0;
    { GuestFrame pushed(4); gcall_at(0x000EABCD, 0x000DA940, 0, {}, regs().set(ECX, self + 0x458).set(ESI, self)); }   /* CRender::~CRender() */
    { GuestFrame pushed(4); gcall_at(0x000EABD5, 0x00132A50, 0, {}, regs().set(EAX, self + 0x3C).set(ESI, self)); }   /* CZFile::~CZFile() */
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x000EAB90);
}

/* 0x0016ED00  static initialiser: GRecorder class id = GObject::AddClassId("GRecorder", Create, 0x80808000, ...) */
void sub_0016ED00(void)
{
    avpe_verify_enter(0x0016ED00);
    m32(0x002F7558) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00214268, "GRecorder"), 0x000EAAC0, 0x80808000, 0x002CC7A8});
    ret_void(0);
    avpe_verify_exit(0x0016ED00);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
