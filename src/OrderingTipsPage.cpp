/* AVPE-INDEX BEGIN
 * OrderingTipsPage.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, sinit-class 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00051C70  GOrderingTipsPage::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x00051CE0  GOrderingTipsPage::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x00051D20  GOrderingTipsPage::~GOrderingTipsPage()                  [lifted]  [in: ecx; pops 4]
 *   0x00051D50  GOrderingTipsPage::SetHeadingSupplyCost(unsigned int)    [lifted]  [in: eax; pops 4]
 *   0x00051E50  GOrderingTipsPage::SetHeadingHP(unsigned int, bool)      [lifted]  [in: eax,ecx; pops 4]
 *   0x00051FA0  GOrderingTipsPage::SetHeadingEyeball(unsigned int)       [lifted]  [in: ebx,esi; pops 4]
 *   0x000520B0  GOrderingTipsPage::SetHeadingAttack(char *)              [lifted]  [in: eax,edi; pops 0]
 *   0x00161740  sub_00161740                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000520B0  GOrderingTipsPage::SetHeadingAttack(char *) (eax: the page's
 * menu, edi: the text or 0): every child named TextHeaderAttack (+0x110
 * holds the name CRC) gets the text (slot 58). */
void sub_000520B0(void)
{
    avpe_verify_enter(0x000520B0);
    const uint32_t text = reg(EDI);
    {
        GuestPush s{g_esi};
        uint32_t c = gcall_at(0x000520B6, 0x000E3A50, 0, {}, regs().set(EAX, reg(EAX)));
        for (; c; c = m32(c + 0x10)) {
            const hand::Crc k = hand::NameCrc(0x00246760);
            g_eax = k.crc;
            g_ecx = k.last;
            g_edx = k.end;
            if (m32(c + 0x110) == k.crc)
                vcall(c, 58, 4, {text}, text ? regs().set(EDX, m32(c)) : regs().set(EAX, m32(c)));
        }
    }
    ret_void(0);
    avpe_verify_exit(0x000520B0);
}
} // extern "C"

namespace {
/* The child of a menu named by the CRC of `name` (+0x110), as the inline
 * loops find it: eax / ecx / edx left as the last CRC pass leaves them. */
uint32_t OtpFind(uint32_t c, uint32_t name)
{
    for (; c; c = m32(c + 0x10)) {
        const hand::Crc k = hand::NameCrc(name);
        g_eax = k.crc;
        g_ecx = k.last;
        g_edx = k.end;
        if (m32(c + 0x110) == k.crc)
            return c;
    }
    return 0;
}
uint32_t OtpClass(uint32_t name, const Regs &r)
{
    const uint32_t o = gcall(0x000D6BB0, 0, {}, Regs(r).set(EDI, name));
    return o ? m32(o + 0x18) : 0;
}
} // namespace
extern "C" {
/* 0x00051D50  GOrderingTipsPage::SetHeadingSupplyCost (eax: the class
 * name; ret 4: the menu): the TextHeaderSupplyCost child shows "x<supply>"
 * (UnitStats.Supply, into the menu's buffer +0x26A) or nothing, and is
 * shown unless no class was given. */
void sub_00051D50(void)
{
    avpe_verify_enter(0x00051D50);
    const uint32_t name = reg(EAX), menu = arg(0), A0 = g_esp + 4;
    const uint32_t keep = g_ebp;
    {
        GuestPush s{g_ebp};
        g_ebp = menu;
        GuestPush s2{g_esi, g_edi};
        const Regs R = regs().set(EBP, menu).set(EDI, name);
        const uint32_t c = OtpFind(gcall_at(0x00051D60, 0x000E3A50, 0, {}, Regs(R).set(EAX, menu)), 0x002467A0);
        if (c) {
            const Regs Rc = Regs(R).set(ESI, c);
            m32(A0) = 0;
            const uint32_t cls = OtpClass(name, Rc);
            gcall_at(0x00051DDD, 0x000D7410, 4, {A0}, Regs(Rc).set(EAX, cls).set(ECX, 4).set(EDX, 0x0024AAD8));
            const uint32_t v = m32(A0);
            if (v) {
                const uint32_t buf = menu + 0x26A;
                gcall_at(0x00051DF7, 0x001476CB, 0, {buf, 0x0024679C, v}, Regs(Rc).set(EAX, v).set(EDI, buf));
                vcall(c, 58, 4, {buf}, Regs(Rc).set(EAX, m32(c)).set(EDI, buf));
                vcall(c, 43, 4, {1}, Regs(Rc).set(EDX, m32(c)).set(EDI, buf));
            } else {
                vcall(c, 58, 4, {0}, Regs(Rc).set(EAX, m32(c)));
                if (!name)
                    vcall(c, 43, 4, {0}, Regs(Rc).set(EDX, m32(c)));
                else
                    vcall(c, 43, 4, {1}, Regs(Rc).set(EAX, m32(c)));
            }
        }
    }
    g_ebp = keep;
    ret_void(4);
    avpe_verify_exit(0x00051D50);
}
/* 0x00051E50  GOrderingTipsPage::SetHeadingHP (ecx: the class name, al:
 * upgraded; ret 4: the menu): the TextHeaderHP child shows the class's
 * MaxHealth (plus UpgradeStats.HealthBonus when upgraded, or when the
 * player has the upgrade: GObject::Search), formatted at 0x248A58 into the
 * menu's buffer +0x265; hidden when the class has no health. */
void sub_00051E50(void)
{
    avpe_verify_enter(0x00051E50);
    const uint32_t name = reg(ECX), menu = arg(0);
    uint8_t up = (uint8_t)g_eax;
    const uint32_t keep = g_ebp;
    {
        GuestFrame f(8);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 8 - x; };
        GuestPush s{g_ebx, g_ebp};
        GuestPush s2{g_edi};
        const Regs R = regs().set(EBX, (g_ebx & ~0xFFu) | up).set(EDI, name);
        const uint32_t c = OtpFind(gcall_at(0x00051E63, 0x000E3A50, 0, {}, Regs(R).set(EAX, menu)), 0x0024678C);
        g_ebp = c;
        if (c) {
            const Regs Rc = Regs(R).set(EBP, c);
            m32(E(0x8)) = 0;
            m32(E(0x4)) = 0;
            uint32_t cls = OtpClass(name, Rc);
            gcall(0x000D7410, 4, {E(0x8)}, Regs(Rc).set(EAX, cls).set(ECX, 4).set(EDX, 0x00248F98));
            cls = OtpClass(name, Rc);
            GuestPush s3{g_esi};
            gcall(0x000D7410, 4, {E(0x4)}, Regs(Rc).set(EAX, cls).set(ECX, 4).set(EDX, 0x0024A938));
            if (!up) {
                const uint32_t r = gcall_at(0x00051F1A, 0x00092F90, 0, {}, Regs(Rc).set(EDX, (g_edx & ~0xFFu) | 1).set(ESI, name));
                if ((uint8_t)r)
                    up = (uint8_t)g_edx;
            }
            const Regs Ru = Regs(Rc).set(EBX, (g_ebx & ~0xFFu) | up);
            g_eax = hand::Sw(g_eax, mf(E(0x8)), mf(0x00251EF8));
            if (mf(E(0x8)) == mf(0x00251EF8)) {
                vcall(c, 43, 4, {0}, Regs(Ru).set(EDX, m32(c)));
            } else {
                if (up)
                    mf(E(0x8)) = (float)((double)mf(E(0x4)) + mf(E(0x8)));
                const uint32_t buf = menu + 0x265;
                fpush(mf(E(0x8)));
                const uint32_t n = gcall_at(0x00051F54, 0x0014EFA4, 0, {}, Regs(Ru).set(ESI, buf));
                gcall_at(0x00051F60, 0x001476CB, 0, {buf, 0x00248A58, n}, Regs(Ru).set(ESI, buf));
                vcall(c, 58, 4, {buf}, Regs(Ru).set(EDX, m32(c)).set(ESI, buf));
                vcall(c, 43, 4, {1}, Regs(Ru).set(EAX, m32(c)).set(ESI, buf));
            }
        }
    }
    g_ebp = keep;
    ret_void(4);
    avpe_verify_exit(0x00051E50);
}
/* 0x00051FA0  GOrderingTipsPage::SetHeadingEyeball (ebx: the menu; ret 4:
 * the class name): the TextHeaderEyeball child shows the eye glyph (0xA2,
 * formatted at 0x246774 into +0x26F) for a detector class (IsDetector) or
 * when the player has the VISTYPE_PredTech upgrade, else nothing. */
void sub_00051FA0(void)
{
    avpe_verify_enter(0x00051FA0);
    const uint32_t menu = reg(EBX), name = arg(0);
    const uint32_t keep = g_ebp;
    {
        GuestPush s{g_ecx, g_ebp};
        const uint32_t L = g_esp + 4;
        const uint32_t c = OtpFind(gcall_at(0x00051FA9, 0x000E3A50, 0, {}, regs().set(EAX, menu)), 0x00246778);
        g_ebp = c;
        if (c) {
            const Regs Rc = regs().set(EBP, c);
            uint32_t cls;
            {
                GuestPush s2{g_edi};
                m32(L) = 0;
                cls = OtpClass(name, Rc);
            }
            GuestPush s3{g_esi};
            gcall_at(0x00052023, 0x000D7410, 4, {L}, Regs(Rc).set(EAX, cls).set(ECX, 4).set(EDX, 0x0024B638));
            bool eye = m32(L) != 0;
            if (!eye) {
                const hand::Crc k = hand::NameCrc(0x00250004);
                const uint32_t r = gcall_at(0x00052062, 0x00092F90, 0, {}, Regs(Rc).set(EAX, k.last).set(ECX, k.end).set(EDX, (g_edx & ~0xFFu) | 1).set(ESI, k.crc));
                eye = (uint8_t)r != 0;
            }
            if (eye) {
                const uint32_t buf = menu + 0x26F;
                gcall_at(0x0005208C, 0x001476CB, 0, {buf, 0x00246774, 0xFFFFFFA2}, Regs(Rc).set(ESI, buf));
                vcall(c, 58, 4, {buf}, Regs(Rc).set(EAX, m32(c)).set(ESI, buf));
            } else {
                vcall(c, 58, 4, {0}, Regs(Rc).set(EDX, m32(c)));
            }
        }
    }
    g_ebp = keep;
    ret_void(4);
    avpe_verify_exit(0x00051FA0);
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

/* 0x00051C70  GOrderingTipsPage::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_00051C70(void)
{
    avpe_verify_enter(0x00051C70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, [](uint32_t mem) -> uint32_t {
        uint32_t v51CA7 = 0;
        gcall_at(0x00051C98, 0x000E6800, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x24617C;   /* GOrderingTipsPage vtable */
        if (!g_ClassTableBuild()) {
            v51CA7 = m32(0x2F6AB8);
            if (v51CA7) {
                m32(mem + 0x274) = v51CA7;
            }
            m32(0x2F6AB8) = mem;
        }
        return mem;
    });
    avpe_probe_note_va(0x00051C70, r);
    ret(r, 12);
    avpe_verify_exit(0x00051C70);
}

/* 0x00051CE0  GOrderingTipsPage::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00051CE0(void)
{
    avpe_verify_enter(0x00051CE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065E4, 0x002FB95C, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00051CE0);
}

/* 0x00051D20  GOrderingTipsPage::~GOrderingTipsPage() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00051D20(void)
{
    avpe_verify_enter(0x00051D20);
    uint32_t self = reg(ECX);
    m32(self) = 0x24617C;   /* GOrderingTipsPage vtable */
    if (!g_ClassTableBuild()) {
        m32(0x2F6AB8) = m32(self + 0x274);
    }
    { GuestFrame pushed(4); gcall_at(0x00051D44, 0x000E2AE0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x00051D20);
}

/* 0x00161740  static initialiser: GOrderingTipsPage class id = GObject::AddClassId("GOrderingTipsPage", Create, 0x80008000, ...) */
void sub_00161740(void)
{
    avpe_verify_enter(0x00161740);
    m32(0x003065E4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002467B8, "GOrderingTipsPage"), 0x00051C70, 0x80008000, 0x002887E0});
    ret_void(0);
    avpe_verify_exit(0x00161740);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
