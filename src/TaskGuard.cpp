/* AVPE-INDEX BEGIN
 * TaskGuard.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, sinit-class 1
 * 4 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0001C480  GTaskGuard::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0001C4D0  GTaskGuard::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0001C500  GTaskGuard::ProcessTask()                                [lifted]  [in: ecx; pops 0]
 *   0x0015D690  sub_0015D690                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
using namespace avpe;
namespace {
inline uint32_t TgClass(uint32_t u) { const uint32_t e = m32(u + 0x24); return e ? m32(e) : 0; }
} // namespace
extern "C" {
/* 0x0001C500  GTaskGuard::ProcessTask (ecx; st0 1): every idle, free,
 * live, due member is told to guard (0x20033, 5) a unit of the guarded
 * class (+0x70, 0x1A060): an idle one from the previous ward's (+0x74, as
 * a GUnit) group list (+0xA9C +0xC), else the first of that class in the
 * player's list (+0x50 +0x44); the ward goes to +0x74. */
void sub_0001C500(void)
{
    avpe_verify_enter(0x0001C500);
    const uint32_t self = reg(ECX);
    const uint32_t keep = g_ebp;
    {
        GuestFrame f(0x28);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x28 - x; };
        GuestPush s{g_ebx, g_esi, g_edi};
        m32(E(0x28)) = 0;
        if ((int32_t)m32(self + 0x5C) > 0) {
            GuestPush s2{g_ebp};
            for (; (int32_t)m32(E(0x28)) < (int32_t)m32(self + 0x5C); m32(E(0x28)) += 1) {
                const int32_t i = (int32_t)m32(E(0x28));
                const uint32_t p = (i > (int32_t)m32(self + 0x5C) - 1 || i < 0) ? self + 0x64 : m32(self + 0x58) + 4 * i;
                const uint32_t m = m32(p);
                if (!m)
                    continue;
                g_ebp = m;
                const Regs R = regs().set(EBX, 0).set(EDI, self).set(EBP, m);
                const uint32_t u0 = m32(m + 4);
                if ((uint8_t)vcall(u0, 55, 0, {}, Regs(R).set(EDX, m32(u0)).set(ESI, (uint32_t)i)))
                    continue;
                const uint32_t u = m32(m + 4);
                if (m8(u + 0x26C))
                    continue;
                if (!(uint8_t)gcall_at(0x0001C569, 0x00033220, 4, {u}, Regs(R).set(EAX, u).set(ESI, (uint32_t)i)))
                    continue;
                if (!(mf(m) < mf(0x002F689C)) || !(mf(m) >= mf(0x00251EF8)))
                    continue;
                const uint32_t h = m32(self + 0x74);
                m32(E(0x24)) = h;
                uint32_t g = gcall(RTDynamicCast, 0, {GObject_FromHandle(h), 0, RTTI_GObject, 0x002821F4, 0}, Regs(R).set(ECX, h >> 16).set(ESI, (uint32_t)i));
                m32(self + 0x74) = 0;
                uint32_t e = 0, msg = 0;
                bool viaList = false;
                if (g && !(uint8_t)vcall(g, 55, 0, {}, Regs(R).set(EDX, m32(g)).set(ESI, g))) {
                    uint32_t c = m32(m32(g + 0xA9C) + 0xC);
                    for (;;) {
                        const uint32_t cls = gcall(0x0001A060, 0, {}, Regs(R).set(EAX, m32(self + 0x70)).set(ECX, 0).set(ESI, c));
                        if (!c)
                            c = m32(m32(self + 0x50) + 0x44);
                        while (c && TgClass(m32(c + 4)) != cls)
                            c = m32(c + 0xC);
                        if (!c)
                            break;
                        const uint32_t cu = m32(c + 4);
                        if (!(uint8_t)vcall(cu, 55, 0, {}, Regs(R).set(EAX, cls).set(EDX, m32(cu)).set(ESI, c))) {
                            if (cu) {
                                e = cu;
                                viaList = true;
                            }
                            break;
                        }
                        c = m32(c + 0xC);
                        if (!c)
                            break;
                    }
                }
                if (viaList) {
                    m32(self + 0x74) = m32(e + 0x18);
                    m32(E(0x14)) = m32(e + 0x18);
                    m32(E(0x20)) = 0x20033;
                    m8(E(0x18)) = 5;
                    m32(E(0x1C)) = 0;
                    msg = E(0x20);
                } else {
                    const uint32_t cls = gcall(0x0001A060, 0, {}, Regs(R).set(EAX, m32(self + 0x70)).set(ECX, 0));
                    uint32_t c = m32(m32(self + 0x50) + 0x44);
                    while (c && TgClass(m32(c + 4)) != cls)
                        c = m32(c + 0xC);
                    if (c) {
                        const uint32_t hh = m32(m32(c + 4) + 0x18);
                        m32(self + 0x74) = hh;
                        m32(E(0x4)) = hh;
                        m32(E(0x10)) = 0x20033;
                        m8(E(0x8)) = 5;
                        m32(E(0xC)) = 0;
                        msg = E(0x10);
                        e = c;
                    }
                }
                if (msg)
                    gcall_at(0x0001C6C3, 0x00032AA0, 4, {msg}, Regs(R).set(EAX, m32(m + 4)).set(ESI, viaList ? e : (uint32_t)i));
            }
        }
    }
    g_ebp = keep;
    g_eax = m32(self + 0x5C);
    ret_st0(mf(0x0020704C), 0);
    avpe_verify_exit(0x0001C500);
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

/* 0x0001C480  GTaskGuard::Create (generated: tools/classgen.py) */
void sub_0001C480(void)
{
    avpe_verify_enter(0x0001C480);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, classgen::CallConstructor{0x00011AB0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0001C480, r);
    ret(r, 12);
    avpe_verify_exit(0x0001C480);
}

/* 0x0001C4D0  GTaskGuard::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0001C4D0(void)
{
    avpe_verify_enter(0x0001C4D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306D00, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x0001C4D0);
}

/* 0x0015D690  static initialiser: GTaskGuard class id = GObject::AddClassId("GTaskGuard", Create, 0x108080EF, ...) */
void sub_0015D690(void)
{
    avpe_verify_enter(0x0015D690);
    m32(0x00306D00) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024FF44, "GTaskGuard"), 0x0001C480, 0x108080EF, 0x00288698});
    ret_void(0);
    avpe_verify_exit(0x0015D690);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
