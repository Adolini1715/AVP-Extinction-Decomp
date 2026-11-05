/* AVPE-INDEX BEGIN
 * Attachable.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00011350  GAttachable::IsAttached()                                [verified] [in: ecx; pops 0]
 *   0x000D8F60  GAttachable::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x000D8FB0  GAttachable::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x000D9040  GAttachable::GetPos()                                    [lifted]  [in: ecx; pops 0; returns eax]
 *   0x000D90A0  GAttachable::AttachMeTo(GPhysical *, bool, unsigned int, [lifted]  [in: ecx; pops 20]
 *   0x000D9150  GAttachable::DetachMe(bool, bool)                        [lifted]  [in: ecx; pops 8]
 *   0x0016E580  sub_0016E580                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000D90A0  GAttachable::AttachMeTo(GPhysical *, bool, uint, bool, bool)
 * (ecx; ret 0x14) fills the attachment record (+0x70): the object's
 * position (slot 20) when the first flag is set, its own frame (+0x40)
 * when the last is set, and the second argument as the owner's token
 * (+0x10C); a pending state (+0x66) is cleared, the owner is told
 * (slot 33 with the token and the record), the optional hook 0xD7360
 * runs, and +0x110 holds the owner. */
void sub_000D90A0(void)
{
    avpe_verify_enter(0x000D90A0);
    const uint32_t self = reg(ECX);
    const uint32_t owner = arg(0), f1 = (uint8_t)arg(1), tok = arg(2), f3 = (uint8_t)arg(3), f4 = (uint8_t)arg(4);
    const uint32_t sebp = g_ebp;
    uint32_t eax;
    {
        GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
        const Regs R = regs().set(EBX, 0).set(EDI, self);
        const uint32_t esi = self + 0x70;
        if (f1) {
            if (f4) {
                eax = vcall(self, 20, 0, {}, Regs(R).set(EAX, m32(self)));
                m32(esi + 0xC) = eax;
                m32(esi + 0x10) = self + 0x40;
            } else {
                eax = vcall(self, 20, 0, {}, Regs(R).set(EDX, m32(self)));
                m32(esi + 0xC) = eax;
                m32(esi + 0x10) = 0;
            }
        } else {
            m32(esi + 0xC) = 0;
            m32(esi + 0x10) = f4 ? self + 0x40 : 0;
            eax = (g_eax & ~0xFFu) | f4;
            if (f4)
                eax = self + 0x40;
        }
        m32(esi + 8) = 0;
        m32(esi + 0x18) = 0;
        if (m8(self + 0x66) != 0) {
            const bool was = m8(self + 0x64) != 0;
            m8(self + 0x66) = 0;
            if (was) {
                const uint32_t o = m32(self + 0xEC);
                if (o)
                    eax = vcall(o, 1, 0, {}, Regs(R).set(EDX, m32(o)));
                m8(self + 0x64) = 0;
            }
        }
        m32(self + 0x10C) = tok;
        eax = vcall(owner, 33, 8, {tok, esi}, Regs(R).set(EDX, m32(owner)).set(EBP, owner));
        if (f3)
            eax = gcall_at(0x000D912C, 0x000D7360, 0, {}, Regs(R).set(EAX, self).set(EDX, owner).set(EBP, owner));
        m32(self + 0x110) = owner;
    }
    g_ebp = sebp;
    ret(eax, 0x14);
    avpe_verify_exit(0x000D90A0);
}
}

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* 0x000D9150  GAttachable::DetachMe(bool place, bool keepParent) (ecx:
 * this; ret 8; eax and ecx: the old host). Unless keeping the parent the
 * object is unparented (0xD7360); its host (+0x110) lets go of it (slot
 * 34, the attach point +0x10C) and both fields clear; the render node
 * (+0x70) takes the object's own position and orientation (slots 19, 20)
 * and, when placing, so does the object (slot 25), the node is refreshed
 * and linked into the global node list 0x304DF0 if in none, and a silent
 * object starts its sound (+0x66, +0x64; the emitter +0xEC, slot 0). */
void sub_000D9150(void)
{
    avpe_verify_enter(0x000D9150);
    const uint32_t self = reg(ECX), place = arg(0) & 0xFF, keep = arg(1) & 0xFF;
    const uint32_t oEbx = g_ebx, oEbp = g_ebp, oEsi = g_esi, oEdi = g_edi;
    uint32_t host;
    {
        GuestPush s{g_ecx, g_ebx, g_ebp, g_esi};
        const uint32_t S = g_esp + 0x10;
        g_esi = self;
        m32(S - 4) = m32(self + 0x110);
        g_ebx = 0;
        GuestPush s2{g_edi};
        if (!keep)
            gcall_at(0x000D9174, 0x000D7360, 0, {}, regs().set(EAX, self).set(EDX, 0));
        uint32_t h = m32(self + 0x110);
        if (h) {
            vcall(h, 0x88 / 4, 4, {m32(self + 0x10C)}, regs().set(EAX, m32(self + 0x10C)).set(EDX, m32(h)));
            m32(self + 0x10C) = 0;
            m32(self + 0x110) = 0;
        }
        const uint32_t rot = vcall(self, 0x50 / 4, 0, {}, regs().set(EAX, m32(self)));
        g_ebp = rot;
        const uint32_t node = self + 0x70;
        g_edi = node;
        const uint32_t pos = vcall(self, 0x4C / 4, 0, {}, regs().set(EDX, m32(self)).set(EBP, rot).set(EDI, node));
        m32(node + 8) = pos;
        m32(node + 0xC) = rot;
        m32(node + 0x18) = 0;
        m32(node + 0x10) = 0;
        if (place) {
            const uint32_t vt = m32(self);
            g_ebp = vt;
            const uint32_t a = vcall(self, 0x50 / 4, 0, {}, regs().set(EBP, vt));
            const uint32_t b = vcall(self, 0x4C / 4, 0, {}, regs().set(EAX, vt).set(EBP, vt));
            gcall(m32(vt + 0x64), 8, {b, a}, regs().set(ECX, self).set(EBP, vt));
            if (m8(node + 0x44) & 1)
                gcall_at(0x000D91E0, 0x000DAA20, 0, {}, regs().set(EAX, node));
            if (!m32(node + 4) && !m32(node)) {
                const uint32_t head = m32(0x00304DF4);
                g_ecx = head;
                m32(node + 4) = head;
                if (m32(0x00304DF4)) { g_edx = head; m32(head) = node; }
                m32(node) = 0x00304DF0;
                m32(0x00304DF4) = node;
            }
            if (!m8(self + 0x66)) {
                const uint32_t e = m32(self + 0xEC);
                g_ecx = e;
                m8(self + 0x66) = 1;
                m8(self + 0x64) = 1;
                if (e)
                    gcall(m32(m32(e)), 0, {}, regs().set(ECX, e).set(EAX, m32(e)));
            }
        }
        host = m32(S - 4);
    }
    g_ecx = host;
    g_ebx = oEbx; g_ebp = oEbp; g_esi = oEsi; g_edi = oEdi;
    ret(host, 8);
    avpe_verify_exit(0x000D9150);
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

/* 0x00011350  GAttachable::IsAttached(): the same code as its twins in notes/twins.md row S4 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_00011350(void)
{
    avpe_verify_enter(0x00011350);
    uint32_t self = reg(ECX);
    ret(m32(self + 0x110), 0);
    avpe_verify_exit(0x00011350);
}

/* 0x000D8F60  GAttachable::Create (generated: tools/classgen.py) */
void sub_000D8F60(void)
{
    avpe_verify_enter(0x000D8F60);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x114, classgen::BaseThenVtable{0x000D8450, AVPE_REGS2(EAX, EDI), 0x00242DD4});
    avpe_probe_note_va(0x000D8F60, r);
    ret(r, 12);
    avpe_verify_exit(0x000D8F60);
}

/* 0x000D8FB0  GAttachable::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000D8FB0(void)
{
    avpe_verify_enter(0x000D8FB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000D8FB0);
}

/* 0x000D9040  GAttachable::GetPos() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000D9040(void)
{
    avpe_verify_enter(0x000D9040);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t self = reg(ECX);
    uint32_t in_esi = reg(ESI);
    uint32_t result = 0;
    uint32_t rD9048 = 0;
    uint32_t vD9052 = 0;
    uint32_t vD9058 = 0;
    uint32_t rD9062 = 0;
    m32(sp - 0x10) = in_esi;
    { GuestFrame pushed(16); rD9048 = gcall(m32(m32(self) + 0xB4), 0, {}, regs().set(ECX, self).set(ESI, self)); }
    if (rD9048) {
        vD9052 = m32(self + 0x10C);
        vD9058 = m32(rD9048);
        { GuestFrame pushed(16); rD9062 = gcall(m32(vD9058 + 0x68), 8, {sp - 0xC, vD9052}, regs().set(ECX, rD9048)); }
        m32(0x3094F0) = m32(rD9062);
        m32(0x3094F4) = m32(rD9062 + 0x4);
        m32(0x3094F8) = m32(rD9062 + 0x8);
    } else {
        result = self + 0x40;
    }
    if (rD9048) {
        result = 0x3094F0;
    }
    ret(result, 0);
    avpe_verify_exit(0x000D9040);
}

/* 0x0016E580  static initialiser: GAttachable class id = GObject::AddClassId("GAttachable", Create, 0x8000, ...) */
void sub_0016E580(void)
{
    avpe_verify_enter(0x0016E580);
    m32(0x00304F14) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00216170, "GAttachable"), 0x000D8F60, 0x8000, 0x002C9E70});
    ret_void(0);
    avpe_verify_exit(0x0016E580);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
