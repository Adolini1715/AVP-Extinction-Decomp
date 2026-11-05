/* AVPE-INDEX BEGIN
 * TbdLoad.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: nearest 7, inferred 1
 * 8 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000DFAF0  CTbdLoad::~CTbdLoad()                                    [lifted]  [in: ecx; pops 4]
 *   0x000DFB30  sub_000DFB30                                             [lifted]  [?]
 *   0x000DFB90  sub_000DFB90                                             [lifted]  [in: eax,ecx,edi; pops 4]
 *   0x000DFC30  sub_000DFC30                                             [lifted]  [in: ecx,edx; pops 4]
 *   0x000DFC70  sub_000DFC70                                             [lifted]  [in: ecx,edx; pops 4]
 *   0x000DFCB0  sub_000DFCB0                                             [lifted]  [in: esi; pops 0]
 *   0x000DFD00  sub_000DFD00                                             [lifted]  [in: eax; pops 0]
 *   0x000DFD40  sub_000DFD40                                             [lifted]  [in: edi; pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000DFB90  CTbdFixupManager constructor (ecx: hash bits, edi: this;
 * ret 4): 2^bits buckets (mask at +0) of 12-byte arrays, each resized to
 * the argument's capacity (0xDE790). Returns this. */
void handwritten_000DFB90(void)  /* replaced by the mechanical translation (tools/retranspile.py) */
{
    avpe_verify_enter(0x000DFB90);
    const uint32_t self = reg(EDI), cap = arg(0);
    const uint32_t mask = ~(0xFFFFFFFFu << (reg(ECX) & 31));
    {
        GuestPush s{g_ebx, g_esi};
        const uint32_t n = mask + 1;
        m32(self) = mask;
        uint32_t a = gcall_at(0x000DFBB5, 0x000DC4D0, 12, {0x002CC2E4, n * 12 + 4, 0x10});
        uint32_t eax;
        if (!a) {
            gcall_at(0x000DFBC5, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")});
            eax = 0;
        } else {
            m32(a) = n;
            eax = a + 4;
            uint32_t p = a + 4;
            if ((int32_t)(n - 1) >= 0) {
                for (uint32_t k = n; k; k--, p += 12) {
                    m32(p + 4) = 0xFFFFFFFFu;
                    m32(p + 8) = 0;
                    m32(p) = 0;
                }
                g_ecx = 0;
            } else {
                g_ecx = n - 1;
            }
            g_edx = a + 4;
        }
        m32(self + 4) = eax;
        uint32_t off = 0;
        for (uint32_t i = 0; (int32_t)i < (int32_t)(m32(self) + 1); i++, off += 12)
            gcall_at(0x000DFBE6, 0x000DE790, 8, {m32(self + 4) + off, cap}, regs().set(EBX, off).set(ESI, i).set(EDI, self));
        g_edx = m32(self) + 1;
    }
    ret(self, 4);
    avpe_verify_exit(0x000DFB90);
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
/* 0x000DFB30  sub_000DFB30
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DFB30(void)
{
    avpe_verify_enter(0x000DFB30);

    ecx = MEM32(eax + 4);
    if (ecx == 0) goto loc_000DFB89; /* je: equal / zero */

    eax = MEM32(ecx + -4);
    PUSH32(esp, esi);
    esi = ecx + -4;
    edx = eax + eax * 2;
    eax--;
    edx = ecx + edx * 4;
    if ((((int32_t)(((uint32_t)(eax)))) < 0)) goto loc_000DFB71; /* js: sign (negative) */

    PUSH32(esp, ebx);
    ebx = eax + 1;
    goto loc_000DFB50;

loc_000DFB50: ;
    eax = MEM32(edx + -12);
    edx = edx - 0xC;
    if (eax == 0) goto loc_000DFB6D; /* je: equal / zero */

    eax = MEM32(eax + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_000DFB6D; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DFB6D: ;
    ebx--;
    if ((((uint32_t)(ebx)) != 0)) goto loc_000DFB50; /* jne: not equal / not zero */

    POP32(esp, ebx);

loc_000DFB71: ;
    if (esi == 0) goto loc_000DFB88; /* je: equal / zero */

    eax = MEM32(esi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = 0;
    if (MEM32(ecx) <= eax) goto loc_000DFB88; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000DFB88: ;
    POP32(esp, esi);

loc_000DFB89: ;
    esp += 4; { avpe_verify_exit(0x000DFB30); return; } /* ret */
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
/* 0x000DFC30  sub_000DFC30
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DFC30(void)
{
    avpe_verify_enter(0x000DFC30);

    PUSH32(esp, esi);
    esi = ecx;
    if (((MEM8(esi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DFC41; /* je: equal / zero */

    if (TEST_NZ(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_000DFC4A; /* jne: not equal / not zero */

loc_000DFC41: ;
    eax = 0xFFFFFFFFu;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000DFC30); return; } /* ret 4 */

loc_000DFC4A: ;
    PUSH32(esp, edi);
    edi = MEM32(esp + 0xC);
    PUSH32(esp, edx);
    PUSH32(esp, 0x000DFC55u); RECOMP_ABI_CALL(0x0013ED70u, lfn(0x0013ED70u)); /* call 0x0013ED70 */

    POP32(esp, edi);
    if ((int32_t)eax < 0) goto loc_000DFC5D; /* jl: less (signed <) */

    MEM32(esi + 4) = MEM32(esi + 4) + eax;

loc_000DFC5D: ;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000DFC30); return; } /* ret 4 */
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
/* 0x000DFC70  sub_000DFC70
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DFC70(void)
{
    avpe_verify_enter(0x000DFC70);

    PUSH32(esp, esi);
    esi = ecx;
    if (((MEM8(esi) & 0xFFu)) == ((0 & 0xFFu))) goto loc_000DFC81; /* je: equal / zero */

    if (TEST_NZ(((uint32_t)(MEM8(esi + 0x28C)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_000DFC8A; /* jne: not equal / not zero */

loc_000DFC81: ;
    eax = 0xFFFFFFFFu;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000DFC70); return; } /* ret 4 */

loc_000DFC8A: ;
    eax = MEM32(esp + 8);
    ecx = edx;
    edx = esi;
    PUSH32(esp, 0x000DFC97u); RECOMP_ABI_CALL(0x0013ECC0u, lfn(0x0013ECC0u)); /* call 0x0013ECC0 */

    if ((int32_t)eax < 0) goto loc_000DFC9E; /* jl: less (signed <) */

    MEM32(esi + 4) = MEM32(esi + 4) + eax;

loc_000DFC9E: ;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x000DFC70); return; } /* ret 4 */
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
/* 0x000DFCB0  sub_000DFCB0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DFCB0(void)
{
    avpe_verify_enter(0x000DFCB0);

    PUSH32(esp, edi);
    PUSH32(esp, 0x10);
    PUSH32(esp, 0x10000);
    eax = 0; /* xor self */
    ecx = 0xE;
    edi = esi + 0x10;
    PUSH32(esp, 0x2CC2E4);
    rep_stos<uint32_t>(); /* rep stosd */
    MEM32(0x2F6840) = esi;
    PUSH32(esp, 0x000DFCD4u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    edi = 0; /* xor self */
    if (eax != edi) goto loc_000DFCE9; /* jne: not equal / not zero */

    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000DFCE4u); RECOMP_ABI_CALL(0x0011A640u, lfn(0x0011A640u)); /* call 0x0011A640 */

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000DFCE9: ;
    MEM32(esi + 4) = eax;
    MEM32(esi) = eax;
    MEM32(esi + 0xC) = edi;
    MEM32(esi + 8) = edi;
    MEM32(esi + 0x48) = edi;
    MEM8(esi + 0x4C) = 1;
    eax = esi;
    POP32(esp, edi);
    esp += 4; { avpe_verify_exit(0x000DFCB0); return; } /* ret */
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
/* 0x000DFB90  sub_000DFB90
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_000DFB90(void)
{
    avpe_verify_enter(0x000DFB90);

    eax = eax | 0xFFFFFFFFu;
    eax = eax << LO8(ecx);
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    PUSH32(esp, 0x10);
    eax = ~eax;
    esi = eax + 1;
    MEM32(edi) = eax;
    eax = esi + esi * 2;
    ecx = eax * 4 + 4;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x2CC2E4);
    PUSH32(esp, 0x000DFBB5u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    ebx = 0; /* xor self */
    if (eax != ebx) goto loc_000DFBF8; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    PUSH32(esp, 0x000DFBC5u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000DFBCA: ;
    edx = MEM32(edi);
    esi = 0; /* xor self */
    edx++;
    MEM32(edi + 4) = eax;
    if ((int32_t)edx <= 0) goto loc_000DFBF1; /* jle: less or equal (signed <=) */

loc_000DFBD6: ;
    eax = MEM32(esp + 0xC);
    ecx = MEM32(edi + 4);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = ecx + ebx;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x000DFBE6u); RECOMP_ICALL_SAFE(0x000DE790u, _icall_esp); /* manual call 0x000DE790 */
    }

    edx = MEM32(edi);
    esi++;
    ebx = ebx + 0xC;
    edx++;
    if ((int32_t)esi < (int32_t)edx) goto loc_000DFBD6; /* jl: less (signed <) */

loc_000DFBF1: ;
    POP32(esp, esi);
    eax = edi;
    POP32(esp, ebx);
    esp += 8; { avpe_verify_exit(0x000DFB90); return; } /* ret 4 */

loc_000DFBF8: ;
    ecx = esi + -1;
    edx = eax + 4;
    MEM32(eax) = esi;
    eax = edx;
    if ((int32_t)ecx < (int32_t)ebx) goto loc_000DFC22; /* jl: less (signed <) */

    ecx++;
    goto loc_000DFC10;

loc_000DFC10: ;
    MEM32(eax + 4) = 0xFFFFFFFFu;
    MEM32(eax + 8) = ebx;
    MEM32(eax) = ebx;
    eax = eax + 0xC;
    ecx--;
    if ((((uint32_t)(ecx)) != 0)) goto loc_000DFC10; /* jne: not equal / not zero */

loc_000DFC22: ;
    eax = edx;
    goto loc_000DFBCA;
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

/* 0x000DFAF0  CTbdLoad::~CTbdLoad() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DFAF0(void)
{
    avpe_verify_enter(0x000DFAF0);
    uint32_t self = reg(ECX);
    uint32_t vDFB08 = 0;
    uint32_t vDFB0B = 0;
    uint32_t vDFB15 = 0;
    uint32_t vDFAF4 = m32(self + 0x4);
    m32(self) = 0x2157FC;   /* CTbdLoad vtable */
    if (vDFAF4) {
        { GuestFrame pushed(8); gcall_at(0x000DFB08, 0x000DE8F0, 0, {}, regs().set(ECX, vDFAF4).set(ESI, self)); }   /* CTbdFile::~CTbdFile() */
        vDFB08 = m32(vDFAF4 - 0x4);
        vDFB0B = m32(vDFB08 + 0x8);
        m32(vDFB08 + 0x8) = 0;
        vDFB15 = m32(vDFB0B);
        if (vDFB15 > vDFB08) {
            m32(vDFB0B) = vDFB08;
        }
    }
    m32(self) = 0x2157F4;   /* CTbdStaticResource vtable */
    ret(self, 4);
    avpe_verify_exit(0x000DFAF0);
}

/* 0x000DFD00  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DFD00(void)
{
    avpe_verify_enter(0x000DFD00);
    uint32_t in_eax = reg(EAX);
    uint32_t result = 0;
    uint32_t vDFD11 = 0;
    uint32_t vDFD14 = 0;
    uint32_t vDFD1A = 0;
    uint32_t vDFD28 = 0;
    uint32_t vDFD2B = 0;
    uint32_t vDFD31 = 0;
    { GuestFrame pushed(4); gcall_at(0x000DFD08, 0x000DFD40, 0, {}, regs().set(EDI, in_eax)); }
    uint32_t vDFD08 = m32(in_eax + 0x10);
    if (vDFD08) {
        vDFD11 = m32(vDFD08 - 0x4);
        vDFD14 = m32(vDFD11 + 0x8);
        m32(vDFD11 + 0x8) = 0;
        vDFD1A = m32(vDFD14);
        if (vDFD1A > vDFD11) {
            m32(vDFD14) = vDFD11;
        }
    }
    uint32_t vDFD20 = m32(in_eax + 0x1C);
    if (vDFD20) {
        vDFD28 = m32(vDFD20 - 0x4);
        vDFD2B = m32(vDFD28 + 0x8);
        m32(vDFD28 + 0x8) = 0;
        vDFD31 = m32(vDFD2B);
        if (vDFD31 > vDFD28) {
            m32(vDFD2B) = vDFD28;
        }
    } else {
        result = 0;
    }
    if (vDFD20) {
        result = vDFD28;
    }
    ret(result, 0);
    avpe_verify_exit(0x000DFD00);
}

/* 0x000DFD40  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_000DFD40(void)
{
    avpe_verify_enter(0x000DFD40);
    uint32_t in_edi = reg(EDI);
    uint32_t vDFD62 = 0;
    uint32_t vDFD68 = 0;
    uint32_t vDFD6B = 0;
    uint32_t vDFD71 = 0;
    uint32_t vDFD77 = 0;
    uint32_t vDFD7E = 0;
    uint32_t vDFD81 = 0;
    uint32_t vDFD87 = 0;
    uint32_t vDFD9C = 0;
    uint32_t vDFDA3 = 0;
    uint32_t vDFDA6 = 0;
    uint32_t vDFDAC = 0;
    uint32_t vDFDB2 = 0;
    uint32_t vDFDB9 = 0;
    uint32_t vDFDBC = 0;
    uint32_t vDFDC2 = 0;
    uint32_t vDFDE1 = 0;
    uint32_t vDFDE4 = 0;
    uint32_t vDFDEA = 0;
    uint32_t vDFD40 = m8(in_edi + 0x4C);
    if (vDFD40 != 0) {
        { GuestFrame pushed(8); gcall_at(0x000DFD52, 0x000DFE00, 8, {in_edi, 0}); }   /* CLoadSaveBuffer::Flush(int) */
        { GuestFrame pushed(8); gcall_at(0x000DFD5C, 0x001331B0, 4, {1}, regs().set(ESI, in_edi + 0x10)); }
        { GuestFrame pushed(8); gcall_at(0x000DFD62, 0x00133120, 4, {in_edi + 0x10}); }
        vDFD62 = m32(in_edi + 0x10);
        if (vDFD62) {
            vDFD68 = m32(vDFD62 - 0x4);
            vDFD6B = m32(vDFD68 + 0x8);
            m32(vDFD68 + 0x8) = 0;
            vDFD71 = m32(vDFD6B);
            if (vDFD71 > vDFD68) {
                m32(vDFD6B) = vDFD68;
            }
        }
        vDFD77 = m32(in_edi + 0x1C);
        if (vDFD77) {
            vDFD7E = m32(vDFD77 - 0x4);
            vDFD81 = m32(vDFD7E + 0x8);
            m32(vDFD7E + 0x8) = 0;
            vDFD87 = m32(vDFD81);
            if (vDFD87 > vDFD7E) {
                m32(vDFD81) = vDFD7E;
            }
        }
        m32(in_edi + 0x1C) = 0;
        m32(in_edi + 0x10) = 0;
        m32(in_edi + 0x48) += m8(in_edi + 0x3E);
    } else {
        vDFD9C = m32(in_edi + 0x10);
        if (vDFD9C) {
            vDFDA3 = m32(vDFD9C - 0x4);
            vDFDA6 = m32(vDFDA3 + 0x8);
            m32(vDFDA3 + 0x8) = 0;
            vDFDAC = m32(vDFDA6);
            if (vDFDAC > vDFDA3) {
                m32(vDFDA6) = vDFDA3;
            }
        }
        vDFDB2 = m32(in_edi + 0x1C);
        if (vDFDB2) {
            vDFDB9 = m32(vDFDB2 - 0x4);
            vDFDBC = m32(vDFDB9 + 0x8);
            m32(vDFDB9 + 0x8) = 0;
            vDFDC2 = m32(vDFDBC);
            if (vDFDC2 > vDFDB9) {
                m32(vDFDBC) = vDFDB9;
            }
        }
        m32(in_edi + 0x1C) = 0;
        m32(in_edi + 0x10) = 0;
        m32(in_edi + 0x48) += m8(in_edi + 0x3E);
    }
    uint32_t vDFDD5 = m32(in_edi);
    m32(0x2F6840) = 0;
    if (vDFDD5) {
        vDFDE1 = m32(vDFDD5 - 0x4);
        vDFDE4 = m32(vDFDE1 + 0x8);
        m32(vDFDE1 + 0x8) = 0;
        vDFDEA = m32(vDFDE4);
        if (vDFDEA > vDFDE1) {
            m32(vDFDE4) = vDFDE1;
        }
    }
    ret(m32(in_edi + 0x48), 0);
    avpe_verify_exit(0x000DFD40);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
