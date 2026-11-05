/* AVPE-INDEX BEGIN
 * MarkerParticleDecal.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, filled-xbox 1, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00071EA0  GMarkerParticleDecal::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edx; pops 12]
 *   0x00071EF0  GMarkerParticleDecal::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x00071F30  sub_00071F30                                             [lifted]  [in: eax; pops 4]
 *   0x00071FA0  GMarkerParticleDecal::Process()                          [lifted]  [in: ecx; pops 0]
 *   0x00164530  sub_00164530                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* SpecifyEditable(EditableInfo *&) (eax passes through; ret 4): the base
 * class's fields, then one more: the name CRC, offset, size 4, type byte
 * and type name (0xD6B20); returns the field count. */
static void EditField_b14(uint32_t base, uint32_t name, uint32_t off, uint8_t type, uint32_t tstr)
{
    const uint32_t pp = arg(0);
    uint32_t r;
    {
        GuestPush s{g_ebx, g_esi, g_edi};
        const uint32_t n = gcall(base, 4, {pp}, regs().set(ESI, pp));
        const hand::Crc c = hand::NameCrc(name);
        const uint32_t e = m32(pp);
        m32(e) = c.crc;
        m32(e + 8) = off;
        m16(e + 4) = 4;
        m8(e + 7) = type;
        gcall(0x000D6B20, 4, {tstr}, regs().set(EBX, e).set(EAX, e).set(ECX, e).set(EDX, e).set(ESI, pp).set(EDI, n));
        m32(pp) += 0xC;
        r = n + 1;
    }
    ret(r, 4);
}
/* 0x00071F30  SpecifyEditable: GParticleDecal's plus pDeathParticle
 * (+0x220, a ParticleDef *). */
void sub_00071F30(void)
{
    avpe_verify_enter(0x00071F30);
    EditField_b14(0x000FC180, 0x0023B2E0, 0x220, 0x21, 0x0023B2D0);
    avpe_verify_exit(0x00071F30);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00071FA0  GMarkerParticleDecal::Process (ecx): GParticleDecal's
 * (al 1 when done); otherwise, outside cut scenes (0x2F68E8 +0x2A4,
 * +0x2A7), spawns the death particle (+0x220, slot 33) once the effect
 * ended (its own effect, or a negative life +0x1C8). al 0. */
void handwritten_00071FA0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x00071FA0);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestPush s{g_esi};
        eax = gcall_at(0x00071FA8, 0x000FB930, 0, {}, regs().set(ECX, self).set(ESI, self));
        if (eax & 0xFF) {
            eax = (eax & ~0xFFu) | 1;
            goto out;
        }
        eax = m32(0x002F68E8);
        g_ecx = (g_ecx & ~0xFFu) | m8(eax + 0x2A4);
        if (m8(eax + 0x2A4)) goto zero;
        g_ecx = (g_ecx & ~0xFFu) | m8(eax + 0x2A7);
        if (m8(eax + 0x2A7)) goto zero;
        {
            const uint32_t pd = m32(self + 0x220);
            g_ecx = pd;
            if (!pd) goto zero;
            eax = m32(self + 0x1EC);
            bool fire = m32(eax + 0x98) == eax;
            if (!fire) {
                const double l = mf(self + 0x1C8), z = mf(0x00251EF8);
                eax = hand::Sw(eax, l, z);
                fire = l < z;
            }
            if (fire) {
                m32(self + 0x16C) = pd;
                eax = vcall(self, 33, 0, {}, regs().set(EAX, m32(self)).set(ESI, self));
                m32(self + 0x220) = 0;
            }
        }
    zero:
        eax &= ~0xFFu;
    out:;
    }
    ret(eax, 0);
    avpe_verify_exit(0x00071FA0);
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
/* 0x00071FA0  Process__20GMarkerParticleDecalFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00071FA0(void)
{
    avpe_verify_enter(0x00071FA0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, esi);
    esi = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00071FA8u); RECOMP_ICALL_SAFE(0x000FB930u, _icall_esp); /* Process__14GParticleDecalFv */ /* manual call 0x000FB930 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00071FB0; /* je: equal / zero */

    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x00071FA0); return; } /* ret */

loc_00071FB0: ;
    eax = MEM32(0x2F68E8);
    SET_LO8(ecx, MEM8(eax + 0x2A4));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0007200E; /* jne: not equal / not zero */

    SET_LO8(ecx, MEM8(eax + 0x2A7));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0007200E; /* jne: not equal / not zero */

    ecx = MEM32(esi + 0x220);
    if (ecx == 0) goto loc_0007200E; /* je: equal / zero */

    eax = MEM32(esi + 0x1EC);
    if (MEM32(eax + 0x98) == eax) goto loc_00071FF4; /* je: equal / zero */

    fp_push(MEMF(esi + 0x1C8)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_0007200E; /* jp: parity */

loc_00071FF4: ;
    eax = MEM32(esi);
    MEM32(esi + 0x16C) = ecx;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x84); PUSH32(esp, 0x00072004u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00071FFEu); } /* indirect call */
    }

    MEM32(esi + 0x220) = 0;

loc_0007200E: ;
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 4; { avpe_verify_exit(0x00071FA0); return; } /* ret */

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

/* 0x00071EA0  GMarkerParticleDecal::Create (generated: tools/classgen.py) */
void sub_00071EA0(void)
{
    avpe_verify_enter(0x00071EA0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x230, classgen::BaseThenVtable{0x000FB780, AVPE_REGS2(EAX, EDI), 0x0023AC0C});
    avpe_probe_note_va(0x00071EA0, r);
    ret(r, 12);
    avpe_verify_exit(0x00071EA0);
}

/* 0x00071EF0  GMarkerParticleDecal::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00071EF0(void)
{
    avpe_verify_enter(0x00071EF0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305F7C, 0x002F7480, 0x002F746C, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00071EF0);
}

/* 0x00164530  static initialiser: GMarkerParticleDecal class id = GObject::AddClassId("GMarkerParticleDecal", Create, 0x4008000, ...) */
void sub_00164530(void)
{
    avpe_verify_enter(0x00164530);
    m32(0x00305F7C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0023B2F0, "GMarkerParticleDecal"), 0x00071EA0, 0x4008000, 0x00288A70});
    ret_void(0);
    avpe_verify_exit(0x00164530);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
