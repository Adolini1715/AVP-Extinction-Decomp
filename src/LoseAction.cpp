/* AVPE-INDEX BEGIN
 * LoseAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 1, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A7CA0  GLoseAction::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000A7CF0  GLoseAction::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000A7D40  GLoseAction::SpecifyEditable(EditableInfo * &)           [verified] [in: eax; pops 4]
 *   0x000A7DB0  sub_000A7DB0                                             [lifted]  [in: ecx,edi; pops 0]
 *   0x000A7E20  GLoseAction::DoAction()                                  [lifted]  [in: ecx; pops 0]
 *   0x00168EA0  sub_00168EA0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000A7E20  GLoseAction::DoAction (ecx): for outcome 0 or 1 (+0x27C) and
 * no game end pending (0x306020 below 1): the action's text (+0x1B4) is
 * scrolled, the end is set for now + 5 (0x306020; 0x306024 now - 48), the
 * stats refreshed (0x6AA50 on 0x306018) and the local player's object told
 * 0x6F (2, the outcome) through its filter and receiver. */
void sub_000A7E20(void)
{
    avpe_verify_enter(0x000A7E20);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestFrame f(0x14);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x14 - x; };
        GuestPush s{g_esi};
        eax = m32(self + 0x27C);
        if (eax == 1 || eax == 0) {
            eax = hand::Sw(eax, mf(0x00306020), mf(0x00251F00));
            if (mf(0x00306020) < mf(0x00251F00)) {
                if (const uint32_t t = m32(self + 0x1B4))
                    gcall_at(0x000A7E66, 0x000C01E0, 8, {m32(0x002F6914), t}, regs().set(EAX, m32(0x002F6914)).set(ESI, self));
                mf(0x00306020) = (float)((double)mf(0x002F689C) + mf(0x00206BA0));
                mf(0x00306024) = (float)((double)mf(0x002F689C) - mf(0x00252004));
                gcall_at(0x000A7E94, 0x0006AA50, 0, {}, regs().set(ECX, 0x00306018).set(ESI, self));
                const uint32_t pl = m32(0x002F6AF0);
                m8(0x0030601C) = 0;
                m32(E(0xC)) = 0;
                m32(E(0x4)) = m32(self + 0x27C);
                m32(E(0x10)) = 0x6F;
                m8(E(0x8)) = 2;
                const uint32_t h = m32(pl + 0x18);
                m32(E(0xC)) = h;
                m32(E(0x14)) = h;
                const uint32_t o = GObject_FromHandle(h);
                eax = vcall(o, VS_OnFilterMessage, 4, {E(0x10)}, regs().set(EAX, E(0x10)).set(EDX, m32(o)).set(ESI, o));
                if ((uint8_t)eax)
                    eax = vcall(o, VS_OnReceiveMessage, 4, {E(0x10)}, regs().set(EAX, E(0x10)).set(EDX, m32(o)).set(ESI, o));
            }
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x000A7E20);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000A7DB0  (ecx, edi) the lose action's per-frame check: unless the
 * game is over (0x2F6934), with the timer (0x306020) at zero and no hold
 * (0x30601D) the goal processing runs; then once the timer is over 1 and
 * behind the clock, with the result state at +0x27C 0 or 1, the game
 * ends. al = 0. */
void sub_000A7DB0(void)
{
    avpe_verify_enter(0x000A7DB0);
    const uint32_t self = reg(ECX), edi = reg(EDI);
    uint32_t eax = (g_eax & ~0xFFu) | m8(0x002F6934);
    const uint32_t sesi = g_esi;
    {
        GuestPush s{g_esi};
        if (!m8(0x002F6934)) {
            const double t = mf(0x00306020);
            eax = hand::Sw(eax, t, mf(0x00251EF8), 0);
            if (t == 0) {
                eax = (eax & ~0xFFu) | m8(0x0030601D);
                if (!m8(0x0030601D))
                    eax = gcall_at(0x000A7DDD, 0x000A6BF0, 0, {}, regs().set(ECX, self).set(ESI, self).set(EDI, edi));
            }
            eax = m32(self + 0x27C);
            if (eax == 0 || eax == 1) {
                const double t1 = mf(0x00306020);
                eax = hand::Sw(eax, t1, mf(0x00251F00), 0);
                if (t1 > mf(0x00251F00)) {
                    eax = hand::Sw(eax, t1, mf(0x002F689C), 0);
                    if (t1 < mf(0x002F689C))
                        eax = gcall_at(0x000A7E18, 0x000A04B0, 4, {self}, regs().set(EDI, edi).set(ESI, self));
                }
            }
        }
    }
    g_esi = sesi;
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x000A7DB0);
}
}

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

/* 0x000A7CA0  GLoseAction::Create (generated: tools/classgen.py) */
void sub_000A7CA0(void)
{
    avpe_verify_enter(0x000A7CA0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::BaseThenVtable{0x000A6780, AVPE_REGS2(EAX, ESI), 0x00226644});
    avpe_probe_note_va(0x000A7CA0, r);
    ret(r, 12);
    avpe_verify_exit(0x000A7CA0);
}

/* 0x000A7CF0  GLoseAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A7CF0(void)
{
    avpe_verify_enter(0x000A7CF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305980, 0x00305974, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A7CF0);
}

/* 0x000A7D40  GLoseAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A7D40[] = {
    {AVPE_STR(0x00229784, "LosingPlayerNumber"), 4, 1, 0x27C, AVPE_STR(0x00216384, "int")},
};
void sub_000A7D40(void)
{
    avpe_verify_enter(0x000A7D40);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A7D4D, 0x000A6820, 4, {pp});   /* SpecifyEditable__11GGoalActionFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A7D40);
    ret(n, 4);
    avpe_verify_exit(0x000A7D40);
}

/* 0x00168EA0  static initialiser: GLoseAction class id = GObject::AddClassId("GLoseAction", Create, 0x9A008000, ...) */
void sub_00168EA0(void)
{
    avpe_verify_enter(0x00168EA0);
    m32(0x00305980) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00229798, "GLoseAction"), 0x000A7CA0, 0x9A008000, 0x00288D30});
    ret_void(0);
    avpe_verify_exit(0x00168EA0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
