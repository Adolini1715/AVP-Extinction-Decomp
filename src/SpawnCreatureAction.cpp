/* AVPE-INDEX BEGIN
 * SpawnCreatureAction.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 6, sinit-class 1
 * 7 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000A7F00  GSpawnCreatureAction::Create(GObject *, HGOBJECT, ClassT [verified] [in: ecx,edi,edx; pops 12]
 *   0x000A7F60  GSpawnCreatureAction::~GSpawnCreatureAction()            [verified] [in: ecx; pops 4]
 *   0x000A7F80  GSpawnCreatureAction::IsDerivedFromClassId(unsigned int) [verified] [pops 4]
 *   0x000A7FC0  GSpawnCreatureAction::SpecifyEditable(EditableInfo * &)  [verified] [in: eax; pops 4]
 *   0x000A82D0  GSpawnCreatureAction::Init()                             [lifted]  [in: ecx; pops 0]
 *   0x000A83C0  GSpawnCreatureAction::DoAction()                         [lifted]  [in: ecx; pops 0]
 *   0x00168EC0  sub_00168EC0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

using namespace avpe;
extern "C" {
/* 0x000A82D0  GSpawnCreatureAction::Init (ecx): the trigger set-up (as
 * GMarkUnitAction::Init), the location of the spawn point (+0x24C; 0xDBD10
 * into +0x58), and with a blocker shape (+0x26C) the blocker at +0x270 is
 * placed one unit above the ground there (0xDB560 into +0x254), filled
 * (0xDAAF0), pointed at the spawn point and linked into the list at
 * 0x304DF0. */
void sub_000A82D0(void)
{
    avpe_verify_enter(0x000A82D0);
    const uint32_t self = reg(ECX);
    uint32_t eax;
    {
        GuestFrame f(0x18);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x18 - x; };
        GuestPush s{g_ebx, g_esi, g_edi};
        m32(self + 0x1A0) = 0;
        gcall_at(0x000A82E9, 0x000A0210, 0, {}, regs().set(EAX, self).set(ESI, self));
        gcall_at(0x000A82EF, 0x0009F8A0, 4, {self}, regs().set(ESI, self));
        gcall_at(0x000A82F5, 0x0009F810, 4, {self}, regs().set(ESI, self));
        const uint32_t pt = self + 0x24C;
        const uint32_t loc = gcall_at(0x000A830C, 0x000DBD10, 4, {0x7FFFFFFF}, regs().set(EAX, m32(0x002F687C)).set(EDX, pt).set(ESI, self).set(EDI, pt));
        const uint32_t b = m32(self + 0x26C);
        m32(self + 0x58) = loc;
        eax = loc;
        if (b) {
            m32(E(0x18)) = m32(pt);
            m32(E(0x14)) = m32(pt + 4);
            m32(E(0x10)) = m32(pt + 8);
            gcall_at(0x000A8347, 0x000DB560, 4, {E(0xC)}, regs().set(EAX, E(0x18)).set(ECX, m32(loc + 0x20) + 0xC).set(EDX, E(0xC)).set(EBX, b).set(ESI, self).set(EDI, pt));
            const uint32_t k = self + 0x270;
            mf(k - 0x1C) = (float)(fpop() + mf(0x00251F00));
            gcall_at(0x000A835E, 0x000DAAF0, 8, {b, 0}, regs().set(EBX, b).set(ESI, k).set(EDI, pt));
            m32(k + 8) = pt;
            m32(k + 0xC) = pt;
            m32(k + 0x18) = 0;
            m32(k + 0x10) = 0;
            if (m8(k + 0x44) & 1)
                gcall_at(0x000A837F, 0x000DAA20, 0, {}, regs().set(EAX, k).set(EBX, b).set(ESI, k).set(EDI, pt));
            eax = m32(k + 4);
            if (!eax && !m32(k)) {
                eax = m32(0x00304DF4);
                m32(k + 4) = eax;
                eax = m32(0x00304DF4);
                if (eax) {
                    g_ecx = m32(k + 4);
                    m32(g_ecx) = k;
                }
                m32(k) = 0x00304DF0;
                m32(0x00304DF4) = k;
            }
        }
    }
    ret(eax, 0);
    avpe_verify_exit(0x000A82D0);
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
/* 0x000A83C0  DoAction__20GSpawnCreatureActionFv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000A83C0(void)
{
    avpe_verify_enter(0x000A83C0);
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

    esp = esp - 0x84;
    eax = MEM32(0x2F689C);
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = ecx;
    fp_push(MEMF(esi + 0x260)); /* fld float */
    MEM32(esp + 0x14) = eax;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x14] */
    PUSH32(esp, edi);
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000A8673; /* jp: parity */

    ecx = MEM32(esi + 0x264);
    MEM32(esp + 0x10) = ecx;
    PUSH32(esp, 0x000A83F9u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0x1C) = eax;
    fp_push((double)SMEM32(esp + 0x1C)); /* fild */
    ebx = 0; /* xor self */
    eax = 0; /* xor self */
    MEM32(esp + 0x38) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x25C)); /* fadd dword ptr [esi + 0x25c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    MEM32(esp + 0x18) = ebx;
    fp_push(MEMF(esi + 0x264)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F38)); /* fmul dword ptr [0x251f38] */
    fp_st1() = RECOMP_FP_PC(fp_st1() - fp_top()); fp_pop(); /* fsubp st(1) */
    MEMF(esi + 0x260) = (float)fp_top(); fp_pop(); /* fstp */

loc_000A8435: ;
    if (eax == ebx) goto loc_000A8448; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000A8448; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000A8448: ;
    fp_push(MEMF(esi + 0x24C)); /* fld float */
    MEM32(esp + 0x2C) = ebx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x40)); /* fsub dword ptr [esi + 0x40] */
    MEM32(esp + 0x34) = ebx;
    MEM32(esp + 0x30) = ebx;
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A8466u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x1C)); /* fmul dword ptr [esp + 0x1c] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x40)); /* fadd dword ptr [esi + 0x40] */
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x250)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esi + 0x44)); /* fsub dword ptr [esi + 0x44] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    PUSH32(esp, 0x000A8491u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    edx = MEM32(esp + 0x20);
    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    MEM32(esp + 0x44) = ecx;
    MEM32(esp + 0x3C) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    edx = esp + 0x88;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x20)); /* fmul dword ptr [esp + 0x20] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x44)); /* fadd dword ptr [esi + 0x44] */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x28);
    MEM32(esp + 0x44) = eax;
    eax = MEM32(esi + 0x58);
    ecx = MEM32(eax + 0x20);
    ecx = ecx + 0xC;
    eax = esp + 0x40;
    PUSH32(esp, 0x000A84DCu); RECOMP_ICALL_SAFE(0x000DB560u, _icall_esp); /* manual call 0x000DB560 */
    }

    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = (uint32_t)(int32_t)SMEM16(esi + 0xA0);
    edi = MEM32(0x2CC2F8);
    edx = esp + 0x48;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    PUSH32(esp, 0xDC6E0);
    PUSH32(esp, 0x3FC00000);
    eax = esp + 0x2C;
    MEM32(esp + 0x60) = ecx;
    PUSH32(esp, eax);
    ecx = esp + 0x3C;
    PUSH32(esp, ecx);
    MEM16(esp + 0x5C) = LO16(ebx);
    MEM32(esp + 0x60) = ebx;
    MEM32(esp + 0x64) = ebx;
    PUSH32(esp, 0x000A851Cu); RECOMP_ICALL_SAFE(0x000DD2B0u, _icall_esp); /* GetHandles__11GSectionMgrFR18CZArray<8HGOBJECT>RC7CVectorfPF8HGOBJECTPv_bPv */ /* manual call 0x000DD2B0 */
    }

    edx = MEM32(esi + 0x58);
    edi = MEM32(edx);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM8(esp + 0x17) = LO8(ebx);
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x10)); /* fsub dword ptr [edi + 0x10] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x28)); /* fmul dword ptr [edi + 0x28] */
    PUSH32(esp, 0x000A8534u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(edi + 0x14)); /* fsub dword ptr [edi + 0x14] */
    ebp = eax;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(edi + 0x28)); /* fmul dword ptr [edi + 0x28] */
    PUSH32(esp, 0x000A8545u); RECOMP_ABI_CALL(0x0014EFA4u, lfn(0x0014EFA4u)); /* call 0x0014EFA4 */

    if ((int32_t)ebp < (int32_t)ebx) goto loc_000A856E; /* jl: less (signed <) */

    ecx = ZX16(MEM16(edi + 0x1C));
    if ((int32_t)ebp >= (int32_t)ecx) goto loc_000A856E; /* jge: greater or equal (signed >=) */

    if ((int32_t)eax < (int32_t)ebx) goto loc_000A856E; /* jl: less (signed <) */

    edx = ZX16(MEM16(edi + 0x1E));
    if ((int32_t)eax >= (int32_t)edx) goto loc_000A856E; /* jge: greater or equal (signed >=) */

    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    eax = ZX16(MEM16(edi + 0x20));
    ecx = ecx + ebp;
    ecx = (uint32_t)((int32_t)ecx * (int32_t)eax);
    ecx = ecx + MEM32(edi + 0x38);
    goto loc_000A8570;

loc_000A856E: ;
    ecx = 0; /* xor self */

loc_000A8570: ;
    SET_LO8(ecx, MEM8(ecx));
    SET_LO8(eax, MEM8(esi + 0x6C));
    SET_LO8(ecx, LO8(ecx) >> 4);
    _fa = (uint32_t)(LO8(ecx)) & 0xFFu; _fb = (uint32_t)(LO8(eax)) & 0xFFu;
    SET_LO8(eax, 1);
    if (CMP_BE(_fa, _fb)) goto loc_000A8582; /* jbe: below or equal (unsigned <=) */

    SET_LO8(eax, MEM8(esp + 0x17));

loc_000A8582: ;
    if (MEM32(esp + 0x30) != ebx) goto loc_000A858C; /* jne: not equal / not zero */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000A85A7; /* jne: not equal / not zero */

loc_000A858C: ;
    eax = MEM32(esp + 0x18);
    eax++;
    MEM32(esp + 0x18) = eax;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(0xA);
    _fas = (int32_t)(_fa); _fbs = (int32_t)(_fb); /* cmp eax, 0xA (32-bit) */
    eax = MEM32(esp + 0x2C);
    if (CMP_LE(_fas, _fbs)) goto loc_000A8435; /* jle: less or equal (signed <=) */

    goto loc_000A8660;

loc_000A85A7: ;
    edx = MEM32(esp + 0x20);
    eax = MEM32(esp + 0x24);
    ecx = MEM32(esp + 0x28);
    MEM32(esp + 0x58) = 0x15;
    MEM8(esp + 0x60) = 0xA;
    MEM32(esp + 0x5C) = ebx;
    MEM32(esp + 0x70) = edx;
    MEM32(esp + 0x74) = eax;
    MEM32(esp + 0x78) = ecx;
    PUSH32(esp, 0x000A85D5u); RECOMP_ABI_CALL(0x001475B7u, lfn(0x001475B7u)); /* call 0x001475B7 */

    edx = MEM32(esi + 0x268);
    MEM32(esp + 0x10) = eax;
    fp_push((double)SMEM32(esp + 0x10)); /* fild */
    eax = esp + 0x10;
    MEM32(esp + 0x7C) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x251F64)); /* fmul dword ptr [0x251f64] */
    MEM32(esp + 0x80) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(0x252148)); /* fmul dword ptr [0x252148] */
    MEMF(esp + 0x84) = (float)fp_top(); fp_pop(); /* fstp */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000A8612u); RECOMP_ICALL_SAFE(0x000D6FE0u, _icall_esp); /* manual call 0x000D6FE0 */
    }

    edx = MEM32(eax);
    eax = MEM32(esi + 0x258);
    MEM32(esp + 0x6C) = edx;
    ecx = MEM32(eax + 4);
    edx = MEM32(0x2F6AF0);
    MEM32(esp + 0x64) = ecx;
    eax = MEM32(edx + 0x18);
    MEM32(esp + 0x5C) = eax;
    MEM32(esp + 0x10) = eax;
    eax = eax >> 0x10;
    esi = MEM32(eax * 4 + 0x289E40);
    edx = MEM32(esi);
    eax = esp + 0x58;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x38); PUSH32(esp, 0x000A864Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A8649u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000A865C; /* je: equal / zero */

    edx = MEM32(esi);
    eax = esp + 0x58;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x000A865Cu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000A8659u); } /* indirect call */
    }

loc_000A865C: ;
    eax = MEM32(esp + 0x2C);

loc_000A8660: ;
    if (eax == ebx) goto loc_000A8673; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000A8673; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000A8673: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp = esp + 0x84;
    esp += 4; { avpe_verify_exit(0x000A83C0); return; } /* ret */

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

/* 0x000A7F00  GSpawnCreatureAction::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_000A7F00(void)
{
    avpe_verify_enter(0x000A7F00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2DC, [](uint32_t mem) -> uint32_t {
        gcall_at(0x000A7F28, 0x0009F6A0, 0, {}, regs().set(EAX, mem).set(ESI, mem));   /* GTrigger::GTrigger() */
        m32(mem) = 0x2281D4;   /* GSpawnCreatureAction vtable */
        gcall_at(0x000A7F39, 0x00026E10, 0, {}, regs().set(ECX, mem + 0x258).set(ESI, mem));
        gcall_at(0x000A7F44, 0x000DA8E0, 0, {}, regs().set(ECX, mem + 0x270).set(ESI, mem));
        return mem;
    });
    avpe_probe_note_va(0x000A7F00, r);
    ret(r, 12);
    avpe_verify_exit(0x000A7F00);
}

/* 0x000A7F60  GSpawnCreatureAction::~GSpawnCreatureAction(): the same code as its twins in notes/twins.md row S22 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000A7F60(void)
{
    avpe_verify_enter(0x000A7F60);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000A7F6E, 0x000DA940, 0, {}, regs().set(ECX, self + 0x270).set(ESI, self)); }   /* CRender::~CRender() */
    { GuestFrame pushed(4); gcall_at(0x000A7F75, 0x0009F760, 0, {}, regs().set(EAX, self).set(ESI, self)); }   /* GTrigger::~GTrigger() */
    ret(self, 4);
    avpe_verify_exit(0x000A7F60);
}

/* 0x000A7F80  GSpawnCreatureAction::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000A7F80(void)
{
    avpe_verify_enter(0x000A7F80);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305984, 0x00305964, 0x003058F4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000A7F80);
}

/* 0x000A7FC0  GSpawnCreatureAction::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000A7FC0[] = {
    {AVPE_STR(0x00229D1C, "CreatureType"), 4, 65, 0x258, AVPE_STR(0x00216368, "CTbdHandle")},
    {AVPE_STR(0x00229758, "BottomRightSpawn.X"), 4, 1, 0x24C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229744, "BottomRightSpawn.Y"), 4, 1, 0x250, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229730, "BottomRightSpawn.Z"), 4, 1, 0x254, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x00229720, "SpawnFrequency"), 4, 1, 0x25C, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x0022970C, "SpawnTimeDeviation"), 4, 1, 0x264, AVPE_STR(0x0021637C, "float")},
    {AVPE_STR(0x002296F8, "SpawnPlayerNumber"), 4, 1, 0x268, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00229C2C, "pResource2"), 4, 33, 0x26C, AVPE_STR(0x0024F808, "CRendResource *")},
};
void sub_000A7FC0(void)
{
    avpe_verify_enter(0x000A7FC0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000A7FCE, 0x0009F930, 4, {pp});   /* SpecifyEditable__8GTriggerFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000A7FC0);
    ret(n, 4);
    avpe_verify_exit(0x000A7FC0);
}

/* 0x00168EC0  static initialiser: GSpawnCreatureAction class id = GObject::AddClassId("GSpawnCreatureAction", Create, 0x9A008000, ...) */
void sub_00168EC0(void)
{
    avpe_verify_enter(0x00168EC0);
    m32(0x00305984) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022976C, "GSpawnCreatureAction"), 0x000A7F00, 0x9A008000, 0x00288D2C});
    ret_void(0);
    avpe_verify_exit(0x00168EC0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
