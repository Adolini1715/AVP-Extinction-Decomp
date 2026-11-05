/* AVPE-INDEX BEGIN
 * EmbarkCarrier.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 5, filled-xbox 2, nearest 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00013880  GEmbarkCarrier::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000138D0  sub_000138D0                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00013920  sub_00013920                                             [verified] [pops 0]
 *   0x00013930  GEmbarkCarrier::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00013960  GEmbarkCarrier::HaveResources()                          [lifted]  [in: ecx; pops 0]
 *   0x00013AF0  GEmbarkCarrier::ProcessTask()                            [lifted]  [in: ecx; pops 0]
 *   0x00013C60  GEmbarkCarrier::Notify(CUnitList *, unsigned int)        [lifted]  [in: ecx; pops 0]
 *   0x00013C90  sub_00013C90                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x00155C80  sub_00155C80                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* 0x00013960  GEmbarkCarrier::HaveResources (ecx; al 0): picks a carrier
 * (+0x74: the first member entry of the player's list +0x44 whose unit is
 * a free (+0xA90) idle live due unit of the carrier class 0x3078BC). While
 * it is busy or full (+0xDCC - +0xDF0 <= 0) the task lets it go (slot 20,
 * 0x10, if it held it) and finds another (GTask::Find), takes it (slot 20,
 * 0x12) and, unless it is already within 6 of the order's target
 * (0xD8D40), sends it there (0x14200 message, 0x32AA0). Otherwise
 * GTask::HaveResources. */
void sub_00013960(void)
{
    avpe_verify_enter(0x00013960);
    const uint32_t self = reg(ECX);
    const uint32_t keep = g_ebp;
    uint32_t eax = g_eax;
    bool tail = false;
    {
        GuestFrame f(0x30);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x30 - x; };
        GuestPush s{g_ebp};
        g_ebp = self;
        GuestPush s2{g_esi, g_edi};
        const Regs R = regs().set(EBP, self);
        eax = m32(self + 0x74);
        if (!eax) {
            const uint32_t cls = gcall(0x0001A060, 0, {}, Regs(R).set(EAX, m32(0x003078BC)).set(ECX, 0));
            uint32_t e = m32(m32(self + 0x50) + 0x44);
            for (; e; e = m32(e + 0xC)) {
                const uint32_t u = m32(e + 4);
                const Regs Re = Regs(R).set(ESI, e).set(EDI, cls);
                eax = m32(u + 0xA90);
                if (eax)
                    continue;
                eax = m32(u + 0x24);
                eax = eax ? m32(eax) : 0;
                if (eax != cls)
                    continue;
                eax = vcall(u, 55, 0, {}, Regs(Re).set(EDX, m32(u)));
                if ((uint8_t)eax)
                    continue;
                eax = gcall_at(0x000139C3, 0x00033220, 4, {m32(e + 4)}, Regs(Re).set(EAX, m32(e + 4)));
                if (!(uint8_t)eax)
                    continue;
                if (mf(e) < mf(0x002F689C) && mf(e) >= mf(0x00251EF8))
                    break;
            }
            m32(self + 0x74) = e;
        }
        eax = m32(self + 0x74);
        if (eax) {
            const uint32_t u = m32(eax + 4);
            eax = vcall(u, 55, 0, {}, Regs(R).set(EDX, m32(u)));
            bool fresh = (uint8_t)eax != 0;
            if (!fresh) {
                const uint32_t u2 = m32(m32(self + 0x74) + 4);
                g_ecx = m32(u2 + 0xDCC) - m32(u2 + 0xDF0);
                fresh = (int32_t)g_ecx <= 0;
                eax = u2;
            }
            if (!fresh) {
                eax = gcall_at(0x00013A2A, 0x0001AD30, 0, {}, Regs(R).set(EAX, eax).set(ECX, self));
                tail = true;
            } else {
                eax = m32(self + 0x74);
                const uint32_t holder = m32(eax + 8);
                if (holder == self)
                    eax = vcall(holder, 20, 8, {eax, 0x10}, Regs(R).set(EDX, m32(holder)));
                const uint32_t old = m32(self + 0x74);
                uint32_t e2;
                {
                    GuestPush pb{g_ebx};
                    GuestPush pa{1};
                    const uint32_t cls = gcall(0x0001A060, 0, {}, Regs(R).set(EAX, m32(0x003078BC)).set(ECX, 0).set(EDX, old));
                    g_esp += 4;
                    e2 = gcall_at(0x00013A63, 0x00017090, 4, {1}, Regs(R).set(EAX, m32(self + 0x50)).set(EBX, (g_ebx & ~0xFFu) | 1).set(ECX, old).set(EDI, cls));
                }
                m32(self + 0x74) = e2;
                eax = e2;
                const uint32_t c = e2 ? m32(e2 + 8) : 0;
                if (e2 && c) {
                    eax = gcall_at(0x00013A79, 0x00031FF0, 0, {}, Regs(R).set(ESI, e2).set(EDI, c));
                    if ((uint8_t)eax && c != self) {
                        eax = vcall(c, 20, 8, {e2, 0x12}, Regs(R).set(EAX, m32(c)).set(ESI, e2).set(EDI, c));
                        m32(m32(self + 0x74) + 8) = self;
                        const uint32_t d = m32(m32(self + 0x50) + 0x48);
                        if (d) {
                            const uint32_t un = m32(m32(self + 0x74) + 4);
                            eax = gcall_at(0x00013AB3, 0x000D8D40, 8, {un, 0x40C00000}, Regs(R).set(EAX, 0).set(ECX, d).set(EDX, un).set(ESI, 0).set(EDI, m32(d + 4)));
                            if (!(uint8_t)eax) {
                                const uint32_t o = m32(m32(m32(self + 0x50) + 0x48) + 4);
                                {
                                    GuestPush pa{m32(o + 0x18)};
                                    const uint32_t p = vcall(o, 19, 0, {}, Regs(R).set(EAX, m32(o + 0x18)).set(EDX, m32(o)).set(ESI, 0).set(EDI, m32(d + 4)));
                                    g_esp += 4;
                                    gcall_at(0x00013AD4, 0x00014200, 4, {m32(o + 0x18)}, Regs(R).set(EAX, E(0x30)).set(ECX, p).set(ESI, 0).set(EDI, m32(d + 4)));
                                }
                                const uint32_t un2 = m32(m32(self + 0x74) + 4);
                                eax = gcall_at(0x00013AE4, 0x00032AA0, 4, {E(0x30)}, Regs(R).set(EAX, un2).set(ECX, m32(self + 0x74)).set(ESI, 0).set(EDI, m32(d + 4)));
                            }
                        }
                    }
                }
            }
        }
    }
    g_ebp = keep;
    ret(tail ? eax : eax & ~0xFFu, 0);
    avpe_verify_exit(0x00013960);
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
/* 0x00013AF0  ProcessTask__14GEmbarkCarrierFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00013AF0(void)
{
    avpe_verify_enter(0x00013AF0);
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

    esp = esp - 0x40;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = ecx;
    eax = MEM32(edi + 0x4C);
    ecx = MEM32(edi + 0x5C);
    ebx = 0; /* xor self */
    if ((int32_t)eax < (int32_t)ecx) goto loc_00013B07; /* jl: less (signed <) */

    MEM32(edi + 0x4C) = ebx;

loc_00013B07: ;
    ecx = MEM32(edi + 0x5C);
    eax = MEM32(edi + 0x4C);
    ecx--;
    if ((int32_t)eax > (int32_t)ecx) goto loc_00013B1E; /* jg: greater (signed >) */

    if ((int32_t)eax < (int32_t)ebx) goto loc_00013B1E; /* jl: less (signed <) */

    edx = MEM32(edi + 0x58);
    ecx = edx + eax * 4;
    goto loc_00013B21;

loc_00013B1E: ;
    ecx = edi + 0x64;

loc_00013B21: ;
    esi = MEM32(ecx);
    eax++;
    MEM32(edi + 0x4C) = eax;
    ecx = MEM32(esi + 4);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0xDC); PUSH32(esp, 0x00013B32u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00013B2Cu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00013C44; /* jne: not equal / not zero */

    ecx = MEM32(esi + 4);
    if (((MEM8(ecx + 0x26C) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_00013C44; /* jne: not equal / not zero */

    edx = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0x00013B51u); RECOMP_ICALL_SAFE(0x00033220u, _icall_esp); /* manual call 0x00033220 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00013C44; /* je: equal / zero */

    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x2F689C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x2f689c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00013C44; /* jp: parity */

    fp_push(MEMF(esi)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_00013C44; /* jne: not equal / not zero */

    ecx = MEM32(esi + 8);
    eax = MEM32(ecx);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x10);
    PUSH32(esp, esi);
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x00013B8Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00013B88u); } /* indirect call */
    }

    fp_push(MEMF(0x2F689C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x251FF4)); /* fadd dword ptr [0x251ff4] */
    MEMF(esi) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(edi + 0x74);
    ecx = MEM32(ecx + 4);
    edx = MEM32(ecx);
    ebp = MEM32(ecx + 0x18);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x00013BA7u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00013BA4u); } /* indirect call */
    }

    MEM32(esp + 0x20) = 0x6007C;
    MEM8(esp + 0x28) = 5;
    MEM32(esp + 0x24) = ebx;
    ecx = MEM32(eax);
    MEM32(esp + 0x30) = ecx;
    edx = MEM32(eax + 4);
    ecx = MEM32(esi + 4);
    MEM32(esp + 0x34) = edx;
    eax = MEM32(eax + 8);
    MEM32(esp + 0x38) = eax;
    MEM32(esp + 0x2C) = ebp;
    MEM32(esp + 0x3C) = ebx;
    MEM32(esp + 0x40) = ebx;
    MEM32(esp + 0x48) = 0;
    MEM8(esp + 0x44) = LO8(ebx);
    MEM8(esp + 0x4C) = LO8(ebx);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    { uint32_t _icall_target = MEM32(edx + 0xC8); PUSH32(esp, 0x00013BF4u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00013BEEu); } /* indirect call */
    }

    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(0x251FD4)); /* fsub dword ptr [0x251fd4] */
    eax = esp + 0x20;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(esi + 4);
    MEMF(esp + 0x4C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x00013C0Bu); RECOMP_ICALL_SAFE(0x00032AA0u, _icall_esp); /* manual call 0x00032AA0 */
    }

    ecx = MEM32(edi + 0x74);
    edx = MEM32(ecx + 4);
    eax = MEM32(edx + 0x18);
    esi = MEM32(esi + 4);
    MEM32(esp + 0x1C) = eax;
    eax = MEM32(esi + 0x29C);
    MEM32(esp + 0x10) = 0x77;
    MEM8(esp + 0x18) = 5;
    MEM32(esp + 0x14) = ebx;
    POP32(esp, ebp);
    if (eax == ebx) goto loc_00013C44; /* je: equal / zero */

    ecx = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    eax = eax + 0x58;
    PUSH32(esp, 0x00013C44u); RECOMP_ICALL_SAFE(0x00079400u, _icall_esp); /* manual call 0x00079400 */
    }

loc_00013C44: ;
    fp_push(MEMF(0x2070BC)); /* fld float */
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x40;
    esp += 4; { avpe_verify_exit(0x00013AF0); return; } /* ret */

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

/* 0x00013880  GEmbarkCarrier::Create (generated: tools/classgen.py) */
void sub_00013880(void)
{
    avpe_verify_enter(0x00013880);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x78, classgen::CallConstructor{0x000138D0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x00013880, r);
    ret(r, 12);
    avpe_verify_exit(0x00013880);
}

/* 0x000138D0  a GTask subclass constructor: GObject's constructor inlined, the task fields cleared, then the class's vtable (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000138D0(void)
{
    avpe_verify_enter(0x000138D0);
    uint32_t self = reg(ECX);
    double f138D0 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f138D0 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v138EB = m32(self + 0x28);
    if (v138EB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x251124;   /* GEmbarkCarrier vtable */
    ret(self, 0);
    avpe_verify_exit(0x000138D0);
}

/* 0x00013920  returns GTaskAlien's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_00013920(void)
{
    avpe_verify_enter(0x00013920);
    ret(m32(0x00307978), 0);
    avpe_verify_exit(0x00013920);
}

/* 0x00013930  GEmbarkCarrier::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00013930(void)
{
    avpe_verify_enter(0x00013930);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003079A0, 0x00307978, 0x00306CFC}, 0x00014250), 4);
    avpe_verify_exit(0x00013930);
}

/* 0x00013C60  GEmbarkCarrier::Notify(CUnitList *, unsigned int) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00013C60(void)
{
    avpe_verify_enter(0x00013C60);
    uint32_t self = reg(ECX);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t v13C6C = 0;
    if ((uint8_t)((uint32_t)((uint8_t)a1) & 0x30) != 0) {
        v13C6C = m32(self + 0x74);
        if (v13C6C == a0) {
            m32(self + 0x74) = 0;
        }
    }
    uint32_t r13C80 = gcall(0x0001A690, 8, {a0, a1}, regs().set(ECX, self));   /* GTask::Notify(CUnitList *, unsigned int) */
    ret(r13C80, 8);
    avpe_verify_exit(0x00013C60);
}

/* 0x00013C90  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00013C90(void)
{
    avpe_verify_enter(0x00013C90);
    uint32_t self = reg(ECX);
    double f13C90 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f13C90 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v13CAB = m32(self + 0x28);
    if (v13CAB) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self + 0x58) = 0;
    m32(self + 0x60) = 0;
    m32(self + 0x5C) = 0;
    m32(self + 0x64) = 0;
    m32(self) = 0x250FD4;   /* GTaskDefensePoints vtable */
    m32(self + 0x74) = 0;
    m32(self + 0x7C) = 0;
    m32(self + 0x78) = 0;
    m32(self + 0x80) = 0;
    ret(self, 0);
    avpe_verify_exit(0x00013C90);
}

/* 0x00155C80  static initialiser: GEmbarkCarrier class id = GObject::AddClassId("GEmbarkCarrier", Create, 0x108080EF, ...) */
void sub_00155C80(void)
{
    avpe_verify_enter(0x00155C80);
    m32(0x003079A0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002516A8, "GEmbarkCarrier"), 0x00013880, 0x108080EF, 0x002885FC});
    ret_void(0);
    avpe_verify_exit(0x00155C80);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
