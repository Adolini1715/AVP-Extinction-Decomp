/* AVPE-INDEX BEGIN
 * Random.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 8, inferred 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00027500  CRandom::Rand(unsigned int)                              [lifted]  [pops 4; returns eax]
 *   0x00027550  sub_00027550                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00027580  sub_00027580                                             [lifted]  [in: ecx; pops 0; returns eax]
 *   0x000275B0  sub_000275B0                                             [verified] [in: eax; pops 0; returns eax]
 *   0x000275D0  sub_000275D0                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00027630  sub_00027630                                             [lifted]  [pops 4]
 *   0x00027690  sub_00027690                                             [lifted]  [pops 8; returns eax]
 *   0x000276E0  sub_000276E0                                             [verified] [in: ecx; pops 4]
 *   0x000276F0  sub_000276F0                                             [lifted]  [in: eax; pops 0; returns eax]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00027550  (eax: an egg-like unit) whether its spawn (+0x694) still
 * exists or 0x275D0 says yes. */
void sub_00027550(void)
{
    avpe_verify_enter(0x00027550);
    const uint32_t u = reg(EAX);
    uint32_t r;
    {
        GuestPush s{g_ecx};
        const uint32_t h = m32(u + 0x694);
        g_edx = h >> 16;
        m32(g_esp) = h;
        g_ecx = GObject_FromHandle(h);
        r = 1;
        if (!g_ecx && !(uint8_t)gcall_at(0x00027570, 0x000275D0, 0, {}, regs().set(EAX, u)))
            r = 0;
    }
    ret(r, 0);
    avpe_verify_exit(0x00027550);
}
/* 0x00027580  (ecx) 1 when the timer +0x2DC is set (> 0) and has passed. */
void sub_00027580(void)
{
    avpe_verify_enter(0x00027580);
    const uint32_t self = reg(ECX);
    const bool r = mf(self + 0x2DC) > mf(0x00251EF8) && mf(0x002F689C) > mf(self + 0x2DC);
    ret(r ? 1 : 0, 0);
    avpe_verify_exit(0x00027580);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00027500  CRandom::Rand(unsigned int) (ret 4) a number in [0, n]:
 * steps the seed (0x2CC284) by 0x30003, mixes two table entries into the
 * accumulator (0x2CC280) and takes it modulo n + 1. */
void handwritten_00027500(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00027500);
    const uint32_t s = m32(0x002CC284) + 0x30003;
    m32(0x002CC284) = s;
    const uint32_t acc = m32(0x002CC280) + m32(0x0026AFA0 + 4 * ((s >> 8) & 0xFF)) + m32(0x0026AFA0 + 4 * (s & 0xFF));
    m32(0x002CC280) = acc;
    g_ecx = arg(0) + 1;
    g_edx = acc % g_ecx;
    ret(g_edx, 4);
    avpe_verify_exit(0x00027500);
}
/* 0x00027690  (ret 8) GObject::Create with an explicit fill data: -1
 * (0x27CFEC) means the id's default (+0x10). */
void handwritten_00027690(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00027690);
    const uint32_t id = arg(0), ebp0 = g_ebp;
    uint32_t fill = arg(1), eax;
    if (fill == m32(0x0027CFEC))
        fill = m32(id + 0x10);
    {
        GuestPush s{g_ebx, g_ebp, g_esi};
        const uint32_t esi = m32(id + 0xC);
        {
            GuestPush e{g_edi};
            eax = gcall_at(0x000276B3, 0x000D6BB0, 0, {}, regs().set(EDI, m32(id + 4)).set(ESI, esi).set(EBX, id).set(EBP, fill));
        }
        if (eax)
            eax = gcall(m32(eax + 0x10), 12, {fill, esi, 0},
                        regs().set(ECX, 0).set(EDX, eax).set(EBX, id).set(ESI, esi).set(EBP, fill));
        g_ecx = m32(id + 8);
        m32(eax + 0x1C) = g_ecx;
    }
    g_ebp = ebp0;
    ret(eax, 8);
    avpe_verify_exit(0x00027690);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000275D0  (eax: a unit) whether any of its three targets (+0x6A0,
 * +0x6AC, +0x6B8) still exists. */
void sub_000275D0(void)
{
    avpe_verify_enter(0x000275D0);
    const uint32_t u = reg(EAX);
    uint32_t r = 0, slot;
    {
        GuestPush s{g_ecx};
        static const uint32_t offs[] = {0x6A0, 0x6AC, 0x6B8};
        for (int k = 0; k < 3; k++) {
            const uint32_t h = m32(u + offs[k]);
            m32(g_esp) = h;
            if (k < 2) g_edx = h >> 16;
            if (m32(0x00289E40 + 4 * (h >> 16))) { r = 1; break; }
        }
        slot = m32(g_esp);
    }
    g_ecx = slot;
    ret(r, 0);
    avpe_verify_exit(0x000275D0);
}
/* 0x00027630  (ret 4) a random float in [0, max): 24 bits of the
 * CRandom accumulator times 2^-24 times max. */
void sub_00027630(void)
{
    avpe_verify_enter(0x00027630);
    const float mx = argf(0);
    uint32_t v;
    {
        GuestPush f{g_ecx};
        const uint32_t s = m32(0x002CC284) + 0x30003;
        m32(0x002CC284) = s;
        g_edx = s & 0xFF;
        const uint32_t acc = m32(0x002CC280) + m32(0x0026AFA0 + 4 * ((s >> 8) & 0xFF)) + m32(0x0026AFA0 + 4 * (s & 0xFF));
        m32(0x002CC280) = acc;
        v = acc & 0xFFFFFF;
        m32(g_esp) = v;
    }
    g_ecx = v;
    g_eax = v;
    ret_st0((double)(int32_t)v * mf(0x00251FC0) * mx, 4);
    avpe_verify_exit(0x00027630);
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
/* 0x00027500  Rand__7CRandomFUi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00027500(void)
{
    avpe_verify_enter(0x00027500);

    eax = MEM32(0x2CC284);
    eax = eax + 0x30003;
    ecx = ZX8(HI8(eax));
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    edx = ZX8(LO8(eax));
    MEM32(0x2CC284) = eax;
    eax = MEM32(edx * 4 + 0x26AFA0);
    edx = MEM32(esp + 4);
    ecx = ecx + eax;
    eax = MEM32(0x2CC280);
    eax = eax + ecx;
    ecx = edx + 1;
    MEM32(0x2CC280) = eax;
    edx = 0; /* xor self */
    { uint64_t _dividend = ((uint64_t)edx << 32) | eax;
      eax = (uint32_t)(_dividend / (uint32_t)ecx);
      edx = (uint32_t)(_dividend % (uint32_t)ecx); }
    eax = edx;
    esp += 8; { avpe_verify_exit(0x00027500); return; } /* ret 4 */
}
#undef eax
#undef ecx
#undef edx
#undef ebx
#undef esi
#undef edi
#undef esp

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x00027690  sub_00027690
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00027690(void)
{
    avpe_verify_enter(0x00027690);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(0x27CFEC);
    PUSH32(esp, ebx);
    ebx = MEM32(esp + 8);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x10);
    PUSH32(esp, esi);
    if (ebp != eax) goto loc_000276A7; /* jne: not equal / not zero */

    ebp = MEM32(ebx + 0x10);

loc_000276A7: ;
    esi = MEM32(ebx + 0xC);
    PUSH32(esp, edi);
    edi = MEM32(ebx + 4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000276B3u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    POP32(esp, edi);
    if (eax == 0) goto loc_000276CF; /* je: equal / zero */

    PUSH32(esp, 0);
    PUSH32(esp, esi);
    PUSH32(esp, ebp);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000276C3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000276C0u); } /* indirect call */
    }

    ecx = MEM32(ebx + 8);
    POP32(esp, esi);
    POP32(esp, ebp);
    MEM32(eax + 0x1C) = ecx;
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00027690); return; } /* ret 8 */

loc_000276CF: ;
    ecx = MEM32(ebx + 8);
    POP32(esp, esi);
    eax = 0; /* xor self */
    POP32(esp, ebp);
    MEM32(eax + 0x1C) = ecx;
    POP32(esp, ebx);
    esp += 12; { avpe_verify_exit(0x00027690); return; } /* ret 8 */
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

/* 0x000275B0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000275B0(void)
{
    avpe_verify_enter(0x000275B0);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t v275C0 = m32(((uint32_t)((uint32_t)m32(in_eax + 0x864) >> 0x10) * 4) + 0x289E40);
    if (!v275C0) {
        result = 0;
    } else {
        result = 1;
    }
    ret(result, 0);
    avpe_verify_exit(0x000275B0);
}

/* 0x000276E0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000276E0(void)
{
    avpe_verify_enter(0x000276E0);
    uint32_t self = reg(ECX);
    ret((((uint32_t)m32(self + 0xB4) & 0xFFFFFF00) | (uint8_t)m8(m32(self + 0xB4) + 0x26D)), 4);
    avpe_verify_exit(0x000276E0);
}

/* 0x000276F0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000276F0(void)
{
    avpe_verify_enter(0x000276F0);
    uint32_t in_eax = reg(EAX);
    uint32_t r27706 = 0;
    { GuestFrame pushed(4); r27706 = gcall_at(0x0002770B, 0x000DE730, 0, {}, regs().set(EAX, ((uint32_t)m32(m32(0x2CC350) + 0x4) + ((uint32_t)((uint32_t)((uint32_t)in_eax & m32(m32(0x2CC350))) + ((uint32_t)((uint32_t)in_eax & m32(m32(0x2CC350))) * 2)) * 4))).set(EDI, in_eax)); }
    ret(m32(r27706), 0);
    avpe_verify_exit(0x000276F0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
