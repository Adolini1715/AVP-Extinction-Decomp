/* GPhysical: a GPosRot that is drawn and can be hurt (0x10C bytes: the size
 * GPhysical::Create allocates). Field names from its editable table. Menu
 * items, the camera and every unit derive from it. */
#pragma once
#include "avpe/PosRot.h"
#include "avpe/Render.h"

namespace avpe {

struct GPhysical : GPosRot {
    uint8_t  m_64;              /* 0x064  set with m_bShown when shown again (NotifyExit) */
    uint8_t  m_65;              /* 0x065 */
    uint8_t  m_bShown;          /* 0x066  cleared while inside another unit */
    uint8_t  _067[0x01];
    int32_t  HasDebugObj;       /* 0x068 */
    uint32_t PassibilityIndex;  /* 0x06C */
    CRender  m_Render;          /* 0x070  its drawable (pResource's instance) */
    HGOBJECT m_hTarget;         /* 0x0DC  what it aims at (GUnit::ProcessAiming, ClearTarget) */
    CVector  m_TargetPos;       /* 0x0E0  the position aimed at (AimingClear zeroes it) */
    uint32_t m_pEC;             /* 0x0EC  told (its slot 0) when the object is shown again */
    uint32_t pResource;         /* 0x0F0  CRendResource * */
    uint8_t  _0F4[0x08];
    float    Health;            /* 0x0FC */
    float    MaxHealth;         /* 0x100 */
    float    PermanentDamage;   /* 0x104 */
    uint8_t  _108[0x04];
};
static_assert(sizeof(GPhysical) == 0x10C, "GPhysical is 0x10C bytes");
static_assert(offsetof(GPhysical, m_Render) == 0x70 && offsetof(GPhysical, pResource) == 0xF0 &&
              offsetof(GPhysical, Health) == 0xFC, "GPhysical layout");
static_assert(offsetof(GPhysical, m_bShown) == 0x66 && offsetof(GPhysical, m_hTarget) == 0xDC && offsetof(GPhysical, m_TargetPos) == 0xE0 &&
              offsetof(GPhysical, m_pEC) == 0xEC, "GPhysical layout");

enum : uint32_t {
    GPhysical_Construct = 0x000D8450,  /* edi (and eax): this; returns it */
};

} // namespace avpe
