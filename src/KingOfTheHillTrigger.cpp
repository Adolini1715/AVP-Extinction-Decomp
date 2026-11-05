/* AVPE-INDEX BEGIN
 * KingOfTheHillTrigger.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A2C40  GKingOfTheHillTrigger::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000A2CA0  GKingOfTheHillTrigger::~GKingOfTheHillTrigger()          [verified] [in: ecx; pops 4]
 *   0x000A2CC0  GKingOfTheHillTrigger::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000A2D00  GKingOfTheHillTrigger::Init()                            [verified] [in: ecx; pops 0]
 *   0x000A2EA0  GKingOfTheHillTrigger::SpecifyEditable(EditableInfo * &) [verified] [in: eax; pops 4]
 *   0x000A30F0  GKingOfTheHillTrigger::Process()                         [verified] [in: ecx; pops 0]
 *   0x00168BC0  sub_00168BC0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/Trigger.h"
#include <cmath>
#include "avpe/classgen.h"

namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }

/* GKingOfTheHillTrigger: a hill, the rectangle (in x and y) from the
 * trigger's position to BottomRightCorner, drawn with pResource2. The hill
 * has a king when every unit on it (GSectionMgr's handles within the
 * circle round its centre) belongs to one player; whoever holds it for
 * KingTime seconds wins it (done): the result is set when the human player
 * (1) wins and bForWinAction, or another player wins and not. */
struct GKingOfTheHillTrigger : GTrigger {
    uint32_t pResource2;        /* 0x24C  CRendResource * */
    CVector  BottomRightCorner; /* 0x250 */
    float    KingTime;          /* 0x25C */
    int32_t  bForWinAction;     /* 0x260 */
    CRender  m_Render2;         /* 0x264  pResource2 at the corner */
    uint8_t  _2D0[0x04];
    int32_t  m_King;            /* 0x2D4  the player holding the hill (-1: none) */
    float    m_KingUntil;       /* 0x2D8  game time the king wins */
    CVector  m_Centre;          /* 0x2DC */
    float    m_Radius;          /* 0x2E8  from the position to the corner */

    GKingOfTheHillTrigger *Construct();
    void Destruct();
    void Init();
    bool Process();
};
static_assert(sizeof(GKingOfTheHillTrigger) == 0x2EC, "GKingOfTheHillTrigger is 0x2EC bytes");
static_assert(offsetof(GKingOfTheHillTrigger, m_Render2) == 0x264 && offsetof(GKingOfTheHillTrigger, m_King) == 0x2D4 &&
              offsetof(GKingOfTheHillTrigger, m_Centre) == 0x2DC, "GKingOfTheHillTrigger layout");

enum : uint32_t {
    VT_GKingOfTheHillTrigger = 0x002287AC,
    CRender_Destruct         = 0x000DA940,  /* ecx: render */
    CRender_Unlink_VA        = 0x000DAA20,  /* eax: render */
    CRenderer_GetHeightData  = 0x000DB250,  /* (CRenderer *, CVector by value) -> st(0); stdcall */
    g_Renderer               = 0x002F6880,  /* CRenderer::pThe */
    g_SectionMgr             = 0x002CC2F8,  /* GSectionMgr::pThe */
    GSectionMgr_GetHandles   = 0x000DD2B0,  /* edi: manager; (ZArray<HGOBJECT> &, const CVector &, float radius, filter, void *) -> al */
    AvPHandleFilter          = 0x0002FAA0,
    ZArrayHandle_Get         = 0x00015A80,  /* ecx: array, eax: i -> element */
    ZArrayHandle_Destruct    = 0x000153D0,  /* ecx: array */
};

/* 0x000A2C40 (Create's constructor, inlined there) */
GKingOfTheHillTrigger *GKingOfTheHillTrigger::Construct()
{
    {
        CallFrame c;
        GTrigger::Construct();
    }
    m_vtable = VT_GKingOfTheHillTrigger;
    gcall(CRender_Construct, 0, {}, regs().set(ECX, guest(&m_Render2)));
    return this;
}

/* 0x000A2CA0  (ecx: this) */
void GKingOfTheHillTrigger::Destruct()
{
    GuestFrame f(4);                                        /* esi */
    gcall(CRender_Destruct, 0, {}, regs().set(ECX, guest(&m_Render2)));
    CallFrame c;
    GTrigger::Destruct();
}

/* 0x000A2D00  (ecx: this): put the corner on the ground and draw it; the
 * hill's centre and radius. */
void GKingOfTheHillTrigger::Init()
{
    GuestFrame f(0x28);                                     /* half the diagonal, the centre, ebx, ebp, esi, edi */
    GTrigger::Init();
    if (pResource2) {
        uint32_t x, y, z;
        std::memcpy(&x, &BottomRightCorner.x, 4);
        std::memcpy(&y, &BottomRightCorner.y, 4);
        std::memcpy(&z, &BottomRightCorner.z, 4);
        gcall(CRenderer_GetHeightData, 16, {m32(g_Renderer), x, y, z});
        BottomRightCorner.z = (float)(fpop() + 1.0f);
        gcall(CRender_Attach, 8, {pResource2, 0}, regs().set(ESI, guest(&m_Render2)));
        CRender &r = m_Render2;
        r.m_pPos = guest(&BottomRightCorner);
        r.m_pRot = guest(&BottomRightCorner);
        r.m_18 = 0;
        r.m_pData = 0;
        if (r.m_Flags & 1)                                  /* CRender::Link, inlined but for Unlink */
            gcall(CRender_Unlink_VA, 0, {}, regs().set(EAX, guest(&r)));
        if (!r.m_Next && !r.m_Prev) {
            r.m_Next = m32(g_RenderList + 4);
            if (m32(g_RenderList + 4))
                ((CRender *)XBOX_PTR(r.m_Next))->m_Prev = guest(&r);
            r.m_Prev = g_RenderList;
            m32(g_RenderList + 4) = guest(&r);
        }
    }
    const CVector *pos = (const CVector *)XBOX_PTR(vcall(guest(this), VS_GetPos, 0));
    double dx = (double)BottomRightCorner.x - pos->x;
    double dy = (double)BottomRightCorner.y - pos->y;
    float dz = (float)((double)BottomRightCorner.z - pos->z);
    float hx = (float)(dx * 0.5f), hy = (float)(dy * 0.5f), hz = (float)((double)dz * 0.5f);
    pos = (const CVector *)XBOX_PTR(vcall(guest(this), VS_GetPos, 0));
    m_Centre.x = (float)((double)hx + pos->x);
    m_Centre.y = (float)((double)hy + pos->y);
    m_Centre.z = (float)((double)hz + pos->z);
    pos = (const CVector *)XBOX_PTR(vcall(guest(this), VS_GetPos, 0));
    double ex = (double)pos->x - BottomRightCorner.x;
    double ey = (double)pos->y - BottomRightCorner.y;
    double ez = (double)pos->z - BottomRightCorner.z;
    m_King = -1;
    bResult = 0;
    m_Radius = (float)std::sqrt(ez * ez + ey * ey + ex * ex);
}

/* 0x000A30F0 */
bool GKingOfTheHillTrigger::Process()
{
    GuestFrame f(0x4C);                                     /* the filter's data (+0x3C), the handles (+0x2C), a position, n, now, first, ebx, ebp, esi, edi */
    {
        CallFrame c;
        GTrigger::Process();
    }
    if (!ReadyToCheck())
        return false;
    float now = g_GameTime();
    int32_t king = -1;
    bool first = true;
    ZArray<uint32_t, 32, 0> &handles = f.at<ZArray<uint32_t, 32, 0>>(0x2C);
    handles.m_pData = 0;
    handles.m_Size = 0;
    handles.m_Count = 0;
    handles.m_Default = 0;
    m16(f.va(0x3C)) = 0;                                    /* AvPHandleFilter's data */
    m32(f.va(0x40)) = 0x24;
    m32(f.va(0x44)) = 0;
    m32(f.va(0x48)) = 0;
    uint32_t radius;
    std::memcpy(&radius, &m_Radius, 4);
    if ((uint8_t)gcall(GSectionMgr_GetHandles, 20, {f.va(0x2C), guest(&m_Centre), radius, AvPHandleFilter, f.va(0x3C)},
                       regs().set(EDI, m32(g_SectionMgr)))) {
        int32_t n = handles.m_Count;
        for (int32_t i = 0; i < n; i++) {
            uint32_t unit = DynCast(GObject_FromHandle(*handles.Get(i)), rtti::GUnit);
            CVector p = *(const CVector *)XBOX_PTR(vcall(unit, VS_GetPos, 0));
            if (!(((const CVector *)XBOX_PTR(vcall(guest(this), VS_GetPos, 0)))->x < p.x) || !(p.x < BottomRightCorner.x))
                continue;
            if (!(((const CVector *)XBOX_PTR(vcall(guest(this), VS_GetPos, 0)))->y < p.y) || !(p.y < BottomRightCorner.y))
                continue;
            int32_t player = m16(gcall(ZArrayHandle_Get, 0, {}, regs().set(EAX, i).set(ECX, f.va(0x2C))));
            if (first) {
                king = player;
                first = false;
            } else if (king != player) {                    /* contested */
                m_King = -1;
                gcall(ZArrayHandle_Destruct, 0, {}, regs().set(ECX, f.va(0x2C)));
                return false;
            }
        }
    }
    if (first)
        m_King = -1;
    if (king == -1) {
        m_King = -1;
    } else if (king != m_King) {
        m_King = king;
        m_KingUntil = (float)((double)now + KingTime);
    } else if (m_KingUntil < now) {
        if (m_King == 1 ? bForWinAction != 0 : bForWinAction == 0)
            bResult = 1;
        bDone = 1;
    }
    if (handles.m_pData)                                    /* ~ZArray */
        ZFree(handles.m_pData);
    return false;
}

} // namespace avpe

extern "C" {

/* 0x000A2C40  GKingOfTheHillTrigger::Create */
void sub_000A2C40(void)
{
    avpe_verify_enter(0x000A2C40);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2EC, [](uint32_t mem) {
        return guest(((GKingOfTheHillTrigger *)XBOX_PTR(mem))->Construct());
    });
    avpe_probe_note_va(0x000A2C40, r);
    ret(r, 12);
    avpe_verify_exit(0x000A2C40);
}

void sub_000A2CA0(void)
{
    avpe_verify_enter(0x000A2CA0);
    uint32_t self = reg(ECX);
    ((GKingOfTheHillTrigger *)XBOX_PTR(self))->Destruct();
    ret(self, 4);
    avpe_verify_exit(0x000A2CA0);
}

void sub_000A2D00(void)
{
    avpe_verify_enter(0x000A2D00);
    ((GKingOfTheHillTrigger *)XBOX_PTR(reg(ECX)))->Init();
    ret_void(0);
    avpe_verify_exit(0x000A2D00);
}

void sub_000A30F0(void)
{
    avpe_verify_enter(0x000A30F0);
    ret_al(((GKingOfTheHillTrigger *)XBOX_PTR(reg(ECX)))->Process(), 0);
    avpe_verify_exit(0x000A30F0);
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

/* 0x000A2CC0  GKingOfTheHillTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A2CC0(void)
{
    avpe_verify_enter(0x000A2CC0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305924, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A2CC0);
}

/* 0x000A2EA0  GKingOfTheHillTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A2EA0[] = {
    {AVPE_STR(0x00229C7C, "BottomRightCorner.X"), 4, 1, 0x250, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229C68, "BottomRightCorner.Y"), 4, 1, 0x254, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229C54, "BottomRightCorner.Z"), 4, 1, 0x258, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229C48, "KingTime"), 4, 1, 0x25C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229C38, "bForWinAction"), 4, 1, 0x260, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229C2C, "pResource2"), 4, 1, 0x24C, AVPE_STR(0x0024F808, "CRendResource *")},
};
void sub_000A2EA0(void)
{
    avpe_verify_enter(0x000A2EA0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A2EAE, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A2EA0);
    ret(n, 4);
    avpe_verify_exit(0x000A2EA0);
}

/* 0x00168BC0  static initialiser: GKingOfTheHillTrigger class id = GObject::AddClassId("GKingOfTheHillTrigger", Create, 0x9A008000, ...) */
void sub_00168BC0(void)
{
    avpe_verify_enter(0x00168BC0);
    m32(0x00305924) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229C90, "GKingOfTheHillTrigger"), 0x000A2C40, 0x9A008000, 0x00288D8C});
    ret_void(0);
    avpe_verify_exit(0x00168BC0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
