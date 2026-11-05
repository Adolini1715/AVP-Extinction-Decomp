/* GObject: the base of every game object (0x34 bytes: the size every direct
 * subclass with no fields of its own allocates). Only what decompiled code
 * has needed so far is named; the rest is padding until GObject.cpp is
 * decompiled. */
#pragma once
#include "avpe/guest.h"
#include "avpe/types.h"

namespace avpe {

struct GObject {
    uint32_t m_vtable;          /* 0x00 */
    uint8_t  m_04;
    uint8_t  m_Flags05;         /* 0x05  0x11: awake (GPathfindingMover::Wakeup) */
    uint8_t  _06[0x06];
    uint32_t m_Parent;          /* 0x0C  GObject * that owns this one */
    uint8_t  _10[0x08];
    uint32_t m_Handle;          /* 0x18  this object's HGOBJECT */
    uint8_t  _1C[0x08];
    uint32_t m_pClass;          /* 0x24  ClassTypeEntry * of its class (+0: the name CRC) */
    uint32_t Sleeping;          /* 0x28  set: SleepyTime is replaced by -1e10 on construction */
    float    SleepyTime;        /* 0x2C  game time to process next; -1e10: not scheduled */
    uint8_t  _30[0x04];

    /* GObject::GObject, inlined into every constructor (the fields it sets
     * come from the class's fill data, applied before construction). */
    void ConstructGObject()
    {
        if (SleepyTime > -1.0e10f)
            SleepyTime = 0.0f;
        m_vtable = 0x00250D54;                          /* VT_GObject */
        if (Sleeping) {
            SleepyTime = -1.0e10f;
            Sleeping = 0;
        }
    }
};
static_assert(sizeof(GObject) == 0x34, "GObject is 0x34 bytes");
static_assert(offsetof(GObject, m_pClass) == 0x24, "GObject layout");

/* Object table: handle >> 16 indexes it (the low half is a reuse counter). */
static inline uint32_t GObject_FromHandle(uint32_t h) { return m32(0x00289E40 + 4 * (h >> 16)); }

enum : uint32_t {
    GObject_op_new        = 0x000D6CB0,  /* operator new(size in ecx, parent in eax; h, type, fill, load) */
    GObject_IsDerivedFrom = 0x00014250,  /* GObject::IsDerivedFromClassId(id) */
    RTDynamicCast         = 0x001474DA,  /* __RTDynamicCast(obj, 0, src, dst, 0), cdecl */
    RTTI_GObject          = 0x0027E09C,  /* type descriptors */
    VT_GObject            = 0x00250D54,
};

/* Virtual call: this in ecx, `pops` bytes of stack arguments popped by the
 * callee (thiscall). Returns eax. */
inline uint32_t vcall(uint32_t obj, int slot, uint32_t pops, std::initializer_list<uint32_t> args = {},
                      Regs r = Regs())
{
    return gcall(m32(m32(obj) + 4 * slot), pops, args, r.set(ECX, obj));
}

/* GObject virtual slots (vtable byte offset / 4) */
enum GObjectSlot {
    VS_PostConstruction = 1, VS_Destroy = 2, VS_IsDerivedFromClassId = 7,
    VS_OnFilterMessage = 14, VS_OnReceiveMessage = 15, VS_SpecifyEditable = 16,
    /* GPosRot */
    VS_GetMover = 18, VS_GetPos = 19, VS_GetRot = 20, VS_GetLocation = 21, VS_SetPos = 22, VS_SetRot = 23,
    VS_SetLocation = 24, VS_SetPosRot = 25, VS_Select = 28, VS_IsSelected = 29,
};

/* GObject::OnReceiveMessage, inlined into the classes that override it: a
 * message nobody handled goes to the parent, if the parent takes it. The
 * filter call is `mov eax, [parent]; call [eax + 0x38]`, so eax holds the
 * parent's vtable there (callees may pass its upper bytes on); the entry's
 * ret_al then keeps the upper bytes of the parent's last answer. */
inline uint8_t GObject_OnReceiveMessage(GObject *self, uint32_t msg)
{
    uint32_t parent = self->m_Parent;
    if (!(uint8_t)vcall(parent, VS_OnFilterMessage, 4, {msg}, regs().set(EAX, m32(parent))))
        return 1;
    return (uint8_t)vcall(parent, VS_OnReceiveMessage, 4, {msg});
}

/* Set while the class table is being built at boot: Create skips
 * PostConstruction and constructors skip their setup. */
static inline uint32_t &g_ClassTableBuild() { return m32(0x0026B410); }

static inline float &g_GameTime()  { return mf(0x002F689C); }   /* seconds since the level started */
static inline float &g_FrameTime() { return mf(0x002F68A0); }   /* seconds per frame */

} // namespace avpe
