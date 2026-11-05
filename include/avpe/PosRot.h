/* GPosRot: a game object with a place in the world (0x64 bytes). Field
 * names from its editable table (Locator.Position.X, pMover, ...). */
#pragma once
#include "avpe/GObject.h"
#include "avpe/types.h"

namespace avpe {

struct CLocator {
    CVector  Position;          /* 0x40 */
    CVector  Rotation;          /* 0x4C  Euler angles, radians */
    uint32_t pLocation;         /* 0x58  LocationEntry * (SetLocation) */
    int32_t  Viewports;         /* 0x5C */
};

struct GPosRot : GObject {
    int32_t  LayoutId;          /* 0x34 */
    uint32_t pMover;            /* 0x38  CMover * from the fill data */
    uint32_t m_Mover;           /* 0x3C  CMover * in use (GetMover) */
    CLocator Locator;           /* 0x40 */
    uint8_t  m_bSelected;       /* 0x60 */
    uint8_t  _61[3];

    GPosRot *Construct();
    void PostConstruction();
    uint8_t OnReceiveMessage(uint32_t msg);
    double GetPitch(const CVector &target, const CVector *from) const;
    bool IsInRange(const CVector &pos, float rangeSq, const CVector *from) const;
    double GetRangeSq(const CVector &pos, const CVector *from) const;

    /* the small virtuals (vtable slots in GObject.h) */
    uint32_t GetMover() const { return m_Mover; }
    CVector *GetPos() { return &Locator.Position; }
    CVector *GetRot() { return &Locator.Rotation; }
    uint32_t GetLocation() const { return Locator.pLocation; }
    void SetLocation(uint32_t e) { Locator.pLocation = e; }
    void SetPos(const CVector &p) { Locator.Position = p; }
    void SetRot(const CVector &r) { Locator.Rotation = r; }
    void SetPosRot(const CVector &p, const CVector &r) { Locator.Position = p; Locator.Rotation = r; }
    void Select(bool b) { m_bSelected = b; }
    uint8_t IsSelected() const { return m_bSelected; }   /* the byte as stored */
};
static_assert(offsetof(GPosRot, Locator) == 0x40 && sizeof(GPosRot) == 0x64, "GPosRot layout");

enum : uint32_t {
    VT_GPosRot   = 0x00215EF4,
    RTTI_GPosRot = 0x0027E72C,
};

/* While a layout is being instantiated: the object new objects are placed
 * relative to (its GetPos is added to theirs). */
static inline uint32_t &g_pPlacementOrigin() { return m32(0x002F685C); }
/* The object the last create-and-place message made (GPosRot messages 0x15/0x16). */
static inline uint32_t &g_pLastPlaced() { return m32(0x002F68B4); }

} // namespace avpe
