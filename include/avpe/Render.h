/* CRender: one drawable in the engine's render list (0x6C bytes). Objects
 * embed them (GMenuItem at +0x70, GMiniMap's five map layers); Link puts
 * one in the list drawn each frame, Unlink takes it out. Only what
 * decompiled code has needed is named. */
#pragma once
#include "avpe/guest.h"

namespace avpe {

struct CRender {
    uint32_t m_Prev;            /* +0x00  CRender * (the list head's sentinel for the first) */
    uint32_t m_Next;            /* +0x04 */
    uint32_t m_pPos;            /* +0x08  where to draw (the owner's data) */
    uint32_t m_pRot;            /* +0x0C */
    uint32_t m_pData;           /* +0x10  what the resource draws from */
    uint8_t  _14[0x04];
    uint32_t m_18;              /* +0x18 */
    uint32_t m_pEffect;         /* +0x1C  told when this is unlinked (its vtable slot 2) */
    uint8_t  _20[0x08];
    uint32_t m_28;              /* +0x28 */
    uint8_t  _2C[0x04];
    uint16_t m_30;              /* +0x30 */
    uint8_t  _32[0x06];
    float    m_38;              /* +0x38 */
    uint8_t  _3C[0x06];
    uint16_t m_42;              /* +0x42  draw order and kind */
    uint32_t m_Flags;           /* +0x44  1: to be relinked */
    uint32_t m_Owner;           /* +0x48  HGOBJECT of the object it draws (picking) */
    uint8_t  _4C[0x20];

    bool IsLinked() const { return !(m_Flags & 1) && (m_Next | m_Prev); }
    inline void Unlink();
    inline void Link();
};
static_assert(sizeof(CRender) == 0x6C, "CRender is 0x6C bytes");
static_assert(offsetof(CRender, m_pEffect) == 0x1C && offsetof(CRender, m_28) == 0x28 && offsetof(CRender, m_38) == 0x38 &&
              offsetof(CRender, m_42) == 0x42 && offsetof(CRender, m_Flags) == 0x44, "CRender layout");

enum : uint32_t {
    CRender_Construct = 0x000DA8E0,  /* ecx: render */
    CRender_Attach   = 0x000DAAF0,   /* esi: render; (CRendResource *, int) */
    CRender_Link     = 0x000DA9E0,   /* esi: render */
    CRender_Unlink   = 0x000DAA20,   /* eax: render */
    g_RenderList     = 0x00304DF0,   /* list sentinel: +4 is the first CRender */
};

static inline uint32_t guest_va(const void *p) { return gptr<uint8_t>::from((const uint8_t *)p).va; }

/* CRender::Unlink (0xDAA20), as the compiler inlines it. */
inline void CRender::Unlink()
{
    if (m_Prev) {
        ((CRender *)XBOX_PTR(m_Prev))->m_Next = m_Next;
    } else if (!m_Next) {
        goto told;
    }
    if (m_Next)
        ((CRender *)XBOX_PTR(m_Next))->m_Prev = m_Prev;
    m_Flags &= ~1u;
    m_Next = 0;
    m_Prev = 0;
told:
    if (m_pEffect)
        gcall(m32(m32(m_pEffect) + 8), 4, {guest_va(this)}, regs().set(ECX, m_pEffect));
}

/* CRender::Link (0xDA9E0), as the compiler inlines it: a render waiting to
 * be relinked is unlinked first; one not in the list goes in at the head. */
inline void CRender::Link()
{
    if (m_Flags & 1)
        Unlink();
    if (!m_Next && !m_Prev) {
        m_Next = m32(g_RenderList + 4);
        if (m32(g_RenderList + 4))
            ((CRender *)XBOX_PTR(m_Next))->m_Prev = guest_va(this);
        m_Prev = g_RenderList;
        m32(g_RenderList + 4) = guest_va(this);
    }
}

} // namespace avpe
