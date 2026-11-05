/* AVPE-INDEX BEGIN
 * AlienUI.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: sinit-nearest 93, class 3, local 1, nearest 1, sinit-class 1
 * 99 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00027710  GAlienUI::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [verified] [in: ecx,edx; pops 12]
 *   0x00027760  GAlienUI::IsDerivedFromClassId(unsigned int)             [verified] [pops 4]
 *   0x000277B0  GAlienUI::ItemActivated(GMenuItem *)                     [lifted]  [in: eax,ecx; pops 4]
 *   0x000B7D80  GetWeakestPraetorian(CZArray<HGOBJECT> &)                [lifted]  [in: ecx; pops 4]
 *   0x000B7EC0  sub_000B7EC0                                             [lifted]  [in: ecx; pops 4]
 *   0x0015D770  sub_0015D770                                             [verified] [in: eax; pops 0]
 *   0x0015D7B0  sub_0015D7B0                                             [verified] [in: eax; pops 0]
 *   0x0015D7F0  sub_0015D7F0                                             [verified] [in: eax; pops 0]
 *   0x0015D830  sub_0015D830                                             [verified] [in: eax; pops 0]
 *   0x0015D870  sub_0015D870                                             [verified] [in: eax; pops 0]
 *   0x0015D8B0  sub_0015D8B0                                             [verified] [in: eax; pops 0]
 *   0x0015D8F0  sub_0015D8F0                                             [verified] [in: eax; pops 0]
 *   0x0015D930  sub_0015D930                                             [verified] [in: eax; pops 0]
 *   0x0015D970  sub_0015D970                                             [verified] [in: eax; pops 0]
 *   0x0015D9B0  sub_0015D9B0                                             [verified] [in: eax; pops 0]
 *   0x0015D9F0  sub_0015D9F0                                             [verified] [in: eax; pops 0]
 *   0x0015DA30  sub_0015DA30                                             [verified] [in: eax; pops 0]
 *   0x0015DA70  sub_0015DA70                                             [verified] [in: eax; pops 0]
 *   0x0015DAB0  sub_0015DAB0                                             [verified] [in: eax; pops 0]
 *   0x0015DAF0  sub_0015DAF0                                             [verified] [in: eax; pops 0]
 *   0x0015DB30  sub_0015DB30                                             [verified] [in: eax; pops 0]
 *   0x0015DB70  sub_0015DB70                                             [verified] [in: eax; pops 0]
 *   0x0015DBB0  sub_0015DBB0                                             [verified] [in: eax; pops 0]
 *   0x0015DBF0  sub_0015DBF0                                             [verified] [in: eax; pops 0]
 *   0x0015DC30  sub_0015DC30                                             [verified] [in: eax; pops 0]
 *   0x0015DC70  sub_0015DC70                                             [verified] [in: eax; pops 0]
 *   0x0015DCB0  sub_0015DCB0                                             [verified] [in: eax; pops 0]
 *   0x0015DCF0  sub_0015DCF0                                             [verified] [in: eax; pops 0]
 *   0x0015DD30  sub_0015DD30                                             [verified] [in: eax; pops 0]
 *   0x0015DD70  sub_0015DD70                                             [verified] [in: eax; pops 0]
 *   0x0015DDB0  sub_0015DDB0                                             [verified] [in: eax; pops 0]
 *   0x0015DDF0  sub_0015DDF0                                             [verified] [in: eax; pops 0]
 *   0x0015DE30  sub_0015DE30                                             [verified] [in: eax; pops 0]
 *   0x0015DE70  sub_0015DE70                                             [verified] [in: eax; pops 0]
 *   0x0015DEB0  sub_0015DEB0                                             [verified] [in: eax; pops 0]
 *   0x0015DEF0  sub_0015DEF0                                             [verified] [in: eax; pops 0]
 *   0x0015DF30  sub_0015DF30                                             [verified] [in: eax; pops 0]
 *   0x0015DF70  sub_0015DF70                                             [verified] [in: eax; pops 0]
 *   0x0015DFB0  sub_0015DFB0                                             [verified] [in: eax; pops 0]
 *   0x0015DFF0  sub_0015DFF0                                             [verified] [in: eax; pops 0]
 *   0x0015E030  sub_0015E030                                             [verified] [in: eax; pops 0]
 *   0x0015E070  sub_0015E070                                             [verified] [in: eax; pops 0]
 *   0x0015E0B0  sub_0015E0B0                                             [verified] [in: eax; pops 0]
 *   0x0015E0F0  sub_0015E0F0                                             [verified] [in: eax; pops 0]
 *   0x0015E130  sub_0015E130                                             [verified] [in: eax; pops 0]
 *   0x0015E170  sub_0015E170                                             [verified] [in: eax; pops 0]
 *   0x0015E1B0  sub_0015E1B0                                             [verified] [in: eax; pops 0]
 *   0x0015E1F0  sub_0015E1F0                                             [verified] [in: eax; pops 0]
 *   0x0015E230  sub_0015E230                                             [verified] [in: eax; pops 0]
 *   0x0015E270  sub_0015E270                                             [verified] [in: eax; pops 0]
 *   0x0015E2B0  sub_0015E2B0                                             [verified] [in: eax; pops 0]
 *   0x0015E2F0  sub_0015E2F0                                             [verified] [in: eax; pops 0]
 *   0x0015E330  sub_0015E330                                             [verified] [in: eax; pops 0]
 *   0x0015E370  sub_0015E370                                             [verified] [in: eax; pops 0]
 *   0x0015E3B0  sub_0015E3B0                                             [verified] [in: eax; pops 0]
 *   0x0015E3F0  sub_0015E3F0                                             [verified] [in: eax; pops 0]
 *   0x0015E430  sub_0015E430                                             [verified] [in: eax; pops 0]
 *   0x0015E470  sub_0015E470                                             [verified] [in: eax; pops 0]
 *   0x0015E4B0  sub_0015E4B0                                             [verified] [in: eax; pops 0]
 *   0x0015E4F0  sub_0015E4F0                                             [verified] [in: eax; pops 0]
 *   0x0015E530  sub_0015E530                                             [verified] [in: eax; pops 0]
 *   0x0015E570  sub_0015E570                                             [verified] [in: eax; pops 0]
 *   0x0015E5B0  sub_0015E5B0                                             [verified] [in: eax; pops 0]
 *   0x0015E5F0  sub_0015E5F0                                             [verified] [in: eax; pops 0]
 *   0x0015E630  sub_0015E630                                             [verified] [in: eax; pops 0]
 *   0x0015E670  sub_0015E670                                             [verified] [in: eax; pops 0]
 *   0x0015E6B0  sub_0015E6B0                                             [verified] [in: eax; pops 0]
 *   0x0015E6F0  sub_0015E6F0                                             [verified] [in: eax; pops 0]
 *   0x0015E730  sub_0015E730                                             [verified] [in: eax; pops 0]
 *   0x0015E770  sub_0015E770                                             [verified] [in: eax; pops 0]
 *   0x0015E7B0  sub_0015E7B0                                             [verified] [in: eax; pops 0]
 *   0x0015E7F0  sub_0015E7F0                                             [verified] [in: eax; pops 0]
 *   0x0015E830  sub_0015E830                                             [verified] [in: eax; pops 0]
 *   0x0015E870  sub_0015E870                                             [verified] [in: eax; pops 0]
 *   0x0015E8B0  sub_0015E8B0                                             [verified] [in: eax; pops 0]
 *   0x0015E8F0  sub_0015E8F0                                             [verified] [in: eax; pops 0]
 *   0x0015E930  sub_0015E930                                             [verified] [in: eax; pops 0]
 *   0x0015E970  sub_0015E970                                             [verified] [pops 0]
 *   0x0015E9F0  sub_0015E9F0                                             [verified] [pops 0]
 *   0x0015EA60  sub_0015EA60                                             [verified] [pops 0]
 *   0x0015EAE0  sub_0015EAE0                                             [verified] [in: eax; pops 0]
 *   0x0015EB20  sub_0015EB20                                             [verified] [in: eax; pops 0]
 *   0x0015EB60  sub_0015EB60                                             [verified] [in: eax; pops 0]
 *   0x0015EBA0  sub_0015EBA0                                             [verified] [pops 0]
 *   0x0015EBF0  sub_0015EBF0                                             [verified] [in: eax; pops 0]
 *   0x0015EC30  sub_0015EC30                                             [verified] [in: eax; pops 0]
 *   0x0015EC70  sub_0015EC70                                             [verified] [in: eax; pops 0]
 *   0x0015ECB0  sub_0015ECB0                                             [verified] [in: eax; pops 0]
 *   0x0015ECF0  sub_0015ECF0                                             [verified] [in: eax; pops 0]
 *   0x0015ED30  sub_0015ED30                                             [verified] [in: eax; pops 0]
 *   0x0015ED70  sub_0015ED70                                             [verified] [in: eax; pops 0]
 *   0x0015EDB0  sub_0015EDB0                                             [verified] [in: eax; pops 0]
 *   0x0015EDF0  sub_0015EDF0                                             [verified] [in: eax; pops 0]
 *   0x0015EE30  sub_0015EE30                                             [verified] [in: eax; pops 0]
 *   0x0015EE70  sub_0015EE70                                             [verified] [in: eax; pops 0]
 *   0x0015EEB0  sub_0015EEB0                                             [verified] [in: eax; pops 0]
 *   0x0015EEF0  sub_0015EEF0                                             [verified] [in: eax; pops 0]
 *   0x0015EF30  sub_0015EF30                                             [lifted]  [in: eax; pops 0]
 *   0x0015F740  sub_0015F740                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/ZArray.h"
#include "avpe/classgen.h"

/* GAlienUI: the Alien command panel (a GAvPMenu). Special buttons
 * ("SpecialButton" at +0x110) carry the action name's CRC at +0x1C and, for
 * the Queen, the order panel at +0x114. */
namespace {
uint32_t Crc(uint32_t va, const char *s) { return classgen::CRC(AVPE_STR(va, s)); }
}

extern "C" {

/* 0x000277B0  GAlienUI::ItemActivated(GMenuItem *item). For the Basic,
 * Worker, Praetorian and Queen buttons a selected unit whose controller
 * (+0xA8, its handle at +0x18) casts to the class at 0x2827B4 and has
 * +0x250 set makes the whole selection run 0x2CCD0 instead. Then a
 * selection that cannot act (0x2F060) gets the refusal sound (the argument
 * slot takes the sound handle); otherwise:
 *   Worker: asks the selection (vtable 0x38, then 0x3C on yes) with the
 *     order {0x42, 0, 5} in shift mode, else {0x6C, 0, 2};
 *   Praetorian 0x2D440; Egg 0x2D440 in shift mode, else 0x2D350;
 *   Praetorian Egg 0x2D350, Carrier 0x2D0E0 (shift) / 0x2D050, each then
 *     the menu's own handling (GAvPMenu::ItemActivated 0xBA3F0);
 *   Queen 0x2CE70 in shift mode, else opens her order panel (+0x114) via
 *     the HUD (0xB9EF0) unless the selection is busy (+0x1C0), closing the
 *     minimap's pending mode first;
 *   Hiding 0x2D350.
 * Everything else (Basic among them) goes to GAvPMenu::ItemActivated. The
 * original returns whatever eax its last call (or load) left. */
void sub_000277B0(void)
{
    avpe_verify_enter(0x000277B0);
    uint32_t self = reg(ECX), item = arg(0);
    enum { Menu, Done } then = Menu;
    {
        GuestFrame f(0x20);                     /* locals 0x14; push ebp, esi, edi */
        const uint32_t slot = f.va(0x24);
        f.at<uint32_t>(0x10) = self;
        if (m32(item + 0x110) == Crc(0x0024CF10, "SpecialButton")) {
            uint32_t action = m32(item + 0x1C);
            const uint32_t kBasic = Crc(0x0024CEF4, "AlienBasic_SpecialButton");
            const uint32_t kWorker = Crc(0x0024CED8, "AlienWorker_SpecialButton");
            const uint32_t kPraetorian = Crc(0x0024CEB8, "AlienPraetorian_SpecialButton");
            const uint32_t kQueen = Crc(0x0024CE9C, "AlienQueen_SpecialButton");
            then = Done;
            bool gather = false;
            if (action == kBasic || action == kWorker || action == kPraetorian || action == kQueen) {
                int32_t n = (int32_t)m32(m32(m32(0x002F6AEC) + 0x1B8) + 4);
                for (int32_t i = 0; i < n && !gather; i++) {
                    uint32_t list = m32(m32(0x002F6AEC) + 0x1B8);
                    int32_t cnt = (int32_t)m32(list + 4);
                    uint32_t unit = (i <= cnt - 1 && i >= 0) ? m32(m32(list) + 4 * i) : m32(list + 0xC);
                    uint32_t h = m32(m32(unit + 0xA8) + 0x18);
                    f.at<uint32_t>(0xC) = h;   /* stored while the cast's first pushes are out */
                    uint32_t c = gcall_at(0x00027931, 0x001474DA, 0, {GObject_FromHandle(h), 0, 0x0027E09C, 0x002827B4, 0});
                    gather = c && m32(c + 0x250);
                }
            }
            if (gather) {
                gcall_at(0x0002798A, 0x0002CCD0, 0, {}, regs().set(EAX, m32(0x002F6AEC)));
            } else if ((uint8_t)gcall_at(0x00027953, 0x0002F060, 4, {m32(0x002F6AEC)})) {
                uint32_t snd = m32(m32(m32(0x002F6AE4) + 0x78) + 0x4B0);
                gcall_at(0x00027977, 0x000E1620, 8, {m32(0x002F6834), 0}, regs().set(ECX, snd).set(ESI, slot));   /* PlaySound */
            } else if (action == kWorker) {
                uint32_t sel = m32(0x002F6AEC), vt = m32(sel), s = f.va(0x14);
                bool shift = m8(m32(0x002F68E8) + 0x2A4) != 0;
                f.at<uint32_t>(0x18) = 0;
                f.at<uint32_t>(0x14) = shift ? 0x42 : 0x6C;
                f.at<uint8_t>(0x1C) = shift ? 5 : 2;
                Regs r = shift ? regs().set(EAX, vt).set(EDX, s) : regs().set(EAX, s).set(EDX, vt);
                if ((uint8_t)gcall(m32(vt + 0x38), 4, {s}, r.set(ECX, sel))) {
                    Regs r2 = shift ? regs().set(EAX, vt).set(EDX, s) : regs().set(EAX, s).set(EDX, vt);
                    gcall(m32(vt + 0x3C), 4, {s}, r2.set(ECX, sel));
                }
            } else if (action == kPraetorian) {
                gcall(0x0002D440, 0, {}, regs().set(EAX, m32(0x002F6AEC)));
            } else if (action == Crc(0x0024CE84, "AlienEgg_SpecialButton")) {
                bool shift = m8(m32(0x002F68E8) + 0x2A4) != 0;
                gcall(shift ? 0x0002D440 : 0x0002D350, 0, {}, regs().set(EAX, m32(0x002F6AEC)));
            } else if (action == Crc(0x0024CE60, "AlienPraetorianEgg_SpecialButton")) {
                gcall(0x0002D350, 0, {}, regs().set(EAX, m32(0x002F6AEC)));
                then = Menu;
            } else if (action == Crc(0x0024CE44, "AlienCarrier_SpecialButton")) {
                if (m8(m32(0x002F68E8) + 0x2A4)) gcall_at(0x00027B8A, 0x0002D0E0, 0, {}, regs().set(EAX, m32(0x002F6AEC)));
                else gcall_at(0x00027B97, 0x0002D050, 0, {}, regs().set(ESI, m32(0x002F6AEC)));
                then = Menu;
            } else if (action == kQueen) {
                uint32_t hud = m32(0x002F68E8);
                g_eax = hud;                    /* left in eax by the early returns */
                if (m8(hud + 0x2A4)) {
                    gcall_at(0x00027BED, 0x0002CE70, 0, {}, regs().set(EAX, m32(0x002F6AEC)));
                } else {
                    uint32_t panel = m32(item + 0x114);
                    if (panel && !m8(m32(0x002F6AEC) + 0x1C0)) {
                        uint32_t mm = m32(0x002F6990);
                        if (mm && m8(mm + 0x25D) == 1) {
                            m8(mm + 0x25D) = 0;
                            gcall_at(0x00027C43, 0x000B9DA0, 0, {}, regs().set(ECX, hud));
                            hud = m32(0x002F68E8);
                        }
                        gcall_at(0x00027C4E, 0x000B9EF0, 4, {panel}, regs().set(EAX, hud));   /* open the panel */
                    }
                }
            } else if (action == Crc(0x0024CE28, "AlienHiding_SpecialButton")) {
                gcall(0x0002D350, 0, {}, regs().set(EAX, m32(0x002F6AEC)));
            } else {
                then = Menu;
            }
        }
        if (then == Menu) gcall_at(0x00027B38, 0x000BA3F0, 4, {item}, regs().set(ECX, f.at<uint32_t>(0x10)));   /* GAvPMenu::ItemActivated */
    }
    ret_void(4);
    avpe_verify_exit(0x000277B0);
}

} // extern "C"

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000B7EC0  (ecx: a healer UI, ret 4) whether the healer's (+0xB4) heal
 * target (+0x5E0) needs a new one: none, it cannot be healed (0xB65C0), or
 * it is beyond the healer's reach (+0x958, squared against the xy
 * distance). */
void sub_000B7EC0(void)
{
    avpe_verify_enter(0x000B7EC0);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_ecx, g_edi};
        const uint32_t L = g_esp + 4;
        const uint32_t h = m32(m32(self + 0xB4) + 0x5E0);
        m32(L) = h;
        eax = (h & ~0xFFu) | 1;
        if (h) {
            GuestPush s2{g_esi};
            const uint32_t o = GObject_FromHandle(m32(L));
            eax = gcall_at(0x000B7EF3, 0x000B65C0, 0, {}, regs().set(ECX, m32(L) >> 16).set(EDI, self).set(ESI, o));
            if (!(uint8_t)eax) {
                eax |= 1;
            } else {
                const uint32_t p = vcall(o, 19, 0, {}, regs().set(EDX, m32(o)).set(EDI, self).set(ESI, o));
                const uint32_t u = m32(self + 0xB4);
                g_ecx = u;
                const double dx = (double)mf(p) - mf(u + 0x40), dy = (double)mf(p + 4) - mf(u + 0x44);
                const double r = mf(u + 0x958);
                const double d2 = dy * dy + dx * dx, r2 = r * r;
                eax = hand::Sw(p, r2, d2, 2);
                eax = (eax & ~0xFFu) | (r2 < d2 ? 1 : 0);
            }
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x000B7EC0);
}
} // extern "C"

namespace {
/* A praetorian's rank for 0xB7D80: 6 upgraded twice (slot 105), 5 (slot 64),
 * `fallback` if 0x275B0 says so, else `none`. */
int B7Rank(uint32_t o, int fallback, int none, const Regs &R, uint32_t &eax)
{
    eax = vcall(o, 105, 0, {}, Regs(R).set(EDX, m32(o)));
    if ((uint8_t)eax)
        return 6;
    eax = vcall(o, 64, 0, {}, Regs(R).set(EAX, m32(o)));
    if ((uint8_t)eax)
        return 5;
    if (fallback == none)
        return none;
    eax = gcall(0x000275B0, 0, {}, Regs(R).set(EAX, o));
    return (uint8_t)eax ? fallback : none;
}
} // namespace
extern "C" {
/* 0x000B7D80  GetWeakestPraetorian (ecx: a healer UI; ret 4; al 0): once
 * per second (+0x124) the best heal target (0xB6680) replaces the healer's
 * (+0xB4 +0x5E0) when it is a praetorian of a higher rank (6 / 5 / 4) than
 * the current one (0x3D550). */
void sub_000B7D80(void)
{
    avpe_verify_enter(0x000B7D80);
    const uint32_t self = reg(ECX);
    const uint32_t keep = g_ebp;
    const double now = mf(0x002F689C);
    uint32_t eax;
    {
        GuestFrame f(8);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 8 - x; };
        GuestPush s{g_ebp};
        g_ebp = self;
        eax = hand::Sw(g_eax, now, mf(self + 0x124), 1);
        if (now > mf(self + 0x124) || now != now || mf(self + 0x124) != mf(self + 0x124)) {
            mf(self + 0x124) = (float)((double)mf(0x00206B4C) + now);
            const Regs R = regs().set(EBP, self);
            eax = gcall_at(0x000B7DBF, 0x000B6680, 8, {self, E(0x8)}, Regs(R).set(EAX, E(0x8)));
            const uint32_t h = m32(E(0x8));
            g_ecx = h;
            if (h) {
                const uint32_t cur = m32(m32(self + 0xB4) + 0x5E0);
                eax = cur;
                m32(E(0x4)) = cur;
                if (h != cur) {
                    GuestPush s2{g_esi};
                    const uint32_t o = GObject_FromHandle(m16(E(0x6)) << 16);
                    const Regs Ro = Regs(R).set(ESI, o);
                    bool cand = B7Rank(o, 1, 0, Ro, eax) != 0;
                    if (cand) {
                        GuestPush s3{g_ebx, g_edi};
                        const int a = B7Rank(o, 4, 4, Regs(Ro).set(EBX, 4), eax);
                        const uint32_t p = GObject_FromHandle(m16(E(0x2)) << 16);
                        const int b = B7Rank(p, 4, 2, Regs(Ro).set(EBX, (uint32_t)a).set(EDI, p).set(ESI, 2), eax);
                        if (a > b)
                            eax = gcall_at(0x000B7EAB, 0x0003D550, 4, {h}, Regs(Ro).set(EAX, m32(self + 0xB4)).set(ECX, h));
                    }
                }
            }
        }
    }
    g_ebp = keep;
    ret(eax & ~0xFFu, 4);
    avpe_verify_exit(0x000B7D80);
}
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
/* 0x0015EF30  sub_0015EF30
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0015EF30(void)
{
    avpe_verify_enter(0x0015EF30);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FA00)); /* "Attach_Hugger1" */
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FA00; /* "Attach_Hugger1" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015EF6C; /* je: equal / zero */

    goto loc_0015EF50;

loc_0015EF50: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015EF50; /* jne: not equal / not zero */

loc_0015EF6C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FA10)); /* "Attach_Hugger2" */
    MEM32(0x306B28) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FA10; /* "Attach_Hugger2" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015EFAC; /* je: equal / zero */

    goto loc_0015EF90;

    edi = edi;

loc_0015EF90: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015EF90; /* jne: not equal / not zero */

loc_0015EFAC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FA20)); /* "Attach_Hugger3" */
    MEM32(0x306B2C) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FA20; /* "Attach_Hugger3" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015EFEC; /* je: equal / zero */

    goto loc_0015EFD0;

    edi = edi;

loc_0015EFD0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015EFD0; /* jne: not equal / not zero */

loc_0015EFEC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FA30)); /* "Attach_Hugger4" */
    MEM32(0x306B30) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FA30; /* "Attach_Hugger4" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F02C; /* je: equal / zero */

    goto loc_0015F010;

    edi = edi;

loc_0015F010: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F010; /* jne: not equal / not zero */

loc_0015F02C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FA40)); /* "Attach_Hugger5" */
    MEM32(0x306B34) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FA40; /* "Attach_Hugger5" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F06C; /* je: equal / zero */

    goto loc_0015F050;

    edi = edi;

loc_0015F050: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F050; /* jne: not equal / not zero */

loc_0015F06C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FA50)); /* "Attach_Hugger6" */
    MEM32(0x306B38) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FA50; /* "Attach_Hugger6" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F0AC; /* je: equal / zero */

    goto loc_0015F090;

    edi = edi;

loc_0015F090: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F090; /* jne: not equal / not zero */

loc_0015F0AC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FA60)); /* "Attach_Hugger7" */
    MEM32(0x306B3C) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FA60; /* "Attach_Hugger7" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F0EC; /* je: equal / zero */

    goto loc_0015F0D0;

    edi = edi;

loc_0015F0D0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F0D0; /* jne: not equal / not zero */

loc_0015F0EC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FA70)); /* "Attach_Hugger8" */
    MEM32(0x306B40) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FA70; /* "Attach_Hugger8" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F12C; /* je: equal / zero */

    goto loc_0015F110;

    edi = edi;

loc_0015F110: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F110; /* jne: not equal / not zero */

loc_0015F12C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FA80)); /* "Attach_Hugger9" */
    MEM32(0x306B44) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FA80; /* "Attach_Hugger9" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F16C; /* je: equal / zero */

    goto loc_0015F150;

    edi = edi;

loc_0015F150: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F150; /* jne: not equal / not zero */

loc_0015F16C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FA90)); /* "Attach_Hugger10" */
    MEM32(0x306B48) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FA90; /* "Attach_Hugger10" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F1AC; /* je: equal / zero */

    goto loc_0015F190;

    edi = edi;

loc_0015F190: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F190; /* jne: not equal / not zero */

loc_0015F1AC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FAA0)); /* "Attach_Hugger11" */
    MEM32(0x306B4C) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FAA0; /* "Attach_Hugger11" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F1EC; /* je: equal / zero */

    goto loc_0015F1D0;

    edi = edi;

loc_0015F1D0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F1D0; /* jne: not equal / not zero */

loc_0015F1EC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FAB0)); /* "Attach_Hugger12" */
    MEM32(0x306B50) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FAB0; /* "Attach_Hugger12" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F22C; /* je: equal / zero */

    goto loc_0015F210;

    edi = edi;

loc_0015F210: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F210; /* jne: not equal / not zero */

loc_0015F22C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FAC0)); /* "Attach_Hugger13" */
    MEM32(0x306B54) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FAC0; /* "Attach_Hugger13" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F26C; /* je: equal / zero */

    goto loc_0015F250;

    edi = edi;

loc_0015F250: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F250; /* jne: not equal / not zero */

loc_0015F26C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FAD0)); /* "Attach_Hugger14" */
    MEM32(0x306B58) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FAD0; /* "Attach_Hugger14" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F2AC; /* je: equal / zero */

    goto loc_0015F290;

    edi = edi;

loc_0015F290: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F290; /* jne: not equal / not zero */

loc_0015F2AC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FAE0)); /* "Attach_Hugger15" */
    MEM32(0x306B5C) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FAE0; /* "Attach_Hugger15" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F2EC; /* je: equal / zero */

    goto loc_0015F2D0;

    edi = edi;

loc_0015F2D0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F2D0; /* jne: not equal / not zero */

loc_0015F2EC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FAF0)); /* "Attach_Hugger16" */
    MEM32(0x306B60) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FAF0; /* "Attach_Hugger16" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F32C; /* je: equal / zero */

    goto loc_0015F310;

    edi = edi;

loc_0015F310: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F310; /* jne: not equal / not zero */

loc_0015F32C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FB00)); /* "Attach_Hugger17" */
    MEM32(0x306B64) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FB00; /* "Attach_Hugger17" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F36C; /* je: equal / zero */

    goto loc_0015F350;

    edi = edi;

loc_0015F350: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F350; /* jne: not equal / not zero */

loc_0015F36C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FB10)); /* "Attach_Hugger18" */
    MEM32(0x306B68) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FB10; /* "Attach_Hugger18" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F3AC; /* je: equal / zero */

    goto loc_0015F390;

    edi = edi;

loc_0015F390: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F390; /* jne: not equal / not zero */

loc_0015F3AC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FB20)); /* "Attach_Hugger19" */
    MEM32(0x306B6C) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FB20; /* "Attach_Hugger19" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F3EC; /* je: equal / zero */

    goto loc_0015F3D0;

    edi = edi;

loc_0015F3D0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F3D0; /* jne: not equal / not zero */

loc_0015F3EC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FB30)); /* "Attach_Hugger20" */
    MEM32(0x306B70) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FB30; /* "Attach_Hugger20" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F42C; /* je: equal / zero */

    goto loc_0015F410;

    edi = edi;

loc_0015F410: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F410; /* jne: not equal / not zero */

loc_0015F42C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FB40)); /* "Attach_Hugger21" */
    MEM32(0x306B74) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FB40; /* "Attach_Hugger21" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F46C; /* je: equal / zero */

    goto loc_0015F450;

    edi = edi;

loc_0015F450: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F450; /* jne: not equal / not zero */

loc_0015F46C: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FB50)); /* "Attach_Hugger22" */
    MEM32(0x306B78) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FB50; /* "Attach_Hugger22" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F4AC; /* je: equal / zero */

    goto loc_0015F490;

    edi = edi;

loc_0015F490: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F490; /* jne: not equal / not zero */

loc_0015F4AC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FB60)); /* "Attach_Hugger23" */
    MEM32(0x306B7C) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FB60; /* "Attach_Hugger23" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F4EC; /* je: equal / zero */

    goto loc_0015F4D0;

    edi = edi;

loc_0015F4D0: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F4D0; /* jne: not equal / not zero */

loc_0015F4EC: ;
    ecx = 0; /* xor self */
    SET_LO8(ecx, MEM8(0x24FB70)); /* "Attach_Hugger24" */
    MEM32(0x306B80) = eax;
    eax = eax | 0xFFFFFFFFu;
    edx = 0x24FB70; /* "Attach_Hugger24" */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0015F52C; /* je: equal / zero */

    goto loc_0015F510;

    edi = edi;

loc_0015F510: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0015F510; /* jne: not equal / not zero */

loc_0015F52C: ;
    MEM32(0x306B84) = eax;
    esp += 4; { avpe_verify_exit(0x0015EF30); return; } /* ret */

    g_seh_ebp = ebp; sub_0015F540(); { avpe_verify_exit(0x0015EF30); return; } /* fallthrough 0x0015F540 */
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

/* 0x00027710  GAlienUI::Create (generated: tools/classgen.py) */
void sub_00027710(void)
{
    avpe_verify_enter(0x00027710);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::BaseThenVtable{0x000BA290, AVPE_REGS2(EAX, ESI), 0x0024CD2C});
    avpe_probe_note_va(0x00027710, r);
    ret(r, 12);
    avpe_verify_exit(0x00027710);
}

/* 0x00027760  GAlienUI::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00027760(void)
{
    avpe_verify_enter(0x00027760);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003068E8, 0x003052B8, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00027760);
}

/* 0x0015D770  static initialiser: CRC("GTaskPredatorRogue") */
void sub_0015D770(void)
{
    avpe_verify_enter(0x0015D770);
    m32(0x003068EC) = classgen::CRC(AVPE_STR(0x00251C24, "GTaskPredatorRogue"));
    ret_void(0);
    avpe_verify_exit(0x0015D770);
}

/* 0x0015D7B0  static initialiser: CRC("GTaskMarineRogue") */
void sub_0015D7B0(void)
{
    avpe_verify_enter(0x0015D7B0);
    m32(0x003068F0) = classgen::CRC(AVPE_STR(0x00251C10, "GTaskMarineRogue"));
    ret_void(0);
    avpe_verify_exit(0x0015D7B0);
}

/* 0x0015D7F0  static initialiser: CRC("GTaskMarineSyntheticRogue") */
void sub_0015D7F0(void)
{
    avpe_verify_enter(0x0015D7F0);
    m32(0x003068F4) = classgen::CRC(AVPE_STR(0x00251BF4, "GTaskMarineSyntheticRogue"));
    ret_void(0);
    avpe_verify_exit(0x0015D7F0);
}

/* 0x0015D830  static initialiser: CRC("GMarineInfantry") */
void sub_0015D830(void)
{
    avpe_verify_enter(0x0015D830);
    m32(0x003068F8) = classgen::CRC(AVPE_STR(0x00251BE4, "GMarineInfantry"));
    ret_void(0);
    avpe_verify_exit(0x0015D830);
}

/* 0x0015D870  static initialiser: CRC("GMarineSniper") */
void sub_0015D870(void)
{
    avpe_verify_enter(0x0015D870);
    m32(0x003068FC) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x0015D870);
}

/* 0x0015D8B0  static initialiser: CRC("GMarineSniper") */
void sub_0015D8B0(void)
{
    avpe_verify_enter(0x0015D8B0);
    m32(0x00306900) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x0015D8B0);
}

/* 0x0015D8F0  static initialiser: CRC("GMarinePyro") */
void sub_0015D8F0(void)
{
    avpe_verify_enter(0x0015D8F0);
    m32(0x00306904) = classgen::CRC(AVPE_STR(0x00251BC8, "GMarinePyro"));
    ret_void(0);
    avpe_verify_exit(0x0015D8F0);
}

/* 0x0015D930  static initialiser: CRC("GMarineSmartGunner") */
void sub_0015D930(void)
{
    avpe_verify_enter(0x0015D930);
    m32(0x00306908) = classgen::CRC(AVPE_STR(0x00251BB4, "GMarineSmartGunner"));
    ret_void(0);
    avpe_verify_exit(0x0015D930);
}

/* 0x0015D970  static initialiser: CRC("GMarineSadarTrooper") */
void sub_0015D970(void)
{
    avpe_verify_enter(0x0015D970);
    m32(0x0030690C) = classgen::CRC(AVPE_STR(0x00251BA0, "GMarineSadarTrooper"));
    ret_void(0);
    avpe_verify_exit(0x0015D970);
}

/* 0x0015D9B0  static initialiser: CRC("GMarineMedic") */
void sub_0015D9B0(void)
{
    avpe_verify_enter(0x0015D9B0);
    m32(0x00306910) = classgen::CRC(AVPE_STR(0x00251B90, "GMarineMedic"));
    ret_void(0);
    avpe_verify_exit(0x0015D9B0);
}

/* 0x0015D9F0  static initialiser: CRC("GMarineCommTech") */
void sub_0015D9F0(void)
{
    avpe_verify_enter(0x0015D9F0);
    m32(0x00306914) = classgen::CRC(AVPE_STR(0x00251B80, "GMarineCommTech"));
    ret_void(0);
    avpe_verify_exit(0x0015D9F0);
}

/* 0x0015DA30  static initialiser: CRC("GExoSuit") */
void sub_0015DA30(void)
{
    avpe_verify_enter(0x0015DA30);
    m32(0x00306918) = classgen::CRC(AVPE_STR(0x00251B74, "GExoSuit"));
    ret_void(0);
    avpe_verify_exit(0x0015DA30);
}

/* 0x0015DA70  static initialiser: CRC("GSynthetic") */
void sub_0015DA70(void)
{
    avpe_verify_enter(0x0015DA70);
    m32(0x0030691C) = classgen::CRC(AVPE_STR(0x00251B68, "GSynthetic"));
    ret_void(0);
    avpe_verify_exit(0x0015DA70);
}

/* 0x0015DAB0  static initialiser: CRC("GAtmosProcessor") */
void sub_0015DAB0(void)
{
    avpe_verify_enter(0x0015DAB0);
    m32(0x00306920) = classgen::CRC(AVPE_STR(0x00251B58, "GAtmosProcessor"));
    ret_void(0);
    avpe_verify_exit(0x0015DAB0);
}

/* 0x0015DAF0  static initialiser: CRC("GAPC") */
void sub_0015DAF0(void)
{
    avpe_verify_enter(0x0015DAF0);
    m32(0x00306924) = classgen::CRC(AVPE_STR(0x00251B50, "GAPC"));
    ret_void(0);
    avpe_verify_exit(0x0015DAF0);
}

/* 0x0015DB30  static initialiser: CRC("GPowerLoader") */
void sub_0015DB30(void)
{
    avpe_verify_enter(0x0015DB30);
    m32(0x00306928) = classgen::CRC(AVPE_STR(0x00251B40, "GPowerLoader"));
    ret_void(0);
    avpe_verify_exit(0x0015DB30);
}

/* 0x0015DB70  static initialiser: CRC("GDemolitionKit") */
void sub_0015DB70(void)
{
    avpe_verify_enter(0x0015DB70);
    m32(0x0030692C) = classgen::CRC(AVPE_STR(0x00251B30, "GDemolitionKit"));
    ret_void(0);
    avpe_verify_exit(0x0015DB70);
}

/* 0x0015DBB0  static initialiser: CRC("GSentryGun") */
void sub_0015DBB0(void)
{
    avpe_verify_enter(0x0015DBB0);
    m32(0x00306930) = classgen::CRC(AVPE_STR(0x00251B24, "GSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0015DBB0);
}

/* 0x0015DBF0  static initialiser: CRC("GDropShip") */
void sub_0015DBF0(void)
{
    avpe_verify_enter(0x0015DBF0);
    m32(0x00306934) = classgen::CRC(AVPE_STR(0x00251B18, "GDropShip"));
    ret_void(0);
    avpe_verify_exit(0x0015DBF0);
}

/* 0x0015DC30  static initialiser: CRC("GGenerator") */
void sub_0015DC30(void)
{
    avpe_verify_enter(0x0015DC30);
    m32(0x00306938) = classgen::CRC(AVPE_STR(0x00251B0C, "GGenerator"));
    ret_void(0);
    avpe_verify_exit(0x0015DC30);
}

/* 0x0015DC70  static initialiser: CRC("GQueen") */
void sub_0015DC70(void)
{
    avpe_verify_enter(0x0015DC70);
    m32(0x0030693C) = classgen::CRC(AVPE_STR(0x00251B04, "GQueen"));
    ret_void(0);
    avpe_verify_exit(0x0015DC70);
}

/* 0x0015DCB0  static initialiser: CRC("GPredQueen") */
void sub_0015DCB0(void)
{
    avpe_verify_enter(0x0015DCB0);
    m32(0x00306940) = classgen::CRC(AVPE_STR(0x00251AF8, "GPredQueen"));
    ret_void(0);
    avpe_verify_exit(0x0015DCB0);
}

/* 0x0015DCF0  static initialiser: CRC("GAlienPraetorian") */
void sub_0015DCF0(void)
{
    avpe_verify_enter(0x0015DCF0);
    m32(0x00306944) = classgen::CRC(AVPE_STR(0x00251AE4, "GAlienPraetorian"));
    ret_void(0);
    avpe_verify_exit(0x0015DCF0);
}

/* 0x0015DD30  static initialiser: CRC("GAlienWarrior") */
void sub_0015DD30(void)
{
    avpe_verify_enter(0x0015DD30);
    m32(0x00306948) = classgen::CRC(AVPE_STR(0x00251AD4, "GAlienWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0015DD30);
}

/* 0x0015DD70  static initialiser: CRC("GAlienDrone") */
void sub_0015DD70(void)
{
    avpe_verify_enter(0x0015DD70);
    m32(0x0030694C) = classgen::CRC(AVPE_STR(0x00251AC8, "GAlienDrone"));
    ret_void(0);
    avpe_verify_exit(0x0015DD70);
}

/* 0x0015DDB0  static initialiser: CRC("GPredAlien") */
void sub_0015DDB0(void)
{
    avpe_verify_enter(0x0015DDB0);
    m32(0x00306950) = classgen::CRC(AVPE_STR(0x00251ABC, "GPredAlien"));
    ret_void(0);
    avpe_verify_exit(0x0015DDB0);
}

/* 0x0015DDF0  static initialiser: CRC("GAlienCarrier") */
void sub_0015DDF0(void)
{
    avpe_verify_enter(0x0015DDF0);
    m32(0x00306954) = classgen::CRC(AVPE_STR(0x00251AAC, "GAlienCarrier"));
    ret_void(0);
    avpe_verify_exit(0x0015DDF0);
}

/* 0x0015DE30  static initialiser: CRC("GAlienRunner") */
void sub_0015DE30(void)
{
    avpe_verify_enter(0x0015DE30);
    m32(0x00306958) = classgen::CRC(AVPE_STR(0x00251A9C, "GAlienRunner"));
    ret_void(0);
    avpe_verify_exit(0x0015DE30);
}

/* 0x0015DE70  static initialiser: CRC("GAlienRavager") */
void sub_0015DE70(void)
{
    avpe_verify_enter(0x0015DE70);
    m32(0x0030695C) = classgen::CRC(AVPE_STR(0x00251A8C, "GAlienRavager"));
    ret_void(0);
    avpe_verify_exit(0x0015DE70);
}

/* 0x0015DEB0  static initialiser: CRC("GEgg") */
void sub_0015DEB0(void)
{
    avpe_verify_enter(0x0015DEB0);
    m32(0x00306960) = classgen::CRC(AVPE_STR(0x00251A84, "GEgg"));
    ret_void(0);
    avpe_verify_exit(0x0015DEB0);
}

/* 0x0015DEF0  static initialiser: CRC("GEggFertileSmall") */
void sub_0015DEF0(void)
{
    avpe_verify_enter(0x0015DEF0);
    m32(0x00306964) = classgen::CRC(AVPE_STR(0x00251A70, "GEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x0015DEF0);
}

/* 0x0015DF30  static initialiser: CRC("GEggFertileMedium") */
void sub_0015DF30(void)
{
    avpe_verify_enter(0x0015DF30);
    m32(0x00306968) = classgen::CRC(AVPE_STR(0x00251A5C, "GEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x0015DF30);
}

/* 0x0015DF70  static initialiser: CRC("GEggFertileLarge") */
void sub_0015DF70(void)
{
    avpe_verify_enter(0x0015DF70);
    m32(0x0030696C) = classgen::CRC(AVPE_STR(0x00251A48, "GEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x0015DF70);
}

/* 0x0015DFB0  static initialiser: CRC("GPraetorianEggFertileSmall") */
void sub_0015DFB0(void)
{
    avpe_verify_enter(0x0015DFB0);
    m32(0x00306970) = classgen::CRC(AVPE_STR(0x00251A2C, "GPraetorianEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x0015DFB0);
}

/* 0x0015DFF0  static initialiser: CRC("GPraetorianEggFertileMedium") */
void sub_0015DFF0(void)
{
    avpe_verify_enter(0x0015DFF0);
    m32(0x00306974) = classgen::CRC(AVPE_STR(0x00251A10, "GPraetorianEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x0015DFF0);
}

/* 0x0015E030  static initialiser: CRC("GPraetorianEggFertileLarge") */
void sub_0015E030(void)
{
    avpe_verify_enter(0x0015E030);
    m32(0x00306978) = classgen::CRC(AVPE_STR(0x002519F4, "GPraetorianEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x0015E030);
}

/* 0x0015E070  static initialiser: CRC("GPraetorianEgg") */
void sub_0015E070(void)
{
    avpe_verify_enter(0x0015E070);
    m32(0x0030697C) = classgen::CRC(AVPE_STR(0x002519E4, "GPraetorianEgg"));
    ret_void(0);
    avpe_verify_exit(0x0015E070);
}

/* 0x0015E0B0  static initialiser: CRC("GPraetorianHugger") */
void sub_0015E0B0(void)
{
    avpe_verify_enter(0x0015E0B0);
    m32(0x00306980) = classgen::CRC(AVPE_STR(0x002519D0, "GPraetorianHugger"));
    ret_void(0);
    avpe_verify_exit(0x0015E0B0);
}

/* 0x0015E0F0  static initialiser: CRC("GHugger") */
void sub_0015E0F0(void)
{
    avpe_verify_enter(0x0015E0F0);
    m32(0x00306984) = classgen::CRC(AVPE_STR(0x002519C8, "GHugger"));
    ret_void(0);
    avpe_verify_exit(0x0015E0F0);
}

/* 0x0015E130  static initialiser: CRC("GChestBurster") */
void sub_0015E130(void)
{
    avpe_verify_enter(0x0015E130);
    m32(0x00306988) = classgen::CRC(AVPE_STR(0x002519B8, "GChestBurster"));
    ret_void(0);
    avpe_verify_exit(0x0015E130);
}

/* 0x0015E170  static initialiser: CRC("GEggSack") */
void sub_0015E170(void)
{
    avpe_verify_enter(0x0015E170);
    m32(0x0030698C) = classgen::CRC(AVPE_STR(0x002519AC, "GEggSack"));
    ret_void(0);
    avpe_verify_exit(0x0015E170);
}

/* 0x0015E1B0  static initialiser: CRC("GHiveNode") */
void sub_0015E1B0(void)
{
    avpe_verify_enter(0x0015E1B0);
    m32(0x00306990) = classgen::CRC(AVPE_STR(0x002519A0, "GHiveNode"));
    ret_void(0);
    avpe_verify_exit(0x0015E1B0);
}

/* 0x0015E1F0  static initialiser: CRC("GCocoon") */
void sub_0015E1F0(void)
{
    avpe_verify_enter(0x0015E1F0);
    m32(0x00306994) = classgen::CRC(AVPE_STR(0x00251998, "GCocoon"));
    ret_void(0);
    avpe_verify_exit(0x0015E1F0);
}

/* 0x0015E230  static initialiser: CRC("GRoyalCocoon") */
void sub_0015E230(void)
{
    avpe_verify_enter(0x0015E230);
    m32(0x00306998) = classgen::CRC(AVPE_STR(0x00251988, "GRoyalCocoon"));
    ret_void(0);
    avpe_verify_exit(0x0015E230);
}

/* 0x0015E270  static initialiser: CRC("GRoyalEggCocoon") */
void sub_0015E270(void)
{
    avpe_verify_enter(0x0015E270);
    m32(0x0030699C) = classgen::CRC(AVPE_STR(0x00251978, "GRoyalEggCocoon"));
    ret_void(0);
    avpe_verify_exit(0x0015E270);
}

/* 0x0015E2B0  static initialiser: CRC("GSkullKeeper") */
void sub_0015E2B0(void)
{
    avpe_verify_enter(0x0015E2B0);
    m32(0x003069A0) = classgen::CRC(AVPE_STR(0x00251968, "GSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x0015E2B0);
}

/* 0x0015E2F0  static initialiser: CRC("GPredCloaker") */
void sub_0015E2F0(void)
{
    avpe_verify_enter(0x0015E2F0);
    m32(0x003069A4) = classgen::CRC(AVPE_STR(0x00251958, "GPredCloaker"));
    ret_void(0);
    avpe_verify_exit(0x0015E2F0);
}

/* 0x0015E330  static initialiser: CRC("GDropPod") */
void sub_0015E330(void)
{
    avpe_verify_enter(0x0015E330);
    m32(0x003069A8) = classgen::CRC(AVPE_STR(0x0025194C, "GDropPod"));
    ret_void(0);
    avpe_verify_exit(0x0015E330);
}

/* 0x0015E370  static initialiser: CRC("GPredSentryGun") */
void sub_0015E370(void)
{
    avpe_verify_enter(0x0015E370);
    m32(0x003069AC) = classgen::CRC(AVPE_STR(0x0025193C, "GPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0015E370);
}

/* 0x0015E3B0  static initialiser: CRC("GPredAntiAircraftGun") */
void sub_0015E3B0(void)
{
    avpe_verify_enter(0x0015E3B0);
    m32(0x003069B0) = classgen::CRC(AVPE_STR(0x00251924, "GPredAntiAircraftGun"));
    ret_void(0);
    avpe_verify_exit(0x0015E3B0);
}

/* 0x0015E3F0  static initialiser: CRC("GPredatorUnBlooded") */
void sub_0015E3F0(void)
{
    avpe_verify_enter(0x0015E3F0);
    m32(0x003069B4) = classgen::CRC(AVPE_STR(0x00251910, "GPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0015E3F0);
}

/* 0x0015E430  static initialiser: CRC("GPredatorBlooded") */
void sub_0015E430(void)
{
    avpe_verify_enter(0x0015E430);
    m32(0x003069B8) = classgen::CRC(AVPE_STR(0x002518FC, "GPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0015E430);
}

/* 0x0015E470  static initialiser: CRC("GPredatorSilentHunter") */
void sub_0015E470(void)
{
    avpe_verify_enter(0x0015E470);
    m32(0x003069BC) = classgen::CRC(AVPE_STR(0x002518E4, "GPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x0015E470);
}

/* 0x0015E4B0  static initialiser: CRC("GPredatorMasterHunter") */
void sub_0015E4B0(void)
{
    avpe_verify_enter(0x0015E4B0);
    m32(0x003069C0) = classgen::CRC(AVPE_STR(0x002518CC, "GPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x0015E4B0);
}

/* 0x0015E4F0  static initialiser: CRC("GPredatorWarrior") */
void sub_0015E4F0(void)
{
    avpe_verify_enter(0x0015E4F0);
    m32(0x003069C4) = classgen::CRC(AVPE_STR(0x002518B8, "GPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0015E4F0);
}

/* 0x0015E530  static initialiser: CRC("GPredatorBlazer") */
void sub_0015E530(void)
{
    avpe_verify_enter(0x0015E530);
    m32(0x003069C8) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0015E530);
}

/* 0x0015E570  static initialiser: CRC("GPredatorBlazer") */
void sub_0015E570(void)
{
    avpe_verify_enter(0x0015E570);
    m32(0x003069CC) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0015E570);
}

/* 0x0015E5B0  static initialiser: CRC("GPredatorHydra") */
void sub_0015E5B0(void)
{
    avpe_verify_enter(0x0015E5B0);
    m32(0x003069D0) = classgen::CRC(AVPE_STR(0x00251898, "GPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x0015E5B0);
}

/* 0x0015E5F0  static initialiser: CRC("GPredatorVanguard") */
void sub_0015E5F0(void)
{
    avpe_verify_enter(0x0015E5F0);
    m32(0x003069D4) = classgen::CRC(AVPE_STR(0x00251884, "GPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x0015E5F0);
}

/* 0x0015E630  static initialiser: CRC("GPredatorAncient") */
void sub_0015E630(void)
{
    avpe_verify_enter(0x0015E630);
    m32(0x003069D8) = classgen::CRC(AVPE_STR(0x00251870, "GPredatorAncient"));
    ret_void(0);
    avpe_verify_exit(0x0015E630);
}

/* 0x0015E670  static initialiser: CRC("GPredatorEnder") */
void sub_0015E670(void)
{
    avpe_verify_enter(0x0015E670);
    m32(0x003069DC) = classgen::CRC(AVPE_STR(0x00251860, "GPredatorEnder"));
    ret_void(0);
    avpe_verify_exit(0x0015E670);
}

/* 0x0015E6B0  static initialiser: CRC("GRivalPredSentryGun") */
void sub_0015E6B0(void)
{
    avpe_verify_enter(0x0015E6B0);
    m32(0x003069E0) = classgen::CRC(AVPE_STR(0x0025184C, "GRivalPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0015E6B0);
}

/* 0x0015E6F0  static initialiser: CRC("GRivalSkullKeeper") */
void sub_0015E6F0(void)
{
    avpe_verify_enter(0x0015E6F0);
    m32(0x003069E4) = classgen::CRC(AVPE_STR(0x00251838, "GRivalSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x0015E6F0);
}

/* 0x0015E730  static initialiser: CRC("GRivalPredatorUnBlooded") */
void sub_0015E730(void)
{
    avpe_verify_enter(0x0015E730);
    m32(0x003069E8) = classgen::CRC(AVPE_STR(0x00251820, "GRivalPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0015E730);
}

/* 0x0015E770  static initialiser: CRC("GRivalPredatorBlooded") */
void sub_0015E770(void)
{
    avpe_verify_enter(0x0015E770);
    m32(0x003069EC) = classgen::CRC(AVPE_STR(0x00251808, "GRivalPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x0015E770);
}

/* 0x0015E7B0  static initialiser: CRC("GRivalPredatorSilentHunter") */
void sub_0015E7B0(void)
{
    avpe_verify_enter(0x0015E7B0);
    m32(0x003069F0) = classgen::CRC(AVPE_STR(0x002517EC, "GRivalPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x0015E7B0);
}

/* 0x0015E7F0  static initialiser: CRC("GRivalPredatorMasterHunter") */
void sub_0015E7F0(void)
{
    avpe_verify_enter(0x0015E7F0);
    m32(0x003069F4) = classgen::CRC(AVPE_STR(0x002517D0, "GRivalPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x0015E7F0);
}

/* 0x0015E830  static initialiser: CRC("GRivalPredatorWarrior") */
void sub_0015E830(void)
{
    avpe_verify_enter(0x0015E830);
    m32(0x003069F8) = classgen::CRC(AVPE_STR(0x002517B8, "GRivalPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0015E830);
}

/* 0x0015E870  static initialiser: CRC("GRivalPredatorBlazer") */
void sub_0015E870(void)
{
    avpe_verify_enter(0x0015E870);
    m32(0x003069FC) = classgen::CRC(AVPE_STR(0x002517A0, "GRivalPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0015E870);
}

/* 0x0015E8B0  static initialiser: CRC("GRivalPredatorDualBlazer") */
void sub_0015E8B0(void)
{
    avpe_verify_enter(0x0015E8B0);
    m32(0x00306A00) = classgen::CRC(AVPE_STR(0x00251784, "GRivalPredatorDualBlazer"));
    ret_void(0);
    avpe_verify_exit(0x0015E8B0);
}

/* 0x0015E8F0  static initialiser: CRC("GRivalPredatorHydra") */
void sub_0015E8F0(void)
{
    avpe_verify_enter(0x0015E8F0);
    m32(0x00306A04) = classgen::CRC(AVPE_STR(0x00251770, "GRivalPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x0015E8F0);
}

/* 0x0015E930  static initialiser: CRC("GRivalPredatorVanguard") */
void sub_0015E930(void)
{
    avpe_verify_enter(0x0015E930);
    m32(0x00306A08) = classgen::CRC(AVPE_STR(0x00251758, "GRivalPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x0015E930);
}

/* 0x0015E970  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015E970(void)
{
    avpe_verify_enter(0x0015E970);
    m32(0x306A8C) = m32(0x3069B4);
    m32(0x306A90) = m32(0x3069B8);
    m32(0x306A94) = m32(0x3069BC);
    m32(0x306A98) = m32(0x3069C0);
    m32(0x306A9C) = m32(0x3069C4);
    m32(0x306AA0) = m32(0x3069C8);
    m32(0x306AA4) = m32(0x3069D0);
    m32(0x306AA8) = m32(0x3069A0);
    m32(0x306AAC) = m32(0x3069AC);
    m32(0x306AB0) = m32(0x3069D4);
    ret_void(0);
    avpe_verify_exit(0x0015E970);
}

/* 0x0015E9F0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015E9F0(void)
{
    avpe_verify_enter(0x0015E9F0);
    m32(0x306AB4) = m32(0x306984);
    m32(0x306AB8) = m32(0x30694C);
    m32(0x306ABC) = m32(0x306958);
    m32(0x306AC0) = m32(0x306948);
    m32(0x306AC4) = m32(0x306950);
    m32(0x306AC8) = m32(0x306944);
    m32(0x306ACC) = m32(0x306954);
    m32(0x306AD0) = m32(0x30695C);
    m32(0x306AD4) = m32(0x30693C);
    ret_void(0);
    avpe_verify_exit(0x0015E9F0);
}

/* 0x0015EA60  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015EA60(void)
{
    avpe_verify_enter(0x0015EA60);
    m32(0x306AD8) = m32(0x306910);
    m32(0x306ADC) = m32(0x306914);
    m32(0x306AE0) = m32(0x3068F8);
    m32(0x306AE4) = m32(0x306904);
    m32(0x306AE8) = m32(0x3068FC);
    m32(0x306AEC) = m32(0x306908);
    m32(0x306AF0) = m32(0x30690C);
    m32(0x306AF4) = m32(0x306918);
    m32(0x306AF8) = m32(0x30691C);
    m32(0x306AFC) = m32(0x306930);
    ret_void(0);
    avpe_verify_exit(0x0015EA60);
}

/* 0x0015EAE0  static initialiser: CRC("IdleState") */
void sub_0015EAE0(void)
{
    avpe_verify_enter(0x0015EAE0);
    m32(0x00306A0C) = classgen::CRC(AVPE_STR(0x00251C58, "IdleState"));
    ret_void(0);
    avpe_verify_exit(0x0015EAE0);
}

/* 0x0015EB20  static initialiser: CRC("AttackState") */
void sub_0015EB20(void)
{
    avpe_verify_enter(0x0015EB20);
    m32(0x00306A10) = classgen::CRC(AVPE_STR(0x00251C4C, "AttackState"));
    ret_void(0);
    avpe_verify_exit(0x0015EB20);
}

/* 0x0015EB60  static initialiser: CRC("CommandAttackState") */
void sub_0015EB60(void)
{
    avpe_verify_enter(0x0015EB60);
    m32(0x00306A14) = classgen::CRC(AVPE_STR(0x00251C38, "CommandAttackState"));
    ret_void(0);
    avpe_verify_exit(0x0015EB60);
}

/* 0x0015EBA0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0015EBA0(void)
{
    avpe_verify_enter(0x0015EBA0);
    m32(0x306B08) = m32(0x207004);
    mf(0x306B04) = (float)((double)mf(0x207008) + (double)mf(0x251F00));
    m32(0x306B0C) = 0;
    m32(0x306B10) = m32(0x207004);
    m32(0x306B14) = 0;
    m32(0x306B18) = 0;
    m32(0x306B1C) = 0;
    m32(0x306B20) = 0;
    m32(0x306B24) = 0;
    ret(0, 0);
    avpe_verify_exit(0x0015EBA0);
}

/* 0x0015EBF0  static initialiser: CRC("Attach_Drag") */
void sub_0015EBF0(void)
{
    avpe_verify_enter(0x0015EBF0);
    m32(0x00306A18) = classgen::CRC(AVPE_STR(0x0024FC34, "Attach_Drag"));
    ret_void(0);
    avpe_verify_exit(0x0015EBF0);
}

/* 0x0015EC30  static initialiser: CRC("head") */
void sub_0015EC30(void)
{
    avpe_verify_enter(0x0015EC30);
    m32(0x00306A1C) = classgen::CRC(AVPE_STR(0x0024FC2C, "head"));
    ret_void(0);
    avpe_verify_exit(0x0015EC30);
}

/* 0x0015EC70  static initialiser: CRC("Attach_Spit") */
void sub_0015EC70(void)
{
    avpe_verify_enter(0x0015EC70);
    m32(0x00306A20) = classgen::CRC(AVPE_STR(0x0024FC20, "Attach_Spit"));
    ret_void(0);
    avpe_verify_exit(0x0015EC70);
}

/* 0x0015ECB0  static initialiser: CRC("AlienVariant") */
void sub_0015ECB0(void)
{
    avpe_verify_enter(0x0015ECB0);
    m32(0x00306A24) = classgen::CRC(AVPE_STR(0x0024FC10, "AlienVariant"));
    ret_void(0);
    avpe_verify_exit(0x0015ECB0);
}

/* 0x0015ECF0  static initialiser: CRC("AlienWarrior") */
void sub_0015ECF0(void)
{
    avpe_verify_enter(0x0015ECF0);
    m32(0x00306A28) = classgen::CRC(AVPE_STR(0x0024FF68, "AlienWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0015ECF0);
}

/* 0x0015ED30  static initialiser: CRC("PredAlien") */
void sub_0015ED30(void)
{
    avpe_verify_enter(0x0015ED30);
    m32(0x00306A2C) = classgen::CRC(AVPE_STR(0x0024FC04, "PredAlien"));
    ret_void(0);
    avpe_verify_exit(0x0015ED30);
}

/* 0x0015ED70  static initialiser: CRC("Alien") */
void sub_0015ED70(void)
{
    avpe_verify_enter(0x0015ED70);
    m32(0x00306A30) = classgen::CRC(AVPE_STR(0x0024FBFC, "Alien"));
    ret_void(0);
    avpe_verify_exit(0x0015ED70);
}

/* 0x0015EDB0  static initialiser: CRC("Alien_Varients_BrownTint") */
void sub_0015EDB0(void)
{
    avpe_verify_enter(0x0015EDB0);
    m32(0x00306A34) = classgen::CRC(AVPE_STR(0x0024FBE0, "Alien_Varients_BrownTint"));
    ret_void(0);
    avpe_verify_exit(0x0015EDB0);
}

/* 0x0015EDF0  static initialiser: CRC("Alien_Warrior_BrownTint") */
void sub_0015EDF0(void)
{
    avpe_verify_enter(0x0015EDF0);
    m32(0x00306A38) = classgen::CRC(AVPE_STR(0x0024FBC8, "Alien_Warrior_BrownTint"));
    ret_void(0);
    avpe_verify_exit(0x0015EDF0);
}

/* 0x0015EE30  static initialiser: CRC("PredAlien_BrownTint") */
void sub_0015EE30(void)
{
    avpe_verify_enter(0x0015EE30);
    m32(0x00306A3C) = classgen::CRC(AVPE_STR(0x0024FBB4, "PredAlien_BrownTint"));
    ret_void(0);
    avpe_verify_exit(0x0015EE30);
}

/* 0x0015EE70  static initialiser: CRC("Alien_LifeCycle_BrownTint") */
void sub_0015EE70(void)
{
    avpe_verify_enter(0x0015EE70);
    m32(0x00306A40) = classgen::CRC(AVPE_STR(0x0024FB98, "Alien_LifeCycle_BrownTint"));
    ret_void(0);
    avpe_verify_exit(0x0015EE70);
}

/* 0x0015EEB0  static initialiser: CRC("GEgg") */
void sub_0015EEB0(void)
{
    avpe_verify_enter(0x0015EEB0);
    m32(0x00306A44) = classgen::CRC(AVPE_STR(0x00251A84, "GEgg"));
    ret_void(0);
    avpe_verify_exit(0x0015EEB0);
}

/* 0x0015EEF0  static initialiser: CRC("GFacehuggerLaunchStats") */
void sub_0015EEF0(void)
{
    avpe_verify_enter(0x0015EEF0);
    m32(0x00306A48) = classgen::CRC(AVPE_STR(0x0024FB80, "GFacehuggerLaunchStats"));
    ret_void(0);
    avpe_verify_exit(0x0015EEF0);
}

/* 0x0015F740  static initialiser: GAlienUI class id = GObject::AddClassId("GAlienUI", Create, 0x90008000, ...) */
void sub_0015F740(void)
{
    avpe_verify_enter(0x0015F740);
    m32(0x003068E8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024CF20, "GAlienUI"), 0x00027710, 0x90008000, 0x002886F4});
    ret_void(0);
    avpe_verify_exit(0x0015F740);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
