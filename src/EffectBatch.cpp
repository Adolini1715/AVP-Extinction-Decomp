/* AVPE-INDEX BEGIN
 * EffectBatch.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-nearest 3, filled-xbox 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00113AD0  GEffectBatch::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x00113B20  GEffectBatch::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x00113B50  sub_00113B50                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00113B90  GEffectBatch::Process()                                  [lifted]  [in: ecx; pops 0]
 *   0x00113D70  GEffectBatch::SpecifyEditable(EditableInfo * &)          [verified] [in: eax; pops 4]
 *   0x0016F110  sub_0016F110                                             [verified] [pops 0]
 *   0x0016F130  sub_0016F130                                             [verified] [pops 0]
 *   0x0016F190  sub_0016F190                                             [lifted]  [pops 0]
 *   0x0016F700  sub_0016F700                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00113B90  GEffectBatch::Process (ecx): the batch clock (+0x214) runs on
 * by dt; each of its 12 pending effects (+0x64 +4k: {_, class name +4,
 * owner +8, data +0xC}) whose start time (+0x180 +4k) has passed is
 * created (the class's create entry +0x10 under the parent +0xC), given
 * its owner (+0x1C) and, with placement (+0x30 +4k), put at the batch's
 * position plus a random offset between the ranges +0x60 / +0xF0, +0x90 /
 * +0x120, +0xC0 / +0x150 (0xE9F60 / 0x56340 through the batch matrix
 * +0x4C, SetPos). A batch with nothing pending destroys itself (true).
 * (Aligned frame: push ebp; and esp, -16; sub esp, 0x74.) */
void sub_00113B90(void)
{
    avpe_verify_enter(0x00113B90);
    const uint32_t self = reg(ECX);
    const uint32_t saved = g_esp, keepEbp = g_ebp;
    m32(g_esp - 4) = g_ebp;
    g_ebp = g_esp - 4;
    g_esp = ((g_esp - 4) & ~0xFu) - 0x74;
    const uint32_t A = g_esp;
    auto E = [A](uint32_t x) { return A + 0x78 - x; };
    uint32_t eax;
    bool gone = false;
    {
        const double t = (double)mf(0x002F68A0) + mf(self + 0x214);
        GuestPush s{g_ebx, g_esi, g_edi};
        m32(E(0x60)) = self;
        m32(E(0x64)) = 0;
        mf(self + 0x214) = (float)t;
        m32(E(0x68)) = 12;
        for (uint32_t slot = self + 0x64; ; slot += 4) {
            const uint32_t c = m32(slot);
            m32(E(0x70)) = c;
            if (c) {
                m32(E(0x64)) = 1;
                if (mf(self + 0x214) > mf(slot + 0x180)) {
                    const Regs R = regs().set(EBX, slot).set(ESI, self);
                    m32(E(0x6C)) = m32(self + 0xC);
                    const uint32_t cls = gcall_at(0x00113C03, 0x000D6BB0, 0, {}, Regs(R).set(EDI, m32(c + 4)));
                    uint32_t o = 0;
                    if (cls)
                        o = gcall(m32(cls + 0x10), 12, {0, m32(c + 0xC), 0},
                                  Regs(R).set(EAX, cls).set(ECX, m32(E(0x6C))).set(EDX, cls).set(EDI, m32(c + 4)));
                    const Regs Ro = Regs(R).set(EDI, o);
                    m32(o + 0x1C) = m32(c + 8);
                    m32(slot) = 0;
                    if (m32(slot + 0x30)) {
                        const uint32_t p = vcall(o, 19, 0, {}, Regs(Ro).set(EDX, m32(o)));
                        m32(E(0x50)) = m32(p);
                        m32(E(0x4C)) = m32(p + 4);
                        m32(E(0x48)) = m32(p + 8);
                        m32(E(0x5C)) = m32(self + 0x40);
                        m32(E(0x58)) = m32(self + 0x44);
                        m32(E(0x54)) = m32(self + 0x48);
                        gcall(0x00027630, 4, {0x3F800000}, Ro);
                        mf(E(0x6C)) = (float)fpop();
                        gcall(0x00027630, 4, {0x3F800000}, Ro);
                        mf(E(0x70)) = (float)fpop();
                        gcall(0x00027630, 4, {0x3F800000}, Ro);
                        const double r3 = fpop();
                        const double one = mf(0x00251F00);
                        mf(E(0x5C)) = (float)(((one - r3) * mf(slot + 0x60) + r3 * mf(slot + 0xF0)) + mf(E(0x5C)));
                        const double r2 = mf(E(0x70)), r1 = mf(E(0x6C));
                        mf(E(0x58)) = (float)(((one - r2) * mf(slot + 0x90) + r2 * mf(slot + 0x120)) + mf(E(0x58)));
                        mf(E(0x54)) = (float)(((one - r1) * mf(slot + 0xC0) + r1 * mf(slot + 0x150)) + mf(E(0x54)));
                        gcall_at(0x00113D11, 0x000E9F60, 0, {}, Regs(Ro).set(ECX, E(0x44)).set(EDX, self + 0x4C).set(ESI, E(0x5C)));
                        gcall_at(0x00113D1E, 0x00056340, 0, {}, Regs(Ro).set(EAX, E(0x50)).set(ECX, E(0x44)).set(ESI, E(0x5C)));
                        vcall(o, VS_SetPos, 4, {E(0x50)}, Regs(Ro).set(EAX, E(0x50)).set(EDX, m32(o)).set(ESI, E(0x5C)));
                    }
                }
            }
            eax = m32(E(0x68)) - 1;
            m32(E(0x68)) = eax;
            if (!eax)
                break;
        }
        eax = m32(E(0x64));
        if (!eax) {
            eax = (vcall(self, 2, 0, {}, regs().set(EDX, m32(self)).set(ESI, self)) & ~0xFFu) | 1;
            gone = true;
        }
    }
    g_esp = saved;
    g_ebp = keepEbp;
    ret(gone ? eax : eax & ~0xFFu, 0);
    avpe_verify_exit(0x00113B90);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00113B50  (eax) destructor body: the base part (0xD7C60), then,
 * outside the editor, removes each member (+8, 0xD7360). Returns this. */
void sub_00113B50(void)
{
    avpe_verify_enter(0x00113B50);
    const uint32_t self = reg(EAX);
    {
        GuestPush s{g_esi};
        gcall_at(0x00113B58, 0x000D7C60, 0, {}, regs().set(ESI, self));
        const uint32_t ed = m32(0x0026B410);
        m32(self) = 0x00210E24;
        if (!ed)
            while (m32(self + 8))
                gcall_at(0x00113B7B, 0x000D7360, 0, {}, regs().set(EAX, m32(self + 8)).set(EDX, m32(self + 0xC)).set(ESI, self));
    }
    ret(self, 0);
    avpe_verify_exit(0x00113B50);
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
/* 0x0016F190  sub_0016F190
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0016F190(void)
{
    avpe_verify_enter(0x0016F190);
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

    fp_push(MEMD(0x206A10)); /* fld double */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMD(0x2521E0)); /* fmul qword ptr [0x2521e0] */
    MEMD(0x2F74F0) = fp_top(); fp_pop(); /* fstp */
    esp += 4; { avpe_verify_exit(0x0016F190); return; } /* ret */

    g_seh_ebp = ebp; sub_0016F1B0(); { avpe_verify_exit(0x0016F190); return; } /* fallthrough 0x0016F1B0 */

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

/* 0x00113AD0  GEffectBatch::Create (generated: tools/classgen.py) */
void sub_00113AD0(void)
{
    avpe_verify_enter(0x00113AD0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x218, classgen::CallConstructor{0x00113B50, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00113AD0, r);
    ret(r, 12);
    avpe_verify_exit(0x00113AD0);
}

/* 0x00113B20  GEffectBatch::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00113B20(void)
{
    avpe_verify_enter(0x00113B20);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74E8, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00113B20);
}

/* 0x00113D70  GEffectBatch::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00113D70[] = {
    {AVPE_STR(0x002124CC, "pSpawns"), 48, 1, 0x64, AVPE_STR(0x0024CCA4, "CEmbeddedFillData*")},
    {AVPE_STR(0x002124C0, "DoOffsets"), 48, 1, 0x94, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x002124B4, "OffsetsXMin"), 48, 1, 0xC4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002124A8, "OffsetsYMin"), 48, 1, 0xF4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0021249C, "OffsetsZMin"), 48, 1, 0x124, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212490, "OffsetsXMax"), 48, 1, 0x154, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212484, "OffsetsYMax"), 48, 1, 0x184, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212478, "OffsetsZMax"), 48, 1, 0x1B4, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00212470, "Delays"), 48, 1, 0x1E4, AVPE_STR(0x0021637C, "float")},
};
void sub_00113D70(void)
{
    avpe_verify_enter(0x00113D70);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00113D7E, 0x000D7CF0, 4, {pp});   /* SpecifyEditable__7GPosRotFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00113D70);
    ret(n, 4);
    avpe_verify_exit(0x00113D70);
}

/* 0x0016F110  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016F110(void)
{
    avpe_verify_enter(0x0016F110);
    uint32_t r16F11D = 0;
    { GuestFrame pushed(4); r16F11D = gcall_at(0x0016F122, 0x00026E70, 8, {0x2F74F8, 0}, regs().set(ESI, 0x213DA0)); }
    ret(r16F11D, 0);
    avpe_verify_exit(0x0016F110);
}

/* 0x0016F130  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_0016F130(void)
{
    avpe_verify_enter(0x0016F130);
    uint32_t r16F13D = 0;
    { GuestFrame pushed(4); r16F13D = gcall_at(0x0016F142, 0x00026E70, 8, {0x2F74FC, 0}, regs().set(ESI, 0x213D94)); }
    ret(r16F13D, 0);
    avpe_verify_exit(0x0016F130);
}

/* 0x0016F700  static initialiser: GEffectBatch class id = GObject::AddClassId("GEffectBatch", Create, 0x480F000, ...) */
void sub_0016F700(void)
{
    avpe_verify_enter(0x0016F700);
    m32(0x002F74E8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002124D4, "GEffectBatch"), 0x00113AD0, 0x480F000, 0x002CC9F8});
    ret_void(0);
    avpe_verify_exit(0x0016F700);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
