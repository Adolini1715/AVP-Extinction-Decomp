/* AVPE-INDEX BEGIN
 * loading.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 6, filled-xbox 3, sinit-class 2
 * 11 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000691B0  GLoadingScreen::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x00069200  GLoadingScreen::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00069220  sub_00069220                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000692E0  GLoadingScreen::~GLoadingScreen()                        [verified] [in: ecx; pops 4]
 *   0x00069310  GLoadingScreen::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x00069500  sub_00069500                                             [lifted]  [in: edi; pops 0]
 *   0x00069620  sub_00069620                                             [lifted]  [pops 0]
 *   0x00069640  GMissionLoadingIcon::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x00069690  GMissionLoadingIcon::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x00163EC0  sub_00163EC0                                             [verified] [pops 0]
 *   0x00163EE0  sub_00163EE0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00069620  runs 0x69500 on the loading screen (0x2F6A40) if any. */
void sub_00069620(void)
{
    avpe_verify_enter(0x00069620);
    {
        GuestPush s{g_edi};
        const uint32_t l = m32(0x002F6A40);
        if (l)
            gcall_at(0x00069630, 0x00069500, 0, {}, regs().set(EDI, l));
    }
    ret_void(0);
    avpe_verify_exit(0x00069620);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00069220  (esi) loading screen constructor: the task base, the
 * vtable, the render object (+0x5C); outside the editor loads its file
 * (+0x34, 0xF0E30), registers (0x2F6A40, callback 0x69620) and stamps the
 * start time (+0xCC from the ticks). Returns esi. */
void sub_00069220(void)
{
    avpe_verify_enter(0x00069220);
    const uint32_t self = reg(ESI), E = g_esp;
    {
        GuestFrame f(8);
        const double a = mf(self + 0x2C), b = mf(0x00251FC4);
        m32(self) = 0x00250D54;
        g_eax = hand::Sw(g_eax, a, b);
        if (a > b)
            m32(self + 0x2C) = 0;
        g_eax = m32(self + 0x28);
        if (g_eax) {
            g_eax = m32(0x002070C8);
            m32(self + 0x2C) = g_eax;
            m32(self + 0x28) = 0;
        }
        m32(self) = 0x0023F28C;
        gcall_at(0x00069264, 0x000DA8E0, 0, {}, regs().set(ECX, self + 0x5C));
        if (!m32(0x0026B410)) {
            GuestPush d{g_edi};
            const uint32_t fn = m32(self + 0x34);
            if (fn)
                gcall_at(0x0006927A, 0x000F0E30, 0, {}, regs().set(EDI, fn));
            gcall_at(0x00069284, 0x00141090, 4, {E - 8});
            const uint64_t now = ((uint64_t)m32(E - 4) << 32) | m32(E - 8);
            const uint64_t d64 = now - (((uint64_t)m32(0x002F6894) << 32) | m32(0x002F6890));
            g_edx = (uint32_t)d64;
            g_eax = (uint32_t)(d64 >> 32);
            g_ecx = m32(0x002F6894);
            m32(E - 8) = g_edx;
            m32(E - 4) = g_eax;
            m32(self + 0xD0) = 0xFFFFFFFFu;
            m32(0x002F6A40) = self;
            m32(0x002F6844) = 0x00069620;
            m32(self + 0xCC) = hand::Fb((float)((double)(int64_t)d64 * mf(0x002F6888)));
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x00069220);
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
/* 0x00069500  sub_00069500
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00069500(void)
{
    avpe_verify_enter(0x00069500);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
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
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    _cf = (int)((uint32_t)(esp) < (uint32_t)(8));
    esp = esp - 8;
    eax = MEM32(edi + 0xC8);
    PUSH32(esp, ebx);
    _cf = 0; /* xor clears CF */
    ebx = 0; /* xor self */
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    PUSH32(esp, esi);
    if (eax != ebx) goto loc_00069586; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    eax = ebp + -4;
    PUSH32(esp, eax);
    esi = 0x23F478; /* "LoadingIcon" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00069523u); RECOMP_ICALL_SAFE(0x00026E70u, _icall_esp); /* manual call 0x00026E70 */
    }

    ecx = MEM32(ebp + -4);
    eax = MEM32(ecx);
    _fa = (uint32_t)(eax); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    MEM32(edi + 0xC8) = eax;
    if (eax == ebx) goto loc_00069614; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    esi = edi + 0x5C;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00069540u); RECOMP_ICALL_SAFE(0x000DAAF0u, _icall_esp); /* manual call 0x000DAAF0 */
    }

    MEM32(esi + 0x18) = ebx;
    MEM32(esi + 0x10) = ebx;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    edx = edi + 0x3C;
    MEM32(esi + 8) = edx;
    eax = edi + 0x48;
    MEM32(esi + 0xC) = eax;
    SET_LO8(ecx, MEM8(edi + 0x38));
    MEM16(edi + 0x9E) = 0x8000;
    MEM32(edi + 0xA4) = ebx;
    _cf = 0; /* logical op clears CF */
    ecx = ecx & 0x1F;
    MEM16(edi + 0x8C) = LO16(ecx);
    ecx = MEM32(esi + 0x1C);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(ebx);
    _cf = (int)(_fa < _fb);
    if (ecx == ebx) goto loc_0006957E; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x0006957Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0006957Bu); } /* indirect call */
    }

loc_0006957E: ;
    MEM32(esi + 0x34) = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00069586u); RECOMP_ICALL_SAFE(0x000DA9E0u, _icall_esp); /* manual call 0x000DA9E0 */
    }

loc_00069586: ;
    eax = ebp + -8;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0006958Fu); RECOMP_ICALL_SAFE(0x00141090u, _icall_esp); /* manual call 0x00141090 */
    }

    ecx = MEM32(ebp + -8);
    ebx = MEM32(0x2F6890);
    edx = MEM32(ebp + -4);
    esi = MEM32(0x2F6894);
    _cf = (int)((uint32_t)(ecx) < (uint32_t)(ebx));
    ecx = ecx - ebx;
    { uint64_t _t = (uint64_t)(edx) - (uint64_t)(esi) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); edx = (uint32_t)_t; }  /* sbb */
    MEM32(ebp + -8) = ecx;
    MEM32(ebp + -4) = edx;
    fp_push((double)SMEM64(ebp + -8)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2F6888)); /* fmul dword ptr [0x2f6888] */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0xCC)); /* fsub dword ptr [edi + 0xcc] */
    fp_top() = RECOMP_FP_PC(fp_top() + fp_top()); /* fadd st(0), st(0) */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000695C1u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    ebx = eax;
    eax = MEM32(edi + 0xD0);
    _cf = 0; /* logical op clears CF */
    ebx = ebx & 3;
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (ebx == eax) goto loc_00069614; /* je: equal / zero */

    esi = edi + 0x5C;
    MEM32(edi + 0xD0) = ebx;
    ecx = MEM32(esi + 0x1C);
    _cf = 0; /* nothing borrows from zero */
    if (ecx == 0) goto loc_000695E7; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x000695E7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000695E4u); } /* indirect call */
    }

loc_000695E7: ;
    eax = MEM32(0x2F6880);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    MEM32(esi + 0x34) = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000695F8u); RECOMP_ICALL_SAFE(0x000DAF90u, _icall_esp); /* manual call 0x000DAF90 */
    }

    eax = MEM32(0x2F6880);
    ecx = MEM32(0x2FFDEC);
    PUSH32(esp, ecx);
    MEM32(eax + 0x58) = 1;
    MEM8(eax + 0x34) = 0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00069614u); RECOMP_ABI_CALL(0x0012DF90u, lfn(0x0012DF90u)); /* call 0x0012DF90 */

loc_00069614: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x00069500); return; } /* ret */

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

/* 0x000691B0  GLoadingScreen::Create (generated: tools/classgen.py) */
void sub_000691B0(void)
{
    avpe_verify_enter(0x000691B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD4, classgen::CallConstructor{0x00069220, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000691B0, r);
    ret(r, 12);
    avpe_verify_exit(0x000691B0);
}

/* 0x00069200  GLoadingScreen::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00069200(void)
{
    avpe_verify_enter(0x00069200);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306218}, 0x00014250), 4);
    avpe_verify_exit(0x00069200);
}

/* 0x000692E0  GLoadingScreen::~GLoadingScreen() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000692E0(void)
{
    avpe_verify_enter(0x000692E0);
    uint32_t self = reg(ECX);
    m32(self) = 0x23F28C;   /* GLoadingScreen vtable */
    if (!g_ClassTableBuild()) {
        m32(0x2F6A40) = 0;
    }
    { GuestFrame pushed(4); gcall_at(0x00069304, 0x000DA940, 0, {}, regs().set(ECX, self + 0x5C).set(ESI, self)); }   /* CRender::~CRender() */
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x000692E0);
}

/* 0x00069310  GLoadingScreen::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00069310[] = {
    {AVPE_STR(0x0023F4CC, "pBackdrop"), 4, 1, 0x34, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x0023F4C0, "Viewport"), 4, 1, 0x38, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0023F4AC, "Locator.Position.X"), 4, 1, 0x3C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023F498, "Locator.Position.Y"), 4, 1, 0x40, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023F484, "Locator.Position.Z"), 4, 1, 0x44, AVPE_STR(0x0021637C, "float")},
};
void sub_00069310(void)
{
    avpe_verify_enter(0x00069310);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006931E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00069310);
    ret(n, 4);
    avpe_verify_exit(0x00069310);
}

/* 0x00069640  GMissionLoadingIcon::Create (generated: tools/classgen.py) */
void sub_00069640(void)
{
    avpe_verify_enter(0x00069640);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x250, classgen::BaseThenVtable{0x000E27E0, AVPE_REGS2(EAX, ESI), 0x0023F2DC});
    avpe_probe_note_va(0x00069640, r);
    ret(r, 12);
    avpe_verify_exit(0x00069640);
}

/* 0x00069690  GMissionLoadingIcon::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00069690(void)
{
    avpe_verify_enter(0x00069690);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030621C}, 0x00014250), 4);
    avpe_verify_exit(0x00069690);
}

/* 0x00163EC0  static initialiser: GLoadingScreen class id = GObject::AddClassId("GLoadingScreen", Create, 0x8000, ...) */
void sub_00163EC0(void)
{
    avpe_verify_enter(0x00163EC0);
    m32(0x00306218) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023F4D8, "GLoadingScreen"), 0x000691B0, 0x8000, 0x00288998});
    ret_void(0);
    avpe_verify_exit(0x00163EC0);
}

/* 0x00163EE0  static initialiser: GMissionLoadingIcon class id = GObject::AddClassId("GMissionLoadingIcon", Create, 0x8000, ...) */
void sub_00163EE0(void)
{
    avpe_verify_enter(0x00163EE0);
    m32(0x0030621C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023F464, "GMissionLoadingIcon"), 0x00069640, 0x8000, 0x00288994});
    ret_void(0);
    avpe_verify_exit(0x00163EE0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
