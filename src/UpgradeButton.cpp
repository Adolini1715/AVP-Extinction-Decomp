/* AVPE-INDEX BEGIN
 * UpgradeButton.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 8, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00052A70  GUpgradeButton::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x00052AC0  GUpgradeButton::GetParentClassId()                       [verified] [pops 0]
 *   0x00052AD0  GUpgradeButton::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00052B20  GUpgradeButton::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x00052D70  GUpgradeButton::UpdateResources()                        [verified] [in: ecx; pops 0]
 *   0x00052E60  GUpgradeButton::Display(bool)                            [verified] [in: ecx; pops 4]
 *   0x00052EC0  GUpgradeButton::Focus(bool)                              [verified] [in: ecx; pops 4]
 *   0x00052FE0  GUpgradeButton::Upgrade()                                [verified] [in: ecx; pops 0]
 *   0x00161780  sub_00161780                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;


#include "avpe/ZArray.h"

/* GUpgradeButton: the "upgrade this unit type" button under an order
 * panel unit button (GMenuItem, made by GOrderingButton's constructor;
 * +0x280 class id and +0x284 cost copied from it). +0x260 description,
 * +0x264 header, +0x26C/+0x270 icons, +0x274/+0x278 portraits, then icon
 * textures and text colours: +0x290/+0x294 upgraded, +0x298/+0x29C cannot
 * afford, +0x2A0/+0x2A4 available. */
namespace {
const uint32_t kInfo = 0x002F6AB8, kPortrait = 0x002F6AB0, kTechTree = 0x002F6950;
uint32_t TechRecord(uint32_t id)
{
    uint32_t tt = m32(kTechTree);
    if (!tt) return 0;
    for (uint32_t r = tt + 0x38; m32(r); r += 8)
        if (m32(r) == id && m8(r + 7) == 1) return r;
    return 0;
}
/* the button's icon texture (its render at +0x70, resource remembered at
 * +0xF0) */
void SetIcon(uint32_t self, uint32_t tex)
{
    if (tex && m32(self + 0xF0) != tex) {
        m32(self + 0xF0) = tex;
        gcall(0x000DAAF0, 8, {tex, 0}, regs().set(ESI, self + 0x70));   /* CRender::SetResource */
    }
}
/* the portrait shows `pic` (restarted when it changes; vtable slot 43) */
void ShowPortrait(uint32_t pic, bool eaxIsVtable)
{
    uint32_t p = m32(kPortrait), old = m32(p + 0xF0);
    m32(p + 0x2DC) = 0;
    if (old != pic) {
        m32(p + 0xF0) = pic;
        m32(p + 0x54) = 0;
    }
    uint32_t vt = m32(p);
    if (eaxIsVtable) gcall(m32(vt + 0xAC), 4, {1}, regs().set(ECX, p).set(EAX, vt).set(EDX, old));
    else gcall(m32(vt + 0xAC), 4, {1}, regs().set(ECX, p).set(EAX, pic).set(EDX, vt));
}
}

extern "C" {

/* 0x00052D70  GUpgradeButton::UpdateResources(): icon and text colour for
 * upgraded, cannot afford (cost over the resources of the panel at
 * 0x2F6ABC, +0x2A0) or available. */
void sub_00052D70(void)
{
    avpe_verify_enter(0x00052D70);
    uint32_t self = reg(ECX);
    {
        GuestPush saves{g_esi, g_edi};                    /* push esi, edi */
        uint32_t r = TechRecord(m32(self + 0x280));
        uint32_t colour;
        if (r && m8(r + 6)) {
            SetIcon(self, m32(self + 0x290));
            colour = m32(self + 0x294);
        } else if ((int32_t)m32(self + 0x284) > (int32_t)m32(m32(0x002F6ABC) + 0x2A0)) {
            SetIcon(self, m32(self + 0x298));
            colour = m32(self + 0x29C);
        } else {
            SetIcon(self, m32(self + 0x2A0));
            colour = m32(self + 0x2A4);
        }
        if (colour && m32(self + 0x12C) != colour) m32(self + 0x12C) = colour;
        g_eax = colour;
    }
    ret_void(0);
    avpe_verify_exit(0x00052D70);
}

/* 0x00052E60  GUpgradeButton::Display(bool): takes the portraits of its
 * order panel (the parent, cast without a check), then GMenuItem::Display. */
void sub_00052E60(void)
{
    avpe_verify_enter(0x00052E60);
    uint32_t self = reg(ECX), showArg = arg(0);
    {
        GuestPush saves{g_esi};                    /* push esi */
        uint32_t p = gcall(0x001474DA, 0, {m32(self + 0xC), 0, 0x0027E09C, 0x0027EF80, 0});   /* __RTDynamicCast */
        m32(self + 0x274) = m32(p + 0x274);
        GuestFrame first(0x14);                 /* the first call's arguments stay pushed */
        p = gcall(0x001474DA, 0, {m32(self + 0xC), 0, 0x0027E09C, 0x0027EF80, 0});
        m32(self + 0x278) = m32(p + 0x278);
    }
    {
        GuestFrame saves(4);
        gcall_at(0x00052EB8, 0x000E42C0, 4, {showArg}, regs().set(ECX, self));   /* GMenuItem::Display */
    }
    ret_void(4);
    avpe_verify_exit(0x00052E60);
}

/* 0x00052EC0  GUpgradeButton::Focus(bool on): on focus the info panel shows
 * the unit (upgraded stats), the description and the upgraded portrait,
 * header, cost and the plain or upgraded icon; then GMenuItem::Focus. */
void sub_00052EC0(void)
{
    avpe_verify_enter(0x00052EC0);
    uint32_t self = reg(ECX), onArg = arg(0);
    {
        GuestPush saves{g_ebx, g_ebp};                    /* push ebx, ebp */
        if ((uint8_t)onArg) {
            {
                GuestPush saves2{g_esi};           /* push esi */
                gcall_at(0x00052EE6, 0x00051E50, 4, {m32(kInfo)}, regs().set(EAX, (m32(kInfo) & ~0xFFu) | 1).set(ECX, m32(self + 0x280)));
                gcall_at(0x00052EF8, 0x00051D50, 4, {m32(kInfo)}, regs().set(EAX, m32(self + 0x280)));
                gcall_at(0x00052F0A, 0x000E3FE0, 0, {m32(self + 0x260)}, regs().set(ESI, m32(kInfo)));   /* GMenuItem::SetTextf */
            }
            GuestPush saves3{g_edi};               /* push edi */
            ShowPortrait(m32(self + 0x278), true);
            gcall_at(0x00052F4E, 0x000545B0, 0, {}, regs().set(EAX, m32(kInfo)).set(EDI, m32(self + 0x264)));   /* header */
            gcall_at(0x00052F5F, 0x0004A570, 4, {m32(self + 0x284)}, regs().set(EAX, m32(kInfo)));
            gcall_at(0x00052F71, 0x00051FA0, 4, {m32(self + 0x280)}, regs().set(EBX, m32(kInfo)));
            uint32_t r = TechRecord(m32(self + 0x280));
            gcall_at(0x00052FCB, 0x000520B0, 0, {}, regs().set(EAX, m32(kInfo)).set(EDI, (r && m8(r + 6)) ? m32(self + 0x270) : m32(self + 0x26C)));
        }
        gcall_at(0x00052FD8, 0x000E4340, 4, {onArg}, regs().set(ECX, self));   /* GMenuItem::Focus */
    }
    ret_void(4);
    avpe_verify_exit(0x00052EC0);
}

/* 0x00052FE0  GUpgradeButton::Upgrade(): every existing unit of the class
 * (the object iterator 0xD7A20 over all objects; vtable slot 7 asks the
 * class) that is not dying (+0x26D) or already upgrading (+0x26A) upgrades
 * (vtable slot 68); the tech tree marks the class upgraded (the record must
 * exist); the cost comes off the player's resources when it can be paid,
 * with the spending statistics (0x306028 / 0x306038 per player) kept while
 * the stats are live (0x306020 zero, 0x30601D clear) and the resource
 * display told (0x2F690C, slot 60); the button turns into its upgraded,
 * free state. */
void sub_00052FE0(void)
{
    avpe_verify_enter(0x00052FE0);
    uint32_t self = reg(ECX);
    {
        GuestFrame frame(0x14);
        GuestPush saves{g_ebx, g_ebp, g_esi, g_edi};                   /* push ebx, ebp, esi, edi */
        const uint32_t L = g_esp, arr = L + 0x14;   /* ZArray<GUnit *> {data, count, size, default} */
        m32(L + 0x10) = self;
        m32(0x00289E08) = m32(0x0027CF60);
        m32(0x00289E04) = 0;
        m32(0x00289E00) = 5;
        m16(0x00289DF8) = 1;
        m32(arr) = 0; m32(arr + 8) = 0; m32(arr + 4) = 0; m32(arr + 0xC) = 0;
        int32_t count = 0;
        for (uint32_t o = gcall(0x000D7A20, 0, {}); o; o = gcall(0x000D7A20, 0, {})) {
            uint32_t vt = m32(o);
            if ((uint8_t)gcall(m32(vt + 0x1C), 4, {m32(self + 0x280)}, regs().set(ECX, o).set(EDX, vt))) {
                gcall_at(0x0005304C, 0x000C2930, 4, {o}, regs().set(EBX, arr));   /* ZArray::Add */
                count = (int32_t)m32(arr + 4);
            }
        }
        for (int32_t i = 0; i < count; i++) {
            uint32_t u = (i <= count - 1 && i >= 0) ? m32(m32(arr) + 4 * i) : m32(arr + 0xC);
            if (m8(u + 0x26D) || m8(u + 0x26A)) continue;
            uint32_t vt = m32(u);
            gcall(m32(vt + 0x110), 0, {}, regs().set(ECX, u).set(EAX, vt));   /* upgrade */
        }
        uint32_t r = TechRecord(m32(self + 0x280));
        m8(r + 6) = 1;
        m8(r + 5) = 0;
        uint32_t pm = m32(m32(0x002F6AE4) + 0x78);
        double cost = (double)(int32_t)m32(self + 0x284);
        if (cost <= mf(pm + 0x190)) {
            mf(pm + 0x190) = (float)((double)mf(pm + 0x190) - cost);
            uint32_t player = m32(pm + 0x18) & 0xFFFF;
            mf(L + 0x10) = (float)-cost;
            if (mf(0x00306020) == mf(0x00251EF8) && !m8(0x0030601D)) {
                if (!(mf(L + 0x10) < mf(0x00251EF8)))
                    mf(0x00306028 + 4 * player) = (float)((double)mf(L + 0x10) + mf(0x00306028 + 4 * player));
                else
                    mf(0x00306038 + 4 * player) = (float)((double)mf(0x00306038 + 4 * player) - mf(L + 0x10));
            }
            if (uint32_t ui = m32(0x002F690C)) {
                uint32_t vt = m32(ui);
                uint32_t who = m8(m32(0x002F68E8) + 0x2A4);
                gcall(m32(vt + 0xF0), 4, {who}, regs().set(ECX, ui).set(EAX, who).set(EDX, vt));
            }
        }
        m32(self + 0x284) = 0;
        gcall_at(0x000531C2, 0x0004A570, 4, {0}, regs().set(EAX, m32(kInfo)));
        ShowPortrait(m32(self + 0x278), false);
        if (uint32_t tex = m32(self + 0x290)) {
            uint32_t rr = self + 0x70;
            m32(self + 0xF0) = tex;
            gcall_at(0x00053209, 0x000DAAF0, 8, {tex, 0}, regs().set(ESI, rr));   /* CRender::SetResource */
            if (m8(rr + 0x44) & 1) {
                uint32_t prev = m32(rr);
                bool linked = true;
                if (prev) m32(prev + 4) = m32(rr + 4);
                else if (!m32(rr + 4)) linked = false;
                if (linked) {
                    if (uint32_t next = m32(rr + 4)) m32(next) = m32(rr);
                    m32(rr + 0x44) &= ~1u;
                    m32(rr + 4) = 0;
                    m32(rr) = 0;
                }
                if (uint32_t fx = m32(rr + 0x1C)) {
                    uint32_t fvt = m32(fx);
                    gcall(m32(fvt + 8), 4, {rr}, regs().set(ECX, fx).set(EAX, fvt));
                }
            }
            if (!m32(rr + 4) && !m32(rr)) {
                uint32_t first = m32(0x00304DF4);
                m32(rr + 4) = first;
                if (m32(0x00304DF4)) m32(first) = rr;
                m32(rr) = 0x00304DF0;
                m32(0x00304DF4) = rr;
            }
        }
        if (uint32_t colour = m32(self + 0x294)) m32(self + 0x12C) = colour;
        if (m32(arr)) ZFree(m32(arr));
    }
    ret_void(0);
    avpe_verify_exit(0x00052FE0);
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

/* 0x00052A70  GUpgradeButton::Create (generated: tools/classgen.py) */
void sub_00052A70(void)
{
    avpe_verify_enter(0x00052A70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::BaseThenVtable{0x000521B0, AVPE_REGS2(EAX, ESI), 0x00246274});
    avpe_probe_note_va(0x00052A70, r);
    ret(r, 12);
    avpe_verify_exit(0x00052A70);
}

/* 0x00052AC0  GUpgradeButton::GetParentClassId (generated: tools/classgen.py) */
void sub_00052AC0(void)
{
    avpe_verify_enter(0x00052AC0);
    ret(m32(0x003065E8), 0);
    avpe_verify_exit(0x00052AC0);
}

/* 0x00052AD0  GUpgradeButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00052AD0(void)
{
    avpe_verify_enter(0x00052AD0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003065EC, 0x003065E8, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00052AD0);
}

/* 0x00052B20  GUpgradeButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00052B20[] = {
    {AVPE_STR(0x002466B4, "pUpgradedResource"), 4, 1, 0x290, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x00246698, "pUpgradedFocusedResource"), 4, 1, 0x294, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0024667C, "pUpgradeDisabledResource"), 4, 1, 0x298, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x0024665C, "pUpgradeDisabledFocusedResource"), 4, 1, 0x29C, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x00246648, "pBuyableResource"), 4, 1, 0x2A0, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x00246630, "pBuyableFocusedResource"), 4, 1, 0x2A4, AVPE_STR(0x0024F808, "CRendResource *")},
};
void sub_00052B20(void)
{
    avpe_verify_enter(0x00052B20);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00052B2E, 0x000524A0, 4, {pp});   /* SpecifyEditable__15GOrderingButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00052B20);
    ret(n, 4);
    avpe_verify_exit(0x00052B20);
}

/* 0x00161780  static initialiser: GUpgradeButton class id = GObject::AddClassId("GUpgradeButton", Create, 0x80008000, ...) */
void sub_00161780(void)
{
    avpe_verify_enter(0x00161780);
    m32(0x003065EC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002466C8, "GUpgradeButton"), 0x00052A70, 0x80008000, 0x002887D8});
    ret_void(0);
    avpe_verify_exit(0x00161780);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
