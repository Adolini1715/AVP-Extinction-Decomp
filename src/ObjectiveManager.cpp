/* AVPE-INDEX BEGIN
 * ObjectiveManager.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class 5, filled-xbox 3, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0007E910  GObjectiveManager::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x0007E960  GObjectiveManager::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x0007E980  sub_0007E980                                             [verified] [in: ecx; pops 0; returns eax]
 *   0x0007E9E0  GObjectiveManager::~GObjectiveManager()                  [lifted]  [in: ecx; pops 4]
 *   0x0007EA30  sub_0007EA30                                             [lifted]  [in: edi; pops 0]
 *   0x0007EA70  sub_0007EA70                                             [lifted]  [in: ebx,ecx; pops 0]
 *   0x0007EAD0  GObjectiveManager::LabelChange(GTrigger *)               [lifted]  [pops 8]
 *   0x0007EB70  GObjectiveManager::PListChange(GTrigger *)               [lifted]  [pops 8]
 *   0x00165EA0  sub_00165EA0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0007EAD0  GObjectiveManager::LabelChange(manager, GTrigger *) (ret 8)
 * empties the trigger's list of objectives (+0x17C) and, if it has a
 * label (+0x1C), refills it with every objective of the manager (the
 * array at +0x34, count +0x38) whose six label slots (+0x12C) hold that
 * label. */
void sub_0007EAD0(void)
{
    avpe_verify_enter(0x0007EAD0);
    const uint32_t mgr = arg(0), trig = arg(1);
    const uint32_t sebp = g_ebp;
    uint32_t eax;
    {
        GuestPush s{g_ecx, g_ebx, g_esi, g_edi};
        const uint32_t local = g_esp + 16;                  /* the pushed ecx */
        const uint32_t arr = trig + 0x17C;
        eax = m32(arr);
        if (eax) {
            eax = m32(eax - 4);
            const uint32_t ecx = m32(eax + 8);
            m32(eax + 8) = 0;
            if (m32(ecx) > eax)
                m32(ecx) = eax;
        }
        m32(arr) = 0;
        m32(arr + 8) = 0;
        m32(arr + 4) = 0;
        if (m32(trig + 0x1C) != 0) {
            GuestPush s2{g_ebp};
            for (uint32_t i = 0;; i++) {
                eax = mgr;
                const int32_t last = (int32_t)m32(mgr + 0x38) - 1;
                m32(local) = i;
                if ((int32_t)i > last || (int32_t)i < 0)
                    eax = mgr + 0x40;
                else
                    eax = m32(mgr + 0x34) + 4 * i;
                const uint32_t edi = m32(eax);
                if (!edi)
                    break;
                uint32_t esi = edi + 0x12C;
                for (int k = 0; k < 6; k++, esi += 4) {
                    eax = m32(esi);
                    if (eax == m32(trig + 0x1C))
                        eax = gcall_at(0x0007EB4D, 0x000C2930, 4, {edi}, regs().set(EBX, arr).set(ESI, esi).set(EDI, edi).set(EBP, 6 - k));
                }
            }
        }
    }
    g_ebp = sebp;
    ret(eax, 8);
    avpe_verify_exit(0x0007EAD0);
}
}

#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0007EB70  GObjectiveManager::PListChange(GTrigger *) (ret 8: the
 * manager, the trigger). A trigger with objectives (+0x10C, or +0x1C) is
 * first removed from every objective's trigger list (the objectives:
 * ZArray +0x34/+0x38, default +0x40; their lists: +0x17C/+0x180, default
 * +0x188, scanning the first six slots), then added (0xC2930) to the list of
 * each objective whose id (+0x1C) is one of the trigger's six objective ids
 * (+0x114). */
void sub_0007EB70(void)
{
    avpe_verify_enter(0x0007EB70);
    const uint32_t mgr = arg(0), trig = arg(1);
    const uint32_t oEbx = g_ebx, oEbp = g_ebp, oEsi = g_esi, oEdi = g_edi;
    uint32_t eax, ecx = g_ecx, edx = g_edx;
    auto objAt = [&](int32_t i) {
        const int32_t last = (int32_t)m32(mgr + 0x38) - 1;
        eax = (uint32_t)last;
        return (i > last || i < 0) ? m32(mgr + 0x40) : m32(m32(mgr + 0x34) + 4 * i);
    };
    {
        GuestPush s{g_ebx};
        g_ebx = trig;
        eax = m32(trig + 0x10C);
        if (eax || (eax = m32(trig + 0x1C))) {
            GuestPush s2{g_ebp, g_esi, g_edi};
            for (int32_t i = 0;; i++) {
                g_edi = (uint32_t)i;
                ecx = mgr;
                const uint32_t obj = objAt(i);
                eax = obj;
                if (!obj) break;
                for (int32_t c = 0; c < 6; c++) {
                    ecx = (uint32_t)c;
                    const int32_t lastc = (int32_t)m32(obj + 0x180) - 1;
                    edx = (c > lastc || c < 0) ? m32(obj + 0x188) : m32(m32(obj + 0x17C) + 4 * c);
                    if (!edx || edx != trig) continue;
                    const int32_t n1 = (int32_t)m32(obj + 0x180) - 1;
                    g_esi = (uint32_t)n1;
                    edx = (uint32_t)c;
                    if (c > n1 || c < 0) continue;
                    m32(obj + 0x180) = (uint32_t)n1;
                    if (c >= n1) continue;
                    for (int32_t d = c; d < (int32_t)m32(obj + 0x180); d++) {
                        const uint32_t a = m32(obj + 0x17C);
                        g_ebp = m32(a + 4 * d + 4);
                        m32(a + 4 * d) = g_ebp;
                        g_esi = m32(obj + 0x180);
                        edx = (uint32_t)(d + 1);
                    }
                }
            }
            uint32_t ids = trig + 0x114;
            for (int k = 6; k; k--, ids += 4) {
                g_edi = ids; g_ebp = (uint32_t)k;
                if (!m32(ids)) continue;
                for (int32_t i = 0;; i++) {
                    g_esi = (uint32_t)i;
                    const uint32_t obj = objAt(i);
                    eax = obj;
                    if (!obj) break;
                    edx = m32(obj + 0x1C);
                    if (edx == m32(ids)) {
                        eax = gcall_at(0x0007EC68, 0x000C2930, 4, {trig}, regs().set(EBX, obj + 0x17C).set(EAX, obj).set(ECX, ecx).set(EDX, edx));
                        g_ebx = trig;
                        ecx = mgr;
                    }
                }
            }
        }
    }
    g_ecx = ecx; g_edx = edx;
    g_ebx = oEbx; g_ebp = oEbp; g_esi = oEsi; g_edi = oEdi;
    ret(eax, 8);
    avpe_verify_exit(0x0007EB70);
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
/* 0x0007EA30  sub_0007EA30
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007EA30(void)
{
    avpe_verify_enter(0x0007EA30);

    PUSH32(esp, ebx);
    ebx = MEM32(edi + 0x38);
    PUSH32(esp, esi);
    esi = 0; /* xor self */
    if ((int32_t)ebx <= 0) goto loc_0007EA69; /* jle: less or equal (signed <=) */

    goto loc_0007EA40;

loc_0007EA40: ;
    eax = MEM32(edi + 0x38);
    eax--;
    if ((int32_t)esi > (int32_t)eax) goto loc_0007EA54; /* jg: greater (signed >) */

    if ((int32_t)esi < 0) goto loc_0007EA54; /* jl: less (signed <) */

    ecx = MEM32(edi + 0x34);
    eax = ecx + esi * 4;
    goto loc_0007EA57;

loc_0007EA54: ;
    eax = edi + 0x40;

loc_0007EA57: ;
    ecx = MEM32(eax);
    eax = MEM32(0x206D0C);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x14); PUSH32(esp, 0x0007EA64u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0007EA61u); } /* indirect call */
    }

    esi++;
    if ((int32_t)esi < (int32_t)ebx) goto loc_0007EA40; /* jl: less (signed <) */

loc_0007EA69: ;
    POP32(esp, esi);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x0007EA30); return; } /* ret */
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
/* 0x0007EA70  sub_0007EA70
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0007EA70(void)
{
    avpe_verify_enter(0x0007EA70);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    PUSH32(esp, edi);
    edi = MEM32(ecx + 0x38);
    eax = 0; /* xor self */
    if ((int32_t)edi <= 0) goto loc_0007EACB; /* jle: less or equal (signed <=) */

    PUSH32(esp, ebp);
    PUSH32(esp, esi);

loc_0007EA80: ;
    edx = MEM32(ecx + 0x38);
    edx--;
    if ((int32_t)eax > (int32_t)edx) goto loc_0007EA94; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_0007EA94; /* jl: less (signed <) */

    edx = MEM32(ecx + 0x34);
    edx = edx + eax * 4;
    goto loc_0007EA97;

loc_0007EA94: ;
    edx = ecx + 0x40;

loc_0007EA97: ;
    if (MEM32(edx) != ebx) goto loc_0007EAC4; /* jne: not equal / not zero */

    esi = MEM32(ecx + 0x38);
    esi--;
    edx = eax;
    if ((int32_t)eax > (int32_t)esi) goto loc_0007EAC4; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_0007EAC4; /* jl: less (signed <) */

    MEM32(ecx + 0x38) = esi;
    if ((int32_t)eax >= (int32_t)esi) goto loc_0007EAC4; /* jge: greater or equal (signed >=) */

loc_0007EAB0: ;
    esi = MEM32(ecx + 0x34);
    ebp = MEM32(esi + edx * 4 + 4);
    esi = esi + edx * 4;
    MEM32(esi) = ebp;
    esi = MEM32(ecx + 0x38);
    edx++;
    if ((int32_t)edx < (int32_t)esi) goto loc_0007EAB0; /* jl: less (signed <) */

loc_0007EAC4: ;
    eax++;
    if ((int32_t)eax < (int32_t)edi) goto loc_0007EA80; /* jl: less (signed <) */

    POP32(esp, esi);
    POP32(esp, ebp);

loc_0007EACB: ;
    POP32(esp, edi);
    esp += 4; { avpe_verify_exit(0x0007EA70); return; } /* ret */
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

/* 0x0007E910  GObjectiveManager::Create (generated: tools/classgen.py) */
void sub_0007E910(void)
{
    avpe_verify_enter(0x0007E910);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x44, classgen::CallConstructor{0x0007E980, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0007E910, r);
    ret(r, 12);
    avpe_verify_exit(0x0007E910);
}

/* 0x0007E960  GObjectiveManager::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0007E960(void)
{
    avpe_verify_enter(0x0007E960);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305D38}, 0x00014250), 4);
    avpe_verify_exit(0x0007E960);
}

/* 0x0007E980  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0007E980(void)
{
    avpe_verify_enter(0x0007E980);
    uint32_t self = reg(ECX);
    uint32_t v7E9C7 = 0;
    double f7E980 = (double)mf(self + 0x2C);
    m32(self) = 0x250D54;   /* GObject vtable */
    if (f7E980 > (double)mf(0x251FC4)) {
        m32(self + 0x2C) = 0;
    }
    uint32_t v7E99B = m32(self + 0x28);
    if (v7E99B) {
        m32(self + 0x2C) = m32(0x2070C8);
        m32(self + 0x28) = 0;
    }
    m32(self) = 0x235E04;   /* GObjectiveManager vtable */
    m32(self + 0x34) = 0;
    m32(self + 0x3C) = 0;
    m32(self + 0x38) = 0;
    m32(self + 0x40) = 0;
    if (!g_ClassTableBuild()) {
        v7E9C7 = m32(0x2F697C);
        if (!v7E9C7) {
            m32(0x2F697C) = self;
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x0007E980);
}

/* 0x0007E9E0  GObjectiveManager::~GObjectiveManager() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0007E9E0(void)
{
    avpe_verify_enter(0x0007E9E0);
    uint32_t self = reg(ECX);
    uint32_t v7E9F2 = 0;
    uint32_t v7EA0B = 0;
    uint32_t v7EA0E = 0;
    uint32_t v7EA18 = 0;
    m32(self) = 0x235E04;   /* GObjectiveManager vtable */
    if (!g_ClassTableBuild()) {
        v7E9F2 = m32(0x2F697C);
        if (v7E9F2 == self) {
            m32(0x2F697C) = 0;
        }
    }
    uint32_t v7EA04 = m32(self + 0x34);
    if (v7EA04) {
        v7EA0B = m32(v7EA04 - 0x4);
        v7EA0E = m32(v7EA0B + 0x8);
        m32(v7EA0B + 0x8) = 0;
        v7EA18 = m32(v7EA0E);
        if (v7EA18 > v7EA0B) {
            m32(v7EA0E) = v7EA0B;
        }
    }
    m32(self + 0x34) = 0;
    m32(self) = 0x250D54;   /* GObject vtable */
    ret(self, 4);
    avpe_verify_exit(0x0007E9E0);
}

/* 0x00165EA0  static initialiser: GObjectiveManager class id = GObject::AddClassId("GObjectiveManager", Create, 0x8000, ...) */
void sub_00165EA0(void)
{
    avpe_verify_enter(0x00165EA0);
    m32(0x00305D38) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00235FFC, "GObjectiveManager"), 0x0007E910, 0x8000, 0x00288AFC});
    ret_void(0);
    avpe_verify_exit(0x00165EA0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
