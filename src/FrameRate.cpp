/* AVPE-INDEX BEGIN
 * FrameRate.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 3, filled-xbox 1, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0005D470  CFrameRate::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0005D4C0  CFrameRate::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0005D4F0  sub_0005D4F0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x0005D560  CFrameRate::Process()                                    [verified] [in: ecx; pops 0]
 *   0x00163150  sub_00163150                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
#include "avpe/GObject.h"
using namespace avpe;

/*
 * CFrameRate: the on-screen frame counter ("FPS: 60"). A GObject created at
 * startup like every other game object; Process() only runs when the counter
 * is switched on, which retail builds never do.
 *
 * Class chain (Xbox RTTI): CFrameRate : GPhysical : GPosRot : GObject.
 * sizeof(CFrameRate) = 0x10C (the size Create allocates).
 */

namespace avpe {

struct CWindowData {
    uint32_t m_00;
    int32_t  m_04;          /* left edge: the counter is placed 5 px right of it */
    uint32_t m_08, m_0C;
    int32_t  m_10;          /* bottom edge: the counter sits 17 px above it */
};

/* Layout known so far. Fields are at absolute offsets until the parent
 * classes (GPhysical, GPosRot, GObject) are decompiled and own theirs. */
struct CFrameRate {
    uint32_t m_vtable;                  /* 0x000 */
    uint8_t  _004[0x3C];
    CVector  m_Pos;                     /* 0x040  position (GPosRot) */
    uint8_t  _04C[0x24];
    uint8_t  m_Text[0x9C];              /* 0x070  CRender: the text it draws */

    static uint32_t Create(uint32_t parent, uint32_t type, HGOBJECT h, uint32_t fill, uint32_t load);
    CFrameRate *Construct();
    bool IsDerivedFromClassId(uint32_t id);
    bool Process();
};
static_assert(sizeof(CFrameRate) == 0x10C, "CFrameRate is 0x10C bytes");

/* Globals (Xbox addresses; names where the code makes the meaning plain). */
static inline uint32_t &CFrameRate_ClassId() { return m32(0x00306398); }
static inline uint32_t &GPhysical_ClassId()  { return m32(0x00304F10); }
static inline uint32_t &GPosRot_ClassId()    { return m32(0x00304F0C); }
/* The window stack: count, top-of-stack pointer, and the default used when empty. */
static inline int32_t  &g_WindowCount()      { return *(int32_t *)&m32(0x002F6CC8); }

/* Translated functions this file calls. */
enum : uint32_t {
    GPhysical_ctor          = 0x000D8450,
    GPhysical_SetPos        = 0x000D8A60,
    CRender_Attach          = 0x000DABF0,  /* printf into a CRender's text */
};
enum { VT_PostConstruction = 1 };          /* GPosRot::PostConstruction */

static inline uint32_t guest(const void *p) { return gptr<uint8_t>::from((const uint8_t *)p).va; }

/* 0x0005D470  CFrameRate::Create (static factory, registered with the class
 * table). LTCG convention: parent in ecx, type in edx, the rest on the stack. */
uint32_t CFrameRate::Create(uint32_t parent, uint32_t type, HGOBJECT h, uint32_t fill, uint32_t load)
{
    GuestPush saves{g_esi};                                /* push esi */
    uint32_t mem = gcall(GObject_op_new, 16, {h.h, type, fill, load},
                         regs().set(EAX, parent).set(ECX, sizeof(CFrameRate)));
    CFrameRate *obj = nullptr;
    if (mem) {
        CallFrame call;
        obj = ((CFrameRate *)XBOX_PTR(mem))->Construct();
    }
    if (!g_ClassTableBuild()) {
        /* The original makes this call even when allocation failed. */
        uint32_t self = obj ? guest(obj) : 0;
        gcall(m32(m32(self) + 4 * VT_PostConstruction), 0, {}, regs().set(ECX, self));
    }
    return obj ? guest(obj) : 0;
}

/* 0x0005D4F0  CFrameRate::CFrameRate. LTCG convention: this in eax. */
CFrameRate *CFrameRate::Construct()
{
    GuestFrame frame(0x14);                             /* sub esp, 0x10; push edi */
    gcall(GPhysical_ctor, 0, {}, regs().set(EDI, guest(this)));
    m_vtable = 0x002425B4;
    if (!g_ClassTableBuild()) {
        CWindowData *win = (CWindowData *)XBOX_PTR(
            m32(g_WindowCount() - 1 >= 0 ? m32(0x002F6CC4) : 0x002F6CD0));
        /* z is never set: the original passes whatever its stack held there. */
        CVector &pos = frame.at<CVector>(8);
        pos.x = (float)(win->m_04 + 5);
        pos.y = (float)(win->m_10 - 17);
        gcall(GPhysical_SetPos, 4, {frame.va(8)}, regs().set(ECX, guest(this)));
    }
    return this;
}

/* 0x0005D4C0  CFrameRate::IsDerivedFromClassId. GPhysical's and GPosRot's
 * versions are inlined into it; GObject's is the tail call. */
bool CFrameRate::IsDerivedFromClassId(uint32_t id)
{
    if (id == CFrameRate_ClassId() || id == GPhysical_ClassId() || id == GPosRot_ClassId())
        return true;
    return (uint8_t)gcall(GObject_IsDerivedFrom, 4, {id});
}

/* 0x0005D560  CFrameRate::Process: pin the counter to (320, 40) and print the
 * current rate into its text. Returns false (the object stays alive). */
bool CFrameRate::Process()
{
    GuestFrame frame(0x10);                             /* sub esp, 0xc; push edi */
    /* Written in float, evaluated by the x87 at the game's precision (control
     * word 0x023F: 53-bit), so double is what reproduces it bit for bit. */
    double fps = 1.0 / (double)g_FrameTime() + 0.5;
    m_Pos.x = 320.0f;
    m_Pos.y = 40.0f;
    m_Pos.z = 0.0f;
    uint64_t bits; std::memcpy(&bits, &fps, 8);
    gcall(CRender_Attach, 0, {AVPE_STR(0x00242660, "FPS: %1.0f"), (uint32_t)bits, (uint32_t)(bits >> 32)},
          regs().set(EDI, guest(m_Text)));
    return false;
}

} // namespace avpe

/* ---- guest entry points: the translated callers reach the C++ above here --- */
extern "C" {
using namespace avpe;

void sub_0005D470(void)
{
    avpe_verify_enter(0x0005D470);
    uint32_t r = CFrameRate::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2));
    avpe_probe_note_va(0x0005D470, r);
    ret(r, 12);
    avpe_verify_exit(0x0005D470);
}

void sub_0005D4F0(void)
{
    avpe_verify_enter(0x0005D4F0);
    CFrameRate *self = ((CFrameRate *)XBOX_PTR(reg(EAX)))->Construct();
    ret(guest(self), 0);
    avpe_verify_exit(0x0005D4F0);
}

void sub_0005D4C0(void)
{
    avpe_verify_enter(0x0005D4C0);
    uint32_t id = arg(0);
    g_eax = id;                         /* the original returns true with eax = id, al = 1 */
    bool r = ((CFrameRate *)nullptr)->IsDerivedFromClassId(id);
    ret_al(r, 4);
    avpe_verify_exit(0x0005D4C0);
}

void sub_0005D560(void)
{
    avpe_verify_enter(0x0005D560);
    bool r = ((CFrameRate *)XBOX_PTR(reg(ECX)))->Process();
    ret_al(r, 0);
    avpe_verify_exit(0x0005D560);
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

/* 0x00163150  static initialiser: CFrameRate class id = GObject::AddClassId("CFrameRate", Create, 0x80808000, ...) */
void sub_00163150(void)
{
    avpe_verify_enter(0x00163150);
    m32(0x00306398) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024266C, "CFrameRate"), 0x0005D470, 0x80808000, 0x00288860});
    ret_void(0);
    avpe_verify_exit(0x00163150);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
