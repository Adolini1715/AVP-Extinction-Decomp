/* AvP: Extinction decompilation - RendAPI.cpp: the Xbox renderer front end
 * (CRendAPI statics), the animators (CHierarchyAnimator, CSimpleAnimator,
 * CAnimFade) and the SFX immediate-mode API. Layouts are the Xbox build's. */
#pragma once
#include "avpe/guest.h"
#include "avpe/types.h"

namespace avpe {

/* One blended animation track of a CHierarchyAnimator (PS2: CAnimFade).
 * Field names are by use; the PS2 build has no member names. */
struct CAnimFade {
    float    m_Time;           /* +00 current time in the animation */
    float    m_Speed;          /* +04 playback rate */
    float    m_EndTime;        /* +08 time of the last key frame (its first word) */
    uint32_t m_pAnim;          /* +0C CHierarchyAnimation data; 0 = slot free */
    uint32_t m_pFirstFrame;    /* +10 key frame data + one stride */
    uint32_t m_pEndFrame;      /* +14 key frame data + count * stride */
    uint32_t m_18, m_1C, m_20; /* +18 cleared on start */
    uint32_t m_pTrigger;       /* +24 next trigger key (12 bytes: time, ?, u16 type) */
    uint32_t m_pFlag;          /* +28 caller's anim flag (bit 31 of byte 3 = finished) */
    float    m_TargetWeight;   /* +2C */
    float    m_Weight;         /* +30 */
    float    m_WeightRate;     /* +34 per unit of time towards the target */
    uint32_t m_Cookie;         /* +38 overlay id (CHierarchyAnimator::CookieCount) */
    uint32_t m_3C;             /* +3C */
};
static_assert(sizeof(CAnimFade) == 0x40, "CAnimFade");

/* CHierarchyAnimator : CAnimator (vtable 0x207CFC; 0x22C bytes). Fades 0..3
 * are the base track, 4..7 the overlays. */
struct CHierarchyAnimator {
    uint32_t  vtable;          /* +00 */
    uint32_t  m_pTriggerKey;   /* +04 pending trigger (ApplyTriggerKey) */
    uint32_t  m_pMovement;     /* +08 CVector * (RegisterMovementPointer) */
    CVector   m_Movement;      /* +0C */
    uint32_t  m_18;            /* +18 1 after construction */
    HGOBJECT  m_MessageObject; /* +1C */
    uint32_t  m_pCurrent;      /* +20 CAnimFade * */
    uint32_t  m_pBase;         /* +24 CAnimFade *: the base track's newest fade */
    uint32_t  m_pOverlays;     /* +28 &m_Fades[4] */
    CAnimFade m_Fades[8];      /* +2C */

    void SetAnimation(uint32_t anim, float speed, uint32_t flag, int keepTime);
    void SetOverlayAnimation(uint32_t anim, float speed, float weight, uint32_t flag, uint32_t cookie, bool sync);
    void SetAnimationData(uint32_t cookie, float speed, float weight, uint32_t flag);
    void SetWeight(uint32_t cookie, float weight);
    void ReScaleAnimation(uint32_t speed);
    void DeleteAnimFlag(uint32_t flag);
    void Kill(uint32_t cookie);
    uint32_t ApplyTriggerKey(uint32_t render);
    uint32_t DescribeAnimation(uint32_t cookie, uint32_t speed, uint32_t weight, uint32_t time, uint32_t length);
    void SetTimecode(uint32_t cookie, uint32_t time);
    CAnimFade *FindFade(uint32_t cookie);
};
static_assert(sizeof(CHierarchyAnimator) == 0x22C, "CHierarchyAnimator");

/* CSimpleAnimator : CAnimator (vtable 0x207CC0; 0x24 bytes). */
struct CSimpleAnimator {
    uint32_t vtable;           /* +00 */
    float    m_Time;           /* +04 */
    float    m_Speed;          /* +08 */
    int32_t  m_Key;            /* +0C current key, -1 before the first */
    uint32_t m_pAnim;          /* +10 CSimpleAnimation data */
    uint32_t m_pKeys;          /* +14 8-byte keys */
    uint32_t m_pEndKeys;       /* +18 */
    uint32_t m_pTriggers;      /* +1C */
    uint32_t m_pFlag;          /* +20 */

    void SetAnimation(uint32_t anim, uint32_t speed, uint32_t flag);
    uint32_t DescribeAnimation(uint32_t weight, uint32_t time, uint32_t length);
};
static_assert(sizeof(CSimpleAnimator) == 0x24, "CSimpleAnimator");

} // namespace avpe
