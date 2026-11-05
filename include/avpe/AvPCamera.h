/* GAvPCamera: the RTS camera of a mission (one at a time: GAvPCamera::pThe).
 * It looks at LookAt from LookAt + Offset; Offset is the eye relative to
 * the focus, kept in spherical form by Gyrate (orbit, pitch, zoom). The pad
 * and keys drive it through the Input_ handlers RegisterInput installs; the
 * focus slides with an accelerated velocity (ProcessMovePhysics) and rides
 * the terrain height. Field names from its editable table; m_ names are ours.
 * GCamera (GPhysical plus GCamera::pThe) adds no fields. */
#pragma once
#include "avpe/Physical.h"

namespace avpe {

/* What an input handler receives (GInputDevice): the analog value(s), or
 * for a button whether it is the press; Input_Move reads +4 as an index. */
struct CInputData {
    float    x;                 /* +0x00  analog value (stick x) */
    union {
        float    y;             /* +0x04  stick y */
        uint8_t  bPressed;      /* +0x04  buttons */
        int32_t  index;         /* +0x04  Input_Move: direction 0..3 */
    };
};

struct GAvPCamera : GPhysical {
    CVector  LookAt;            /* 0x10C  the focus */
    float    FOV;               /* 0x118 */
    float    XYAccel;           /* 0x11C */
    float    XYDecel;           /* 0x120 */
    float    ZAccel;            /* 0x124 */
    float    AnalogFactor;      /* 0x128  stick to target velocity */
    float    HeightFactor;      /* 0x12C  height error to target vertical velocity */
    float    RotateSpeed;       /* 0x130 */
    float    PitchSpeed;        /* 0x134 */
    float    ZoomSpeed;         /* 0x138 */
    CVector  Offset;            /* 0x13C  the eye relative to LookAt */
    uint32_t m_hTrack;          /* 0x148  HGOBJECT followed (0: none); Move clears it */
    CVector  m_StartOffset;     /* 0x14C  Offset as constructed */
    CVector  m_TargetVel;       /* 0x158  velocity the focus accelerates to (z: vertical) */
    CVector  m_Vel;             /* 0x164  the focus's velocity */
    CVector  m_EyeVel;          /* 0x170  scripted move: eye velocity; orbit: the eye to return to */
    CVector  m_LookVel;         /* 0x17C  scripted move: focus velocity; orbit: the focus to return to */
    uint8_t  m_bScripted;       /* 0x188  a scripted move (message 0x30028) is running */
    uint8_t  m_bOrbiting;       /* 0x189  an orbit (message 0x300C4) is running */
    uint8_t  _18A[2];
    float    m_OrbitRate;       /* 0x18C  radians per second */
    float    m_OrbitLeft;       /* 0x190  radians still to turn */
    uint8_t  _194[0x0C];
    float    m_View[16];        /* 0x1A0  CMatrix: the view */
    float    m_Projection[16];  /* 0x1E0  CMatrix */
    int32_t  m_Viewport;        /* 0x220  the world's viewport at the focus */
    int32_t  SkyBoxMask;        /* 0x224 */
    int32_t  ZoomMode;          /* 0x228  next ZoomTable preset Input_Select applies */
    uint8_t  _22C[0x0C];
    uint8_t  m_bStickRotates;   /* 0x238  the right stick turns the camera instead of the minimap pointer */
    uint8_t  _239[7];

    GAvPCamera *Construct();
    GAvPCamera *Destruct();
    void RegisterInput();
    void SetNewViewport(const int32_t *rect);
    uint8_t OnReceiveMessage(uint32_t msg);
    bool Process();
    void SetFocus(CVector v);
    void SetEye(CVector v);
    void Input_GPMove(CInputData *d);
    void Input_GPRotate(CInputData *d);
    void Input_Rotate(CInputData *d);
    void Input_GPPitch(CInputData *d);
    void Input_Pitch(CInputData *d);
    void Input_GPZoom(CInputData *d);
    void Input_Zoom(CInputData *d);
    void Input_Select(CInputData *d);
    void Input_Move(CInputData *d);
    void Move(int dir);
    void Move(CVector v);
    void Move(float x, float y);
    void Gyrate(float zoom, float pitch, float rotate, bool absolute);
    static double Accelerate(float cur, float target, float accel, float decel);
    void ProcessMovePhysics(bool snap);
    void Track(HGOBJECT h);
    void UpdateView(uint32_t up);
};
static_assert(sizeof(GAvPCamera) == 0x240, "GAvPCamera is 0x240 bytes");
static_assert(offsetof(GAvPCamera, LookAt) == 0x10C && offsetof(GAvPCamera, AnalogFactor) == 0x128 &&
              offsetof(GAvPCamera, Offset) == 0x13C && offsetof(GAvPCamera, m_hTrack) == 0x148 &&
              offsetof(GAvPCamera, m_TargetVel) == 0x158 && offsetof(GAvPCamera, m_Vel) == 0x164 &&
              offsetof(GAvPCamera, m_EyeVel) == 0x170 && offsetof(GAvPCamera, m_bScripted) == 0x188 &&
              offsetof(GAvPCamera, m_OrbitRate) == 0x18C && offsetof(GAvPCamera, m_View) == 0x1A0 &&
              offsetof(GAvPCamera, m_Projection) == 0x1E0 && offsetof(GAvPCamera, m_Viewport) == 0x220 &&
              offsetof(GAvPCamera, SkyBoxMask) == 0x224 && offsetof(GAvPCamera, ZoomMode) == 0x228 &&
              offsetof(GAvPCamera, m_bStickRotates) == 0x238, "GAvPCamera layout");

static inline uint32_t &GAvPCamera_pThe() { return m32(0x002F6AF4); }
static inline uint32_t &GCamera_pThe()    { return m32(0x002F6830); }

} // namespace avpe
