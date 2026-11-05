/* AVPE-INDEX BEGIN
 * FenceNode.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 7, msg-factory 4, sinit-nearest 4, filled-xbox 3, nearest 2, sinit-class 1
 * 21 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000EB1D0  CCineLoadLevelMessage::Create()                          [verified] [pops 0]
 *   0x000EB210  CPlaySoundMessage::Create()                              [verified] [pops 0]
 *   0x000EB250  CCineCreateMessage::Create()                             [verified] [pops 0]
 *   0x000EB290  CKeyFrameMessage::Create()                               [verified] [pops 0]
 *   0x000EE0E0  GFenceNode::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x000EE130  sub_000EE130                                             [verified] [pops 0]
 *   0x000EE140  GFenceNode::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x000EE170  sub_000EE170                                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x000EE290  GFenceNode::~GFenceNode()                                [verified] [in: ecx; pops 4]
 *   0x000EE2A0  sub_000EE2A0                                             [lifted]  [in: ecx; pops 0]
 *   0x000EE310  GFenceNode::SpecifyEditable(EditableInfo * &)            [verified] [in: eax; pops 4]
 *   0x000EE3E0  GFenceNode::Register()                                   [lifted]  [in: ecx; pops 0]
 *   0x000EE470  GFenceNode::Unregister()                                 [verified] [in: eax; pops 0; returns eax]
 *   0x000EE4D0  GFenceNode::Render()                                     [lifted]  [in: ecx; pops 0]
 *   0x000EE540  sub_000EE540                                             [lifted]  [pops 4]
 *   0x000EEE20  sub_000EEE20                                             [lifted]  [pops 8]
 *   0x0016EC40  sub_0016EC40                                             [verified] [pops 0]
 *   0x0016EC70  sub_0016EC70                                             [verified] [pops 0]
 *   0x0016ECA0  sub_0016ECA0                                             [verified] [pops 0]
 *   0x0016ECD0  sub_0016ECD0                                             [verified] [pops 0]
 *   0x0016F0F0  sub_0016F0F0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000EEE20  (ret 8) clamps a - b to at most 0 and adds b back, then
 * clamps at 0: min(a, b) floored at 0, by sign masks on the float bits. */
void sub_000EEE20(void)
{
    avpe_verify_enter(0x000EEE20);
    const float b = argf(1);
    uint32_t x = hand::Fb((float)((double)argf(0) - b));
    g_ecx = (uint32_t)((int32_t)x >> 31);
    x &= g_ecx;
    float f;
    std::memcpy(&f, &x, 4);
    x = hand::Fb((float)((double)f + b));
    g_edx = ~(uint32_t)((int32_t)x >> 31);
    x &= g_edx;
    m32(g_esp + 4) = x;
    g_eax = x;
    ret_st0(mf(g_esp + 4), 8);
    avpe_verify_exit(0x000EEE20);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000EE4D0  GFenceNode::Render (ecx): renumbers the fence chain
 * (0x2F6810, next +0x80) when asked (-100 in +0x78) and re-registers a
 * node whose index (+0x74) changed. al 0. */
void sub_000EE4D0(void)
{
    avpe_verify_enter(0x000EE4D0);
    const uint32_t self = reg(ECX);
    uint32_t eax = self;
    if (m32(self + 0x78) == 0xFFFFFF9Cu) {
        uint32_t c = m32(0x002F6810), k = 0;
        g_edx = 0;
        for (; c; c = m32(c + 0x80), k++) {
            m32(c + 0x74) = k;
            m32(c + 0x78) = k;
        }
        g_ecx = 0;
        g_edx = k;
    }
    g_ecx = m32(self + 0x74);
    if (g_ecx != m32(self + 0x78)) {
        m32(self + 0x78) = g_ecx;
        const uint32_t r = gcall_at(0x000EE505, 0x000EE470, 0, {}, regs().set(EAX, self));
        gcall_at(0x000EE50C, 0x000EE3E0, 0, {}, regs().set(ECX, r));
        eax = m32(0x002F6810);
        uint32_t k = 0;
        for (; eax; eax = m32(eax + 0x80), k++) {
            m32(eax + 0x74) = k;
            m32(eax + 0x78) = k;
        }
        g_ecx = k;
    }
    ret(eax & ~0xFFu, 0);
    avpe_verify_exit(0x000EE4D0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000EE3E0  GFenceNode::Register (ecx): inserts the node into the fence
 * list (0x2F6810; next +0x80, prev +0x84) sorted by index (+0x74). */
void sub_000EE3E0(void)
{
    avpe_verify_enter(0x000EE3E0);
    const uint32_t n = reg(ECX);
    uint32_t eax = m32(0x002F6810);
    if (!eax) {
        m32(0x002F6810) = n;
        m32(n + 0x80) = 0;
        m32(n + 0x84) = 0;
        ret(0, 0);
    } else {
        {
            GuestPush s{g_edi};
            const int32_t key = (int32_t)m32(n + 0x74);
            for (;;) {
                if ((int32_t)m32(eax + 0x74) > key) {
                    g_edx = m32(eax + 0x84);
                    m32(n + 0x84) = g_edx;
                    m32(n + 0x80) = eax;
                    m32(eax + 0x84) = n;
                    eax = m32(n + 0x84);
                    if (eax)
                        m32(eax + 0x80) = n;
                    else
                        m32(0x002F6810) = n;
                    break;
                }
                g_edx = m32(eax + 0x80);
                if (!g_edx) {
                    m32(eax + 0x80) = n;
                    m32(n + 0x84) = eax;
                    m32(n + 0x80) = 0;
                    break;
                }
                eax = g_edx;
            }
        }
        ret(eax, 0);
    }
    avpe_verify_exit(0x000EE3E0);
}
} // extern "C"

#include "avpe/GObject.h"
using namespace avpe;
extern "C" {
/* 0x000EE170  (edi: the object; eax: it) GFenceNode's constructor: the base
 * (0xD7C60), its vtable 0x2115AC (a live object with +0x64 counts into
 * 0x2F6780), the vtable 0x213DB4, the render node +0x88 (0xDA8E0) and,
 * unless loading a save: the node's transform (+0x40 position, +0x4C
 * orientation) with the renderer told (slot 18), the owner id +0xD0 = +0x18,
 * the renderer from +0x7C, the node joins the object list once (+0x4C,
 * links +0x6C, back +0x68), the colour index (+0x70 & 31 into +0xB8), the
 * node flagged (+0x44 |= 8, refreshed when bit 0) and linked into the
 * global node list 0x304DF0 if in none; +0x78 = -100, +0x2C from 0x206A20,
 * then GFenceNode::Register. */
void sub_000EE170(void)
{
    avpe_verify_enter(0x000EE170);
    const uint32_t self = reg(EDI), oEsi = g_esi;
    {
        GuestPush s{g_esi};
        g_esi = self;
        gcall_at(0x000EE178, 0x000D7C60, 0, {}, regs().set(ESI, self));
        m32(self) = 0x002115AC;
        if (!m32(0x0026B410) && m32(self + 0x64))
            m32(0x002F6780) = m32(0x002F6780) + 1;
        const uint32_t node = self + 0x88;
        g_esi = node;
        m32(self) = 0x00213DB4;
        gcall_at(0x000EE1A7, 0x000DA8E0, 0, {}, regs().set(ECX, node));
        if (!m32(0x0026B410)) {
            m32(self + 0x78) = 0xFFFFFF9Cu;
            m32(node + 8) = self + 0x40;
            m32(node + 0xC) = self + 0x4C;
            m32(node + 0x18) = 0;
            m32(node + 0x10) = 0;
            const uint32_t r = m32(node + 0x1C);
            if (r)
                vcall(r, 0x48 / 4, 8, {node, 0}, regs().set(EDX, m32(r)).set(EAX, self + 0x40));
            m32(node + 0x34) = 0;
            m32(self + 0xD0) = m32(self + 0x18);
            gcall_at(0x000EE1FF, 0x000DAAF0, 8, {m32(self + 0x7C), 0}, regs().set(ESI, node).set(EAX, m32(self + 0x7C)));
            bool in = false;
            for (uint32_t o = m32(node + 0x4C); o; o = m32(o + 0x6C))
                if (o == self) { in = true; break; }
            if (!in) {
                m32(self + 0x68) = node;
                g_ecx = m32(node + 0x4C);
                m32(self + 0x6C) = g_ecx;
                m32(node + 0x4C) = self;
            }
            g_edx = m8(self + 0x70) & 0x1F;
            m16(self + 0xB8) = (uint16_t)g_edx;
            const uint32_t fl = m32(node + 0x44) | 8;
            m32(node + 0x44) = fl;
            g_ecx = fl;
            if (fl & 1)
                gcall_at(0x000EE242, 0x000DAA20, 0, {}, regs().set(EAX, node));
            if (!m32(node + 4) && !m32(node)) {
                m32(node + 4) = m32(0x00304DF4);
                if (m32(0x00304DF4)) { g_ecx = m32(node + 4); m32(g_ecx) = node; }
                m32(node) = 0x00304DF0;
                m32(0x00304DF4) = node;
            }
            g_edx = m32(0x00206A20);
            m32(self + 0x2C) = g_edx;
            gcall_at(0x000EE280, 0x000EE3E0, 0, {}, regs().set(ECX, self));
        }
    }
    g_esi = oEsi;
    ret(self, 0);
    avpe_verify_exit(0x000EE170);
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
/* 0x000EE540  sub_000EE540
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000EE540(void)
{
    avpe_verify_enter(0x000EE540);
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

    eax = MEM32(0x2F6810);
    esp = esp - 0x428;
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0x430);
    if (eax == 0) goto loc_000EEE07; /* je: equal / zero */

    PUSH32(esp, edi);
    edi = 0; /* xor self */
    if (eax == 0) goto loc_000EEE06; /* je: equal / zero */

    goto loc_000EE570;

loc_000EE570: ;
    ecx = MEM32(eax + 0x40);
    edx = MEM32(eax + 0x44);
    eax = MEM32(eax + 0x80);
    MEM32(esp + edi * 8 + 0x30) = ecx;
    MEM32(esp + edi * 8 + 0x34) = edx;
    edi++;
    if (eax != 0) goto loc_000EE570; /* jne: not equal / not zero */

    if ((int32_t)edi < 3) goto loc_000EEE06; /* jl: less (signed <) */

    eax = MEM32(esp + 0x30);
    fp_push(MEMF(ebp)); /* fld float */
    edx = MEM32(ebp + 4);
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + edi * 8 + 0x28)); /* fld float */
    MEM32(esp + edi * 8 + 0x30) = eax;
    ecx = MEM32(esp + 0x34);
    fp_push(MEMF(esp + edi * 8 + 0x2C)); /* fld float */
    eax = edx;
    PUSH32(esp, esi);
    MEM32(esp + 0x30) = edx;
    edx = 0; /* xor self */
    esi = 0; /* xor self */
    MEM32(esp + edi * 8 + 0x38) = ecx;
    MEM32(esp + 0x2C) = eax;
    if ((int32_t)edi < 4) goto loc_000EE8CF; /* jl: less (signed <) */

    PUSH32(esp, ebx);
    ebx = 3;

loc_000EE5D2: ;
    fp_push(MEMF(esp + esi * 8 + 0x38)); /* fld float */
    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + esi * 8 + 0x3C)); /* fld float */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), g_fp_stack[(g_fp_top + 2) & 7]); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom st(2) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EE603; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x10);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x2C) = ecx;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000EE619;

loc_000EE603: ;
    eax = MEM32(esp + 0x10);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEM32(esp + 0x14) = eax;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x2C) = (float)fp_top(); fp_pop(); /* fstp */

loc_000EE619: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EE62F; /* jp: parity */

    ecx = 1;
    goto loc_000EE631;

loc_000EE62F: ;
    ecx = 0; /* xor self */

loc_000EE631: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EE647; /* jp: parity */

    eax = 1;
    goto loc_000EE649;

loc_000EE647: ;
    eax = 0; /* xor self */

loc_000EE649: ;
    if (ecx != eax) goto loc_000EE683; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EE683; /* jne: not equal / not zero */

    ecx = 0; /* xor self */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(0);
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    edx = ecx;

loc_000EE683: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = MEM32(esp + 0x20);
    fp_push(MEMF(esp + esi * 8 + 0x40)); /* fld float */
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + esi * 8 + 0x44)); /* fld float */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EE6C0; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x28);
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x18) = ecx;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    goto loc_000EE6D4;

loc_000EE6C0: ;
    eax = MEM32(esp + 0x28);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x14) = ecx;

loc_000EE6D4: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EE6EA; /* jp: parity */

    ecx = 1;
    goto loc_000EE6EC;

loc_000EE6EA: ;
    ecx = 0; /* xor self */

loc_000EE6EC: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EE702; /* jp: parity */

    eax = 1;
    goto loc_000EE704;

loc_000EE702: ;
    eax = 0; /* xor self */

loc_000EE704: ;
    if (ecx != eax) goto loc_000EE73E; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EE740; /* jne: not equal / not zero */

    eax = 0; /* xor self */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(0);
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    edx = eax;
    goto loc_000EE740;

loc_000EE73E: ;
    fp_pop(); /* fstp st(0) */

loc_000EE740: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    ecx = MEM32(esp + 0x20);
    fp_push(MEMF(esp + esi * 8 + 0x48)); /* fld float */
    MEM32(esp + 0x28) = ecx;
    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + esi * 8 + 0x4C)); /* fld float */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EE77B; /* jne: not equal / not zero */

    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    eax = ecx;
    MEM32(esp + 0x18) = eax;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    goto loc_000EE78F;

loc_000EE77B: ;
    ecx = MEM32(esp + 0x28);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0x10);
    MEM32(esp + 0x24) = ecx;
    MEM32(esp + 0x14) = eax;

loc_000EE78F: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EE7A5; /* jp: parity */

    ecx = 1;
    goto loc_000EE7A7;

loc_000EE7A5: ;
    ecx = 0; /* xor self */

loc_000EE7A7: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EE7BD; /* jp: parity */

    eax = 1;
    goto loc_000EE7BF;

loc_000EE7BD: ;
    eax = 0; /* xor self */

loc_000EE7BF: ;
    if (ecx != eax) goto loc_000EE7F9; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EE7FB; /* jne: not equal / not zero */

    ecx = 0; /* xor self */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(0);
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    edx = ecx;
    goto loc_000EE7FB;

loc_000EE7F9: ;
    fp_pop(); /* fstp st(0) */

loc_000EE7FB: ;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    eax = MEM32(esp + 0x20);
    fp_push(MEMF(esp + esi * 8 + 0x50)); /* fld float */
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0x20) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + esi * 8 + 0x54)); /* fld float */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EE838; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0x28);
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x18) = ecx;
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    goto loc_000EE84C;

loc_000EE838: ;
    eax = MEM32(esp + 0x28);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    MEM32(esp + 0x24) = eax;
    MEM32(esp + 0x14) = ecx;

loc_000EE84C: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EE862; /* jp: parity */

    ecx = 1;
    goto loc_000EE864;

loc_000EE862: ;
    ecx = 0; /* xor self */

loc_000EE864: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x28)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x28] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EE87A; /* jp: parity */

    eax = 1;
    goto loc_000EE87C;

loc_000EE87A: ;
    eax = 0; /* xor self */

loc_000EE87C: ;
    if (ecx != eax) goto loc_000EE8B6; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    fp_push(MEMF(esp + 0x30)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    { double _t = fp_top(); fp_top() = fp_st1(); fp_st1() = _t; } /* fxch st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x18)); /* fsub dword ptr [esp + 0x18] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EE8B8; /* jne: not equal / not zero */

    eax = 0; /* xor self */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(0);
    SET_LO8(eax, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    edx = eax;
    goto loc_000EE8B8;

loc_000EE8B6: ;
    fp_pop(); /* fstp st(0) */

loc_000EE8B8: ;
    fp_push(MEMF(esp + 0x20)); /* fld float */
    ebx = ebx + 4;
    fp_push(MEMF(esp + 0x10)); /* fld float */
    esi = esi + 4;
    if ((int32_t)ebx < (int32_t)edi) goto loc_000EE5D2; /* jl: less (signed <) */

    POP32(esp, ebx);

loc_000EE8CF: ;
    if ((int32_t)esi >= (int32_t)edi) goto loc_000EE9A2; /* jge: greater or equal (signed >=) */

    goto loc_000EE8E0;

loc_000EE8E0: ;
    fp_push(MEMF(esp + esi * 8 + 0x34)); /* fld float */
    MEMF(esp + 0x1C) = (float)fp_top(); /* fst */
    fp_push(MEMF(esp + esi * 8 + 0x38)); /* fld float */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    g_fp_cmp = RECOMP_FCMP(fp_top(), g_fp_stack[(g_fp_top + 2) & 7]); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom st(2) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EE911; /* jne: not equal / not zero */

    ecx = MEM32(esp + 0xC);
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x28) = ecx;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000EE927;

loc_000EE911: ;
    eax = MEM32(esp + 0xC);
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    MEM32(esp + 0x10) = eax;
    MEMF(esp + 0x20) = (float)fp_top(); fp_pop(); /* fstp */
    MEMF(esp + 0x28) = (float)fp_top(); fp_pop(); /* fstp */

loc_000EE927: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EE93D; /* jp: parity */

    ecx = 1;
    goto loc_000EE93F;

loc_000EE93D: ;
    ecx = 0; /* xor self */

loc_000EE93F: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp st(1) */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    fp_pop(); /* fstp st(0) */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EE955; /* jp: parity */

    eax = 1;
    goto loc_000EE957;

loc_000EE955: ;
    eax = 0; /* xor self */

loc_000EE957: ;
    if (ecx != eax) goto loc_000EE991; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x2C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    fp_push(MEMF(esp + 0x28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x10)); /* fsub dword ptr [esp + 0x10] */
    fp_push(MEMF(esp + 0x18)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 0x14)); /* fsub dword ptr [esp + 0x14] */
    fp_st1() = RECOMP_FP_PC(fp_st1() * fp_top()); fp_pop(); /* fmulp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_000EE991; /* jne: not equal / not zero */

    ecx = 0; /* xor self */
    _fa = (uint32_t)(edx); _fb = (uint32_t)(0);
    SET_LO8(ecx, (CMP_EQ(_fa, _fb)) ? 1 : 0); /* sete */
    edx = ecx;

loc_000EE991: ;
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    esi++;
    fp_push(MEMF(esp + 0xC)); /* fld float */
    if ((int32_t)esi < (int32_t)edi) goto loc_000EE8E0; /* jl: less (signed <) */

loc_000EE9A2: ;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    POP32(esp, esi);
    if (edx != 0) goto loc_000EEE04; /* jne: not equal / not zero */

    ecx = 0; /* xor self */
    MEM32(esp + 0x18) = 0x7F7FFFFF;
    if ((int32_t)edi < 4) goto loc_000EED0B; /* jl: less (signed <) */

    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    edx = 3;
    fp_push(MEMF(esp + 0x2C)); /* fld float */

loc_000EE9CD: ;
    fp_push(MEMF(esp + ecx * 8 + 0x30)); /* fld float */
    eax = MEM32(esp + ecx * 8 + 0x34);
    fp_push(MEMF(esp + ecx * 8 + 0x38)); /* fld float */
    MEM32(esp + 8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x30)); /* fsub dword ptr [esp + ecx*8 + 0x30] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + ecx * 8 + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x34)); /* fsub dword ptr [esp + ecx*8 + 0x34] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x30)); /* fsub dword ptr [esp + ecx*8 + 0x30] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x34)); /* fsub dword ptr [esp + ecx*8 + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000EEA5F; /* jnp: not parity */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EEA47; /* jp: parity */

    eax = MEM32(esp + ecx * 8 + 0x3C);
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 8) = eax;
    fp_push(MEMF(esp + ecx * 8 + 0x38)); /* fld float */
    goto loc_000EEA5F;

loc_000EEA47: ;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x14) / fp_top()); /* fdivr dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_000EEA5F: ;
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EEA94; /* jp: parity */

    eax = MEM32(esp + 8);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000EEA98;

loc_000EEA94: ;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_000EEA98: ;
    fp_push(MEMF(esp + ecx * 8 + 0x38)); /* fld float */
    eax = MEM32(esp + ecx * 8 + 0x3C);
    fp_push(MEMF(esp + ecx * 8 + 0x40)); /* fld float */
    MEM32(esp + 8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x38)); /* fsub dword ptr [esp + ecx*8 + 0x38] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + ecx * 8 + 0x44)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x3C)); /* fsub dword ptr [esp + ecx*8 + 0x3c] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x3C)); /* fsub dword ptr [esp + ecx*8 + 0x3c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x38)); /* fsub dword ptr [esp + ecx*8 + 0x38] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000EEB2A; /* jnp: not parity */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EEB12; /* jp: parity */

    eax = MEM32(esp + ecx * 8 + 0x44);
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 8) = eax;
    fp_push(MEMF(esp + ecx * 8 + 0x40)); /* fld float */
    goto loc_000EEB2A;

loc_000EEB12: ;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x14) / fp_top()); /* fdivr dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_000EEB2A: ;
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EEB5F; /* jp: parity */

    eax = MEM32(esp + 8);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000EEB63;

loc_000EEB5F: ;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_000EEB63: ;
    fp_push(MEMF(esp + ecx * 8 + 0x40)); /* fld float */
    eax = MEM32(esp + ecx * 8 + 0x44);
    fp_push(MEMF(esp + ecx * 8 + 0x48)); /* fld float */
    MEM32(esp + 8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x40)); /* fsub dword ptr [esp + ecx*8 + 0x40] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + ecx * 8 + 0x4C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x44)); /* fsub dword ptr [esp + ecx*8 + 0x44] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x44)); /* fsub dword ptr [esp + ecx*8 + 0x44] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x40)); /* fsub dword ptr [esp + ecx*8 + 0x40] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000EEBF5; /* jnp: not parity */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EEBDD; /* jp: parity */

    eax = MEM32(esp + ecx * 8 + 0x4C);
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 8) = eax;
    fp_push(MEMF(esp + ecx * 8 + 0x48)); /* fld float */
    goto loc_000EEBF5;

loc_000EEBDD: ;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x14) / fp_top()); /* fdivr dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_000EEBF5: ;
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EEC2A; /* jp: parity */

    eax = MEM32(esp + 8);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000EEC2E;

loc_000EEC2A: ;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_000EEC2E: ;
    fp_push(MEMF(esp + ecx * 8 + 0x48)); /* fld float */
    eax = MEM32(esp + ecx * 8 + 0x4C);
    fp_push(MEMF(esp + ecx * 8 + 0x50)); /* fld float */
    MEM32(esp + 8) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x48)); /* fsub dword ptr [esp + ecx*8 + 0x48] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + ecx * 8 + 0x54)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x4C)); /* fsub dword ptr [esp + ecx*8 + 0x4c] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = fp_st1(); fp_push(_t); } /* fld st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x4C)); /* fsub dword ptr [esp + ecx*8 + 0x4c] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    { double _t = g_fp_stack[(g_fp_top + 3) & 7]; fp_push(_t); } /* fld st(3) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x48)); /* fsub dword ptr [esp + ecx*8 + 0x48] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000EECC0; /* jnp: not parity */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EECA8; /* jp: parity */

    eax = MEM32(esp + ecx * 8 + 0x54);
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 8) = eax;
    fp_push(MEMF(esp + ecx * 8 + 0x50)); /* fld float */
    goto loc_000EECC0;

loc_000EECA8: ;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x14) / fp_top()); /* fdivr dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_000EECC0: ;
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EECF5; /* jp: parity */

    eax = MEM32(esp + 8);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x28) = eax;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000EECF9;

loc_000EECF5: ;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_000EECF9: ;
    edx = edx + 4;
    ecx = ecx + 4;
    if ((int32_t)edx < (int32_t)edi) goto loc_000EE9CD; /* jl: less (signed <) */

    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_000EED0B: ;
    if ((int32_t)ecx >= (int32_t)edi) goto loc_000EEDF6; /* jge: greater or equal (signed >=) */

    fp_push(MEMF(esp + 0x2C)); /* fld float */
    goto loc_000EED20;

loc_000EED20: ;
    fp_push(MEMF(esp + ecx * 8 + 0x30)); /* fld float */
    edx = MEM32(esp + ecx * 8 + 0x34);
    fp_push(MEMF(esp + ecx * 8 + 0x38)); /* fld float */
    MEM32(esp + 8) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x30)); /* fsub dword ptr [esp + ecx*8 + 0x30] */
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + ecx * 8 + 0x3C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x34)); /* fsub dword ptr [esp + ecx*8 + 0x34] */
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x30)); /* fsub dword ptr [esp + ecx*8 + 0x30] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + ecx * 8 + 0x34)); /* fsub dword ptr [esp + ecx*8 + 0x34] */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    MEMF(esp + 0x14) = (float)fp_top(); /* fst */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu))))) goto loc_000EEDB2; /* jnp: not parity */

    fp_push(MEMF(esp + 0xC)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0x10)); /* fmul dword ptr [esp + 0x10] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x14)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x41) & 0xFFu)))) goto loc_000EED9A; /* jp: parity */

    eax = MEM32(esp + ecx * 8 + 0x3C);
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */
    MEM32(esp + 8) = eax;
    fp_push(MEMF(esp + ecx * 8 + 0x38)); /* fld float */
    goto loc_000EEDB2;

loc_000EED9A: ;
    fp_top() = RECOMP_FP_PC(MEMF(esp + 0x14) / fp_top()); /* fdivr dword ptr [esp + 0x14] */
    fp_push(MEMF(esp + 0x10)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = RECOMP_FP_PC(g_fp_stack[(g_fp_top + 2) & 7] + fp_top()); fp_pop(); /* faddp st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(esp + 0xC)); /* fmul dword ptr [esp + 0xc] */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    MEMF(esp + 8) = (float)fp_top(); fp_pop(); /* fstp */

loc_000EEDB2: ;
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - fp_st1()); /* fsub st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    { double _t = fp_top(); fp_push(_t); } /* fld st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    { double _t = g_fp_stack[(g_fp_top + 2) & 7]; fp_push(_t); } /* fld st(2) */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 3) & 7]); /* fmul st(3) */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    g_fp_stack[(g_fp_top + 2) & 7] = fp_top(); fp_pop(); /* fstp st(2) */
    fp_pop(); /* fstp st(0) */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x18)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [esp + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_000EEDE7; /* jp: parity */

    edx = MEM32(esp + 8);
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    MEM32(esp + 0x28) = edx;
    MEMF(esp + 0x24) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_000EEDEB;

loc_000EEDE7: ;
    fp_pop(); /* fstp st(0) */
    fp_pop(); /* fstp st(0) */

loc_000EEDEB: ;
    ecx++;
    if ((int32_t)ecx < (int32_t)edi) goto loc_000EED20; /* jl: less (signed <) */

    fp_pop(); /* fstp st(0) */

loc_000EEDF6: ;
    eax = MEM32(esp + 0x24);
    ecx = MEM32(esp + 0x28);
    MEM32(ebp) = eax;
    MEM32(ebp + 4) = ecx;

loc_000EEE04: ;
    fp_pop(); /* fstp st(0) */

loc_000EEE06: ;
    POP32(esp, edi);

loc_000EEE07: ;
    POP32(esp, ebp);
    esp = esp + 0x428;
    esp += 8; { avpe_verify_exit(0x000EE540); return; } /* ret 4 */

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

/* 0x000EB1D0  CCineLoadLevelMessage::Create (generated: tools/classgen.py) */
void sub_000EB1D0(void)
{
    avpe_verify_enter(0x000EB1D0);
    ret(classgen::MessageCreate(0x10, 0x1001B, 10), 0);
    avpe_verify_exit(0x000EB1D0);
}

/* 0x000EB210  CPlaySoundMessage::Create (generated: tools/classgen.py) */
void sub_000EB210(void)
{
    avpe_verify_enter(0x000EB210);
    ret(classgen::MessageCreate(0x20, 0x1001C, 10), 0);
    avpe_verify_exit(0x000EB210);
}

/* 0x000EB250  CCineCreateMessage::Create (generated: tools/classgen.py) */
void sub_000EB250(void)
{
    avpe_verify_enter(0x000EB250);
    ret(classgen::MessageCreate(0x14, 0x1001F, 10), 0);
    avpe_verify_exit(0x000EB250);
}

/* 0x000EB290  CKeyFrameMessage::Create (generated: tools/classgen.py) */
void sub_000EB290(void)
{
    avpe_verify_enter(0x000EB290);
    ret(classgen::MessageCreate(0xC, 0x1001E, 10), 0);
    avpe_verify_exit(0x000EB290);
}

/* 0x000EE0E0  GFenceNode::Create (generated: tools/classgen.py) */
void sub_000EE0E0(void)
{
    avpe_verify_enter(0x000EE0E0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xF4, classgen::CallConstructor{0x000EE170, AVPE_REGS2(EAX, EDI)});
    avpe_probe_note_va(0x000EE0E0, r);
    ret(r, 12);
    avpe_verify_exit(0x000EE0E0);
}

/* 0x000EE130  returns GEffect's class id (generated: tools/classgen.py; no name in the symbol table: a GetParentClassId by its shape) */
void sub_000EE130(void)
{
    avpe_verify_enter(0x000EE130);
    ret(m32(0x002F7440), 0);
    avpe_verify_exit(0x000EE130);
}

/* 0x000EE140  GFenceNode::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000EE140(void)
{
    avpe_verify_enter(0x000EE140);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F7544, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000EE140);
}

/* 0x000EE290  GFenceNode::~GFenceNode(): the same code as its twins in notes/twins.md row S1 (generated: tools/classgen.py, written out by tools/symgen.py) */
void sub_000EE290(void)
{
    avpe_verify_enter(0x000EE290);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x000EE298, 0x000EE2A0, 0, {}, regs().set(ECX, self).set(ESI, self)); }
    ret(self, 4);
    avpe_verify_exit(0x000EE290);
}

/* 0x000EE2A0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000EE2A0(void)
{
    avpe_verify_enter(0x000EE2A0);
    uint32_t self = reg(ECX);
    uint32_t result = 0;
    uint32_t vEE2D4 = 0;
    uint32_t vEE2E2 = 0;
    m32(self) = 0x213DB4;   /* GFenceNode vtable */
    if (!g_ClassTableBuild()) {
        { GuestFrame pushed(4); gcall_at(0x000EE2B9, 0x000EE470, 0, {}, regs().set(EAX, self).set(ECX, self).set(EDI, self)); }   /* GFenceNode::Unregister() */
    }
    { GuestFrame pushed(4); gcall_at(0x000EE2C4, 0x000DA940, 0, {}, regs().set(ECX, self + 0x88).set(EDI, self)); }   /* CRender::~CRender() */
    m32(self) = 0x2115AC;   /* GEffect vtable */
    if (!g_ClassTableBuild()) {
        vEE2D4 = m32(self + 0x68);
        if (vEE2D4) {
            { GuestFrame pushed(8); gcall_at(0x000EE2E2, 0x000DACF0, 0, {}, regs().set(EDX, self).set(ESI, vEE2D4).set(EDI, self)); }   /* GEffect::~GEffect() */
        }
        vEE2E2 = m32(self + 0x64);
        m32(self + 0x68) = 0;
        m32(self) = 0x250D54;   /* GObject vtable */
        if (vEE2E2) {
            m32(0x2F6780)--;
        }
    } else {
        m32(self) = 0x250D54;   /* GObject vtable */
    }
    if (!g_ClassTableBuild() && !vEE2E2) {
        result = 0;
    }
    if (!g_ClassTableBuild() && vEE2E2) {
        result = vEE2E2;
    }
    if (g_ClassTableBuild()) {
        result = g_ClassTableBuild();
    }
    ret(result, 0);
    avpe_verify_exit(0x000EE2A0);
}

/* 0x000EE310  GFenceNode::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000EE310[] = {
    {AVPE_STR(0x00213ED4, "Index"), 4, 1, 0x74, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x0022D9D4, "pResource"), 4, 1, 0x7C, AVPE_STR(0x0022B0FC, "CRendResource*")},
};
void sub_000EE310(void)
{
    avpe_verify_enter(0x000EE310);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000EE31E, 0x000F1C80, 4, {pp});   /* SpecifyEditable__7GEffectFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000EE310);
    ret(n, 4);
    avpe_verify_exit(0x000EE310);
}

/* 0x000EE470  GFenceNode::Unregister() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000EE470(void)
{
    avpe_verify_enter(0x000EE470);
    uint32_t in_eax = reg(EAX);
    uint32_t vEE470 = m32(in_eax + 0x80);
    if (vEE470) {
        m32(vEE470 + 0x84) = m32(in_eax + 0x84);
    }
    uint32_t vEE489 = m32(in_eax + 0x84);
    if (!vEE489) {
        m32(0x2F6810) = m32(in_eax + 0x80);
        m32(in_eax + 0x84) = 0;
        m32(in_eax + 0x80) = 0;
    } else {
        m32(vEE489 + 0x80) = m32(in_eax + 0x80);
        m32(in_eax + 0x84) = 0;
        m32(in_eax + 0x80) = 0;
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x000EE470);
}

/* 0x0016EC40  static initialiser: message type CKeyFrameMessage (0x1001E) = MessageTypeEntry::Add(...) */
void sub_0016EC40(void)
{
    avpe_verify_enter(0x0016EC40);
    classgen::MessageRegister(0x1001E, 0x000EB290, 0xC, AVPE_STR(0x002142B4, "CKeyFrameMessage"), 0x002F7548);
    ret_void(0);
    avpe_verify_exit(0x0016EC40);
}

/* 0x0016EC70  static initialiser: message type CCineCreateMessage (0x1001F) = MessageTypeEntry::Add(...) */
void sub_0016EC70(void)
{
    avpe_verify_enter(0x0016EC70);
    classgen::MessageRegister(0x1001F, 0x000EB250, 0x14, AVPE_STR(0x002142A0, "CCineCreateMessage"), 0x002F754C);
    ret_void(0);
    avpe_verify_exit(0x0016EC70);
}

/* 0x0016ECA0  static initialiser: message type CPlaySoundMessage (0x1001C) = MessageTypeEntry::Add(...) */
void sub_0016ECA0(void)
{
    avpe_verify_enter(0x0016ECA0);
    classgen::MessageRegister(0x1001C, 0x000EB210, 0x20, AVPE_STR(0x0021428C, "CPlaySoundMessage"), 0x002F7550);
    ret_void(0);
    avpe_verify_exit(0x0016ECA0);
}

/* 0x0016ECD0  static initialiser: message type CCineLoadLevelMessage (0x1001B) = MessageTypeEntry::Add(...) */
void sub_0016ECD0(void)
{
    avpe_verify_enter(0x0016ECD0);
    classgen::MessageRegister(0x1001B, 0x000EB1D0, 0x10, AVPE_STR(0x00214274, "CCineLoadLevelMessage"), 0x002F7554);
    ret_void(0);
    avpe_verify_exit(0x0016ECD0);
}

/* 0x0016F0F0  static initialiser: GFenceNode class id = GObject::AddClassId("GFenceNode", Create, 0x86008002, ...) */
void sub_0016F0F0(void)
{
    avpe_verify_enter(0x0016F0F0);
    m32(0x002F7544) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00213EDC, "GFenceNode"), 0x000EE0E0, 0x86008002, 0x002CC7AC});
    ret_void(0);
    avpe_verify_exit(0x0016F0F0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
