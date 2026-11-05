/* AVPE-INDEX BEGIN
 * ScrollingTextManager.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 8, filled-xbox 1, sinit-class 1
 * 10 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000BFE70  GScrollingTextManager::Create(GObject *, HGOBJECT, Class [verified] [in: ecx,edx; pops 12]
 *   0x000BFEC0  GScrollingTextManager::IsDerivedFromClassId(unsigned int [verified] [pops 4]
 *   0x000BFEE0  sub_000BFEE0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x000BFF30  GScrollingTextManager::~GScrollingTextManager()          [verified] [in: ecx; pops 4]
 *   0x000BFF50  GScrollingTextManager::SpecifyEditable(EditableInfo * &) [verified] [in: eax; pops 4]
 *   0x000C0140  GScrollingTextManager::Process()                         [verified] [in: ecx; pops 0]
 *   0x000C01E0  GScrollingTextManager::Print(const char *)               [lifted]  [pops 8]
 *   0x000C0400  GScrollingTextManager::Align()                           [verified] [in: esi; pops 0]
 *   0x000C04D0  GScrollingTextManager::Display(bool)                     [verified] [pops 8]
 *   0x0016C480  sub_0016C480                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;


#include "avpe/ZArray.h"
#include <cstring>

/* 0x000C01E0  GScrollingTextManager::Print(this, text), stdcall: a message
 * already scrolling is not added again; otherwise a new text render (0x80
 * bytes: a CRender, its position +0x6C, the text +0x7C, its time to go
 * +0x78) in TheFont joins the list (+0x34), starts at the manager's line
 * (+0x44, y +0x4C plus 130) and the lines are laid out again (0xC0400);
 * shown (+0x5C), it is (re)linked for drawing. The PC layer wraps the
 * entry (pc_input.cpp: key prompts in the text), so this is its body. */
static uint32_t ScrollingText_Print(uint32_t self, uint32_t text)
{
    GuestFrame tmp(4);
    GuestPush s1{g_ebp};
    uint32_t n = m32(self + 0x38);
    if (!text)
        return n;
    GuestPush s2{g_ebx, g_esi, g_edi};
    if ((int32_t)n > 0) {
        m32(g_esp + 0x10) = n - 1;
        for (int32_t i = 0; i < (int32_t)m32(self + 0x38); i++) {
            uint32_t slot = (i <= (int32_t)m32(g_esp + 0x10) && i >= 0) ? m32(self + 0x34) + 4 * i : self + 0x40;
            uint32_t shown = m32(m32(slot) + 0x7C);
            if (!std::strcmp((const char *)gp(text), (const char *)gp(shown)))
                return 0;
        }
    }
    if (!(m8(0x0030BD3C) & 1)) {
        m32(0x0030BD3C) |= 1;
        gcall_at(0x000C0287, 0x000DFB90, 4, {0x4B}, regs().set(EAX, 1).set(ECX, 8).set(EDI, 0x0030BD34));
        gcall_at(0x000C0291, 0x001476B9, 0, {0x00170700});                 /* atexit */
    }
    m32(0x002CC350) = 0x0030BD34;
    uint32_t name = AVPE_STR(0x00242594, "TheFont");
    uint32_t crc = 0xFFFFFFFFu;
    for (uint32_t p = name; m8(p); p++)
        crc = m32(0x0026AFA0 + 4 * ((m8(p) ^ crc) & 0xFF)) ^ (crc >> 8);
    uint32_t bucket = m32(0x0030BD38) + 12 * (m32(0x0030BD34) & crc);
    uint32_t res = gcall_at(0x000C02E3, 0x000DE730, 0, {}, regs().set(EAX, bucket).set(EDI, crc));
    m32(res + 8) = name;
    uint32_t r = gcall_at(0x000C02FD, 0x000DC4D0, 12, {0x002CC2E4, 0x80, 0x10});
    if (r)
        gcall_at(0x000C0395, 0x000DA8E0, 0, {}, regs().set(ECX, r));   /* CRender::CRender */
    else
        gcall_at(0x000C0311, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
    uint32_t slot = gcall_at(0x000C031D, 0x000C2930, 4, {r}, regs().set(EBX, self + 0x34));
    r = m32(slot);
    m32(r + 0x7C) = text;
    m32(r + 0x6C) = m32(self + 0x44);
    mf(r + 0x74) = (float)((double)mf(self + 0x4C) + mf(0x00252180));   /* +130 */
    gcall_at(0x000C0347, 0x000DAAF0, 8, {m32(res), 0}, regs().set(ESI, r));   /* CRender::Attach */
    m32(r + 8) = r + 0x6C;
    m32(r + 0xC) = 0;
    m32(r + 0x18) = 0;
    m32(r + 0x10) = 0;
    gcall_at(0x000C035C, 0x000DABF0, 0, {m32(r + 0x7C)}, regs().set(EDI, r));   /* its text */
    mf(r + 0x78) = (float)((double)mf(0x002F689C) + mf(self + 0x50));
    gcall_at(0x000C0374, 0x000C0400, 0, {}, regs().set(ESI, self));          /* lay the lines out */
    g_eax = (g_eax & ~0xFFu) | m8(self + 0x5C);
    if (!m8(self + 0x5C))
        return g_eax;
    if (m32(r + 0x44) & 1) {
        uint32_t prev = m32(r), next = m32(r + 4);
        g_eax = prev;
        bool told = false;
        if (prev) {
            g_ecx = next;
            m32(prev + 4) = next;
        } else if (!next) {
            told = true;
        }
        if (!told) {
            g_eax = m32(r + 4);
            if (g_eax) {
                g_edx = m32(r);
                m32(g_eax) = g_edx;
            }
            g_eax = m32(r + 0x44) & ~1u;
            m32(r + 4) = 0;
            m32(r) = 0;
            m32(r + 0x44) = g_eax;
        }
        uint32_t fx = m32(r + 0x1C);
        g_ecx = fx;
        if (fx)
            gcall(m32(m32(fx) + 8), 4, {r}, regs().set(ECX, fx).set(EAX, m32(fx)));
    }
    if (m32(r + 4) || m32(r))
        return g_eax;
    uint32_t head = m32(0x00304DF4);
    g_ecx = head;
    m32(r + 4) = head;
    if (head) {
        g_edx = head;
        m32(head) = r;
    }
    m32(r) = 0x00304DF0;
    m32(0x00304DF4) = r;
    return g_eax;
}

extern "C" void avpe_dec_000C01E0(void)
{
    avpe_verify_enter(0x000C01E0);
    ret(ScrollingText_Print(arg(0), arg(1)), 8);
    avpe_verify_exit(0x000C01E0);
}

/* GScrollingTextManager (0x2F6914): the on-screen message list. +0x34 a
 * ZArray of message renders (CRender + text: +0x6C position (x +0x6C,
 * y +0x70), +0x78 expiry time, +0x7C the text), count +0x38, default +0x40;
 * +0x48 top y, +0x54 line height, +0x58 most messages kept, +0x5C shown.
 * Messages are added by AddMessage (0xC01E0, PC layer). */
namespace {
inline uint32_t MsgAt(uint32_t mgr, int32_t i)
{
    int32_t n = (int32_t)m32(mgr + 0x38);
    return (i <= n - 1 && i >= 0) ? m32(m32(mgr + 0x34) + 4 * i) : m32(mgr + 0x40);
}
/* drop the oldest message: render destroyed and freed, list shifted (a
 * null entry is left in place) */
void DropOldest(uint32_t mgr)
{
    uint32_t e = MsgAt(mgr, 0);
    if (!e) return;
    gcall(0x000DA940, 0, {}, regs().set(ECX, e));   /* CRender::~CRender */
    ZFree(e);
    int32_t last = (int32_t)m32(mgr + 0x38) - 1;
    if (last < 0) return;
    m32(mgr + 0x38) = (uint32_t)last;
    for (int32_t i = 0; i < (int32_t)m32(mgr + 0x38); i++)
        m32(m32(mgr + 0x34) + 4 * i) = m32(m32(mgr + 0x34) + 4 * i + 4);
}
void UnlinkMsg(uint32_t r)
{
    uint32_t prev = m32(r);
    bool linked = true;
    if (prev) m32(prev + 4) = m32(r + 4);
    else if (!m32(r + 4)) linked = false;
    if (linked) {
        if (uint32_t next = m32(r + 4)) m32(next) = m32(r);
        m32(r + 0x44) &= ~1u;
        m32(r + 4) = 0;
        m32(r) = 0;
    }
    if (uint32_t fx = m32(r + 0x1C)) {
        uint32_t vt = m32(fx);
        gcall(m32(vt + 8), 4, {r}, regs().set(ECX, fx).set(EAX, vt));
    }
}
void LinkMsg(uint32_t r)
{
    if (m32(r + 4) || m32(r)) return;
    uint32_t first = m32(0x00304DF4);
    m32(r + 4) = first;
    if (m32(0x00304DF4)) m32(first) = r;
    m32(r) = 0x00304DF0;
    m32(0x00304DF4) = r;
}
}

extern "C" {

/* 0x000C0140  GScrollingTextManager::Process(): the oldest message goes
 * once its time is up, and the rest move up. Returns false. */
void sub_000C0140(void)
{
    avpe_verify_enter(0x000C0140);
    uint32_t mgr = reg(ECX);
    {
        GuestPush saves{g_esi};                    /* push esi */
        if (m32(mgr + 0x38) && mf(0x002F689C) > mf(MsgAt(mgr, 0) + 0x78)) {
            GuestPush saves2{g_edi};               /* push edi */
            DropOldest(mgr);
            gcall_at(0x000C01C9, 0x000C0400, 0, {}, regs().set(ESI, mgr));   /* Align */
        }
    }
    ret_al(0, 0);
    avpe_verify_exit(0x000C0140);
}

/* 0x000C0400  GScrollingTextManager::Align() (esi: this): over the limit
 * the oldest goes; each message is placed a line below the last line of the
 * one before (its text's newlines counted). */
void sub_000C0400(void)
{
    avpe_verify_enter(0x000C0400);
    uint32_t mgr = reg(ESI);
    {
        GuestFrame saves(16);                   /* push ecx (a local), ebx, ebp, edi */
        const uint32_t local = g_esp + 0xC;
        g_eax = m32(mgr + 0x38);
        if ((int32_t)m32(mgr + 0x38) > (int32_t)m32(mgr + 0x58)) DropOldest(mgr);
        int32_t n = (int32_t)m32(mgr + 0x38), lines = 0;
        for (int32_t i = 0; i < n; i++) {
            uint32_t e = MsgAt(mgr, i);
            m32(local) = (uint32_t)(i + lines);
            mf(e + 0x70) = (float)((double)(i + lines) * mf(mgr + 0x54) + mf(mgr + 0x48));
            int32_t nl = 0;
            for (uint32_t t = m32(e + 0x7C); m8(t); t++)
                if (m8(t) == '\n') nl++;
            lines += nl;
            g_eax = e & ~0xFFu;                 /* eax: the message, al the text's last byte (0) */
        }
    }
    ret_void(0);
    avpe_verify_exit(0x000C0400);
}

/* 0x000C04D0  GScrollingTextManager::Display(mgr, bool show) (stdcall):
 * shows (relinked fresh when marked) or hides every message. */
void sub_000C04D0(void)
{
    avpe_verify_enter(0x000C04D0);
    uint32_t mgr = arg(0);
    uint8_t show = (uint8_t)arg(1);
    m8(mgr + 0x5C) = show;
    {
        GuestPush saves{g_ebx, g_ebp, g_edi};                   /* push ebx, ebp, edi */
        int32_t n = (int32_t)m32(mgr + 0x38);
        if (n > 0) {
            GuestPush saves2{g_esi};               /* push esi */
            for (int32_t i = 0; i < n; i++) {
                uint32_t r = MsgAt(mgr, i);
                if (show) {
                    if (m8(r + 0x44) & 1) UnlinkMsg(r);
                    LinkMsg(r);
                } else {
                    UnlinkMsg(r);
                }
            }
        }
    }
    ret_void(8);
    avpe_verify_exit(0x000C04D0);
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

/* 0x000BFE70  GScrollingTextManager::Create (generated: tools/classgen.py) */
void sub_000BFE70(void)
{
    avpe_verify_enter(0x000BFE70);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x60, classgen::CallConstructor{0x000BFEE0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x000BFE70, r);
    ret(r, 12);
    avpe_verify_exit(0x000BFE70);
}

/* 0x000BFEC0  GScrollingTextManager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000BFEC0(void)
{
    avpe_verify_enter(0x000BFEC0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305328}, 0x00014250), 4);
    avpe_verify_exit(0x000BFEC0);
}

/* 0x000BFEE0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000BFEE0(void)
{
    avpe_verify_enter(0x000BFEE0);
    uint32_t self = reg(ECX);
    double fBFEE0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (fBFEE0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t vBFEFB = m32(self + 0x28);
    if (vBFEFB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x2218AC;   /* GScrollingTextManager vtable */
    m32(self + 0x34) = 0;
    m32(self + 0x3C) = 0;
    m32(self + 0x38) = 0;
    m32(self + 0x40) = 0;
    if (!g_ClassTableBuild()) {
        m32(0x2F6914) = self;
    }
    ret(self, 0);
    avpe_verify_exit(0x000BFEE0);
}

/* 0x000BFF30  GScrollingTextManager::~GScrollingTextManager() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000BFF30(void)
{
    avpe_verify_enter(0x000BFF30);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000BFF3B, 0x000C29C0, 0, {}, regs().set(EAX, self + 0x34).set(ECX, self).set(ESI, self)); }   /* ZxArray<OnScreenText, 32>::~ZxArray() */
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x000BFF30);
}

/* 0x000BFF50  GScrollingTextManager::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000BFF50[] = {
    {AVPE_STR(0x0022389C, "Pos.X"), 4, 1, 0x44, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00223894, "Pos.Y"), 4, 1, 0x48, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022388C, "Spacing"), 4, 1, 0x54, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022387C, "LengthOfDisplay"), 4, 1, 0x50, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022386C, "MaxTextMessages"), 4, 1, 0x58, AVPE_STR(0x00216384, "int")},
};
void sub_000BFF50(void)
{
    avpe_verify_enter(0x000BFF50);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000BFF5E, 0x000D78D0, 4, {pp});   /* SpecifyEditable__7GObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000BFF50);
    ret(n, 4);
    avpe_verify_exit(0x000BFF50);
}

/* 0x0016C480  static initialiser: GScrollingTextManager class id = GObject::AddClassId("GScrollingTextManager", Create, 0x8000, ...) */
void sub_0016C480(void)
{
    avpe_verify_enter(0x0016C480);
    m32(0x00305328) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002238A4, "GScrollingTextManager"), 0x000BFE70, 0x8000, 0x00288EAC});
    ret_void(0);
    avpe_verify_exit(0x0016C480);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
