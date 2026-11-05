/* AVPE-INDEX BEGIN
 * menucam.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 5, filled-xbox 3, nearest 1, sinit-class 1
 * 10 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00072AE0  GMenuCamera::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x00072B30  sub_00072B30                                             [verified] [pops 0]
 *   0x00072B40  GMenuCamera::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00072B80  sub_00072B80                                             [lifted]  [in: ebx; pops 0; returns eax]
 *   0x00072D50  sub_00072D50                                             [verified] [in: ecx; pops 4]
 *   0x00072D70  GMenuCamera::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x00072FC0  GMenuCamera::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x00073270  GMenuCamera::OnReceiveMessage(CMessage *)                [lifted]  [in: ecx; pops 4]
 *   0x00074004  sub_00074004                                             [lifted]  [pops 0]
 *   0x00164750  sub_00164750                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include <cmath>
using namespace avpe;

#include <cstring>

/* GMenuCamera: the front end's camera. Position +0x40 (GPosRot), look-at
 * target +0x160, fov +0x16C, near +0x170, far +0x174, velocities of the
 * position +0x178 and of the target +0x184 while the move timer +0x190
 * runs, view matrix +0x120. */
namespace {

enum : uint32_t {
    SetViewport       = 0x000E95F0,   /* eax: viewport; (x, y, w, h, min z, max z) */
    CMatrix_Perspective = 0x000EA670, /* eax: matrix; (fov, aspect, near, far) */
    CMatrix_LookAt    = 0x000EA2C0,   /* eax: matrix, ecx: eye, esi: at, edx: up */
    CMatrix_Multiply  = 0x0014E746,   /* (out, a, b) */
    CMatrix_Invert    = 0x000EA790,   /* eax: matrix, edx: out */
    Viewport_Update   = 0x000E9E70,   /* (viewport block) */
};

/* viewport 0's view (+0) or projection (+0x40) from m, inlined: its
 * combined matrix (+0xC0) and inverse (+0x100) recomputed */
void LoadMatrix(uint32_t m, uint32_t slot)
{
    const uint32_t b = 0x002F7E30;
    if (m32(0x002F7E10) == 0)
        m32(0x002F7E00) = 0;
    std::memcpy((void *)XBOX_PTR(b + slot), (const void *)XBOX_PTR(m), 64);
    std::memcpy((void *)XBOX_PTR(b + 0xC0), (const void *)XBOX_PTR(b), 64);
    gcall(CMatrix_Multiply, 12, {b + 0xC0, b + 0xC0, b + 0x40});
    gcall(CMatrix_Invert, 0, {}, regs().set(EAX, b + 0xC0).set(EDX, b + 0x100));
    gcall(Viewport_Update, 4, {b});
}

/* `fld a; fcomp b; fnstsw ax` from an empty x87 stack: eax's low half; true
 * when a == b (`test ah, 0x44; jnp`) */
bool Equal(double a, double b)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    g_eax = (g_eax & 0xFFFF0000u) | cc;
    return cc == 0x4000;
}

} // namespace

extern "C" {

/* 0x00072B80  GMenuCamera::GMenuCamera() (ebx: this, returns it): the
 * GPosRot base (0xD8450), the current camera (0x2F6830); outside the
 * editor defaults near 2, far 20 and a target just below the position;
 * viewport 0 covers the screen rectangle (0x2F6CC4's first entry), the
 * projection is fov x 4:3; then the render hooks (+0x78: the position,
 * +0x7C 0x308844). */
void sub_00072B80(void)
{
    avpe_verify_enter(0x00072B80);
    uint32_t self = reg(EBX);
    {
        GuestPush bp{g_ebp};                       /* push ebp */
        const uint32_t ebp = g_esp;
        const uint32_t saved_ebp = g_ebp;
        g_ebp = ebp;
        GuestFrame f(0x14);                     /* locals 0xC; push esi, edi */
        gcall_at(0x00072B8F, 0x000D8450, 0, {}, regs().set(EDI, self));   /* GPosRot::GPosRot */
        m32(0x002F6830) = self;
        m32(self) = 0x0023A6AC;
        if (!m32(0x0026B410)) {
            if (Equal(mf(self + 0x170), 0.0)) m32(self + 0x170) = 0x40000000;   /* 2.0 */
            if (Equal(mf(self + 0x174), 0.0)) m32(self + 0x174) = 0x41A00000;   /* 20.0 */
            if (Equal(mf(self + 0x160), mf(0x00206A88)) && Equal(mf(self + 0x164), mf(0x00206A8C)) &&
                Equal(mf(self + 0x168), mf(0x00206A90))) {
                double y = (double)mf(self + 0x44) - mf(0x00251F00);
                m32(self + 0x168) = 0;
                mf(self + 0x160) = mf(self + 0x40);
                mf(self + 0x164) = (float)y;
            }
            uint32_t r = m32((int32_t)(m32(0x002F6CC8) - 1) >= 0 ? m32(0x002F6CC4) : 0x002F6CD0);
            int32_t x = (int32_t)m32(r + 4), y = (int32_t)m32(r + 8);
            int32_t w = (int32_t)m32(r + 0xC) - x, h = (int32_t)m32(r + 0x10) - y;
            m32(ebp - 8) = (uint32_t)y;
            m32(ebp - 4) = (uint32_t)w;
            m32(ebp - 0xC) = (uint32_t)x;
            auto bits = [](float v) { uint32_t u; std::memcpy(&u, &v, 4); return u; };
            gcall(SetViewport, 24, {bits((float)x), bits((float)y), bits((float)w), bits((float)h), 0, 0x3F800000},
                  regs().set(EAX, 0));
            uint32_t m = gcall(CMatrix_Perspective, 16, {m32(self + 0x16C), 0x3FAAAAA8, m32(self + 0x170), m32(self + 0x174)},
                               regs().set(EAX, self + 0x120));
            LoadMatrix(m, 0x40);
            m32(self + 0x78) = self + 0x40;
            m32(self + 0x7C) = 0x00308844;
            m32(self + 0x88) = 0;
            m32(self + 0x80) = 0;
            m16(self + 0xB2) = 0;
        }
        g_ebp = saved_ebp;
    }
    ret(self, 0);
    avpe_verify_exit(0x00072B80);
}

/* 0x00072FC0  GMenuCamera::Process(): while the move timer (+0x190) runs
 * it counts down by the frame time (0x2F68A0; stops at 0) and the position
 * and target move by their velocities; then the view looks from the
 * position at the target with -z up, the third column negated, and goes to
 * viewport 0. Skipped when the view direction is straight down (0, 0, -1)
 * or straight up (-0, -0, 1). Returns false. */
void sub_00072FC0(void)
{
    avpe_verify_enter(0x00072FC0);
    uint32_t self = reg(ECX);
    {
        GuestFrame f(0x2C);                     /* locals 0x24; push esi, edi */
        f.at<uint32_t>(0x20) = 0;               /* up (0, 0, -1) */
        f.at<uint32_t>(0x24) = 0;
        f.at<uint32_t>(0x28) = 0xBF800000;
        const double dt = mf(0x002F68A0);
        if (!Equal(mf(self + 0x190), mf(0x00251EF8))) {
            double t = (double)mf(self + 0x190) - dt;
            mf(self + 0x190) = (float)t;
            uint32_t cc = (t != t) ? 0x4500 : t < 0.0 ? 0x0100 : t == 0.0 ? 0x4000 : 0;
            g_eax = (g_eax & 0xFFFF0000u) | cc;
            if (cc == 0x0100 || cc == 0x4000) m32(self + 0x190) = 0;
            for (uint32_t base : {0x40u, 0x160u}) {
                uint32_t v = base == 0x40 ? 0x178 : 0x184;
                float z = (float)(dt * mf(self + v + 8));
                f.at<float>(0x1C) = z;
                double x = dt * mf(self + v), y = dt * mf(self + v + 4);
                mf(self + base) = (float)(x + mf(self + base));
                mf(self + base + 4) = (float)(y + mf(self + base + 4));
                mf(self + base + 8) = (float)((double)z + mf(self + base + 8));
            }
        }
        float dx = (float)((double)mf(self + 0x160) - mf(self + 0x40));
        float dy = (float)((double)mf(self + 0x164) - mf(self + 0x44));
        float dz = (float)((double)mf(self + 0x168) - mf(self + 0x48));
        f.at<float>(0x14) = dx; f.at<float>(0x18) = dy; f.at<float>(0x1C) = dz;
        std::memcpy(&g_eax, &dz, 4);
        double inv = (double)mf(0x00251F00) / std::sqrt((double)dz * dz + (double)dy * dy + (double)dx * dx);
        float ux = (float)(dx * inv), uy = (float)(dy * inv), uz = (float)(dz * inv);
        f.at<float>(8) = ux; f.at<float>(0xC) = uy; f.at<float>(0x10) = uz;
        bool down = Equal(ux, mf(0x00251EF8)) && Equal(uy, mf(0x00251EF8)) && Equal(uz, mf(0x00251F04));
        bool up = !down && Equal(ux, mf(0x00252058)) && Equal(uy, mf(0x00252058)) && Equal(uz, mf(0x00251F00));
        if (!down && !up) {
            uint32_t m = gcall(CMatrix_LookAt, 0, {}, regs().set(EAX, self + 0x120).set(ECX, self + 0x40)
                                                       .set(ESI, self + 0x160).set(EDX, f.va(0x20)));
            for (uint32_t o : {0x128u, 0x138u, 0x148u, 0x158u})
                mf(self + o) = (float)((double)mf(self + o) * mf(0x00251F04));
            LoadMatrix(m, 0);
        }
    }
    ret_al(0, 0);
    avpe_verify_exit(0x00072FC0);
}

/* the velocity that covers (to - from) in time (0x1E420: CVector / float,
 * eax: out, ecx: the vector; the difference built at in) */
static void Velocity(uint32_t dst, uint32_t to, uint32_t from, uint32_t time, uint32_t in, uint32_t out)
{
    for (uint32_t i = 0; i < 12; i += 4)
        mf(in + i) = (float)((double)mf(to + i) - mf(from + i));
    uint32_t r = gcall(0x0001E420, 4, {time}, regs().set(EAX, out).set(ECX, in));
    for (uint32_t i = 0; i < 12; i += 4) m32(dst + i) = m32(r + i);
    g_eax = r;
}

/* 0x00073270  GMenuCamera::OnReceiveMessage(CMessage *msg):
 *   0x30001 (move to: target at +0xC, position at +0x18 over +0x28
 *     seconds): the move timer takes the time; the velocities cover the
 *     distances in it (none for 0);
 *   0x30028 (jump to: the same targets at once; with a path object at
 *     +0x24 the velocities head for its key (+0x18 target, +0x24 position)
 *     over its time minus the float 12 bytes before the message, a value
 *     the original keeps in the argument slot; the move timer then runs
 *     "forever" (1e36)). Both answer true;
 *   anything else goes to GPosRot::OnReceiveMessage (0xD8060). */
void sub_00073270(void)
{
    avpe_verify_enter(0x00073270);
    uint32_t self = reg(ECX), msg = arg(0);
    const uint32_t slot = g_esp + 4;
    uint32_t id = m32(msg);
    bool handled = true;
    {
        GuestFrame f(0x2C);                     /* locals 0x24; push ebx, esi */
        if (id == 0x30001) {
            uint32_t time = m32(msg + 0x28);
            m32(self + 0x190) = time;
            g_eax = 0;
            if (Equal(mf(msg + 0x28), mf(0x00251EF8))) {
                for (uint32_t o = 0x178; o < 0x190; o += 4) m32(self + o) = 0;
            } else {
                Velocity(self + 0x178, msg + 0x18, self + 0x40, time, f.va(0x14), f.va(0x20));
                Velocity(self + 0x184, msg + 0xC, self + 0x160, time, f.va(0x14), f.va(0x8));
            }
        } else if (id == 0x30028) {
            GuestPush g{g_ebp, g_edi};                    /* push ebp, edi */
            for (uint32_t i = 0; i < 12; i += 4) m32(self + 0x40 + i) = m32(msg + 0x18 + i);
            for (uint32_t i = 0; i < 12; i += 4) m32(self + 0x160 + i) = m32(msg + 0xC + i);
            uint32_t path = m32(msg + 0x24);
            g_eax = 0;
            if (path) {
                mf(slot) = (float)((double)mf(path) - mf(msg - 0xC));
                m32(self + 0x190) = 0x7B4097CE;
                uint32_t time = m32(slot);
                Velocity(self + 0x178, path + 0x24, self + 0x40, time, g.va(0x1C), g.va(0x28));
                Velocity(self + 0x184, path + 0x18, self + 0x160, time, g.va(0x1C), g.va(0x10));
                g_eax = m32(self + 0x18C);
            } else {
                for (uint32_t o = 0x178; o <= 0x190; o += 4) m32(self + o) = 0;
            }
        } else {
            handled = false;
            gcall_at(0x00073293, 0x000D8060, 4, {msg}, regs().set(ECX, self));   /* GPosRot::OnReceiveMessage */
        }
    }
    if (handled) ret_al(1, 4);
    else ret_void(4);
    avpe_verify_exit(0x00073270);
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
/* 0x00074004  sub_00074004
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00074004(void)
{
    avpe_verify_enter(0x00074004);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    g_seh_ebp = ebp; sub_00074010(); { avpe_verify_exit(0x00074004); return; } /* fallthrough 0x00074010 */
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

/* 0x00072AE0  GMenuCamera::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00072AE0(void)
{
    avpe_verify_enter(0x00072AE0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1A0, [](uint32_t mem) -> uint32_t {
        uint32_t r72B04 = 0;
        { GuestFrame pushed(4); r72B04 = gcall_at(0x00072B09, 0x00072B80, 0, {}, regs().set(EAX, mem).set(EBX, mem)); }
        return r72B04;
    });
    avpe_probe_note_va(0x00072AE0, r);
    ret(r, 12);
    avpe_verify_exit(0x00072AE0);
}

/* 0x00072B30  returns GCamera's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00072B30(void)
{
    avpe_verify_enter(0x00072B30);
    ret(m32(0x002FB938), 0);
    avpe_verify_exit(0x00072B30);
}

/* 0x00072B40  GMenuCamera::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00072B40(void)
{
    avpe_verify_enter(0x00072B40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305F78, 0x002FB938, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00072B40);
}

/* 0x00072D50  the same code as its twins in notes/twins.md row S33 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00072D50(void)
{
    avpe_verify_enter(0x00072D50);
    uint32_t self = reg(ECX);
    m32(self) = 0x24C474;   /* GCamera vtable */
    m32(0x2F6830) = 0;
    { GuestFrame pushed(4); gcall_at(0x00072D68, 0x000D85F0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00072D50);
}

/* 0x00072D70  GMenuCamera::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00072D70[] = {
    {AVPE_STR(0x0024C69C, "FOV"), 4, 1, 0x16C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C5E0, "LookAt.X"), 4, 1, 0x160, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C5EC, "LookAt.Y"), 4, 1, 0x164, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C5F8, "LookAt.Z"), 4, 1, 0x168, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023A76C, "NearPlane"), 4, 1, 0x170, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023A760, "FarPlane"), 4, 1, 0x174, AVPE_STR(0x0021637C, "float")},
};
void sub_00072D70(void)
{
    avpe_verify_enter(0x00072D70);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00072D7E, 0x000D86B0, 4, {pp});   /* SpecifyEditable__9GPhysicalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00072D70);
    ret(n, 4);
    avpe_verify_exit(0x00072D70);
}

/* 0x00164750  static initialiser: GMenuCamera class id = GObject::AddClassId("GMenuCamera", Create, 0x80800100, ...) */
void sub_00164750(void)
{
    avpe_verify_enter(0x00164750);
    m32(0x00305F78) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023A778, "GMenuCamera"), 0x00072AE0, 0x80800100, 0x00288A74});
    ret_void(0);
    avpe_verify_exit(0x00164750);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
