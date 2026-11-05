/* AVPE-INDEX BEGIN
 * SpawnerSuperAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 1, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A87E0  GSpawnerSuperAction::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x000A8830  GSpawnerSuperAction::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x000A8870  sub_000A8870                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x000A8AB0  GSpawnerSuperAction::~GSpawnerSuperAction()              [verified] [in: ecx; pops 4]
 *   0x000A8AF0  GSpawnerSuperAction::SpecifyEditable(EditableInfo * &)   [verified] [in: eax; pops 4]
 *   0x000A9640  GSpawnerSuperAction::Process()                           [lifted]  [in: ecx; pops 0]
 *   0x00168F00  sub_00168F00                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

/* ======================================================================
 * GSpawnerSuperAction::Process 0x000A9640 (ecx: this; al 0). Fields:
 * +0x179 set up (slot 43 once), +0x1B1 done, +0x19C a stop condition
 * (0xA02F0), +0x180 / +0x1A0 / +0x1A4 an active window (0xA0290 gate),
 * +0x24C the class it spawns, +0x250 their player, +0x2D8 the census
 * radius, +0x2DC the most alive in it, +0x2E0 the next spawn, +0x2E4 /
 * +0x2E8 spawned / limit, +0x2EC / +0x2F0 / +0x2F4 a faster interval while
 * player +0x2F0 has more than +0x2EC units, +0x254 / +0x258 the interval
 * and its random part, +0x298..+0x2A8 the spawn box, +0x4BC / +0x4C0 /
 * +0x4C4 spawn around itself within a radius, +0x6C the highest terrain
 * class allowed, +0x264 skip the blocker test, +0x2D0 / +0x2D4 a class
 * made at the spawn, +0x25C / +0x260 copied to the unit, +0x2B0 / +0x2BC
 * / +0x2CC a path order (0x6E) for new units.
 * ====================================================================== */
#include "avpe/GObject.h"
#include <cstring>
namespace {

inline uint32_t fb(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }

/* eax after `fcomp; fnstsw ax` with an empty stack: C0 a < b, C3 equal,
 * C0 C2 C3 unordered; the high half kept. */
inline uint32_t SsaSw(uint32_t eax, double a, double b)
{
    const uint32_t cc = (a != a || b != b) ? 0x4500 : a < b ? 0x0100 : a == b ? 0x4000 : 0;
    return (eax & 0xFFFF0000u) | cc;
}

uint32_t SSA_Process(uint32_t self)
{
    GuestFrame f(0x8C);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x8C - x; };
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp};
    g_ebp = self;
    GuestPush s2{g_esi, g_edi};
    Regs R = regs().set(EBP, self).set(EBX, 0);
    uint32_t eax = (g_eax & ~0xFFu) | m8(self + 0x179);
    if (!m8(self + 0x179)) {
        eax = vcall(self, 0xAC / 4, 0, {}, Regs(R).set(EAX, m32(self)));
        m8(self + 0x179) = 1;
    }
    if (m8(self + 0x1B1))
        return eax & ~0xFFu;
    m32(E(0x7C)) = m32(0x002F689C);
    if (m8(0x002F6935))
        return eax & ~0xFFu;
    eax = SsaSw(eax, mf(self + 0x2E0), mf(E(0x7C)));
    if (mf(self + 0x2E0) > mf(E(0x7C)))
        return eax & ~0xFFu;
    gcall(0x000A0670, 0, {}, Regs(R).set(ESI, self));
    R.set(ESI, self);
    eax = m32(self + 0x19C);
    if (const uint32_t cond = eax) {
        eax = gcall(0x000A02F0, 0, {}, Regs(R).set(EAX, cond));
        if ((uint8_t)eax) {
            m8(self + 0x1B1) = 1;
            return eax & ~0xFFu;
        }
    }
    if (m32(self + 0x180)) {
        eax = gcall(0x000A0290, 0, {}, Regs(R).set(EDX, g_edx & ~0xFFu).set(ESI, self));
        if ((uint8_t)eax)
            return eax & ~0xFFu;
        eax = SsaSw(eax, mf(self + 0x1A4), mf(0x00251EF8));
        if (!(mf(self + 0x1A4) == mf(0x00251EF8))) {
            eax = SsaSw(eax, mf(self + 0x1A0), mf(0x00251F00));
            if (mf(self + 0x1A0) < mf(0x00251F00))
                mf(self + 0x1A0) = (float)((double)mf(E(0x7C)) + mf(self + 0x1A4));
        }
        eax = SsaSw(eax, mf(self + 0x1A4), mf(0x00251EF8));
        if (!(mf(self + 0x1A4) == mf(0x00251EF8))) {
            eax = SsaSw(eax, mf(E(0x7C)), mf(self + 0x1A0));
            if (mf(E(0x7C)) < mf(self + 0x1A0))
                return eax & ~0xFFu;
        }
    }
    const uint32_t cls = m32(self + 0x24C);
    if (!cls)
        return eax & ~0xFFu;
    R.set(EDI, cls);
    {
        const double r = mf(self + 0x2D8);
        mf(E(0x74)) = (float)(r * r);
    }
    m32(E(0x8C)) = 0;
    m32(E(0x78)) = 0;
    {
        const uint32_t pl = m32(self + 0x250);
        m32(0x00289E08) = m32(0x0027CF60);
        m32(0x00289E04) = 0;
        m32(0x00289E00) = 4;
        if (~pl) {
            m32(0x00289E00) = 5;
            m16(0x00289DF8) = (uint16_t)pl;
        }
    }
    for (uint32_t o = gcall(0x000D7A20, 0, {}, R); o; o = gcall(0x000D7A20, 0, {}, R)) {
        const uint32_t u = gcall(0x001474DA, 0, {o, 0, 0x0027E09C, 0x002821F4, 0}, R);
        R.set(ESI, u);
        if (!u)
            continue;
        const uint32_t own = m16(u + 0x18);
        if (own == m32(self + 0x2F0))
            m32(E(0x78)) += 1;
        const uint32_t e = m32(u + 0x24);
        if ((e ? m32(e) : 0) != cls || own != m32(self + 0x250))
            continue;
        vcall(u, 0x90 / 4, 0, {}, Regs(R).set(EDX, m32(u)));
        const double hp = fpop();
        if (hp < mf(0x00251F00))
            continue;                            /* C0: below 1 */
        if (mf(self + 0x2D8) > mf(0x00251EF8)) {
            const uint32_t p = vcall(u, 19, 0, {}, Regs(R).set(EAX, m32(u)));
            const uint32_t d = gcall(0x00027420, 0, {}, Regs(R).set(EAX, E(0xC)).set(ECX, p).set(EDX, self + 0x40));
            gcall(0x00027400, 0, {}, Regs(R).set(EAX, d));
            const double l = fpop();
            if (l > mf(E(0x74)))
                continue;
        }
        m32(E(0x8C)) += 1;
    }
    {
        const bool fast = m32(self + 0x2EC) && (int32_t)m32(E(0x78)) > (int32_t)m32(self + 0x2EC);
        gcall(0x00014190, 4, {m32(self + 0x258)}, Regs(R).set(ECX, m32(self + 0x258)).set(EDX, m32(self + 0x258)));
        double t = fpop() + mf(self + (fast ? 0x2F4 : 0x254));
        t += mf(E(0x7C));
        mf(self + 0x2E0) = (float)(t - (double)mf(self + 0x258) * mf(0x00251F38));
    }
    if ((int32_t)m32(E(0x8C)) > (int32_t)m32(self + 0x2DC))
        return m32(E(0x8C)) & ~0xFFu;
    /* spawn */
    m32(E(0x60)) = 0x15;
    m8(E(0x58)) = 0xA;
    m32(E(0x5C)) = 0;
    m32(E(0x48)) = m32(0x00304EDC);
    m32(E(0x44)) = m32(0x00304EE0);
    m32(E(0x40)) = m32(0x00304EE4);
    gcall(0x00014190, 4, {0x40C8F5C3}, R);
    mf(E(0x34)) = (float)fpop();
    m32(E(0x3C)) = 0;
    m32(E(0x38)) = 0;
    {
        const uint32_t hp = gcall(0x000D6FE0, 0, {}, Regs(R).set(EAX, E(0x74)).set(EDX, m32(self + 0x250)));
        const uint32_t pm = m32(0x002F6858), pl = m32(0x002F6AF0);
        m32(E(0x4C)) = m32(hp);
        m32(E(0x50)) = cls;
        m32(E(0x54)) = 0;
        m32(E(0x5C)) = m32(pl + 0x18);
        gcall(0x000DE590, 8, {pm, 0}, Regs(R).set(EDI, E(0x60)).set(ECX, pm).set(EAX, m32(pl + 0x18)).set(EDX, pl));
    }
    const uint32_t nu = gcall(0x001474DA, 0, {m32(0x00289E40 + 4 * m16(E(0x4A))), 0, 0x0027E09C, 0x002821F4, 0}, R);
    R.set(EDI, nu);
    m32(E(0x64)) = 0;
    m32(E(0x8C)) = 0;
    m32(E(0x68)) = 0;
    m32(E(0x6C)) = 0;
    bool placed = false;
    for (;;) {
        if (m32(self + 0x4BC)) {
            gcall(0x00014190, 4, {m32(0x00206BA4)}, R);
            const double a = fpop();
            mf(E(0x88)) = (float)(x87_fsin(a) * mf(self + 0x4C0));
            mf(E(0x84)) = (float)(x87_fcos(a) * mf(self + 0x4C0));
            const uint32_t p = vcall(self, 19, 0, {}, Regs(R).set(EDX, m32(self)));
            const uint32_t v = gcall(0x0002AC70, 0, {}, Regs(R).set(EAX, E(0xC)).set(ECX, p).set(EDX, E(0x88)));
            m32(E(0x88)) = m32(v);
            m32(E(0x84)) = m32(v + 4);
            m32(E(0x80)) = m32(v + 8);
            const uint32_t world = m32(0x002F6880);
            gcall(0x000DB250, 16, {world, m32(v), m32(v + 4), m32(v + 8)}, Regs(R).set(ECX, world).set(EAX, m32(v + 8)).set(EDX, g_esp - 12));
        } else {
            gcall(0x00014190, 4, {fb((float)(mf(self + 0x2A4) - (double)mf(self + 0x298)))}, R);
            mf(E(0x88)) = (float)(fpop() + mf(self + 0x298));
            gcall(0x00014190, 4, {fb((float)(mf(self + 0x2A8) - (double)mf(self + 0x29C)))}, R);
            mf(E(0x84)) = (float)(fpop() + mf(self + 0x29C));
            const uint32_t world = m32(0x002F6880);
            gcall(0x000DB250, 16, {world, m32(E(0x88)), m32(E(0x84)), m32(E(0x80))}, Regs(R).set(ECX, world).set(EAX, m32(E(0x80))).set(EDX, g_esp - 12));
        }
        mf(E(0x80)) = (float)fpop();
        bool bad = false;
        if (!m32(self + 0x264))
            bad = gcall(0x000E9A70, 4, {0x40000000}, Regs(R).set(EAX, 0).set(ECX, E(0x88))) != 0;
        if (!bad) {
            const uint32_t loc = gcall(0x000DBD10, 4, {0x7FFFFFFF}, Regs(R).set(EAX, m32(0x002F687C)).set(EDX, E(0x88)));
            const uint32_t ls = m32(loc);
            R.set(ESI, ls);
            const uint32_t t = gcall(0x000DB7F0, 8, {m32(E(0x88)), m32(E(0x84))}, Regs(R).set(ECX, m32(E(0x88))).set(EDX, m32(E(0x84))));
            if ((uint8_t)(m8(t) >> 4) > m8(self + 0x6C)) {
                bad = true;
            } else {
                const uint32_t sm = m32(0x002CC2F8);
                const uint32_t b = gcall(0x000DD560, 20, {sm, E(0x74), nu, 2, 0}, Regs(R).set(EAX, E(0x88)).set(ECX, sm));
                bad = m32(b) != 0;
            }
        }
        if (!bad) {
            m32(E(0x70)) = 0;
            if ((int32_t)m32(E(0x8C)) >= 10) {
                vcall(nu, 2, 0, {}, Regs(R).set(EDX, m32(nu)));
            } else {
                placed = true;
            }
            break;
        }
        m32(E(0x8C)) += 1;
        if ((int32_t)m32(E(0x8C)) >= 10) {
            m32(E(0x70)) = 0;
            vcall(nu, 2, 0, {}, Regs(R).set(EDX, m32(nu)));
            break;
        }
    }
    if (placed) {
        vcall(nu, 22, 4, {E(0x88)}, Regs(R).set(EAX, m32(nu)).set(ECX, nu));
        m32(nu + 0x278) = m32(self + 0x4C4);
        if (m32(self + 0x2D0) && m32(self + 0x2D4)) {
            const uint32_t o2 = gcall(0x00027690, 8, {m32(self + 0x2D4), 0}, R);
            R.set(ESI, o2);
            if (o2) {
                const uint32_t p = vcall(nu, 19, 0, {}, Regs(R).set(EDX, m32(nu)).set(EBX, m32(o2)));
                vcall(o2, 22, 4, {p}, Regs(R).set(EAX, p).set(EBX, m32(o2)));
            }
        }
        m32(nu + 0x4DC) = m32(self + 0x25C);
        m32(nu + 0xA90) = m32(self + 0x260);
        const uint32_t d = gcall(0x001474DA, 0, {m32(0x00289E40 + 4 * m16(E(0x4A))), 0, 0x0027E09C, 0x00282FD8, 0},
                                 Regs(R).set(ECX, m32(self + 0x260)).set(EDX, m16(E(0x4A))));
        if (d && !m32(self + 0x2CC) && !m32(self + 0x25C)) {
            const uint32_t pm = m32(0x002F6858);
            m32(E(0x24)) = m32(self + 0x2B0);
            m32(E(0x20)) = m32(self + 0x2B4);
            m32(E(0x1C)) = m32(self + 0x2B8);
            m32(E(0x14)) = m32(self + 0x2C0);
            m32(E(0x18)) = m32(self + 0x2BC);
            m32(E(0x30)) = 0x6E;
            m8(E(0x28)) = 2;
            m32(E(0x10)) = m32(self + 0x2C4);
            m32(E(0x2C)) = m32(E(0x4C));
            gcall(0x000DE590, 8, {pm, 0}, Regs(R).set(EDI, E(0x30)).set(EAX, pm).set(ECX, m32(self + 0x2C4)).set(EDX, m32(E(0x4C))));
        }
        const uint32_t n = m32(self + 0x2E4) + 1;
        m32(self + 0x2E4) = n;
        if (m32(self + 0x2E8) && (int32_t)n >= (int32_t)m32(self + 0x2E8))
            m8(self + 0x1B1) = 1;
    }
    gcall(0x000153D0, 0, {}, Regs(R).set(ECX, E(0x70)));
    return g_eax & ~0xFFu;
}

} // namespace

extern "C" {
void handwritten_000A9640(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x000A9640); ret(SSA_Process(reg(ECX)), 0); avpe_verify_exit(0x000A9640); }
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
/* 0x000A8870  sub_000A8870
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A8870(void)
{
    avpe_verify_enter(0x000A8870);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0xC;
    PUSH32(esp, ebx);
    PUSH32(esp, edi);
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A887Cu); RECOMP_ICALL_SAFE(0x0009F6A0u, _icall_esp); /* __ct__8GTriggerFv */ /* manual call 0x0009F6A0 */
    }

    ecx = esi + 0x30C;
    MEM32(esi) = 0x2272F4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A888Du); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    ecx = esi + 0x378;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A8898u); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    ecx = esi + 0x3E4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A88A3u); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    ecx = esi + 0x450;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A88AEu); RECOMP_ICALL_SAFE(0x000DA8E0u, _icall_esp); /* manual call 0x000DA8E0 */
    }

    ecx = MEM32(0x26B410);
    eax = 0; /* xor self */
    if (ecx != eax) goto loc_000A8AA7; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x2C8);
    MEM32(esi + 0x2E0) = eax;
    MEM32(esi + 0x2E4) = eax;
    _fa = (uint32_t)(ecx); _fb = (uint32_t)(eax);
    eax = esi + 0x2B0;
    if (CMP_EQ(_fa, _fb)) goto loc_000A890F; /* je: equal / zero */

    ecx = esi + 0x280;
    edi = MEM32(ecx);
    edx = eax;
    MEM32(edx) = edi;
    edi = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(edx + 4) = edi;
    MEM32(edx + 8) = ecx;
    edx = esi + 0x28C;
    ebx = MEM32(edx);
    edi = esi + 0x2BC;
    ecx = edi;
    MEM32(ecx) = ebx;
    ebx = MEM32(edx + 4);
    edx = MEM32(edx + 8);
    MEM32(ecx + 4) = ebx;
    goto loc_000A898C;

loc_000A890F: ;
    fp_push(MEMF(esi + 0x280)); /* fld float */
    ecx = eax;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x40)); /* fadd dword ptr [esi + 0x40] */
    edi = esi + 0x2BC;
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 8);
    fp_push(MEMF(esi + 0x284)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x44)); /* fadd dword ptr [esi + 0x44] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x288)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x48)); /* fadd dword ptr [esi + 0x48] */
    MEM32(ecx) = edx;
    edx = MEM32(esp + 0xC);
    MEM32(ecx + 4) = edx;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);
    MEM32(ecx + 8) = edx;
    fp_push(MEMF(esi + 0x28C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x40)); /* fadd dword ptr [esi + 0x40] */
    ecx = edi;
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 8);
    fp_push(MEMF(esi + 0x290)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x44)); /* fadd dword ptr [esi + 0x44] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x294)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x48)); /* fadd dword ptr [esi + 0x48] */
    MEM32(ecx) = edx;
    edx = MEM32(esp + 0xC);
    MEM32(ecx + 4) = edx;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x10);

loc_000A898C: ;
    ebx = MEM32(0x2F6880);
    MEM32(ecx + 8) = edx;
    edx = MEM32(eax);
    esp = esp - 0xC;
    ecx = esp;
    MEM32(ecx) = edx;
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(ecx + 4) = edx;
    PUSH32(esp, ebx);
    MEM32(ecx + 8) = eax;
    PUSH32(esp, 0x000A89B0u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    edx = MEM32(edi);
    eax = MEM32(edi + 4);
    esp = esp - 0xC;
    MEMF(esi + 0x2B8) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = esp;
    MEM32(ecx) = edx;
    edx = MEM32(edi + 8);
    MEM32(ecx + 4) = eax;
    PUSH32(esp, ebx);
    MEM32(ecx + 8) = edx;
    PUSH32(esp, 0x000A89D7u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    eax = esi + 0x298;
    edi = eax;
    MEMF(esi + 0x2C4) = (float)fp_top(); fp_pop(); /* fstp */
    esp = esp - 0xC;
    fp_push(MEMF(esi + 0x268)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x40)); /* fadd dword ptr [esi + 0x40] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    fp_push(MEMF(esi + 0x26C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x44)); /* fadd dword ptr [esi + 0x44] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(esi + 0x270)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x48)); /* fadd dword ptr [esi + 0x48] */
    MEM32(edi) = eax;
    MEM32(edi + 4) = ecx;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    MEM32(edi + 8) = edx;
    edi = esp;
    MEM32(edi) = eax;
    MEM32(edi + 4) = ecx;
    PUSH32(esp, ebx);
    MEM32(edi + 8) = edx;
    PUSH32(esp, 0x000A8A39u); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    ecx = esi + 0x2A4;
    edi = ecx;
    MEMF(esi + 0x2A0) = (float)fp_top(); fp_pop(); /* fstp */
    esp = esp - 0xC;
    fp_push(MEMF(esi + 0x274)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x40)); /* fadd dword ptr [esi + 0x40] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x14);
    fp_push(MEMF(esi + 0x278)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x44)); /* fadd dword ptr [esi + 0x44] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x18);
    fp_push(MEMF(esi + 0x27C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x48)); /* fadd dword ptr [esi + 0x48] */
    MEM32(edi) = eax;
    MEM32(edi + 4) = ecx;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x1C);
    MEM32(edi + 8) = edx;
    edi = esp;
    MEM32(edi) = eax;
    MEM32(edi + 4) = ecx;
    PUSH32(esp, ebx);
    MEM32(edi + 8) = edx;
    PUSH32(esp, 0x000A8A9Bu); RECOMP_ABI_CALL(0x000DB250u, lfn(0x000DB250u)); /* call 0x000DB250 */

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251F00)); /* fadd dword ptr [0x251f00] */
    MEMF(esi + 0x2AC) = (float)fp_top(); fp_pop(); /* fstp */

loc_000A8AA7: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, ebx);
    esp = esp + 0xC;
    esp += 4; { avpe_verify_exit(0x000A8870); return; } /* ret */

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
/* 0x000A9640  Process__19GSpawnerSuperActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A9640(void)
{
    avpe_verify_enter(0x000A9640);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x8C;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = ecx;
    SET_LO8(eax, MEM8(ebp + 0x179));
    ebx = 0; /* xor self */
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A9668; /* jne: not equal / not zero */

    eax = MEM32(ebp);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x000A9661u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A965Bu); } /* indirect call */
    }

    MEM8(ebp + 0x179) = 1;

loc_000A9668: ;
    if (((MEM8(ebp + 0x1B1) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A9C39; /* jne: not equal / not zero */

    _fa = (uint32_t)(MEM8(0x2F6935)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    ecx = MEM32(0x2F689C);
    MEM32(esp + 0x20) = ecx;
    if (CMP_NE(_fa, _fb)) goto loc_000A9C39; /* jne: not equal / not zero */

    fp_push(MEMF(ebp + 0x2E0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x20)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x20] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000A9C39; /* je: equal / zero */

    esi = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A96A6u); RECOMP_ICALL_SAFE(0x000A0670u, _icall_esp); /* RegisterCheck__8GTriggerFv */ /* manual call 0x000A0670 */
    }

    eax = MEM32(ebp + 0x19C);
    if (eax == ebx) goto loc_000A96CD; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A96B5u); RECOMP_ICALL_SAFE(0x000A02F0u, _icall_esp); /* manual call 0x000A02F0 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A96CD; /* je: equal / zero */

    MEM8(ebp + 0x1B1) = 1;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x8C;
    esp += 4; { avpe_verify_exit(0x000A9640); return; } /* ret */

loc_000A96CD: ;
    if (MEM32(ebp + 0x180) == ebx) goto loc_000A9744; /* je: equal / zero */

    SET_LO8(edx, 0); /* xor self */
    esi = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A96DEu); RECOMP_ICALL_SAFE(0x000A0290u, _icall_esp); /* manual call 0x000A0290 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_000A9C39; /* jne: not equal / not zero */

    fp_push(MEMF(ebp + 0x1A4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000A971C; /* jnp: not parity */

    fp_push(MEMF(ebp + 0x1A0)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000A971C; /* jp: parity */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x1A4)); /* fadd dword ptr [ebp + 0x1a4] */
    MEMF(ebp + 0x1A0) = (float)fp_top(); fp_pop(); /* fstp */

loc_000A971C: ;
    fp_push(MEMF(ebp + 0x1A4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_000A9744; /* jnp: not parity */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebp + 0x1A0)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebp + 0x1a0] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000A9C39; /* jnp: not parity */

loc_000A9744: ;
    edi = MEM32(ebp + 0x24C);
    if (edi == ebx) goto loc_000A9C39; /* je: equal / zero */

    fp_push(MEMF(ebp + 0x2D8)); /* fld float */
    eax = MEM32(ebp + 0x250);
    edx = MEM32(0x27CF60);
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    ecx = eax;
    ecx = ~ecx;
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x10) = ebx;
    MEM32(esp + 0x24) = ebx;
    fp_pop(); /* fstp st(0) */
    MEM32(0x289E08) = edx;
    MEM32(0x289E04) = ebx;
    MEM32(0x289E00) = 4;
    if (ecx == 0) goto loc_000A97A4; /* je: equal / zero */

    MEM32(0x289E00) = 5;
    MEM16(0x289DF8) = LO16(eax);

loc_000A97A4: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A97A9u); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax == ebx) goto loc_000A9863; /* je: equal / zero */

loc_000A97B1: ;
    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A97C3u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi == ebx) goto loc_000A9856; /* je: equal / zero */

    ecx = MEM32(esi + 0x18);
    eax = MEM32(ebp + 0x2F0);
    edx = ZX16(LO16(ecx));
    if (edx != eax) goto loc_000A97E4; /* jne: not equal / not zero */

    MEM32(esp + 0x24) = MEM32(esp + 0x24) + 1;

loc_000A97E4: ;
    eax = MEM32(esi + 0x24);
    if (eax == ebx) goto loc_000A97EF; /* je: equal / zero */

    eax = MEM32(eax);
    goto loc_000A97F1;

loc_000A97EF: ;
    eax = 0; /* xor self */

loc_000A97F1: ;
    if (eax != edi) goto loc_000A9856; /* jne: not equal / not zero */

    eax = ZX16(LO16(ecx));
    if (eax != MEM32(ebp + 0x250)) goto loc_000A9856; /* jne: not equal / not zero */

    edx = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x90); PUSH32(esp, 0x000A980Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A9804u); } /* indirect call */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251F00)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251f00] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu))))) goto loc_000A9856; /* jnp: not parity */

    fp_push(MEMF(ebp + 0x2D8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000A9852; /* jne: not equal / not zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x4C); PUSH32(esp, 0x000A9831u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A982Eu); } /* indirect call */
    }

    ecx = eax;
    edx = ebp + 0x40;
    eax = esp + 0x90;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A9842u); RECOMP_ICALL_SAFE(0x00027420u, _icall_esp); /* manual call 0x00027420 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A9847u); RECOMP_ICALL_SAFE(0x00027400u, _icall_esp); /* manual call 0x00027400 */
    }

    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000A9856; /* je: equal / zero */

loc_000A9852: ;
    MEM32(esp + 0x10) = MEM32(esp + 0x10) + 1;

loc_000A9856: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A985Bu); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    if (eax != ebx) goto loc_000A97B1; /* jne: not equal / not zero */

loc_000A9863: ;
    eax = MEM32(ebp + 0x2EC);
    if (eax == ebx) goto loc_000A9887; /* je: equal / zero */

    if ((int32_t)MEM32(esp + 0x24) <= (int32_t)eax) goto loc_000A9887; /* jle: less or equal (signed <=) */

    ecx = MEM32(ebp + 0x258);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A987Fu); RECOMP_ICALL_SAFE(0x00014190u, _icall_esp); /* manual call 0x00014190 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x2F4)); /* fadd dword ptr [ebp + 0x2f4] */
    goto loc_000A9899;

loc_000A9887: ;
    edx = MEM32(ebp + 0x258);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x000A9893u); RECOMP_ICALL_SAFE(0x00014190u, _icall_esp); /* manual call 0x00014190 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x254)); /* fadd dword ptr [ebp + 0x254] */

loc_000A9899: ;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x20)); /* fadd dword ptr [esp + 0x20] */
    eax = MEM32(esp + 0x10);
    fp_push(MEMF(ebp + 0x258)); /* fld float */
    ecx = MEM32(ebp + 0x2DC);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(ebp + 0x2E0) = (float)fp_top(); fp_pop(); /* fstp */
    if ((int32_t)eax > (int32_t)ecx) goto loc_000A9C39; /* jg: greater (signed >) */

    ecx = MEM32(0x304EDC);
    edx = MEM32(0x304EE0);
    eax = MEM32(0x304EE4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40C8F5C3);
    MEM32(esp + 0x40) = 0x15;
    MEM8(esp + 0x48) = 0xA;
    MEM32(esp + 0x44) = ebx;
    MEM32(esp + 0x58) = ecx;
    MEM32(esp + 0x5C) = edx;
    MEM32(esp + 0x60) = eax;
    PUSH32(esp, 0x000A98FBu); RECOMP_ICALL_SAFE(0x00014190u, _icall_esp); /* manual call 0x00014190 */
    }

    MEMF(esp + 0x68) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(ebp + 0x250);
    eax = esp + 0x28;
    MEM32(esp + 0x60) = 0;
    MEM32(esp + 0x64) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A991Eu); RECOMP_ICALL_SAFE(0x000D6FE0u, _icall_esp); /* manual call 0x000D6FE0 */
    }

    ecx = MEM32(eax);
    edx = MEM32(0x2F6AF0);
    MEM32(esp + 0x50) = ecx;
    ecx = MEM32(0x2F6858);
    MEM32(esp + 0x4C) = edi;
    MEM32(esp + 0x48) = ebx;
    eax = MEM32(edx + 0x18);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    edi = esp + 0x44;
    MEM32(esp + 0x48) = eax;
    PUSH32(esp, 0x000A994Au); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

    edx = ZX16(MEM16(esp + 0x52));
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x2821F4);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A9968u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    edi = eax;
    MEM32(esp + 0x38) = ebx;
    MEM32(esp + 0x10) = ebx;
    MEM32(esp + 0x34) = ebx;
    MEM32(esp + 0x30) = ebx;

loc_000A9980: ;
    if (ebx == ebx) goto loc_000A9993; /* je: equal / zero */

    eax = MEM32(ebx + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000A9993; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000A9993: ;
    if (MEM32(ebp + 0x4BC) == ebx) goto loc_000A9A01; /* je: equal / zero */

    eax = MEM32(0x206BA4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A99A6u); RECOMP_ICALL_SAFE(0x00014190u, _icall_esp); /* manual call 0x00014190 */
    }

    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = sin(fp_top()); /* fsin */
    edx = MEM32(ebp);
    ecx = ebp;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x4C0)); /* fmul dword ptr [ebp + 0x4c0] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = cos(fp_top()); /* fcos */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ebp + 0x4C0)); /* fmul dword ptr [ebp + 0x4c0] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000A99C8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A99C5u); } /* indirect call */
    }

    ecx = eax;
    eax = esp + 0x90;
    edx = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A99DAu); RECOMP_ICALL_SAFE(0x0002AC70u, _icall_esp); /* manual call 0x0002AC70 */
    }

    ecx = eax;
    edx = MEM32(ecx);
    MEM32(esp + 0x14) = edx;
    edx = MEM32(ecx + 4);
    MEM32(esp + 0x18) = edx;
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(eax);
    esp = esp - 0xC;
    edx = esp;
    MEM32(edx) = ecx;
    ecx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    goto loc_000A9A52;

loc_000A9A01: ;
    fp_push(MEMF(ebp + 0x2A4)); /* fld float */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x298)); /* fsub dword ptr [ebp + 0x298] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A9A16u); RECOMP_ICALL_SAFE(0x00014190u, _icall_esp); /* manual call 0x00014190 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x298)); /* fadd dword ptr [ebp + 0x298] */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ebp + 0x2A8)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(ebp + 0x29C)); /* fsub dword ptr [ebp + 0x29c] */
    MEMF(esp) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A9A35u); RECOMP_ICALL_SAFE(0x00014190u, _icall_esp); /* manual call 0x00014190 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(ebp + 0x29C)); /* fadd dword ptr [ebp + 0x29c] */
    eax = MEM32(esp + 0x14);
    esp = esp - 0xC;
    edx = esp;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x24);
    MEM32(edx) = eax;
    eax = MEM32(esp + 0x28);

loc_000A9A52: ;
    MEM32(edx + 4) = ecx;
    ecx = MEM32(0x2F6880);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    MEM32(edx + 8) = eax;
    PUSH32(esp, 0x000A9A64u); RECOMP_ICALL_SAFE(0x000DB250u, _icall_esp); /* manual call 0x000DB250 */
    }

    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    if (MEM32(ebp + 0x264) != ebx) goto loc_000A9A84; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    ecx = esp + 0x18;
    eax = 0; /* xor self */
    PUSH32(esp, 0x000A9A80u); RECOMP_ICALL_SAFE(0x000E9A70u, _icall_esp); /* manual call 0x000E9A70 */
    }

    if (eax != 0) goto loc_000A9AD1; /* jne: not equal / not zero */

loc_000A9A84: ;
    eax = MEM32(0x2F687C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x7FFFFFFF);
    edx = esp + 0x18;
    PUSH32(esp, 0x000A9A97u); RECOMP_ICALL_SAFE(0x000DBD10u, _icall_esp); /* manual call 0x000DBD10 */
    }

    edx = MEM32(esp + 0x18);
    ecx = MEM32(esp + 0x14);
    esi = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000A9AA8u); RECOMP_ICALL_SAFE(0x000DB7F0u, _icall_esp); /* manual call 0x000DB7F0 */
    }

    SET_LO8(edx, MEM8(eax));
    SET_LO8(eax, MEM8(ebp + 0x6C));
    SET_LO8(edx, LO8(edx) >> 4);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) > (((uint32_t)(LO8(eax)) & 0xFFu))) goto loc_000A9AD1; /* ja: above (unsigned >) */

    ecx = MEM32(0x2CC2F8);
    PUSH32(esp, ebx);
    PUSH32(esp, 2);
    PUSH32(esp, edi);
    eax = esp + 0x34;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    eax = esp + 0x28;
    PUSH32(esp, 0x000A9ACDu); RECOMP_ICALL_SAFE(0x000DD560u, _icall_esp); /* manual call 0x000DD560 */
    }

    if (MEM32(eax) == ebx) goto loc_000A9AF3; /* je: equal / zero */

loc_000A9AD1: ;
    eax = MEM32(esp + 0x10);
    eax++;
    MEM32(esp + 0x10) = eax;
    if ((int32_t)eax < (int32_t)0xA) goto loc_000A9980; /* jl: less (signed <) */

    edx = MEM32(edi);
    ecx = edi;
    MEM32(esp + 0x2C) = ebx;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000A9AEEu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A9AEBu); } /* indirect call */
    }

    goto loc_000A9C30;

loc_000A9AF3: ;
    _fa = (uint32_t)(MEM32(esp + 0x10)); _fb = (uint32_t)(0xA);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp MEM32(esp + 0x10), 0xA (32-bit) */
    MEM32(esp + 0x2C) = ebx;
    if (CMP_L(_fas, _fbs)) goto loc_000A9B0A; /* jl: less (signed <) */

    edx = MEM32(edi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 8); PUSH32(esp, 0x000A9B05u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A9B02u); } /* indirect call */
    }

    goto loc_000A9C30;

loc_000A9B0A: ;
    eax = MEM32(edi);
    ecx = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = edi;
    { uint32_t _icall_target = MEM32(eax + 0x58); PUSH32(esp, 0x000A9B16u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A9B13u); } /* indirect call */
    }

    edx = MEM32(ebp + 0x4C4);
    MEM32(edi + 0x278) = edx;
    if (MEM32(ebp + 0x2D0) == ebx) goto loc_000A9B5A; /* je: equal / zero */

    if (MEM32(ebp + 0x2D4) == ebx) goto loc_000A9B5A; /* je: equal / zero */

    PUSH32(esp, ecx);
    eax = esp;
    MEM32(eax) = ebx;
    eax = MEM32(ebp + 0x2D4);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A9B43u); RECOMP_ABI_CALL(0x00027690u, lfn(0x00027690u)); /* call 0x00027690 */

    esi = eax;
    if (esi == ebx) goto loc_000A9B5A; /* je: equal / zero */

    edx = MEM32(edi);
    ebx = MEM32(esi);
    ecx = edi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x000A9B52u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A9B4Fu); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(ebx + 0x58); PUSH32(esp, 0x000A9B58u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A9B55u); } /* indirect call */
    }

    ebx = 0; /* xor self */

loc_000A9B5A: ;
    eax = MEM32(ebp + 0x25C);
    MEM32(edi + 0x4DC) = eax;
    ecx = MEM32(ebp + 0x260);
    PUSH32(esp, ebx);
    MEM32(edi + 0xA90) = ecx;
    edx = ZX16(MEM16(esp + 0x56));
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x282FD8);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    PUSH32(esp, 0x000A9B90u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_000A9C0C; /* je: equal / zero */

    if (MEM32(ebp + 0x2CC) != ebx) goto loc_000A9C0C; /* jne: not equal / not zero */

    if (MEM32(ebp + 0x25C) != ebx) goto loc_000A9C0C; /* jne: not equal / not zero */

    eax = ebp + 0x2B0;
    ecx = MEM32(eax);
    edx = MEM32(eax + 4);
    eax = MEM32(eax + 8);
    MEM32(esp + 0x78) = ecx;
    MEM32(esp + 0x7C) = edx;
    ecx = ebp + 0x2BC;
    edx = MEM32(ecx);
    MEM32(esp + 0x80) = eax;
    eax = MEM32(ecx + 4);
    ecx = MEM32(ecx + 8);
    MEM32(esp + 0x88) = eax;
    eax = MEM32(0x2F6858);
    MEM32(esp + 0x84) = edx;
    edx = MEM32(esp + 0x50);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, eax);
    edi = esp + 0x74;
    MEM32(esp + 0x74) = 0x6E;
    MEM8(esp + 0x7C) = 2;
    MEM32(esp + 0x94) = ecx;
    MEM32(esp + 0x78) = edx;
    PUSH32(esp, 0x000A9C0Cu); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

loc_000A9C0C: ;
    esi = MEM32(ebp + 0x2E4);
    eax = MEM32(ebp + 0x2E8);
    esi++;
    MEM32(ebp + 0x2E4) = esi;
    ecx = esi;
    if (eax == ebx) goto loc_000A9C30; /* je: equal / zero */

    if ((int32_t)ecx < (int32_t)eax) goto loc_000A9C30; /* jl: less (signed <) */

    MEM8(ebp + 0x1B1) = 1;

loc_000A9C30: ;
    ecx = esp + 0x2C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A9C39u); RECOMP_ICALL_SAFE(0x000153D0u, _icall_esp); /* manual call 0x000153D0 */
    }

loc_000A9C39: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x8C;
    esp += 4; { avpe_verify_exit(0x000A9640); return; } /* ret */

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

/* 0x000A87E0  GSpawnerSuperAction::Create (generated: tools/classgen.py) */
void sub_000A87E0(void)
{
    avpe_verify_enter(0x000A87E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x4C8, classgen::CallConstructor{0x000A8870, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x000A87E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000A87E0);
}

/* 0x000A8830  GSpawnerSuperAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A8830(void)
{
    avpe_verify_enter(0x000A8830);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030598C, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A8830);
}

/* 0x000A8AB0  GSpawnerSuperAction::~GSpawnerSuperAction() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000A8AB0(void)
{
    avpe_verify_enter(0x000A8AB0);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall(0x000DA940, 0, {}, regs().set(ECX, self + 0x450).set(ESI, self)); }   /* CRender::~CRender() */
    { GuestFrame pushed(4); gcall(0x000DA940, 0, {}, regs().set(ECX, self + 0x3E4).set(ESI, self)); }   /* CRender::~CRender() */
    { GuestFrame pushed(4); gcall(0x000DA940, 0, {}, regs().set(ECX, self + 0x378).set(ESI, self)); }   /* CRender::~CRender() */
    { GuestFrame pushed(4); gcall(0x000DA940, 0, {}, regs().set(ECX, self + 0x30C).set(ESI, self)); }   /* CRender::~CRender() */
    { GuestFrame pushed(4); gcall_at(0x000A8AE6, 0x0009F760, 0, {}, regs().set(EAX, self).set(ESI, self)); }   /* GTrigger::~GTrigger() */
    ret(self, 4);
    avpe_verify_exit(0x000A8AB0);
}

/* 0x000A8AF0  GSpawnerSuperAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A8AF0[] = {
    {AVPE_STR(0x00229D1C, "CreatureType"), 4, 1, 0x24C, AVPE_STR(0x00216360, "CCRC32")},
    {AVPE_STR(0x002296F8, "SpawnPlayerNumber"), 4, 1, 0x250, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229720, "SpawnFrequency"), 4, 1, 0x254, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022970C, "SpawnTimeDeviation"), 4, 1, 0x258, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002296A0, "SelfDestructCountLimit"), 4, 1, 0x2E8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022968C, "SlowDownCountLimit"), 4, 1, 0x2EC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229674, "SlowDownPlayerNumber"), 4, 1, 0x2F0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022965C, "SlowDownSpawnFrequency"), 4, 1, 0x2F4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229648, "ULSpawnDispPos.X"), 4, 1, 0x268, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229634, "ULSpawnDispPos.Y"), 4, 1, 0x26C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229620, "LRSpawnDispPos.X"), 4, 1, 0x274, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022960C, "LRSpawnDispPos.Y"), 4, 1, 0x278, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002295FC, "ULRoamDispPos.X"), 4, 1, 0x280, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002295EC, "ULRoamDispPos.Y"), 4, 1, 0x284, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002295DC, "LRRoamDispPos.X"), 4, 1, 0x28C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002295CC, "LRRoamDispPos.Y"), 4, 1, 0x290, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002295BC, "RadiusLimiter"), 4, 1, 0x2D8, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002295A8, "SpawnNumberLimiter"), 4, 1, 0x2DC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024A8F0, "WaypointManagerId"), 4, 1, 0x25C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B624, "AIIgnore"), 4, 1, 0x260, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229594, "pULSpawnResource"), 4, 1, 0x2FC, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x00229580, "pLRSpawnResource"), 4, 1, 0x300, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x00229570, "bAbsoluteRoam"), 4, 1, 0x2C8, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229560, "OnCameraSpawn"), 4, 1, 0x264, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229558, "bPoof"), 4, 1, 0x2D0, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229550, "pPoofFX"), 4, 1, 0x2D4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x00229540, "bCircleSpawn"), 4, 1, 0x4BC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022952C, "CircleSpawnRadius"), 4, 1, 0x4C0, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229524, "bNoRoam"), 4, 1, 0x2CC, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0024B7D0, "bNoFadeDeath"), 4, 1, 0x4C4, AVPE_STR(0x00216384, "int")},
};
void sub_000A8AF0(void)
{
    avpe_verify_enter(0x000A8AF0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A8AFE, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A8AF0);
    ret(n, 4);
    avpe_verify_exit(0x000A8AF0);
}

/* 0x00168F00  static initialiser: GSpawnerSuperAction class id = GObject::AddClassId("GSpawnerSuperAction", Create, 0x9A008000, ...) */
void sub_00168F00(void)
{
    avpe_verify_enter(0x00168F00);
    m32(0x0030598C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002296B8, "GSpawnerSuperAction"), 0x000A87E0, 0x9A008000, 0x00288D24});
    ret_void(0);
    avpe_verify_exit(0x00168F00);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
