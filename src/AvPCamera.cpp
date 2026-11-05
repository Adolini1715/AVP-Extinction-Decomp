/* AVPE-INDEX BEGIN
 * AvPCamera.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: filled-xbox 20, class 10, nearest 1, sinit-class 1
 * 32 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00028940  GAvPCamera::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x00028990  GAvPCamera::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x000289D0  sub_000289D0                                             [verified] [in: ecx,edx,esi; pops 0]
 *   0x00028AB0  sub_00028AB0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x00028C00  GAvPCamera::RegisterInput()                              [verified] [in: eax; pops 0]
 *   0x00028E90  sub_00028E90                                             [verified] [in: eax,ebx; pops 0]
 *   0x00029000  GAvPCamera::OnReceiveMessage(CMessage *)                 [verified] [in: ecx; pops 4]
 *   0x000292B0  GAvPCamera::Process()                                    [verified] [in: ecx; pops 0]
 *   0x00029810  GAvPCamera::SetFocus(CVector)                            [verified] [in: ecx; pops 12]
 *   0x00029910  GAvPCamera::SetEye(CVector)                              [verified] [in: ecx; pops 12]
 *   0x00029A10  sub_00029A10                                             [verified] [in: ecx; pops 4]
 *   0x00029B20  sub_00029B20                                             [verified] [in: ecx; pops 4]
 *   0x00029BF0  sub_00029BF0                                             [verified] [in: ecx; pops 4]
 *   0x00029C30  sub_00029C30                                             [verified] [in: ecx; pops 4]
 *   0x00029C70  sub_00029C70                                             [verified] [in: ecx; pops 4]
 *   0x00029CB0  sub_00029CB0                                             [verified] [in: ecx; pops 4]
 *   0x00029D50  sub_00029D50                                             [verified] [in: ecx; pops 4]
 *   0x00029D90  sub_00029D90                                             [verified] [in: ecx; pops 4]
 *   0x00029DF0  sub_00029DF0                                             [verified] [pops 4]
 *   0x00029E00  sub_00029E00                                             [verified] [in: eax; pops 4]
 *   0x00029EC0  sub_00029EC0                                             [verified] [in: eax; pops 12]
 *   0x00029EF0  sub_00029EF0                                             [verified] [in: eax; pops 8]
 *   0x00029F50  sub_00029F50                                             [verified] [in: esi; pops 16]
 *   0x0002A0F0  sub_0002A0F0                                             [verified] [pops 20]
 *   0x0002A1B0  GAvPCamera::ProcessMovePhysics(bool)                     [verified] [in: eax; pops 4]
 *   0x0002A570  GAvPCamera::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x0002ABE0  sub_0002ABE0                                             [verified] [in: edi; pops 4]
 *   0x0002AC70  sub_0002AC70                                             [verified] [in: eax,ecx,edx; pops 0; returns eax]
 *   0x0002ACB0  sub_0002ACB0                                             [verified] [in: eax,ecx; pops 4; returns eax]
 *   0x0002ACF0  GAvPCamera::~GAvPCamera()                                [verified] [in: ecx; pops 4]
 *   0x0002AD10  sub_0002AD10                                             [verified] [in: ecx; pops 0]
 *   0x0015F780  sub_0015F780                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include <cmath>
#include <cstring>
#include "avpe/AvPCamera.h"
#include "avpe/classgen.h"

/*
 * GAvPCamera: the mission camera. It looks from Position (= LookAt + Offset)
 * at LookAt. The pad's left stick sets a target velocity for the focus
 * (Move); ProcessMovePhysics accelerates the focus towards it, keeps it
 * inside the level's fence, eases it, follows the terrain height and puts
 * the eye at LookAt + Offset. The right stick, triggers and keys orbit,
 * pitch and zoom the eye (Gyrate) or, unless m_bStickRotates, drive the
 * minimap's camera pointer. Messages script it: CCameraMoveMessage (set eye
 * and focus, and glide to the next recorded one when replaying),
 * CCameraOrbitMessage (turn around the focus by an angle over a time), a
 * track message (follow an object), CKeyFrameMessage (record the camera).
 * A debug "super track" mode chases the tracked unit's head.
 *
 * Two frame times: CGameTimer::tPauseFrameTime (0x2F68A4) moves the
 * player's camera; tFrameTime (0x2F68A0) runs scripted moves. x87: the transcendental instructions (fsin, fcos, fpatan) give
 * 64-bit results, which the original multiplies at 53 bits; fmul53 and the
 * 64-bit fsin/fcos below do the same.
 */

namespace avpe {

enum : uint32_t {
    VT_GAvPCamera              = 0x0024C52C,
    VT_GCamera                 = 0x0024C474,
    GPhysical_Destruct         = 0x000D85F0,   /* esi: this */
    GPosRot_OnReceiveMessageVa = 0x000D8060,   /* ecx: this; (CMessage *) */
    GMultiPlay_SendMessage     = 0x000DE590,   /* edi: message; (this, CRemoteConnection *) */
    InputDevice_Register       = 0x000E8D50,   /* (device, HGOBJECT, action CRC, modes, handler) */
    Input_KillDiagnols         = 0x000110E0,   /* an empty handler (shared) */
    AvPCam_Input_Move          = 0x00029DF0,
    AvPCam_Input_Pitch         = 0x00029C70,
    AvPCam_Input_Rotate        = 0x00029BF0,
    AvPCam_Input_Zoom          = 0x00029D50,
    AvPCam_Input_GPMove        = 0x00029A10,
    AvPCam_Input_GPRotate      = 0x00029B20,
    AvPCam_Input_GPPitch       = 0x00029C30,
    AvPCam_Input_GPZoom        = 0x00029CB0,
    AvPCam_Input_Select        = 0x00029D90,
    GAvPPointer_Input_GPPosition = 0x0002EB10, /* ecx: pointer, edx: CInputData * */
    GAvPPointer_SetInputType   = 0x0002BAB0,   /* edi: pointer; (type, bool) */
    GInGameMenu_Refresh        = 0x000B9DA0,   /* ecx: menu */
    GMiniMap_MiniMapMode       = 0x00075EA0,   /* ecx: minimap, al: on */
    GMiniMap_MoveCamPointerPos = 0x00075D70,   /* ecx: minimap; (CVector) */
    CVector_Sub                = 0x00027420,   /* eax: out, edx: a, ecx: b; out = a - b */
    CVector_Div                = 0x0001E420,   /* eax: out, ecx: v; (float s): out = v * (1 / s) */
    CVector_Normalize          = 0x00027360,   /* eax: v */
    CRender_GetAttachPoint     = 0x000DAAD0,   /* eax: render; (CRC name, int *found, CMatrix *out) */
    GFenceNode_FencePoint      = 0x000EE540,   /* (CVector &): moved inside the level's fence */
    GfsWorld_GetHeight         = 0x000DC1C0,   /* edi: CVector *; (world, short viewport): st(0) */
    CRT_CIpow                  = 0x0014F7E4,   /* st(1) ** st(0) */
    SetViewport                = 0x000E95F0,   /* eax: viewport; (x, y, w, h, min z, max z) */
    CMatrix_Perspective        = 0x000EA670,   /* eax: matrix; (fov, aspect, near, far) */
    CMatrix_LookAt             = 0x000EA2C0,   /* eax: matrix, ecx: eye, esi: at, edx: up */
    CMatrix_Multiply           = 0x0014E746,   /* (out, a, b) */
    CMatrix_Invert             = 0x000EA790,   /* eax: matrix, edx: out */
    Viewport_Update            = 0x000E9E70,   /* (viewport block) */
};

/* Globals */
static inline float &g_PauseFrameTime()      { return mf(0x002F68A4); }  /* CGameTimer::tPauseFrameTime */
static inline uint32_t g_InputDevice()       { return m32(0x002F6824); } /* GInputDevice::pThe; +0x94: InputMode */
static inline uint32_t g_Pointer()           { return m32(0x002F6AEC); } /* GAvPPointer::pThe */
static inline uint32_t g_MiniMap()           { return m32(0x002F6990); } /* GMiniMap::pThe; +0x25D MiniMapMode, +0x25E */
static inline uint32_t g_InGameMenu()        { return m32(0x002F68E8); } /* GInGameMenu::pThe */
static inline uint32_t g_MultiPlay()         { return m32(0x002F6858); } /* GMultiPlay::pThe */
static inline uint32_t g_World()             { return m32(0x002F687C); } /* GfsWorld::pThe: +0x64 current location, +0x68 viewport, +0x6C locations */
static inline uint32_t GfsWorld_Location(int i) { return m32(0x002CC2A0 + 4 * i); }  /* GfsWorld::LocationArray */
static inline float &g_LastMessageTime()     { return mf(0x002F681C); }  /* GPlayback::LastMessageTime */
static inline uint8_t &bMoveRotationMode()   { return m8(0x002F68EC); }  /* GMoveDwimMenuButton:: */
static inline float &g_DwimRotation()        { return mf(0x002F68F0); }  /* GMoveDwimMenuButton::Rotation */
static inline uint8_t &bGamePadMouse()       { return m8(0x002F6AF8); }
static inline uint8_t &bSuperTrackMode()     { return m8(0x002F6AF9); }
static inline uint8_t &s_Calibrate()         { return m8(0x002848CD); }  /* Input_GPRotate's calibrate (starts 1) */
static inline CVector &SuperVelTo()          { return *(CVector *)gp(0x00288708); }
static inline CVector &SuperVelFrom()        { return *(CVector *)gp(0x002886FC); }
static inline float SuperTrackerFactor()     { return mf(0x0026B7C8); }  /* 2.5 */
static inline float SuperTrackerAccel()      { return mf(0x0026B7CC); }  /* 7 */
static inline float SuperTrackerTilt()       { return mf(0x0026B7D0); }  /* -0.23 */
static inline float SuperTrackerLift()       { return mf(0x0026B7D4); }  /* 3.5 */
static inline float SuperTrackerBackDist()   { return mf(0x0026B7D8); }  /* 13 */
static inline float SuperTrackerDist()       { return mf(0x0026B7DC); }  /* 60 */
static inline const CVector &NullVector()    { return *(const CVector *)gp(0x00206A88); }
static const uint32_t ZoomTable = 0x0026B7E0;   /* CVector[]: (zoom, pitch, rotate) presets, ended by zoom 0 */
static const uint32_t MoveTable = 0x00308854;   /* CVector[4]: Input_Move's directions (a local static) */
static const uint32_t MoveTableInit = 0x00309520;

static const float c_KeyRate = 0.75f;
static const float c_HalfPi = 1.57079637f;       /* 0x3FC90FDB */
static const float c_TwoPi = 6.28318548f;        /* 0x40C90FDB */

static inline uint32_t guest(const void *p) { return guest_va(p); }
static inline uint32_t fbits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
/* v * -1.0 on the x87: a NaN comes out as it went in (quieted), its sign kept. */
static inline float NegX87(float v)
{
    uint32_t u = fbits(v);
    if ((u & 0x7F800000u) == 0x7F800000u && (u & 0x007FFFFFu))
        u |= 0x00400000u;
    else
        u ^= 0x80000000u;
    float r;
    std::memcpy(&r, &u, 4);
    return r;
}

/* x87 as the original runs it: fsin/fcos keep 64 bits; fmul under the
 * game's precision control rounds the exact product to 53 bits. */
static inline long double fsin64(long double v) { __asm__("fsin" : "+t"(v)); return v; }
static inline long double fcos64(long double v) { __asm__("fcos" : "+t"(v)); return v; }
static inline double fmul53(long double a, long double b)
{
    uint16_t old, cw = 0x023F;
    __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfmulp\n\tfldcw %1" : "+t"(a), "=m"(old) : "m"(cw), "u"(b) : "st(1)");
    return (double)a;
}

/* The original's stack frame, addressed from its own base (esp after the
 * reservation) so nested argument pushes do not move it. align16: the
 * frame starts with push ebp; and esp, -16. */
struct Frame {
    uint32_t saved, base;
    explicit Frame(uint32_t bytes, bool align16 = false) : saved(g_esp)
    {
        g_esp = align16 ? ((g_esp - 4) & ~15u) - bytes : g_esp - bytes;
        base = g_esp;
    }
    ~Frame() { g_esp = saved; }
    template <class T> T &at(uint32_t off) const { return *(T *)XBOX_PTR(base + off); }
    uint32_t va(uint32_t off) const { return base + off; }
};
/* Arguments pushed for a call between decompiled functions (the callee pops them). */
struct Pushed : GuestFrame {
    Pushed(std::initializer_list<uint32_t> a) : GuestFrame(4 * (uint32_t)a.size())
    {
        uint32_t i = 0;
        for (uint32_t v : a)
            m32(g_esp + 4 * i++) = v;
    }
};

/* GfsWorld's locations, as far as the camera reads them: their extent. */
struct GfsLocation_View {
    uint8_t  _00[0x70];
    float    MinX, MinY;        /* 0x70 */
    uint8_t  _78[0x04];
    float    MaxX, MaxY;        /* 0x7C */
};

/* CCameraMoveMessage (0x30028): place the eye and the focus. When replaying
 * a recording, pNext is the next recorded one, to glide to. */
struct CCameraMoveMessage {
    uint32_t type;              /* 0x00 */
    uint32_t hTarget;           /* 0x04 */
    uint8_t  m_08;              /* 0x08 */
    uint8_t  _09[3];
    CVector  LookAt;            /* 0x0C */
    CVector  Eye;               /* 0x18 */
    uint32_t pNext;             /* 0x24  record: +0 its time, +0xC the message */
};
static_assert(sizeof(CCameraMoveMessage) == 0x28, "CCameraMoveMessage is 0x28 bytes");
/* CCameraOrbitMessage (0x300C4): turn the eye around the focus. */
struct CCameraOrbitMessage {
    uint32_t type;
    uint8_t  _04[8];
    float    Angle;             /* 0x0C  radians */
    float    Time;              /* 0x10  seconds; 0 stops an orbit */
};
static_assert(sizeof(CCameraOrbitMessage) == 0x14, "CCameraOrbitMessage is 0x14 bytes");

enum : uint32_t {
    MSG_KeyFrame    = 0x1001E,      /* CKeyFrameMessage */
    MSG_CameraMove  = 0x30028,
    MSG_CameraTrack = 0x30049,      /* +0x0C: the object to follow */
    MSG_CameraOrbit = 0x300C4,
};

/* eax as `fnstsw ax` leaves it after comparing a with b: the high half
 * kept, the status word below (C0: a < b, C3: equal, C0 C2 C3: unordered;
 * the stack top with `live` values still loaded, from an empty stack at
 * entry as the calling convention has it). */
static inline uint32_t FnstswAx(uint32_t eax, double a, double b, int live = 0)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}
static inline uint32_t WithAl(uint32_t eax, uint8_t al) { return (eax & ~0xFFu) | al; }

/* The input handlers, Move and Gyrate return eax as the original leaves it:
 * each ends in a call (callers may use its result), or with the last value
 * it tested. AvPCamera.h declares them void; until it declares them so,
 * they are defined on this view of the camera (same layout). */
struct GAvPCameraE : GAvPCamera {
    uint32_t Input_GPMove(CInputData *d);
    uint32_t Input_GPRotate(CInputData *d, uint32_t eax);
    uint32_t Input_Rotate(CInputData *d);
    uint32_t Input_GPPitch(CInputData *d, uint32_t eax);
    uint32_t Input_Pitch(CInputData *d);
    uint32_t Input_GPZoom(CInputData *d, uint32_t eax);
    uint32_t Input_Zoom(CInputData *d);
    void Input_Select(CInputData *d);
    uint32_t Input_Move(CInputData *d);
    uint32_t Move(int dir);
    uint32_t Move(CVector v);
    uint32_t Gyrate(float zoom, float pitch, float rotate, bool absolute, uint32_t eax);
};
static_assert(sizeof(GAvPCameraE) == sizeof(GAvPCamera), "a view, no members");

/* ---- CVector helpers emitted in this file -------------------------------- */

/* 0x0002AC70  CVector::operator+ (ecx: this, edx: v, eax: the result) */
static CVector *CVector_Plus(CVector *out, const CVector *a, const CVector *b)
{
    Frame f(0xC);                                           /* the result, built on the stack */
    f.at<CVector>(0) = CVector{(float)((double)a->x + b->x), (float)((double)a->y + b->y), (float)((double)a->z + b->z)};
    *out = f.at<CVector>(0);
    return out;
}

/* 0x0002ACB0  CVector::operator*(float) (ecx: this, eax: the result) */
static CVector *CVector_Times(CVector *out, const CVector *v, float s)
{
    Frame f(0xC);
    f.at<CVector>(0) = CVector{(float)((double)s * v->x), (float)((double)s * v->y), (float)((double)s * v->z)};
    *out = f.at<CVector>(0);
    return out;
}

/* The CMatrix to the renderer's viewport block (LoadCamera: the view at +0,
 * LoadProjection: the projection at +0x40), inlined: the block's combined
 * matrix (+0xC0) and its inverse (+0x100) are recomputed. */
static void LoadMatrix(int vp, uint32_t m, uint32_t slot)
{
    uint32_t b = 0x002F7E30 + 0x210 * vp;
    if (m32(0x002F7E10) == (uint32_t)vp)
        m32(0x002F7E00) = 0;
    std::memcpy(gp(b + slot), gp(m), 64);
    std::memcpy(gp(b + 0xC0), gp(b), 64);
    gcall(CMatrix_Multiply, 12, {b + 0xC0, b + 0xC0, b + 0x40});
    gcall(CMatrix_Invert, 0, {}, regs().set(EAX, b + 0xC0).set(EDX, b + 0x100));
    gcall(Viewport_Update, 4, {b});
}

/* 0x000289D0  DoFollowAxis(target, cur, vel) (esi, edx, ecx): one axis of
 * the super track mode's chase: steer the velocity towards
 * SuperTrackerFactor times the distance at SuperTrackerAccel, move, and
 * stop on the target when passing it. The velocity test is the other way
 * round (as in the PS2 build too): a step that does not reach the wanted
 * velocity snaps to it, one that passes it is kept. */
static void DoFollowAxis(float &target, float &cur, float &vel)
{
    double diff = (double)target - cur;
    if (diff == 0.0)
        return;
    double want = (double)SuperTrackerFactor() * diff;
    double vdiff = (double)vel - want;
    if (vdiff != 0.0) {
        double acc = SuperTrackerAccel();
        bool up = want < 0.0 ? !(vel > 0.0f) && !((double)vel >= want)
                             : !(vel >= 0.0f) || !((double)vel > want);
        if (!up)
            acc = -acc;
        double nv = acc * g_PauseFrameTime() + vel;
        vel = (float)nv;
        if ((want - nv) * vdiff < 0.0)                      /* (sic) short of the wanted velocity */
            vel = (float)want;
    }
    double nc = (double)g_PauseFrameTime() * vel + cur;
    cur = (float)nc;
    if (((double)target - nc) * diff < 0.0) {               /* passed the target */
        vel = 0.0f;
        cur = target;
    }
}

/* ---- life cycle ---------------------------------------------------------- */

/* 0x00028AB0  GAvPCamera::GAvPCamera (eax: this). GCamera's constructor is
 * inlined (it only sets GCamera::pThe). Outside the boot class-table build:
 * becomes GAvPCamera::pThe, focuses on its own position if the level left
 * LookAt at zero, sets up the viewports and projection, draws nothing, takes
 * the camera input and places itself on the terrain. */
GAvPCamera *GAvPCamera::Construct()
{
    Frame f(4);                                             /* edi */
    gcall(GPhysical_Construct, 0, {}, regs().set(EDI, guest(this)).set(EAX, guest(this)));
    GCamera_pThe() = guest(this);
    m_vtable = VT_GAvPCamera;
    if (g_ClassTableBuild())
        return this;
    SuperVelTo() = CVector{0.0f, 0.0f, 0.0f};
    SuperVelFrom() = CVector{0.0f, 0.0f, 0.0f};
    GAvPCamera_pThe() = guest(this);
    bSuperTrackMode() = 0;
    const CVector &nv = NullVector();
    if (LookAt.x == nv.x && LookAt.y == nv.y && LookAt.z == nv.z)
        LookAt = Locator.Position;
    Frame g(8);                                             /* ebx, esi */
    /* CRenderer::GetResolution, inlined: the current display mode's RECT */
    uint32_t mode = (int32_t)(m32(0x002F6CC8) - 1) < 0 ? 0x002F6CD0 : m32(0x002F6CC4);
    {
        CallFrame c;
        SetNewViewport((const int32_t *)gp(m32(mode) + 4));
    }
    m_Render.m_pPos = guest(&Locator.Position);
    m_Render.m_pRot = 0x00206A88;                           /* NullVector */
    m_Render.m_18 = 0;
    m_Render.m_pData = 0;
    m_Render.m_42 = 0;
    m_Render.m_Owner = 0;
    {
        CallFrame c;
        RegisterInput();
    }
    m_StartOffset = Offset;
    m_Render.m_30 = 0;
    {
        Pushed a{1};
        CallFrame c;
        ProcessMovePhysics(true);
    }
    return this;
}

/* 0x0002ACF0  ~GAvPCamera (and ~GCamera, inlined) */
GAvPCamera *GAvPCamera::Destruct()
{
    Frame f(4);                                             /* esi */
    GAvPCamera_pThe() = 0;
    m_vtable = VT_GCamera;
    GCamera_pThe() = 0;
    gcall(GPhysical_Destruct, 0, {}, regs().set(ESI, guest(this)));
    return this;
}

/* 0x00028C00  Install the camera's input handlers (input actions by name). */
void GAvPCamera::RegisterInput()
{
    Frame f(4);                                             /* esi */
    uint32_t h = m_Handle;
    auto reg = [&](uint32_t action, uint32_t modes, uint32_t handler) {
        gcall(InputDevice_Register, 20, {g_InputDevice(), h, action, modes, handler});
    };
    reg(classgen::CRC(AVPE_STR(0x0024C72C, "CameraMove")), 0x80000001, AvPCam_Input_Move);
    reg(classgen::CRC(AVPE_STR(0x0024C720, "CameraPitch")), 0x80000001, AvPCam_Input_Pitch);
    reg(classgen::CRC(AVPE_STR(0x0024C710, "CameraRotate")), 0x80000001, AvPCam_Input_Rotate);
    reg(classgen::CRC(AVPE_STR(0x0024C704, "CameraZoom")), 0x80000001, AvPCam_Input_Zoom);
    reg(classgen::CRC(AVPE_STR(0x0024C6F4, "CameraGPMove")), 0x61, AvPCam_Input_GPMove);
    reg(classgen::CRC(AVPE_STR(0x0024C6E4, "CameraGPRotate")), 0x41, AvPCam_Input_GPRotate);
    reg(classgen::CRC(AVPE_STR(0x0024C6D4, "CameraGPPitch")), 0x41, AvPCam_Input_GPPitch);
    reg(classgen::CRC(AVPE_STR(0x0024C6C4, "CameraGPZoom")), 0x41, AvPCam_Input_GPZoom);
    reg(classgen::CRC(AVPE_STR(0x0024C6AC, "CameraKillRightAnalog")), 1, AvPCam_Input_Select);
    reg(classgen::CRC(AVPE_STR(0x0024C6A0, "KillDiagnol")), 1, Input_KillDiagnols);
}

/* 0x00028E90  SetNewViewport(RECT *) (eax: this, ebx: the rectangle): the
 * screen viewport (0) and the one the sky box draws in (6), both with the
 * camera's perspective (FOV, aspect 4:3, near 2, far 75). */
void GAvPCamera::SetNewViewport(const int32_t *r)
{
    Frame f(0x18);                                          /* ebp, locals, esi, edi */
    float w = (float)(r[2] - r[0]), h = (float)(r[3] - r[1]);
    gcall(SetViewport, 24, {fbits((float)r[0]), fbits((float)r[1]), fbits(w), fbits(h), 0, 0x3F800000},
          regs().set(EAX, 0));
    gcall(CMatrix_Perspective, 16, {fbits(FOV), 0x3FAAAAA8, 0x40000000, 0x42960000},
          regs().set(EAX, guest(m_Projection)));
    LoadMatrix(0, guest(m_Projection), 0x40);               /* LoadProjection(0, m_Projection) */
    gcall(SetViewport, 24, {fbits((float)r[0]), fbits((float)r[1]), fbits(w), fbits(h), 0, 0x3F800000},
          regs().set(EAX, 6));
    LoadMatrix(6, guest(m_Projection), 0x40);
}

/* The view matrix from the eye, the focus and up (0, 0, -1), with its third
 * column negated, to the renderer (inlined in SetFocus, SetEye, Process). */
void GAvPCamera::UpdateView(uint32_t up)
{
    gcall(CMatrix_LookAt, 0, {}, regs().set(EAX, guest(m_View)).set(ECX, guest(&Locator.Position))
                                       .set(ESI, guest(&LookAt)).set(EDX, up));
    for (int i = 2; i < 16; i += 4)
        m_View[i] = NegX87(m_View[i]);
    LoadMatrix(0, guest(m_View), 0);                        /* LoadCamera(0, m_View) */
}

/* ---- messages ------------------------------------------------------------ */

/* 0x00029000 */
uint8_t GAvPCamera::OnReceiveMessage(uint32_t msg)
{
    Frame f(0x80);                                          /* locals, ebx, edi */
    switch (m32(msg)) {
    case MSG_CameraMove: {
        Frame g(8);                                         /* ebp, esi */
        const CCameraMoveMessage *m = (const CCameraMoveMessage *)gp(msg);
        Locator.Position = m->Eye;
        LookAt = m->LookAt;
        uint32_t next = m->pNext;
        if (!next) {
            m_EyeVel = CVector{0.0f, 0.0f, 0.0f};
            m_LookVel = CVector{0.0f, 0.0f, 0.0f};
            m_bScripted = 0;
            return 1;
        }
        /* glide to the next recorded message: reach it at its time */
        m_bScripted = 1;
        float t = (float)((double)mf(next) - g_LastMessageTime());
        gcall(CVector_Sub, 0, {}, regs().set(EAX, g.va(0x18)).set(EDX, next + 0x24).set(ECX, guest(&Locator.Position)));
        gcall(CVector_Div, 4, {fbits(t)}, regs().set(EAX, g.va(0x24)).set(ECX, g.va(0x18)));
        m_EyeVel = g.at<CVector>(0x24);
        gcall(CVector_Sub, 0, {}, regs().set(EAX, g.va(0x30)).set(EDX, next + 0x18).set(ECX, guest(&LookAt)));
        gcall(CVector_Div, 4, {fbits(t)}, regs().set(EAX, g.va(0x3C)).set(ECX, g.va(0x30)));
        m_LookVel = g.at<CVector>(0x3C);
        /* and catch up with the time already gone */
        float dt = (float)((double)g_GameTime() - g_LastMessageTime());
        CVector &v = g.at<CVector>(0x48);
        CVector_Times(&v, &m_EyeVel, dt);
        Locator.Position.x = (float)((double)v.x + Locator.Position.x);
        Locator.Position.y = (float)((double)v.y + Locator.Position.y);
        Locator.Position.z = (float)((double)v.z + Locator.Position.z);
        CVector &u = g.at<CVector>(0x54);
        CVector_Times(&u, &m_LookVel, dt);
        LookAt.x = (float)((double)u.x + LookAt.x);
        LookAt.y = (float)((double)u.y + LookAt.y);
        LookAt.z = (float)((double)u.z + LookAt.z);
        return 1;
    }
    case MSG_CameraTrack:
        m_hTrack = m32(msg + 0x0C);
        return 1;
    case MSG_KeyFrame: {
        /* record the camera: a CCameraMoveMessage to itself through the
         * network layer (bytes 9..11 are left as the stack had them) */
        CCameraMoveMessage &m = f.at<CCameraMoveMessage>(0x58);
        m.type = MSG_CameraMove;
        m.hTarget = m_Handle;
        m.m_08 = 2;
        m.LookAt = LookAt;
        m.Eye = Locator.Position;
        m.pNext = 0;
        gcall(GMultiPlay_SendMessage, 8, {g_MultiPlay(), 0}, regs().set(EDI, f.va(0x58)));
        return 1;
    }
    case MSG_CameraOrbit: {
        const CCameraOrbitMessage *m = (const CCameraOrbitMessage *)gp(msg);
        if (m->Time == 0.0f) {
            m_bOrbiting = 0;
            return 1;
        }
        m_bOrbiting = 1;
        m_OrbitLeft = m->Angle;
        m_OrbitRate = (float)((double)m->Angle / m->Time);
        m_LookVel = LookAt;                                 /* where to return to */
        m_EyeVel = Locator.Position;
        return 1;
    }
    default:
        return (uint8_t)gcall(GPosRot_OnReceiveMessageVa, 4, {msg}, regs().set(ECX, guest(this)));
    }
}

/* ---- each frame ---------------------------------------------------------- */

/* 0x000292B0  Move the camera: a scripted glide, an orbit, the super track
 * chase, or the player's camera (following the tracked object if any; an
 * object gone ends the tracking); then the view matrix. */
bool GAvPCamera::Process()
{
    Frame f(0x94 + 12, true);                               /* push ebp; align 16; locals; ebx, esi, edi */
    if (m_bScripted) {
        /* x's and y's steps stay in registers, z's is stored first */
        double ft = g_FrameTime();
        double ex = ft * m_EyeVel.x, ey = ft * m_EyeVel.y;
        float ez = (float)(ft * m_EyeVel.z);
        Locator.Position.x = (float)(ex + Locator.Position.x);
        Locator.Position.y = (float)(ey + Locator.Position.y);
        Locator.Position.z = (float)((double)ez + Locator.Position.z);
        double lx = ft * m_LookVel.x, ly = ft * m_LookVel.y;
        float lz = (float)(ft * m_LookVel.z);
        LookAt.x = (float)(lx + LookAt.x);
        LookAt.y = (float)(ly + LookAt.y);
        LookAt.z = (float)((double)lz + LookAt.z);
    } else if (m_bOrbiting) {
        double left = (double)m_OrbitLeft - (double)g_FrameTime() * m_OrbitRate;
        float leftf = (float)left;
        m_OrbitLeft = leftf;
        if (left <= 0.0) {                                  /* done: back where it started */
            Locator.Position = m_EyeVel;
            LookAt = m_LookVel;
            m_bOrbiting = 0;
        } else {
            /* the start eye in spherical form around the start focus,
             * turned by the angle still left */
            CVector &d = f.at<CVector>(0x14);
            gcall(CVector_Sub, 0, {}, regs().set(EAX, f.va(0x14)).set(EDX, guest(&m_EyeVel)).set(ECX, guest(&m_LookVel)));
            LookAt = m_LookVel;
            double xx = (double)d.x * d.x, yy = (double)d.y * d.y, zz = (double)d.z * d.z;
            float pitch = (float)x87_fpatan(std::sqrt(xx + yy), d.z);
            float dist = (float)std::sqrt(zz + xx + yy);
            double a = std::fmod((double)x87_add53(x87_fpatan(d.y, d.x), c_HalfPi), (double)c_TwoPi);
            double r = a - leftf;
            double cz = fmul53(fcos64(pitch), dist);
            double hd = fmul53(fsin64(pitch), dist);
            double sx = fmul53(fsin64(r), hd);
            float sy = (float)-fmul53(fcos64(r), hd);
            Locator.Position.x = (float)(sx + m_LookVel.x);
            Locator.Position.y = (float)((double)sy + m_LookVel.y);
            Locator.Position.z = (float)(cz + m_LookVel.z);
        }
    } else if (bSuperTrackMode() && m_hTrack) {
        /* chase the tracked unit's head: the focus SuperTrackerDist ahead of
         * it (tilted down), the eye SuperTrackerBackDist behind and
         * SuperTrackerLift above */
        f.at<uint32_t>(0x20) = m_hTrack;
        uint32_t obj = GObject_FromHandle(m_hTrack);
        if (!obj)
            goto view;
        gcall(CRender_GetAttachPoint, 12, {classgen::CRC(AVPE_STR(0x0024FC2C, "head")), f.va(0x20), f.va(0x60)},
              regs().set(EAX, obj + 0x70));
        if (!f.at<uint32_t>(0x20))
            goto view;
        {
            const float *m = &f.at<float>(0x60);            /* the head's matrix */
            CVector &fwd = f.at<CVector>(0x14);
            CVector &head = f.at<CVector>(0x30);
            fwd.x = -m[4];
            fwd.y = -m[5];
            head = CVector{m[12], m[13], m[14]};
            fwd.z = 0.0f;
            if (fwd.x == 0.0f && fwd.y == 0.0f)
                fwd.x = 1e-5f;
            gcall(CVector_Normalize, 0, {}, regs().set(EAX, f.va(0x14)));
            fwd.z = SuperTrackerTilt();
            CVector &to = f.at<CVector>(0x24);
            {
                CVector_Times(&f.at<CVector>(0x54), &fwd, SuperTrackerDist());
                CVector_Plus(&f.at<CVector>(0x48), &f.at<CVector>(0x54), &head);
                to = f.at<CVector>(0x48);
            }
            CVector_Times(&f.at<CVector>(0x48), &fwd, SuperTrackerBackDist());
            gcall(CVector_Sub, 0, {}, regs().set(EAX, f.va(0x54)).set(EDX, f.va(0x30)).set(ECX, f.va(0x48)));
            CVector &from = fwd;                            /* reuses the slot */
            float z = (float)((double)head.z + SuperTrackerLift());
            from = f.at<CVector>(0x54);
            from.z = z;
            DoFollowAxis(to.x, LookAt.x, SuperVelTo().x);
            DoFollowAxis(to.y, LookAt.y, SuperVelTo().y);
            DoFollowAxis(to.z, LookAt.z, SuperVelTo().z);
            DoFollowAxis(from.x, Locator.Position.x, SuperVelFrom().x);
            DoFollowAxis(from.y, Locator.Position.y, SuperVelFrom().y);
            DoFollowAxis(from.z, Locator.Position.z, SuperVelFrom().z);
        }
    } else {
        if (m_hTrack) {
            /* head for the tracked object at twice the distance per second */
            f.at<uint32_t>(0x20) = m_hTrack;
            if (uint32_t obj = GObject_FromHandle(m_hTrack)) {
                uint32_t pos = vcall(obj, VS_GetPos, 0);
                gcall(CVector_Sub, 0, {}, regs().set(EAX, f.va(0x48)).set(EDX, pos).set(ECX, guest(&LookAt)));
                m_TargetVel = f.at<CVector>(0x48);
                m_TargetVel.x = (float)(2.0 * m_TargetVel.x);
                m_TargetVel.y = (float)(2.0 * m_TargetVel.y);
                m_TargetVel.z = (float)(2.0 * m_TargetVel.z);
            } else {
                m_hTrack = 0;
            }
        }
        Pushed a{0};
        CallFrame c;
        ProcessMovePhysics(false);
    }
view:
    m_TargetVel = CVector{0.0f, 0.0f, 0.0f};
    f.at<CVector>(0x24) = CVector{0.0f, 0.0f, -1.0f};
    UpdateView(f.va(0x24));
    return false;
}

/* 0x00029810  Look at v from where the eye is (the up vector is built in
 * the argument slots). */
void GAvPCamera::SetFocus(CVector v)
{
    uint32_t args = g_esp + 4;
    Frame f(12);                                            /* ebp, esi, edi */
    LookAt = v;
    m_TargetVel = CVector{0.0f, 0.0f, 0.0f};
    *(CVector *)gp(args) = CVector{0.0f, 0.0f, -1.0f};
    UpdateView(args);
}

/* 0x00029910  Put the eye at v, looking at the focus. */
void GAvPCamera::SetEye(CVector v)
{
    uint32_t args = g_esp + 4;
    Frame f(12);
    Locator.Position = v;
    m_TargetVel = CVector{0.0f, 0.0f, 0.0f};
    *(CVector *)gp(args) = CVector{0.0f, 0.0f, -1.0f};
    UpdateView(args);
}

/* ---- input --------------------------------------------------------------- */

/* 0x00029A10  Left stick: the pointer gets it too. A moving stick ends any
 * tracking; in the move-rotation menu it turns that instead; otherwise it
 * takes the input back from the minimap and, unless the stick drives a
 * mouse pointer (bGamePadMouse), moves the camera. */
uint32_t GAvPCameraE::Input_GPMove(CInputData *d)
{
    Frame f(8);                                             /* the stick's y, esi */
    float x = d->x, y = d->y;
    f.at<float>(4) = y;
    uint32_t eax = gcall(GAvPPointer_Input_GPPosition, 0, {},
                         regs().set(ECX, g_Pointer()).set(EDX, guest(d)).set(EAX, fbits(x)));   /* eax: x, as loaded */
    eax = FnstswAx(eax, x, 0.0);                            /* x's test, then y's when x is 0 */
    if (x == 0.0f) {
        eax = FnstswAx(eax, y, 0.0);
        if (y == 0.0f)
            return eax;
    }
    m_hTrack = 0;
    eax = WithAl(eax, bMoveRotationMode());
    if (bMoveRotationMode()) {
        g_DwimRotation() = (float)((double)0.3f * x + g_DwimRotation());
        return eax;
    }
    uint32_t mm = g_MiniMap();
    eax = mm;
    if (mm && m8(mm + 0x25D)) {                             /* GMiniMap::MiniMapMode(false), inlined */
        uint32_t menu = g_InGameMenu();
        m8(mm + 0x25D) = 0;
        eax = gcall(GInGameMenu_Refresh, 0, {}, regs().set(ECX, menu));
    }
    Frame g(4);                                             /* edi */
    eax = WithAl(eax, bGamePadMouse());
    uint32_t ptr = g_Pointer();
    if (bGamePadMouse()) {                                  /* GAvPPointer::SetInputType(2, true), inlined */
        if (m32(ptr + 0x22C) != 2) {
            eax = gcall(CRender_Attach, 8, {m32(m32(0x002F74F8)), 0}, regs().set(ESI, ptr + 0x10C));
            m32(ptr + 0x22C) = 2;
            return eax;
        }
        return ptr;
    }
    gcall(GAvPPointer_SetInputType, 8, {1, 1}, regs().set(EDI, ptr));
    Pushed a{fbits(x), fbits(y)};
    CallFrame c;
    GAvPCamera::Move(x, y);
    return guest(this);                                     /* Move(x, y) leaves this in eax */
}

/* 0x00029B20  Right stick x: orbits the camera, or moves the minimap's
 * camera pointer across (giving the minimap the input). Until the stick has
 * once been pushed past 0.1 it is ignored (calibrate). eax: the caller's,
 * under the bytes tested. */
uint32_t GAvPCameraE::Input_GPRotate(CInputData *d, uint32_t eax)
{
    Frame f(0x14);                                          /* locals, esi, edi */
    eax = WithAl(eax, s_Calibrate());
    if (s_Calibrate()) {
        double s = std::fabs((double)d->y) + std::fabs((double)d->x);
        eax = FnstswAx(eax, s, 0.1f);
        if (s < 0.1f)
            return eax;
        s_Calibrate() = 0;
    }
    eax = WithAl(eax, m_bStickRotates);
    if (m_bStickRotates) {
        Pushed a{0, 0, fbits(d->x), 0};
        CallFrame c;
        return Gyrate(0.0f, 0.0f, d->x, false, fbits(d->x));   /* eax held the stick's x */
    }
    uint32_t mm = g_MiniMap();
    if (!mm)
        return eax;
    eax = WithAl(eax, m8(mm + 0x25E));
    if (m8(mm + 0x25E))
        return eax;
    if (d->x != 0.0f) {
        gcall(GMiniMap_MiniMapMode, 0, {}, regs().set(EAX, 1).set(ECX, mm));
        mm = g_MiniMap();
    }
    const CVector &nv = NullVector();
    return gcall(GMiniMap_MoveCamPointerPos, 12, {fbits((float)((double)g_PauseFrameTime() * d->x)), fbits(nv.y), fbits(nv.z)},
                 regs().set(ECX, mm));
}

/* 0x00029BF0  Keys: orbit (the press one way, the other key the other) */
uint32_t GAvPCameraE::Input_Rotate(CInputData *d)
{
    Frame f(4);                                             /* esi */
    float r = d->bPressed ? -c_KeyRate : c_KeyRate;
    Pushed a{0, 0, fbits(r), 0};
    CallFrame c;
    return Gyrate(0.0f, 0.0f, r, false, guest(d));
}

/* 0x00029C30  Right stick y: pitch, when the stick turns the camera. */
uint32_t GAvPCameraE::Input_GPPitch(CInputData *d, uint32_t eax)
{
    eax = WithAl(eax, m_bStickRotates);
    if (!m_bStickRotates)
        return eax;
    eax = FnstswAx(guest(d), d->x, 0.0);
    if (d->x == 0.0f)
        return eax;
    Frame f(4);                                             /* esi */
    Pushed a{0, fbits(d->x), 0, 0};
    CallFrame c;
    return Gyrate(0.0f, d->x, 0.0f, false, eax);
}

/* 0x00029C70  Keys: pitch */
uint32_t GAvPCameraE::Input_Pitch(CInputData *d)
{
    Frame f(4);
    float p = d->bPressed ? -c_KeyRate : c_KeyRate;
    Pushed a{0, fbits(p), 0, 0};
    CallFrame c;
    return Gyrate(0.0f, p, 0.0f, false, guest(d));
}

/* 0x00029CB0  Triggers: zoom, or move the minimap's camera pointer up and down. */
uint32_t GAvPCameraE::Input_GPZoom(CInputData *d, uint32_t eax)
{
    Frame f(0x10);                                          /* locals, esi */
    eax = WithAl(eax, m_bStickRotates);
    if (m_bStickRotates) {
        Pushed a{fbits(d->x), 0, 0, 0};
        CallFrame c;
        return Gyrate(d->x, 0.0f, 0.0f, false, guest(d));
    }
    uint32_t mm = g_MiniMap();
    if (!mm)
        return eax;
    eax = WithAl(eax, m8(mm + 0x25E));
    if (m8(mm + 0x25E))
        return eax;
    if (d->x != 0.0f) {
        gcall(GMiniMap_MiniMapMode, 0, {}, regs().set(EAX, 1).set(ECX, mm));
        mm = g_MiniMap();
    }
    const CVector &nv = NullVector();
    return gcall(GMiniMap_MoveCamPointerPos, 12, {fbits(nv.x), fbits((float)((double)g_PauseFrameTime() * d->x)), fbits(nv.z)},
                 regs().set(ECX, mm));
}

/* 0x00029D50  Keys: zoom */
uint32_t GAvPCameraE::Input_Zoom(CInputData *d)
{
    Frame f(4);
    float z = d->bPressed ? -c_KeyRate : c_KeyRate;
    Pushed a{fbits(z), 0, 0, 0};
    CallFrame c;
    return Gyrate(z, 0.0f, 0.0f, false, guest(d));
}

/* 0x00029D90  Set the next zoom preset (absolute zoom, pitch and turn by
 * ZoomTable[ZoomMode]); after the last one, back to the first. */
void GAvPCameraE::Input_Select(CInputData *)
{
    Frame f(8);                                             /* esi, edi */
    const CVector *t = (const CVector *)gp(ZoomTable) + ZoomMode;
    {
        Pushed a{fbits(t->x), fbits(t->y), fbits(t->z), 1};
        CallFrame c;
        Gyrate(t->x, t->y, t->z, true, fbits(t->z));
    }
    ZoomMode++;
    if (t[1].x == 0.0f)
        ZoomMode = 0;
}

/* 0x00029DF0  Keys: move in one of four directions (+4: which) */
uint32_t GAvPCameraE::Input_Move(CInputData *d)
{
    Pushed a{guest(this)};
    CallFrame c;
    return Move(d->index);
}

/* 0x00029E00  Move(int): direction 0..3 of MoveTable, built on first use
 * (its first entry's x is never written: zero from the start). */
uint32_t GAvPCameraE::Move(int dir)
{
    if (!(m8(MoveTableInit) & 1)) {
        m32(MoveTableInit) |= 1;
        mf(MoveTable + 0x04) = -c_KeyRate;  mf(MoveTable + 0x08) = 0.0f;   /* (0, -k, 0) */
        mf(MoveTable + 0x0C) = c_KeyRate;   mf(MoveTable + 0x10) = 0.0f;  mf(MoveTable + 0x14) = 0.0f;   /* (k, 0, 0) */
        mf(MoveTable + 0x18) = 0.0f;        mf(MoveTable + 0x1C) = c_KeyRate; mf(MoveTable + 0x20) = 0.0f;  /* (0, k, 0) */
        mf(MoveTable + 0x24) = -c_KeyRate;  mf(MoveTable + 0x28) = 0.0f;  mf(MoveTable + 0x2C) = 0.0f;   /* (-k, 0, 0) */
    }
    const CVector &e = *((const CVector *)gp(MoveTable) + dir);
    Pushed a{fbits(e.x), fbits(e.y)};
    CallFrame c;
    GAvPCamera::Move(e.x, e.y);
    return guest(this);                                     /* Move(x, y) leaves this in eax */
}

/* 0x00029EC0  Move(CVector) (inlined elsewhere): jump to v, stop tracking. */
uint32_t GAvPCameraE::Move(CVector v)
{
    LookAt = v;
    m_hTrack = 0;
    Pushed a{1};
    CallFrame c;
    ProcessMovePhysics(true);
    return fbits(Locator.Position.y);                       /* ProcessMovePhysics leaves the eye's y in eax */
}

/* 0x00029EF0  Move(x, y): the stick, turned to the camera's heading
 * (GPosRot::GetAngle(LookAt), inlined), as the focus's target velocity. */
void GAvPCamera::Move(float x, float y)
{
    long double a = x87_fpatan((double)LookAt.x - Locator.Position.x, (double)Locator.Position.y - LookAt.y);
    double fx = (double)x * AnalogFactor, fy = (double)y * AnalogFactor;
    long double s = fsin64(a), c = fcos64(a);
    m_TargetVel.x = (float)(fmul53(c, fx) - fmul53(s, fy));
    m_TargetVel.y = (float)(fmul53(s, fx) + fmul53(c, fy));
}

/* 0x00029F50  Gyrate(zoom, pitch, rotate, absolute) (esi: this): orbit,
 * pitch and zoom the eye around the focus. Offset in spherical form: the
 * turn atan2(y, x) + pi/2 (mod 2pi), the pitch from straight down, the
 * distance; the changes are per second (times the speeds) or, absolute,
 * added as they are. In InputMode 0x40 the pitch stays in 0.5..1.1 and the
 * distance in 10..45; otherwise neither is limited. eax: the caller's,
 * under the sum's test, when there is nothing to do; else the flag, and in
 * InputMode 0x40 the clamps' tests over it. */
uint32_t GAvPCameraE::Gyrate(float zoom, float pitch, float rotate, bool absolute, uint32_t eax)
{
    double sum = (double)zoom + pitch + rotate;
    if (sum == 0.0)
        return FnstswAx(eax, sum, 0.0);
    Frame f(0x18);                                          /* locals, edi */
    CVector o = Offset;
    double r = std::fmod((double)x87_add53(x87_fpatan(o.y, o.x), c_HalfPi), (double)c_TwoPi);
    eax = absolute;                                         /* the CRT's fmod leaves eax its control-word
                                                               test (0x20), in al, which the flag replaces */
    double xx = (double)o.x * o.x, yy = (double)o.y * o.y;
    float p = (float)x87_fpatan(std::sqrt(xx + yy), o.z);
    float d = (float)std::sqrt((double)o.z * o.z + xx + yy);
    double dist;
    if (absolute) {
        p = (float)((double)p + pitch);
        r = r + rotate;
        dist = (double)d + zoom;
    } else {
        double ft = g_PauseFrameTime();
        p = (float)(ft * PitchSpeed * pitch + p);
        r = r + ft * RotateSpeed * rotate;
        dist = ft * ZoomSpeed * zoom + d;
    }
    if (m8(g_InputDevice() + 0x94) & 0x40) {
        if (p > 1.1f) p = 1.1f;
        if (p < 0.5f) {
            p = 0.5f;
            eax = fbits(0.5f);                              /* the bound, moved through eax */
        }
        if (dist > 45.0) dist = 45.0;
        eax = FnstswAx(eax, dist, 10.0, 2);                 /* the angle and the distance loaded */
        if (dist < 10.0) dist = 10.0;
    }
    Offset.z = (float)fmul53(fcos64(p), dist);
    double hd = fmul53(fsin64(p), dist);
    Offset.x = (float)fmul53(fsin64(r), hd);
    Offset.y = (float)-fmul53(fcos64(r), hd);
    return eax;
}

/* 0x0002A0F0  Accelerate(cur, target, accel, decel) (this unused): a speed
 * one frame on towards target: accelerating while short of it in its
 * direction, decelerating when past it or going the other way; never
 * overshooting. The result stays unrounded (st(0)). */
double GAvPCamera::Accelerate(float cur, float target, float accel, float decel)
{
    double diff = (double)target - cur;
    if (diff == 0.0)
        return cur;
    float df = (float)diff;
    double rate;
    if (target < 0.0f) {
        if (cur > 0.0f)
            rate = -decel;
        else if (cur < target)
            rate = decel;
        else
            rate = -accel;
    } else {
        if (cur < 0.0f)
            rate = decel;
        else if (!(cur > target))
            rate = accel;
        else
            rate = -decel;
    }
    double v = rate * g_PauseFrameTime() + cur;
    if (((double)target - v) * df < 0.0)
        return target;
    return v;
}

/* 0x0002A1B0  The focus's physics, each frame (snap: put it on the ground
 * at once): accelerate the velocity towards the target, move, keep inside
 * the fence (eased in: the fenced point weighs 1 - 1.0132789e-6^dt), find
 * the location and viewport the focus is in (the last location when it is
 * in none, a quirk kept), follow the terrain height with a vertical
 * velocity, and put the eye at LookAt + Offset. */
void GAvPCamera::ProcessMovePhysics(bool snap)
{
    Frame f(0x24);                                          /* locals, ebx, ebp, esi, edi */
    double vx, vy;
    {
        Pushed a{guest(this), fbits(m_Vel.x), fbits(m_TargetVel.x), fbits(XYAccel), fbits(XYDecel)};
        CallFrame c;
        vx = Accelerate(m_Vel.x, m_TargetVel.x, XYAccel, XYDecel);
    }
    float vxf = (float)vx;
    m_Vel.x = vxf;
    {
        Pushed a{guest(this), fbits(m_Vel.y), fbits(m_TargetVel.y), fbits(XYAccel), fbits(XYDecel)};
        CallFrame c;
        vy = Accelerate(m_Vel.y, m_TargetVel.y, XYAccel, XYDecel);
    }
    m_Vel.y = (float)vy;
    double ft = g_PauseFrameTime();
    LookAt.x = (float)((double)vxf * ft + LookAt.x);
    LookAt.y = (float)(vy * ft + LookAt.y);                 /* y's velocity unrounded */
    CVector &fenced = f.at<CVector>(0x18);
    fenced = LookAt;
    gcall(GFenceNode_FencePoint, 4, {f.va(0x18)});
    fpush(0x1.1p-20);
    fpush(g_PauseFrameTime());
    gcall(CRT_CIpow, 0, {});
    double k = 1.0 - fpop();
    double j = 1.0 - k;
    LookAt.x = (float)(j * LookAt.x);
    LookAt.y = (float)(j * LookAt.y);
    LookAt.z = (float)(j * LookAt.z);
    double fx = (double)fenced.x * k;
    fenced.y = (float)((double)fenced.y * k);
    fenced.z = (float)((double)fenced.z * k);
    LookAt.x = (float)(fx + LookAt.x);
    LookAt.y = (float)((double)fenced.y + LookAt.y);
    LookAt.z = (float)((double)fenced.z + LookAt.z);

    uint32_t world = g_World();
    int n = (int32_t)m32(world + 0x6C);
    uint32_t loc = 0;
    for (int i = 0; i < n; i++) {
        loc = GfsWorld_Location(i);
        const GfsLocation_View *l = (const GfsLocation_View *)gp(loc);
        if (!(LookAt.x >= l->MinX) || !(LookAt.y >= l->MinY) || !(LookAt.x < l->MaxX))
            continue;
        if (LookAt.y < l->MaxY)
            break;
    }
    Locator.pLocation = loc;
    world = g_World();
    int16_t vp = loc ? (int16_t)m16(g_World() + 0x68) : 0;  /* GfsWorld::GetViewport, inlined */
    m_Viewport = vp;
    gcall(GfsWorld_GetHeight, 8, {world, (uint16_t)vp}, regs().set(EDI, guest(&LookAt)));
    double h = fpop();
    float hf = (float)h;
    float dz = (float)(h - LookAt.z);
    if (snap) {
        LookAt.z = hf;
    } else if (dz != 0.0f) {
        float t = (float)((double)dz * HeightFactor);
        m_TargetVel.z = t;
        double vz;
        {
            Pushed a{guest(this), fbits(m_Vel.z), fbits(t), fbits(ZAccel), fbits(ZAccel)};
            CallFrame c;
            vz = Accelerate(m_Vel.z, t, ZAccel, ZAccel);
        }
        m_Vel.z = (float)vz;
        double z = vz * g_PauseFrameTime() + LookAt.z;
        LookAt.z = (float)z;
        if (((double)hf - z) * dz < 0.0) {                  /* passed the ground height */
            m_Vel.z = 0.0f;
            LookAt.z = hf;
        }
    }
    float px = (float)((double)Offset.x + LookAt.x);
    float py = (float)((double)Offset.y + LookAt.y);
    float pz = (float)((double)Offset.z + LookAt.z);
    Locator.Position = CVector{px, py, pz};
    m32(world + 0x64) = loc;
}

/* 0x0002ABE0  Track(h) (edi: this): follow object h; jump to it first when
 * it is more than 10 away on the ground plane. Returns eax as the original
 * leaves it: h >> 16 when h is dead (the handle table index), the compare's
 * fnstsw over GetPos's upper half when near, ProcessMovePhysics's (the
 * eye's y) after a jump. */
static uint32_t CameraTrack(GAvPCamera *c, HGOBJECT h)
{
    Frame f(4);                                             /* esi */
    uint32_t obj = GObject_FromHandle(h.h);
    if (!obj)
        return h.h >> 16;
    uint32_t pos = vcall(obj, VS_GetPos, 0);
    const CVector *p = (const CVector *)gp(pos);
    double dx = (double)p->x - c->LookAt.x, dy = (double)p->y - c->LookAt.y;
    double lim = (double)(10.0f * 10.0f), d2 = dy * dy + dx * dx;
    uint32_t eax;
    if (lim < d2) {
        /* Move(CVector), inlined */
        c->LookAt = *(const CVector *)gp(vcall(obj, VS_GetPos, 0));
        c->m_hTrack = 0;
        Pushed a{1};
        CallFrame cf;
        c->ProcessMovePhysics(true);
        eax = fbits(c->Locator.Position.y);                 /* 0x2A1B0's eax */
    } else {
        /* fcompp of 100 with d2, two values still on the x87 stack */
        uint32_t cc = (lim != lim || d2 != d2) ? 0x4500 : lim < d2 ? 0x0100 : lim == d2 ? 0x4000 : 0;
        g_fp_cc = (uint16_t)cc;
        eax = (pos & 0xFFFF0000u) | (((g_fp_top + 6u) & 7u) << 11) | cc;
    }
    c->m_hTrack = h.h;
    return eax;
}

void GAvPCamera::Track(HGOBJECT h)
{
    CameraTrack(this, h);
}

} // namespace avpe

/* ---- guest entry points ------------------------------------------------- */
extern "C" {
using namespace avpe;

static inline GAvPCamera *cam(uint32_t va) { return (GAvPCamera *)gp(va); }
static inline GAvPCameraE *came(uint32_t va) { return (GAvPCameraE *)gp(va); }
static inline CVector argv3(int i) { return CVector{argf(i), argf(i + 1), argf(i + 2)}; }
static inline CInputData *indata(uint32_t va) { return (CInputData *)gp(va); }

void sub_000289D0(void)
{
    avpe_verify_enter(0x000289D0);
    DoFollowAxis(mf(reg(ESI)), mf(reg(EDX)), mf(reg(ECX)));
    ret_void(0);
    avpe_verify_exit(0x000289D0);
}

void sub_00028AB0(void)
{
    avpe_verify_enter(0x00028AB0);
    ret(guest(cam(reg(EAX))->Construct()), 0);
    avpe_verify_exit(0x00028AB0);
}

void sub_00028C00(void)
{
    avpe_verify_enter(0x00028C00);
    cam(reg(EAX))->RegisterInput();
    ret_void(0);
    avpe_verify_exit(0x00028C00);
}

void sub_00028E90(void)
{
    avpe_verify_enter(0x00028E90);
    cam(reg(EAX))->SetNewViewport((const int32_t *)gp(reg(EBX)));
    ret_void(0);
    avpe_verify_exit(0x00028E90);
}

void sub_00029000(void)
{
    avpe_verify_enter(0x00029000);
    ret_al(cam(reg(ECX))->OnReceiveMessage(arg(0)), 4);
    avpe_verify_exit(0x00029000);
}

void sub_000292B0(void)
{
    avpe_verify_enter(0x000292B0);
    ret_al(cam(reg(ECX))->Process(), 0);
    avpe_verify_exit(0x000292B0);
}

void sub_00029810(void)
{
    avpe_verify_enter(0x00029810);
    cam(reg(ECX))->SetFocus(argv3(0));
    ret_void(12);
    avpe_verify_exit(0x00029810);
}

void sub_00029910(void)
{
    avpe_verify_enter(0x00029910);
    cam(reg(ECX))->SetEye(argv3(0));
    ret_void(12);
    avpe_verify_exit(0x00029910);
}

void sub_00029A10(void)
{
    avpe_verify_enter(0x00029A10);
    ret(came(reg(ECX))->Input_GPMove(indata(arg(0))), 4);
    avpe_verify_exit(0x00029A10);
}

void sub_00029B20(void)
{
    avpe_verify_enter(0x00029B20);
    ret(came(reg(ECX))->Input_GPRotate(indata(arg(0)), reg(EAX)), 4);
    avpe_verify_exit(0x00029B20);
}

void sub_00029BF0(void)
{
    avpe_verify_enter(0x00029BF0);
    ret(came(reg(ECX))->Input_Rotate(indata(arg(0))), 4);
    avpe_verify_exit(0x00029BF0);
}

void sub_00029C30(void)
{
    avpe_verify_enter(0x00029C30);
    ret(came(reg(ECX))->Input_GPPitch(indata(arg(0)), reg(EAX)), 4);
    avpe_verify_exit(0x00029C30);
}

void sub_00029C70(void)
{
    avpe_verify_enter(0x00029C70);
    ret(came(reg(ECX))->Input_Pitch(indata(arg(0))), 4);
    avpe_verify_exit(0x00029C70);
}

void sub_00029CB0(void)
{
    avpe_verify_enter(0x00029CB0);
    ret(came(reg(ECX))->Input_GPZoom(indata(arg(0)), reg(EAX)), 4);
    avpe_verify_exit(0x00029CB0);
}

void sub_00029D50(void)
{
    avpe_verify_enter(0x00029D50);
    ret(came(reg(ECX))->Input_Zoom(indata(arg(0))), 4);
    avpe_verify_exit(0x00029D50);
}

void sub_00029D90(void)
{
    avpe_verify_enter(0x00029D90);
    came(reg(ECX))->Input_Select(indata(arg(0)));
    ret_void(4);
    avpe_verify_exit(0x00029D90);
}

void sub_00029DF0(void)
{
    avpe_verify_enter(0x00029DF0);
    ret(came(reg(ECX))->Input_Move(indata(arg(0))), 4);
    avpe_verify_exit(0x00029DF0);
}

void sub_00029E00(void)
{
    avpe_verify_enter(0x00029E00);
    ret(came(arg(0))->Move((int32_t)reg(EAX)), 4);
    avpe_verify_exit(0x00029E00);
}

void sub_00029EC0(void)
{
    avpe_verify_enter(0x00029EC0);
    ret(came(reg(EAX))->Move(argv3(0)), 12);
    avpe_verify_exit(0x00029EC0);
}

void sub_00029EF0(void)
{
    avpe_verify_enter(0x00029EF0);
    cam(reg(EAX))->Move(argf(0), argf(1));
    ret_void(8);
    avpe_verify_exit(0x00029EF0);
}

void sub_00029F50(void)
{
    avpe_verify_enter(0x00029F50);
    came(reg(ESI))->Gyrate(argf(0), argf(1), argf(2), (uint8_t)arg(3) != 0, reg(EAX));
    ret_void(16);
    avpe_verify_exit(0x00029F50);
}

void sub_0002A0F0(void)
{
    avpe_verify_enter(0x0002A0F0);
    ret_st0(GAvPCamera::Accelerate(argf(1), argf(2), argf(3), argf(4)), 20);
    avpe_verify_exit(0x0002A0F0);
}

void sub_0002A1B0(void)
{
    avpe_verify_enter(0x0002A1B0);
    GAvPCamera *c = cam(reg(EAX));
    c->ProcessMovePhysics((uint8_t)arg(0) != 0);
    ret(fbits(c->Locator.Position.y), 4);                   /* eax: the eye's y, its last store */
    avpe_verify_exit(0x0002A1B0);
}

void sub_0002ABE0(void)
{
    avpe_verify_enter(0x0002ABE0);
    ret(CameraTrack(cam(reg(EDI)), HGOBJECT{arg(0)}), 4);
    avpe_verify_exit(0x0002ABE0);
}

void sub_0002AC70(void)
{
    avpe_verify_enter(0x0002AC70);
    uint32_t out = reg(EAX);
    CVector_Plus((CVector *)gp(out), (const CVector *)gp(reg(ECX)), (const CVector *)gp(reg(EDX)));
    ret(out, 0);
    avpe_verify_exit(0x0002AC70);
}

void sub_0002ACB0(void)
{
    avpe_verify_enter(0x0002ACB0);
    uint32_t out = reg(EAX);
    CVector_Times((CVector *)gp(out), (const CVector *)gp(reg(ECX)), argf(0));
    ret(out, 4);
    avpe_verify_exit(0x0002ACB0);
}

void sub_0002ACF0(void)
{
    avpe_verify_enter(0x0002ACF0);
    ret(guest(cam(reg(ECX))->Destruct()), 4);
    avpe_verify_exit(0x0002ACF0);
}

/* 0x0002AD10  GPosRot::GetPos (and GCamera's: folded), in many vtables */
void sub_0002AD10(void)
{
    avpe_verify_enter(0x0002AD10);
    ret(guest(((GPosRot *)gp(reg(ECX)))->GetPos()), 0);
    avpe_verify_exit(0x0002AD10);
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

/* 0x00028940  GAvPCamera::Create (generated: tools/classgen.py) */
void sub_00028940(void)
{
    avpe_verify_enter(0x00028940);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x240, classgen::CallConstructor{0x00028AB0, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00028940, r);
    ret(r, 12);
    avpe_verify_exit(0x00028940);
}

/* 0x00028990  GAvPCamera::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00028990(void)
{
    avpe_verify_enter(0x00028990);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003068E0, 0x002FB938, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00028990);
}

/* 0x0002A570  GAvPCamera::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0002A570[] = {
    {AVPE_STR(0x0024C69C, "FOV"), 4, 1, 0x118, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C5E0, "LookAt.X"), 4, 1, 0x10C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C5EC, "LookAt.Y"), 4, 1, 0x110, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C5F8, "LookAt.Z"), 4, 1, 0x114, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C690, "RotateSpeed"), 4, 1, 0x130, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C684, "SkyBoxMask"), 4, 1, 0x224, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024C674, "AnalogFactor"), 4, 1, 0x128, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C66C, "XYAccel"), 4, 1, 0x11C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C664, "XYDecel"), 4, 1, 0x120, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C65C, "ZAccel"), 4, 1, 0x124, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C64C, "HeightFactor"), 4, 1, 0x12C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C640, "PitchSpeed"), 4, 1, 0x134, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C634, "ZoomSpeed"), 4, 1, 0x138, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C628, "Offset.X"), 4, 1, 0x13C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C61C, "Offset.Y"), 4, 1, 0x140, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C610, "Offset.Z"), 4, 1, 0x144, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0024C604, "ZoomMode"), 4, 1, 0x228, AVPE_STR(0x00216384, "int")},
};
void sub_0002A570(void)
{
    avpe_verify_enter(0x0002A570);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0002A57E, 0x000D86B0, 4, {pp});   /* SpecifyEditable__9GPhysicalFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0002A570);
    ret(n, 4);
    avpe_verify_exit(0x0002A570);
}

/* 0x0015F780  static initialiser: GAvPCamera class id = GObject::AddClassId("GAvPCamera", Create, 0x8880F000, ...) */
void sub_0015F780(void)
{
    avpe_verify_enter(0x0015F780);
    m32(0x003068E0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024C738, "GAvPCamera"), 0x00028940, 0x8880F000, 0x00288714});
    ret_void(0);
    avpe_verify_exit(0x0015F780);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
