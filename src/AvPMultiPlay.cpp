/* AVPE-INDEX BEGIN
 * AvPMultiPlay.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: filled 6, class 4, sinit-class 3, filled-xbox 1
 * 14 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0002AD50  GAvPMultiPlay::Create(GObject *, HGOBJECT, ClassTypeEntr [verified] [in: ecx,edx; pops 12]
 *   0x0002ADA0  GAvPMultiPlay::GetParentClassId()                        [verified] [pops 0]
 *   0x0002ADB0  GAvPMultiPlay::IsDerivedFromClassId(unsigned int)        [verified] [pops 4]
 *   0x0002ADE0  sub_0002ADE0                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x0002AE50  GAvPMultiPlay::~GAvPMultiPlay()                          [verified] [in: ecx; pops 4]
 *   0x0002AE80  GAvPStartPosition::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x0002AED0  GAvPStartPosition::GetParentClassId()                    [verified] [pops 0]
 *   0x0002AEE0  GAvPStartPosition::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x0002AF20  GAvPMultiReceiver::Create(GObject *, HGOBJECT, ClassType [verified] [in: ecx,edx; pops 12]
 *   0x0002AF80  GAvPMultiReceiver::IsDerivedFromClassId(unsigned int)    [verified] [pops 4]
 *   0x0002AFB0  GAvPMultiReceiver::OnReceiveMessage(CMessage *)          [lifted]  [in: ecx; pops 4]
 *   0x0015F7A0  sub_0015F7A0                                             [verified] [pops 0]
 *   0x0015F7C0  sub_0015F7C0                                             [verified] [pops 0]
 *   0x0015F7E0  sub_0015F7E0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
using namespace avpe;
namespace {
/* Deliver the message at m through the object's filter and receiver. */
uint32_t AmpDeliver(uint32_t o, uint32_t m, const Regs &R)
{
    uint32_t r = vcall(o, VS_OnFilterMessage, 4, {m}, Regs(R).set(EAX, m).set(EDX, m32(o)).set(ESI, o));
    if ((uint8_t)r)
        r = vcall(o, VS_OnReceiveMessage, 4, {m}, Regs(R).set(EAX, m).set(EDX, m32(o)).set(ESI, o));
    return r;
}
uint32_t AmpPlayer(uint16_t p) { return p < 0x20 ? m32(m32(0x002F6AE4) + 0x74 + 4 * p) : 0; }
} // namespace
extern "C" {
/* 0x0002AFB0  GAvPMultiReceiver::OnReceiveMessage(CMessage *) (ecx; ret 4):
 * 0x2C relays a damage report (0x2002B, 8, full weight) to the two objects
 * it names (msg +0xC and +0x20, each with its own amount and flags);
 * 0x6F / 0x70 flag the player (msg +0xC) as having lost (+0x470) or won
 * (+0x471); 0x71 updates a player's group display (+0x1D4 table, 0xBF7C0
 * or 0xBFCC0) and, like everything else, goes on to GPosRot's receiver. */
void handwritten_0002AFB0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0002AFB0);
    const uint32_t self = reg(ECX), msg = arg(0), A0 = g_esp + 4;
    uint32_t eax;
    {
        GuestFrame f(0x24);
        const uint32_t F = f.va(0);
        auto E = [F](uint32_t x) { return F + 0x24 - x; };
        GuestPush s{g_ebx, g_esi, g_edi};
        const Regs R = regs().set(EBX, self).set(EDI, msg);
        const uint32_t k = m32(msg);
        if (k == 0x2C) {
            m32(E(0x18)) = m32(msg + 0x10);
            m8(E(0x5)) = m8(msg + 0x18);
            m8(E(0x4)) = m8(msg + 0x19);
            m32(E(0x20)) = 0;
            m8(E(0x8)) = 0;
            m8(E(0x7)) = 0;
            m8(E(0x6)) = 0;
            m32(E(0x14)) = m32(msg + 0x14);
            m32(E(0xC)) = m32(msg + 0x1C);
            m32(E(0x24)) = 0x2002B;
            m8(E(0x1C)) = 8;
            m32(E(0x10)) = 0x3F800000;
            m32(A0) = m32(msg + 0xC);
            AmpDeliver(GObject_FromHandle(m32(msg + 0xC)), E(0x24), R);
            m32(E(0x18)) = m32(msg + 0x24);
            m8(E(0x5)) = m8(msg + 0x2C);
            m8(E(0x4)) = m8(msg + 0x2D);
            m32(E(0x14)) = m32(msg + 0x28);
            m32(A0) = m32(msg + 0x20);
            m32(E(0xC)) = m32(msg + 0x30);
            eax = (AmpDeliver(GObject_FromHandle(m32(msg + 0x20)), E(0x24), R) & ~0xFFu) | 1;
        } else if (k == 0x6F || k == 0x70) {
            eax = AmpPlayer(m16(msg + 0xC));
            m8(eax + (k == 0x6F ? 0x470 : 0x471)) = 1;
            eax = (eax & ~0xFFu) | 1;
        } else {
            if (k == 0x71) {
                const uint32_t pl = AmpPlayer(m16(msg + 0x10));
                const uint32_t e = m32(pl + 4 * m32(msg + 0x14) + 0x1D4);
                if (m8(msg + 0xC)) {
                    if (e)
                        gcall_at(0x0002B15A, 0x000BF7C0, 0, {}, Regs(R).set(EAX, e).set(ECX, 0).set(EDX, m32(msg + 0x14)));
                } else {
                    const uint32_t q = m32(e + 4 * m32(msg + 0x18) + (m8(msg + 0xD) ? 0x278 : 0x28C));
                    if (q)
                        gcall_at(0x0002B18E, 0x000BFCC0, 0, {}, Regs(R).set(EAX, q).set(ECX, 0).set(EDX, m32(msg + 0x18)).set(ESI, q));
                }
            }
            eax = gcall(0x000D8060, 4, {msg}, Regs(R).set(ECX, self));
        }
    }
    ret(eax, 4);
    avpe_verify_exit(0x0002AFB0);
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
/* 0x0002AFB0  OnReceiveMessage__17GAvPMultiReceiverFP8CMessage
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0002AFB0(void)
{
    avpe_verify_enter(0x0002AFB0);

    esp = esp - 0x24;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    edi = MEM32(esp + 0x34);
    eax = MEM32(edi);
    ebx = ecx;
    if (eax != 0x2C) goto loc_0002B09D; /* jne: not equal / not zero */

    eax = MEM32(edi + 0x10);
    SET_LO8(edx, MEM8(edi + 0x18));
    ecx = 0; /* xor self */
    MEM32(esp + 0x18) = eax;
    SET_LO8(eax, MEM8(edi + 0x19));
    MEM8(esp + 0x2B) = LO8(edx);
    edx = MEM32(edi + 0xC);
    MEM8(esp + 0x2C) = LO8(eax);
    MEM32(esp + 0x10) = ecx;
    MEM8(esp + 0x28) = LO8(ecx);
    MEM8(esp + 0x29) = LO8(ecx);
    MEM8(esp + 0x2A) = LO8(ecx);
    ecx = MEM32(edi + 0x14);
    eax = edx;
    MEM32(esp + 0x1C) = ecx;
    ecx = MEM32(edi + 0x1C);
    eax = eax >> 0x10;
    esi = MEM32(eax * 4 + 0x289E40);
    MEM32(esp + 0x24) = ecx;
    eax = esp + 0xC;
    MEM32(esp + 0xC) = 0x2002B;
    MEM8(esp + 0x14) = 8;
    MEM32(esp + 0x20) = 0x3F800000;
    MEM32(esp + 0x34) = edx;
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x38); PUSH32(esp, 0x0002B030u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002B02Du); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002B040; /* je: equal / zero */

    edx = MEM32(esi);
    eax = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x0002B040u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002B03Du); } /* indirect call */
    }

loc_0002B040: ;
    ecx = MEM32(edi + 0x24);
    SET_LO8(eax, MEM8(edi + 0x2C));
    edx = MEM32(edi + 0x28);
    MEM32(esp + 0x18) = ecx;
    SET_LO8(ecx, MEM8(edi + 0x2D));
    MEM8(esp + 0x2B) = LO8(eax);
    eax = MEM32(edi + 0x20);
    MEM8(esp + 0x2C) = LO8(ecx);
    ecx = eax;
    MEM32(esp + 0x1C) = edx;
    edx = MEM32(edi + 0x30);
    ecx = ecx >> 0x10;
    esi = MEM32(ecx * 4 + 0x289E40);
    MEM32(esp + 0x34) = eax;
    eax = esp + 0xC;
    MEM32(esp + 0x24) = edx;
    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x38); PUSH32(esp, 0x0002B082u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002B07Fu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002B092; /* je: equal / zero */

    edx = MEM32(esi);
    eax = esp + 0xC;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x3C); PUSH32(esp, 0x0002B092u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002B08Fu); } /* indirect call */
    }

loc_0002B092: ;
    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x0002AFB0); return; } /* ret 4 */

loc_0002B09D: ;
    if (eax != 0x6F) goto loc_0002B0DF; /* jne: not equal / not zero */

    SET_LO16(edi, MEM16(edi + 0xC));
    if ((((uint32_t)(LO16(edi)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_0002B0CB; /* jae: above or equal (unsigned >=) */

    edx = MEM32(0x2F6AE4);
    ecx = ZX16(LO16(edi));
    eax = MEM32(edx + ecx * 4 + 0x74);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM8(eax + 0x470) = 1;
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x0002AFB0); return; } /* ret 4 */

loc_0002B0CB: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    POP32(esp, esi);
    MEM8(eax + 0x470) = 1;
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x0002AFB0); return; } /* ret 4 */

loc_0002B0DF: ;
    if (eax != 0x70) goto loc_0002B121; /* jne: not equal / not zero */

    SET_LO16(edi, MEM16(edi + 0xC));
    if ((((uint32_t)(LO16(edi)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_0002B10D; /* jae: above or equal (unsigned >=) */

    ecx = MEM32(0x2F6AE4);
    eax = ZX16(LO16(edi));
    eax = MEM32(ecx + eax * 4 + 0x74);
    POP32(esp, edi);
    POP32(esp, esi);
    MEM8(eax + 0x471) = 1;
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x0002AFB0); return; } /* ret 4 */

loc_0002B10D: ;
    POP32(esp, edi);
    eax = 0; /* xor self */
    POP32(esp, esi);
    MEM8(eax + 0x471) = 1;
    SET_LO8(eax, 1);
    POP32(esp, ebx);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x0002AFB0); return; } /* ret 4 */

loc_0002B121: ;
    if (eax != 0x71) goto loc_0002B18E; /* jne: not equal / not zero */

    SET_LO16(eax, MEM16(edi + 0x10));
    ecx = 0; /* xor self */
    if ((((uint32_t)(LO16(eax)) & 0xFFFFu)) >= ((0x20 & 0xFFFFu))) goto loc_0002B140; /* jae: above or equal (unsigned >=) */

    edx = ZX16(LO16(eax));
    eax = MEM32(0x2F6AE4);
    eax = MEM32(eax + edx * 4 + 0x74);
    goto loc_0002B142;

loc_0002B140: ;
    eax = 0; /* xor self */

loc_0002B142: ;
    edx = MEM32(edi + 0x14);
    eax = MEM32(eax + edx * 4 + 0x1D4);
    if (((MEM8(edi + 0xC) & 0xFFu)) == (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0002B16B; /* je: equal / zero */

    if (eax == ecx) goto loc_0002B18E; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002B15Au); RECOMP_ICALL_SAFE(0x000BF7C0u, _icall_esp); /* manual call 0x000BF7C0 */
    }

    PUSH32(esp, edi);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002B162u); RECOMP_ICALL_SAFE(0x000D8060u, _icall_esp); /* OnReceiveMessage__7GPosRotFP8CMessage */ /* manual call 0x000D8060 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x0002AFB0); return; } /* ret 4 */

loc_0002B16B: ;
    edx = MEM32(edi + 0x18);
    if (((MEM8(edi + 0xD) & 0xFFu)) == (((uint32_t)(LO8(ecx)) & 0xFFu))) goto loc_0002B17C; /* je: equal / zero */

    eax = MEM32(eax + edx * 4 + 0x278);
    goto loc_0002B183;

loc_0002B17C: ;
    eax = MEM32(eax + edx * 4 + 0x28C);

loc_0002B183: ;
    if (eax == ecx) goto loc_0002B18E; /* je: equal / zero */

    esi = eax;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002B18Eu); RECOMP_ICALL_SAFE(0x000BFCC0u, _icall_esp); /* manual call 0x000BFCC0 */
    }

loc_0002B18E: ;
    PUSH32(esp, edi);
    ecx = ebx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002B196u); RECOMP_ICALL_SAFE(0x000D8060u, _icall_esp); /* OnReceiveMessage__7GPosRotFP8CMessage */ /* manual call 0x000D8060 */
    }

    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = esp + 0x24;
    esp += 8; { avpe_verify_exit(0x0002AFB0); return; } /* ret 4 */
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

/* 0x0002AD50  GAvPMultiPlay::Create (generated: tools/classgen.py) */
void sub_0002AD50(void)
{
    avpe_verify_enter(0x0002AD50);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0xB0, classgen::CallConstructor{0x0002ADE0, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x0002AD50, r);
    ret(r, 12);
    avpe_verify_exit(0x0002AD50);
}

/* 0x0002ADA0  GAvPMultiPlay::GetParentClassId (generated: tools/classgen.py) */
void sub_0002ADA0(void)
{
    avpe_verify_enter(0x0002ADA0);
    ret(m32(0x002FFDD0), 0);
    avpe_verify_exit(0x0002ADA0);
}

/* 0x0002ADB0  GAvPMultiPlay::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0002ADB0(void)
{
    avpe_verify_enter(0x0002ADB0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003068D4, 0x002FFDD0}, 0x00014250), 4);
    avpe_verify_exit(0x0002ADB0);
}

/* 0x0002ADE0  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0002ADE0(void)
{
    avpe_verify_enter(0x0002ADE0);
    uint32_t in_esi = reg(ESI);
    double f2ADE0 = (double)mf(in_esi + 0x2C);
    m32(in_esi) = 0x250D54;
    if (f2ADE0 > (double)mf(0x251FC4)) {
        m32(in_esi + 0x2C) = 0;
    }
    uint32_t v2ADFD = m32(in_esi + 0x28);
    if (v2ADFD) {
        m32(in_esi + 0x2C) = m32(0x2070C8);
        m32(in_esi + 0x28) = 0;
    }
    m32(in_esi) = 0x24C26C;
    if (!g_ClassTableBuild()) {
        m32(0x2F6858) = in_esi;
    }
    m32(in_esi) = 0x24C3EC;
    gcall_at(0x0002AE36, 0x000DA8E0, 0, {}, regs().set(ECX, in_esi + 0x38));
    if (!g_ClassTableBuild()) {
        m8(in_esi + 0x34) = 0;
    }
    ret(in_esi, 0);
    avpe_verify_exit(0x0002ADE0);
}

/* 0x0002AE50  GAvPMultiPlay::~GAvPMultiPlay() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0002AE50(void)
{
    avpe_verify_enter(0x0002AE50);
    uint32_t self = reg(ECX);
    { GuestFrame pushed(4); gcall_at(0x0002AE5B, 0x000DA940, 0, {}, regs().set(ECX, self + 0x38).set(ESI, self)); }   /* CRender::~CRender() */
    m32(self) = 0x250D54;   /* GObject vtable */
    m32(0x2F6858) = 0;
    ret(self, 4);
    avpe_verify_exit(0x0002AE50);
}

/* 0x0002AE80  GAvPStartPosition::Create (generated: tools/classgen.py) */
void sub_0002AE80(void)
{
    avpe_verify_enter(0x0002AE80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x140, classgen::BaseThenVtable{0x000DE650, AVPE_REGS2(EAX, ESI), 0x0024C2BC});
    avpe_probe_note_va(0x0002AE80, r);
    ret(r, 12);
    avpe_verify_exit(0x0002AE80);
}

/* 0x0002AED0  GAvPStartPosition::GetParentClassId (generated: tools/classgen.py) */
void sub_0002AED0(void)
{
    avpe_verify_enter(0x0002AED0);
    ret(m32(0x002FFDD4), 0);
    avpe_verify_exit(0x0002AED0);
}

/* 0x0002AEE0  GAvPStartPosition::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0002AEE0(void)
{
    avpe_verify_enter(0x0002AEE0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003068D8, 0x002FFDD4, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0002AEE0);
}

/* 0x0002AF20  GAvPMultiReceiver::Create (generated: tools/classgen.py; the constructor as compiled into it, written out by tools/symgen.py) */
void sub_0002AF20(void)
{
    avpe_verify_enter(0x0002AF20);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x64, [](uint32_t mem) -> uint32_t {
        gcall_at(0x0002AF48, 0x000D7C60, 0, {}, regs().set(EAX, mem).set(ESI, mem));
        m32(mem) = 0x24C36C;   /* GAvPMultiReceiver vtable */
        if (!g_ClassTableBuild()) {
            m32(0x2F6AF0) = mem;
        }
        return mem;
    });
    avpe_probe_note_va(0x0002AF20, r);
    ret(r, 12);
    avpe_verify_exit(0x0002AF20);
}

/* 0x0002AF80  GAvPMultiReceiver::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0002AF80(void)
{
    avpe_verify_enter(0x0002AF80);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x003068DC, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0002AF80);
}

/* 0x0015F7A0  static initialiser: GAvPMultiPlay class id = GObject::AddClassId("GAvPMultiPlay", Create, 0x20800100, ...) */
void sub_0015F7A0(void)
{
    avpe_verify_enter(0x0015F7A0);
    m32(0x003068D4) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024C45C, "GAvPMultiPlay"), 0x0002AD50, 0x20800100, 0x00288720});
    ret_void(0);
    avpe_verify_exit(0x0015F7A0);
}

/* 0x0015F7C0  static initialiser: GAvPStartPosition class id = GObject::AddClassId("GAvPStartPosition", Create, 0x9A008000, ...) */
void sub_0015F7C0(void)
{
    avpe_verify_enter(0x0015F7C0);
    m32(0x003068D8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024C448, "GAvPStartPosition"), 0x0002AE80, 0x9A008000, 0x0028871C});
    ret_void(0);
    avpe_verify_exit(0x0015F7C0);
}

/* 0x0015F7E0  static initialiser: GAvPMultiReceiver class id = GObject::AddClassId("GAvPMultiReceiver", Create, 0x80008000, ...) */
void sub_0015F7E0(void)
{
    avpe_verify_enter(0x0015F7E0);
    m32(0x003068DC) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024C434, "GAvPMultiReceiver"), 0x0002AF20, 0x80008000, 0x00288718});
    ret_void(0);
    avpe_verify_exit(0x0015F7E0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
