/* AVPE-INDEX BEGIN
 * DropPod.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 8, filled-xbox 1, sinit-class 1
 * 10 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00091360  GDropPod::Create(GObject *, HGOBJECT, ClassTypeEntry *,  [verified] [in: ecx,edx; pops 12]
 *   0x000913B0  GDropPod::IsDerivedFromClassId(unsigned int)             [verified] [pops 4]
 *   0x00091400  sub_00091400                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x00091480  GDropPod::~GDropPod()                                    [verified] [in: ecx; pops 4]
 *   0x000914B0  GDropPod::SaveEx(CLoadSaveBuffer &)                      [lifted]  [in: ecx; pops 4]
 *   0x00091520  GDropPod::LoadEx(CLoadSaveBuffer &)                      [lifted]  [in: ecx; pops 4]
 *   0x00091590  GDropPod::SpecifyEditable(EditableInfo * &)              [verified] [in: eax; pops 4]
 *   0x00091780  GDropPod::Process()                                      [lifted]  [in: ecx; pops 0]
 *   0x000917D0  GDropPod::AnimTriggered(int)                             [lifted]  [in: ecx; pops 4]
 *   0x00166D30  sub_00166D30                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00091400  (eax) constructor: the object part (0x2FD90), the vtable,
 * the minimap marker (+0x310); outside the editor the landing animation
 * (29) and, for player 1, the marker style and colour from the event
 * manager (0x2F6990 +0x43C, +0x568). Returns this. */
void sub_00091400(void)
{
    avpe_verify_enter(0x00091400);
    const uint32_t self = reg(EAX);
    {
        GuestPush s{g_esi, g_edi};
        gcall_at(0x00091409, 0x0002FD90, 0, {}, regs().set(ESI, self));
        const uint32_t mk = self + 0x310;
        m32(self) = 0x0022E99C;
        gcall_at(0x0009141C, 0x00115750, 0, {}, regs().set(EAX, mk).set(EDI, mk).set(ESI, self));
        if (!m32(0x0026B410)) {
            GuestPush b{g_ebx};
            gcall_at(0x0009143A, 0x000D99F0, 20, {0x1D, 0x3F800000, 0, 0, 0}, regs().set(EAX, 0).set(ESI, self).set(EDI, mk));
            uint32_t eax = m32(0x002F6990), ebx = 0;
            if (eax) {
                ebx = m32(eax + 0x568);
                eax = m32(eax + 0x43C);
            }
            if (m16(self + 0x18) == 1) {
                m32(self + 0x31C) = self + 0x40;
                gcall_at(0x0009146A, 0x00115820, 0, {}, regs().set(EAX, eax).set(EDI, mk).set(EBX, ebx).set(ECX, self + 0x40).set(ESI, self));
                m32(self + 0x3C0) = ebx;
            }
            m32(self + 0xB8) = 0;
        }
    }
    ret(self, 0);
    avpe_verify_exit(0x00091400);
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
/* 0x000917D0  AnimTriggered__8GDropPodFi
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000917D0(void)
{
    avpe_verify_enter(0x000917D0);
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
    PUSH32(esp, ebp);
    ebp = ecx;
    eax = MEM32(ebp + 0x1C4);
    if ((((uint32_t)((uint32_t)(((uint32_t)(eax))) - (uint32_t)(((uint32_t)(0)))) >> 31) == 0)) goto loc_000917F8; /* jns: not sign (positive) */

    edx = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000917E7u); RECOMP_ICALL_SAFE(0x000D9730u, _icall_esp); /* manual call 0x000D9730 */
    }

    SET_LO8(eax, MEM8(ebp + 0x1C8));
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000917F8; /* je: equal / zero */

    MEM8(ebp + 0x1C8) = 0;

loc_000917F8: ;
    if (TEST_Z(((uint32_t)(MEM8(ebp + 0x1C4)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0009197D; /* je: equal / zero */

    if (MEM32(esp + 0x44) != 0x1D) goto loc_0009197D; /* jne: not equal / not zero */

    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(ebp + 0x304);
    if (edi == 0) goto loc_0009197B; /* je: equal / zero */

    esi = MEM32(ebp + 0x18);
    edx = ZX16(LO16(esi));
    eax = esp + 0xC;
    MEM8(ebp + 0x65) = 0;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00091833u); RECOMP_ICALL_SAFE(0x000D6FE0u, _icall_esp); /* manual call 0x000D6FE0 */
    }

    eax = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    eax = esp + 0x20;
    PUSH32(esp, 0x00091841u); RECOMP_ICALL_SAFE(0x000501D0u, _icall_esp); /* manual call 0x000501D0 */
    }

    edx = MEM32(ebp);
    ecx = ebp;
    MEM32(esp + 0x20) = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0009184Du); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0009184Au); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x30) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x34) = edx;
    eax = MEM32(eax + 8);
    edx = MEM32(ebp);
    ecx = ebp;
    MEM32(esp + 0x38) = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x50); PUSH32(esp, 0x00091869u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00091866u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x3C) = ecx;
    edx = MEM32(eax + 4);
    ecx = MEM32(0x2F6858);
    MEM32(esp + 0x40) = edx;
    eax = MEM32(eax + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    edi = esp + 0x24;
    MEM32(esp + 0x4C) = eax;
    PUSH32(esp, 0x0009188Fu); RECOMP_ICALL_SAFE(0x000DE590u, _icall_esp); /* manual call 0x000DE590 */
    }

    edx = ZX16(MEM16(esp + 0x2E));
    eax = MEM32(edx * 4 + 0x289E40);
    PUSH32(esp, 1);
    PUSH32(esp, 0x306018);
    PUSH32(esp, 0x000918A7u); RECOMP_ABI_CALL(0x0006AB70u, lfn(0x0006AB70u)); /* Unit__10CGameStatsFP5GUnitb */

    if (((MEM16(esp + 0x2C) & 0xFFFFu)) != ((1 & 0xFFFFu))) goto loc_000918C6; /* jne: not equal / not zero */

    eax = MEM32(0x2F6834);
    ecx = MEM32(ebp + 0x30C);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    esi = esp + 0x14;
    PUSH32(esp, 0x000918C6u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

loc_000918C6: ;
    eax = MEM32(ebp + 0x18);
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_000918DE; /* jae: above or equal (unsigned >=) */

    edx = MEM32(0x2F6AE4);
    ecx = ZX16(LO16(eax));
    eax = MEM32(edx + ecx * 4 + 0x74);
    goto loc_000918E0;

loc_000918DE: ;
    eax = 0; /* xor self */

loc_000918E0: ;
    edx = MEM32(eax + 0xEC);
    ecx = MEM32(ebp + 0x308);
    edx = edx - ecx;
    MEM32(eax + 0xEC) = edx;
    eax = MEM32(ebp + 0x3E0);
    esi = 0; /* xor self */
    MEM32(ebp + 0x304) = 0;
    if (eax == 0) goto loc_00091913; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00091911u); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

    esi = eax;

loc_00091913: ;
    eax = MEM32(ebp + 0x3E4);
    if (eax == 0) goto loc_00091924; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebp);
    PUSH32(esp, eax);
    PUSH32(esp, 0x00091924u); RECOMP_ICALL_SAFE(0x0001E470u, _icall_esp); /* Create__7GObjectFUiP16EditableFillData */ /* manual call 0x0001E470 */
    }

loc_00091924: ;
    if (esi == 0) goto loc_0009197B; /* je: equal / zero */

    edx = 0; /* xor self */
    eax = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x00091931u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    edx = MEM32(ebp);
    edi = MEM32(esi);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x4C); PUSH32(esp, 0x0009193Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00091938u); } /* indirect call */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edi + 0x58); PUSH32(esp, 0x00091941u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0009193Eu); } /* indirect call */
    }

    eax = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x50); PUSH32(esp, 0x00091949u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00091946u); } /* indirect call */
    }

    ecx = MEM32(eax);
    MEM32(esp + 0x10) = ecx;
    edx = MEM32(eax + 4);
    MEM32(esp + 0x14) = edx;
    eax = MEM32(eax + 8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x40000000);
    MEM32(esp + 0x1C) = eax;
    PUSH32(esp, 0x00091967u); RECOMP_ICALL_SAFE(0x00027630u, _icall_esp); /* manual call 0x00027630 */
    }

    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    edx = MEM32(esi);
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x5C); PUSH32(esp, 0x0009197Bu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00091978u); } /* indirect call */
    }

loc_0009197B: ;
    POP32(esp, edi);
    POP32(esp, esi);

loc_0009197D: ;
    eax = MEM32(ebp + 0x1C4);
    if ((((uint32_t)((uint32_t)(((uint32_t)(eax))) - (uint32_t)(((uint32_t)(0)))) >> 31) == 0)) goto loc_00091995; /* jns: not sign (positive) */

    if (MEM32(esp + 0x44) != 0x1D) goto loc_00091995; /* jne: not equal / not zero */

    MEM8(ebp + 0x26D) = 1;

loc_00091995: ;
    POP32(esp, ebp);
    esp = esp + 0x3C;
    esp += 8; { avpe_verify_exit(0x000917D0); return; } /* ret 4 */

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
/* 0x00091520  LoadEx__8GDropPodFR15CLoadSaveBuffer
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00091520(void)
{
    avpe_verify_enter(0x00091520);
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    PUSH32(esp, ecx);
    PUSH32(esp, esi);
    esi = ecx;
    ecx = MEM32(esp + 0xC);
    eax = MEM32(ecx + 4);
    PUSH32(esp, edi);
    edx = 0; /* xor self */
    edi = esp + 8;
    MEM32(esp + 8) = edx;
    if (edi == eax) goto loc_0009153E; /* je: equal / zero */

    edi = MEM32(eax);
    goto loc_00091542;

loc_0009153E: ;
    edi = MEM32(esp + 8);

loc_00091542: ;
    PUSH32(esp, ebx);
    eax = eax + 4;
    ebx = esp + 0x14;
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(eax);
    MEM32(ecx + 4) = eax;
    POP32(esp, ebx);
    if (CMP_EQ(_fa, _fb)) goto loc_00091554; /* je: equal / zero */

    edx = MEM32(eax);

loc_00091554: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    eax = eax + 4;
    PUSH32(esp, 0x3F800000);
    MEM32(ecx + 4) = eax;
    PUSH32(esp, edx);
    eax = 0; /* xor self */
    PUSH32(esp, 0x0009156Du); RECOMP_ICALL_SAFE(0x000D99F0u, _icall_esp); /* ApplyAnim__11GAnimatableFiPifbbb */ /* manual call 0x000D99F0 */
    }

    ecx = MEM32(esi + 0x94);
    eax = esi + 0x70;
    if (ecx == 0) goto loc_00091583; /* je: equal / zero */

    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x00091583u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00091580u); } /* indirect call */
    }

loc_00091583: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ecx);
    esp += 8; { avpe_verify_exit(0x00091520); return; } /* ret 4 */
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

/* 0x00091360  GDropPod::Create (generated: tools/classgen.py) */
void sub_00091360(void)
{
    avpe_verify_enter(0x00091360);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x3F0, classgen::CallConstructor{0x00091400, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x00091360, r);
    ret(r, 12);
    avpe_verify_exit(0x00091360);
}

/* 0x000913B0  GDropPod::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000913B0(void)
{
    avpe_verify_enter(0x000913B0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305B6C, 0x00306710, 0x00304F18, 0x00304F14, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000913B0);
}

/* 0x00091480  GDropPod::~GDropPod() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00091480(void)
{
    avpe_verify_enter(0x00091480);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0009148E, 0x001157C0, 0, {}, regs().set(EAX, self + 0x310).set(ECX, self).set(ESI, self)); }   /* MiniMapMarker::~MiniMapMarker() */
    m32(self) = 0x215DA4;   /* GAnimatable vtable */
    { GuestFrame pushed(4); gcall_at(0x0009149B, 0x000D8FE0, 0, {}, regs().set(EAX, self).set(ECX, self).set(ESI, self)); }   /* GAnimatable::~GAnimatable() */
    ret(self, 4);
    avpe_verify_exit(0x00091480);
}

/* 0x000914B0  GDropPod::SaveEx(CLoadSaveBuffer &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000914B0(void)
{
    avpe_verify_enter(0x000914B0);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t self = reg(ECX);
    uint32_t in_esi = reg(ESI);
    uint32_t in_edi = reg(EDI);
    uint32_t v914C4 = 0;
    m32(sp - 0x14) = in_esi;
    uint32_t v914B6 = m32(self + 0x94);
    m32(sp - 0x18) = in_edi;
    if (v914B6) {
        v914C4 = m32(v914B6);
        { GuestFrame pushed(24); gcall(m32(v914C4 + 0x34), 24, {self + 0x70, 0, sp - 0x4, sp - 0x8, sp - 0x10, sp - 0xC}, regs().set(ECX, v914B6).set(ESI, self)); }
    }
    uint32_t v914E0 = m32(sp + 0x4);
    uint32_t v914E4 = m32(v914E0 + 0x4);
    if (sp - 0x10 != v914E4) {
        m32(v914E4) = m32(sp - 0x10);
    }
    uint32_t v914F5 = m32(v914E0 + 0x4);
    m32(v914E0 + 0x4) = v914F5 + 0x4;
    if (self + 0x1C0 != v914F5 + 0x4) {
        m32(v914F5 + 0x4) = m32(self + 0x1C0);
    }
    m32(v914E0 + 0x4) = m32(v914E0 + 0x4) + 0x4;
    ret(v914E0, 4);
    avpe_verify_exit(0x000914B0);
}

/* 0x00091590  GDropPod::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00091590[] = {
    {AVPE_STR(0x0022ED24, "pScorchFX"), 4, 1, 0x3E0, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0022ED18, "pStrikeFX"), 4, 1, 0x3E4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0022ED0C, "pTrailFX"), 4, 1, 0x3E8, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
    {AVPE_STR(0x0024706C, "ShipmentArrivedSoundId"), 4, 1, 0x30C, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022ED00, "CreateKey"), 4, 0, 0x304, AVPE_STR(0x00216384, "int")},
};
void sub_00091590(void)
{
    avpe_verify_enter(0x00091590);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0009159E, 0x0002FE60, 4, {pp});   /* SpecifyEditable__10GAvPObjectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00091590);
    ret(n, 4);
    avpe_verify_exit(0x00091590);
}

/* 0x00091780  GDropPod::Process() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_00091780(void)
{
    avpe_verify_enter(0x00091780);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t r91795 = 0;
    uint32_t r917A2 = 0;
    uint32_t v917AF = 0;
    uint32_t r917BD = 0;
    uint32_t v91783 = m32(self + 0x3EC);
    if (!v91783) {
        { GuestFrame pushed(4); r91795 = gcall_at(0x0009179A, 0x0001E470, 8, {m32(self + 0x3E8), self}, regs().set(ECX, self).set(ESI, self)); }   /* GObject::Create(unsigned int, EditableFillData *) */
        m32(self + 0x3EC) = r91795;
    }
    { GuestFrame pushed(4); r917A2 = gcall_at(0x000917A7, 0x00031800, 0, {}, regs().set(ECX, self).set(ESI, self)); }   /* GAvPObject::Process() */
    if ((uint8_t)r917A2 == 0) {
        v917AF = m8(self + 0x26D);
        if (v917AF) {
            { GuestFrame pushed(4); r917BD = gcall(m32(m32(self) + 0x8), 0, {}, regs().set(ECX, self).set(ESI, self)); }
        }
    } else {
        result = (((uint32_t)r917A2 & 0xFFFFFF00) | 1);
    }
    if ((uint8_t)r917A2 == 0 && !v917AF) {
        result = ((uint32_t)(((uint32_t)r917A2 & 0xFFFFFF00) | (uint8_t)0) & 0xFFFFFF00);
    }
    if ((uint8_t)r917A2 == 0 && v917AF) {
        result = ((uint32_t)r917BD & 0xFFFFFF00);
    }
    ret(result, 0);
    avpe_verify_exit(0x00091780);
}

/* 0x00166D30  static initialiser: GDropPod class id = GObject::AddClassId("GDropPod", Create, 0x88008000, ...) */
void sub_00166D30(void)
{
    avpe_verify_enter(0x00166D30);
    m32(0x00305B6C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0025194C, "GDropPod"), 0x00091360, 0x88008000, 0x00288BFC});
    ret_void(0);
    avpe_verify_exit(0x00166D30);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
