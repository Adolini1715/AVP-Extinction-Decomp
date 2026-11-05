/* AVPE-INDEX BEGIN
 * CamFocusButton.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 1, nearest 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0006B3E0  GCamFocusButton::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x0006B630  GCamFocusButton::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0006B680  sub_0006B680                                             [verified] [in: esi; pops 0; returns eax]
 *   0x0006B6D0  GCamFocusButton::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0006B710  GCamFocusButton::Focus(bool)                             [verified] [in: ecx; pops 4]
 *   0x0006B7F0  sub_0006B7F0                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x001640E0  sub_001640E0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/MenuButton.h"

/* 0x0006B7F0  (edi: this) the boot loading object's constructor: GObject's
 * (inlined: SleepyTime kept only if not above 0x251FC4, a sleeper woken),
 * then out of the class-table build it loads LOADING.TBD-like data
 * (0x23EA34) into a fresh 0x2C-byte record, scans the profiles for
 * recovered saves (0x1207A0) and holds until the real time passes the start
 * plus 0x251FF0 seconds (a busy wait on the performance counter). */
static uint32_t BootLoader_Construct(uint32_t self)
{
    GuestFrame loc(0x14);
    GuestPush saves{g_esi};
    const uint32_t S = g_esp;
    g_eax = (g_eax & 0xFFFF0000u);
    {
        double st = mf(self + 0x2C), k = mf(0x00251FC4);
        uint32_t c = st != st || k != k ? 0x45 : st < k ? 0x01 : st == k ? 0x40 : 0;
        g_eax |= (c | (g_fp_top & 7) << 3) << 8;
        m32(self) = 0x00250D54;                             /* VT_GObject */
        if (!(c & 0x41))
            m32(self + 0x2C) = 0;
    }
    if (m32(self + 0x28)) {
        g_eax = m32(0x002070C8);
        m32(self + 0x2C) = g_eax;
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x0023D82C;
    if (m32(0x0026B410))
        return self;
    gcall_at(0x0006B836, 0x00069130, 0, {});                               /* RealTime -> st(0) */
    double until = fpop() + mf(0x00251FF0);
    uint32_t a;
    {
        GuestFrame args(12);                                /* the allocation's arguments are pushed first */
        mf(S + 4) = (float)until;
        a = gcall_at(0x0006B84E, 0x000DC4D0, 12, {0x002CC2E4, 0x2C, 0x10});
    }
    if (a) {
        for (uint32_t o = 0; o < 0x28; o += 4)
            m32(a + o) = 0;
    } else {
        gcall_at(0x0006B85C, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        a = 0;
    }
    gcall_at(0x0006B86C, 0x000DEA10, 8, {a, 0x0023EA34});                  /* CTbdFile::Load */
    gcall_at(0x0006B878, 0x001207A0, 4, {m32(0x002F676C)});
    for (;;) {
        gcall_at(0x0006B88A, 0x00141090, 4, {S + 8});                      /* QueryPerformanceCounter */
        uint32_t lo = m32(S + 8), hi = m32(S + 0xC), blo = m32(0x002F6890), bhi = m32(0x002F6894);
        uint32_t dlo = lo - blo, dhi = hi - bhi - (lo < blo);
        m32(S + 0x10) = dlo;
        m32(S + 0x14) = dhi;
        g_eax = dlo; g_ecx = dhi; g_edx = bhi;   /* esi held the start count (restored on return) */
        double now = (double)(int64_t)(((uint64_t)dhi << 32) | dlo) * mf(0x002F6888) - mf(0x002F6898);
        double t = mf(S + 4);
        uint32_t c = now != now || t != t ? 0x45 : now < t ? 0x01 : now == t ? 0x40 : 0;
        g_eax = (g_eax & 0xFFFF0000u) | (c | (g_fp_top & 7) << 3) << 8;
        if (c != 0x01)                                      /* test ah,5; jnp: on while below */
            break;
    }
    return self;
}

extern "C" {
void sub_0006B7F0(void)
{
    avpe_verify_enter(0x0006B7F0);
    ret(BootLoader_Construct(reg(EDI)), 0);
    avpe_verify_exit(0x0006B7F0);
}
}

extern "C" {

/* 0x0006B680  GCamFocusButton::GCamFocusButton() (esi: this, returns it). */
void sub_0006B680(void)
{
    avpe_verify_enter(0x0006B680);
    uint32_t self = reg(ESI);
    MenuButtonConstruct(self, 0x0023D4E4);
    ret(self, 0);
    avpe_verify_exit(0x0006B680);
}

/* 0x0006B710  GCamFocusButton::Focus(bool on): on focus the previous camera
 * focus marker (handle word at 0x3061AA) is removed (its vtable slot 2) and
 * the camera (0x2F6830) is sent message 0x30001 to look at +0x260 from
 * +0x26C over 2 s (vtable slots 14 and 15); then GMenuItem::Focus. */
void sub_0006B710(void)
{
    avpe_verify_enter(0x0006B710);
    uint32_t self = reg(ECX), onArg = arg(0);
    {
        GuestFrame frame(0x30);
        GuestPush saves{g_edi};                    /* push edi */
        const uint32_t E = g_esp, msg = E + 8;
        if ((uint8_t)onArg) {
            if (uint32_t old = m32(0x00289E40 + 4 * m16(0x003061AA))) {
                uint32_t vt = m32(old);
                gcall(m32(vt + 8), 0, {}, regs().set(ECX, old).set(EDX, vt));
                m32(0x003061A8) = 0;
            }
            uint32_t h = m32(m32(0x002F6830) + 0x18);
            m32(msg + 4) = 0;
            m32(msg) = 0x30001;
            m8(msg + 8) = 2;
            m32(msg + 4) = h;
            m32(E + 4) = h;
            for (int i = 0; i < 3; i++) m32(msg + 0xC + 4 * i) = m32(self + 0x260 + 4 * i);
            for (int i = 0; i < 3; i++) m32(msg + 0x18 + 4 * i) = m32(self + 0x26C + 4 * i);
            m32(msg + 0x28) = 0x40000000;
            GuestPush saves2{g_esi};               /* push esi */
            uint32_t cam = m32(0x00289E40 + 4 * (h >> 16)), vt = m32(cam);
            if ((uint8_t)gcall(m32(vt + 0x38), 4, {msg}, regs().set(ECX, cam).set(EAX, msg).set(EDX, vt))) {
                vt = m32(cam);
                gcall(m32(vt + 0x3C), 4, {msg}, regs().set(ECX, cam).set(EAX, msg).set(EDX, vt));
            }
        }
        gcall_at(0x0006B7DC, 0x000E4340, 4, {onArg}, regs().set(ECX, self));   /* GMenuItem::Focus */
    }
    ret_void(4);
    avpe_verify_exit(0x0006B710);
}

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

/* 0x0006B3E0  GCamFocusButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0006B3E0[] = {
    {AVPE_STR(0x0023EA8C, "LookAtPos.X"), 4, 1, 0x260, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023EA80, "LookAtPos.Y"), 4, 1, 0x264, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023EA74, "LookAtPos.Z"), 4, 1, 0x268, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023EA68, "EyePos.X"), 4, 1, 0x26C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023EA5C, "EyePos.Y"), 4, 1, 0x270, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023EA50, "EyePos.Z"), 4, 1, 0x274, AVPE_STR(0x0021637C, "float")},
};
void sub_0006B3E0(void)
{
    avpe_verify_enter(0x0006B3E0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0006B3EE, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0006B3E0);
    ret(n, 4);
    avpe_verify_exit(0x0006B3E0);
}

/* 0x0006B630  GCamFocusButton::Create (generated: tools/classgen.py) */
void sub_0006B630(void)
{
    avpe_verify_enter(0x0006B630);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::CallConstructor{0x0006B680, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x0006B630, r);
    ret(r, 12);
    avpe_verify_exit(0x0006B630);
}

/* 0x0006B6D0  GCamFocusButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006B6D0(void)
{
    avpe_verify_enter(0x0006B6D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306198, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006B6D0);
}

/* 0x001640E0  static initialiser: GCamFocusButton class id = GObject::AddClassId("GCamFocusButton", Create, 0x90008000, ...) */
void sub_001640E0(void)
{
    avpe_verify_enter(0x001640E0);
    m32(0x00306198) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023EA40, "GCamFocusButton"), 0x0006B630, 0x90008000, 0x002889EC});
    ret_void(0);
    avpe_verify_exit(0x001640E0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
