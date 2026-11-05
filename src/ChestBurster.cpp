/* AVPE-INDEX BEGIN
 * ChestBurster.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 10, nearest 8, filled-xbox 6, filled 3, class-substr 3, sinit-class 3, sinit-nearest 1
 * 34 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0004CDF0  GChestBurster::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x0004CE40  GChestBurster::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x0004CE70  sub_0004CE70                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0004CEF0  GChestBurster::~GChestBurster()                          [lifted]  [in: ecx; pops 4]
 *   0x0004CF30  GChestBurster::LoadEx(CLoadSaveBuffer &)                 [lifted]  [in: ecx; pops 4]
 *   0x0004CFA0  GChestBurster::SaveEx(CLoadSaveBuffer &)                 [lifted]  [in: ecx; pops 4]
 *   0x0004D010  GChestBurster::ProcessMaterials()                        [lifted]  [in: ecx; pops 0]
 *   0x0004D0C0  GChestBurster::OnFilterMessage(CMessage *)               [lifted]  [in: ecx; pops 4]
 *   0x0004D0F0  GChestBurster::OnReceiveMessage(CMessage *)              [lifted]  [in: ecx; pops 4]
 *   0x0004D150  GChestBurster::AnimTriggered(int)                        [lifted]  [in: ecx; pops 4]
 *   0x0004D390  GChestBurster::AnimOverwrite(int, int)                   [lifted]  [in: ecx; pops 8]
 *   0x0004D3C0  GChestBurster::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJEC [lifted]  [in: ecx; pops 8]
 *   0x0004D450  GChestBursterAI::Attach(GPosRot *)                       [lifted]  [in: ecx; pops 4]
 *   0x0004D4C0  GChestBursterAI::Create(GObject *, HGOBJECT, ClassTypeEn [verified] [in: ecx,edx; pops 12]
 *   0x0004D510  GChestBursterAI::IsDerivedFromClassId(unsigned int)      [verified] [pops 4]
 *   0x0004D540  sub_0004D540                                             [lifted]  [pops 4; returns eax]
 *   0x0004DA70  sub_0004DA70                                             [lifted]  [in: ecx; pops 4]
 *   0x0004DAD0  sub_0004DAD0                                             [lifted]  [?]
 *   0x0004DBC0  sub_0004DBC0                                             [verified] [in: ecx; pops 4]
 *   0x0004DBD0  sub_0004DBD0                                             [lifted]  [in: ecx; pops 0]
 *   0x0004DD50  GFakeBurster::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x0004DDA0  GFakeBurster::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x0004DDD0  sub_0004DDD0                                             [lifted]  [in: ecx; pops 0]
 *   0x0004DDE0  sub_0004DDE0                                             [lifted]  [in: ecx; pops 0]
 *   0x0004DDF0  sub_0004DDF0                                             [lifted]  [in: ecx; pops 0]
 *   0x0004DE00  sub_0004DE00                                             [lifted]  [in: ecx; pops 0]
 *   0x0004DE10  sub_0004DE10                                             [lifted]  [in: ecx; pops 0]
 *   0x0004DE20  sub_0004DE20                                             [lifted]  [in: ecx; pops 0]
 *   0x0004DE30  sub_0004DE30                                             [verified] [in: ecx; pops 4]
 *   0x0004DE40  sub_0004DE40                                             [verified] [pops 4]
 *   0x001612D0  sub_001612D0                                             [verified] [in: eax; pops 0]
 *   0x00161510  sub_00161510                                             [verified] [pops 0]
 *   0x00161530  sub_00161530                                             [verified] [pops 0]
 *   0x00161550  sub_00161550                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classgen.h"
#include "avpe/classes.h"
using namespace avpe;


/* ======================================================================
 * GChestBurster, hand-written. Own fields: 0xD70 the time it grows up,
 * 0xD78 a material block (as GHugger's 0xDAC). Anim 0x19 is the growth
 * into an adult; 0x1E the burst out of a host.
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

uint32_t CB_Anim(uint32_t self, uint32_t anim, Regs R)
{
    return gcall(0x000D99F0, 20, {anim, 0x3F800000, 0, 0, 0}, R.set(EAX, 0).set(ESI, self));
}

void CBTail(uint32_t va)
{
    avpe_verify_call(va, 0);
    if (!avpe_verify_stub(va)) recomp_lookup(va)();
    avpe_verify_return(va);
}

/* 0x0004CE70  GChestBurster::GChestBurster() (eax: this): the unit;
 * outside the class-table build, grows up 0x206E88 s from now; a unit
 * drawn with materials gets its own block. */
uint32_t CB_Ctor(uint32_t self)
{
    GuestPush s{g_edi};
    Regs R = regs().set(EDI, self);
    gcall_at(0x0004CE78, 0x00032280, 0, {}, Regs(R).set(EAX, self));
    const uint32_t build = m32(0x0026B410);
    m32(self) = 0x00247E5C;
    if (build)
        return self;
    const uint32_t e = m32(self + 0xABC);
    m32(self + 0xD78) = 0;
    mf(self + 0xD70) = (float)((double)mf(0x002F689C) + mf(0x00206E88));
    if (e && m32(e + 0x10C)) {
        uint32_t p = gcall_at(0x0004CEC8, 0x000DC4D0, 12, {0x002CC2E4, 0xB8, 0x10}, Regs(R).set(EAX, e).set(ECX, m32(e + 0x10C)));
        if (!p) {
            gcall_at(0x0004CED6, 0x0011A640, 0, {0x00215BB0}, R);
            p = 0;
        }
        m32(self + 0xD78) = p;
    }
    return self;
}

/* 0x0004CEF0  ~GChestBurster (ecx: this; ret 4): the block freed, ~GUnit. */
uint32_t CB_Dtor(uint32_t self)
{
    GuestPush s{g_esi};
    const uint32_t build = m32(0x0026B410);
    m32(self) = 0x00247E5C;
    if (!build) {
        const uint32_t b = m32(self + 0xD78);
        if (b) {
            const uint32_t h = m32(b - 4), c = m32(h + 8);
            m32(h + 8) = 0;
            if (m32(c) > h)
                m32(c) = h;
        }
        m32(self + 0xD78) = 0;
    }
    gcall_at(0x0004CF2A, 0x00032830, 0, {}, regs().set(ECX, self).set(ESI, self).set(EDX, 0));
    return self;
}

/* 0x0004CF30  GChestBurster::LoadEx(CLoadSaveBuffer &) (ret 4): its saved
 * anim; one saved mid-burst (0x1E) replays the burst and its state machine
 * goes to the state named at 0x249F04; then GUnit's. */
uint32_t CB_LoadEx(uint32_t self, uint32_t buf)
{
    GuestPush s{g_ebx};
    const uint32_t p = m32(buf + 4);
    GuestPush s2{g_esi};
    const uint32_t L = g_esp;
    Regs R = regs().set(EBX, buf).set(ESI, self);
    const uint32_t v = (L + 0xC != p) ? m32(p) : 0;
    m32(buf + 4) = p + 4;
    uint32_t eax = p + 4;                 /* GUnit::LoadEx can return eax untouched: it is the caller's */
    if (v == 0x1E) {
        GuestPush e{g_edi};
        eax = gcall_at(0x0004CF66, 0x000D99F0, 20, {v, 0x3F800000, 0, 0, 0}, Regs(R).set(EAX, 0).set(ECX, v).set(EDX, L + 0xC));
        const uint32_t ai = m32(self + 0x29C);
        if (ai) {
            const uint32_t st = gcall_at(0x0004CF7A, 0x000DA400, 0, {}, Regs(R).set(EDX, 0x00249F04).set(EDI, ai));
            eax = gcall_at(0x0004CF84, 0x000E0B90, 0, {}, Regs(R).set(ECX, m32(ai + 0x78)).set(EDX, st).set(EDI, ai));
        }
    }
    return gcall_at(0x0004CF8D, 0x00039050, 4, {buf}, Regs(R).set(ECX, self).set(EAX, eax));
}

/* 0x0004CFA0  GChestBurster::SaveEx(CLoadSaveBuffer &) (ret 4): its anim
 * (0x1C0) and the attachment datum of its anchor (slot 13 of +0x94). */
uint32_t CB_SaveEx(uint32_t self, uint32_t buf)
{
    GuestFrame f(0xC);
    GuestPush s{g_esi};
    const uint32_t L = g_esp;
    uint32_t p = m32(buf + 4);
    if (self + 0x1C0 != p)
        m32(p) = m32(self + 0x1C0);
    {
        GuestPush b{g_ebx};
        m32(buf + 4) = m32(buf + 4) + 4;
        const uint32_t c = m32(self + 0x94);
        if (c)
            vcall(c, 0x34 / 4, 24, {self + 0x70, 0, L + 0xC, L + 8, L + 0x14, L + 4},
                  regs().set(EDX, m32(c)).set(EAX, self + 0x70).set(EBX, L + 0xC).set(ESI, buf));
    }
    p = m32(buf + 4);
    if (p != L + 0x14)
        m32(p) = m32(L + 0x14);
    m32(buf + 4) += 4;
    return p;
}

/* 0x0004D010  GChestBurster::ProcessMaterials(): as GHugger's, with its
 * own texture (cached at 0x2F6AD4). */
uint32_t CB_ProcessMaterials(uint32_t self)
{
    GuestPush s{g_ebx};
    gcall_at(0x0004D018, 0x00046640, 0, {}, regs().set(ECX, self).set(EBX, self));
    if (!m32(self + 0xD78))
        return 0;
    GuestPush s2{g_esi, g_edi};
    uint32_t tex = m32(0x002F6AD4);
    if (!tex) {
        const uint32_t c = m32(0x002CC350), mask = m32(0x0030662C);
        const uint32_t a = m32(c + 4) + 12 * (m32(c) & mask);
        const uint32_t r = gcall_at(0x0004D050, 0x000DE730, 0, {}, regs().set(EAX, a).set(ECX, m32(c + 4)).set(EDI, mask).set(EBX, self));
        tex = m32(r);
        m32(0x002F6AD4) = tex;
    }
    const uint32_t d = m32(self + 0xD78);
    for (uint32_t i = 0; i < 0x17; i++)
        m32(d + 4 * i) = m32(self + 0x3E0 + 4 * i);
    m32(d + 8) &= 0xDFFFFFFFu;
    m32(d + 0x64) = 0x20000020;
    m32(d + 0x5C) = m32(0x00306624);
    m32(d + 0x60) = 0;
    m32(d + 0x9C) = tex;
    m32(self + 0x98) = d;
    g_ecx = d;
    g_edx = tex;
    return d;
}

/* 0x0004D0F0  GChestBurster::OnReceiveMessage(CMessage *) (ret 4): 0x5E
 * grow up now (no target, the growth anim, the slot stopped and at the
 * growth speed, no timer); else GUnit's. */
uint32_t CB_OnReceiveMessage(uint32_t self, uint32_t msg)
{
    GuestPush s{g_esi};
    Regs R = regs().set(ESI, self);
    if (m32(msg) != 0x5E)
        return gcall_at(0x0004D148, 0x00039A40, 4, {msg}, Regs(R).set(ECX, self).set(EAX, msg));
    m32(self + 0xB8) = 0;
    CB_Anim(self, 0x19, R);
    uint32_t c = m32(self + 0x3C);
    vcall(c, 0x6C / 4, 0, {}, Regs(R).set(EAX, m32(c)));
    c = m32(self + 0x3C);
    const uint32_t r = vcall(c, 5, 4, {m32(0x00206E98)}, Regs(R).set(EDX, m32(c)).set(EAX, m32(0x00206E98)));
    m32(self + 0xD70) = 0;
    return (r & ~0xFFu) | 1;
}

/* 0x0004D150  GChestBurster::AnimTriggered(int) (ret 4): GUnit's; with an
 * AI, at the end of the growth anim (0x19, flag 0x40): uncloaked, the
 * hive tracker told, it leaves the object table and an adult (class
 * 0x24FF90) is made in its place: a create order (0x15, type 10) and a
 * hand-over (0x63, type 8) go out, the menu refreshed for a player unit;
 * the adult gets its target, facing, team and health share; it dies
 * quietly (0x501502F9), the adult is started (slot 10), linked, and its
 * costs moved. With no state queued, the end of growth destroys it. */
uint32_t CB_AnimTriggered(uint32_t self, uint32_t a)
{
    GuestFrame f(0x48);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi};
    const uint32_t L = g_esp;
    Regs R = regs().set(EBP, self).set(ESI, a);
    gcall_at(0x0004D162, 0x0003A9C0, 4, {a}, Regs(R).set(ECX, self));
    R.set(EBX, 0);
    if (!m32(self + 0x29C))
        return 0;
    if ((m8(self + 0x1C4) & 0x40) && a == 0x19) {
        const uint8_t cl = m8(self + 0x66);
        m8(self + 0x65) = 0;
        if (cl) {
            const uint8_t fx = m8(self + 0x64);
            m8(self + 0x66) = 0;
            if (fx) {
                const uint32_t c = m32(self + 0xEC);
                if (c)
                    vcall(c, 1, 0, {}, Regs(R).set(EAX, m32(c)));
                m8(self + 0x64) = 0;
            }
        }
        {
            GuestPush e{g_edi};
            const uint32_t own = m32(self + 0x18);
            R.set(EDI, own);
            const uint32_t tr = (uint8_t)vcall(self, 0x74 / 4, 0, {}, Regs(R).set(EDX, m32(self)));
            m32(L + 0x10) = tr;
            if (tr) {
                const uint32_t m = m32(0x002F6AEC);
                vcall(m, 0xB0 / 4, 4, {own}, Regs(R).set(EAX, m32(m)));
            }
            const uint32_t idx = m16(self + 0x1A);
            m32(0x00289E40 + 4 * idx) = 0;
            m16(self + 0x1A) = 0;
            gcall_at(0x0004D1EE, 0x001368C0, 4, {0}, Regs(R).set(ESI, 0x0024FF90).set(EBX, L + 0xC).set(ECX, idx));
            const uint32_t pm = m32(0x002F6AF0), made = m32(L + 0xC);
            m32(L + 0x24) = 0x15;
            m8(L + 0x2C) = 0xA;
            m32(L + 0x28) = 0;
            m32(L + 0x28) = m32(pm + 0x18);
            m32(L + 0x30) = m32(made + 4);
            m32(L + 0x38) = own;
            const uint32_t pos = vcall(self, VS_GetPos, 0, {}, Regs(R).set(EAX, m32(self)));
            m32(L + 0x3C) = m32(pos);
            m32(L + 0x40) = m32(pos + 4);
            m32(L + 0x44) = m32(pos + 8);
            const uint32_t rot = vcall(self, VS_GetRot, 0, {}, Regs(R).set(EDX, m32(self)));
            m32(L + 0x48) = m32(rot);
            m32(L + 0x4C) = m32(rot + 4);
            m32(L + 0x50) = m32(rot + 8);
            gcall(0x000DE590, 8, {m32(0x002F6858), 0}, Regs(R).set(EDI, L + 0x24).set(ECX, m32(0x002F6858)).set(EAX, m32(rot + 8)));
            m32(L + 0x14) = 0x63;
            m8(L + 0x1C) = 8;
            m32(L + 0x20) = m32(self + 0x284);
            m32(L + 0x18) = m32(L + 0x38);
            gcall(0x000DE590, 8, {m32(0x002F6858), 0}, Regs(R).set(EDI, L + 0x14).set(ECX, m32(0x002F6858)).set(EDX, m32(self + 0x284)).set(EAX, m32(L + 0x38)));
        }
        if (m32(L + 0x10)) {
            const uint32_t m = m32(0x002F6AEC);
            vcall(m, 0xF0 / 4, 4, {m32(L + 0x38)}, Regs(R).set(EDX, m32(m)).set(EAX, m32(L + 0x38)));
            const uint32_t g = m32(0x002F6990);
            if (!g || !m8(g + 0x25D))
                gcall_at(0x0004D2CC, 0x000B9DA0, 0, {}, Regs(R).set(ECX, m32(0x002F68E8)).set(EAX, g));
        }
        const uint32_t h = m32(L + 0x38);
        const uint32_t adult = GObject_FromHandle(h);
        R.set(ESI, adult);
        vcall(self, 0x11C / 4, 4, {h}, Regs(R).set(EDX, m32(self)).set(EAX, h));
        m32(adult + 0xFC) = m32(self + 0xFC);
        m32(adult + 0x100) = m32(self + 0x100);
        m32(adult + 0x474) = m32(self + 0x474);
        gcall_at(0x0004D31B, 0x0003E410, 4, {m32(self + 0x558)}, Regs(R).set(ECX, m32(self + 0x474)));
        vcall(self, 5, 4, {0x501502F9}, Regs(R).set(EDX, m32(self)));
        m8(self + 0x26D) = 1;
        m32(self + 0xB8) = 0;
        vcall(adult, 0x28 / 4, 0, {}, Regs(R).set(EAX, m32(adult)));
        gcall_at(0x0004D345, 0x000D7360, 0, {}, Regs(R).set(EDX, adult).set(EAX, self));
        gcall_at(0x0004D354, 0x0005ED80, 4, {1}, Regs(R).set(ECX, self).set(EDX, m32(self + 0xABC)));
        R.set(ESI, a);
        m32(self + 0x284) = 0;
    }
    uint32_t eax = m32(self + 0x1C4);
    if ((int32_t)eax < 0 && a == 0x19) {
        m32(self + 0x1C0) = 0xFFFFFFFFu;
        eax = vcall(self, VS_Destroy, 0, {}, Regs(R).set(EDX, m32(self)));
    }
    return eax;
}

/* 0x0004D3C0  GChestBurster::GetDwimIndex(CZArray<HGOBJECT> *, HGOBJECT &)
 * (ret 8): 1 (attack) if anything under the cursor passes the hostile
 * filter (0x20000E, its player and team), else 2. */
uint32_t CB_GetDwimIndex(uint32_t self, uint32_t list, uint32_t out)
{
    GuestFrame f(0x10);
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    const uint32_t L = g_esp;
    const uint32_t own = m32(self + 0x18);
    const int32_t n = (int32_t)m32(list + 4);
    m16(L + 0x10) = (uint16_t)own;
    m32(L + 0x18) = own;
    m32(L + 0x14) = 0;
    m32(L + 0x1C) = (uint32_t)(int32_t)(int16_t)m16(self + 0xA0);
    Regs R = regs().set(EBX, (uint32_t)n).set(EDI, list).set(EBP, out);
    for (int32_t i = 0; i < n; i++) {
        const int32_t last = (int32_t)m32(list + 4) - 1;
        const uint32_t at = (i <= last && i >= 0) ? m32(list) + 4 * i : list + 0xC;
        const uint32_t h = m32(at);
        m32(out) = h;
        m32(L + 0x14) = 0x0020000E;
        const uint32_t r = gcall_at(0x0004D420, 0x0002FAA0, 4, {h}, Regs(R).set(ECX, L + 0x10).set(ESI, (uint32_t)i).set(EAX, h));
        if ((uint8_t)r)
            return 1;
    }
    return 2;
}

} // namespace

extern "C" {
void sub_0004CE70(void) { avpe_verify_enter(0x0004CE70); ret(CB_Ctor(reg(EAX)), 0); avpe_verify_exit(0x0004CE70); }
void sub_0004CEF0(void) { avpe_verify_enter(0x0004CEF0); ret(CB_Dtor(reg(ECX)), 4); avpe_verify_exit(0x0004CEF0); }
void sub_0004CF30(void) { avpe_verify_enter(0x0004CF30); ret(CB_LoadEx(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0004CF30); }
void sub_0004CFA0(void) { avpe_verify_enter(0x0004CFA0); ret(CB_SaveEx(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0004CFA0); }
void sub_0004D010(void) { avpe_verify_enter(0x0004D010); ret(CB_ProcessMaterials(reg(ECX)), 0); avpe_verify_exit(0x0004D010); }
/* 0x0004D0C0  GChestBurster::OnFilterMessage(CMessage *) (ret 4): while
 * growing up (0x1C0 = 0x19) only 0x43 and 0x4C; then GUnit's (a tail
 * jump). */
void sub_0004D0C0(void)
{
    avpe_verify_enter(0x0004D0C0);
    const uint32_t self = reg(ECX), msg = arg(0);
    if (m32(self + 0x1C0) == 0x19) {
        const uint32_t t = m32(msg);
        g_edx = msg;
        g_eax = t;
        if (t != 0x43 && t != 0x4C) {
            ret(t & ~0xFFu, 4);
            avpe_verify_exit(0x0004D0C0);
            return;
        }
    }
    CBTail(0x00039880);
    avpe_verify_exit(0x0004D0C0);
}
void sub_0004D0F0(void) { avpe_verify_enter(0x0004D0F0); ret(CB_OnReceiveMessage(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0004D0F0); }
void sub_0004D150(void) { avpe_verify_enter(0x0004D150); ret(CB_AnimTriggered(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0004D150); }
/* 0x0004D390  GChestBurster::AnimOverwrite(int, int) (ret 8): GUnit's; a
 * growth anim cut off restarts the growth timer. */
void sub_0004D390(void)
{
    avpe_verify_enter(0x0004D390);
    const uint32_t self = reg(ECX), a = arg(0), b = arg(1);
    uint32_t r;
    {
        GuestPush s{g_esi, g_edi};
        r = gcall_at(0x0004D3A3, 0x0003A810, 8, {a, b}, regs().set(ECX, self).set(ESI, self).set(EDI, a).set(EAX, b));
        if (a == 0x19)
            mf(self + 0xD70) = (float)((double)mf(0x002F689C) + mf(0x00206E88));
    }
    ret(r, 8);
    avpe_verify_exit(0x0004D390);
}
void handwritten_0004D3C0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x0004D3C0); ret(CB_GetDwimIndex(reg(ECX), arg(0), arg(1)), 8); avpe_verify_exit(0x0004D3C0); }
} // extern "C"

/* ======================================================================
 * GChestBursterAI: GUnitAI with its burster (+0x160), the burster's target
 * position (+0x168) and the host it hunts (+0x164).
 * ====================================================================== */
namespace {
struct CBAITransition { uint32_t from, cond, to; uint8_t prio; uint32_t name; };
const CBAITransition kCBAITransitions[37] = {
    { 0x04DDF0, 0x04DE40, 0x0270F0, 0x01, 0x24863C },
    { 0x0270F0, 0x0276E0, 0x0270E0, 0xF0, 0x251C58 },
    { 0x0270F0, 0x04DE30, 0x04DDD0, 0xF0, 0x251C58 },
    { 0x0270F0, 0x0B7080, 0x027110, 0xF0, 0x251C58 },
    { 0x0270F0, 0x0B7110, 0x027120, 0xF0, 0x251C58 },
    { 0x0270F0, 0x0B6B30, 0x0270F0, 0xE6, 0x251C58 },
    { 0x0270F0, 0x04DA70, 0x011110, 0xE1, 0x251C58 },
    { 0x0270F0, 0x0B76A0, 0x0270C0, 0xDC, 0x251C58 },
    { 0x0270F0, 0x04DDE0, 0x04DE10, 0xDC, 0x251C58 },
    { 0x0270F0, 0x04DAD0, 0x04DBD0, 0x32, 0x251C58 },
    { 0x0270C0, 0x0276E0, 0x0270E0, 0xF0, 0x24F920 },
    { 0x0270C0, 0x04DE30, 0x04DDD0, 0xF0, 0x24F920 },
    { 0x0270C0, 0x0B7080, 0x027110, 0xF0, 0x24F920 },
    { 0x0270C0, 0x0B7110, 0x027120, 0xF0, 0x24F920 },
    { 0x0270C0, 0x04DA70, 0x011110, 0xE6, 0x24F920 },
    { 0x0270C0, 0x0B76A0, 0x0270C0, 0xDC, 0x24F920 },
    { 0x0270C0, 0x0B6900, 0x0270F0, 0xD2, 0x24F920 },
    { 0x04DBD0, 0x0276E0, 0x0270E0, 0xF0, 0x248630 },
    { 0x04DBD0, 0x04DE30, 0x04DDD0, 0xF0, 0x248630 },
    { 0x04DBD0, 0x0B7080, 0x027110, 0xF0, 0x248630 },
    { 0x04DBD0, 0x0B7110, 0x027120, 0xF0, 0x248630 },
    { 0x04DBD0, 0x04DA70, 0x011110, 0xE6, 0x248630 },
    { 0x04DBD0, 0x0B76A0, 0x0270C0, 0xDC, 0x248630 },
    { 0x04DBD0, 0x04DBC0, 0x0270F0, 0xC8, 0x248630 },
    { 0x011110, 0x0276E0, 0x0270E0, 0x00, 0x24F908 },
    { 0x04DE10, 0x0276E0, 0x0270E0, 0xF0, 0x248624 },
    { 0x04DE10, 0x04DE30, 0x04DDD0, 0xF0, 0x248624 },
    { 0x04DE10, 0x04DE00, 0x04DE20, 0xEF, 0x248624 },
    { 0x04DE20, 0x0276E0, 0x0270E0, 0xF0, 0x249F04 },
    { 0x04DE20, 0x04DE30, 0x04DDD0, 0xF0, 0x249F04 },
    { 0x04DE20, 0x0B6AA0, 0x0270F0, 0xEF, 0x249F04 },
    { 0x027110, 0x0B70A0, 0x0270F0, 0xF1, 0x248614 },
    { 0x027110, 0x0276E0, 0x0270E0, 0xF0, 0x248614 },
    { 0x027120, 0x0B7130, 0x0270F0, 0xF1, 0x248604 },
    { 0x027120, 0x0276E0, 0x0270E0, 0xF0, 0x248604 },
    { 0x04DDD0, 0x0276E0, 0x0270E0, 0xF0, 0x2485F4 },
    { 0x0270E0, 0x1390B0, 0x0270E0, 0x00, 0x2485E8 },
};

uint32_t CBAI_NewTable(uint32_t self, Regs R)
{
    const uint32_t id = m32(0x002FFDB4);
    const uint32_t entry = gcall(0x000D6BB0, 0, {}, Regs(R).set(EDI, id));
    if (!entry)
        return 0;
    return gcall(m32(entry + 0x10), 12, {0, 0, 0}, Regs(R).set(ECX, self).set(EDX, entry).set(EDI, id));
}

/* 0x0004D540  GChestBursterAI::GChestBursterAI() (this on the stack; ret
 * 4): GUnitAI's; during the class-table build a fresh state table with the
 * rows above, registered; otherwise the registered table (made if
 * missing), started in the state 0x844BA087. */
uint32_t CBAI_Ctor(uint32_t self)
{
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    Regs R = regs().set(EBP, self);
    gcall_at(0x0004D54E, 0x000B3F20, 4, {self}, R);
    const uint32_t build = m32(0x0026B410);
    m32(self) = 0x00247D4C;
    if (build) {
        const uint32_t old = m32(self + 0x78);
        if (old)
            vcall(old, VS_Destroy, 0, {}, Regs(R).set(EAX, m32(old)));
        const uint32_t table = CBAI_NewTable(self, R);
        const uint32_t id = m32(0x002FFDB4);
        m32(self + 0x78) = table;
        for (const CBAITransition &t : kCBAITransitions)
            gcall(0x000E0A20, 16, {table, t.to, t.prio, t.name},
                  Regs(R).set(EAX, t.cond).set(ECX, t.from).set(EBX, table).set(EDI, id));
        gcall_at(0x0004DA0E, 0x000E09A0, 0, {}, Regs(R).set(EBX, table).set(EDI, id));
        return self;
    }
    if (!m32(self + 0x78))
        m32(self + 0x78) = CBAI_NewTable(self, R);
    const uint32_t table = m32(self + 0x78);
    gcall_at(0x0004DA50, 0x000E0950, 0, {}, Regs(R).set(ESI, table));
    gcall_at(0x0004DA5D, 0x000E0B90, 0, {}, Regs(R).set(ECX, m32(self + 0x78)).set(EDX, 0x844BA087).set(ESI, table));
    return self;
}

/* 0x0004D450  GChestBursterAI::Attach(GPosRot *) (ret 4): GObjectAI's; the
 * unit (+0xB4), a self-moving one flagged (0x11D), and the burster (+0x160). */
uint32_t CBAI_Attach(uint32_t self, uint32_t p)
{
    GuestPush s{g_esi, g_edi};
    Regs R = regs().set(ESI, self).set(EDI, p);
    gcall_at(0x0004D45E, 0x0007E2D0, 4, {p}, Regs(R).set(ECX, self));
    const uint32_t u = gcall(0x001474DA, 0, {p, 0, 0x0027E72C, 0x002821F4, 0}, R);
    m32(self + 0xB4) = u;
    if (m32(m32(u + 0xABC) + 0x4E0))
        m8(self + 0x11D) = 1;
    const uint32_t b = gcall(0x001474DA, 0, {p, 0, 0x0027E72C, 0x00284540, 0}, R);
    m32(self + 0x160) = b;
    return b;
}

/* 0x0004DA70  (ecx: the AI; ret 4) GrowUpCondition: its growth time has
 * come (set and past): the burster is told to grow (0x5E, type 8). */
uint32_t CBAI_GrowUp(uint32_t self, uint32_t eax)
{
    const uint32_t b = m32(self + 0x160);
    GuestFrame f(0xC);
    const uint32_t L = g_esp;
    const double t = mf(b + 0xD70), z = mf(0x00251FC8), now = mf(0x002F689C);
    auto sw = [&](double a, double c) {
        const uint32_t cc = (a != a || c != c) ? 0x4500 : a < c ? 0x0100 : a == c ? 0x4000 : 0;
        return (eax & 0xFFFF0000u) | cc;
    };
    eax = sw(t, z);
    if (t < z || t == z || t != t)
        return eax & ~0xFFu;
    eax = sw(t, now);
    if (!(t < now))
        return eax & ~0xFFu;
    m32(L) = 0x5E;
    m8(L + 8) = 8;
    m32(L + 4) = 0;
    return gcall_at(0x0004DAC0, 0x00032AA0, 4, {L}, regs().set(EAX, b).set(ECX, b));
}

/* 0x0004DAD0  (ecx: the AI; (bool), ret 4) FindHostCondition: the target
 * position taken from the burster when asked and unset; the host is what
 * the squad slot's mover (+0x40) is heading for (slots 18, 20, 21), or
 * while the burster's attack timer (0xA98) runs its attack target (0x24C)
 * if it still exists. True with a host. */
uint32_t CBAI_FindHost(uint32_t self, uint32_t argSlot)
{
    GuestPush s{g_edi};
    Regs R = regs().set(EDI, self);
    if (m8(argSlot) && mf(self + 0x168) == mf(0x00206A88) && mf(self + 0x16C) == mf(0x00206A8C) && mf(self + 0x170) == mf(0x00206A90)) {
        const uint32_t b = m32(self + 0x160);
        const uint32_t p = vcall(b, VS_GetPos, 0, {}, Regs(R).set(EAX, m32(b)));
        m32(self + 0x168) = m32(p);
        m32(self + 0x16C) = m32(p + 4);
        m32(self + 0x170) = m32(p + 8);
    }
    uint32_t h;
    {
        GuestPush e{g_esi};
        const uint32_t mv = m32(self + 0x40);
        R.set(ESI, mv);
        if (!mv) {
            h = 0;
        } else if (!(uint8_t)vcall(mv, 0x48 / 4, 0, {}, Regs(R).set(EDX, m32(mv)))) {
            h = 0;
        } else {
            vcall(mv, 0x50 / 4, 0, {}, Regs(R).set(EAX, m32(mv)));
            vcall(mv, 0x54 / 4, 12, {argSlot, 0, 0}, Regs(R).set(EDX, m32(mv)).set(EAX, argSlot));
            h = m32(argSlot);
        }
    }
    const uint32_t b = m32(self + 0x160);
    m32(self + 0x164) = h;
    if (mf(b + 0xA98) > mf(0x002F689C)) {
        const uint32_t t = m32(b + 0x24C);
        m32(argSlot) = t;
        if (GObject_FromHandle(t))
            m32(self + 0x164) = t;
    }
    const uint32_t v = m32(self + 0x164);
    return (v & ~0xFFu) | (v != 0 ? 1 : 0);
}

} // namespace

extern "C" {
void sub_0004D450(void) { avpe_verify_enter(0x0004D450); ret(CBAI_Attach(reg(ECX), arg(0)), 4); avpe_verify_exit(0x0004D450); }
void sub_0004D540(void) { avpe_verify_enter(0x0004D540); ret(CBAI_Ctor(arg(0)), 4); avpe_verify_exit(0x0004D540); }
void sub_0004DA70(void) { avpe_verify_enter(0x0004DA70); ret(CBAI_GrowUp(reg(ECX), reg(EAX)), 4); avpe_verify_exit(0x0004DA70); }
void avpe_dec_0004DAD0(void) { avpe_verify_enter(0x0004DAD0); ret(CBAI_FindHost(reg(ECX), g_esp + 4), 4); avpe_verify_exit(0x0004DAD0); }
/* 0x0004DDD0..0x0004DE20  state and condition thunks: a tail jump through
 * the AI's vtable (slots 0xBC 0xEC 0x2C 0xF0 0x94 0x98) */
void sub_0004DDD0(void) { avpe_verify_enter(0x0004DDD0); const uint32_t self = reg(ECX); g_eax = m32(self); CBTail(m32(m32(self) + 0xBC)); avpe_verify_exit(0x0004DDD0); }
void sub_0004DDE0(void) { avpe_verify_enter(0x0004DDE0); const uint32_t self = reg(ECX); g_eax = m32(self); CBTail(m32(m32(self) + 0xEC)); avpe_verify_exit(0x0004DDE0); }
void sub_0004DDF0(void) { avpe_verify_enter(0x0004DDF0); const uint32_t self = reg(ECX); g_eax = m32(self); CBTail(m32(m32(self) + 0x2C)); avpe_verify_exit(0x0004DDF0); }
void sub_0004DE00(void) { avpe_verify_enter(0x0004DE00); const uint32_t self = reg(ECX); g_eax = m32(self); CBTail(m32(m32(self) + 0xF0)); avpe_verify_exit(0x0004DE00); }
void sub_0004DE10(void) { avpe_verify_enter(0x0004DE10); const uint32_t self = reg(ECX); g_eax = m32(self); CBTail(m32(m32(self) + 0x94)); avpe_verify_exit(0x0004DE10); }
void sub_0004DE20(void) { avpe_verify_enter(0x0004DE20); const uint32_t self = reg(ECX); g_eax = m32(self); CBTail(m32(m32(self) + 0x98)); avpe_verify_exit(0x0004DE20); }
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
/* 0x0004DBD0  sub_0004DBD0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004DBD0(void)
{
    avpe_verify_enter(0x0004DBD0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x50;
    PUSH32(esp, esi);
    esi = ecx;
    eax = MEM32(esi + 0x78);
    ecx = MEM32(eax + 0x38);
    PUSH32(esp, edi);
    if (ecx != 0) goto loc_0004DD41; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x164);
    edx = ecx;
    edx = edx >> 0x10;
    edi = MEM32(edx * 4 + 0x289E40);
    MEM32(esp + 8) = ecx;
    if (edi == 0) goto loc_0004DD37; /* je: equal / zero */

    eax = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xDC); PUSH32(esp, 0x0004DC0Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004DC07u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004DD37; /* jne: not equal / not zero */

    MEM32(esi + 0x164) = 0;
    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0004DC26u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004DC23u); } /* indirect call */
    }

    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x10) = ecx;
    ecx = MEM32(esi + 0x160);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(ecx);
    MEM32(esp + 0x18) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0004DC45u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004DC42u); } /* indirect call */
    }

    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x24) = eax;
    eax = MEM32(esi + 0x160);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(eax + 0x40)); /* fsub dword ptr [eax + 0x40] */
    MEM32(esp + 0x1C) = ecx;
    fp_push(MEMF(eax + 0x44)); /* fld float */
    MEM32(esp + 0x20) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    { fp_st1() = atan2(fp_st1(), fp_top()); fp_pop(); } /* fpatan */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0004DC78u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 8) = eax;
    fp_push((double)SMEM32(esp + 8)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251FE8)); /* fmul dword ptr [0x251fe8] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x206E90)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251F54)); /* fsub dword ptr [0x251f54] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0xC)); /* fadd dword ptr [esp + 0xc] */
    fp_push(MEMF(0x2070CC)); /* fld float */
    PUSH32(esp, 0x0004DCAFu); RECOMP_ABI_CALL(0x00151FB2u, lfn(0x00151FB2u)); /* call 0x00151FB2 */

    MEMF(esp + 8) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0004DCCE; /* jp: parity */

    fp_push(MEMF(0x2070CC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_0004DCCE: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = 0;
    ecx = esp + 0x20;
    eax = esp + 0x2C;
    PUSH32(esp, 0x0004DCE4u); RECOMP_ICALL_SAFE(0x00014070u, _icall_esp); /* manual call 0x00014070 */
    }

    fp_push(MEMF(esp + 8)); /* fld float */
    fp_top() = sin(fp_top()); /* fsin */
    eax = MEM32(0x2F6AE4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    ecx = 0; /* xor self */
    edx = esp + 0x3C;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2521B8)); /* fmul dword ptr [0x2521b8] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x3C)); /* fadd dword ptr [esp + 0x3c] */
    MEMF(esp + 0x3C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = cos(fp_top()); /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x2521B8)); /* fmul dword ptr [0x2521b8] */
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x40) - fp_top()); /* fsubr dword ptr [esp + 0x40] */
    MEMF(esp + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x0004DD21u); RECOMP_ICALL_SAFE(0x000DBE80u, _icall_esp); /* ClipToWorld__8GfsWorldFR7CVectorfP13LocationEntry */ /* manual call 0x000DBE80 */
    }

    eax = MEM32(esi + 0x160);
    ecx = esp + 0x28;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0004DD31u); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    esp = esp + 0x50;
    esp += 4; { avpe_verify_exit(0x0004DBD0); return; } /* ret */

loc_0004DD37: ;
    MEM32(esi + 0x164) = 0;

loc_0004DD41: ;
    POP32(esp, edi);
    POP32(esp, esi);
    esp = esp + 0x50;
    esp += 4; { avpe_verify_exit(0x0004DBD0); return; } /* ret */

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
/* 0x0004D3C0  GetDwimIndex__13GChestBursterFP18CZArray<8HGOBJECT>R8HGOBJECT
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0004D3C0(void)
{
    avpe_verify_enter(0x0004D3C0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x10;
    eax = MEM32(ecx + 0x18);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x24);
    ebx = MEM32(edi + 4);
    MEM16(esp + 0x10) = LO16(eax);
    MEM32(esp + 0x18) = eax;
    eax = (uint32_t)(int32_t)SMEM16(ecx + 0xA0);
    esi = 0; /* xor self */
    MEM32(esp + 0x14) = esi;
    MEM32(esp + 0x1C) = eax;
    if ((int32_t)ebx <= (int32_t)esi) goto loc_0004D429; /* jle: less or equal (signed <=) */

    ebp = MEM32(esp + 0x28);

loc_0004D3F3: ;
    ecx = MEM32(edi + 4);
    ecx--;
    if ((int32_t)esi > (int32_t)ecx) goto loc_0004D406; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0004D406; /* jl: less (signed <) */

    edx = MEM32(edi);
    eax = edx + esi * 4;
    goto loc_0004D409;

loc_0004D406: ;
    eax = edi + 0xC;

loc_0004D409: ;
    eax = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esp + 0x14;
    MEM32(ebp) = eax;
    MEM32(esp + 0x18) = 0x20000E;
    PUSH32(esp, 0x0004D420u); RECOMP_ICALL_SAFE(0x0002FAA0u, _icall_esp); /* AvPHandleFilter__F8HGOBJECTPv */ /* manual call 0x0002FAA0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004D438; /* jne: not equal / not zero */

    esi++;
    if ((int32_t)esi < (int32_t)ebx) goto loc_0004D3F3; /* jl: less (signed <) */

loc_0004D429: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 2;
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 12; { avpe_verify_exit(0x0004D3C0); return; } /* ret 8 */

loc_0004D438: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 1;
    POP32(esp, ebx);
    esp = esp + 0x10;
    esp += 12; { avpe_verify_exit(0x0004D3C0); return; } /* ret 8 */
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

/* 0x0004CDF0  GChestBurster::Create (generated: tools/classgen.py) */
void sub_0004CDF0(void)
{
    avpe_verify_enter(0x0004CDF0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD80, classgen::CallConstructor{0x0004CE70, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0004CDF0, r);
    ret(r, 12);
    avpe_verify_exit(0x0004CDF0);
}

/* 0x0004CE40  GChestBurster::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0004CE40(void)
{
    avpe_verify_enter(0x0004CE40);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306648, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0004CE40);
}

/* 0x0004D4C0  GChestBursterAI::Create (generated: tools/classgen.py) */
void sub_0004D4C0(void)
{
    avpe_verify_enter(0x0004D4C0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x174, classgen::CallConstructor{0x0004D540, AVPE_REGS1(EAX), true});
    avpe_probe_note_va(0x0004D4C0, r);
    ret(r, 12);
    avpe_verify_exit(0x0004D4C0);
}

/* 0x0004D510  GChestBursterAI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0004D510(void)
{
    avpe_verify_enter(0x0004D510);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030664C, 0x0030552C, 0x00305528}, 0x00014250), 4);
    avpe_verify_exit(0x0004D510);
}

/* 0x0004DBC0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0004DBC0(void)
{
    avpe_verify_enter(0x0004DBC0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t v4DBC0 = m32(self + 0x164);
    if (!v4DBC0) {
        result = 1;
    } else {
        result = 0;
    }
    ret(result, 4);
    avpe_verify_exit(0x0004DBC0);
}

/* 0x0004DD50  GFakeBurster::Create (generated: tools/classgen.py) */
void sub_0004DD50(void)
{
    avpe_verify_enter(0x0004DD50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xD70, classgen::BaseThenVtable{0x00032280, AVPE_REGS2(EAX, EDI), 0x002470CC});
    avpe_probe_note_va(0x0004DD50, r);
    ret(r, 12);
    avpe_verify_exit(0x0004DD50);
}

/* 0x0004DDA0  GFakeBurster::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0004DDA0(void)
{
    avpe_verify_enter(0x0004DDA0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306650, 0x003066B0}, 0x00048AE0, true), 4);
    avpe_verify_exit(0x0004DDA0);
}

/* 0x0004DE30  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0004DE30(void)
{
    avpe_verify_enter(0x0004DE30);
    uint32_t self = reg(ECX);
    ret((((uint32_t)m32(self + 0xB4) & 0xFFFFFF00) | (uint8_t)m8(m32(self + 0xB4) + 0x26A)), 4);
    avpe_verify_exit(0x0004DE30);
}

/* 0x0004DE40  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0004DE40(void)
{
    avpe_verify_enter(0x0004DE40);
    uint32_t a0 = arg(0);
    ret_al((uint8_t)a0, 4);
    avpe_verify_exit(0x0004DE40);
}

/* 0x001612D0  static initialiser: CRC("Launch_1") */
void sub_001612D0(void)
{
    avpe_verify_enter(0x001612D0);
    m32(0x00306654) = classgen::CRC(AVPE_STR(0x00248954, "Launch_1"));
    ret_void(0);
    avpe_verify_exit(0x001612D0);
}

/* 0x00161510  static initialiser: GChestBurster class id = GObject::AddClassId("GChestBurster", Create, 0x88008000, ...) */
void sub_00161510(void)
{
    avpe_verify_enter(0x00161510);
    m32(0x00306648) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002519B8, "GChestBurster"), 0x0004CDF0, 0x88008000, 0x002887A0});
    ret_void(0);
    avpe_verify_exit(0x00161510);
}

/* 0x00161530  static initialiser: GChestBursterAI class id = GObject::AddClassId("GChestBursterAI", Create, 0x80008000, ...) */
void sub_00161530(void)
{
    avpe_verify_enter(0x00161530);
    m32(0x0030664C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00248648, "GChestBursterAI"), 0x0004D4C0, 0x80008000, 0x0028879C});
    ret_void(0);
    avpe_verify_exit(0x00161530);
}

/* 0x00161550  static initialiser: GFakeBurster class id = GObject::AddClassId("GFakeBurster", Create, 0x8A008000, ...) */
void sub_00161550(void)
{
    avpe_verify_enter(0x00161550);
    m32(0x00306650) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002485D8, "GFakeBurster"), 0x0004DD50, 0x8A008000, 0x00288798});
    ret_void(0);
    avpe_verify_exit(0x00161550);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
