/* AVPE-INDEX BEGIN
 * PosRot.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 13, nearest 6, filled-xbox 2, sinit-class 1
 * 22 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000113C0  GPosRot::IsSelected()                                    [verified] [in: ecx; pops 0]
 *   0x000113D0  GPosRot::Select(bool)                                    [verified] [in: ecx; pops 4]
 *   0x000113F0  GPosRot::SetLocation(LocationEntry *)                    [verified] [in: ecx; pops 4]
 *   0x00011400  sub_00011400                                             [verified] [in: ecx; pops 0]
 *   0x00011410  GPosRot::GetRot()                                        [verified] [in: ecx; pops 0]
 *   0x00011420  sub_00011420                                             [verified] [in: ecx; pops 0]
 *   0x0001E3A0  GPosRot::SetPosRot(const CVector &, const CVector &)     [verified] [in: ecx; pops 8]
 *   0x0001E3E0  GPosRot::SetRot(const CVector &)                         [verified] [in: ecx; pops 4]
 *   0x0001E400  GPosRot::SetPos(const CVector &)                         [verified] [in: ecx; pops 4]
 *   0x0001E420  sub_0001E420                                             [lifted]  [in: eax,ecx; pops 4; returns eax]
 *   0x00049600  GPosRot::GetRangeSq(const CVector &, const CVector *)    [lifted]  [in: eax; pops 0; returns eax]
 *   0x000D7BF0  GPosRot::Create(GObject *, HGOBJECT, ClassTypeEntry *, E [verified] [in: ecx,edx; pops 12]
 *   0x000D7C40  GPosRot::IsDerivedFromClassId(unsigned int)              [verified] [pops 4]
 *   0x000D7C60  sub_000D7C60                                             [verified] [in: esi; pops 0; returns eax]
 *   0x000D7CD0  GPosRot::PostConstruction()                              [verified] [in: ecx; pops 0]
 *   0x000D7CF0  GPosRot::SpecifyEditable(EditableInfo * &)               [verified] [in: eax; pops 4; returns eax]
 *   0x000D8060  GPosRot::OnReceiveMessage(CMessage *)                    [verified] [in: ecx; pops 4; returns eax]
 *   0x000D829E  sub_000D829E                                             [lifted]  [in: eax,ecx,edi,edx; pops 0]
 *   0x000D82C0  sub_000D82C0                                             [verified] [in: eax,ecx,edx; pops 0]
 *   0x000D8350  sub_000D8350                                             [verified] [in: eax,ecx,edx; pops 4; returns eax]
 *   0x000D8390  sub_000D8390                                             [verified] [in: eax,ecx,edx; pops 0]
 *   0x0016E540  sub_0016E540                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/PosRot.h"

namespace avpe {

enum : uint32_t {
    MSG_SetPos        = 0x11,       /* data: CVector at +0x0C */
    MSG_SetRot        = 0x12,
    MSG_PlaceLayout   = 0x15,       /* +0C layout entry id, +10 class CRC, +14 parent; pos +18, rot +24 */
    MSG_PlaceClass    = 0x16,       /* +0C class CRC, +10 parent; pos +14, rot +20 */
    MSG_PlaySound     = 0x18,       /* +0C sound CRC: play it here */
    MSG_RecordState   = 0x1001E,    /* the recorder asks for position and rotation as messages */
    MSG_Destroy       = 0x20017,

    LayoutTable_Find  = 0x000276F0, /* (id in eax) -> layout entry */
    GObject_CreateFromLayout = 0x00027690,   /* (entry, parent) -> GObject * */
    GObject_CreateByClass    = 0x000D6DC0,   /* (class CRC in edi; parent, fill) -> GObject * */
    GSoundSystem_Play = 0x000E1620, /* this on the stack; sound CRC in ecx; HSOUND returned at esi */
    GRecorder_Record  = 0x000EABF0, /* (recorder, message) */
    CRT_fmod          = 0x00151FB2, /* the x87 fmod helper: st(1) mod st(0) */
};
static inline uint32_t &g_pRecorder()    { return m32(0x002F6814); }
static inline uint32_t &g_pSoundSystem() { return m32(0x002F6834); }
static const float c_TwoPi = 6.28318548f;           /* 0x2070CC */

static inline uint32_t guest(const void *p) { return gptr<uint8_t>::from((const uint8_t *)p).va; }

/* 0x000D7C60  GPosRot::GPosRot (this in esi) */
GPosRot *GPosRot::Construct()
{
    ConstructGObject();
    m_vtable = VT_GPosRot;
    if (!g_ClassTableBuild()) {
        if (pMover)
            m_Mover = pMover;
        if (uint32_t origin = g_pPlacementOrigin()) {
            CVector *o = (CVector *)gp(vcall(origin, VS_GetPos, 0));
            Locator.Position.x += o->x;
            Locator.Position.y += o->y;
            Locator.Position.z += o->z;
        }
    }
    return this;
}

/* 0x000D7CD0  eax: SetPos's (a tail call), or the class-table flag tested.
 * PosRot.h declares the method void; the entry returns this. */
static uint32_t PostConstructionEax(GPosRot *p)
{
    if (uint32_t b = g_ClassTableBuild())
        return b;
    return vcall(guest(p), VS_SetPos, 4, {guest(&p->Locator.Position)});
}
void GPosRot::PostConstruction()
{
    PostConstructionEax(this);
}

/* 0x000D8060 */
uint8_t GPosRot::OnReceiveMessage(uint32_t msg)
{
    GuestFrame frame(0x30 + 12);                        /* sub esp, 0x30; push ebx, esi, edi */
    uint32_t self = guest(this);
    uint32_t type = m32(msg);
    if (type == MSG_RecordState) {
        /* Two messages that put this object where it is now, for playback */
        uint32_t pos = frame.va(0x0C), rot = frame.va(0x24);
        m32(pos) = MSG_SetPos;
        m8(pos + 8) = 0x0A;
        m8(rot + 8) = 0x0A;
        m32(rot + 4) = m_Handle;
        m32(pos + 4) = m_Handle;
        m32(rot) = MSG_SetRot;
        std::memcpy(gp(pos + 0x0C), gp(vcall(self, VS_GetPos, 0)), 12);
        std::memcpy(gp(rot + 0x0C), gp(vcall(self, VS_GetRot, 0)), 12);
        if (uint32_t rec = g_pRecorder()) {
            if (m32(rec + 0x34))
                gcall(GRecorder_Record, 8, {rec, pos});
            rec = g_pRecorder();
            if (rec && m32(rec + 0x34))
                gcall(GRecorder_Record, 8, {rec, rot});
        }
        return 1;
    }
    if (type == MSG_Destroy) {
        vcall(self, VS_Destroy, 0);
        return 1;
    }
    switch (type) {
    case MSG_SetPos:
        vcall(self, VS_SetPos, 4, {msg + 0x0C});
        return 1;
    case MSG_SetRot:
        vcall(self, VS_SetRot, 4, {msg + 0x0C});
        return 1;
    case MSG_PlaceLayout:
    case MSG_PlaceClass: {
        uint32_t obj, at;
        if (type == MSG_PlaceLayout) {
            if (m32(msg + 0x0C)) {
                uint32_t e = gcall(LayoutTable_Find, 0, {}, regs().set(EAX, m32(msg + 0x0C)));
                obj = gcall(GObject_CreateFromLayout, 8, {e, m32(msg + 0x14)});
                obj = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GPosRot, 0});
            } else if (m32(msg + 0x10)) {
                obj = gcall(GObject_CreateByClass, 8, {m32(msg + 0x14), 0}, regs().set(EDI, m32(msg + 0x10)));
                obj = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GPosRot, 0});
            } else {
                obj = msg;      /* as the original reads it (the argument slot); never sent without an id */
            }
            at = msg + 0x18;
        } else {
            obj = gcall(GObject_CreateByClass, 8, {m32(msg + 0x10), 0}, regs().set(EDI, m32(msg + 0x0C)));
            obj = gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GPosRot, 0});
            at = msg + 0x14;
        }
        if (!obj)
            return 0;
        vcall(obj, VS_SetPos, 4, {at});
        vcall(obj, VS_SetRot, 4, {at + 0x0C});
        g_pLastPlaced() = obj;
        return 1;
    }
    case MSG_PlaySound:
        /* the sound handle comes back in the (no longer needed) argument slot */
        gcall(GSoundSystem_Play, 8, {g_pSoundSystem(), guest(&Locator.Position)},
              regs().set(ECX, m32(msg + 0x0C)).set(ESI, frame.va(0x40)));
        return 1;
    default: {
        /* GObject::OnReceiveMessage, inlined: to the parent, if it takes it
         * (eax as the original leaves it: see GObject.h). */
        return GObject_OnReceiveMessage(this, msg);
    }
    }
}

/* 0x000D82C0  Pitch from `from` (default: this object) up to target, in
 * [0, 2pi). The horizontal distance goes through floats, as in the original. */
double GPosRot::GetPitch(const CVector &target, const CVector *from) const
{
    const CVector &p = from ? *from : Locator.Position;
    float dx = (float)((double)p.x - target.x);
    float dy = (float)((double)p.y - target.y);
    double rise = (double)target.z - p.z;
    double run = std::sqrt((double)dy * dy + (double)dx * dx);
    long double a = std::fmod(x87_fpatan(rise, run), (long double)c_TwoPi);
    if (a < 0)
        a = x87_add53(a, c_TwoPi);
    return (double)a;
}

/* 0x000D8350  Is pos within sqrt(rangeSq) of `from` (default: this object),
 * on the ground plane? */
bool GPosRot::IsInRange(const CVector &pos, float rangeSq, const CVector *from) const
{
    const CVector &p = from ? *from : Locator.Position;
    double dx = (double)pos.x - p.x, dy = (double)pos.y - p.y;
    return dy * dy + dx * dx <= rangeSq;
}

/* 0x000D8390  Squared distance on the ground plane from `from` (default:
 * this object) to pos. */
double GPosRot::GetRangeSq(const CVector &pos, const CVector *from) const
{
    const CVector &p = from ? *from : Locator.Position;
    double dx = (double)pos.x - p.x, dy = (double)pos.y - p.y;
    return dy * dy + dx * dx;
}

} // namespace avpe

extern "C" {
using namespace avpe;

static inline GPosRot *posrot(uint32_t va) { return (GPosRot *)gp(va); }
static inline const CVector &vec(uint32_t va) { return *(const CVector *)gp(va); }
static inline const CVector *vecp(uint32_t va) { return va ? (const CVector *)gp(va) : nullptr; }

void sub_000D7C60(void)
{
    avpe_verify_enter(0x000D7C60);
    ret(guest(posrot(reg(ESI))->Construct()), 0);
    avpe_verify_exit(0x000D7C60);
}
void sub_000D7CD0(void)
{
    avpe_verify_enter(0x000D7CD0);
    ret(PostConstructionEax(posrot(reg(ECX))), 0);
    avpe_verify_exit(0x000D7CD0);
}
void sub_000D8060(void)
{
    avpe_verify_enter(0x000D8060);
    uint8_t r = posrot(reg(ECX))->OnReceiveMessage(arg(0));
    ret_al(r, 4);
    avpe_verify_exit(0x000D8060);
}
/* 0x000D82C0  this in eax, target in ecx, from in edx; result in st(0) */
void sub_000D82C0(void)
{
    avpe_verify_enter(0x000D82C0);
    double r = posrot(reg(EAX))->GetPitch(vec(reg(ECX)), vecp(reg(EDX)));
    ret_st0(r, 0);
    avpe_verify_exit(0x000D82C0);
}
/* 0x000D8350  this in edx, pos in ecx, from in eax, rangeSq on the stack */
void sub_000D8350(void)
{
    avpe_verify_enter(0x000D8350);
    bool r = posrot(reg(EDX))->IsInRange(vec(reg(ECX)), argf(0), vecp(reg(EAX)));
    ret(r, 4);
    avpe_verify_exit(0x000D8350);
}
/* 0x000D8390  this in edx, pos in eax, from in ecx; result in st(0) */
void sub_000D8390(void)
{
    avpe_verify_enter(0x000D8390);
    double r = posrot(reg(EDX))->GetRangeSq(vec(reg(EAX)), vecp(reg(ECX)));
    ret_st0(r, 0);
    avpe_verify_exit(0x000D8390);
}

/* The small virtuals (this in ecx) */
void sub_000113C0(void) { avpe_verify_enter(0x000113C0); ret_al(posrot(reg(ECX))->IsSelected(), 0); avpe_verify_exit(0x000113C0); }
void sub_000113D0(void)
{
    avpe_verify_enter(0x000113D0);
    uint8_t b = (uint8_t)arg(0);
    posrot(reg(ECX))->Select(b);
    ret_al(b, 4);                                       /* the byte passes through al */
    avpe_verify_exit(0x000113D0);
}
void sub_000113F0(void)
{
    avpe_verify_enter(0x000113F0);
    posrot(reg(ECX))->SetLocation(arg(0));
    ret(arg(0), 4);                                     /* passes through eax */
    avpe_verify_exit(0x000113F0);
}
void sub_00011400(void) { avpe_verify_enter(0x00011400); ret(posrot(reg(ECX))->GetLocation(), 0); avpe_verify_exit(0x00011400); }
void sub_00011410(void) { avpe_verify_enter(0x00011410); ret(guest(posrot(reg(ECX))->GetRot()), 0); avpe_verify_exit(0x00011410); }
void sub_00011420(void) { avpe_verify_enter(0x00011420); ret(posrot(reg(ECX))->GetMover(), 0); avpe_verify_exit(0x00011420); }
void sub_0001E3A0(void)
{
    avpe_verify_enter(0x0001E3A0);
    const CVector &r = vec(arg(1));
    posrot(reg(ECX))->SetPosRot(vec(arg(0)), r);
    uint32_t z; std::memcpy(&z, &r.z, 4);               /* the last copy goes through eax */
    ret(z, 8);
    avpe_verify_exit(0x0001E3A0);
}
/* SetRot/SetPos copy through eax: it is left holding v.z's bits. */
void sub_0001E3E0(void)
{
    avpe_verify_enter(0x0001E3E0);
    const CVector &v = vec(arg(0));
    posrot(reg(ECX))->SetRot(v);
    uint32_t z; std::memcpy(&z, &v.z, 4);
    ret(z, 4);
    avpe_verify_exit(0x0001E3E0);
}
void sub_0001E400(void)
{
    avpe_verify_enter(0x0001E400);
    const CVector &v = vec(arg(0));
    posrot(reg(ECX))->SetPos(v);
    uint32_t z; std::memcpy(&z, &v.z, 4);
    ret(z, 4);
    avpe_verify_exit(0x0001E400);
}

} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0001E420  (eax: out, ecx: a vector; ret 4) the vector divided by the
 * scalar (times its reciprocal). */
void sub_0001E420(void)
{
    avpe_verify_enter(0x0001E420);
    const uint32_t out = reg(EAX), v = reg(ECX);
    const double r = (double)mf(0x00251F00) / argf(0);
    {
        GuestFrame f(12);
        f.at<uint32_t>(0) = hand::Fb((float)(r * mf(v)));
        f.at<uint32_t>(4) = hand::Fb((float)(r * mf(v + 4)));
        f.at<uint32_t>(8) = hand::Fb((float)(r * mf(v + 8)));
        m32(out) = f.at<uint32_t>(0);
        m32(out + 4) = f.at<uint32_t>(4);
        m32(out + 8) = f.at<uint32_t>(8);
        g_edx = f.at<uint32_t>(8);
    }
    g_ecx = out;
    ret(out, 4);
    avpe_verify_exit(0x0001E420);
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
/* 0x000D829E  sub_000D829E
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void pending_000D829E(void)
{
    avpe_verify_enter(0x000D829E);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    edi = edi;
    SET_LO8(ebx, 0x80);
    eax = eax | 0xD80C900;
    MEM8(edx + eax * 4 + 0xD) = MEM8(edx + eax * 4 + 0xD) + HI8(ecx);
    MEM8(edx + eax * 4 + 0xD) = MEM8(edx + eax * 4 + 0xD) + HI8(ecx);
    SET_HI8(ebx, HI8(ebx) + LO8(ebx));
    MEM8(0xD816C00) = MEM8(0xD816C00) | 0;
    RECOMP_UNIMPL("insb byte ptr es:[edi], dx", 0x000D82B8u); /* TODO: insb byte ptr es:[edi], dx */
    MEM8(0xD809200) = MEM8(0xD809200) | 0;

    g_seh_ebp = ebp; sub_000D82C0(); { avpe_verify_exit(0x000D829E); return; } /* fallthrough 0x000D82C0 */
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

/* 0x00049600  GPosRot::GetRangeSq(const CVector &, const CVector *) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00049600(void)
{
    avpe_verify_enter(0x00049600);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    double f49600 = (double)mf(in_eax + 0x5C4);
    if (!(f49600 > (double)mf(0x251EF8))) {
        result = 0;
    } else {
        result = 1;
    }
    ret(result, 0);
    avpe_verify_exit(0x00049600);
}

/* 0x000D7BF0  GPosRot::Create (generated: tools/classgen.py) */
void sub_000D7BF0(void)
{
    avpe_verify_enter(0x000D7BF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x64, classgen::CallConstructor{0x000D7C60, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000D7BF0, r);
    ret(r, 12);
    avpe_verify_exit(0x000D7BF0);
}

/* 0x000D7C40  GPosRot::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D7C40(void)
{
    avpe_verify_enter(0x000D7C40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000D7C40);
}

/* 0x000D7CF0  GPosRot::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000D7CF0[] = {
    {AVPE_STR(0x0021621C, "pMover"), 4, 17, 0x38, AVPE_STR(0x0024A7A4, "CMover *")},
    {AVPE_STR(0x00216210, "LayoutId"), 4, 1, 0x34, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0023F4AC, "Locator.Position.X"), 4, 1, 0x40, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023F498, "Locator.Position.Y"), 4, 1, 0x44, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0023F484, "Locator.Position.Z"), 4, 1, 0x48, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002161FC, "Locator.Rotation.X"), 4, 1, 0x4C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002161E8, "Locator.Rotation.Y"), 4, 1, 0x50, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002161D4, "Locator.Rotation.Z"), 4, 1, 0x54, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002161C0, "Locator.Viewports"), 4, 1, 0x5C, AVPE_STR(0x00216384, "int")},
};
void sub_000D7CF0(void)
{
    avpe_verify_enter(0x000D7CF0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000D7CFE, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000D7CF0);
    ret(n, 4);
    avpe_verify_exit(0x000D7CF0);
}

/* 0x0016E540  static initialiser: GPosRot class id = GObject::AddClassId("GPosRot", Create, 0x408000, ...) */
void sub_0016E540(void)
{
    avpe_verify_enter(0x0016E540);
    m32(0x00304F0C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00216224, "GPosRot"), 0x000D7BF0, 0x408000, 0x002C9E78});
    ret_void(0);
    avpe_verify_exit(0x0016E540);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
