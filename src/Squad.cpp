/* AVPE-INDEX BEGIN
 * Squad.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: filled-xbox 17, class 11, class-substr 6, nearest 3, sinit-class 2, sinit-filled 1
 * 40 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00094A50  GSquad::Create(GObject *, HGOBJECT, ClassTypeEntry *, Ed [verified] [in: ecx,edx; pops 12]
 *   0x00094AA0  GSquad::IsDerivedFromClassId(unsigned int)               [verified] [pops 4]
 *   0x00094AD0  sub_00094AD0                                             [verified] [pops 4; returns eax]
 *   0x00094C70  GSquad::~GSquad()                                        [verified] [in: ecx; pops 4]
 *   0x00094C80  sub_00094C80                                             [verified] [in: edi; pops 0]
 *   0x00094D00  GSquad::Add(GObject *, bool)                             [verified] [in: ecx; pops 8]
 *   0x00094EF0  sub_00094EF0                                             [verified] [pops 8]
 *   0x00095080  sub_00095080                                             [verified] [in: eax; pops 4]
 *   0x00095140  sub_00095140                                             [verified] [pops 16]
 *   0x00095360  GSquad::SendSquadMoveMessages()                          [lifted]  [in: ecx; pops 0]
 *   0x00095570  GSquad::FindMemberDisplacements()                        [lifted]  [in: ebx; pops 0]
 *   0x00095760  sub_00095760                                             [lifted]  [in: eax,ebx,ecx; pops 0; returns eax]
 *   0x000958F0  sub_000958F0                                             [lifted]  [in: eax; pops 4; returns eax]
 *   0x00095D00  GSquad::SpecifyEditable(EditableInfo * &)                [verified] [in: eax; pops 4]
 *   0x00095D70  GSquad::OnReceiveMessage(CMessage *)                     [verified] [in: ecx; pops 4]
 *   0x00095E90  sub_00095E90                                             [verified] [in: eax; pops 12; returns eax]
 *   0x00095F00  sub_00095F00                                             [verified] [in: ecx; pops 4]
 *   0x00095F10  sub_00095F10                                             [verified] [in: ecx; pops 4]
 *   0x00095F70  sub_00095F70                                             [lifted]  [?]
 *   0x00096040  GSquad::Process()                                        [lifted]  [in: ecx; pops 0]
 *   0x00096390  GSquad::TransferNonMovingUnit()                          [verified] [in: ebx; pops 0]
 *   0x00096420  GSquad::IsMemberStationary(GUnit *)                      [verified] [pops 4]
 *   0x00096460  sub_00096460                                             [verified] [in: eax; pops 4; returns eax]
 *   0x00096550  sub_00096550                                             [lifted]  [pops 4]
 *   0x000968E0  GAISquad::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [verified] [in: ecx,edx; pops 12]
 *   0x00096930  GAISquad::IsDerivedFromClassId(unsigned int)             [verified] [pops 4]
 *   0x00096960  sub_00096960                                             [verified] [in: edi; pops 0; returns eax]
 *   0x000969C0  GAISquad::~GAISquad()                                    [verified] [in: ecx; pops 4]
 *   0x000969D0  sub_000969D0                                             [verified] [in: edi; pops 0]
 *   0x00096AF0  sub_00096AF0                                             [verified] [in: eax,ecx,edi; pops 4; returns eax]
 *   0x00096BB0  sub_00096BB0                                             [verified] [in: eax; pops 0]
 *   0x00096CC0  GAISquad::Process()                                      [lifted]  [in: ecx; pops 0]
 *   0x00097010  GAISquad::OnReceiveMessage(CMessage *)                   [verified] [in: ecx; pops 4]
 *   0x00097030  GAISquad::Go(CMessage *)                                 [lifted]  [in: eax,ebx; pops 0]
 *   0x00097250  sub_00097250                                             [verified] [pops 8; returns eax]
 *   0x00097290  sub_00097290                                             [verified] [in: ecx,esi; pops 0]
 *   0x000972E0  sub_000972E0                                             [verified] [in: eax,ecx,edi; pops 0; returns eax]
 *   0x00166F70  sub_00166F70                                             [verified] [pops 0]
 *   0x00166F90  sub_00166F90                                             [verified] [pops 0]
 *   0x00166FB0  sub_00166FB0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
#include "avpe/Squad.h"
#include <cmath>

namespace {

enum : uint32_t {
    GObject_FindClassType_ = 0x000D6BB0,  /* edi: class id -> ClassTypeEntry * */
    GObject_GetDataItem    = 0x000D7410,  /* eax: fill data, ecx: size, edx: name; (out) */
    RTTI_GUnit             = 0x002821F4,
    Str_SquadRank          = 0x0022D4A8,  /* the data item a member's rank is read from */
    g_StateTableClassId    = 0x002FFDB4,
    CRC_InitState          = 0x844BA087,
    GUnitAI_IdleState      = 0x00011110,  /* the shared IdleState thunk */
    GUnitAI_InitState      = 0x0004DDF0,
    GUnitAI_RunOnceCondition = 0x0004DE40,
    GSquad_IdleConditionVA = 0x00095F00,
    GSquad_RunConditionVA  = 0x00095F10,
    GSquad_RunStateVA      = 0x00095F70,
    Str_IdleState          = 0x0024863C,
    Str_RunState           = 0x00251C58,
    Str_IdleState2         = 0x0022D4BC,
    Unit_Squad             = 0x49C,       /* GUnit: the GSquad * it belongs to */
    VS_GetMover_           = 18,          /* GPosRot::GetMover */
    VS_MoverStop           = 29,          /* mover slot 0x74 (bool) */
    VS_MoverIsStationary   = 32,          /* mover slot 0x80 -> al */
};

uint32_t guest(const void *p) { return gptr<uint8_t>::from((const uint8_t *)p).va; }
GSquad *squad(uint32_t va) { return (GSquad *)XBOX_PTR(va); }

/* ZArray::Get inlined: the element's address, or the default's when i is
 * out of range. */
uint32_t ArrSlot(uint32_t arr, int32_t i)
{
    int32_t n = (int32_t)m32(arr + 4);
    return (i <= n - 1 && i >= 0) ? m32(arr) + 4u * (uint32_t)i : arr + 0xC;
}

/* operator delete / ZArray free, inlined: eax as left (the block's record,
 * or the null pointer that was tested). */
uint32_t ZFreeEax(uint32_t p)
{
    if (!p)
        return 0;
    ZFree(p);
    return m32(p - 4);
}

/* GObjectAI::~GObjectAI, inlined into both squad dtors: the command
 * queue's buffer freed and the queue zeroed; GObject's vtable. Returns
 * eax as left. */
uint32_t DestroyObjectAI(uint32_t self)
{
    uint32_t eax = ZFreeEax(m32(self + 0x60));
    if (eax)
        m32(self + 0x60) = 0;
    for (uint32_t o = 0x60; o <= 0x74; o += 4)
        m32(self + o) = 0;
    m32(self + 0x5C) = 0;
    m32(self) = VT_GObject;
    return eax;
}

/* GStateTable's Create through its class entry (this, entry; h 0, 0, 0),
 * or 0 when the class is missing. */
uint32_t NewStateTable(uint32_t self)
{
    uint32_t entry = gcall(GObject_FindClassType_, 0, {}, regs().set(EDI, m32(g_StateTableClassId)));
    if (!entry)
        return 0;
    return gcall(m32(entry + 0x10), 12, {0, 0, 0}, regs().set(ECX, self).set(EDX, entry));
}

/* A member's rank: its class's data item at 0x22D4A8 (0 when missing),
 * read into the word at out. */
void ReadRank(uint32_t unit, uint32_t out)
{
    uint32_t cls = m32(unit + 0x24);
    uint32_t id = cls ? m32(cls) : 0;
    uint32_t entry = gcall(GObject_FindClassType_, 0, {}, regs().set(EDI, id));
    uint32_t data = entry ? m32(entry + 0x18) : 0;
    gcall(GObject_GetDataItem, 4, {out}, regs().set(EAX, data).set(ECX, 4).set(EDX, Str_SquadRank));
}

uint32_t DynCastUnit(uint32_t obj) { return gcall(RTDynamicCast, 0, {obj, 0, RTTI_GObject, RTTI_GUnit, 0}); }

/* 0x00094AD0  GSquad::GSquad() (this on the stack; returns this). While
 * the class table is built: a fresh state table with the three rows
 * (Init -RunOnce-> Idle, Idle -RunCondition (0xC8)-> RunState, RunState
 * -IdleCondition (0x6E)-> Idle); otherwise the registered table, started
 * in InitState, then the defaults (that branch only). */
uint32_t GSquad_Construct(uint32_t self)
{
    GuestFrame saves(16);                                   /* ebx, ebp, esi, edi */
    GSquad *q = squad(self);
    gcall(GObjectAI_ctor, 0, {}, regs().set(ECX, self));
    q->m_vtable = VT_GSquad;
    q->m_Members.m_pData = 0; q->m_Members.m_Size = 0; q->m_Members.m_Count = 0; q->m_Members.m_Default = 0;
    q->m_NonMoving.m_pData = 0; q->m_NonMoving.m_Size = 0; q->m_NonMoving.m_Count = 0; q->m_NonMoving.m_Default = 0;
    q->m_Moves.m_pData = 0; q->m_Moves.m_Size = 0; q->m_Moves.m_Count = 0;
    q->m_Moves.m_Default = CVector{0.0f, 0.0f, 0.0f};
    q->m_10C.m_pData = 0; q->m_10C.m_Size = 0; q->m_10C.m_Count = 0; q->m_10C.m_Default = 0;
    if (g_ClassTableBuild()) {
        if (q->pStateMachine)
            vcall(q->pStateMachine, VS_Destroy, 0, {}, regs().set(EDX, m32(q->pStateMachine)));
        const uint32_t cls = m32(g_StateTableClassId);
        uint32_t table = NewStateTable(self);
        q->pStateMachine = table;
        Regs r = regs().set(EBX, table).set(EBP, self).set(EDI, cls);
        gcall(GStateTable_TransitionCondition, 16, {table, GUnitAI_IdleState, 1, Str_IdleState},
              Regs(r).set(EAX, GUnitAI_RunOnceCondition).set(ECX, GUnitAI_InitState));
        gcall(GStateTable_TransitionCondition, 16, {table, GSquad_RunStateVA, 0xC8, Str_RunState},
              Regs(r).set(EAX, GSquad_RunConditionVA).set(ECX, GUnitAI_IdleState));
        gcall(GStateTable_TransitionCondition, 16, {table, GUnitAI_IdleState, 0x6E, Str_IdleState2},
              Regs(r).set(EAX, GSquad_IdleConditionVA).set(ECX, GSquad_RunStateVA));
        gcall(GStateTable_SetTable, 0, {}, r);
        return self;
    }
    if (!q->pStateMachine)
        q->pStateMachine = NewStateTable(self);
    gcall(GStateTable_GetRegisteredTable, 0, {}, regs().set(ESI, q->pStateMachine));
    gcall(GStateTable_SetState, 0, {}, regs().set(ECX, q->pStateMachine).set(EDX, CRC_InitState));
    q->m_104 = 0;
    q->m_88 = 0;
    q->m_E0 = 1.0f;
    q->m_D8 = 1;
    return self;
}

/* 0x00094C80  ~GSquad body (edi: this): the four arrays freed, then
 * GObjectAI's part. The move array's count and size are left as they were. */
uint32_t GSquad_Destroy(uint32_t self)
{
    GuestFrame saves(8);                                    /* ebx, esi */
    GSquad *q = squad(self);
    gcall(ZArray_FreeAll, 0, {}, regs().set(ESI, guest(&q->m_10C)));
    ZFreeEax(q->m_Moves.m_pData);
    q->m_Moves.m_pData = 0;
    gcall(ZArray_FreeAll, 0, {}, regs().set(ESI, guest(&q->m_NonMoving)));
    gcall(ZArray_FreeAll, 0, {}, regs().set(ESI, guest(&q->m_Members)));
    return DestroyObjectAI(self);
}

/* 0x00094D00  GSquad::Add(GObject *obj, bool moving): a unit joins as a
 * moving member (returns its record), or, with moving false, leaves the
 * squad: found by handle index in either array, its squad pointer
 * cleared, its mover stopped, removed (returns 0). */
uint32_t GSquad_Add(uint32_t self, uint32_t obj, uint8_t moving, uint32_t args)
{
    GuestFrame saves(4);                                    /* edi */
    GSquad *q = squad(self);
    uint32_t u = DynCastUnit(obj);
    if (!u)
        return 0;
    if (moving) {
        gcall(GSquad_AddMemberVA, 8, {self, u});
        int32_t n = q->m_Members.m_Count;
        q->m_MemberCount = n;
        return m32(ArrSlot(guest(&q->m_Members), n - 1));
    }
    uint32_t h = m32(u + 0x18);
    m32(args + 4) = h;                                      /* kept in the bool's slot */
    uint16_t idx = (uint16_t)(h >> 16);
    GuestFrame more(8);                                     /* ebx, esi */
    for (int pass = 0; pass < 2; pass++) {
        uint32_t arr = guest(pass ? &q->m_NonMoving : &q->m_Members);
        for (int32_t i = 0; i < (int32_t)m32(arr + 4); i++) {
            uint32_t rec = m32(ArrSlot(arr, i));
            if (m16(rec + 2) != idx)
                continue;
            uint32_t mh = m32(rec);
            uint32_t o = GObject_FromHandle(mh);
            GuestFrame ebp(pass ? 0 : 4);
            m32(args + 4) = mh;
            if (o) {
                m32(o + Unit_Squad) = 0;
                if (vcall(o, VS_GetMover_, 0, {}, regs().set(EAX, m32(o)))) {
                    uint32_t mv = vcall(o, VS_GetMover_, 0, {}, regs().set(EDX, m32(o)));
                    vcall(mv, VS_MoverStop, 4, {0}, regs().set(EDX, m32(mv)));
                }
            }
            gcall(ZArray_RemoveAt4, 0, {}, regs().set(EAX, arr).set(ECX, (uint32_t)i));
            if (!pass)
                q->m_MemberCount = q->m_Members.m_Count;
            return 0;
        }
    }
    return 0;
}

/* 0x00094EF0  GSquad::AddMember(GSquad *, GUnit *) (stdcall): out of its
 * old squad first; a new record inserted before the first member of no
 * higher rank; the height spread from the first to the last member.
 * Returns eax as left: the last member's GetPos (or the caller's eax when
 * the unit is already in). */
uint32_t GSquad_AddMember(uint32_t args, uint32_t eax)
{
    const uint32_t self = m32(args + 4), u = m32(args + 8);
    GSquad *q = squad(self);
    GuestFrame saves(8);                                    /* ebp, esi */
    uint32_t old = m32(u + Unit_Squad);
    if (old == self)
        return eax;
    if (old)
        gcall(GSquad_AddVA, 8, {u, 0}, regs().set(ECX, old));
    GuestFrame more(8);                                     /* ebx, edi */
    int32_t pos = q->m_Members.m_Count;
    const uint32_t rank = args + 4;                         /* the squad's argument slot */
    m32(rank) = 0;
    ReadRank(u, rank);
    if (pos) {
        int32_t n = pos;
        for (int32_t i = 0; i < n; i++)
            if ((int32_t)m32(m32(ArrSlot(guest(&q->m_Members), i)) + 0x10) <= (int32_t)m32(rank)) {
                pos = i;
                break;
            }
    }
    uint32_t rec = gcall(Heap_Alloc, 12, {g_GameHeap, 0x14, 0x10});
    if (!rec) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        rec = 0;
    }
    const uint32_t arr = guest(&q->m_Members);
    rec = m32(gcall(SquadArray_InsertAtVA, 0, {}, regs().set(EAX, (uint32_t)pos).set(ECX, arr).set(EDI, rec)));
    CSquadMemberData *d = (CSquadMemberData *)XBOX_PTR(rec);
    d->hUnit.h = m32(u + 0x18);
    d->m_04 = d->m_08 = d->m_0C = 0;
    d->m_Rank = (int32_t)m32(rank);
    q->m_84 = 0;
    uint32_t h0 = m32(m32(q->m_Members.m_Count - 1 < 0 ? arr + 0xC : q->m_Members.m_pData));
    m32(args + 8) = h0;
    uint32_t first = GObject_FromHandle(h0);
    uint32_t hl = m32(m32(ArrSlot(arr, q->m_Members.m_Count - 1)));
    m32(args + 8) = hl;
    uint32_t last = GObject_FromHandle(hl);
    uint32_t p0 = vcall(first, VS_GetPos, 0, {}, regs().set(EDX, m32(first)));
    m32(args + 8) = m32(p0 + 4);
    uint32_t pl = vcall(last, VS_GetPos, 0, {}, regs().set(EDX, m32(last)));
    q->m_HeightSpread = (float)std::fabs((double)mf(args + 8) - mf(pl + 4));
    m32(u + Unit_Squad) = self;
    return pl;
}

/* 0x00095080  GSquad::AddNonMovingMember(GObject *) (eax: the object;
 * squad on the stack): appended to the non-moving members with its rank.
 * Returns the record (or the unit when already in, 0 when not a unit). */
uint32_t GSquad_AddNonMovingMember(uint32_t obj, uint32_t args)
{
    GuestFrame f(16);                                       /* local, ebx, ebp, esi */
    const uint32_t self = m32(args + 4);
    GSquad *q = squad(self);
    uint32_t u = DynCastUnit(obj);
    if (!u)
        return 0;
    uint32_t old = m32(u + Unit_Squad);
    if (old == self)
        return u;
    if (old)
        gcall(GSquad_AddVA, 8, {u, 0}, regs().set(ECX, old));
    int32_t n = q->m_NonMoving.m_Count;
    f.at<int32_t>(0xC) = n;
    const uint32_t rank = args + 4;
    m32(rank) = 0;
    {
        GuestFrame edi(4);
        uint32_t cls = m32(u + 0x24);
        uint32_t entry = gcall(GObject_FindClassType_, 0, {}, regs().set(EDI, cls ? m32(cls) : 0));
        g_esp += 4;                                         /* pop edi before GetDataItem */
        uint32_t data = entry ? m32(entry + 0x18) : 0;
        gcall(GObject_GetDataItem, 4, {rank}, regs().set(EAX, data).set(ECX, 4).set(EDX, Str_SquadRank));
        g_esp -= 4;
    }
    uint32_t rec = gcall(SquadArray_AddVA, 8, {guest(&q->m_NonMoving), (uint32_t)n});
    CSquadMemberData *d = (CSquadMemberData *)XBOX_PTR(rec);
    d->hUnit.h = m32(u + 0x18);
    d->m_04 = d->m_08 = d->m_0C = 0;
    d->m_Rank = (int32_t)m32(rank);
    m32(u + Unit_Squad) = self;
    q->m_84 = 0;
    return rec;
}

/* 0x00095F10  GSquad::RunCondition(bool): with a move queued, go to the
 * first one and run (for at least 0.5 s). eax: GoTo's, al the answer. */
uint32_t GSquad_RunCondition(uint32_t self)
{
    GuestFrame saves(4);                                    /* esi */
    GSquad *q = squad(self);
    if (!q->m_Moves.m_Count)
        return 0;
    const CVector &v = q->m_Moves.m_Count - 1 < 0 ? q->m_Moves.m_Default : q->m_Moves.Data()[0];
    uint32_t vx, vy, vz;
    std::memcpy(&vx, &v.x, 4); std::memcpy(&vy, &v.y, 4); std::memcpy(&vz, &v.z, 4);
    uint32_t r = gcall(GSquad_GoToVA, 16, {self, vx, vy, vz});
    q->m_RunTime = (float)((double)g_GameTime() + mf(0x00251F38));   /* + 0.5 */
    return (r & 0xFFFFFF00u) | 1;
}

/* 0x00096390  GSquad::TransferNonMovingUnit() (ebx: this): the first
 * non-moving member that takes a move order (message 0x60032, flags 5) is
 * made a moving member (out, then in). eax as left. */
uint32_t GSquad_TransferNonMovingUnit(uint32_t self, uint32_t eax)
{
    GuestFrame f(0x3C);                                     /* locals 0x34, ebp, esi */
    GSquad *q = squad(self);
    const int32_t n = q->m_NonMoving.m_Count;
    f.at<uint32_t>(0xC) = 0x60032;                          /* the message: type, from, flags */
    f.at<uint8_t>(0x14) = 5;
    f.at<uint32_t>(0x10) = 0;
    if (n <= 0)
        return eax;
    GuestFrame edi(4);
    const uint32_t msg = edi.va(0x10);
    for (int32_t i = 0; i < n; i++) {
        uint32_t h = m32(m32(ArrSlot(guest(&q->m_NonMoving), i)));
        uint32_t o = GObject_FromHandle(h);
        edi.at<uint32_t>(0xC) = h;
        eax = vcall(o, VS_OnFilterMessage, 4, {msg}, regs().set(EDX, m32(o)));
        if ((uint8_t)eax) {
            gcall(GSquad_AddVA, 8, {o, 0}, regs().set(ECX, self));
            return gcall(GSquad_AddVA, 8, {o, 1}, regs().set(ECX, self));
        }
    }
    return eax;
}

/* 0x00096420  GSquad::IsMemberStationary(GUnit *): no mover, or the mover
 * says it is not moving. */
uint32_t GSquad_IsMemberStationary(uint32_t u)
{
    GuestFrame saves(4);                                    /* esi */
    if (!vcall(u, VS_GetMover_, 0, {}, regs().set(EAX, m32(u))))
        return 1;
    uint32_t mv = vcall(u, VS_GetMover_, 0, {}, regs().set(EDX, m32(u)));
    if ((uint8_t)vcall(mv, VS_MoverIsStationary, 0, {}, regs().set(EDX, m32(mv))))
        return 1;
    return 0;
}

/* 0x00096460  GSquad::GetUnitData(HGOBJECT) (eax: this): the member's
 * record, moving members first; 0 when not in the squad. */
uint32_t GSquad_GetUnitData(uint32_t self, uint32_t h)
{
    GSquad *q = squad(self);
    const uint16_t idx = (uint16_t)(h >> 16);
    for (int pass = 0; pass < 2; pass++) {
        uint32_t arr = guest(pass ? &q->m_NonMoving : &q->m_Members);
        for (int32_t i = 0; i < (int32_t)m32(arr + 4); i++)
            if (m16(m32(ArrSlot(arr, i)) + 2) == idx)
                return m32(ArrSlot(arr, i));
    }
    return 0;
}

/* 0x00096960  GAISquad::GAISquad() (edi: this; returns this). Outside the
 * class-table build its state table is destroyed (the pointer is kept: a
 * bug, harmless since GAISquad never uses it) and a 128-entry queue made. */
uint32_t GAISquad_Construct(uint32_t self)
{
    GAISquad *q = (GAISquad *)XBOX_PTR(self);
    gcall(GObjectAI_ctor, 0, {}, regs().set(ECX, self));
    q->m_vtable = VT_GAISquad;
    q->m_Members.m_pData = 0; q->m_Members.m_Size = 0; q->m_Members.m_Count = 0; q->m_Members.m_Default = 0;
    if (!g_ClassTableBuild()) {
        if (q->pStateMachine)
            vcall(q->pStateMachine, VS_Destroy, 0, {}, regs().set(EAX, 0).set(EDX, m32(q->pStateMachine)));
        GuestFrame saves(8);                                /* ebx, esi */
        gcall(CMsgDeque_Configure, 0, {}, regs().set(ESI, guest(&q->m_Commands)).set(EBX, 0x80));
    }
    return self;
}

/* 0x000969D0  ~GAISquad body (edi: this): outside the class-table build
 * each member record's unit is unlinked (+0xAC0 cleared) and the record
 * freed, then the array; GObjectAI's part. */
uint32_t GAISquad_Destroy(uint32_t self)
{
    GuestFrame f(8);                                        /* local, ebx */
    GAISquad *q = (GAISquad *)XBOX_PTR(self);
    q->m_vtable = VT_GAISquad;
    const uint32_t arr = guest(&q->m_Members);
    if (!g_ClassTableBuild()) {
        GuestFrame g(8);                                    /* ebp, esi */
        for (int32_t i = 0; i < q->m_Members.m_Count; i++) {
            uint32_t rec = m32(ArrSlot(arr, i));
            uint32_t h = m32(rec);
            g.at<uint32_t>(0xC) = h;
            uint32_t u = DynCastUnit(GObject_FromHandle(h));
            if (u)
                m32(u + 0xAC0) = 0;
            ZFree(rec);
        }
        ZFreeEax(q->m_Members.m_pData);
        q->m_Members.m_pData = 0;
        q->m_Members.m_Size = 0;
        q->m_Members.m_Count = 0;
    }
    ZFreeEax(q->m_Members.m_pData);
    q->m_Members.m_pData = 0;
    return DestroyObjectAI(self);
}

/* 0x00097250  ZArray<CSquadMemberData *,32>::InsertAt(array, i) with a new
 * record (zmalloc 0x14): returns the record. */
uint32_t SquadArray_AddNew(uint32_t arr, uint32_t i)
{
    uint32_t rec = gcall(Heap_Alloc, 12, {g_GameHeap, 0x14, 0x10});
    if (!rec) {
        gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
        rec = 0;
    }
    GuestFrame saves(4);                                    /* edi */
    return m32(gcall(SquadArray_InsertAtVA, 0, {}, regs().set(EAX, i).set(ECX, arr).set(EDI, rec)));
}

/* 0x000972E0  ZArray<CSquadMemberData *,32>::InsertAt(i, v) (eax: i, ecx:
 * array, edi: v): after the end, SetAt; else one more element, the tail
 * moved up. Returns the slot. */
uint32_t SquadArray_Insert(uint32_t arr, int32_t i, uint32_t v)
{
    GuestFrame saves(8);                                    /* ebx, esi */
    if (i > (int32_t)m32(arr + 4) - 1) {
        GuestFrame push(4);
        return gcall(ZArray_SetAt4, 4, {v}, regs().set(EAX, arr).set(ESI, (uint32_t)i).set(EBX, arr));
    }
    gcall(ZArray_Add4, 4, {m32(arr + 0xC)}, regs().set(EBX, arr).set(ESI, (uint32_t)i));
    for (int32_t k = (int32_t)m32(arr + 4) - 1; k > i; k--)
        m32(m32(arr) + 4u * k) = m32(m32(arr) + 4u * (k - 1));
    m32(m32(arr) + 4u * i) = v;
    return m32(arr) + 4u * i;
}

/* 0x00097290  ZArray<CVector,32>::RemoveAt(i) (ecx: i, esi: array): al 1
 * when i is out of range; eax keeps the count's upper bytes. */
uint32_t MoveArray_RemoveAt(uint32_t arr, int32_t i)
{
    ZArray<CVector, 32, 0> *a = (ZArray<CVector, 32, 0> *)XBOX_PTR(arr);
    int32_t last = a->m_Count - 1;
    if (i > last || i < 0)
        return ((uint32_t)last & 0xFFFFFF00u) | 1;
    a->RemoveAt(i);
    return (uint32_t)a->m_Count & 0xFFFFFF00u;
}

/* eax as `fnstsw ax` leaves it after comparing a with b with `live`
 * values still on the x87 stack: the high half kept, the status word below
 * (C0: a < b, C3: equal, C0 C2 C3: unordered). */
uint32_t FnstswAx(uint32_t eax, double a, double b, int live)
{
    uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | (((uint32_t)(8 - live) & 7u) << 11) | cc;
}

double md(uint32_t va) { double d; std::memcpy(&d, (const void *)XBOX_PTR(va), 8); return d; }

enum : uint32_t {
    GSquad_CalculateCenterVA = 0x000958F0,
    GSquad_CalculateOffsetVA = 0x00095760,  /* eax: i, ebx: out, ecx: this -> out */  /* eax: this; (CVector *out) -> out */
    GSquad_FindMemberDisplacementsVA = 0x00095570,  /* ebx: this */
    GSquad_TightenSquadVA  = 0x00095E90,  /* eax: this; (CVector) -> al */
    MoveArray_AddVA        = 0x00013F40,  /* ebx: array; (CVector) */
    MoveArray_RemoveAtVA   = 0x00097290,  /* ecx: i, esi: array */
    GAISquad_GoVA          = 0x00097030,  /* eax: message, ebx: this */
};

/* 0x00095E90  GSquad::TightenSquad(CVector to) (eax: this; ret 12): when
 * `to` is within sqrt(K) of the squad's centre (x and y only), the members
 * close up (FindMemberDisplacements) and the spacing scale shrinks. al:
 * whether it did. */
uint32_t GSquad_TightenSquad(uint32_t self, uint32_t args)
{
    GuestFrame f(0x10);                                     /* centre, ebx */
    GSquad *q = squad(self);
    uint32_t c = gcall(GSquad_CalculateCenterVA, 4, {f.va(4)}, regs().set(EAX, self));
    double dx = (double)mf(args) - mf(c);
    double dy = (double)mf(args + 4) - mf(c + 4);
    double d2 = dy * dy + dx * dx;
    double k = md(0x002520F8);
    if (!(d2 < k))
        return FnstswAx(c, d2, k, 2) & 0xFFFFFF00u;
    uint32_t r = gcall(GSquad_FindMemberDisplacementsVA, 0, {}, regs().set(EBX, self));
    q->m_E0 = (float)((double)q->m_E0 * mf(0x002520B4));
    return (r & 0xFFFFFF00u) | 1;
}

/* 0x00095D70  GSquad::OnReceiveMessage(CMessage *): move orders (0x38,
 * 0x60039, attack-move 0x6007C) to the position at +0x10. Close to the
 * squad: tighten up and go. Otherwise go (the queue cleared unless the
 * order is queued, byte +0x24) and append the position to the queue. al:
 * handled. */
uint32_t GSquad_OnReceiveMessage(uint32_t self, uint32_t msg)
{
    GuestFrame f(0x1C);                                     /* centre, ebx, ebp, esi, edi */
    GSquad *q = squad(self);
    q->m_108 = 0;
    if (m32(msg) == 0x6007C)
        q->m_108 = 1;
    uint32_t type = m32(msg);
    if (type != 0x38 && type != 0x60039 && type != 0x6007C)
        return type & 0xFFFFFF00u;
    if (q->m_D8)
        q->m_D8 = 0;
    uint32_t v[3] = {m32(msg + 0x10), m32(msg + 0x14), m32(msg + 0x18)};
    if ((uint8_t)gcall(GSquad_TightenSquadVA, 12, {v[0], v[1], v[2]}, regs().set(EAX, self))) {
        uint32_t r = gcall(GSquad_GoToVA, 16, {self, v[0], v[1], v[2]});
        return (r & 0xFFFFFF00u) | 1;
    }
    q->m_E0 = 1.0f;
    if (!m8(msg + 0x24)) {
        q->m_Moves.m_Count = 0;
        gcall(GSquad_GoToVA, 16, {self, v[0], v[1], v[2]});
    }
    if (!q->m_Moves.m_Count)
        gcall(GSquad_CalculateCenterVA, 4, {f.va(0x10)}, regs().set(EAX, self));
    uint32_t r = gcall(MoveArray_AddVA, 12, {v[0], v[1], v[2]}, regs().set(EBX, guest(&q->m_Moves)));
    return (r & 0xFFFFFF00u) | 1;
}

/* 0x00095F70  GSquad::RunState() (ecx: this): no sub-state running and
 * past m_RunTime (then +0.5 s): when the centre has reached the first
 * queued move (within sqrt(K), x and y), drop it and go to the next. eax
 * as left. */
uint32_t GSquad_RunState(uint32_t self)
{
    GuestFrame f(0x18);                                     /* centre, ebx, esi, edi */
    GSquad *q = squad(self);
    uint32_t table = q->pStateMachine;
    if (m32(table + 0x38))
        return table;
    double now = g_GameTime();
    if (!(now > q->m_RunTime))
        return FnstswAx(table, now, q->m_RunTime, 1);
    q->m_RunTime = (float)(now + mf(0x00251F38));          /* + 0.5 */
    const uint32_t moves = guest(&q->m_Moves);
    uint32_t m = q->m_Moves.m_Count - 1 < 0 ? moves + 0xC : q->m_Moves.m_pData;
    uint32_t c = gcall(GSquad_CalculateCenterVA, 4, {f.va(0xC)}, regs().set(EAX, self));
    double dx = (double)mf(c) - mf(m);
    double dy = (double)mf(c + 4) - mf(m + 4);
    double d2 = dy * dy + dx * dx;
    double k = mf(0x00251FF4);
    if (!(d2 < k))
        return FnstswAx(c, d2, k, 2);
    gcall(MoveArray_RemoveAtVA, 0, {}, regs().set(ECX, 0).set(ESI, moves));
    if (!q->m_Moves.m_Count)
        return 0;
    uint32_t n = q->m_Moves.m_Count - 1 < 0 ? moves + 0xC : q->m_Moves.m_pData;
    return gcall(GSquad_GoToVA, 16, {self, m32(n), m32(n + 4), m32(n + 8)});
}

/* 0x00095140  GSquad::GoTo(CVector to) (stdcall: this, to): the target
 * kept; the pending move records dropped (the array emptied and freed; the
 * records themselves are not freed); then one record per live member, in
 * rank order: its offset position (CalculateOffset), its handle, a start
 * time that steps by 0x252088 s at each change of rank, and a kind (1: a
 * unit of the class at 0x2827B4 with a mover; else 2, or 3 on an
 * attack-move). eax as left: the member count (the caller's eax with no
 * members). */
uint32_t GSquad_GoTo(uint32_t args, uint32_t eax)
{
    GuestFrame f(0x30);                                     /* locals 0x20, ebx, ebp, esi, edi */
    const uint32_t self = m32(args + 4);
    GSquad *q = squad(self);
    const int32_t n = q->m_Members.m_Count;
    if (!n)
        return eax;
    std::memcpy(&q->m_Target, gp(args + 8), 12);
    const uint32_t moves = guest(&q->m_10C);
    while (!(uint8_t)gcall(ZArray_RemoveAt4, 0, {}, regs().set(EAX, moves).set(ECX, (uint32_t)(q->m_10C.m_Count - 1))))
        ;
    ZFreeEax(q->m_10C.m_pData);
    q->m_10C.m_pData = 0;
    q->m_10C.m_Size = 0;
    q->m_10C.m_Count = 0;
    float t = g_GameTime();
    const uint32_t members = guest(&q->m_Members);
    int32_t rank = (int32_t)m32(m32(q->m_Members.m_Count - 1 < 0 ? members + 0xC : q->m_Members.m_pData) + 0x10);
    int32_t i = 0;
    for (; i < n; i++) {
        uint32_t obj = GObject_FromHandle(m32(m32(ArrSlot(members, i))));
        if (!obj)
            continue;
        if (rank != (int32_t)m32(m32(ArrSlot(members, i)) + 0x10)) {
            t = (float)((double)t + mf(0x00252088));
            rank = (int32_t)m32(m32(ArrSlot(members, i)) + 0x10);
        }
        uint32_t off = gcall(GSquad_CalculateOffsetVA, 0, {}, regs().set(EAX, (uint32_t)i).set(EBX, f.va(0x24)).set(ECX, self));
        uint32_t x = m32(off), y = m32(off + 4), z = m32(off + 8);
        m32(args + 0x10) = z;                               /* kept in the argument's z slot */
        uint32_t rec = gcall(Heap_Alloc, 12, {g_GameHeap, 0x18, 0x10});
        if (!rec) {
            gcall(vbail, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
            rec = 0;
        }
        rec = m32(gcall(ZArray_Add4, 4, {rec}, regs().set(EBX, moves)));
        m32(rec) = x;
        m32(rec + 4) = y;
        m32(rec + 8) = z;
        m32(rec + 0xC) = m32(obj + 0x18);
        mf(rec + 0x10) = t;
        if (m32(obj + 0x250) && gcall(RTDynamicCast, 0, {obj, 0, RTTI_GUnit, 0x002827B4, 0}))
            m32(rec + 0x14) = 1;
        else
            m32(rec + 0x14) = q->m_108 ? 3 : 2;
    }
    return (uint32_t)i;
}

/* 0x00097010  GAISquad::OnReceiveMessage(CMessage *): attack-move orders
 * (0x6007C) go to Go. */
uint32_t GAISquad_OnReceiveMessage(uint32_t self, uint32_t msg)
{
    if (m32(msg) != 0x6007C)
        return msg & 0xFFFFFF00u;
    GuestFrame saves(4);                                    /* ebx */
    uint32_t r = gcall(GAISquad_GoVA, 0, {}, regs().set(EAX, msg).set(EBX, self));
    return (r & 0xFFFFFF00u) | 1;
}

/* ---- formation and per-frame work -------------------------------------- */

/* fsin / fcos of a, times d, as the x87 does it under 0x023F: the
 * transcendental keeps 64 bits, the multiply rounds once to 53. */
double SinTimes(double a, float d, bool cosine)
{
    long double r = a;
    uint16_t old, cw = 0x023F;
    if (cosine)
        __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfcos\n\tfmuls %3\n\tfldcw %1" : "+t"(r), "=m"(old) : "m"(cw), "m"(d));
    else
        __asm__ volatile("fnstcw %1\n\tfldcw %2\n\tfsin\n\tfmuls %3\n\tfldcw %1" : "+t"(r), "=m"(old) : "m"(cw), "m"(d));
    return (double)r;
}

/* The member record at i (the array's default past the end). */
uint32_t MemberAt(uint32_t arr, int32_t i) { return m32(ArrSlot(arr, i)); }

/* 0x00095760  GSquad::CalculateOffset(int i) (eax: i, ebx: out, ecx:
 * this): member i's place in the formation around the target: its
 * distance (+4) along its angle (+8) plus the squad's heading (0x88),
 * scaled by m_E0 (and m_DC when tightened, 0xDA). The angle's sine goes to
 * x, minus its cosine to y, and z gets nothing (a zero product). Past the
 * last member: the target itself. Returns out. */
uint32_t GSquad_CalculateOffset(uint32_t self, int32_t i, uint32_t out)
{
    GSquad *q = squad(self);
    if (q->m_Members.m_Count <= i) {
        for (uint32_t k = 0; k < 12; k += 4)
            m32(out + k) = m32(self + 0xCC + k);
        return out;
    }
    uint32_t rec = MemberAt(guest(&q->m_Members), i);
    const double twoPi = mf(0x002070CC);
    double a = std::fmod((double)mf(self + 0x88) + (double)mf(rec + 8), twoPi);
    if (a < 0.0)
        a = a + twoPi;
    float sx = (float)SinTimes(a, mf(rec + 4), false);
    float cy = (float)-SinTimes(a, mf(rec + 4), true);
    const double scale = q->m_E0, zero = mf(0x00251EF8);
    float x, y, z;
    if (q->m_DA) {
        const double k = q->m_DC;
        float ky = (float)(k * cy), kz = (float)(k * zero);
        x = (float)((double)sx * k * scale + (double)mf(self + 0xCC));
        y = (float)((double)ky * scale + (double)mf(self + 0xD0));
        z = (float)((double)(float)((double)kz * scale) + (double)mf(self + 0xD4));
    } else {
        float sy = (float)(scale * cy), sz = (float)(scale * zero);
        x = (float)((double)sx * scale + (double)mf(self + 0xCC));
        y = (float)((double)sy + (double)mf(self + 0xD0));
        z = (float)((double)sz + (double)mf(self + 0xD4));
    }
    mf(out) = x;
    mf(out + 4) = y;
    mf(out + 8) = z;
    return out;
}

/* Distance and bearing of a member from the centre c: |c - pos| into +4,
 * atan2(pos.x - c.x, c.y - pos.y) into +8. Returns the unit's GetPos as the
 * second call left it. */
uint32_t MeasureMember(uint32_t rec, uint32_t u, uint32_t c, bool firstEdx)
{
    uint32_t p = vcall(u, VS_GetPos, 0, {}, regs().set(firstEdx ? EDX : EAX, m32(u)));
    double dx = (double)mf(c) - mf(p), dy = (double)mf(c + 4) - mf(p + 4), dz = (double)mf(c + 8) - mf(p + 8);
    mf(rec + 4) = (float)std::sqrt(dz * dz + dy * dy + dx * dx);
    p = vcall(u, VS_GetPos, 0, {}, regs().set(firstEdx ? EAX : EDX, m32(u)));
    mf(rec + 8) = (float)x87_fpatan((double)mf(p) - mf(c), (double)mf(c + 4) - mf(p + 4));
    return p;
}

/* 0x00095570  GSquad::FindMemberDisplacements (ebx: this): unless frozen
 * (0x104), every member's distance and bearing from the squad's centre,
 * and for moving members the height step from the previous member (0 for
 * the first and for non-moving ones); then the formation is set (0x84). */
void GSquad_FindMemberDisplacements(uint32_t self)
{
    GSquad *q = squad(self);
    GuestFrame frame(0x18);                                 /* +0 count, +4/+8 handles, +0xC centre */
    const uint32_t F = g_esp;
    if (q->m_104)
        return;
    GuestFrame saves(12);                                   /* ebp, esi, edi */
    const uint32_t arr = guest(&q->m_Members), still = guest(&q->m_NonMoving);
    int32_t n = q->m_Members.m_Count;
    q->m_DA = 0;
    m32(F) = (uint32_t)n;
    gcall_at(0x000955A1, 0x000958F0, 4, {F + 0xC}, regs().set(EAX, self));   /* CalculateCenterOfSquad */
    for (int32_t i = 0; i < (int32_t)m32(F); i++) {
        uint32_t rec = MemberAt(arr, i);
        m32(F + 4) = m32(rec);
        uint32_t u = GObject_FromHandle(m32(rec));
        MeasureMember(rec, u, F + 0xC, true);
        if (i == 0) {
            m32(rec + 0xC) = 0;
            continue;
        }
        uint32_t prev = MemberAt(arr, i - 1);
        m32(F + 4) = m32(prev);
        uint32_t o = GObject_FromHandle(m32(prev));
        uint32_t pp = vcall(o, VS_GetPos, 0, {}, regs().set(EAX, m32(o)));
        m32(F + 8) = m32(pp + 4);
        uint32_t p = vcall(u, VS_GetPos, 0, {}, regs().set(EDX, m32(u)));
        mf(rec + 0xC) = (float)((double)mf(p + 4) - (double)mf(F + 8));
    }
    m32(F) = (uint32_t)q->m_NonMoving.m_Count;
    for (int32_t i = 0; i < (int32_t)m32(F); i++) {
        uint32_t rec = MemberAt(still, i);
        m32(F + 8) = m32(rec);
        uint32_t u = GObject_FromHandle(m32(rec));
        MeasureMember(rec, u, F + 0xC, true);
        m32(rec + 0xC) = 0;
    }
    q->m_84 = 1;
}

/* 0x00095360  GSquad::SendSquadMoveMessages: the queued move orders (0x10C;
 * records of position, unit handle, due time, kind) whose time has come go
 * out in order as commands (kind 1: 0x60032, 2: 0x60039, 3: 0x6007C); each
 * is freed and removed from the front. Stops at the first order not yet
 * due. */
void GSquad_SendSquadMoveMessages(uint32_t self)
{
    GSquad *q = squad(self);
    GuestFrame frame(0x98);                                 /* +0 handle, +4 now, three 0x30-byte commands */
    const uint32_t F = g_esp;
    GuestFrame saves(8);                                    /* ebx, edi */
    if (!q->m_10C.m_Count)
        return;
    GuestFrame more(4);                                     /* esi */
    static const uint32_t types[3] = {0x60032, 0x60039, 0x6007C};
    do {
        uint32_t rec = m32(q->m_10C.m_Count - 1 < 0 ? guest(&q->m_10C) + 0xC : q->m_10C.m_pData);
        uint32_t h = m32(rec + 0xC);
        uint32_t now = m32(0x002F689C);
        m32(F + 4) = now;
        m32(F) = h;
        uint32_t u = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, RTTI_GUnit, 0});
        if (!(mf(rec + 0x10) < mf(F + 4)))
            return;
        uint32_t kind = m32(rec + 0x14);
        if (u && kind >= 1 && kind <= 3) {
            uint32_t msg = F + 8 + 0x30 * (kind - 1);
            m32(msg + 0x10) = m32(rec);
            m32(msg + 0x14) = m32(rec + 4);
            m32(msg) = types[kind - 1];
            m8(msg + 8) = 5;
            m32(msg + 4) = 0;
            m32(msg + 0x18) = m32(rec + 8);
            m32(msg + 0xC) = 0;
            m32(msg + 0x1C) = 0;
            m32(msg + 0x20) = 0;
            m32(msg + 0x28) = 0;
            m8(msg + 0x24) = 0;
            m8(msg + 0x2C) = 0;
            gcall_at(0x000954F2, 0x00032AA0, 4, {msg}, regs().set(EAX, u));   /* GUnit::SendCommand */
        }
        uint32_t first = m32(q->m_10C.m_Count - 1 < 0 ? guest(&q->m_10C) + 0xC : q->m_10C.m_pData);
        if (first) {
            ZFree(first);
            int32_t n = q->m_10C.m_Count - 1;
            if (n >= 0) {
                q->m_10C.m_Count = n;
                for (int32_t k = 0; k < q->m_10C.m_Count; k++)
                    m32(q->m_10C.m_pData + 4u * k) = m32(q->m_10C.m_pData + 4u * k + 4);
            }
        }
    } while (q->m_10C.m_Count);
}

/* Drop member i of arr (0xA8 or 0xB8): it no longer belongs to this squad,
 * so its squad pointer is cleared and its mover stopped. */
void DropMember(uint32_t arr, int32_t i, uint32_t F)
{
    uint32_t rec = MemberAt(arr, i);
    m32(F + 8) = m32(rec);
    uint32_t u = GObject_FromHandle(m32(rec));
    if (u) {
        m32(u + Unit_Squad) = 0;
        if (vcall(u, VS_GetMover_, 0, {}, regs().set(EDX, m32(u)))) {
            uint32_t mv = vcall(u, VS_GetMover_, 0, {}, regs().set(EAX, m32(u)));
            vcall(mv, VS_MoverStop, 4, {0}, regs().set(EDX, m32(mv)));
        }
    }
    gcall(ZArray_RemoveAt4, 0, {}, regs().set(EAX, arr).set(ECX, (uint32_t)i));
}

/* Is member i of arr still a live member of this squad (exists, not
 * vetoed by slot 55, not dead (0x26C), pointing back at the squad)? */
bool MemberValid(uint32_t self, uint32_t arr, int32_t i, uint32_t F)
{
    uint32_t rec = MemberAt(arr, i);
    m32(F + 8) = m32(rec);
    uint32_t u = GObject_FromHandle(m32(rec));
    return u && !(uint8_t)vcall(u, 55, 0, {}, regs().set(EAX, m32(u))) && !m8(u + 0x26C) && m32(u + Unit_Squad) == self;
}

/* 0x00096040  GSquad::Process: drops members that left or died; a squad
 * left empty destroys itself. Otherwise the centre, the member count, and
 * twice a second the non-moving members' transfer and the speed: a lone
 * member moves at its mover's own speed (+0x10C, else +0x9C or +0xA4),
 * several are tweaked to keep together. Then the state machine; it is
 * paused and resumed with the game (0x2F6984). Returns false. */
void GSquad_Process(uint32_t self)
{
    GSquad *q = squad(self);
    GuestFrame frame(0x18);                                 /* +0 / +4 counts, +8 handle or time, +0xC centre */
    const uint32_t F = g_esp;
    GuestFrame saves(16);                                   /* ebx, ebp, esi, edi */
    const uint32_t arr = guest(&q->m_Members), still = guest(&q->m_NonMoving);
    m32(F) = (uint32_t)q->m_Members.m_Count;
    m32(F + 4) = (uint32_t)q->m_NonMoving.m_Count;
    q->m_85 = 1;
    for (int32_t i = 0; i < (int32_t)m32(F); i++) {
        if (MemberValid(self, arr, i, F)) {
            uint32_t u = GObject_FromHandle(m32(F + 8));
            if (!(uint8_t)vcall(self, 28, 4, {u}, regs().set(EDX, m32(self))))   /* IsMemberStationary */
                q->m_85 = 0;
            continue;
        }
        DropMember(arr, i, F);
        i--;
        m32(F)--;
    }
    for (int32_t i = 0; i < (int32_t)m32(F + 4); i++) {
        if (MemberValid(self, still, i, F))
            continue;
        DropMember(still, i, F);
        i--;
        m32(F + 4)--;
    }
    int32_t n = (int32_t)m32(F);
    if (!n && !m32(F + 4)) {
        vcall(self, VS_Destroy, 0, {}, regs().set(EAX, m32(self)));
    } else {
        gcall_at(0x0009624C, 0x000958F0, 4, {F + 0xC}, regs().set(EAX, self));   /* CalculateCenterOfSquad */
        if (q->m_MemberCount != n)
            q->m_MemberCount = n;
        float now = g_GameTime();
        mf(F + 8) = now;
        if (now > q->m_120) {
            gcall_at(0x0009627A, 0x00096390, 0, {}, regs().set(EBX, self));       /* TransferNonMovingUnit */
            if (n == 1) {
                uint32_t rec = m32(q->m_Members.m_Count - 1 < 0 ? arr + 0xC : q->m_Members.m_pData);
                m32(F + 8) = m32(rec);
                uint32_t u = GObject_FromHandle(m32(rec));
                uint32_t mv = vcall(u, VS_GetMover_, 0, {}, regs().set(EAX, m32(u)));
                if (mv) {
                    vcall(mv, VS_MoverStop, 4, {0}, regs().set(EDX, m32(mv)));
                    if (mf(mv + 0x10C) != 0.0f)
                        q->m_E4 = mf(mv + 0x10C);
                    else
                        q->m_E4 = m32(mv + 0xB0) ? mf(mv + 0xA4) : mf(mv + 0x9C);
                }
            } else {
                gcall_at(0x0009630F, 0x00096550, 4, {self});                       /* TweakSpeedLimits */
                q->m_120 = (float)((double)mf(0x0026B45C) + (double)mf(F + 8));
            }
        }
        vcall(self, 29, 0, {}, regs().set(EAX, m32(self)));        /* the state machine's step */
    }
    uint32_t sm = q->pStateMachine;
    if (m8(0x002F6984)) {
        if (sm && !(uint8_t)vcall(sm, 4, 0, {}, regs().set(EDX, m32(sm)))) {
            vcall(sm, 5, 4, {m32(0x00206D10)}, regs().set(EAX, m32(sm)));
            m8(self + 0x81) = 1;                            /* paused */
        }
    }
    if (!m8(0x002F6984) && m8(self + 0x81)) {
        sm = q->pStateMachine;
        vcall(sm, 6, 0, {}, regs().set(EAX, m32(sm)));
        m8(self + 0x81) = 0;
    }
}

/* 0x00096AF0  GAISquad::CalculateOffsetPos(count (eax), index (ecx), out
 * (edi); squad on the stack): unit `index` of `count` on a square grid
 * (side 2, or the smallest side whose square holds them all) two units
 * apart, centred on the squad's position (0x98); z is 0. The column is
 * left in the squad's argument slot. Returns out. */
uint32_t GAISquad_CalculateOffsetPos(int32_t count, int32_t index, uint32_t out, uint32_t args)
{
    int32_t side = 2;
    if (count > 4) {
        do
            side++;
        while (count > side * side);
    }
    const uint32_t pos = m32(args) + 0x98;
    double half = (double)side * (double)mf(0x00251F38);
    half = half + half - (double)mf(0x00251F00);           /* side - 1 */
    double x0 = (double)mf(pos) - half;
    float y0 = (float)((double)mf(pos + 4) - half);
    int32_t row = index / side, col = index - row * side;
    m32(args) = (uint32_t)col;
    mf(out) = (float)((double)col + (double)col + x0);
    mf(out + 4) = (float)((double)row + (double)row + (double)y0);
    m32(out + 8) = 0;
    return out;
}

/* 0x00096BB0  GAISquad::CalculateCenterOfSquad (eax: this): the mean
 * position of its members that still exist into 0x8C (the one member's
 * position when alone; zero when empty), dividing by the full count. */
void GAISquad_CalculateCenterOfSquad(uint32_t self)
{
    GuestFrame frame(8);                                    /* +0 handle, +4 count */
    const uint32_t F = g_esp;
    GuestFrame saves(12);                                   /* ebx, ebp, esi */
    const uint32_t c = self + 0x8C, arr = self + 0xAC;
    for (uint32_t k = 0; k < 12; k += 4)
        m32(c + k) = m32(0x00206A88 + k);
    int32_t n = (int32_t)m32(arr + 4);
    m32(F + 4) = (uint32_t)n;
    if (n < 1)
        return;
    if (n == 1) {
        uint32_t rec = m32(n - 1 < 0 ? arr + 0xC : m32(arr));
        m32(F) = m32(rec);
        uint32_t o = GObject_FromHandle(m32(rec));
        uint32_t p = vcall(o, VS_GetPos, 0, {}, regs().set(EAX, m32(o)));
        for (uint32_t k = 0; k < 12; k += 4)
            m32(c + k) = m32(p + k);
        return;
    }
    GuestFrame more(4);                                     /* edi */
    for (int32_t i = 0; i < n; i++) {
        uint32_t rec = MemberAt(arr, i);
        m32(F) = m32(rec);
        uint32_t o = GObject_FromHandle(m32(rec));
        if (!o)
            continue;
        uint32_t p = vcall(o, VS_GetPos, 0, {}, regs().set(EAX, m32(o)));
        for (uint32_t k = 0; k < 12; k += 4)
            mf(c + k) = (float)((double)mf(p + k) + (double)mf(c + k));
    }
    double inv = (double)mf(0x00251F00) / (double)(int32_t)m32(F + 4);
    for (uint32_t k = 0; k < 12; k += 4)
        mf(c + k) = (float)(inv * (double)mf(c + k));
}

} // namespace

extern "C" {

void sub_00094AD0(void)
{
    avpe_verify_enter(0x00094AD0);
    ret(GSquad_Construct(arg(0)), 4);
    avpe_verify_exit(0x00094AD0);
}
void sub_00094C80(void)
{
    avpe_verify_enter(0x00094C80);
    ret(GSquad_Destroy(reg(EDI)), 0);
    avpe_verify_exit(0x00094C80);
}
void sub_00094D00(void)
{
    avpe_verify_enter(0x00094D00);
    ret(GSquad_Add(reg(ECX), arg(0), (uint8_t)arg(1), g_esp + 4), 8);
    avpe_verify_exit(0x00094D00);
}
void sub_00094EF0(void)
{
    avpe_verify_enter(0x00094EF0);
    ret(GSquad_AddMember(g_esp, reg(EAX)), 8);
    avpe_verify_exit(0x00094EF0);
}
void sub_00095080(void)
{
    avpe_verify_enter(0x00095080);
    ret(GSquad_AddNonMovingMember(reg(EAX), g_esp), 4);
    avpe_verify_exit(0x00095080);
}
void sub_00095F10(void)
{
    avpe_verify_enter(0x00095F10);
    ret(GSquad_RunCondition(reg(ECX)), 4);
    avpe_verify_exit(0x00095F10);
}
void sub_00096390(void)
{
    avpe_verify_enter(0x00096390);
    ret(GSquad_TransferNonMovingUnit(reg(EBX), reg(EAX)), 0);
    avpe_verify_exit(0x00096390);
}
void sub_00096420(void)
{
    avpe_verify_enter(0x00096420);
    ret(GSquad_IsMemberStationary(arg(0)), 4);
    avpe_verify_exit(0x00096420);
}
void sub_00096460(void)
{
    avpe_verify_enter(0x00096460);
    ret(GSquad_GetUnitData(reg(EAX), arg(0)), 4);
    avpe_verify_exit(0x00096460);
}
void sub_00096960(void)
{
    avpe_verify_enter(0x00096960);
    ret(GAISquad_Construct(reg(EDI)), 0);
    avpe_verify_exit(0x00096960);
}
void sub_000969D0(void)
{
    avpe_verify_enter(0x000969D0);
    ret(GAISquad_Destroy(reg(EDI)), 0);
    avpe_verify_exit(0x000969D0);
}
void sub_00097250(void)
{
    avpe_verify_enter(0x00097250);
    ret(SquadArray_AddNew(arg(0), arg(1)), 8);
    avpe_verify_exit(0x00097250);
}
void sub_000972E0(void)
{
    avpe_verify_enter(0x000972E0);
    ret(SquadArray_Insert(reg(ECX), (int32_t)reg(EAX), reg(EDI)), 0);
    avpe_verify_exit(0x000972E0);
}
void sub_00095E90(void)
{
    avpe_verify_enter(0x00095E90);
    ret(GSquad_TightenSquad(reg(EAX), g_esp + 4), 12);
    avpe_verify_exit(0x00095E90);
}
void sub_00095D70(void)
{
    avpe_verify_enter(0x00095D70);
    ret(GSquad_OnReceiveMessage(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00095D70);
}
void avpe_dec_00095F70(void)
{
    avpe_verify_enter(0x00095F70);
    ret(GSquad_RunState(reg(ECX)), 0);
    avpe_verify_exit(0x00095F70);
}
void sub_00097010(void)
{
    avpe_verify_enter(0x00097010);
    ret(GAISquad_OnReceiveMessage(reg(ECX), arg(0)), 4);
    avpe_verify_exit(0x00097010);
}
void sub_00095140(void)
{
    avpe_verify_enter(0x00095140);
    ret(GSquad_GoTo(g_esp, reg(EAX)), 16);
    avpe_verify_exit(0x00095140);
}
void sub_00097290(void)
{
    avpe_verify_enter(0x00097290);
    ret(MoveArray_RemoveAt(reg(ESI), (int32_t)reg(ECX)), 0);
    avpe_verify_exit(0x00097290);
}

void handwritten_00095360(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00095360); GSquad_SendSquadMoveMessages(reg(ECX)); ret_void(0); avpe_verify_exit(0x00095360); }
void handwritten_00095570(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00095570); GSquad_FindMemberDisplacements(reg(EBX)); ret_void(0); avpe_verify_exit(0x00095570); }
void handwritten_00095760(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00095760); ret(GSquad_CalculateOffset(reg(ECX), (int32_t)reg(EAX), reg(EBX)), 0); avpe_verify_exit(0x00095760); }
void handwritten_00096040(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x00096040); GSquad_Process(reg(ECX)); ret_al(0, 0); avpe_verify_exit(0x00096040); }
void sub_00096AF0(void) { avpe_verify_enter(0x00096AF0); ret(GAISquad_CalculateOffsetPos((int32_t)reg(EAX), (int32_t)reg(ECX), reg(EDI), g_esp + 4), 4); avpe_verify_exit(0x00096AF0); }
void sub_00096BB0(void) { avpe_verify_enter(0x00096BB0); GAISquad_CalculateCenterOfSquad(reg(EAX)); ret_void(0); avpe_verify_exit(0x00096BB0); }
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
/* 0x00096550  sub_00096550
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00096550(void)
{
    avpe_verify_enter(0x00096550);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x3C;
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 0x44);
    fp_push(MEMF(ebx + 0x8C)); /* fld float */
    edx = ebx + 0x8C;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebx + 0x98)); /* fsub dword ptr [ebx + 0x98] */
    ecx = ebx + 0x98;
    fp_push(MEMF(edx + 4)); /* fld float */
    MEM32(esp + 0x24) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    MEM32(esp + 0x10) = edx;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000968CC; /* jnp: not parity */

    PUSH32(esp, ebp);
    eax = 0; /* xor self */
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0xAC);
    ebp = 0; /* xor self */
    PUSH32(esp, edi);
    MEM32(esp + 0x18) = esi;
    MEM32(esp + 0x14) = eax;
    edi = 0x7B;
    MEM32(esp + 0x3C) = eax;
    MEM32(esp + 0x44) = eax;
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x48) = eax;
    MEM32(ebx + 0xE4) = 0x42C80000;
    if ((int32_t)esi <= 0) goto loc_00096689; /* jle: less or equal (signed <=) */

loc_000965E3: ;
    eax = MEM32(ebx + 0xAC);
    eax--;
    if ((int32_t)ebp > (int32_t)eax) goto loc_000965FD; /* jg: greater (signed >) */

    if ((int32_t)ebp < 0) goto loc_000965FD; /* jl: less (signed <) */

    ecx = MEM32(ebx + 0xA8);
    eax = ecx + ebp * 4;
    goto loc_00096603;

loc_000965FD: ;
    eax = ebx + 0xB4;

loc_00096603: ;
    esi = MEM32(eax);
    edx = MEM32(esi);
    eax = edx;
    eax = eax >> 0x10;
    ecx = MEM32(eax * 4 + 0x289E40);
    MEM32(esp + 0x34) = edx;
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x0009661Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096619u); } /* indirect call */
    }

    if (eax == 0) goto loc_00096666; /* je: equal / zero */

    if (MEM32(eax + 0xB0) != 0xFFFFFFFEu) goto loc_00096666; /* jne: not equal / not zero */

    fp_push(MEMF(eax + 0xA4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0xE4)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [ebx + 0xe4] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00096644; /* jp: parity */

    MEMF(ebx + 0xE4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00096646;

loc_00096644: ;
    fp_pop(); /* fstp st(0) */

loc_00096646: ;
    eax = MEM32(esi + 0x10);
    if (edi == eax) goto loc_00096666; /* je: equal / zero */

    ecx = MEM32(esp + 0x14);
    edi = eax;
    ecx++;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    ebx = esp + 0x40;
    MEM32(esp + 0x18) = ecx;
    PUSH32(esp, 0x00096662u); RECOMP_ICALL_SAFE(0x000C2930u, _icall_esp); /* manual call 0x000C2930 */
    }

    ebx = MEM32(esp + 0x50);

loc_00096666: ;
    eax = MEM32(esp + 0x18);
    ebp++;
    if ((int32_t)ebp < (int32_t)eax) goto loc_000965E3; /* jl: less (signed <) */

    eax = MEM32(esp + 0x14);
    ecx = MEM32(esp + 0x30);
    edx = MEM32(esp + 0x1C);
    MEM8(esp + 0x13) = 1;
    if ((int32_t)eax > 4) goto loc_0009668E; /* jg: greater (signed >) */

loc_00096689: ;
    MEM8(esp + 0x13) = 0;

loc_0009668E: ;
    if ((int32_t)eax < 4) goto loc_000966A6; /* jl: less (signed <) */

    eax = MEM32(0x26B464);
    MEM32(esp + 0x34) = 7;
    MEM32(esp + 0x20) = eax;
    goto loc_000966D8;

loc_000966A6: ;
    esi = eax + 2;
    MEM32(esp + 0x34) = esi;
    if (eax != 1) goto loc_000966C4; /* jne: not equal / not zero */

    MEM32(esp + 0x24) = 0x40C00000;
    MEM32(esp + 0x20) = 0x40400000;
    goto loc_000966E1;

loc_000966C4: ;
    fp_push((double)SMEM32(esp + 0x14)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x26B460)); /* fmul dword ptr [0x26b460] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */

loc_000966D8: ;
    eax = MEM32(0x26B460);
    MEM32(esp + 0x24) = eax;

loc_000966E1: ;
    eax = MEM32(esp + 0x18);
    ebp = 0; /* xor self */
    MEM32(esp + 0x2C) = ebp;
    if ((int32_t)eax <= 0) goto loc_0009689E; /* jle: less or equal (signed <=) */

    goto loc_00096700;

loc_000966F5: ;
    ebx = MEM32(esp + 0x50);

loc_00096700: ;
    ecx = MEM32(ebx + 0xAC);
    ecx--;
    if ((int32_t)ebp > (int32_t)ecx) goto loc_0009671A; /* jg: greater (signed >) */

    if ((int32_t)ebp < 0) goto loc_0009671A; /* jl: less (signed <) */

    edx = MEM32(ebx + 0xA8);
    eax = edx + ebp * 4;
    goto loc_00096720;

loc_0009671A: ;
    eax = ebx + 0xB4;

loc_00096720: ;
    edi = MEM32(eax);
    eax = MEM32(edi);
    ecx = eax;
    ecx = ecx >> 0x10;
    esi = MEM32(ecx * 4 + 0x289E40);
    edx = MEM32(esi);
    ecx = esi;
    MEM32(esp + 0x28) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x0009673Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096738u); } /* indirect call */
    }

    ebx = eax;
    if (ebx == 0) goto loc_00096885; /* je: equal / zero */

    if (MEM32(ebx + 0xB0) != 0xFFFFFFFEu) goto loc_00096885; /* jne: not equal / not zero */

    eax = MEM32(esi);
    edi = MEM32(edi + 0x10);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x0009675Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096759u); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    ecx = MEM32(esp + 0x1C);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx)); /* fsub dword ptr [ecx] */
    edx = MEM32(esp + 0x34);
    fp_push(MEMF(eax + 4)); /* fld float */
    esi = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ecx + 4)); /* fsub dword ptr [ecx + 4] */
    SET_LO8(ecx, 0); /* xor self */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x38)); /* fsub dword ptr [esp + 0x38] */
    fp_top() = fabs(fp_top()); /* fabs */
    fp_top() = cos(fp_top()); /* fcos */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    g_fp_stack[(g_fp_top + 3) & 7] = fp_top(); fp_pop(); /* fstp st(3) */
    { double _t = fp_top(); fp_top() = g_fp_stack[(g_fp_top + 2) & 7]; g_fp_stack[(g_fp_top + 2) & 7] = _t; } /* fxch st(2) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] * fp_top()); fp_pop(); /* fmulp st(2) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    edi = edi;

loc_000967A0: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000967AF; /* jne: not equal / not zero */

    SET_LO8(ecx, 1);

loc_000967AF: ;
    esi--;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x24)); /* fsub dword ptr [esp + 0x24] */
    if ((((uint32_t)(esi)) == 0)) goto loc_000967BA; /* je: equal / zero */

    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000967A0; /* je: equal / zero */

loc_000967BA: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x28) = esi;
    ecx = edx + -2;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0009680F; /* je: equal / zero */

    ecx = MEM32(esp + 0x18);
    eax = ecx;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    edx = edx & 3;
    eax = eax + edx;
    eax = (uint32_t)(((int32_t)(eax)) >> ((2) & 31u));
    if ((int32_t)eax < (int32_t)ebp) goto loc_000967E5; /* jl: less (signed <) */

    ecx = 5;
    goto loc_00096849;

loc_000967E5: ;
    eax = ecx;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    eax = eax - edx;
    eax = (uint32_t)(((int32_t)(eax)) >> ((1) & 31u));
    if ((int32_t)ebp > (int32_t)eax) goto loc_000967F7; /* jg: greater (signed >) */

    ecx = 4;
    goto loc_00096849;

loc_000967F7: ;
    eax = ecx + ecx * 2;
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFF : 0; /* cdq */
    edx = edx & 3;
    eax = eax + edx;
    eax = (uint32_t)(((int32_t)(eax)) >> ((2) & 31u));
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ebp); _fb = (uint32_t)(eax);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp ebp, eax (32-bit) */
    SET_LO8(ecx, (CMP_LE(_fas, _fbs)) ? 1 : 0); /* setle */
    ecx = ecx + 2;
    goto loc_00096849;

loc_0009680F: ;
    edx = MEM32(esp + 0x14);
    eax = 0; /* xor self */
    if ((int32_t)edx <= 0) goto loc_00096849; /* jle: less or equal (signed <=) */

    ebp = MEM32(esp + 0x40);
    edx = MEM32(esp + 0x3C);
    ebp--;

loc_00096822: ;
    if ((int32_t)eax > (int32_t)ebp) goto loc_0009682C; /* jg: greater (signed >) */

    esi = edx;
    if ((int32_t)eax >= 0) goto loc_00096830; /* jge: greater or equal (signed >=) */

loc_0009682C: ;
    esi = esp + 0x48;

loc_00096830: ;
    if (MEM32(esi) == edi) goto loc_00096841; /* je: equal / zero */

    esi = MEM32(esp + 0x14);
    ecx--;
    eax++;
    edx = edx + 4;
    if ((int32_t)eax < (int32_t)esi) goto loc_00096822; /* jl: less (signed <) */

loc_00096841: ;
    esi = MEM32(esp + 0x28);
    ebp = MEM32(esp + 0x2C);

loc_00096849: ;
    _fa = (uint32_t)(esi); _fb = (uint32_t)(ecx);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp esi, ecx (32-bit) */
    eax = MEM32(esp + 0x50);
    if ((int32_t)esi <= (int32_t)ecx) goto loc_00096863; /* jle: less or equal (signed <=) */

    fp_push(MEMF(eax + 0xE4)); /* fld float */
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FDC)); /* fmul dword ptr [0x251fdc] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0009687E;

loc_00096863: ;
    if (CMP_GE(_fas, _fbs)) goto loc_00096877; /* jge: greater or equal (signed >=) */

    fp_push(MEMF(eax + 0xE4)); /* fld float */
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FEC)); /* fmul dword ptr [0x251fec] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0009687E;

loc_00096877: ;
    ecx = MEM32(eax + 0xE4);
    PUSH32(esp, ecx);

loc_0009687E: ;
    edx = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x74); PUSH32(esp, 0x00096885u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096882u); } /* indirect call */
    }

loc_00096885: ;
    eax = MEM32(esp + 0x18);
    ebp++;
    MEM32(esp + 0x2C) = ebp;
    if ((int32_t)ebp < (int32_t)eax) goto loc_000966F5; /* jl: less (signed <) */

    edx = MEM32(esp + 0x1C);
    ecx = MEM32(esp + 0x30);

loc_0009689E: ;
    eax = MEM32(edx);
    MEM32(ecx) = eax;
    eax = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(ecx + 4) = eax;
    eax = MEM32(esp + 0x3C);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(ecx + 8) = edx;
    POP32(esp, ebp);
    if (eax == 0) goto loc_000968CC; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_000968CC; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000968CC: ;
    POP32(esp, ebx);
    esp = esp + 0x3C;
    esp += 8; { avpe_verify_exit(0x00096550); return; } /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x000958F0  sub_000958F0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000958F0(void)
{
    avpe_verify_enter(0x000958F0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x30;
    edx = MEM32(0x206A88);
    ecx = MEM32(0x206A90);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = eax;
    ebp = MEM32(esi + 0xAC);
    eax = MEM32(0x206A8C);
    PUSH32(esp, edi);
    edi = MEM32(esi + 0xBC);
    MEM32(esp + 0x30) = edx;
    MEM32(esp + 0x34) = eax;
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x1C) = edi;
    if ((int32_t)ebp >= 1) goto loc_00095983; /* jge: greater or equal (signed >=) */

    if ((int32_t)edi <= 0) goto loc_000959B2; /* jle: less or equal (signed <=) */

    eax = edi;
    eax--;
    if ((((int32_t)(((uint32_t)(eax)))) < 0)) goto loc_0009593F; /* js: sign (negative) */

    esi = MEM32(esi + 0xB8);
    goto loc_00095945;

loc_0009593F: ;
    esi = esi + 0xC4;

loc_00095945: ;
    ecx = MEM32(esi);
    eax = MEM32(ecx);
    ecx = eax;
    ecx = ecx >> 0x10;
    ecx = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x1C) = eax;
    if (ecx == 0) goto loc_000959B2; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00095962u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0009595Fu); } /* indirect call */
    }

    esi = MEM32(eax);
    ecx = MEM32(esp + 0x40);
    edx = ecx;
    MEM32(edx) = esi;
    esi = MEM32(eax + 4);
    MEM32(edx + 4) = esi;
    eax = MEM32(eax + 8);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(edx + 8) = eax;
    eax = ecx;
    POP32(esp, ebp);
    esp = esp + 0x30;
    esp += 8; { avpe_verify_exit(0x000958F0); return; } /* ret 4 */

loc_00095983: ;
    eax = MEM32(esi + 0xAC);
    eax--;
    if ((((int32_t)(((uint32_t)(eax)))) < 0)) goto loc_00095994; /* js: sign (negative) */

    eax = MEM32(esi + 0xA8);
    goto loc_0009599A;

loc_00095994: ;
    eax = esi + 0xB4;

loc_0009599A: ;
    ecx = MEM32(eax);
    eax = MEM32(ecx);
    ecx = eax;
    ecx = ecx >> 0x10;
    ecx = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x18) = eax;
    if (ecx != 0) goto loc_000959D5; /* jne: not equal / not zero */

loc_000959B2: ;
    eax = MEM32(esp + 0x40);
    ecx = eax;
    MEM32(ecx) = edx;
    edx = MEM32(0x206A8C);
    POP32(esp, edi);
    MEM32(ecx + 4) = edx;
    edx = MEM32(0x206A90);
    POP32(esp, esi);
    MEM32(ecx + 8) = edx;
    POP32(esp, ebp);
    esp = esp + 0x30;
    esp += 8; { avpe_verify_exit(0x000958F0); return; } /* ret 4 */

loc_000959D5: ;
    if (ebp != 1) goto loc_00095A16; /* jne: not equal / not zero */

    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000959DFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000959DCu); } /* indirect call */
    }

    ecx = esi + 0x8C;
    esi = MEM32(eax);
    edx = ecx;
    MEM32(edx) = esi;
    esi = MEM32(eax + 4);
    MEM32(edx + 4) = esi;
    eax = MEM32(eax + 8);
    MEM32(edx + 8) = eax;
    esi = MEM32(ecx);
    eax = MEM32(esp + 0x40);
    edx = eax;
    MEM32(edx) = esi;
    esi = MEM32(ecx + 4);
    MEM32(edx + 4) = esi;
    ecx = MEM32(ecx + 8);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM32(edx + 8) = ecx;
    POP32(esp, ebp);
    esp = esp + 0x30;
    esp += 8; { avpe_verify_exit(0x000958F0); return; } /* ret 4 */

loc_00095A16: ;
    edx = MEM32(ecx);
    PUSH32(esp, ebx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00095A1Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00095A19u); } /* indirect call */
    }

    edx = MEM32(eax + 4);
    ecx = MEM32(eax);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x28) = ecx;
    ecx = edx;
    MEM32(esp + 0x30) = eax;
    eax = MEM32(esp + 0x28);
    MEM32(esp + 0x14) = ecx;
    ecx = eax;
    ebx = 0; /* xor self */
    MEM32(esp + 0x2C) = edx;
    MEM32(esp + 0x10) = edx;
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x18) = ecx;
    if ((int32_t)ebp <= 0) goto loc_00095B3B; /* jle: less or equal (signed <=) */

loc_00095A52: ;
    edx = MEM32(esi + 0xAC);
    edx--;
    if ((int32_t)ebx > (int32_t)edx) goto loc_00095A6C; /* jg: greater (signed >) */

    if ((int32_t)ebx < 0) goto loc_00095A6C; /* jl: less (signed <) */

    eax = MEM32(esi + 0xA8);
    eax = eax + ebx * 4;
    goto loc_00095A72;

loc_00095A6C: ;
    eax = esi + 0xB4;

loc_00095A72: ;
    ecx = MEM32(eax);
    edx = MEM32(ecx);
    eax = edx;
    eax = eax >> 0x10;
    edi = MEM32(eax * 4 + 0x289E40);
    MEM32(esp + 0x24) = edx;
    if (edi == 0) goto loc_00095B2E; /* je: equal / zero */

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00095A95u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00095A92u); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x28) = ecx;
    MEM32(esp + 0x2C) = edx;
    MEM32(esp + 0x30) = eax;
    if (ebx == 0) goto loc_00095B07; /* je: equal / zero */

    fp_push(MEMF(esp + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00095AC2; /* jne: not equal / not zero */

    ecx = edx;
    MEM32(esp + 0x10) = ecx;

loc_00095AC2: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00095AD9; /* jp: parity */

    edx = MEM32(esp + 0x2C);
    MEM32(esp + 0x14) = edx;

loc_00095AD9: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00095AF0; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x28);
    MEM32(esp + 0x1C) = eax;

loc_00095AF0: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00095B07; /* jp: parity */

    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0x18) = ecx;

loc_00095B07: ;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00095B0Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00095B0Bu); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00095B2E: ;
    ebx++;
    if ((int32_t)ebx < (int32_t)ebp) goto loc_00095A52; /* jl: less (signed <) */

    edi = MEM32(esp + 0x20);

loc_00095B3B: ;
    ebx = 0; /* xor self */
    if ((int32_t)edi <= 0) goto loc_00095C30; /* jle: less or equal (signed <=) */

loc_00095B45: ;
    eax = MEM32(esi + 0xBC);
    eax--;
    if ((int32_t)ebx > (int32_t)eax) goto loc_00095B5F; /* jg: greater (signed >) */

    if ((int32_t)ebx < 0) goto loc_00095B5F; /* jl: less (signed <) */

    ecx = MEM32(esi + 0xB8);
    eax = ecx + ebx * 4;
    goto loc_00095B65;

loc_00095B5F: ;
    eax = esi + 0xC4;

loc_00095B65: ;
    edx = MEM32(eax);
    eax = MEM32(edx);
    ecx = eax;
    ecx = ecx >> 0x10;
    edi = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x24) = eax;
    if (edi == 0) goto loc_00095C21; /* je: equal / zero */

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00095B88u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00095B85u); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x28) = ecx;
    MEM32(esp + 0x2C) = edx;
    MEM32(esp + 0x30) = eax;
    if (ebx == 0) goto loc_00095BFA; /* je: equal / zero */

    fp_push(MEMF(esp + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x10)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x10] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00095BB5; /* jne: not equal / not zero */

    ecx = edx;
    MEM32(esp + 0x10) = ecx;

loc_00095BB5: ;
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00095BCC; /* jp: parity */

    edx = MEM32(esp + 0x2C);
    MEM32(esp + 0x14) = edx;

loc_00095BCC: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00095BE3; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x28);
    MEM32(esp + 0x1C) = eax;

loc_00095BE3: ;
    fp_push(MEMF(esp + 0x28)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00095BFA; /* jp: parity */

    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0x18) = ecx;

loc_00095BFA: ;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00095C01u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00095BFEu); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax)); /* fadd dword ptr [eax] */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 4)); /* fadd dword ptr [eax + 4] */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(eax + 8)); /* fadd dword ptr [eax + 8] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */

loc_00095C21: ;
    eax = MEM32(esp + 0x20);
    ebx++;
    if ((int32_t)ebx < (int32_t)eax) goto loc_00095B45; /* jl: less (signed <) */

    edi = eax;

loc_00095C30: ;
    edi = edi + ebp;
    MEM32(esp + 0x24) = edi;
    fp_push((double)SMEM32(esp + 0x24)); /* fild */
    POP32(esp, ebx);
    fp_top() = RECOMP_FP_PC(MEMF(0x251F00) / fp_top()); /* fdivr dword ptr [0x251f00] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x30) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x34)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x34) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x38)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    MEMF(esp + 0x38) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    fp_top() = fabs(fp_top()); /* fabs */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x14)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    fp_top() = fabs(fp_top()); /* fabs */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0xA4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_00095C9F; /* jnp: not parity */

    fp_push(MEMF(esi + 0xA4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00095CCB; /* jp: parity */

loc_00095C9F: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM8(esi + 0xDA) = 1;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    fp_push(MEMF(esi + 0xA4)); /* fld float */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00095CC1; /* jne: not equal / not zero */

    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x1C)); /* fdiv dword ptr [esp + 0x1c] */
    goto loc_00095CC5;

loc_00095CC1: ;
    fp_top() = RECOMP_FP_PC(fp_top() / MEMF(esp + 0x18)); /* fdiv dword ptr [esp + 0x18] */

loc_00095CC5: ;
    MEMF(esi + 0xDC) = (float)fp_top(); fp_pop(); /* fstp */

loc_00095CCB: ;
    eax = MEM32(esp + 0x30);
    ecx = MEM32(esp + 0x34);
    edx = MEM32(esp + 0x38);
    esi = esi + 0x8C;
    MEM32(esi) = eax;
    MEM32(esi + 4) = ecx;
    MEM32(esi + 8) = edx;
    esi = MEM32(esp + 0x40);
    edi = esi;
    MEM32(edi) = eax;
    MEM32(edi + 4) = ecx;
    MEM32(edi + 8) = edx;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x30;
    esp += 8; { avpe_verify_exit(0x000958F0); return; } /* ret 4 */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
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
/* 0x00096CC0  Process__8GAISquadFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00096CC0(void)
{
    avpe_verify_enter(0x00096CC0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x3C;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0xB0);
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    MEM32(esp + 0x14) = eax;
    MEM8(esp + 0x13) = 1;
    if ((int32_t)eax <= 0) goto loc_00096E01; /* jle: less or equal (signed <=) */

loc_00096CE2: ;
    eax = MEM32(esi + 0xB0);
    eax--;
    if ((int32_t)ebx > (int32_t)eax) goto loc_00096CFC; /* jg: greater (signed >) */

    if ((int32_t)ebx < 0) goto loc_00096CFC; /* jl: less (signed <) */

    ecx = MEM32(esi + 0xAC);
    eax = ecx + ebx * 4;
    goto loc_00096D02;

loc_00096CFC: ;
    eax = esi + 0xB8;

loc_00096D02: ;
    ebp = MEM32(eax);
    edx = MEM32(ebp);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x2C) = edx;
    PUSH32(esp, 0x00096D2Bu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    edi = eax;
    esp = esp + 0x14;
    if (edi == 0) goto loc_00096D98; /* je: equal / zero */

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xDC); PUSH32(esp, 0x00096D3Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096D38u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00096D98; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(edi + 0x26C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00096D98; /* jne: not equal / not zero */

    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x00096D53u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096D50u); } /* indirect call */
    }

    if (eax == 0) goto loc_00096D98; /* je: equal / zero */

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x00096D5Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096D5Bu); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x80); PUSH32(esp, 0x00096D68u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096D62u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00096D91; /* je: equal / zero */

    edi = MEM32(edi + 0x29C);
    if (edi == 0) goto loc_00096D7D; /* je: equal / zero */

    eax = MEM32(edi + 0x5C);
    if (eax != 0) goto loc_00096D91; /* jne: not equal / not zero */

loc_00096D7D: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FF4)); /* fadd dword ptr [0x251ff4] */
    MEMF(esi + 0xA8) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00096DF4;

loc_00096D91: ;
    MEM8(esp + 0x13) = 0;
    goto loc_00096DF4;

loc_00096D98: ;
    eax = MEM32(ebp + -4);
    ecx = MEM32(eax + 8);
    edx = 0; /* xor self */
    MEM32(eax + 8) = edx;
    if (MEM32(ecx) <= eax) goto loc_00096DA9; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_00096DA9: ;
    if (edi == edx) goto loc_00096DB3; /* je: equal / zero */

    MEM32(edi + 0xAC0) = edx;

loc_00096DB3: ;
    ecx = MEM32(esi + 0xB0);
    ecx--;
    eax = ebx;
    if ((int32_t)ebx > (int32_t)ecx) goto loc_00096DEA; /* jg: greater (signed >) */

    if ((int32_t)ebx < (int32_t)edx) goto loc_00096DEA; /* jl: less (signed <) */

    MEM32(esi + 0xB0) = ecx;
    if ((int32_t)ebx >= (int32_t)ecx) goto loc_00096DEA; /* jge: greater or equal (signed >=) */

    edi = edi;

loc_00096DD0: ;
    ecx = MEM32(esi + 0xAC);
    edx = MEM32(ecx + eax * 4 + 4);
    ecx = ecx + eax * 4;
    MEM32(ecx) = edx;
    ecx = MEM32(esi + 0xB0);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00096DD0; /* jl: less (signed <) */

loc_00096DEA: ;
    eax = MEM32(esp + 0x14);
    ebx--;
    eax--;
    MEM32(esp + 0x14) = eax;

loc_00096DF4: ;
    eax = MEM32(esp + 0x14);
    ebx++;
    if ((int32_t)ebx < (int32_t)eax) goto loc_00096CE2; /* jl: less (signed <) */

loc_00096E01: ;
    ebp = 0; /* xor self */
    if (eax != ebp) goto loc_00096E25; /* jne: not equal / not zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x00096E0Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096E0Bu); } /* indirect call */
    }

    SET_LO8(eax, MEM8(0x2F6984));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00096FEA; /* je: equal / zero */

    ecx = MEM32(esi + 0x78);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(ebp);
    goto loc_00096FC0;

loc_00096E25: ;
    ecx = MEM32(esi + 0x84);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x2821F4);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    MEM32(esp + 0x2C) = ecx;
    PUSH32(esp, 0x00096E4Du); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    ebx = eax;
    esp = esp + 0x14;
    if (ebx == ebp) goto loc_00096F5E; /* je: equal / zero */

    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00096E61u); RECOMP_ICALL_SAFE(0x00096BB0u, _icall_esp); /* manual call 0x00096BB0 */
    }

    fp_push(MEMF(esi + 0x98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x8C)); /* fsub dword ptr [esi + 0x8c] */
    edi = esi + 0x98;
    fp_push(MEMF(esi + 0x9C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x90)); /* fsub dword ptr [esi + 0x90] */
    fp_push(MEMF(esi + 0x88)); /* fld float */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    fp_pop(); /* fstp st(0) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00096EAD; /* jne: not equal / not zero */

    MEM32(esi + 0x84) = ebp;
    goto loc_00096FB2;

loc_00096EAD: ;
    fp_push(MEMF(esi + 0xA4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00096FB2; /* jp: parity */

    eax = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x00096ECBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096EC8u); } /* indirect call */
    }

    edx = MEM32(eax);
    ecx = edi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    PUSH32(esp, 0x00096EE2u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    ecx = MEM32(edi);
    edx = MEM32(edi + 4);
    MEM32(esp + 0x18) = eax;
    fp_push((double)SMEM32(esp + 0x18)); /* fild */
    eax = MEM32(esi + 0x84);
    MEM32(esp + 0x2C) = ecx;
    ecx = MEM32(edi + 8);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_push(MEMF(0x2F689C)); /* fld float */
    MEM32(esp + 0x30) = edx;
    edx = MEM32(esi + 0x88);
    fp_top() = RECOMP_FP_PC(fp_top() + fp_st1()); /* fadd st(1) */
    MEM32(esp + 0x28) = eax;
    eax = esp + 0x1C;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FB8)); /* fadd dword ptr [0x251fb8] */
    ebx = esi;
    MEM32(esp + 0x1C) = 0x6007C;
    MEM8(esp + 0x24) = 5;
    MEMF(esi + 0xA4) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x20) = ebp;
    MEM32(esp + 0x34) = ecx;
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 0x38) = ebp;
    MEM32(esp + 0x3C) = ebp;
    MEM8(esp + 0x40) = 0;
    MEM8(esp + 0x48) = 0;
    MEM32(esp + 0x44) = edx;
    PUSH32(esp, 0x00096F5Cu); RECOMP_ABI_CALL(0x00097030u, lfn(0x00097030u)); /* call 0x00097030 */

    goto loc_00096FB2;

loc_00096F5E: ;
    SET_LO8(eax, MEM8(esp + 0x13));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00096F8C; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0xA8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00096FB2; /* jp: parity */

    fp_push(MEMF(esi + 0xA8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_00096FB2; /* jne: not equal / not zero */

loc_00096F8C: ;
    ecx = esi + 0x58;
    MEM32(esi + 0xA8) = 0xBF800000u;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00096F9Eu); RECOMP_ICALL_SAFE(0x000795A0u, _icall_esp); /* Pop__9CMsgDequeFv */ /* manual call 0x000795A0 */
    }

    if (eax == ebp) goto loc_00096FAB; /* je: equal / zero */

    ebx = esi;
    PUSH32(esp, 0x00096FA9u); RECOMP_ABI_CALL(0x00097030u, lfn(0x00097030u)); /* call 0x00097030 */

    goto loc_00096FB2;

loc_00096FAB: ;
    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x00096FB2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096FAFu); } /* indirect call */
    }

loc_00096FB2: ;
    SET_LO8(eax, MEM8(0x2F6984));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00096FEA; /* je: equal / zero */

    ecx = MEM32(esi + 0x78);
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(0);

loc_00096FC0: ;
    if (CMP_EQ(_fa, _fb)) goto loc_00096FE1; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x00096FC7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096FC4u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00096FE1; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x78);
    edx = MEM32(0x206D10);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0x14); PUSH32(esp, 0x00096FDAu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096FD7u); } /* indirect call */
    }

    MEM8(esi + 0x81) = 1;

loc_00096FE1: ;
    SET_LO8(eax, MEM8(0x2F6984));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00097003; /* jne: not equal / not zero */

loc_00096FEA: ;
    SET_LO8(eax, MEM8(esi + 0x81));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00097003; /* je: equal / zero */

    ecx = MEM32(esi + 0x78);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x18); PUSH32(esp, 0x00096FFCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096FF9u); } /* indirect call */
    }

    MEM8(esi + 0x81) = 0;

loc_00097003: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x3C;
    esp += 4; { avpe_verify_exit(0x00096CC0); return; } /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x00097030  Go__8GAISquadFP8CMessage
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00097030(void)
{
    avpe_verify_enter(0x00097030);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x44;
    ecx = MEM32(eax);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebx + 0xB0);
    ebp = 0; /* xor self */
    MEM32(esp + 0xC) = edi;
    MEM8(esp + 0x28) = 5;
    if (ecx != 0x60030) goto loc_0009711F; /* jne: not equal / not zero */

    ecx = eax + 0x10;
    esi = MEM32(ecx);
    edx = ebx + 0x98;
    MEM32(edx) = esi;
    esi = MEM32(ecx + 4);
    MEM32(edx + 4) = esi;
    ecx = MEM32(ecx + 8);
    MEM32(edx + 8) = ecx;
    edx = MEM32(eax + 0xC);
    MEM32(ebx + 0x84) = edx;
    MEM32(ebx + 0x88) = ebp;
    ecx = MEM32(0x206A88);
    eax = edx;
    edx = MEM32(0x206A8C);
    MEM32(esp + 0x30) = ecx;
    ecx = MEM32(0x206A90);
    esi = 0; /* xor self */
    MEM32(esp + 0x20) = 0x60030;
    MEM32(esp + 0x24) = ebp;
    MEM32(esp + 0x34) = edx;
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x2C) = eax;
    MEM8(esp + 0x3C) = 0;
    if ((int32_t)edi <= (int32_t)ebp) goto loc_00097241; /* jle: less or equal (signed <=) */

loc_000970C0: ;
    edx = MEM32(ebx + 0xB0);
    edx--;
    if ((int32_t)esi > (int32_t)edx) goto loc_000970DA; /* jg: greater (signed >) */

    if ((int32_t)esi < (int32_t)ebp) goto loc_000970DA; /* jl: less (signed <) */

    eax = MEM32(ebx + 0xAC);
    eax = eax + esi * 4;
    goto loc_000970E0;

loc_000970DA: ;
    eax = ebx + 0xB8;

loc_000970E0: ;
    ecx = MEM32(eax);
    edx = MEM32(ecx);
    PUSH32(esp, ebp);
    PUSH32(esp, 0x2821F4);
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    MEM32(esp + 0x20) = edx;
    PUSH32(esp, 0x00097106u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    ecx = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x00097113u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    esi++;
    if ((int32_t)esi < (int32_t)edi) goto loc_000970C0; /* jl: less (signed <) */

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x44;
    esp += 4; { avpe_verify_exit(0x00097030); return; } /* ret */

loc_0009711F: ;
    edx = eax + 0x10;
    esi = MEM32(edx);
    ecx = ebx + 0x98;
    MEM32(ecx) = esi;
    esi = MEM32(edx + 4);
    MEM32(ecx + 4) = esi;
    edx = MEM32(edx + 8);
    MEM32(ecx + 8) = edx;
    ecx = MEM32(eax + 0xC);
    MEM32(ebx + 0x84) = ecx;
    edx = MEM32(eax + 0x28);
    eax = 0; /* xor self */
    MEM32(ebx + 0x88) = edx;
    ecx = MEM32(0x206A88);
    edx = MEM32(0x206A8C);
    MEM32(esp + 0x30) = ecx;
    ecx = MEM32(0x206A90);
    MEM32(esp + 0x20) = 0x6007C;
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x34) = edx;
    MEM32(esp + 0x38) = ecx;
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x3C) = eax;
    MEM32(esp + 0x40) = eax;
    MEM32(esp + 0x48) = eax;
    MEM8(esp + 0x44) = LO8(eax);
    MEM8(esp + 0x4C) = LO8(eax);
    if ((int32_t)edi <= (int32_t)eax) goto loc_00097241; /* jle: less or equal (signed <=) */

    goto loc_000971A0;

loc_00097198: ;
    edi = MEM32(esp + 0xC);
    eax = 0; /* xor self */
    edi = edi;

loc_000971A0: ;
    edx = MEM32(ebx + 0xB0);
    edx--;
    if ((int32_t)ebp > (int32_t)edx) goto loc_000971BA; /* jg: greater (signed >) */

    if ((int32_t)ebp < (int32_t)eax) goto loc_000971BA; /* jl: less (signed <) */

    eax = MEM32(ebx + 0xAC);
    eax = eax + ebp * 4;
    goto loc_000971C0;

loc_000971BA: ;
    eax = ebx + 0xB8;

loc_000971C0: ;
    esi = MEM32(eax);
    eax = edi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    ecx = ebp;
    edi = esp + 0x18;
    MEM32(esp + 0x14) = esi;
    PUSH32(esp, 0x000971D4u); RECOMP_ICALL_SAFE(0x00096AF0u, _icall_esp); /* manual call 0x00096AF0 */
    }

    edx = MEM32(eax);
    esi = esi + 8;
    ecx = esi;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    MEM32(ecx + 4) = edx;
    eax = MEM32(eax + 8);
    MEM32(ecx + 8) = eax;
    ecx = MEM32(esp + 0x10);
    edx = MEM32(ecx);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x24) = edx;
    PUSH32(esp, 0x00097213u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    ecx = MEM32(esi);
    MEM32(esp + 0x44) = ecx;
    edx = MEM32(esi + 4);
    MEM32(esp + 0x48) = edx;
    ecx = MEM32(esi + 8);
    esp = esp + 0x14;
    edx = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    MEM32(esp + 0x3C) = ecx;
    PUSH32(esp, 0x00097234u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    eax = MEM32(esp + 0xC);
    ebp++;
    if ((int32_t)ebp < (int32_t)eax) goto loc_00097198; /* jl: less (signed <) */

loc_00097241: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    esp = esp + 0x44;
    esp += 4; { avpe_verify_exit(0x00097030); return; } /* ret */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp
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
/* 0x00095360  SendSquadMoveMessages__6GSquadFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00095360(void)
{
    avpe_verify_enter(0x00095360);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x98;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x110);
    ebx = 0; /* xor self */
    if (eax == ebx) goto loc_00095566; /* je: equal / zero */

    PUSH32(esp, esi);
    goto loc_00095380;

loc_00095380: ;
    eax = MEM32(edi + 0x110);
    eax--;
    if ((((int32_t)(((uint32_t)(eax)))) < 0)) goto loc_00095391; /* js: sign (negative) */

    eax = MEM32(edi + 0x10C);
    goto loc_00095397;

loc_00095391: ;
    eax = edi + 0x118;

loc_00095397: ;
    esi = MEM32(eax);
    edx = MEM32(esi + 0xC);
    ecx = MEM32(0x2F689C);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    eax = edx;
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x20) = edx;
    PUSH32(esp, 0x000953C8u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    fp_push(MEMF(esi + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x24)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x24] */
    ecx = eax;
    esp = esp + 0x14;
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00095565; /* jp: parity */

    if (ecx == ebx) goto loc_000954F2; /* je: equal / zero */

    eax = MEM32(esi + 0x14);
    if (eax != 1) goto loc_00095439; /* jne: not equal / not zero */

    edx = MEM32(esi);
    eax = MEM32(esi + 4);
    MEM32(esp + 0x24) = edx;
    edx = MEM32(esi + 8);
    MEM32(esp + 0x28) = eax;
    MEM32(esp + 0x14) = 0x60032;
    MEM8(esp + 0x1C) = 5;
    MEM32(esp + 0x18) = ebx;
    MEM32(esp + 0x2C) = edx;
    MEM32(esp + 0x20) = ebx;
    MEM32(esp + 0x30) = ebx;
    MEM32(esp + 0x34) = ebx;
    MEM32(esp + 0x3C) = 0;
    MEM8(esp + 0x38) = LO8(ebx);
    MEM8(esp + 0x40) = LO8(ebx);
    eax = esp + 0x14;
    goto loc_000954EA;

loc_00095439: ;
    if (eax != 2) goto loc_00095485; /* jne: not equal / not zero */

    edx = MEM32(esi);
    eax = MEM32(esi + 4);
    MEM32(esp + 0x54) = edx;
    edx = MEM32(esi + 8);
    MEM32(esp + 0x58) = eax;
    MEM32(esp + 0x44) = 0x60039;
    MEM8(esp + 0x4C) = 5;
    MEM32(esp + 0x48) = ebx;
    MEM32(esp + 0x5C) = edx;
    MEM32(esp + 0x50) = ebx;
    MEM32(esp + 0x60) = ebx;
    MEM32(esp + 0x64) = ebx;
    MEM32(esp + 0x6C) = 0;
    MEM8(esp + 0x68) = LO8(ebx);
    MEM8(esp + 0x70) = LO8(ebx);
    eax = esp + 0x44;
    goto loc_000954EA;

loc_00095485: ;
    if (eax != 3) goto loc_000954F2; /* jne: not equal / not zero */

    edx = MEM32(esi);
    eax = MEM32(esi + 4);
    MEM32(esp + 0x84) = edx;
    edx = MEM32(esi + 8);
    MEM32(esp + 0x88) = eax;
    MEM32(esp + 0x74) = 0x6007C;
    MEM8(esp + 0x7C) = 5;
    MEM32(esp + 0x78) = ebx;
    MEM32(esp + 0x8C) = edx;
    MEM32(esp + 0x80) = ebx;
    MEM32(esp + 0x90) = ebx;
    MEM32(esp + 0x94) = ebx;
    MEM32(esp + 0x9C) = 0;
    MEM8(esp + 0x98) = LO8(ebx);
    MEM8(esp + 0xA0) = LO8(ebx);
    eax = esp + 0x74;

loc_000954EA: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = ecx;
    PUSH32(esp, 0x000954F2u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

loc_000954F2: ;
    ecx = MEM32(edi + 0x110);
    ecx--;
    if ((((int32_t)(((uint32_t)(ecx)))) < 0)) goto loc_00095503; /* js: sign (negative) */

    eax = MEM32(edi + 0x10C);
    goto loc_00095509;

loc_00095503: ;
    eax = edi + 0x118;

loc_00095509: ;
    eax = MEM32(eax);
    if (eax == ebx) goto loc_00095559; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_0009551E; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0009551E: ;
    ecx = MEM32(edi + 0x110);
    eax = 0; /* xor self */
    ecx--;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(ebx);
    if ((int32_t)ecx < (int32_t)ebx) goto loc_00095559; /* jl: less (signed <) */

    MEM32(edi + 0x110) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_00095559; /* je: equal / zero */

    if ((int32_t)ecx <= (int32_t)ebx) goto loc_00095559; /* jle: less or equal (signed <=) */

    goto loc_00095540;

loc_00095540: ;
    edx = MEM32(edi + 0x10C);
    ecx = edx + eax * 4;
    edx = MEM32(ecx + 4);
    MEM32(ecx) = edx;
    ecx = MEM32(edi + 0x110);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_00095540; /* jl: less (signed <) */

loc_00095559: ;
    if (MEM32(edi + 0x110) != ebx) goto loc_00095380; /* jne: not equal / not zero */

loc_00095565: ;
    POP32(esp, esi);

loc_00095566: ;
    POP32(esp, edi);
    POP32(esp, ebx);
    esp = esp + 0x98;
    esp += 4; { avpe_verify_exit(0x00095360); return; } /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x00095570  FindMemberDisplacements__6GSquadFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00095570(void)
{
    avpe_verify_enter(0x00095570);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(ebx + 0x104);
    esp = esp - 0x18;
    if (eax != 0) goto loc_00095756; /* jne: not equal / not zero */

    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0xAC);
    PUSH32(esp, edi);
    eax = esp + 0x18;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = ebx;
    MEM32(esp + 0x10) = esi;
    MEM8(ebx + 0xDA) = 0;
    PUSH32(esp, 0x000955A1u); RECOMP_ICALL_SAFE(0x000958F0u, _icall_esp); /* manual call 0x000958F0 */
    }

    ebp = 0; /* xor self */
    if ((int32_t)esi <= 0) goto loc_000956A1; /* jle: less or equal (signed <=) */

    goto loc_000955B0;

loc_000955B0: ;
    ecx = MEM32(ebx + 0xAC);
    ecx--;
    if ((int32_t)ebp > (int32_t)ecx) goto loc_000955CA; /* jg: greater (signed >) */

    if ((int32_t)ebp < 0) goto loc_000955CA; /* jl: less (signed <) */

    edx = MEM32(ebx + 0xA8);
    eax = edx + ebp * 4;
    goto loc_000955D0;

loc_000955CA: ;
    eax = ebx + 0xB4;

loc_000955D0: ;
    edi = MEM32(eax);
    eax = MEM32(edi);
    ecx = eax;
    ecx = ecx >> 0x10;
    esi = MEM32(ecx * 4 + 0x289E40);
    edx = MEM32(esi);
    ecx = esi;
    MEM32(esp + 0x10) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000955EBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000955E8u); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    ecx = esi;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    g_fp_stack[(g_fp_top + 3) & 7] = fp_top(); fp_pop(); /* fstp st(3) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    MEMF(edi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x00095621u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0009561Eu); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(edi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    if (ebp == 0) goto loc_0009568D; /* je: equal / zero */

    ecx = MEM32(ebx + 0xAC);
    eax = ebp + -1;
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_00095654; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_00095654; /* jl: less (signed <) */

    edx = MEM32(ebx + 0xA8);
    eax = edx + eax * 4;
    goto loc_0009565A;

loc_00095654: ;
    eax = ebx + 0xB4;

loc_0009565A: ;
    eax = MEM32(eax);
    ecx = MEM32(eax);
    edx = ecx;
    edx = edx >> 0x10;
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(edx * 4 + 0x289E40);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x00095673u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00095670u); } /* indirect call */
    }

    ecx = MEM32(eax + 4);
    edx = MEM32(esi);
    MEM32(esp + 0x14) = ecx;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00095681u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0009567Eu); } /* indirect call */
    }

    fp_push(MEMF(eax + 4)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    MEMF(edi + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00095694;

loc_0009568D: ;
    MEM32(edi + 0xC) = 0;

loc_00095694: ;
    eax = MEM32(esp + 0xC);
    ebp++;
    if ((int32_t)ebp < (int32_t)eax) goto loc_000955B0; /* jl: less (signed <) */

loc_000956A1: ;
    eax = MEM32(ebx + 0xBC);
    ebp = 0; /* xor self */
    MEM32(esp + 0xC) = eax;
    if ((int32_t)eax <= 0) goto loc_0009574C; /* jle: less or equal (signed <=) */

loc_000956B5: ;
    eax = MEM32(ebx + 0xBC);
    eax--;
    if ((int32_t)ebp > (int32_t)eax) goto loc_000956CF; /* jg: greater (signed >) */

    if ((int32_t)ebp < 0) goto loc_000956CF; /* jl: less (signed <) */

    ecx = MEM32(ebx + 0xB8);
    eax = ecx + ebp * 4;
    goto loc_000956D5;

loc_000956CF: ;
    eax = ebx + 0xC4;

loc_000956D5: ;
    esi = MEM32(eax);
    edx = MEM32(esi);
    eax = edx;
    eax = eax >> 0x10;
    edi = MEM32(eax * 4 + 0x289E40);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000956F0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000956EDu); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax)); /* fsub dword ptr [eax] */
    ecx = edi;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 8)); /* fsub dword ptr [eax + 8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 4) & 7]); /* fmul st(4) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(sqrt(fp_top())); /* fsqrt */
    g_fp_stack[(g_fp_top + 3) & 7] = fp_top(); fp_pop(); /* fstp st(3) */
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    MEMF(esi + 4) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x00095726u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00095723u); } /* indirect call */
    }

    fp_push(MEMF(eax)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    ebp++;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 4)); /* fsub dword ptr [eax + 4] */
    eax = MEM32(esp + 0xC);
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEM32(esi + 0xC) = 0;
    MEMF(esi + 8) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)ebp < (int32_t)eax) goto loc_000956B5; /* jl: less (signed <) */

loc_0009574C: ;
    POP32(esp, edi);
    POP32(esp, esi);
    MEM8(ebx + 0x84) = 1;
    POP32(esp, ebp);

loc_00095756: ;
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x00095570); return; } /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x00095760  sub_00095760
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00095760(void)
{
    avpe_verify_enter(0x00095760);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x1C;
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esi + 0xAC);
    if ((int32_t)ecx <= (int32_t)eax) goto loc_000958C5; /* jle: less or equal (signed <=) */

    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_00095788; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_00095788; /* jl: less (signed <) */

    edx = MEM32(esi + 0xA8);
    eax = edx + eax * 4;
    goto loc_0009578E;

loc_00095788: ;
    eax = esi + 0xB4;

loc_0009578E: ;
    fp_push(MEMF(esi + 0x88)); /* fld float */
    PUSH32(esp, edi);
    edi = MEM32(eax);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(edi + 8)); /* fadd dword ptr [edi + 8] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x000957A5u); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000957B8; /* jp: parity */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2070CC)); /* fadd dword ptr [0x2070cc] */

loc_000957B8: ;
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    SET_LO8(eax, MEM8(esi + 0xDA));
    fp_top() = sin(fp_top()); /* fsin */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = cos(fp_top()); /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 4)); /* fmul dword ptr [edi + 4] */
    POP32(esp, edi);
    fp_top() = -fp_top(); /* fchs */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00095862; /* je: equal / zero */

    fp_push(MEMF(esi + 0xDC)); /* fld float */
    eax = MEM32(esi + 0xE0);
    fp_push(MEMF(esp + 8)); /* fld float */
    MEM32(esp + 4) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    ecx = ebx;
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251EF8)); /* fmul dword ptr [0x251ef8] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 4)); /* fmul dword ptr [esp + 4] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xCC)); /* fadd dword ptr [esi + 0xcc] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 8);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xD0)); /* fadd dword ptr [esi + 0xd0] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xC);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xD4)); /* fadd dword ptr [esi + 0xd4] */
    MEM32(ecx) = edx;
    MEM32(ecx + 4) = eax;
    eax = ebx;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    MEM32(ecx + 8) = edx;
    POP32(esp, esi);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x00095760); return; } /* ret */

loc_00095862: ;
    fp_push(MEMF(esi + 0xE0)); /* fld float */
    eax = ebx;
    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251EF8)); /* fmul dword ptr [0x251ef8] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xCC)); /* fadd dword ptr [esi + 0xcc] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 8);
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xD0)); /* fadd dword ptr [esi + 0xd0] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0xC);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0xD4)); /* fadd dword ptr [esi + 0xd4] */
    MEM32(eax) = ecx;
    MEM32(eax + 4) = edx;
    POP32(esp, esi);
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0xC);
    MEM32(eax + 8) = ecx;
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x00095760); return; } /* ret */

loc_000958C5: ;
    esi = esi + 0xCC;
    eax = MEM32(esi);
    edx = ebx;
    MEM32(edx) = eax;
    ecx = MEM32(esi + 4);
    MEM32(edx + 4) = ecx;
    eax = MEM32(esi + 8);
    MEM32(edx + 8) = eax;
    eax = ebx;
    POP32(esp, esi);
    esp = esp + 0x1C;
    esp += 4; { avpe_verify_exit(0x00095760); return; } /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x00096040  Process__6GSquadFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00096040(void)
{
    avpe_verify_enter(0x00096040);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x18;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebx = ecx;
    eax = MEM32(ebx + 0xBC);
    PUSH32(esp, esi);
    esi = MEM32(ebx + 0xAC);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    MEM32(esp + 0x10) = esi;
    MEM32(esp + 0x14) = eax;
    MEM8(ebx + 0x85) = 1;
    if ((int32_t)esi <= 0) goto loc_0009614D; /* jle: less or equal (signed <=) */

    ebp = ebx + 0xA8;

loc_00096074: ;
    ecx = MEM32(ebp + 4);
    ecx--;
    if ((int32_t)edi > (int32_t)ecx) goto loc_00096088; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_00096088; /* jl: less (signed <) */

    edx = MEM32(ebp);
    eax = edx + edi * 4;
    goto loc_0009608B;

loc_00096088: ;
    eax = ebp + 0xC;

loc_0009608B: ;
    eax = MEM32(eax);
    ecx = MEM32(eax);
    edx = ecx;
    edx = edx >> 0x10;
    esi = MEM32(edx * 4 + 0x289E40);
    MEM32(esp + 0x18) = ecx;
    if (esi == 0) goto loc_000960D7; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xDC); PUSH32(esp, 0x000960ADu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000960A7u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000960D7; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esi + 0x26C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000960D7; /* jne: not equal / not zero */

    if (MEM32(esi + 0x49C) != ebx) goto loc_000960D7; /* jne: not equal / not zero */

    edx = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(edx + 0x70); PUSH32(esp, 0x000960CBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000960C8u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0009613E; /* jne: not equal / not zero */

    MEM8(ebx + 0x85) = LO8(eax);
    goto loc_0009613E;

loc_000960D7: ;
    eax = MEM32(ebp + 4);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_000960EB; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_000960EB; /* jl: less (signed <) */

    ecx = MEM32(ebp);
    eax = ecx + edi * 4;
    goto loc_000960EE;

loc_000960EB: ;
    eax = ebp + 0xC;

loc_000960EE: ;
    edx = MEM32(eax);
    eax = MEM32(edx);
    ecx = eax;
    ecx = ecx >> 0x10;
    esi = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x18) = eax;
    if (esi == 0) goto loc_0009612B; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    MEM32(esi + 0x49C) = 0;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x00096117u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096114u); } /* indirect call */
    }

    if (eax == 0) goto loc_0009612B; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x00096122u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0009611Fu); } /* indirect call */
    }

    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x74); PUSH32(esp, 0x0009612Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096128u); } /* indirect call */
    }

loc_0009612B: ;
    ecx = edi;
    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00096134u); RECOMP_ICALL_SAFE(0x0012E600u, _icall_esp); /* manual call 0x0012E600 */
    }

    eax = MEM32(esp + 0x10);
    edi--;
    eax--;
    MEM32(esp + 0x10) = eax;

loc_0009613E: ;
    eax = MEM32(esp + 0x10);
    edi++;
    if ((int32_t)edi < (int32_t)eax) goto loc_00096074; /* jl: less (signed <) */

    esi = eax;

loc_0009614D: ;
    eax = MEM32(esp + 0x14);
    edi = 0; /* xor self */
    if ((int32_t)eax <= 0) goto loc_00096228; /* jle: less or equal (signed <=) */

    ebp = ebx + 0xB8;

loc_00096161: ;
    eax = MEM32(ebp + 4);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_00096175; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_00096175; /* jl: less (signed <) */

    ecx = MEM32(ebp);
    eax = ecx + edi * 4;
    goto loc_00096178;

loc_00096175: ;
    eax = ebp + 0xC;

loc_00096178: ;
    edx = MEM32(eax);
    eax = MEM32(edx);
    ecx = eax;
    ecx = ecx >> 0x10;
    esi = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x18) = eax;
    if (esi == 0) goto loc_000961B0; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xDC); PUSH32(esp, 0x0009619Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096194u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000961B0; /* jne: not equal / not zero */

    SET_LO8(eax, MEM8(esi + 0x26C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000961B0; /* jne: not equal / not zero */

    if (MEM32(esi + 0x49C) == ebx) goto loc_00096217; /* je: equal / zero */

loc_000961B0: ;
    eax = MEM32(ebp + 4);
    eax--;
    if ((int32_t)edi > (int32_t)eax) goto loc_000961C4; /* jg: greater (signed >) */

    if ((int32_t)edi < 0) goto loc_000961C4; /* jl: less (signed <) */

    ecx = MEM32(ebp);
    eax = ecx + edi * 4;
    goto loc_000961C7;

loc_000961C4: ;
    eax = ebp + 0xC;

loc_000961C7: ;
    edx = MEM32(eax);
    eax = MEM32(edx);
    ecx = eax;
    ecx = ecx >> 0x10;
    esi = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x18) = eax;
    if (esi == 0) goto loc_00096204; /* je: equal / zero */

    edx = MEM32(esi);
    ecx = esi;
    MEM32(esi + 0x49C) = 0;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x48); PUSH32(esp, 0x000961F0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000961EDu); } /* indirect call */
    }

    if (eax == 0) goto loc_00096204; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x000961FBu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000961F8u); } /* indirect call */
    }

    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0x74); PUSH32(esp, 0x00096204u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096201u); } /* indirect call */
    }

loc_00096204: ;
    ecx = edi;
    eax = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0009620Du); RECOMP_ICALL_SAFE(0x0012E600u, _icall_esp); /* manual call 0x0012E600 */
    }

    eax = MEM32(esp + 0x14);
    edi--;
    eax--;
    MEM32(esp + 0x14) = eax;

loc_00096217: ;
    eax = MEM32(esp + 0x14);
    edi++;
    if ((int32_t)edi < (int32_t)eax) goto loc_00096161; /* jl: less (signed <) */

    esi = MEM32(esp + 0x10);

loc_00096228: ;
    if (esi != 0) goto loc_00096240; /* jne: not equal / not zero */

    eax = MEM32(esp + 0x14);
    if (eax != 0) goto loc_00096240; /* jne: not equal / not zero */

    eax = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 8); PUSH32(esp, 0x0009623Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096238u); } /* indirect call */
    }

    goto loc_00096326;

loc_00096240: ;
    ecx = esp + 0x1C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = ebx;
    PUSH32(esp, 0x0009624Cu); RECOMP_ICALL_SAFE(0x000958F0u, _icall_esp); /* manual call 0x000958F0 */
    }

    if (MEM32(ebx + 0xE8) == esi) goto loc_0009625A; /* je: equal / zero */

    MEM32(ebx + 0xE8) = esi;

loc_0009625A: ;
    fp_push(MEMF(0x2F689C)); /* fld float */
    MEMF(esp + 0x18) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x120)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x120] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0009631F; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0009627Au); RECOMP_ICALL_SAFE(0x00096390u, _icall_esp); /* TransferNonMovingUnit__6GSquadFv */ /* manual call 0x00096390 */
    }

    if (esi != 1) goto loc_00096309; /* jne: not equal / not zero */

    edx = MEM32(ebx + 0xAC);
    edx--;
    if ((((int32_t)(((uint32_t)(edx)))) < 0)) goto loc_00096294; /* js: sign (negative) */

    eax = MEM32(ebx + 0xA8);
    goto loc_0009629A;

loc_00096294: ;
    eax = ebx + 0xB4;

loc_0009629A: ;
    eax = MEM32(eax);
    ecx = MEM32(eax);
    edx = ecx;
    edx = edx >> 0x10;
    MEM32(esp + 0x18) = ecx;
    ecx = MEM32(edx * 4 + 0x289E40);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x000962B3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000962B0u); } /* indirect call */
    }

    esi = eax;
    if (esi == 0) goto loc_0009631F; /* je: equal / zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x74); PUSH32(esp, 0x000962C2u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000962BFu); } /* indirect call */
    }

    fp_push(MEMF(esi + 0x10C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000962E3; /* jnp: not parity */

    fp_push(MEMF(esi + 0x10C)); /* fld float */
    MEMF(ebx + 0xE4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0009631F;

loc_000962E3: ;
    eax = MEM32(esi + 0xB0);
    if (eax != 0) goto loc_000962FB; /* jne: not equal / not zero */

    fp_push(MEMF(esi + 0x9C)); /* fld float */
    MEMF(ebx + 0xE4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0009631F;

loc_000962FB: ;
    fp_push(MEMF(esi + 0xA4)); /* fld float */
    MEMF(ebx + 0xE4) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_0009631F;

loc_00096309: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x0009630Fu); RECOMP_ICALL_SAFE(0x00096550u, _icall_esp); /* manual call 0x00096550 */
    }

    fp_push(MEMF(0x26B45C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    MEMF(ebx + 0x120) = (float)fp_top(); fp_pop(); /* fstp */

loc_0009631F: ;
    eax = MEM32(ebx);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x74); PUSH32(esp, 0x00096326u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096323u); } /* indirect call */
    }

loc_00096326: ;
    SET_LO8(eax, MEM8(0x2F6984));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0009635E; /* je: equal / zero */

    ecx = MEM32(ebx + 0x78);
    if (ecx == 0) goto loc_00096355; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x0009633Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00096338u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00096355; /* jne: not equal / not zero */

    ecx = MEM32(ebx + 0x78);
    edx = MEM32(0x206D10);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0x14); PUSH32(esp, 0x0009634Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0009634Bu); } /* indirect call */
    }

    MEM8(ebx + 0x81) = 1;

loc_00096355: ;
    SET_LO8(eax, MEM8(0x2F6984));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00096377; /* jne: not equal / not zero */

loc_0009635E: ;
    SET_LO8(eax, MEM8(ebx + 0x81));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00096377; /* je: equal / zero */

    ecx = MEM32(ebx + 0x78);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x18); PUSH32(esp, 0x00096370u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0009636Du); } /* indirect call */
    }

    MEM8(ebx + 0x81) = 0;

loc_00096377: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x18;
    esp += 4; { avpe_verify_exit(0x00096040); return; } /* ret */

    #undef fp_push
    #undef fp_pop
    #undef fp_top
    #undef fp_st
    #undef fp_st1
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

/* 0x00094A50  GSquad::Create (generated: tools/classgen.py) */
void sub_00094A50(void)
{
    avpe_verify_enter(0x00094A50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x124, classgen::CallConstructor{0x00094AD0, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x00094A50, r);
    ret(r, 12);
    avpe_verify_exit(0x00094A50);
}

/* 0x00094AA0  GSquad::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00094AA0(void)
{
    avpe_verify_enter(0x00094AA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B34, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x00094AA0);
}

/* 0x00094C70  GSquad::~GSquad(): the same code as its twins in notes/twins.md row S10 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00094C70(void)
{
    avpe_verify_enter(0x00094C70);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x00094C78, 0x00094C80, 0, {}, regs().set(ECX, self).set(EDI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00094C70);
}

/* 0x00095D00  GSquad::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00095D00[] = {
    {AVPE_STR(0x0022D498, "DistanceLimit"), 4, 1, 0xA4, AVPE_STR(0x0021637C, "float")},
};
void sub_00095D00(void)
{
    avpe_verify_enter(0x00095D00);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00095D0D, 0x0007E700, 4, {pp});   /* SpecifyEditable__9GObjectAIFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00095D00);
    ret(n, 4);
    avpe_verify_exit(0x00095D00);
}

/* 0x00095F00  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00095F00(void)
{
    avpe_verify_enter(0x00095F00);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v95F00 = m32(self + 0xF0);
    if (!v95F00) {
        result = (((uint32_t)0 & 0xFFFFFF00) | 1);
    } else {
        result = ((uint32_t)v95F00 & 0xFFFFFF00);
    }
    ret(result, 4);
    avpe_verify_exit(0x00095F00);
}

/* 0x000968E0  GAISquad::Create (generated: tools/classgen.py) */
void sub_000968E0(void)
{
    avpe_verify_enter(0x000968E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xBC, classgen::CallConstructor{0x00096960, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000968E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000968E0);
}

/* 0x00096930  GAISquad::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00096930(void)
{
    avpe_verify_enter(0x00096930);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B3C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x00096930);
}

/* 0x000969C0  GAISquad::~GAISquad(): the same code as its twins in notes/twins.md row S10 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000969C0(void)
{
    avpe_verify_enter(0x000969C0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000969C8, 0x000969D0, 0, {}, regs().set(ECX, self).set(EDI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000969C0);
}

/* 0x00166F70  static initialiser: GSquad class id = GObject::AddClassId("GSquad", Create, 0x88008000, ...) */
void sub_00166F70(void)
{
    avpe_verify_enter(0x00166F70);
    m32(0x00305B34) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022D4D8, "GSquad"), 0x00094A50, 0x88008000, 0x00288C30});
    ret_void(0);
    avpe_verify_exit(0x00166F70);
}

/* 0x00166F90  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00166F90(void)
{
    avpe_verify_enter(0x00166F90);
    uint32_t r166F9D = 0;
    { GuestFrame pushed(4); r166F9D = gcall_at(0x00166FA2, 0x00026E70, 8, {0x305B38, 0}, regs().set(ESI, 0x22D4C8)); }
    ret(r166F9D, 0);
    avpe_verify_exit(0x00166F90);
}

/* 0x00166FB0  static initialiser: GAISquad class id = GObject::AddClassId("GAISquad", Create, 0x88008000, ...) */
void sub_00166FB0(void)
{
    avpe_verify_enter(0x00166FB0);
    m32(0x00305B3C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022D48C, "GAISquad"), 0x000968E0, 0x88008000, 0x00288C2C});
    ret_void(0);
    avpe_verify_exit(0x00166FB0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
