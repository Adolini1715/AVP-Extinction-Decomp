/* AVPE-INDEX BEGIN
 * AVPPlayback.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 4, sinit-class 1
 * 5 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0008F610  GAVPPlayback::Create(GObject *, HGOBJECT, ClassTypeEntry [verified] [in: ecx,edx; pops 12]
 *   0x0008F660  GAVPPlayback::GetParentClassId()                         [verified] [pops 0]
 *   0x0008F670  GAVPPlayback::IsDerivedFromClassId(unsigned int)         [verified] [pops 4]
 *   0x0008F6A0  GAVPPlayback::OnReceiveMessage(CMessage *)               [lifted]  [in: edi; pops 4]
 *   0x00166C60  sub_00166C60                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0008F6A0  GAVPPlayback::OnReceiveMessage(CMessage *) (edi: this; ret 4;
 * al). 0x20017 is taken; 0x20080 prints its text (+0xC) on the scrolling
 * text manager (0x2F6914) and, with a sound (+0x10), plays it (0xE1620, on
 * the message slot); 0x2007F skips the level intro: with a parent (+0xC) a
 * GSkipLevelIntro is created from its class entry, otherwise the existing
 * one (searched by class CRC, player 0, cast to the class at 0x27EF80) is
 * triggered (slot 48). Anything else goes to GPlayback. */
void handwritten_0008F6A0(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x0008F6A0);
    const uint32_t self = reg(EDI), msg = arg(0), oEsi = g_esi;
    uint32_t eax;
    {
        GuestPush s{g_esi};
        const uint32_t S = g_esp + 4;
        g_esi = msg;
        const uint32_t type = m32(msg);
        eax = type - 0x20017;
        if (type == 0x20017) {
            eax = (eax & ~0xFFu) | 1;
        } else if (type == 0x2007F) {
            eax = m32(msg + 0xC);
            if (eax) {
                const hand::Crc c = hand::NameCrc(0x00235FB0);
                {
                    GuestPush se{g_edi};
                    g_esi = 0;
                    g_edi = c.crc;
                    eax = gcall_at(0x0008F732, 0x000D6BB0, 0, {}, regs().set(EDI, c.crc).set(EAX, c.last).set(ECX, c.end).set(ESI, 0));
                }
                g_edi = self;
                if (eax)
                    eax = gcall(m32(eax + 0x10), 12, {0, 0, 0}, regs().set(EDX, eax).set(ECX, 0).set(ESI, 0));
                eax = (eax & ~0xFFu) | 1;
            } else {
                const hand::Crc c = hand::NameCrc(0x00235FB0);
                m32(0x00289E08) = m32(0x0027CF60);
                m32(0x00289E04) = 0;
                m32(0x00289E00) = 1;
                m16(0x00289DF8) = 0;
                if (~c.crc) {
                    m32(0x00289E00) = 3;
                    m32(0x00289DFC) = c.crc;
                }
                uint32_t o;
                {
                    GuestFrame g(0x10);
                    m32(g_esp) = 0;
                    m32(g_esp + 4) = 0x0027E09C;
                    m32(g_esp + 8) = 0x0027EF80;
                    m32(g_esp + 0xC) = 0;
                    o = gcall_at(0x0008F7CF, 0x000D7A20, 0, {}, regs().set(EAX, c.crc).set(ECX, c.last).set(EDX, m32(0x0027CF60)));
                }
                eax = gcall_at(0x0008F7D5, 0x001474DA, 0, {o, 0, 0x0027E09C, 0x0027EF80, 0});
                if (eax)
                    eax = vcall(eax, 0xC0 / 4, 4, {1}, regs().set(EDX, m32(eax)));
                eax = (eax & ~0xFFu) | 1;
            }
        } else if (type == 0x20080) {
            gcall_at(0x0008F6D4, 0x000C01E0, 8, {m32(0x002F6914), m32(msg + 0xC)}, regs().set(EAX, m32(msg + 0xC)).set(ECX, m32(0x002F6914)));
            const uint32_t snd = m32(msg + 0x10);
            eax = g_eax;
            if (snd) {
                g_esi = S + 4;
                eax = gcall_at(0x0008F6F1, 0x000E1620, 8, {m32(0x002F6834), 0}, regs().set(ECX, snd).set(ESI, S + 4).set(EDX, m32(0x002F6834)));
            }
            eax = (eax & ~0xFFu) | 1;
        } else {
            eax = gcall_at(0x0008F6C0, 0x000EB0E0, 4, {msg}, regs().set(EAX, type - 0x20080));
        }
    }
    g_esi = oEsi;
    ret(eax, 4);
    avpe_verify_exit(0x0008F6A0);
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
/* 0x0008F6A0  OnReceiveMessage__12GAVPPlaybackFP8CMessage
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0008F6A0(void)
{
    avpe_verify_enter(0x0008F6A0);

    PUSH32(esp, esi);
    esi = MEM32(esp + 8);
    eax = MEM32(esi);
    eax = eax - 0x20017;
    if ((((uint32_t)(eax)) == 0)) goto loc_0008F7E8; /* je: equal / zero */

    eax = eax - 0x68;
    if ((((uint32_t)(eax)) == 0)) goto loc_0008F6F7; /* je: equal / zero */

    eax--;
    if ((((uint32_t)(eax)) == 0)) goto loc_0008F6C4; /* je: equal / zero */

    PUSH32(esp, esi);
    PUSH32(esp, 0x0008F6C0u); RECOMP_ABI_CALL(0x000EB0E0u, lfn(0x000EB0E0u)); /* call 0x000EB0E0 */

    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0008F6A0); return; } /* ret 4 */

loc_0008F6C4: ;
    eax = MEM32(esi + 0xC);
    ecx = MEM32(0x2F6914);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0008F6D4u); RECOMP_ICALL_SAFE(0x000C01E0u, _icall_esp); /* Print__21GScrollingTextManagerFPCc */ /* manual call 0x000C01E0 */
    }

    ecx = MEM32(esi + 0x10);
    if (ecx == 0) goto loc_0008F7E8; /* je: equal / zero */

    edx = MEM32(0x2F6834);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, edx);
    esi = esp + 0x10;
    PUSH32(esp, 0x0008F6F1u); RECOMP_ICALL_SAFE(0x000E1620u, _icall_esp); /* manual call 0x000E1620 */
    }

    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0008F6A0); return; } /* ret 4 */

loc_0008F6F7: ;
    eax = MEM32(esi + 0xC);
    if (eax == 0) goto loc_0008F74B; /* je: equal / zero */

    PUSH32(esp, edi);
    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    ecx = 0x235FB0; /* "GSkipLevelIntro" */
    SET_LO8(eax, 0x47);
    goto loc_0008F710;

loc_0008F710: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x26AFA0);
    edi = edi >> 8;
    edi = edi ^ eax;
    SET_LO8(eax, MEM8(ecx + 1));
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0008F710; /* jne: not equal / not zero */

    esi = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0008F732u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    POP32(esp, edi);
    if (eax == 0) goto loc_0008F7E8; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    PUSH32(esp, esi);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x0008F745u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008F742u); } /* indirect call */
    }

    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0008F6A0); return; } /* ret 4 */

loc_0008F74B: ;
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x235FB0; /* "GSkipLevelIntro" */
    SET_LO8(ecx, 0x47);
    goto loc_0008F760;

loc_0008F760: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0008F760; /* jne: not equal / not zero */

    edx = MEM32(0x27CF60);
    ecx = eax;
    ecx = ~ecx;
    MEM32(0x289E08) = edx;
    MEM32(0x289E04) = 0;
    MEM32(0x289E00) = 1;
    MEM16(0x289DF8) = 0;
    if (ecx == 0) goto loc_0008F7BC; /* je: equal / zero */

    MEM32(0x289E00) = 3;
    MEM32(0x289DFC) = eax;

loc_0008F7BC: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0x27EF80);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, 0x0008F7CFu); RECOMP_ICALL_SAFE(0x000D7A20u, _icall_esp); /* manual call 0x000D7A20 */
    }

    PUSH32(esp, eax);
    PUSH32(esp, 0x0008F7D5u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esp = esp + 0x14;
    if (eax == 0) goto loc_0008F7E8; /* je: equal / zero */

    edx = MEM32(eax);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    ecx = eax;
    { uint32_t _icall_target = MEM32(edx + 0xC0); PUSH32(esp, 0x0008F7E8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0008F7E2u); } /* indirect call */
    }

loc_0008F7E8: ;
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0008F6A0); return; } /* ret 4 */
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

/* 0x0008F610  GAVPPlayback::Create (generated: tools/classgen.py) */
void sub_0008F610(void)
{
    avpe_verify_enter(0x0008F610);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x4C, classgen::CallConstructor{0x0008F5C0, AVPE_REGS2(EAX, ECX)});
    avpe_probe_note_va(0x0008F610, r);
    ret(r, 12);
    avpe_verify_exit(0x0008F610);
}

/* 0x0008F660  GAVPPlayback::GetParentClassId (generated: tools/classgen.py) */
void sub_0008F660(void)
{
    avpe_verify_enter(0x0008F660);
    ret(m32(0x002F755C), 0);
    avpe_verify_exit(0x0008F660);
}

/* 0x0008F670  GAVPPlayback::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0008F670(void)
{
    avpe_verify_enter(0x0008F670);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00305BA8, 0x002F755C}, 0x00014250), 4);
    avpe_verify_exit(0x0008F670);
}

/* 0x00166C60  static initialiser: GAVPPlayback class id = GObject::AddClassId("GAVPPlayback", Create, 0x80808000, ...) */
void sub_00166C60(void)
{
    avpe_verify_enter(0x00166C60);
    m32(0x00305BA8) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0022F7F4, "GAVPPlayback"), 0x0008F610, 0x80808000, 0x00288BD0});
    ret_void(0);
    avpe_verify_exit(0x00166C60);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
