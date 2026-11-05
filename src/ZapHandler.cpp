/* AVPE-INDEX BEGIN
 * ZapHandler.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, filled-xbox 3, sinit-class 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00081D20  GZapHandler::Create(GObject *, HGOBJECT, ClassTypeEntry  [verified] [in: ecx,edx; pops 12]
 *   0x00081D70  sub_00081D70                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00081DC0  GZapHandler::~GZapHandler()                              [lifted]  [in: ecx; pops 4]
 *   0x00081DF0  GZapHandler::IsDerivedFromClassId(unsigned int)          [verified] [pops 4]
 *   0x00081E10  sub_00081E10                                             [lifted]  [in: eax,ebx; pops 4]
 *   0x00081EB0  sub_00081EB0                                             [lifted]  [in: eax,ebx,ecx; pops 4]
 *   0x00081F20  GZapHandler::Process()                                   [lifted]  [in: ecx; pops 0]
 *   0x00166190  sub_00166190                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00081F20  GZapHandler::Process (ecx; al 0): destroys itself after its
 * end time (+0x94) or once its source (+0x34) is gone or idle (slot 55). */
void sub_00081F20(void)
{
    avpe_verify_enter(0x00081F20);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_ecx, g_esi};
        const uint32_t L = g_esp + 4;
        eax = hand::Sw(g_eax, mf(0x002F689C), mf(self + 0x94));
        bool kill = true;
        if (!(mf(0x002F689C) > mf(self + 0x94))) {
            const uint32_t h = m32(self + 0x34);
            m32(L) = h;
            g_edx = h >> 16;
            if (const uint32_t o = GObject_FromHandle(h)) {
                eax = vcall(o, 55, 0, {}, regs().set(EAX, m32(o)));
                kill = (uint8_t)eax != 0;
            }
            if (kill)
                eax = vcall(self, 2, 0, {}, regs().set(EDX, m32(self)));
        } else {
            eax = vcall(self, 2, 0, {}, regs().set(EAX, m32(self)));
        }
    }
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x00081F20);
}
} // extern "C"

extern "C" {
/* 0x00081E10  (ebx: a zap handler, eax: its source; ret 4: the zap
 * message) set-up: source +0x18 and the target +0xC kept (+0x34 / +0x38),
 * the message copied to +0x3C (0x54 bytes); a beam of the target's class
 * (+0x4D4) is made (0x27690), timed (its weapon +0x310, lifetime +0x194),
 * attached (0xD7360) and aimed (slot 34) at the source; the handler ends at
 * now + that lifetime (+0x94), +0x90 = the message's +0x50. */
void sub_00081E10(void)
{
    avpe_verify_enter(0x00081E10);
    const uint32_t self = reg(EBX), msg = arg(0), A0 = g_esp + 4;
    const uint32_t keep = g_ebp;
    uint32_t r;
    {
        const uint32_t src = m32(reg(EAX) + 0x18);
        GuestPush s{g_ebp};
        g_ebp = msg;
        GuestPush s2{g_esi, g_edi};
        m32(self + 0x38) = m32(self + 0xC);
        m32(self + 0x34) = src;
        for (uint32_t i = 0; i < 0x54; i += 4)
            m32(self + 0x3C + i) = m32(msg + i);
        const uint32_t h = m32(self + 0x50);
        const uint32_t o = GObject_FromHandle(h);
        const uint32_t w = m32(o + 0x310);
        m32(A0) = h;
        const uint32_t b = gcall_at(0x00081E5D, 0x00027690, 8, {m32(o + 0x4D4), 0},
                                 regs().set(EAX, o).set(ECX, m32(o + 0x4D4)).set(EDX, h).set(ESI, msg + 0x54).set(EDI, w).set(EBP, msg));
        gcall_at(0x00081E6F, 0x0011B1A0, 8, {m32(w + 0x194), 0}, regs().set(ECX, b).set(EDX, m32(w + 0x194)).set(ESI, b).set(EDI, w).set(EBP, msg));
        gcall_at(0x00081E78, 0x000D7360, 0, {}, regs().set(EAX, b).set(EDX, self).set(ESI, b).set(EDI, w).set(EBP, msg));
        vcall(b, 34, 8, {m32(self + 0x18), 0}, regs().set(EAX, m32(self + 0x18)).set(EDX, m32(b)).set(ESI, b).set(EDI, w).set(EBP, msg));
        r = m32(msg + 0x50);
        m32(self + 0x90) = r;
        mf(self + 0x94) = (float)((double)mf(0x002F689C) + mf(w + 0x194));
    }
    g_ebp = keep;
    ret(r, 4);
    avpe_verify_exit(0x00081E10);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00081DC0  GZapHandler destructor (ecx; ret 4): outside the editor
 * (0x26B410 clear) drops the owner's zap count (+0x630, not below 0). */
void sub_00081DC0(void)
{
    avpe_verify_enter(0x00081DC0);
    const uint32_t self = reg(ECX);
    uint32_t ecx = m32(0x0026B410);
    m32(self) = 0x002358C4;
    if (!ecx) {
        ecx = m32(self + 0x38);
        const int32_t n = (int32_t)m32(ecx + 0x630) - 1;
        m32(ecx + 0x630) = n < 0 ? 0 : (uint32_t)n;
    }
    m32(self) = 0x00250D54;
    g_ecx = ecx;
    ret(self, 4);
    avpe_verify_exit(0x00081DC0);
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

/* 0x00081D20  GZapHandler::Create (generated: tools/classgen.py) */
void sub_00081D20(void)
{
    avpe_verify_enter(0x00081D20);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x98, classgen::CallConstructor{0x00081D70, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00081D20, r);
    ret(r, 12);
    avpe_verify_exit(0x00081D20);
}

/* 0x00081D70  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00081D70(void)
{
    avpe_verify_enter(0x00081D70);
    uint32_t self = reg(ECX);
    double f81D70 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f81D70 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v81D8B = m32(self + 0x28);
    if (v81D8B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x2358C4;   /* GZapHandler vtable */
    m32(self + 0x3C) = 0x43;
    m8(self + 0x44) = 6;
    m32(self + 0x40) = 0;
    ret(self, 0);
    avpe_verify_exit(0x00081D70);
}

/* 0x00081DF0  GZapHandler::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00081DF0(void)
{
    avpe_verify_enter(0x00081DF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00081DF0);
}

/* 0x00081EB0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00081EB0(void)
{
    avpe_verify_enter(0x00081EB0);
    uint32_t self = reg(ECX);
    uint32_t in_eax = reg(EAX);
    uint32_t in_ebx = reg(EBX);
    uint32_t in_esi = reg(ESI);
    uint32_t in_edi = reg(EDI);
    uint32_t result = 0;
    uint32_t r81EDE = 0;
    uint32_t v81EEB = 0;
    uint32_t r81F11 = 0;
    gcall_at(0x00081ED1, 0x000C8D00, 0, {in_edi, in_esi, m32(self + 0x50)}, regs().set(EAX, m32(((uint32_t)((uint32_t)m32(self + 0x50) >> 0x10) * 4) + 0x289E40)).set(EDX, 0).set(ESI, in_eax).set(EDI, self));
    { GuestFrame pushed(12); r81EDE = gcall(m32(m32(m32(m32(self + 0x38) + 0x8C)) + 0x6C), 0, {}, regs().set(ECX, m32(m32(self + 0x38) + 0x8C)).set(EDI, self)); }
    uint32_t v81EE1 = m32(self + 0x90);
    if ((int32_t)v81EE1 >= (int32_t)r81EDE) {
        v81EEB = m32(in_eax);
        m32(in_ebx) = v81EEB;
        m32(in_ebx + 0x4) = m32(in_eax + 0x4);
        m32(in_ebx + 0x8) = m32(in_eax + 0x8);
    } else {
        { GuestFrame pushed(12); r81F11 = gcall(m32(m32(m32(m32(self + 0x38) + 0x8C)) + 0x70), 8, {v81EE1, in_ebx}, regs().set(ECX, m32(m32(self + 0x38) + 0x8C))); }
    }
    if ((int32_t)v81EE1 >= (int32_t)r81EDE) {
        result = v81EEB;
    } else {
        result = r81F11;
    }
    ret(result, 4);
    avpe_verify_exit(0x00081EB0);
}

/* 0x00166190  static initialiser: GZapHandler class id = GObject::AddClassId("GZapHandler", Create, 0x84808000, ...) */
void sub_00166190(void)
{
    avpe_verify_enter(0x00166190);
    m32(0x00305CFC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00249F90, "GZapHandler"), 0x00081D20, 0x84808000, 0x00288B14});
    ret_void(0);
    avpe_verify_exit(0x00166190);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
