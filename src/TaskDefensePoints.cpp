/* AVPE-INDEX BEGIN
 * TaskDefensePoints.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, sinit-class 1
 * 6 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0001D5B0  GTaskDefensePoints::Create(GObject *, HGOBJECT, ClassTyp [verified] [in: ecx,edx; pops 12]
 *   0x0001D600  GTaskDefensePoints::IsDerivedFromClassId(unsigned int)   [verified] [pops 4]
 *   0x0001D630  GTaskDefensePoints::Register(GAIPlayer *, CAITask *)     [lifted]  [in: ecx; pops 8]
 *   0x0001D740  GTaskDefensePoints::HaveResources()                      [verified] [in: ecx; pops 0]
 *   0x0001D760  GTaskDefensePoints::ProcessTask()                        [lifted]  [in: ecx; pops 0]
 *   0x0015D730  sub_0015D730                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

/* ======================================================================
 * GTaskDefensePoints::ProcessTask 0x0001D760 (ecx: this; st0 1). Fields:
 * +0x48 the period, +0x84 the next try, +0x4C round robin over the
 * members, +0x70 the defenders a point wants, +0x74 / +0x78 / +0x80 the
 * defense points (objects; +0x64 set when the point needs a structure).
 * Each period the next free, alive, idle, due member is assigned (slot
 * 26) to the first point with fewer than +0x70 of the player's units
 * within 3 (filter 0x60049), else to the point with the fewest (0 for
 * none). A point that needs a structure but has none of kind 3 (+0xA90)
 * within 10 is dropped and nobody is assigned this time.
 * ====================================================================== */
#include "avpe/GObject.h"
namespace {

double TDP_ProcessTask(uint32_t self)
{
    GuestFrame f(0x3C);
    const uint32_t F = f.va(0);
    auto E = [F](uint32_t x) { return F + 0x3C - x; };
    struct KeepEbp { uint32_t v = g_ebp; ~KeepEbp() { g_ebp = v; } } keepEbp;
    GuestPush s{g_ebx, g_ebp, g_esi, g_edi};
    Regs R = regs().set(EBX, self).set(EDI, 0);
    const double one = mf(0x0020704C);
    if ((int32_t)m32(self + 0x4C) >= (int32_t)m32(self + 0x5C))
        m32(self + 0x4C) = 0;
    const int32_t idx = (int32_t)m32(self + 0x4C);
    const int32_t last = (int32_t)m32(self + 0x5C) - 1;
    const uint32_t mem = m32((idx > last || idx < 0) ? self + 0x64 : m32(self + 0x58) + 4 * idx);
    m32(self + 0x4C) = (uint32_t)(idx + 1);
    R.set(EBP, mem);
    g_ebp = mem;
    m32(E(0x38)) = mem;
    uint32_t u = m32(mem + 4);
    const uint32_t r55 = vcall(u, 0xDC / 4, 0, {}, Regs(R).set(EAX, m32(u)));
    if ((uint8_t)r55)
        return one;
    u = m32(mem + 4);
    R.set(ESI, u);
    if (m8(u + 0x26C))
        return one;
    if (!(uint8_t)gcall(0x00033220, 4, {u}, Regs(R).set(EAX, r55 & ~0xFFu)))
        return one;
    if (!(mf(mem) < mf(0x002F689C)) || mf(mem) < mf(0x00251EF8))
        return one;
    if (mf(self + 0x84) > mf(self + 0x48))
        return one;
    m16(E(0x10)) = (uint16_t)m32(u + 0x18);
    m32(E(0xC)) = 0x60049;
    m32(E(0x8)) = 0;
    m32(E(0x4)) = 0;
    m32(E(0x20)) = 0;
    m32(E(0x18)) = 0;
    m32(E(0x1C)) = 0;
    m32(E(0x14)) = 0;
    m32(E(0x2C)) = 0;
    m32(E(0x30)) = 0;
    m8(E(0x39)) = 0;
    m32(E(0x34)) = 0;
    R.set(ESI, 0);
    auto gather = [&](uint32_t pt, uint32_t radius) {
        GuestPush gp{E(0x10), 0x0002FAA0, radius};
        const uint32_t pos = vcall(pt, 19, 0, {}, Regs(R).set(EDX, m32(pt)).set(ESI, 0));
        const uint32_t sm = m32(0x002CC2F8);
        gcall(0x000DD2B0, 20, {E(0x20), pos}, Regs(R).set(EDI, sm).set(ESI, 0).set(EAX, E(0x20)));
    };
    bool stop = false;
    if ((int32_t)m32(self + 0x78) > 0) {
        for (int32_t i = 0; i < (int32_t)m32(self + 0x78) && !stop; i++) {
            m32(E(0x34)) = (uint32_t)i;
            R.set(ESI, (uint32_t)i).set(EDI, 0);
            const int32_t pl = (int32_t)m32(self + 0x78) - 1;
            m32(E(0x1C)) = 0;
            const uint32_t pt = m32((i > pl || i < 0) ? self + 0x80 : m32(self + 0x74) + 4 * i);
            R.set(EBP, pt);
            g_ebp = pt;
            if (m32(pt + 0x64)) {
                gather(pt, 0x41200000);
                const int32_t hl = (int32_t)m32(E(0x1C)) - 1;
                m32(E(0x24)) = (uint32_t)hl;
                bool found = false;
                for (int32_t k = 0;; k++) {
                    const uint32_t a = (k > hl || k < 0) ? E(0x14) : m32(E(0x20)) + 4 * k;
                    const uint32_t h = m32(a);
                    if (!h)
                        break;
                    m32(E(0x28)) = h;
                    R.set(ESI, (uint32_t)k).set(EDI, m32(E(0x20)) + 4 * k);
                    const uint32_t c = gcall(0x001474DA, 0, {GObject_FromHandle(h), 0, 0x0027E09C, 0x002821F4, 0}, Regs(R).set(ECX, h).set(EDX, h >> 16));
                    if (m32(c + 0xA90) == 3) {
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    /* the point lost its structure: closed out of the list */
                    const int32_t l2 = (int32_t)m32(self + 0x78) - 1;
                    if (!(i > l2 || i < 0)) {
                        m32(self + 0x78) = (uint32_t)l2;
                        for (int32_t j = i; j < (int32_t)m32(self + 0x78); j++)
                            m32(m32(self + 0x74) + 4 * j) = m32(m32(self + 0x74) + 4 * j + 4);
                    }
                    R.set(EDI, 0);
                    m8(E(0x39)) = 0;
                    stop = true;
                    break;
                }
                R.set(ESI, (uint32_t)i).set(EDI, 0);
            }
            m32(E(0x1C)) = 0;
            gather(pt, 0x40400000);
            const int32_t n = (int32_t)m32(E(0x1C));
            if (n < (int32_t)m32(self + 0x70)) {
                vcall(self, 0x68 / 4, 8, {mem, pt}, Regs(R).set(EDX, m32(self)).set(EAX, mem));
                m8(E(0x39)) = 1;
                stop = true;
                break;
            }
            const int32_t best = (int32_t)m32(E(0x30));
            if (!best || n < best) {
                m32(E(0x30)) = (uint32_t)n;
                m32(E(0x2C)) = pt;
            }
            m32(E(0x34)) = (uint32_t)(i + 1);
        }
        R.set(EBP, mem).set(EDI, 0);
        g_ebp = mem;
    }
    mf(self + 0x84) = (float)((double)mf(self + 0x48) + mf(0x00251FF4));
    if (!m8(E(0x39)))
        vcall(self, 0x68 / 4, 8, {mem, m32(E(0x2C))}, Regs(R).set(EAX, m32(self)).set(ECX, self));
    uint32_t d = m32(E(0x20));
    if (d) {
        d = m32(d - 4);
        const uint32_t c = m32(d + 8);
        m32(d + 8) = 0;
        if (m32(c) > d)
            m32(c) = d;
    }
    return one;
}

} // namespace

extern "C" {
void handwritten_0001D760(void)  /* replaced by the mechanical translation (tools/retranspile.py) */ { avpe_verify_enter(0x0001D760); double r = TDP_ProcessTask(reg(ECX)); ret_st0(r, 0); avpe_verify_exit(0x0001D760); }
} // extern "C"


#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0001D630  GTaskDefensePoints::Register(player, task) (ecx: this; ret 8):
 * the task's player (+0x50), data (+0x3C) and +0x18 field (+0x54); then
 * every object of this player's search set (the name CRC "GAIDefensePoint",
 * GObject::Search inlined) cast to the class at 0x284B18 is added to the
 * list at +0x74, each growing the task's count (+0x14) by +0x70. A task
 * with a count is flagged (+0xC). eax: the count. */
void sub_0001D630(void)
{
    avpe_verify_enter(0x0001D630);
    const uint32_t self = reg(ECX), player = arg(0), task = arg(1);
    uint32_t eax;
    {
        GuestPush s{g_esi};
        const uint32_t saveEbx = g_ebx;
        m32(self + 0x50) = player;
        m32(self + 0x3C) = task;
        m32(self + 0x54) = m32(task + 0x18);
        const hand::Crc c = hand::NameCrc(0x002515F8);
        const uint32_t h = m16(self + 0x18);
        m32(0x00289E08) = m32(0x0027CF60);
        m32(0x00289E04) = 0;
        m32(0x00289E00) = 0;
        if (~h) {
            m32(0x00289E00) = 1;
            m16(0x00289DF8) = (uint16_t)h;
        }
        if (~c.crc) {
            m32(0x00289E00) |= 2;
            m32(0x00289DFC) = c.crc;
        }
        auto next = [&]() {
            uint32_t o;
            {
                GuestFrame g(0x10);
                m32(g_esp) = 0;
                m32(g_esp + 4) = 0x0027E09C;
                m32(g_esp + 8) = 0x00284B18;
                m32(g_esp + 0xC) = 0;
                o = gcall(0x000D7A20, 0, {});
            }
            return gcall(0x001474DA, 0, {o, 0, 0x0027E09C, 0x00284B18, 0});
        };
        uint32_t o = next();
        if (o) {
            GuestPush sb{g_ebx};
            g_ebx = self + 0x74;
            do {
                gcall_at(0x0001D6F6, 0x000C2930, 4, {o}, regs().set(EBX, self + 0x74));
                const uint32_t t = m32(self + 0x3C);
                m32(t + 0x14) = m32(t + 0x14) + m32(self + 0x70);
                o = next();
            } while (o);
        }
        g_ebx = saveEbx;
        eax = m32(m32(self + 0x3C) + 0x14);
        if (eax)
            m32(m32(self + 0x3C) + 0xC) = 1;
    }
    ret(eax, 8);
    avpe_verify_exit(0x0001D630);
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
/* 0x0001D760  ProcessTask__18GTaskDefensePointsFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0001D760(void)
{
    avpe_verify_enter(0x0001D760);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    esp = esp - 0x3C;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebx = ecx;
    eax = MEM32(ebx + 0x4C);
    ecx = MEM32(ebx + 0x5C);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = 0; /* xor self */
    if ((int32_t)eax < (int32_t)ecx) goto loc_0001D778; /* jl: less (signed <) */

    MEM32(ebx + 0x4C) = edi;

loc_0001D778: ;
    ecx = MEM32(ebx + 0x5C);
    eax = MEM32(ebx + 0x4C);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_0001D78F; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)edi) goto loc_0001D78F; /* jl: less (signed <) */

    edx = MEM32(ebx + 0x58);
    ecx = edx + eax * 4;
    goto loc_0001D792;

loc_0001D78F: ;
    ecx = ebx + 0x64;

loc_0001D792: ;
    ebp = MEM32(ecx);
    eax++;
    MEM32(ebx + 0x4C) = eax;
    ecx = MEM32(ebp + 4);
    eax = MEM32(ecx);
    MEM32(esp + 0x14) = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xDC); PUSH32(esp, 0x0001D7A7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001D7A1u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001D9F6; /* jne: not equal / not zero */

    esi = MEM32(ebp + 4);
    SET_LO8(eax, MEM8(esi + 0x26C));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001D9F6; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, 0x0001D7C6u); RECOMP_ICALL_SAFE(0x00033220u, _icall_esp); /* manual call 0x00033220 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0001D9F6; /* je: equal / zero */

    fp_push(MEMF(ebp)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0001D9F6; /* jp: parity */

    fp_push(MEMF(ebp)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0001D9F6; /* jne: not equal / not zero */

    fp_push(MEMF(ebx + 0x84)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(ebx + 0x48)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [ebx + 0x48] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_Z(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0001D9F6; /* je: equal / zero */

    eax = MEM32(esi + 0x18);
    MEM16(esp + 0x3C) = LO16(eax);
    eax = MEM32(ebx + 0x78);
    esi = 0; /* xor self */
    MEM32(esp + 0x40) = 0x60049;
    MEM32(esp + 0x44) = edi;
    MEM32(esp + 0x48) = edi;
    MEM32(esp + 0x2C) = edi;
    MEM32(esp + 0x34) = edi;
    MEM32(esp + 0x30) = edi;
    MEM32(esp + 0x38) = edi;
    MEM32(esp + 0x20) = edi;
    MEM32(esp + 0x1C) = edi;
    MEM8(esp + 0x13) = 0;
    MEM32(esp + 0x18) = esi;
    if ((int32_t)eax <= (int32_t)edi) goto loc_0001D9BB; /* jle: less or equal (signed <=) */

loc_0001D850: ;
    ecx = MEM32(ebx + 0x78);
    ecx--;
    MEM32(esp + 0x30) = edi;
    if ((int32_t)esi > (int32_t)ecx) goto loc_0001D868; /* jg: greater (signed >) */

    if ((int32_t)esi < (int32_t)edi) goto loc_0001D868; /* jl: less (signed <) */

    edx = MEM32(ebx + 0x74);
    eax = edx + esi * 4;
    goto loc_0001D86E;

loc_0001D868: ;
    eax = ebx + 0x80;

loc_0001D86E: ;
    ebp = MEM32(eax);
    if (MEM32(ebp + 0x64) == edi) goto loc_0001D919; /* je: equal / zero */

    edx = MEM32(ebp);
    eax = esp + 0x3C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2FAA0);
    PUSH32(esp, 0x41200000);
    ecx = ebp;
    esi = 0; /* xor self */
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0001D892u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001D88Fu); } /* indirect call */
    }

    edi = MEM32(0x2CC2F8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esp + 0x3C;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0001D8A3u); RECOMP_ICALL_SAFE(0x000DD2B0u, _icall_esp); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */ /* manual call 0x000DD2B0 */
    }

    ecx = MEM32(esp + 0x30);
    edi = MEM32(esp + 0x2C);
    ecx--;
    MEM32(esp + 0x28) = ecx;

loc_0001D8B0: ;
    if ((int32_t)esi > (int32_t)ecx) goto loc_0001D8BA; /* jg: greater (signed >) */

    eax = edi;
    if ((int32_t)esi >= 0) goto loc_0001D8BE; /* jge: greater or equal (signed >=) */

loc_0001D8BA: ;
    eax = esp + 0x38;

loc_0001D8BE: ;
    if (MEM32(eax) == 0) goto loc_0001D98A; /* je: equal / zero */

    if ((int32_t)esi > (int32_t)ecx) goto loc_0001D8D1; /* jg: greater (signed >) */

    eax = edi;
    if ((int32_t)esi >= 0) goto loc_0001D8D5; /* jge: greater or equal (signed >=) */

loc_0001D8D1: ;
    eax = esp + 0x38;

loc_0001D8D5: ;
    ecx = MEM32(eax);
    PUSH32(esp, 0);
    PUSH32(esp, 0x2821F4);
    edx = ecx;
    edx = edx >> 0x10;
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(esp + 0x38) = ecx;
    PUSH32(esp, 0x0001D8FBu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    ecx = MEM32(eax + 0xA90);
    esp = esp + 0x14;
    if (ecx == 3) goto loc_0001D913; /* je: equal / zero */

    ecx = MEM32(esp + 0x28);
    esi++;
    edi = edi + 4;
    goto loc_0001D8B0;

loc_0001D913: ;
    esi = MEM32(esp + 0x18);
    edi = 0; /* xor self */

loc_0001D919: ;
    edx = MEM32(ebp);
    eax = esp + 0x3C;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x2FAA0);
    PUSH32(esp, 0x40400000);
    ecx = ebp;
    MEM32(esp + 0x3C) = edi;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0001D934u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001D931u); } /* indirect call */
    }

    edi = MEM32(0x2CC2F8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = esp + 0x3C;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0001D945u); RECOMP_ICALL_SAFE(0x000DD2B0u, _icall_esp); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */ /* manual call 0x000DD2B0 */
    }

    eax = MEM32(esp + 0x30);
    if ((int32_t)eax < (int32_t)MEM32(ebx + 0x70)) goto loc_0001D976; /* jl: less (signed <) */

    ecx = MEM32(esp + 0x1C);
    if (ecx == 0) goto loc_0001D95A; /* je: equal / zero */

    if ((int32_t)eax >= (int32_t)ecx) goto loc_0001D962; /* jge: greater or equal (signed >=) */

loc_0001D95A: ;
    MEM32(esp + 0x1C) = eax;
    MEM32(esp + 0x20) = ebp;

loc_0001D962: ;
    eax = MEM32(ebx + 0x78);
    esi++;
    edi = 0; /* xor self */
    MEM32(esp + 0x18) = esi;
    if ((int32_t)esi < (int32_t)eax) goto loc_0001D850; /* jl: less (signed <) */

    goto loc_0001D9B7;

loc_0001D976: ;
    eax = MEM32(esp + 0x14);
    edx = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(edx + 0x68); PUSH32(esp, 0x0001D983u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001D980u); } /* indirect call */
    }

    MEM8(esp + 0x13) = 1;
    goto loc_0001D9B5;

loc_0001D98A: ;
    ecx = MEM32(ebx + 0x78);
    eax = MEM32(esp + 0x18);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_0001D9B5; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_0001D9B5; /* jl: less (signed <) */

    MEM32(ebx + 0x78) = ecx;
    if ((int32_t)eax >= (int32_t)ecx) goto loc_0001D9B5; /* jge: greater or equal (signed >=) */

loc_0001D9A1: ;
    ecx = MEM32(ebx + 0x74);
    edx = MEM32(ecx + eax * 4 + 4);
    ecx = ecx + eax * 4;
    MEM32(ecx) = edx;
    ecx = MEM32(ebx + 0x78);
    eax++;
    if ((int32_t)eax < (int32_t)ecx) goto loc_0001D9A1; /* jl: less (signed <) */

loc_0001D9B5: ;
    edi = 0; /* xor self */

loc_0001D9B7: ;
    ebp = MEM32(esp + 0x14);

loc_0001D9BB: ;
    fp_push(MEMF(ebx + 0x48)); /* fld float */
    SET_LO8(eax, MEM8(esp + 0x13));
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FF4)); /* fadd dword ptr [0x251ff4] */
    MEMF(ebx + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0001D9DF; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x20);
    eax = MEM32(ebx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, ebp);
    ecx = ebx;
    { uint32_t _icall_target = MEM32(eax + 0x68); PUSH32(esp, 0x0001D9DFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0001D9DCu); } /* indirect call */
    }

loc_0001D9DF: ;
    eax = MEM32(esp + 0x2C);
    if (eax == edi) goto loc_0001D9F6; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = edi;
    if (MEM32(ecx) <= eax) goto loc_0001D9F6; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_0001D9F6: ;
    fp_push(MEMF(0x20704C)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x3C;
    esp += 4; { avpe_verify_exit(0x0001D760); return; } /* ret */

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

/* 0x0001D5B0  GTaskDefensePoints::Create (generated: tools/classgen.py) */
void sub_0001D5B0(void)
{
    avpe_verify_enter(0x0001D5B0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x88, classgen::CallConstructor{0x00013C90, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0001D5B0, r);
    ret(r, 12);
    avpe_verify_exit(0x0001D5B0);
}

/* 0x0001D600  GTaskDefensePoints::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0001D600(void)
{
    avpe_verify_enter(0x0001D600);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306D14, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x0001D600);
}

/* 0x0001D740  GTaskDefensePoints::HaveResources() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0001D740(void)
{
    avpe_verify_enter(0x0001D740);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t r1D74D = 0;
    uint32_t v1D743 = m32(m32(self + 0x3C) + 0xC);
    if (v1D743) {
        r1D74D = gcall(0x0001AD30, 0, {}, regs().set(ECX, self));   /* GTask::HaveResources() */
    } else {
        result = ((uint32_t)m32(self + 0x3C) & 0xFFFFFF00);
    }
    if (v1D743) {
        result = r1D74D;
    }
    ret(result, 0);
    avpe_verify_exit(0x0001D740);
}

/* 0x0015D730  static initialiser: GTaskDefensePoints class id = GObject::AddClassId("GTaskDefensePoints", Create, 0x108080EF, ...) */
void sub_0015D730(void)
{
    avpe_verify_enter(0x0015D730);
    m32(0x00306D14) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024FF10, "GTaskDefensePoints"), 0x0001D5B0, 0x108080EF, 0x00288684});
    ret_void(0);
    avpe_verify_exit(0x0015D730);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
