/* AVPE-INDEX BEGIN
 * MarkUnitAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000AA740  GMarkUnitAction::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x000AA790  GMarkUnitAction::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x000AA7D0  sub_000AA7D0                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x000AA840  GMarkUnitAction::Init()                                  [lifted]  [in: ecx; pops 0]
 *   0x000AA880  GMarkUnitAction::SpecifyEditable(EditableInfo * &)       [verified] [in: eax; pops 4]
 *   0x000AAA10  GMarkUnitAction::Process()                               [lifted]  [in: ecx; pops 0]
 *   0x00168F80  sub_00168F80                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

using namespace avpe;
extern "C" {
/* 0x000AA840  GMarkUnitAction::Init (ecx): the player (+0x250) defaults to
 * the target's (+0x24C +0x14); then the trigger's set-up (0xA0210, eax),
 * 0x9F8A0 and 0x9F810 (this as the argument). */
void sub_000AA840(void)
{
    avpe_verify_enter(0x000AA840);
    const uint32_t self = reg(ECX);
    uint32_t ecx = self;
    uint32_t r;
    {
        GuestPush s{g_esi};
        const uint32_t a = m32(self + 0x24C);
        if (a) {
            ecx = m32(self + 0x250);
            if (!ecx)
                m32(self + 0x250) = m32(a + 0x14);
        }
        m32(self + 0x1A0) = 0;
        gcall_at(0x000AA871, 0x000A0210, 0, {}, regs().set(EAX, self).set(ECX, ecx).set(ESI, self));
        gcall_at(0x000AA877, 0x0009F8A0, 4, {self}, regs().set(ESI, self));
        r = gcall_at(0x000AA87D, 0x0009F810, 4, {self}, regs().set(ESI, self));
    }
    ret(r, 0);
    avpe_verify_exit(0x000AA840);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000AA7D0  (edi) constructor: GTrigger, the vtable; outside the editor
 * finds the first child that is a unit (dynamic cast, +0x258), flags it
 * (+0x254) and passes the colour (+0x25C -> unit +0x160). Returns edi. */
void sub_000AA7D0(void)
{
    avpe_verify_enter(0x000AA7D0);
    const uint32_t self = reg(EDI);
    gcall_at(0x000AA7D7, 0x0009F6A0, 0, {}, regs().set(EAX, self));
    const uint32_t ed = m32(0x0026B410);
    m32(self) = 0x00228294;
    if (!ed) {
        GuestPush s{g_esi};
        for (uint32_t c = m32(self + 8); c; c = m32(c + 0x10)) {
            const uint32_t r = gcall_at(0x000AA804, 0x001474DA, 0, {c, 0, 0x0027E09C, 0x0027EC98, 0}, regs().set(ESI, c));
            m32(self + 0x258) = r;
            if (r) break;
        }
        const uint32_t u = m32(self + 0x258);
        g_ecx = m32(self + 0x25C);
        m8(self + 0x254) = 1;
        m32(u + 0x160) = g_ecx;
    }
    ret(self, 0);
    avpe_verify_exit(0x000AA7D0);
}
} // extern "C"

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* 0x000AAA10  GMarkUnitAction::Process (ecx: this; al 0). GAction::Process;
 * the action follows its owner (+0x250, a handle; as a GWeapon-class object,
 * slot 19, into slot 22). While active and armed: an owner that is gone or
 * no longer valid (0x27580) finishes the action (+0x1B1; the marker +0x258
 * shows the empty particle +0x25C unless already working, +0x254). With
 * triggers (+0x180) that do not say go the marker goes empty and the result
 * is false; otherwise the working particle (+0x260) is shown and the result
 * is true. The handle is kept in the slot of the pushed ecx (returned). */
void sub_000AAA10(void)
{
    avpe_verify_enter(0x000AAA10);
    const uint32_t self = reg(ECX), oEsi = g_esi, oEdi = g_edi, oEbp = g_ebp;
    uint32_t eax, h;
    {
        GuestPush s{g_ecx, g_esi, g_edi};
        const uint32_t S = g_esp + 0xC;
        g_esi = self;
        gcall_at(0x000AAA1A, 0x000A5B80, 0, {}, regs().set(ECX, self));
        h = m32(self + 0x250);
        m32(S - 4) = h;
        const uint32_t o = m32(0x00289E40 + 4 * (h >> 16));
        const uint32_t w = gcall_at(0x000AAA44, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x002821F4, 0}, regs().set(ECX, h >> 16));
        eax = w;
        g_edi = w;
        if (w) {
            GuestPush sp{g_ebp};
            const uint32_t vt = m32(self);
            g_ebp = vt;
            const uint32_t pos = vcall(w, 0x4C / 4, 0, {}, regs().set(EDX, m32(w)).set(EBP, vt));
            eax = gcall(m32(vt + 0x58), 4, {pos}, regs().set(ECX, self).set(EBP, vt));
            g_ebp = oEbp;
        }
        eax = (eax & ~0xFFu) | m8(self + 0x15C);
        if ((uint8_t)eax) {
            eax = (eax & ~0xFFu) | m8(self + 0x1B0);
            if ((uint8_t)eax) {
                bool finish = true;
                if (w) {
                    eax = gcall_at(0x000AAA85, 0x00027580, 0, {}, regs().set(ECX, w));
                    finish = (uint8_t)eax != 0;
                }
                if (finish) {
                    eax = (eax & ~0xFFu) | m8(self + 0x254);
                    if (!m8(self + 0x254)) {
                        eax = m32(self + 0x258);
                        g_ecx = m32(self + 0x25C);
                        m32(eax + 0x160) = g_ecx;
                    }
                    m8(self + 0x1B1) = 1;
                }
                eax = m32(self + 0x180);
                bool go = true;
                if (eax) {
                    eax = gcall_at(0x000AAABD, 0x000A5B40, 0, {}, regs().set(EAX, self));
                    go = (uint8_t)eax != 0;
                }
                if (!go) {
                    eax = (eax & ~0xFFu) | m8(self + 0x254);
                    if (!m8(self + 0x254)) {
                        g_edx = m32(self + 0x258);
                        eax = m32(self + 0x25C);
                        m32(g_edx + 0x160) = eax;
                        m8(self + 0x254) = 1;
                    }
                    m8(self + 0x170) = 0;
                } else {
                    eax = (eax & ~0xFFu) | m8(self + 0x254);
                    if (m8(self + 0x254)) {
                        g_ecx = m32(self + 0x258);
                        g_edx = m32(self + 0x260);
                        m32(g_ecx + 0x160) = g_edx;
                        m8(self + 0x254) = 0;
                    }
                    m8(self + 0x170) = 1;
                }
            }
        }
        h = m32(S - 4);
    }
    g_ecx = h; g_esi = oEsi; g_edi = oEdi;
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x000AAA10);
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

/* 0x000AA740  GMarkUnitAction::Create (generated: tools/classgen.py) */
void sub_000AA740(void)
{
    avpe_verify_enter(0x000AA740);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x264, classgen::CallConstructor{0x000AA7D0, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000AA740, r);
    ret(r, 12);
    avpe_verify_exit(0x000AA740);
}

/* 0x000AA790  GMarkUnitAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000AA790(void)
{
    avpe_verify_enter(0x000AA790);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030599C, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000AA790);
}

/* 0x000AA880  GMarkUnitAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000AA880[] = {
    {AVPE_STR(0x00229EB4, "pOwner"), 4, 1, 0x24C, AVPE_STR(0x002298AC, "CPresetFillData *")},
    {AVPE_STR(0x0022948C, "pEmptyParticle"), 4, 1, 0x25C, AVPE_STR(0x0023B2D0, "ParticleDef *")},
    {AVPE_STR(0x00229478, "pWorkingParticle"), 4, 1, 0x260, AVPE_STR(0x0023B2D0, "ParticleDef *")},
    {AVPE_STR(0x00229E68, "hOwner"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
};
void sub_000AA880(void)
{
    avpe_verify_enter(0x000AA880);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000AA88E, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000AA880);
    ret(n, 4);
    avpe_verify_exit(0x000AA880);
}

/* 0x00168F80  static initialiser: GMarkUnitAction class id = GObject::AddClassId("GMarkUnitAction", Create, 0x9A008000, ...) */
void sub_00168F80(void)
{
    avpe_verify_enter(0x00168F80);
    m32(0x0030599C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022949C, "GMarkUnitAction"), 0x000AA740, 0x9A008000, 0x00288D14});
    ret_void(0);
    avpe_verify_exit(0x00168F80);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
