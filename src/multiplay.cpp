/* AVPE-INDEX BEGIN
 * multiplay.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: filled-xbox 4, nearest 4, class 3, filled 3, sinit-class 3, class-substr 2
 * 19 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0002B1A0  GMultiPlay::~GMultiPlay()                                [verified] [in: ecx; pops 4]
 *   0x000DE430  GMultiplayerSynchronizingMenu::Create(GObject *, HGOBJEC [verified] [in: ecx,edx; pops 12]
 *   0x000DE490  GMultiplayerSynchronizingMenu::IsDerivedFromClassId(unsi [verified] [pops 4]
 *   0x000DE4D0  GMultiPlay::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x000DE520  GMultiPlay::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x000DE540  sub_000DE540                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000DE590  sub_000DE590                                             [lifted]  [in: edi; pops 8; returns eax]
 *   0x000DE5D0  GStartPosition::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000DE620  GStartPosition::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x000DE650  sub_000DE650                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000DE6A0  sub_000DE6A0                                             [verified] [in: ecx; pops 4]
 *   0x000DE6C0  GStartPosition::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x000DE730  sub_000DE730                                             [lifted]  [in: eax,edi; pops 0; returns eax]
 *   0x000DE790  sub_000DE790                                             [lifted]  [pops 8]
 *   0x000DE820  sub_000DE820                                             [lifted]  [in: eax; pops 4; returns eax]
 *   0x000DE890  sub_000DE890                                             [lifted]  [in: edi; pops 4]
 *   0x0016E800  sub_0016E800                                             [verified] [pops 0]
 *   0x0016E820  sub_0016E820                                             [verified] [pops 0]
 *   0x0016E840  sub_0016E840                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DE730  (eax: an array {entries, last index}, edi: a key) the
 * 12-byte entry with the key (+4), appending a new one (value 0) if none. */
void sub_000DE730(void)
{
    avpe_verify_enter(0x000DE730);
    const uint32_t a = reg(EAX), key = reg(EDI), ebp0 = g_ebp;
    uint32_t r;
    {
        GuestPush s{g_ebx, g_ebp, g_esi};
        const uint32_t last = m32(a + 4);
        uint32_t ecx = 0;
        bool found = false;
        if ((int32_t)last >= 0) {
            const uint32_t base = m32(a);
            for (uint32_t e = base + 4;; e += 12) {
                if (m32(e) == key) { found = true; break; }
                ecx++;
                if (!((int32_t)ecx <= (int32_t)m32(a + 4))) break;
            }
            if (found) {
                g_ecx = ecx;
                g_edx = base + 4 + 12 * ecx;
                r = base + 12 * ecx;
            }
        }
        if (!found) {
            const uint32_t n = last + 1;
            m32(a + 4) = n;
            m32(m32(a) + 12 * n + 4) = key;
            m32(m32(a) + 12 * m32(a + 4)) = 0;
            g_ecx = 3 * m32(a + 4);
            g_edx = m32(a);
            r = g_edx + 4 * g_ecx;
        }
    }
    g_ebp = ebp0;
    ret(r, 0);
    avpe_verify_exit(0x000DE730);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
static inline void FreeBlock_b16(uint32_t p)
{
    const uint32_t h = m32(p - 4);
    g_eax = h;
    g_ecx = m32(h + 8);
    m32(h + 8) = 0;
    if (m32(g_ecx) > h)
        m32(g_ecx) = h;
}
/* 0x000DE790  (ret 8) resizes a ZArray of 12-byte entries to the given
 * capacity, copying the old entries and freeing the old storage; the
 * count is clamped. */
void sub_000DE790(void)
{
    avpe_verify_enter(0x000DE790);
    const uint32_t a = arg(0), cap = arg(1), ebp0 = g_ebp;
    {
        GuestPush s{g_ebx, g_ebp};
        uint32_t nb = gcall_at(0x000DE7AE, 0x000DC4D0, 12, {0x002CC2E4, cap * 12, 0x10}, regs().set(EBX, a).set(EBP, cap));
        if (!nb) {
            gcall_at(0x000DE7C0, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")}, regs().set(EBX, a).set(EBP, cap));
            nb = 0;
        }
        {
            GuestPush e{g_esi};
            const uint32_t old = m32(a);
            if (old) {
                {
                    GuestPush d{g_edi};
                    const uint32_t n = m32(a + 8) * 12;
                    for (uint32_t k = 0; k < n; k++)
                        m8(nb + k) = m8(old + k);
                    g_eax = n;
                }
                if (m32(a))
                    FreeBlock_b16(m32(a));
            }
            g_ecx = m32(a + 4);
            g_eax = cap - 1;
            m32(a) = nb;
            m32(a + 8) = cap;
            if ((int32_t)g_ecx > (int32_t)g_eax)
                m32(a + 4) = g_eax;
        }
        g_edx = nb;
    }
    g_ebp = ebp0;
    ret(g_eax, 8);
    avpe_verify_exit(0x000DE790);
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
/* 0x000DE820  sub_000DE820
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DE820(void)
{
    avpe_verify_enter(0x000DE820);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, ebx);
    ebx = MEM32(eax);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    ebx++;
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    MEM32(esp + 0x14) = 0;
    if ((int32_t)ebx <= 0) goto loc_000DE879; /* jle: less or equal (signed <=) */

    edi = MEM32(eax + 4);

loc_000DE840: ;
    edx = MEM32(edi + 4);
    eax = 0; /* xor self */
    if ((int32_t)edx < 0) goto loc_000DE869; /* jl: less (signed <) */

    esi = MEM32(edi);
    ecx = esi;

loc_000DE850: ;
    if (MEM32(ecx) == ebp) goto loc_000DE85E; /* je: equal / zero */

    eax++;
    ecx = ecx + 0xC;
    if ((int32_t)eax <= (int32_t)edx) goto loc_000DE850; /* jle: less or equal (signed <=) */

    goto loc_000DE869;

loc_000DE85E: ;
    eax = eax + eax * 2;
    eax = MEM32(esi + eax * 4 + 4);
    if (eax != 0) goto loc_000DE87B; /* jne: not equal / not zero */

loc_000DE869: ;
    eax = MEM32(esp + 0x14);
    eax++;
    edi = edi + 0xC;
    MEM32(esp + 0x14) = eax;
    if ((int32_t)eax < (int32_t)ebx) goto loc_000DE840; /* jl: less (signed <) */

loc_000DE879: ;
    eax = 0; /* xor self */

loc_000DE87B: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000DE820); return; } /* ret 4 */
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
/* 0x000DE890  sub_000DE890
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DE890(void)
{
    avpe_verify_enter(0x000DE890);

    ecx = MEM32(0x2CC350);
    edx = MEM32(ecx);
    ecx = MEM32(ecx + 4);
    eax = edi;
    eax = eax & edx;
    eax = eax + eax * 2;
    edx = ecx + eax * 4;
    ecx = MEM32(edx + 4);
    eax = 0; /* xor self */
    PUSH32(esp, esi);
    if ((int32_t)ecx < 0) goto loc_000DE8C0; /* jl: less (signed <) */

    edx = MEM32(edx);
    esi = edx + 4;

loc_000DE8B4: ;
    if (MEM32(esi) == edi) goto loc_000DE8D1; /* je: equal / zero */

    eax++;
    esi = esi + 0xC;
    if ((int32_t)eax <= (int32_t)ecx) goto loc_000DE8B4; /* jle: less or equal (signed <=) */

loc_000DE8C0: ;
    PUSH32(esp, 0x215828); /* "Attempted to set the label on a non-exis" */
    PUSH32(esp, 0x000DE8CAu); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000DE890); return; } /* ret 4 */

loc_000DE8D1: ;
    eax = eax + eax * 2;
    eax = edx + eax * 4;
    if (eax == 0) goto loc_000DE8C0; /* je: equal / zero */

    ecx = MEM32(esp + 8);
    POP32(esp, esi);
    MEM32(eax + 8) = ecx;
    esp += 8; { avpe_verify_exit(0x000DE890); return; } /* ret 4 */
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

/* 0x0002B1A0  GMultiPlay::~GMultiPlay(): the same code as its twins in notes/twins.md row S47 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0002B1A0(void)
{
    avpe_verify_enter(0x0002B1A0);
    uint32_t self = reg(ECX);
    m32(0x2F6858) = 0;
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x0002B1A0);
}

/* 0x000DE430  GMultiplayerSynchronizingMenu::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000DE430(void)
{
    avpe_verify_enter(0x000DE430);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x290, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000DE458, 0x000E68E0, 0, {}, regs().set(EAX, mem).set(ESI, mem));   /* GBaseMenu::GBaseMenu() */
        m32(mem) = 0x21586C;   /* GMultiplayerSynchronizingMenu vtable */
        if (!g_ClassTableBuild()) {
            gcall_at(0x000DE46E, 0x000DA770, 4, {0}, regs().set(ESI, mem));
        }
        return mem;
    });
    avpe_probe_note_va(0x000DE430, r);
    ret(r, 12);
    avpe_verify_exit(0x000DE430);
}

/* 0x000DE490  GMultiplayerSynchronizingMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000DE490(void)
{
    avpe_verify_enter(0x000DE490);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FFDCC, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000DE490);
}

/* 0x000DE4D0  GMultiPlay::Create (generated: tools/classgen.py) */
void sub_000DE4D0(void)
{
    avpe_verify_enter(0x000DE4D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x34, classgen::CallConstructor{0x000DE540, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000DE4D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000DE4D0);
}

/* 0x000DE520  GMultiPlay::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000DE520(void)
{
    avpe_verify_enter(0x000DE520);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FFDD0}, 0x00014250), 4);
    avpe_verify_exit(0x000DE520);
}

/* 0x000DE540  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DE540(void)
{
    avpe_verify_enter(0x000DE540);
    uint32_t self = reg(ECX);
    double fDE540 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (fDE540 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t vDE55B = m32(self + 0x28);
    if (vDE55B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x24C26C;   /* GMultiPlay vtable */
    if (!g_ClassTableBuild()) {
        m32(0x2F6858) = self;
    }
    ret(self, 0);
    avpe_verify_exit(0x000DE540);
}

/* 0x000DE590  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DE590(void)
{
    avpe_verify_enter(0x000DE590);
    uint32_t in_edi = reg(EDI);
    uint32_t result = 0;
    uint32_t rDE5AA = 0;
    uint32_t rDE5BB = 0;
    uint32_t vDE591 = m32(in_edi + 0x4);
    uint32_t vDE59A = m32(((uint32_t)((uint32_t)vDE591 >> 0x10) * 4) + 0x289E40);
    { GuestFrame pushed(8); rDE5AA = gcall(m32(m32(vDE59A) + 0x38), 4, {in_edi}, regs().set(ECX, vDE59A)); }
    if ((uint8_t)rDE5AA != 0) {
        { GuestFrame pushed(8); rDE5BB = gcall(m32(m32(vDE59A) + 0x3C), 4, {in_edi}, regs().set(ECX, vDE59A)); }
    } else {
        result = rDE5AA;
    }
    if ((uint8_t)rDE5AA != 0) {
        result = rDE5BB;
    }
    ret(result, 8);
    avpe_verify_exit(0x000DE590);
}

/* 0x000DE5D0  GStartPosition::Create (generated: tools/classgen.py) */
void sub_000DE5D0(void)
{
    avpe_verify_enter(0x000DE5D0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x140, classgen::CallConstructor{0x000DE650, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000DE5D0, r);
    ret(r, 12);
    avpe_verify_exit(0x000DE5D0);
}

/* 0x000DE620  GStartPosition::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000DE620(void)
{
    avpe_verify_enter(0x000DE620);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002FFDD4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000DE620);
}

/* 0x000DE650  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DE650(void)
{
    avpe_verify_enter(0x000DE650);
    uint32_t in_eax = reg(EAX);
    { GuestFrame pushed(4); gcall_at(0x000DE658, 0x000D8450, 0, {}, regs().set(EDI, in_eax)); }   /* GPhysical::GPhysical() */
    m32(in_eax) = 0x21596C;
    m32(in_eax + 0x118) = 0;
    m32(in_eax + 0x120) = 0;
    m32(in_eax + 0x11C) = 0;
    m32(in_eax + 0x124) = 0;
    m32(in_eax + 0x128) = 0;
    m32(in_eax + 0x12C) = 0;
    m32(in_eax + 0x130) = 0;
    m32(in_eax + 0x138) = 0;
    m32(in_eax + 0x134) = 0;
    m32(in_eax + 0x114) = 0;
    ret(in_eax, 0);
    avpe_verify_exit(0x000DE650);
}

/* 0x000DE6A0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DE6A0(void)
{
    avpe_verify_enter(0x000DE6A0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000DE6AE, 0x000DE8F0, 0, {}, regs().set(ECX, self + 0x114).set(ESI, self)); }   /* CTbdFile::~CTbdFile() */
    { GuestFrame pushed(4); gcall_at(0x000DE6B3, 0x000D85F0, 0, {}, regs().set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000DE6A0);
}

/* 0x000DE6C0  GStartPosition::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000DE6C0[] = {
    {AVPE_STR(0x00215A18, "iStartPosition"), 4, 1, 0x10C, AVPE_STR(0x00216384, "int")},
};
void sub_000DE6C0(void)
{
    avpe_verify_enter(0x000DE6C0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000DE6CD, 0x000D86B0, 4, {pp});   /* SpecifyEditable__9GPhysicalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000DE6C0);
    ret(n, 4);
    avpe_verify_exit(0x000DE6C0);
}

/* 0x0016E800  static initialiser: GMultiplayerSynchronizingMenu class id = GObject::AddClassId("GMultiplayerSynchronizingMenu", Create, 0x8000, ...) */
void sub_0016E800(void)
{
    avpe_verify_enter(0x0016E800);
    m32(0x002FFDCC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215A44, "GMultiplayerSynchronizingMenu"), 0x000DE430, 0x8000, 0x002CC308});
    ret_void(0);
    avpe_verify_exit(0x0016E800);
}

/* 0x0016E820  static initialiser: GMultiPlay class id = GObject::AddClassId("GMultiPlay", Create, 0x20800100, ...) */
void sub_0016E820(void)
{
    avpe_verify_enter(0x0016E820);
    m32(0x002FFDD0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215A38, "GMultiPlay"), 0x000DE4D0, 0x20800100, 0x002CC304});
    ret_void(0);
    avpe_verify_exit(0x0016E820);
}

/* 0x0016E840  static initialiser: GStartPosition class id = GObject::AddClassId("GStartPosition", Create, 0x98008000, ...) */
void sub_0016E840(void)
{
    avpe_verify_enter(0x0016E840);
    m32(0x002FFDD4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00215A28, "GStartPosition"), 0x000DE5D0, 0x98008000, 0x002CC300});
    ret_void(0);
    avpe_verify_exit(0x0016E840);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
