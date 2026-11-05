/* AVPE-INDEX BEGIN
 * ImpregnateMostTrigger.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, sinit-class 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A3330  GImpregnateMostTrigger::Create(GObject *, HGOBJECT, Clas [verified] [in: ecx,edx; pops 12]
 *   0x000A3390  GImpregnateMostTrigger::~GImpregnateMostTrigger()        [verified] [in: ecx; pops 4]
 *   0x000A33B0  GImpregnateMostTrigger::IsDerivedFromClassId(unsigned in [verified] [pops 4]
 *   0x000A33F0  GImpregnateMostTrigger::Init()                           [verified] [in: ecx; pops 0]
 *   0x000A3470  GImpregnateMostTrigger::SpecifyEditable(EditableInfo * & [verified] [in: eax; pops 4]
 *   0x000A3540  GImpregnateMostTrigger::Process()                        [verified] [in: ecx; pops 0]
 *   0x000A3620  GImpregnateMostTrigger::MostImpregnatedPlayer()          [verified] [pops 4; returns eax]
 *   0x00168BE0  sub_00168BE0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/Trigger.h"
#include "avpe/classgen.h"

namespace avpe {

static inline uint32_t guest(const void *p) { return guest_va(p); }

/* GImpregnateMostTrigger (alien missions): after Timer seconds, done; the
 * result is set when the human player (1) has impregnated the most hosts
 * and bForWinAction, or another player has and not. Meanwhile it shows
 * the counts at TriggerTextPos. */
struct GImpregnateMostTrigger : GTrigger {
    float    Timer;             /* 0x24C */
    int32_t  bForWinAction;     /* 0x250 */
    float    m_EndTime;         /* 0x254 */
    uint8_t  _258[0x04];
    CRender  m_Text;            /* 0x25C  the counts, in TheFont */

    GImpregnateMostTrigger *Construct();
    void Destruct();
    void Init();
    bool Process();
    int32_t MostImpregnatedPlayer();
};
static_assert(sizeof(GImpregnateMostTrigger) == 0x2C8, "GImpregnateMostTrigger is 0x2C8 bytes");

enum : uint32_t {
    VT_GImpregnateMostTrigger = 0x00226CF4,
    CRender_Destruct          = 0x000DA940,  /* ecx: render */
    CRender_Printf            = 0x000DABF0,  /* edi: render; (const char *fmt, ...): its text; cdecl */
    TbdFixup_Get              = 0x00026E70,  /* esi: name; (out, 0): out = the named element (its first word: the resource) */
};

/* 0x000A3330 (Create's constructor, inlined there) */
GImpregnateMostTrigger *GImpregnateMostTrigger::Construct()
{
    {
        CallFrame c;
        GTrigger::Construct();
    }
    m_vtable = VT_GImpregnateMostTrigger;
    gcall(CRender_Construct, 0, {}, regs().set(ECX, guest(&m_Text)));
    return this;
}

/* 0x000A3390  (ecx: this) */
void GImpregnateMostTrigger::Destruct()
{
    GuestFrame f(4);                                        /* esi */
    gcall(CRender_Destruct, 0, {}, regs().set(ECX, guest(&m_Text)));
    CallFrame c;
    GTrigger::Destruct();
}

/* 0x000A33F0  (ecx: this) */
void GImpregnateMostTrigger::Init()
{
    GuestFrame f(0xC);                                      /* the font element (+8), esi, edi */
    GTrigger::Init();
    m_EndTime = (float)((double)g_GameTime() + Timer);
    gcall(TbdFixup_Get, 8, {f.va(8), 0}, regs().set(ESI, AVPE_STR(0x00242594, "TheFont")));
    gcall(CRender_Attach, 8, {m32(f.at<uint32_t>(8)), 0}, regs().set(ESI, guest(&m_Text)));
    m_Text.m_pPos = guest(&TriggerTextPosX);                /* TriggerTextPos */
    m_Text.m_pRot = 0;
    m_Text.m_18 = 0;
    m_Text.m_pData = 0;
}

/* 0x000A3620  (this on the stack, unused): the player (1..8) with the most
 * impregnations; ties go to the earlier impregnation time. */
int32_t GImpregnateMostTrigger::MostImpregnatedPlayer()
{
    GuestFrame f(0xC);                                      /* ebx, esi, edi */
    int32_t best = 0;
    uint32_t who = 0;
    for (uint32_t p = 1; p < 9; p++) {
        const GPlayerManager_View *pm = AsPlayer(GetPlayerManager((uint16_t)p));
        if (pm->m_Impregnations > best) {
            best = pm->m_Impregnations;
            who = p;
        }
        if (pm->m_Impregnations == best &&
            pm->m_ImpregnationTime < AsPlayer(GetPlayerManager((uint16_t)who))->m_ImpregnationTime)
            who = p;
    }
    return (int32_t)who;
}

/* 0x000A3540 */
bool GImpregnateMostTrigger::Process()
{
    GuestFrame f(0xC);                                      /* now, ebx, ebp */
    {
        CallFrame c;
        GTrigger::Process();
    }
    if (!ReadyToCheck())
        return false;
    float now = g_GameTime();
    int32_t who;
    {
        GuestFrame a(4);                                    /* this, pushed */
        CallFrame c;
        who = MostImpregnatedPlayer();
    }
    int32_t theirs = AsPlayer(GetPlayerManager((uint16_t)who))->m_Impregnations;
    int32_t mine = AsPlayer(m32(g_AvPWorld() + 0x78))->m_Impregnations;
    {
        GuestFrame s(4);                                    /* edi */
        if (who == 1)
            gcall(CRender_Printf, 0, {AVPE_STR(0x00229BE8, "You are leading.  Total Impregnations: %i"), (uint32_t)mine},
                  regs().set(EDI, guest(&m_Text)));
        else
            gcall(CRender_Printf, 0, {AVPE_STR(0x00229BA8, "Player %i - Impregnations: %i \nYou       - Impregnations: %i"),
                                      (uint32_t)who, (uint32_t)theirs, (uint32_t)mine}, regs().set(EDI, guest(&m_Text)));
        if (who) {
            GuestFrame e(4);                                /* esi */
            gcall(CRender_Link, 0, {}, regs().set(ESI, guest(&m_Text)));
        }
    }
    if (m_EndTime < now) {
        bDone = 1;
        if (who == 1 ? bForWinAction != 0 : bForWinAction == 0)
            bResult = 1;
    }
    return false;
}

} // namespace avpe

extern "C" {

/* 0x000A3330  GImpregnateMostTrigger::Create */
void sub_000A3330(void)
{
    avpe_verify_enter(0x000A3330);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2C8, [](uint32_t mem) {
        return guest(((GImpregnateMostTrigger *)XBOX_PTR(mem))->Construct());
    });
    avpe_probe_note_va(0x000A3330, r);
    ret(r, 12);
    avpe_verify_exit(0x000A3330);
}

void sub_000A3390(void)
{
    avpe_verify_enter(0x000A3390);
    uint32_t self = reg(ECX);
    ((GImpregnateMostTrigger *)XBOX_PTR(self))->Destruct();
    ret(self, 4);
    avpe_verify_exit(0x000A3390);
}

void sub_000A33F0(void)
{
    avpe_verify_enter(0x000A33F0);
    ((GImpregnateMostTrigger *)XBOX_PTR(reg(ECX)))->Init();
    ret_void(0);
    avpe_verify_exit(0x000A33F0);
}

void sub_000A3540(void)
{
    avpe_verify_enter(0x000A3540);
    ret_al(((GImpregnateMostTrigger *)XBOX_PTR(reg(ECX)))->Process(), 0);
    avpe_verify_exit(0x000A3540);
}

void sub_000A3620(void)
{
    avpe_verify_enter(0x000A3620);
    ret((uint32_t)((GImpregnateMostTrigger *)XBOX_PTR(arg(0)))->MostImpregnatedPlayer(), 4);
    avpe_verify_exit(0x000A3620);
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

/* 0x000A33B0  GImpregnateMostTrigger::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A33B0(void)
{
    avpe_verify_enter(0x000A33B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305928, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A33B0);
}

/* 0x000A3470  GImpregnateMostTrigger::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A3470[] = {
    {AVPE_STR(0x0022D230, "Timer"), 4, 1, 0x24C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229C38, "bForWinAction"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
};
void sub_000A3470(void)
{
    avpe_verify_enter(0x000A3470);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A347E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A3470);
    ret(n, 4);
    avpe_verify_exit(0x000A3470);
}

/* 0x00168BE0  static initialiser: GImpregnateMostTrigger class id = GObject::AddClassId("GImpregnateMostTrigger", Create, 0x9A008000, ...) */
void sub_00168BE0(void)
{
    avpe_verify_enter(0x00168BE0);
    m32(0x00305928) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229C14, "GImpregnateMostTrigger"), 0x000A3330, 0x9A008000, 0x00288D88});
    ret_void(0);
    avpe_verify_exit(0x00168BE0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
