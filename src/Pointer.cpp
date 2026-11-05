/* AVPE-INDEX BEGIN
 * Pointer.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 25, nearest 7, filled-xbox 5, sinit-class 4, filled 2
 * 43 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0002F160  GMarinePointer::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x0002F1B0  GMarinePointer::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x0002F1F0  GAlienPointer::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x0002F240  GAlienPointer::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x0006ACE0  GMenuPointer::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x0006AD30  sub_0006AD30                                             [verified] [pops 0]
 *   0x0006AD40  GMenuPointer::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x0006AD80  sub_0006AD80                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x0006AE80  sub_0006AE80                                             [verified] [in: ecx; pops 4]
 *   0x0006AE90  sub_0006AE90                                             [lifted]  [pops 4]
 *   0x0006AEC0  sub_0006AEC0                                             [lifted]  [pops 4]
 *   0x000EF6F0  GfsPointer::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x000EF740  GfsPointer::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x000EF770  sub_000EF770                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x000EF920  sub_000EF920                                             [lifted]  [in: eax; pops 0]
 *   0x000EF990  GfsPointer::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4; returns eax]
 *   0x000EFB20  GfsPointer::Sleep()                                      [lifted]  [in: ecx; pops 0]
 *   0x000EFBD0  GfsPointer::Wakeup()                                     [lifted]  [in: ecx; pops 0]
 *   0x000EFC20  sub_000EFC20                                             [lifted]  [pops 8]
 *   0x000EFCE0  GfsPointer::FilterSelect(HGOBJECT, unsigned int, CZArray [lifted]  [pops 12]
 *   0x000EFD40  GfsPointer::Select(const CVector &, const CVector &, uns [lifted]  [in: eax,ecx,edx; pops 16]
 *   0x000F0070  GfsPointer::Select(HGOBJECT)                             [lifted]  [pops 8]
 *   0x000F00F0  sub_000F00F0                                             [lifted]  [in: eax,edi; pops 0]
 *   0x000F0130  GfsPointer::DeSelect()                                   [lifted]  [in: ecx; pops 0]
 *   0x000F01A0  GfsPointer::DeSelect(HGOBJECT)                           [lifted]  [in: ecx; pops 4]
 *   0x000F0220  GfsPointer::IsSelect(HGOBJECT)                           [lifted]  [pops 8; returns eax]
 *   0x000F02A0  GfsPointer::MenuCheck()                                  [lifted]  [in: ecx; pops 0]
 *   0x000F0350  GfsPointer::NormalizeCornerVectors()                     [lifted]  [in: ecx; pops 0]
 *   0x000F03B0  GfsPointer::Clip2Screen(CVector &)                       [lifted]  [in: edx; pops 4]
 *   0x000F0420  GfsPointer::UpdateWorldPos()                             [lifted]  [in: edi; pops 0]
 *   0x000F04E0  GfsPointer::StartSelection(bool, bool)                   [lifted]  [in: ecx; pops 8]
 *   0x000F05A0  GfsPointer::GetMenuItem(const CVector &, bool)           [lifted]  [pops 8]
 *   0x000F0650  GfsPointer::Input_UpdatePosition(CInputData *)           [lifted]  [in: ecx; pops 4]
 *   0x000F06C0  GfsPointer::Input_UpdatePositionAbsolute(CInputData *)   [lifted]  [in: ecx; pops 4]
 *   0x000F07A0  GfsPointer::Input_Action(CInputData *)                   [lifted]  [in: ecx; pops 4]
 *   0x000F07E0  GfsPointer::Input_ActionUp(CInputData *)                 [lifted]  [in: ecx; pops 4]
 *   0x000F0820  sub_000F0820                                             [lifted]  [in: edi,edx; pops 0; returns eax]
 *   0x000F0860  sub_000F0860                                             [lifted]  [in: ecx; pops 16]
 *   0x000F0920  sub_000F0920                                             [lifted]  [in: eax; pops 0]
 *   0x00160C90  sub_00160C90                                             [verified] [pops 0]
 *   0x00160CB0  sub_00160CB0                                             [verified] [pops 0]
 *   0x001640A0  sub_001640A0                                             [verified] [pops 0]
 *   0x0016F170  sub_0016F170                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/AvPPointer.h"
#include "avpe/Render.h"
#include <cmath>
#include <cstring>

/* ---- GfsPointer: the pointer base (selection, menu picking, cursor) ---- */
namespace {

enum : uint32_t {
    VT_GfsPointer      = 0x00213BC4,
    VT_GMenuPointer    = 0x0023DC7C,
    g_GfsPointer_pThe  = 0x002F67F4,
    g_ClassTableBuild  = 0x0026B410,  /* nonzero while the boot builds the class table */
    g_GSelect_ClassId  = 0x002F7500,
    g_SelectBoxPad     = 0x002F74F8,  /* CRendResource ** for the selection box */
    g_ClassTable       = 0x002C9E40,  /* ZArray of ClassTypeEntry * */
    g_PickList         = 0x002FFDF0,  /* this frame's picking rectangles (0x14 bytes each) */
    g_PickEnd          = 0x002CC290,
    g_PickCursor       = 0x002CC294,
    g_Shell            = 0x002F67F0,  /* CShell * */
    g_SleepyTimeAsleep = 0x00206A18,  /* -1e10 */
    RTTI_GPosRot       = 0x0027E72C,
    RTTI_GMenuItem     = 0x0027EF80,
    GPosRot_SetPos     = 0x000D8A60,  /* ecx: this; (const CVector &) */
    CRender_Destruct   = 0x000DA940,  /* ecx */
    GPhysical_Destruct = 0x000D85F0,  /* esi */
    PtrArray_Add       = 0x000C2930,  /* ebx: the array; (element) -> eax */
    HandleArray_Add    = 0x00026F40,  /* (array, HGOBJECT) */
    HandleArray_SetAt  = 0x00027070,  /* esi: array, edi: index; (HGOBJECT) */
    Camera_ScreenRay   = 0x000E9750,  /* eax: segment, ecx: near out, edx: far out, esi: screen pos */
    World_RayHit       = 0x000DC120,  /* (world, segment, &near, &far, 0, 0) -> st(0): fraction */
    Input_Register     = 0x000E8D50,  /* (input, handle, name CRC, mode, handler) */
    CRT_ftol           = 0x0014EFA4,
    vbail_             = 0x0011A640,
};

/* GfsPointer virtual slots */
enum {
    PS_Destroy = 2, PS_IsDerivedFromClassId = 7, PS_GetPos = 19, PS_SetPos = 22, PS_Select = 28,
    PS_MarkerAttach = 33,           /* GMarkSelect: (object, pointer) */
    PS_DeSelectH = 44, PS_DeSelect = 45, PS_FilterFlagsPoint = 46, PS_FilterFlagsBox = 47,
    PS_FilterSelect = 48, PS_MenuCheck = 49, PS_GetMenuItem = 51,
    IS_Focus = 44, IS_Activate = 48,   /* GMenuItem */
};

inline uint32_t f2u(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }

inline uint32_t CRC(uint32_t s)
{
    uint32_t crc = 0xFFFFFFFFu;
    for (uint32_t p = s; m8(p); p++)
        crc = m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF)) ^ (crc >> 8);
    return crc;
}

/* fnstsw after a compare of a with b: ax as the lifted code has it, with
 * `depth` values still on the x87 stack above the current top. */
inline uint32_t StatusAX(uint32_t eax, double a, double b, int depth = 0)
{
    uint32_t c = a != a || b != b ? 0x45 : a < b ? 0x01 : a == b ? 0x40 : 0;
    return (eax & 0xFFFF0000u) | (c | ((g_fp_top + 8 - depth) & 7) << 3) << 8;
}

/* The first screen viewport's rectangle record (left +4, top +8, right +0xC,
 * bottom +0x10): the list's element 0, or its default slot when empty. */
inline uint32_t ScreenRectRec()
{
    return (int32_t)m32(0x002F6CC8) - 1 >= 0 ? m32(m32(0x002F6CC4)) : m32(0x002F6CD0);
}

/* ZArray<T *>::Get(i) as inlined: the element's address, or the default
 * slot's out of range. */
inline uint32_t ArrSlot(uint32_t arr, int32_t i)
{
    return i <= (int32_t)m32(arr + 4) - 1 && i >= 0 ? m32(arr) + 4 * (uint32_t)i : arr + 0xC;
}

/* dynamic_cast<To *>(the object of handle h) */
inline uint32_t CastHandle(uint32_t h, uint32_t to)
{
    return gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, to, 0});
}

/* CRender::Unlink inlined; eax is the render unless its effect was told. */
inline void UnlinkInline(uint32_t r)
{
    g_eax = r;
    ((CRender *)XBOX_PTR(r))->Unlink();
}

/* CRender::Link with the out-of-line unlink call (0xDAA20); eax as left. */
inline void LinkWithCall(uint32_t r)
{
    CRender *c = (CRender *)XBOX_PTR(r);
    if (c->m_Flags & 1)
        gcall(CRender_Unlink, 0, {}, regs().set(EAX, r));
    g_eax = c->m_Next;
    if (!c->m_Next && !c->m_Prev) {
        uint32_t head = m32(g_RenderList + 4);
        c->m_Next = head;
        g_eax = head;
        if (head) {
            g_ecx = head;
            m32(head) = r;
        }
        c->m_Prev = g_RenderList;
        m32(g_RenderList + 4) = r;
    }
}

/* 0x000EF770  GfsPointer::GfsPointer (eax: this): the selection array; out
 * of the class-table build its render points at the position, the
 * selection box at the two corners (box art, colour if set), and it starts
 * in the middle of the screen as GfsPointer::pThe. */
uint32_t GfsPointer_Construct(uint32_t self)
{
    GuestFrame loc(0x10);
    GuestPush saves{g_ebx, g_esi, g_edi};
    const uint32_t sp = g_esp;
    gcall(GPhysical_Construct, 0, {}, regs().set(EDI, self).set(EAX, self));
    uint32_t box = self + 0x10C;
    m32(self) = VT_GfsPointer;
    gcall(CRender_Construct, 0, {}, regs().set(ECX, box));
    uint32_t arr = gcall(Heap_Alloc, 12, {g_GameHeap, 0x10, 0x10});
    if (arr) {
        m32(arr) = 0;
        m32(arr + 8) = 0;
        m32(arr + 4) = 0;
        m32(arr + 0xC) = 0;
        g_ecx = arr + 0xC;
    } else {
        gcall(vbail_, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        arr = 0;
    }
    g_eax = arr;
    m32(self + 0x1B8) = arr;
    if (m32(g_ClassTableBuild))
        return self;
    m32(self + 0x1BC) = m32(g_GSelect_ClassId);
    /* the object's render draws at its position */
    m32(self + 0x7C) = 0;
    m32(self + 0x88) = 0;
    m32(self + 0x80) = 0;
    m32(self + 0x78) = self + 0x40;
    m16(self + 0xB2) = 0x8000;
    m32(self + 0xB8) = 0;
    m16(self + 0xB0) = 0xA710;
    m16(self + 0xA0) = 7;
    /* the selection box spans the two corners */
    m32(box + 8) = self + 0x190;
    m32(box + 0xC) = self + 0x19C;
    m32(box + 0x18) = 0;
    m32(box + 0x10) = 0;
    m32(self + 0x154) = 0;
    gcall(CRender_Attach, 8, {m32(m32(g_SelectBoxPad)), 0}, regs().set(ESI, box));
    double k = mf(0x00251EF8);                              /* 0.0 */
    uint32_t c = self + 0x180;                              /* SelectorRenderColor */
    if (!(mf(c) == k) || !(mf(c + 4) == k) || !(mf(c + 8) == k) || !(mf(c + 0xC) == k))
        m32(box + 0x18) = c;
    m16(self + 0x13C) = 7;
    uint32_t r = ScreenRectRec();
    int32_t sx = (int32_t)(m32(r + 0xC) + m32(r + 4));
    int32_t sy = (int32_t)(m32(r + 0x10) + m32(r + 8));
    m32(sp + 0xC) = (uint32_t)sy;
    mf(sp + 0x10) = (float)((double)sx * mf(0x00251F38));
    mf(sp + 0x14) = (float)((double)sy * mf(0x00251F38));
    m32(sp + 0x18) = 0;
    g_edx = (uint32_t)sy;
    gcall(GPosRot_SetPos, 4, {sp + 0x10}, regs().set(ECX, self));
    m32(g_GfsPointer_pThe) = self;
    return self;
}

/* 0x000EF920  ~GfsPointer body (eax: this): no longer pThe; the selection
 * array freed; then ~CRender of the box and ~GPhysical (eax: its). */
uint32_t GfsPointer_Destruct(uint32_t self)
{
    GuestPush saves{g_esi};
    m32(self) = VT_GfsPointer;
    if (m32(g_GfsPointer_pThe) == self)
        m32(g_GfsPointer_pThe) = 0;
    uint32_t a = m32(self + 0x1B8);
    if (a) {
        if (m32(a))
            ZFree(m32(a));
        m32(a) = 0;
        ZFree(a);
    }
    gcall(CRender_Destruct, 0, {}, regs().set(ECX, self + 0x10C));
    return gcall(GPhysical_Destruct, 0, {}, regs().set(ESI, self));
}

/* 0x000EFB20  Sleep: asleep for good; the pointer and its box are not drawn. */
void GfsPointer_Sleep(uint32_t self)
{
    {
        GuestPush saves{g_esi};
        m32(self + 0x2C) = m32(g_SleepyTimeAsleep);
        UnlinkInline(self + 0x70);
    }
    UnlinkInline(self + 0x10C);
}

/* 0x000EFBD0  Wakeup: awake, flags 0x11, the pointer drawn again. */
void GfsPointer_Wakeup(uint32_t self)
{
    GuestPush saves{g_esi};
    m32(self + 0x2C) = 0;
    m8(self + 5) = 0x11;
    LinkWithCall(self + 0x70);
}

/* 0x000EFC20  (this, object; stdcall) The object gets a selection marker
 * unless one in the selection already has it: a new object of the
 * selection class (the class table's entry with SelectClassId) attached to
 * it and added. Returns the marker, or 0 when it had one. */
uint32_t GfsPointer_AddMarker(uint32_t self, uint32_t obj)
{
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};
    uint32_t sel = m32(self + 0x1B8);
    for (int32_t i = 0;; i++) {
        uint32_t m = m32(ArrSlot(sel, i));
        g_ecx = m;
        if (!m)
            break;
        if (m32(m + 0xC) == obj)
            return 0;
    }
    uint32_t table = m32(g_ClassTable);
    uint32_t id = m32(self + 0x1BC);
    uint32_t marker = 0;
    for (int32_t i = 0;; i++) {
        uint32_t slot = ArrSlot(table, i);
        uint32_t e = m32(slot);
        if (!e)
            break;
        if (m32(e) == id) {
            /* push 0; push 0; push slot, then that slot zeroed: Create(0, 0, 0) */
            marker = gcall(m32(e + 0x10), 12, {0, 0, 0}, regs().set(ECX, self).set(EDX, e).set(EAX, g_esp - 12));
            break;
        }
    }
    vcall(marker, PS_MarkerAttach, 8, {obj, self}, regs().set(EAX, m32(marker)));
    gcall(PtrArray_Add, 4, {marker}, regs().set(EBX, m32(self + 0x1B8)));
    return marker;
}

/* 0x000EFCE0  FilterSelect(h, flags, array): 0 for a handle whose kind
 * (low half) the flags exclude (4: kinds 0 and 10; 2: kind 1; 1: all but
 * kind 1), else the object as a GPosRot. */
uint32_t GfsPointer_FilterSelect(uint32_t h, uint32_t flags)
{
    g_ecx = (g_ecx & ~0xFFu) | (flags & 0xFF);
    uint32_t kind = (uint16_t)h;
    if (flags & 4 && (kind == 0 || kind == 10))
        return 0;
    if (flags & 2 && kind == 1)
        return 0;
    if (flags & 1 && kind != 1)
        return 0;
    return CastHandle(h, RTTI_GPosRot);
}

/* 0x000EFD40  Select(a (edx), b (ecx), radius (eax); this, flags, out, add):
 * the objects whose picking rectangles meet the screen box a..b. A box no
 * bigger than radius is a point: it grows to radius and only the nearest
 * rectangle centre counts. flags & 0x10: the pointer's own filter flags
 * (slot 46 for a point, 47 for a box) replace them. Without add the
 * selection (or out) is emptied first. Each object FilterSelect passes goes
 * to out, or is selected; a point toggles with add. Returns out's count, or
 * the selection's. */
uint32_t GfsPointer_Select(uint32_t a, uint32_t b, int32_t radius, uint32_t argslot)
{
    GuestFrame loc(0x4C);
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};
    const uint32_t sp = g_esp;
    const uint32_t self = m32(argslot), out = m32(argslot + 8);
    const uint8_t add = m8(argslot + 0xC);
    m32(sp + 0x18) = 0;                                     /* nearest object */
    m8(sp + 0x13) = 0;                                      /* a point */
    fpush(mf(a));
    int32_t x0 = (int32_t)gcall(CRT_ftol, 0, {});
    fpush(mf(b));
    int32_t x1 = (int32_t)gcall(CRT_ftol, 0, {});
    m32(sp + 0x54) = (uint32_t)x1;
    fpush(mf(a + 4));
    int32_t y0 = (int32_t)gcall(CRT_ftol, 0, {});
    fpush(mf(b + 4));
    int32_t y1 = (int32_t)gcall(CRT_ftol, 0, {});
    m32(sp + 0x58) = (uint32_t)y1;
    if (!add) {
        if (out)
            m32(out + 4) = 0;
        else
            vcall(self, PS_DeSelect, 0, {}, regs().set(EAX, m32(self)));
    }
    int32_t cx = 0, cy = 0;
    if (x1 - x0 <= radius && y1 - y0 <= radius) {
        int32_t half = radius / 2;
        x1 += half;
        x0 -= half;
        y1 += half;
        y0 -= half;
        cx = (x1 + x0) / 2;
        cy = (y1 + y0) / 2;
        m32(sp + 0x20) = (uint32_t)cx;
        m32(sp + 0x54) = (uint32_t)x1;
        m32(sp + 0x58) = (uint32_t)y1;
        m32(sp + 0x24) = (uint32_t)cy;
        m32(sp + 0x14) = 0x40000000;                        /* nearest distance squared */
        m8(sp + 0x13) = 1;
    }
    if (m8(argslot + 4) & 0x10) {
        uint32_t f = m8(sp + 0x13) ? vcall(self, PS_FilterFlagsPoint, 0, {}, regs().set(EDX, m32(self)))
                                    : vcall(self, PS_FilterFlagsBox, 0, {}, regs().set(EAX, m32(self)));
        m32(argslot + 4) = f;
    }
    /* A: the handles, B: their picking records */
    const uint32_t A = sp + 0x2C, B = sp + 0x3C;
    for (uint32_t o = 0; o < 0x20; o += 4)
        m32(A + o) = 0;
    uint32_t end = m32(g_PickEnd);
    m32(g_PickCursor) = g_PickList;
    if (end > g_PickList) {
        m32(g_PickCursor) = g_PickList + 0x14;
        for (uint32_t e = g_PickList; e;) {
            if ((int32_t)m32(e + 0xC) > x0 && (int32_t)m32(e + 0x10) > y0 &&
                (int32_t)m32(e + 4) < (int32_t)m32(sp + 0x54) && (int32_t)m32(e + 8) < (int32_t)m32(sp + 0x58)) {
                uint32_t h = m32(e);
                uint32_t obj = GObject_FromHandle(h);
                m32(sp + 0x1C) = h;
                gcall(HandleArray_Add, 8, {A, obj ? m32(obj + 0x18) : 0});
                gcall(PtrArray_Add, 4, {e}, regs().set(EBX, B));
            }
            uint32_t c = m32(g_PickCursor);
            if (c >= m32(g_PickEnd))
                break;
            e = c;
            m32(g_PickCursor) = c + 0x14;
        }
    }
    int32_t n = (int32_t)m32(A + 4);
    m32(sp + 0x28) = (uint32_t)n;
    if (n > 0) {
        m32(sp + 0x1C) = m32(B + 4) - 1;
        for (int32_t i = 0; i < (int32_t)m32(sp + 0x28); i++) {
            uint32_t h = m32((i <= (int32_t)m32(A + 4) - 1 && i >= 0) ? m32(A) + 4 * i : A + 0xC);
            uint32_t e = m32((i <= (int32_t)m32(sp + 0x1C) && i >= 0) ? m32(B) + 4 * i : B + 0xC);
            uint32_t obj = vcall(self, PS_FilterSelect, 12, {h, m32(argslot + 4), A}, regs().set(EDX, m32(self)));
            if (!obj)
                continue;
            if (m8(sp + 0x13)) {
                int32_t dx = cx - ((int32_t)(m32(e + 0xC) + m32(e + 4)) / 2);
                int32_t dy = cy - ((int32_t)(m32(e + 0x10) + m32(e + 8)) / 2);
                int32_t d = (int32_t)((uint32_t)dy * (uint32_t)dy + (uint32_t)dx * (uint32_t)dx);
                if (d < (int32_t)m32(sp + 0x14)) {
                    m32(sp + 0x14) = (uint32_t)d;
                    if (out)
                        gcall(HandleArray_SetAt, 4, {h}, regs().set(ESI, out).set(EDI, 0));
                    else
                        m32(sp + 0x18) = obj;
                }
            } else if (out) {
                gcall(HandleArray_Add, 8, {out, h});
            } else {
                gcall(0x000F0070, 8, {self, m32(obj + 0x18)});   /* Select(HGOBJECT) */
            }
        }
        uint32_t best = m32(sp + 0x18);
        if (best) {
            uint32_t hb = m32(best + 0x18);
            if (add && (uint8_t)gcall_at(0x000EFFF2, 0x000F0220, 8, {self, hb}))   /* IsSelect */
                vcall(self, PS_DeSelectH, 4, {m32(best + 0x18)}, regs().set(EDX, m32(self)));
            else
                gcall(0x000F0070, 8, {self, m32(best + 0x18)});
        }
    }
    uint32_t count = out ? m32(out + 4) : m32(m32(self + 0x1B8) + 4);
    if (m32(B))
        ZFree(m32(B));
    if (m32(A))
        ZFree(m32(A));
    return count;
}

/* 0x000F0070  Select(this, h; stdcall): a GUnit gets a marker and is
 * told it is selected. */
uint32_t GfsPointer_SelectH(uint32_t self, uint32_t h)
{
    GuestPush saves{g_esi};
    uint32_t obj = CastHandle(h, RTTI_GPosRot);
    uint32_t r = vcall(obj, PS_IsDerivedFromClassId, 4, {CRC(AVPE_STR(0x0024B670, "GUnit"))}, regs().set(EDX, m32(obj)));
    if ((uint8_t)r) {
        gcall_at(0x000F00E3, 0x000EFC20, 8, {self, obj});                  /* AddMarker */
        r = vcall(obj, PS_Select, 4, {1}, regs().set(EDX, m32(obj)));
    }
    return r;
}

/* 0x000F0820  (edi: item, edx: array) the item's index, -1 if absent (the
 * walk stops at the first null). */
uint32_t PtrArray_Find(uint32_t item, uint32_t arr)
{
    GuestPush saves{g_esi};
    for (int32_t i = 0;; i++) {
        uint32_t e = m32(ArrSlot(arr, i));
        g_ecx = e;
        if (!e)
            return 0xFFFFFFFFu;
        if (e == item)
            return (uint32_t)i;
    }
}

/* 0x000F00F0  (eax: pointer, edi: marker) the marker leaves the selection
 * (the later ones move down). eax: the index as left. */
uint32_t GfsPointer_RemoveMarker(uint32_t self, uint32_t marker)
{
    GuestPush saves{g_esi};
    uint32_t arr = m32(self + 0x1B8);
    int32_t i = (int32_t)gcall_at(0x000F00FE, 0x000F0820, 0, {}, regs().set(EDI, marker).set(EDX, arr));   /* the marker's index */
    int32_t last = (int32_t)m32(arr + 4) - 1;
    g_ecx = (uint32_t)last;
    if (i > last || i < 0)
        return (uint32_t)i;
    m32(arr + 4) = (uint32_t)last;
    if (i >= last)
        return (uint32_t)i;
    do {
        uint32_t d = m32(arr);
        g_edx = m32(d + 4 * i + 4);
        m32(d + 4 * i) = g_edx;
        g_ecx = d + 4 * i;
        i++;
        g_ecx = m32(arr + 4);
    } while (i < (int32_t)m32(arr + 4));
    return (uint32_t)i;
}

/* 0x000F0130  DeSelect(): every marker's object unselected and the marker
 * destroyed (which takes it out); the array's storage freed. */
uint32_t GfsPointer_DeSelect(uint32_t self)
{
    GuestPush saves{g_ebx, g_esi};
    for (;;) {
        uint32_t arr = m32(self + 0x1B8);
        uint32_t m = m32((int32_t)m32(arr + 4) - 1 < 0 ? arr + 0xC : m32(arr));
        if (!m)
            break;
        uint32_t o = m32(m + 0xA8);
        if (o)
            vcall(o, PS_Select, 4, {0}, regs().set(EDX, m32(o)));
        vcall(m, PS_Destroy, 0, {}, regs().set(EAX, m32(m)));
    }
    uint32_t arr = m32(self + 0x1B8);
    g_ecx = arr;
    g_eax = m32(arr);
    if (m32(arr)) {
        uint32_t rec = m32(m32(arr) - 4);
        ZFree(m32(arr));
        g_eax = rec;
    }
    m32(arr) = 0;
    m32(arr + 8) = 0;
    m32(arr + 4) = 0;
    return g_eax;
}

/* 0x000F01A0  DeSelect(h): its marker found, the object unselected and the
 * marker destroyed. */
uint32_t GfsPointer_DeSelectH(uint32_t self, uint32_t h)
{
    GuestPush saves{g_esi};
    uint32_t obj = CastHandle(h, RTTI_GPosRot);
    if (!obj)
        return 0;
    GuestPush saves2{g_ebx, g_edi};
    uint32_t arr = m32(self + 0x1B8);
    for (int32_t i = 0;; i++) {
        uint32_t m = m32(ArrSlot(arr, i));
        if (!m)
            return obj;
        if (m32(m + 0xA8) == obj) {
            vcall(obj, PS_Select, 4, {0}, regs().set(EDX, m32(obj)));
            return vcall(m, PS_Destroy, 0, {}, regs().set(EAX, m32(m)));
        }
    }
}

/* 0x000F0220  IsSelect(this, h; stdcall): al 1 when a marker has it. */
uint32_t GfsPointer_IsSelect(uint32_t self, uint32_t h)
{
    GuestPush saves{g_esi, g_edi};
    uint32_t obj = CastHandle(h, RTTI_GPosRot);
    if (!obj)
        return 0;
    uint32_t arr = m32(self + 0x1B8);
    for (int32_t i = 0;; i++) {
        uint32_t m = m32(ArrSlot(arr, i));
        g_ecx = m;
        if (!m)
            return obj & ~0xFFu;
        if (m32(m + 0xA8) == obj)
            return (obj & ~0xFFu) | 1;
    }
}

/* 0x000F02A0  MenuCheck: unless the selection box is showing, the HUD item
 * under the pointer gets the focus (the previous one loses it, released
 * first if it was pressed; one pressed and held keeps it). */
void GfsPointer_MenuCheck(uint32_t self)
{
    GuestFrame tmp(4);
    GuestPush saves{g_esi};
    CRender *box = (CRender *)XBOX_PTR(self + 0x10C);
    if (!(box->m_Flags & 1)) {
        g_eax = box->m_Next | box->m_Prev;
        m32(g_esp + 4) = g_eax;
        if (g_eax)
            return;
    }
    GuestPush saves2{g_ebx, g_ebp, g_edi};
    uint32_t vt = m32(self);
    uint32_t pos = vcall(self, PS_GetPos, 0, {}, regs().set(EDI, vt));
    uint32_t item = vcall(self, PS_GetMenuItem, 8, {pos, 1}, regs().set(EDI, vt));
    uint32_t h = item ? m32(item + 0x18) : 0;
    uint32_t cur = m32(self + 0x1B4);
    g_eax = cur;
    if (h == cur)
        return;
    if (cur) {
        uint32_t o = GObject_FromHandle(cur);
        m32(g_esp + 0x10) = cur;
        if (o) {
            uint32_t f = m32(o + 0x10C);
            g_eax = f;
            if (f & 0x200) {
                if (f & 2)
                    return;
                vcall(o, IS_Activate, 4, {0}, regs().set(EDX, m32(o)));
            }
            vcall(o, IS_Focus, 4, {0}, regs().set(EAX, m32(o)));
        }
    }
    m32(self + 0x1B4) = h;
    if (h)
        vcall(item, IS_Focus, 4, {1}, regs().set(EDX, m32(item)));
}

/* 0x000F0350  NormalizeCornerVectors: corner 0 the top left, 1 the bottom
 * right (each axis swapped if needed). */
void GfsPointer_NormalizeCorners(uint32_t self)
{
    uint32_t c0 = self + 0x190, c1 = self + 0x19C;
    g_eax = StatusAX(g_eax, mf(c0), mf(c1));
    if (mf(c0) > mf(c1)) {
        g_eax = m32(c0);
        m32(c0) = m32(c1);
        m32(c1) = g_eax;
    }
    g_eax = StatusAX(g_eax, mf(c0 + 4), mf(c1 + 4));
    if (mf(c0 + 4) > mf(c1 + 4)) {
        g_edx = m32(c0 + 4);
        m32(c0 + 4) = m32(c1 + 4);
        m32(c1 + 4) = g_edx;
    }
}

/* 0x000F03B0  Clip2Screen (edx: the point; one unused stack word): held
 * inside the first viewport's rectangle. */
void GfsPointer_Clip2Screen(uint32_t v)
{
    uint32_t r = ScreenRectRec();
    g_ecx = r + 4;
    double L = (int32_t)m32(r + 4), R = (int32_t)m32(r + 0xC), T = (int32_t)m32(r + 8), B = (int32_t)m32(r + 0x10);
    g_eax = StatusAX(g_eax, L, mf(v), 1);
    if (L > mf(v))
        mf(v) = (float)L;
    g_eax = StatusAX(g_eax, R, mf(v), 1);
    if (R < mf(v))
        mf(v) = (float)R;
    g_eax = StatusAX(g_eax, T, mf(v + 4), 1);
    if (T > mf(v + 4))
        mf(v + 4) = (float)T;
    g_eax = StatusAX(g_eax, B, mf(v + 4), 1);
    if (B < mf(v + 4))
        mf(v + 4) = (float)B;
}

/* 0x000F0420  UpdateWorldPos (edi: this): the world point under the
 * pointer: the camera's ray through it (near and far points) cut where the
 * world's ray test says. */
void GfsPointer_UpdateWorldPos(uint32_t self)
{
    GuestFrame loc(0x24);
    GuestPush saves{g_esi};
    const uint32_t S = g_esp;                               /* near at S+4, far at S+0x1C */
    uint32_t pos = vcall(self, PS_GetPos, 0, {}, regs().set(EAX, m32(self)));
    gcall(Camera_ScreenRay, 0, {}, regs().set(EAX, m32(self + 0x5C)).set(EDX, S + 0x1C).set(ECX, S + 4).set(ESI, pos));
    gcall(World_RayHit, 24, {m32(0x002F687C), (uint16_t)m32(self + 0x5C), S + 4, S + 0x1C, 0, 0});
    double t = fpop();
    const uint32_t w = self + 0x1A8;
    float dx = (float)((double)mf(S + 0x1C) - (double)mf(S + 4));
    m32(S + 0x10) = f2u(dx);
    mf(w) = dx;
    float dy = (float)((double)mf(S + 0x20) - (double)mf(S + 8));
    m32(S + 0x14) = f2u(dy);
    mf(w + 4) = dy;
    float dz = (float)((double)mf(S + 0x24) - (double)mf(S + 0xC));
    m32(S + 0x18) = f2u(dz);
    mf(w + 8) = dz;
    mf(w) = (float)(t * mf(w));
    mf(w + 4) = (float)(t * mf(w + 4));
    mf(w + 8) = (float)(t * mf(w + 8));
    mf(w) = (float)((double)mf(S + 4) + mf(w));
    mf(w + 4) = (float)((double)mf(S + 8) + mf(w + 4));
    mf(w + 8) = (float)((double)mf(S + 0xC) + mf(w + 8));
    g_eax = w;
    g_edx = w;
    g_ecx = f2u(dz);
}

/* 0x000F04E0  StartSelection(start, add): starting, both corners at the
 * pointer and the box drawn; ending, the box hidden, the corners ordered
 * and what it covers selected (FilterSelect's own flags, radius 15). */
uint32_t GfsPointer_StartSelection(uint32_t self, uint8_t start, uint32_t add)
{
    GuestPush saves{g_esi};
    uint32_t box = self + 0x10C;
    if (start) {
        uint32_t pos;
        {
            GuestPush s2{g_edi};
            pos = vcall(self, PS_GetPos, 0, {}, regs().set(EAX, m32(self)));
            std::memcpy(gp(self + 0x19C), gp(pos), 12);
            std::memcpy(gp(self + 0x190), gp(pos), 12);
        }
        LinkWithCall(box);
        return g_eax;
    }
    gcall(CRender_Unlink, 0, {}, regs().set(EAX, box));
    gcall_at(0x000F0577, 0x000F0350, 0, {}, regs().set(ECX, self));       /* NormalizeCornerVectors */
    return gcall_at(0x000F0597, 0x000EFD40, 16, {self, 0x10, 0, add},
                 regs().set(ECX, self + 0x19C).set(EDX, self + 0x190).set(EAX, 15));
}

/* 0x000F05A0  GetMenuItem(pos, restart): the next picking rectangle (from
 * the first when restart) strictly around pos whose object is a GMenuItem;
 * 0 at the end. The handle is kept in the restart argument's slot. */
uint32_t GfsPointer_GetMenuItem(uint32_t pos, uint8_t restart, uint32_t argslot)
{
    uint32_t e = restart ? (m32(g_PickCursor) = g_PickList, g_PickList) : m32(g_PickCursor);
    GuestPush saves{g_esi};
    for (;;) {
        if (e >= m32(g_PickEnd))
            return 0;
        uint32_t c = e;
        e += 0x14;
        m32(g_PickCursor) = e;
        if (!c)
            return 0;
        double x = mf(pos), y = mf(pos + 4);
        if (!((int32_t)m32(c + 0xC) > x) || !((int32_t)m32(c + 4) < x) ||
            !((int32_t)m32(c + 0x10) > y) || !((int32_t)m32(c + 8) < y))
            continue;
        uint32_t h = m32(c);
        m32(argslot) = h;
        uint32_t item = CastHandle(h, RTTI_GMenuItem);
        if (item)
            return item;
        e = m32(g_PickCursor);
    }
}

/* 0x000F0650  Input_UpdatePosition(in): the pointer moves by the input
 * (times 10000), held on screen; the world point and the HUD focus follow. */
void GfsPointer_InputUpdatePosition(uint32_t self, uint32_t in)
{
    GuestPush saves{g_esi, g_edi};
    uint32_t pos = vcall(self, PS_GetPos, 0, {}, regs().set(EAX, m32(self)));
    const uint32_t c1 = self + 0x19C;
    std::memcpy(gp(c1), gp(pos), 12);
    mf(c1) = (float)((double)mf(in) * mf(0x00252134) + mf(c1));
    mf(c1 + 4) = (float)((double)mf(in + 4) * mf(0x00252134) + mf(c1 + 4));
    gcall_at(0x000F069C, 0x000F03B0, 4, {self}, regs().set(EDX, c1));     /* Clip2Screen */
    vcall(self, PS_SetPos, 4, {c1}, regs().set(EAX, m32(self)));
    gcall_at(0x000F06A9, 0x000F0420, 0, {}, regs().set(EDI, self));        /* UpdateWorldPos */
    vcall(self, PS_MenuCheck, 0, {}, regs().set(EDX, m32(self)));
}

/* 0x000F06C0  Input_UpdatePositionAbsolute(in): the pointer goes to the
 * input's point (kept in the argument's slot for y); drawn only while that
 * is on screen. */
void GfsPointer_InputUpdatePositionAbs(uint32_t self, uint32_t in, uint32_t argslot)
{
    uint32_t r = ScreenRectRec();
    GuestPush saves{g_ebx, g_edi};
    const uint32_t c1 = self + 0x19C;
    m32(c1) = m32(in);
    mf(argslot) = mf(in + 4);
    m32(self + 0x1A0) = m32(argslot);
    double x = mf(c1), y = mf(argslot);
    g_ecx = r + 4;
    if (!((int32_t)m32(r + 4) > x) && !((int32_t)m32(r + 0xC) < x) &&
        !((int32_t)m32(r + 8) > y) && !((int32_t)m32(r + 0x10) < y)) {
        GuestPush s2{g_esi};
        gcall(CRender_Link, 0, {}, regs().set(ESI, self + 0x70));
    } else {
        UnlinkInline(self + 0x70);
    }
    vcall(self, PS_SetPos, 4, {c1}, regs().set(EAX, m32(self)));
    gcall_at(0x000F078F, 0x000F0420, 0, {}, regs().set(EDI, self));        /* UpdateWorldPos */
    vcall(self, PS_MenuCheck, 0, {}, regs().set(EDX, m32(self)));
}

/* 0x000F07A0 / 0x000F07E0  Input_Action / Input_ActionUp: the HUD item
 * under the pointer is pressed / released (a tail jump to its Activate;
 * the argument slot carries the flag). */
uint32_t GfsPointer_InputAction(uint32_t self, uint32_t argslot, uint32_t press)
{
    GuestFrame tmp(4);
    uint32_t h = m32(self + 0x1B4);
    g_eax = h;
    if (!h)
        return g_eax;
    m32(g_esp) = h;
    g_eax = h >> 16;
    uint32_t o = GObject_FromHandle(h);
    g_ecx = o;
    if (!o)
        return g_eax;
    m32(argslot) = press;
    return vcall(o, IS_Activate, 4, {press}, regs().set(EDX, m32(o)));
}

/* 0x0006AD80  GMenuPointer::GMenuPointer (esi: this): a GfsPointer in the
 * middle of the screen, listening to MenuPointerUpdatePosition and
 * MenuPointerAction. */
uint32_t GMenuPointer_Construct(uint32_t self)
{
    GuestFrame tmp(4);
    const uint32_t sp = g_esp;
    gcall_at(0x0006AD88, 0x000EF770, 0, {}, regs().set(EAX, self));       /* GfsPointer::GfsPointer */
    m32(self) = VT_GMenuPointer;
    if (m32(g_ClassTableBuild))
        return self;
    uint32_t r = ScreenRectRec();
    int32_t sy = (int32_t)(m32(r + 0x10) + m32(r + 8));
    int32_t sx = (int32_t)(m32(r + 0xC) + m32(r + 4));
    m32(sp) = (uint32_t)sy;
    double y = (double)sy * mf(0x00251F38);
    m32(sp) = (uint32_t)sx;
    GuestPush saves{g_edi};
    m32(self + 0x48) = 0;
    double x = (double)sx * mf(0x00251F38);
    mf(self + 0x40) = (float)x;
    mf(self + 0x44) = (float)y;
    uint32_t h = m32(self + 0x18);
    gcall(Input_Register, 20, {m32(0x002F6824), h, CRC(AVPE_STR(0x0023EC24, "MenuPointerUpdatePosition")), 3, 0x0002F360});
    gcall(Input_Register, 20, {m32(0x002F6824), h, CRC(AVPE_STR(0x0023EC10, "MenuPointerAction")), 3, 0x0006EFD0});
    return self;
}

/* 0x0006AE90  (one stack word) back to the main menu: the shell's next
 * level is mainmenu.tbd. */
void GMenuPointer_ToMainMenu()
{
    GuestPush saves{g_esi};
    uint32_t sh = m32(g_Shell);
    uint32_t s = AVPE_STR(0x0023EC00, "mainmenu.tbd");
    uint32_t i = 0;
    uint8_t c;
    do {
        c = m8(s + i);
        m8(sh + i) = c;
        i++;
    } while (c);
    g_eax = s + i;
    g_ecx = (g_ecx & ~0xFFu);
    g_edx = sh - s;
    m32(sh + 0x210) |= 1;
}

/* 0x0006AEC0  (CInputData *) the same once the stick is pushed past 0.3. */
void GMenuPointer_StickToMainMenu(uint32_t in)
{
    g_ecx = in;
    double t = mf(0x00251F54);
    double x = std::fabs((double)mf(in)), y = std::fabs((double)mf(in + 4));
    g_eax = StatusAX(g_eax, x, t);
    if (!(x > t)) {
        g_eax = StatusAX(g_eax, y, t);
        if (!(y > t))
            return;
    }
    GMenuPointer_ToMainMenu();
}

/* 0x000F0860  CShell::CShell(this, ...; stdcall, 4 words): the shell's
 * state cleared, the two boot objects created, the renderer's draw state
 * reset. Returns this. */
uint32_t CShell_Construct(uint32_t self, uint32_t ecx)
{
    GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};
    m32(g_Shell) = self;
    m32(self + 0x210) = 0;
    m8(self) = 0;
    m8(self + 0x108) = 0;
    m32(self + 0x214) = 0;
    m32(self + 0x21C) = 0;
    m32(self + 0x20C) = 0;
    m8(self + 0x220) = 0;
    gcall_at(0x000F089C, 0x000D7020, 0, {}, regs().set(ECX, ecx).set(EBX, 0).set(EBP, self));
    uint32_t e = gcall(0x000D6BB0, 0, {}, regs().set(EDI, m32(0x002FFDD8)).set(ESI, 0).set(EBX, 0).set(EBP, self));
    if (e)
        gcall(m32(e + 0x10), 12, {0, 0, 0}, regs().set(EDX, e).set(ECX, 0).set(EBX, 0).set(EBP, self).set(EDI, m32(0x002FFDD8)).set(ESI, 0));
    m32(0x002F64C0) += 1;
    m32(0x0026AEA0) = 9;
    e = gcall(0x000D6BB0, 0, {}, regs().set(EDI, m32(0x00304ECC)).set(ESI, 0).set(EBX, 0).set(EBP, self));
    if (e)
        gcall(m32(e + 0x10), 12, {0, 0, 0}, regs().set(EDX, e).set(ECX, 0).set(EBX, 0).set(EBP, self).set(EDI, m32(0x00304ECC)).set(ESI, 0));
    uint32_t rs = m32(0x002FFDEC);
    m32(rs) = 0;
    m32(rs + 4) = 0;
    m32(rs + 8) = 0;
    m32(rs + 0x78) = 0;
    m32(rs + 0x7C) = 0;
    m32(rs + 0x80) = 0;
    gcall_at(0x000F090B, 0x00128A30, 12, {0, 0, 0}, regs().set(ESI, rs).set(EBX, 0).set(EBP, self));
    return self;
}

} // namespace

extern "C" {
using namespace avpe;

void sub_000EF770(void)
{
    avpe_verify_enter(0x000EF770);
    ret(GfsPointer_Construct(reg(EAX)), 0);
    avpe_verify_exit(0x000EF770);
}
void sub_000EF920(void)
{
    avpe_verify_enter(0x000EF920);
    ret(GfsPointer_Destruct(reg(EAX)), 0);
    avpe_verify_exit(0x000EF920);
}
void sub_000EFB20(void)
{
    avpe_verify_enter(0x000EFB20);
    GfsPointer_Sleep(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x000EFB20);
}
void sub_000EFBD0(void)
{
    avpe_verify_enter(0x000EFBD0);
    GfsPointer_Wakeup(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x000EFBD0);
}
void sub_000EFC20(void)
{
    avpe_verify_enter(0x000EFC20);
    ret(GfsPointer_AddMarker(arg(0), arg(1)), 8);
    avpe_verify_exit(0x000EFC20);
}
void sub_000EFCE0(void)
{
    avpe_verify_enter(0x000EFCE0);
    ret(GfsPointer_FilterSelect(arg(0), arg(1)), 12);
    avpe_verify_exit(0x000EFCE0);
}
void sub_000EFD40(void)
{
    avpe_verify_enter(0x000EFD40);
    ret(GfsPointer_Select(reg(EDX), reg(ECX), (int32_t)reg(EAX), g_esp + 4), 16);
    avpe_verify_exit(0x000EFD40);
}
void sub_000F0070(void)
{
    avpe_verify_enter(0x000F0070);
    ret(GfsPointer_SelectH(arg(0), arg(1)), 8);
    avpe_verify_exit(0x000F0070);
}
void sub_000F00F0(void)
{
    avpe_verify_enter(0x000F00F0);
    ret(GfsPointer_RemoveMarker(reg(EAX), reg(EDI)), 0);
    avpe_verify_exit(0x000F00F0);
}
void sub_000F0130(void)
{
    avpe_verify_enter(0x000F0130);
    ret(GfsPointer_DeSelect(reg(ECX)), 0);
    avpe_verify_exit(0x000F0130);
}
void sub_000F01A0(void)
{
    avpe_verify_enter(0x000F01A0);
    ret(GfsPointer_DeSelectH(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x000F01A0);
}
void sub_000F0220(void)
{
    avpe_verify_enter(0x000F0220);
    ret(GfsPointer_IsSelect(arg(0), arg(1)), 8);
    avpe_verify_exit(0x000F0220);
}
void sub_000F02A0(void)
{
    avpe_verify_enter(0x000F02A0);
    GfsPointer_MenuCheck(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x000F02A0);
}
void sub_000F0350(void)
{
    avpe_verify_enter(0x000F0350);
    GfsPointer_NormalizeCorners(reg(ECX));
    ret_void(0);
    avpe_verify_exit(0x000F0350);
}
void sub_000F03B0(void)
{
    avpe_verify_enter(0x000F03B0);
    GfsPointer_Clip2Screen(reg(EDX));
    ret_void(4);
    avpe_verify_exit(0x000F03B0);
}
void sub_000F0420(void)
{
    avpe_verify_enter(0x000F0420);
    GfsPointer_UpdateWorldPos(reg(EDI));
    ret_void(0);
    avpe_verify_exit(0x000F0420);
}
void sub_000F04E0(void)
{
    avpe_verify_enter(0x000F04E0);
    ret(GfsPointer_StartSelection(reg(ECX), (uint8_t)arg(0), arg(1)), 8);
    avpe_verify_exit(0x000F04E0);
}
void sub_000F05A0(void)
{
    avpe_verify_enter(0x000F05A0);
    ret(GfsPointer_GetMenuItem(arg(0), (uint8_t)arg(1), g_esp + 8), 8);
    avpe_verify_exit(0x000F05A0);
}
void sub_000F0650(void)
{
    avpe_verify_enter(0x000F0650);
    GfsPointer_InputUpdatePosition(reg(ECX), arg(0));
    ret_void(4);
    avpe_verify_exit(0x000F0650);
}
void sub_000F06C0(void)
{
    avpe_verify_enter(0x000F06C0);
    GfsPointer_InputUpdatePositionAbs(reg(ECX), arg(0), g_esp + 4);
    ret_void(4);
    avpe_verify_exit(0x000F06C0);
}
void sub_000F07A0(void)
{
    avpe_verify_enter(0x000F07A0);
    ret(GfsPointer_InputAction(reg(ECX), g_esp + 4, 1), 4);
    avpe_verify_exit(0x000F07A0);
}
void sub_000F07E0(void)
{
    avpe_verify_enter(0x000F07E0);
    ret(GfsPointer_InputAction(reg(ECX), g_esp + 4, 0), 4);
    avpe_verify_exit(0x000F07E0);
}
void sub_000F0820(void)
{
    avpe_verify_enter(0x000F0820);
    ret(PtrArray_Find(reg(EDI), reg(EDX)), 0);
    avpe_verify_exit(0x000F0820);
}
void sub_000F0860(void)
{
    avpe_verify_enter(0x000F0860);
    ret(CShell_Construct(arg(0), reg(ECX)), 16);
    avpe_verify_exit(0x000F0860);
}
void sub_0006AD80(void)
{
    avpe_verify_enter(0x0006AD80);
    ret(GMenuPointer_Construct(reg(ESI)), 0);
    avpe_verify_exit(0x0006AD80);
}
void sub_0006AE90(void)
{
    avpe_verify_enter(0x0006AE90);
    GMenuPointer_ToMainMenu();
    ret_void(4);
    avpe_verify_exit(0x0006AE90);
}
void sub_0006AEC0(void)
{
    avpe_verify_enter(0x0006AEC0);
    GMenuPointer_StickToMainMenu(arg(0));
    ret_void(4);
    avpe_verify_exit(0x0006AEC0);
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
/* 0x000F0920  sub_000F0920
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000F0920(void)
{
    avpe_verify_enter(0x000F0920);

    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = eax;
    ebx = 0; /* xor self */
    ecx = esi;
    MEM8(esi) = LO8(ebx);
    PUSH32(esp, 0x000F092Fu); RECOMP_ABI_CALL(0x000F0BD0u, lfn(0x000F0BD0u)); /* call 0x000F0BD0 */

    esi = MEM32(esi + 0x21C);
    if (esi == ebx) goto loc_000F094F; /* je: equal / zero */

    ecx = esi;
    PUSH32(esp, 0x000F0940u); RECOMP_ABI_CALL(0x000DE8F0u, lfn(0x000DE8F0u)); /* call 0x000DE8F0 */

    eax = MEM32(esi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000F094F; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000F094F: ;
    ecx = MEM32(0x2F6880);
    eax = MEM32(ecx);
    PUSH32(esp, edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000F095Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F0958u); } /* indirect call */
    }

    edi = MEM32(0x2FFDEC);
    if (edi == ebx) goto loc_000F098E; /* je: equal / zero */

    esi = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F096Cu); RECOMP_ICALL_SAFE(0x00128C30u, _icall_esp); /* manual call 0x00128C30 */
    }

    eax = MEM32(esi + 0x80);
    if (eax == ebx) goto loc_000F0985; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000F0985; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000F0985: ;
    MEM32(esi + 0x80) = ebx;
    MEM32(esi + 0x7C) = ebx;

loc_000F098E: ;
    ecx = MEM32(0x2F6858);
    MEM32(0x2FFDEC) = ebx;
    POP32(esp, edi);
    if (ecx == ebx) goto loc_000F09A4; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000F09A4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F09A1u); } /* indirect call */
    }

loc_000F09A4: ;
    ecx = MEM32(0x2CC2F8);
    if (ecx == ebx) goto loc_000F09B3; /* je: equal / zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x000F09B3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F09B0u); } /* indirect call */
    }

loc_000F09B3: ;
    POP32(esp, esi);
    MEM32(0x2F67F0) = ebx;
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x000F0920); return; } /* ret */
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

/* 0x0002F160  GMarinePointer::Create (generated: tools/classgen.py) */
void sub_0002F160(void)
{
    avpe_verify_enter(0x0002F160);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::BaseThenVtable{0x0002B560, AVPE_REGS2(EAX, EDI), 0x0024BBD4});
    avpe_probe_note_va(0x0002F160, r);
    ret(r, 12);
    avpe_verify_exit(0x0002F160);
}

/* 0x0002F1B0  GMarinePointer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0002F1B0(void)
{
    avpe_verify_enter(0x0002F1B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306854, 0x00306844, 0x002F7504, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0002F1B0);
}

/* 0x0002F1F0  GAlienPointer::Create (generated: tools/classgen.py) */
void sub_0002F1F0(void)
{
    avpe_verify_enter(0x0002F1F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::BaseThenVtable{0x0002B560, AVPE_REGS2(EAX, EDI), 0x0024BF64});
    avpe_probe_note_va(0x0002F1F0, r);
    ret(r, 12);
    avpe_verify_exit(0x0002F1F0);
}

/* 0x0002F240  GAlienPointer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0002F240(void)
{
    avpe_verify_enter(0x0002F240);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306858, 0x00306844, 0x002F7504, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0002F240);
}

/* 0x0006ACE0  GMenuPointer::Create (generated: tools/classgen.py) */
void sub_0006ACE0(void)
{
    avpe_verify_enter(0x0006ACE0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1C0, classgen::CallConstructor{0x0006AD80, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x0006ACE0, r);
    ret(r, 12);
    avpe_verify_exit(0x0006ACE0);
}

/* 0x0006AD30  returns GfsPointer's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_0006AD30(void)
{
    avpe_verify_enter(0x0006AD30);
    ret(m32(0x002F7504), 0);
    avpe_verify_exit(0x0006AD30);
}

/* 0x0006AD40  GMenuPointer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0006AD40(void)
{
    avpe_verify_enter(0x0006AD40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306190, 0x002F7504, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0006AD40);
}

/* 0x0006AE80  the same code as its twins in notes/twins.md row S5 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_0006AE80(void)
{
    avpe_verify_enter(0x0006AE80);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0006AE8A, 0x000EF920, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x0006AE80);
}

/* 0x000EF6F0  GfsPointer::Create (generated: tools/classgen.py) */
void sub_000EF6F0(void)
{
    avpe_verify_enter(0x000EF6F0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x1C0, classgen::CallConstructor{0x000EF770, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x000EF6F0, r);
    ret(r, 12);
    avpe_verify_exit(0x000EF6F0);
}

/* 0x000EF740  GfsPointer::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000EF740(void)
{
    avpe_verify_enter(0x000EF740);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7504, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000EF740);
}

/* 0x000EF990  GfsPointer::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000EF990[] = {
    {AVPE_STR(0x00213CF8, "SelectorRenderColor.Red"), 4, 1, 0x180, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213CDC, "SelectorRenderColor.Green"), 4, 1, 0x184, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213CC0, "SelectorRenderColor.Blue"), 4, 1, 0x188, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00213CA4, "SelectorRenderColor.Alpha"), 4, 1, 0x18C, AVPE_STR(0x0021637C, "float")},
};
void sub_000EF990(void)
{
    avpe_verify_enter(0x000EF990);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000EF99E, 0x000D86B0, 4, {pp});   /* SpecifyEditable__9GPhysicalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000EF990);
    ret(n, 4);
    avpe_verify_exit(0x000EF990);
}

/* 0x00160C90  static initialiser: GMarinePointer class id = GObject::AddClassId("GMarinePointer", Create, 0xC080F000, ...) */
void sub_00160C90(void)
{
    avpe_verify_enter(0x00160C90);
    m32(0x00306854) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024C084, "GMarinePointer"), 0x0002F160, 0xC080F000, 0x0028872C});
    ret_void(0);
    avpe_verify_exit(0x00160C90);
}

/* 0x00160CB0  static initialiser: GAlienPointer class id = GObject::AddClassId("GAlienPointer", Create, 0xC080F000, ...) */
void sub_00160CB0(void)
{
    avpe_verify_enter(0x00160CB0);
    m32(0x00306858) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024C074, "GAlienPointer"), 0x0002F1F0, 0xC080F000, 0x00288728});
    ret_void(0);
    avpe_verify_exit(0x00160CB0);
}

/* 0x001640A0  static initialiser: GMenuPointer class id = GObject::AddClassId("GMenuPointer", Create, 0x8080F000, ...) */
void sub_001640A0(void)
{
    avpe_verify_enter(0x001640A0);
    m32(0x00306190) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023EC40, "GMenuPointer"), 0x0006ACE0, 0x8080F000, 0x002889F4});
    ret_void(0);
    avpe_verify_exit(0x001640A0);
}

/* 0x0016F170  static initialiser: GfsPointer class id = GObject::AddClassId("GfsPointer", Create, 0x8000, ...) */
void sub_0016F170(void)
{
    avpe_verify_enter(0x0016F170);
    m32(0x002F7504) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213D10, "GfsPointer"), 0x000EF6F0, 0x8000, 0x002CC9F0});
    ret_void(0);
    avpe_verify_exit(0x0016F170);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
