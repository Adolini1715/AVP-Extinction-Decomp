/* AVPE-INDEX BEGIN
 * StatHealthDisplay.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000C1C50  GStatHealthDisplay::Update(GUnit *)                      [lifted]  [in: ecx; pops 4]
 *   0x000C1E50  GStatHealthDisplay::SpecifyEditable(EditableInfo * &)    [verified] [in: eax; pops 4]
 *   0x000C1FE0  GStatHealthDisplay::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x000C2030  GStatHealthDisplay::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x0016C5C0  sub_0016C5C0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/GObject.h"
using namespace avpe;

namespace {
/* dynamic_cast between two RTTI descriptors (the compiled call: obj, 0, from, to, 0) */
inline uint32_t DynCast(uint32_t obj, uint32_t from, uint32_t to)
{
    return gcall(0x001474DA, 0, {obj, 0, from, to, 0});
}
inline int32_t Ftol(double v)
{
    fpush(v);
    return (int32_t)gcall(0x0014EFA4, 0, {});     /* _ftol: truncates */
}
enum : uint32_t {
    RTTI_GObject_ = 0x0027E09C, RTTI_GUnit_ = 0x002821F4,
    MenuItem_SetTextf = 0x000E3FE0,                /* cdecl (item, values...) */
    VS_Display_ = 43,                              /* GMenuItem::Display(bool) */
};
/* A stat bar (GStatBar-like menu item): value +0x258, maximum +0x250, +0x254
 * cleared; a shown one (+0x10C & 4) is displayed again. */
} // namespace

/* 0x000C1C50  GStatHealthDisplay::Update(unit): the text is the health
 * (slot 36, +0.01 against truncation) alone in the infected (+0x26A, not
 * +0x26D), slot 105, 106 or 107 styles, else "health / maximum (+0x100)";
 * the two health bars and the armour bar (+0x104) follow. */
static uint32_t GStatHealthDisplay_Update(uint32_t self, uint32_t u, uint32_t argslot)
{
    GuestPush saves{g_ebp, g_esi, g_edi};
    const double k = mf(0x00251FC8);
    vcall(u, 36, 0, {}, regs().set(EAX, m32(u)));
    int32_t hp = Ftol(fpop() + k);
    if (m8(u + 0x26A) && !m8(u + 0x26D))
        gcall(MenuItem_SetTextf, 0, {m32(self + 0x270), (uint32_t)hp});
    else if ((uint8_t)vcall(u, 105, 0, {}, regs().set(EDX, m32(u))))
        gcall(MenuItem_SetTextf, 0, {m32(self + 0x274), (uint32_t)hp});
    else if ((uint8_t)vcall(u, 106, 0, {}, regs().set(EDX, m32(u))))
        gcall(MenuItem_SetTextf, 0, {m32(self + 0x278), (uint32_t)hp});
    else if ((uint8_t)vcall(u, 107, 0, {}, regs().set(EDX, m32(u))))
        gcall(MenuItem_SetTextf, 0, {m32(self + 0x27C), (uint32_t)hp});
    else {
        int32_t mx = Ftol(mf(u + 0x100) + k);
        gcall(MenuItem_SetTextf, 0, {m32(self + 0x250), (uint32_t)hp, (uint32_t)mx});
    }
    uint32_t bar = m32(self + 0x260);
    g_eax = bar;
    if (!bar)
        return 0;
    m32(bar + 0x254) = 0;
    mf(bar + 0x258) = mf(u + 0x100);
    uint32_t bar2 = m32(self + 0x264);
    m32(bar2 + 0x254) = 0;
    mf(bar2 + 0x258) = mf(u + 0x100);
    {
        GuestPush s2{g_ebx};
        if ((uint8_t)vcall(u, 105, 0, {}, regs().set(EDX, m32(u)))) {
            uint32_t c = m32(self + 0x260);
            uint8_t f = m8(c + 0x10C);
            m32(c + 0x250) = 0;
            if (f & 4)
                vcall(c, VS_Display_, 4, {1}, regs().set(EAX, m32(c)));
            vcall(u, 36, 0, {}, regs().set(EDX, m32(u)));
            c = m32(self + 0x264);
            f = m8(c + 0x10C);
            mf(c + 0x250) = (float)fpop();
            if (f & 4)
                vcall(c, VS_Display_, 4, {1}, regs().set(EAX, m32(c)));
        } else {
            vcall(u, 36, 0, {}, regs().set(EDX, m32(u)));
            uint32_t c = m32(self + 0x260);
            uint8_t f = m8(c + 0x10C);
            mf(c + 0x250) = (float)fpop();
            if (f & 4)
                vcall(c, VS_Display_, 4, {1}, regs().set(EAX, m32(c)));
            c = m32(self + 0x264);
            f = m8(c + 0x10C);
            m32(c + 0x250) = 0;
            if (f & 4)
                vcall(c, VS_Display_, 4, {1}, regs().set(EDX, m32(c)));
        }
        uint32_t a = m32(self + 0x268);
        mf(a + 0x258) = mf(u + 0x100);
        m32(a + 0x254) = 0;
        a = m32(self + 0x268);
        mf(a + 0x250) = mf(u + 0x104);
        g_ecx = a;
        g_eax = (m32(self + 0x268) & ~0xFFu) | m8(a + 0x10C);
        if (!(m8(a + 0x10C) & 4))
            return g_eax;
    }
    uint32_t a = m32(self + 0x268);
    m32(argslot) = 1;
    return vcall(a, VS_Display_, 4, {1}, regs().set(EAX, m32(a)));
}
extern "C" {
void sub_000C1C50(void)
{
    avpe_verify_enter(0x000C1C50);
    ret(GStatHealthDisplay_Update(reg(ECX), arg(0), g_esp + 4), 4);
    avpe_verify_exit(0x000C1C50);
}
}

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

/* 0x000C1E50  GStatHealthDisplay::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000C1E50[] = {
    {AVPE_STR(0x0022362C, "pKnockedOutText"), 4, 1, 0x270, AVPE_STR(0x00245B78, "const char*")},
    {AVPE_STR(0x0022361C, "pDisabledText"), 4, 1, 0x274, AVPE_STR(0x00245B78, "const char*")},
    {AVPE_STR(0x0022360C, "pRevivingText"), 4, 1, 0x278, AVPE_STR(0x00245B78, "const char*")},
    {AVPE_STR(0x002235FC, "pRegenesisText"), 4, 1, 0x27C, AVPE_STR(0x00245B78, "const char*")},
};
void sub_000C1E50(void)
{
    avpe_verify_enter(0x000C1E50);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000C1E5E, 0x000C1A90, 4, {pp});   /* SpecifyEditable__15GStatBarDisplayFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000C1E50);
    ret(n, 4);
    avpe_verify_exit(0x000C1E50);
}

/* 0x000C1FE0  GStatHealthDisplay::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000C1FE0(void)
{
    avpe_verify_enter(0x000C1FE0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000C2008, 0x000E27E0, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x221F7C;   /* GStatHealthDisplay vtable */
        gcall_at(0x000C2015, 0x000C1910, 0, {}, regs().set(ECX, mem).set(ESI, mem));   /* GStatBaseDisplay::Process() */
        return mem;
    });
    avpe_probe_note_va(0x000C1FE0, r);
    ret(r, 12);
    avpe_verify_exit(0x000C1FE0);
}

/* 0x000C2030  GStatHealthDisplay::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000C2030(void)
{
    avpe_verify_enter(0x000C2030);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305350, 0x0030534C, 0x00305348, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000C2030);
}

/* 0x0016C5C0  static initialiser: GStatHealthDisplay class id = GObject::AddClassId("GStatHealthDisplay", Create, 0x80008000, ...) */
void sub_0016C5C0(void)
{
    avpe_verify_enter(0x0016C5C0);
    m32(0x00305350) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002235E8, "GStatHealthDisplay"), 0x000C1FE0, 0x80008000, 0x00288E84});
    ret_void(0);
    avpe_verify_exit(0x0016C5C0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
