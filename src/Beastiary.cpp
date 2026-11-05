/* AVPE-INDEX BEGIN
 * Beastiary.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 12, sinit-class 4, filled-xbox 2
 * 18 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00049740  GBeastiaryStatEntry::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x00049790  GBeastiaryStatEntry::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x000497D0  GBeastiaryMenu::SpecifyEditable(EditableInfo * &)        [verified] [in: eax; pops 4]
 *   0x000498A0  GBeastiaryMenu::Create(GObject *, HGOBJECT, ClassTypeEnt [verified] [in: ecx,edx; pops 12]
 *   0x000498F0  GBeastiaryMenu::IsDerivedFromClassId(unsigned int)       [verified] [pops 4]
 *   0x00049940  GBeastiaryListEntry::Create(GObject *, HGOBJECT, ClassTy [verified] [in: ecx,edx; pops 12]
 *   0x00049990  GBeastiaryListEntry::IsDerivedFromClassId(unsigned int)  [verified] [pops 4]
 *   0x000499D0  GBeastiaryListEntry::SpecifyEditable(EditableInfo * &)   [verified] [in: eax; pops 4]
 *   0x00049B00  GBeastiaryButton::Create(GObject *, HGOBJECT, ClassTypeE [verified] [in: ecx,edx; pops 12]
 *   0x00049B50  GBeastiaryButton::IsDerivedFromClassId(unsigned int)     [verified] [pops 4]
 *   0x00049B90  sub_00049B90                                             [lifted]  [in: esi; pops 0; returns eax]
 *   0x00049C10  GBeastiaryButton::SpecifyEditable(EditableInfo * &)      [verified] [in: eax; pops 4]
 *   0x00049E00  sub_00049E00                                             [lifted]  [pops 16]
 *   0x00049FA0  GBeastiaryButton::Focus(bool)                            [lifted]  [in: ecx; pops 4]
 *   0x00161230  sub_00161230                                             [verified] [pops 0]
 *   0x00161250  sub_00161250                                             [verified] [pops 0]
 *   0x00161270  sub_00161270                                             [verified] [pops 0]
 *   0x00161290  sub_00161290                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x00049B90  (esi) constructor: the resource base (0xE27E0, save
 * handle +0x18 -> +0xB8 / flag +0x10C bit 3), the vtable; outside the
 * editor turns the 7s in its text (+0x270) into string ends. */
void sub_00049B90(void)
{
    avpe_verify_enter(0x00049B90);
    const uint32_t self = reg(ESI);
    uint32_t slot;
    {
        GuestPush s{g_ecx};
        gcall_at(0x00049B98, 0x000E27E0, 0, {}, regs().set(EAX, self));
        const uint32_t h = m32(self + 0x18);
        m32(g_esp) = h;
        m32(self) = 0x00248964;
        uint32_t f;
        if (h >> 16) {
            m32(self + 0xB8) = h;
            f = m32(self + 0x10C) | 8;
        } else {
            f = m32(self + 0x10C);
            m32(self + 0xB8) = 0;
            f &= ~8u;
        }
        m32(self + 0x10C) = f;
        m32(self) = 0x00248E64;
        if (!m32(0x0026B410)) {
            uint32_t p = m32(self + 0x270);
            if (p && m8(p)) {
                uint8_t c;
                do {
                    if (m8(p) == 7) m8(p) = 0;
                    c = m8(p + 1);
                    p++;
                } while (c);
            }
        }
        slot = m32(g_esp);
    }
    g_ecx = slot;
    ret(self, 0);
    avpe_verify_exit(0x00049B90);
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
/* 0x00049FA0  Focus__16GBeastiaryButtonFb
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00049FA0(void)
{
    avpe_verify_enter(0x00049FA0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    _cf = (int)((uint32_t)(esp) < (uint32_t)(0x28));
    esp = esp - 0x28;
    SET_LO8(eax, MEM8(esp + 0x2C));
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, ebp);
    ebp = ecx;
    MEM32(esp + 0x1C) = ebp;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004A305; /* je: equal / zero */

    eax = MEM32(ebp + 0xC);
    PUSH32(esp, ebx);
    ebx = MEM32(ebp + 0x270);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    _cf = 0; /* xor clears CF */
    edi = 0; /* xor self */
    PUSH32(esp, edi);
    PUSH32(esp, 0x2845F0);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, edi);
    PUSH32(esp, eax);
    MEM32(esp + 0x28) = ebx;
    MEM32(esp + 0x38) = 1;
    PUSH32(esp, 0x00049FE2u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = MEM32(eax + 0x2A0);
    edx = MEM32(esi);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x14)) >> 32) & 1);
    esp = esp + 0x14;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    ecx = esi;
    MEM32(esp + 0x20) = eax;
    MEM32(esi + 0x274) = edi;
    MEM32(esi + 0x26C) = edi;
    { uint32_t _icall_target = MEM32(edx + 0xDC); PUSH32(esp, 0x0004A006u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A000u); } /* indirect call */
    }

    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0xE0); PUSH32(esp, 0x0004A011u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A00Bu); } /* indirect call */
    }

    _fa = (uint32_t)(ebx); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (ebx == edi) goto loc_0004A205; /* je: equal / zero */

    goto loc_0004A020;

loc_0004A01B: ;
    ebx = MEM32(esp + 0x14);

loc_0004A020: ;
    _cf = 0; /* nothing borrows from zero */
    if (((MEM8(ebx) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004A205; /* je: equal / zero */

    edi = 0x248FA4; /* "STATPAGE" */
    esi = ebx;
    ecx = 9;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax); /* xor result */
    _flags = ((_fa == 0)) ? 1 : 0; /* ZF in: a zero count keeps it */
    { int32_t _st = RECOMP_DF_STEP(1);
    while (ecx != 0) {
        _flags = (MEM8(esi) == MEM8(edi));
        _cf = (MEM8(esi) < MEM8(edi));
        esi += _st; edi += _st; ecx--;
        if (!_flags) break;
    } } /* repe cmpsb */
    MEM8(esp + 0x13) = 0;
    if ((_flags != 0)) goto loc_0004A045; /* je: equal / zero */

    eax = _cf ? 0xFFFFFFFF : 0; /* sbb self (CF extend) */
    { uint64_t _t = (uint64_t)(eax) - (uint64_t)(0xFFFFFFFFu) - (uint64_t)_cf; _cf = (int)((_t >> 32) & 1); eax = (uint32_t)_t; }  /* sbb */

loc_0004A045: ;
    _cf = 0; /* nothing borrows from zero */
    if (eax != 0) goto loc_0004A064; /* jne: not equal / not zero */

    eax = ebx;
    goto loc_0004A050;

loc_0004A050: ;
    SET_LO8(ecx, MEM8(eax + 1));
    eax++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004A050; /* jne: not equal / not zero */

    eax++;
    MEM32(esp + 0x14) = eax;
    MEM8(esp + 0x13) = 1;
    ebx = eax;

loc_0004A064: ;
    _cf = 0; /* nothing borrows from zero */
    eax = ebx;
    if (((MEM8(ebx) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004A078; /* je: equal / zero */

    goto loc_0004A070;

loc_0004A070: ;
    SET_LO8(ecx, MEM8(eax + 1));
    eax++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004A070; /* jne: not equal / not zero */

loc_0004A078: ;
    SET_LO8(ecx, MEM8(eax + 1));
    eax++;
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x34) = eax;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004A08C; /* je: equal / zero */

loc_0004A084: ;
    SET_LO8(ecx, MEM8(eax + 1));
    eax++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004A084; /* jne: not equal / not zero */

loc_0004A08C: ;
    eax++;
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x2C) = eax;
    MEM32(esp + 0x18) = eax;
    if (eax == 0) goto loc_0004A1EA; /* je: equal / zero */

loc_0004A0A0: ;
    ecx = MEM32(esp + 0x1C);
    ebp = MEM32(ecx + 0x2A0);
    ebx = MEM32(ebp + 0x250);
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(ebx); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (ebx == eax) goto loc_0004A1C3; /* je: equal / zero */

    _fa = (uint32_t)(MEM32(0x27CFEC)); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    MEM32(esp + 0x20) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_0004A0CD; /* jne: not equal / not zero */

    edx = MEM32(ebx + 0x10);
    MEM32(esp + 0x20) = edx;

loc_0004A0CD: ;
    esi = MEM32(0x2C9E40);
    ecx = MEM32(esi + 4);
    edi = MEM32(ebx + 4);
    ecx--;
    MEM32(esp + 0x30) = ecx;
    edi = edi;

loc_0004A0E0: ;
    _fa = (uint32_t)(eax); _fb = (uint32_t)(MEM32(esp + 0x30));
    _cf = (int)(_fa < _fb);
    if ((int32_t)eax > (int32_t)MEM32(esp + 0x30)) goto loc_0004A0F1; /* jg: greater (signed >) */

    _cf = 0; /* nothing borrows from zero */
    if ((int32_t)eax < 0) goto loc_0004A0F1; /* jl: less (signed <) */

    ecx = MEM32(esi);
    ecx = ecx + eax * 4;
    goto loc_0004A0F4;

loc_0004A0F1: ;
    ecx = esi + 0xC;

loc_0004A0F4: ;
    edx = MEM32(ecx);
    _cf = 0; /* nothing borrows from zero */
    if (edx == 0) goto loc_0004A119; /* je: equal / zero */

    _fa = (uint32_t)(MEM32(edx)); _fb = (uint32_t)(edi);
    _cf = (int)(_fa < _fb);
    if (MEM32(edx) == edi) goto loc_0004A101; /* je: equal / zero */

    eax++;
    goto loc_0004A0E0;

loc_0004A101: ;
    _cf = 0; /* nothing borrows from zero */
    if (edx == 0) goto loc_0004A119; /* je: equal / zero */

    eax = MEM32(ebx + 0xC);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    eax = MEM32(esp + 0x28);
    PUSH32(esp, eax);
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x0004A115u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A112u); } /* indirect call */
    }

    edi = eax;
    goto loc_0004A11B;

loc_0004A119: ;
    _cf = 0; /* xor clears CF */
    edi = 0; /* xor self */

loc_0004A11B: ;
    ecx = MEM32(ebx + 8);
    edx = ebp;
    eax = edi;
    MEM32(edi + 0x1C) = ecx;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004A12Au); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    SET_LO16(eax, MEM16(ebp + 0xB0));
    edx = MEM32(edi);
    _cf = (int)((((uint64_t)(LO16(eax)) + (uint64_t)(0x8000)) >> 16) & 1);
    SET_LO16(eax, LO16(eax) + 0x8000);
    ecx = SX16(LO16(eax));
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(4)) >> 32) & 1);
    ecx = ecx + 4;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0xD8); PUSH32(esp, 0x0004A146u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A140u); } /* indirect call */
    }

    edx = MEM32(ebp);
    ecx = ebp;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x0004A151u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A14Bu); } /* indirect call */
    }

loc_0004A151: ;
    ecx = MEM32(edi + 0x250);
    edx = MEM32(esp + 0x14);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0xE8); PUSH32(esp, 0x0004A164u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A15Eu); } /* indirect call */
    }

    ecx = MEM32(edi + 0x254);
    edx = MEM32(esp + 0x34);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0xE8); PUSH32(esp, 0x0004A177u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A171u); } /* indirect call */
    }

    ecx = MEM32(edi + 0x258);
    ebx = MEM32(esp + 0x24);
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    { uint32_t _icall_target = MEM32(eax + 0xE4); PUSH32(esp, 0x0004A18Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A184u); } /* indirect call */
    }

    esi = MEM32(edi + 0x258);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    PUSH32(esp, 0x0004A196u); RECOMP_ICALL_SAFE(0x000E3FE0u, _icall_esp); /* SetTextf__9GMenuItemFPCce */ /* manual call 0x000E3FE0 */
    }

    SET_LO8(eax, MEM8(esp + 0x1B));
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    ebx++;
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x24) = ebx;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004A1C7; /* je: equal / zero */

    ecx = MEM32(esp + 0x1C);
    edx = MEM32(ecx + 0x2A4);
    ecx = MEM32(esp + 0x28);
    PUSH32(esp, edx);
    eax = esp + 0x30;
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0004A1C1u); RECOMP_ABI_CALL(0x00049E00u, lfn(0x00049E00u)); /* call 0x00049E00 */

    goto loc_0004A1D6;

loc_0004A1C3: ;
    _cf = 0; /* xor clears CF */
    edi = 0; /* xor self */
    goto loc_0004A151;

loc_0004A1C7: ;
    eax = MEM32(esp + 0x18);
    edx = MEM32(edi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = edi;
    { uint32_t _icall_target = MEM32(edx + 0xE8); PUSH32(esp, 0x0004A1D6u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A1D0u); } /* indirect call */
    }

loc_0004A1D6: ;
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x18) = eax;
    if (eax != 0) goto loc_0004A0A0; /* jne: not equal / not zero */

    ebp = MEM32(esp + 0x28);
    eax = MEM32(esp + 0x2C);

loc_0004A1EA: ;
    _cf = 0; /* nothing borrows from zero */
    if (((MEM8(eax) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0004A1F8; /* je: equal / zero */

loc_0004A1F0: ;
    SET_LO8(ecx, MEM8(eax + 1));
    eax++;
    _cf = 0; /* nothing borrows from zero */
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0004A1F0; /* jne: not equal / not zero */

loc_0004A1F8: ;
    eax++;
    _cf = 0; /* nothing borrows from zero */
    MEM32(esp + 0x14) = eax;
    if (eax != 0) goto loc_0004A01B; /* jne: not equal / not zero */

loc_0004A205: ;
    ecx = MEM32(esp + 0x1C);
    ecx = MEM32(ecx + 0x2A0);
    edx = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(edx + 0xAC); PUSH32(esp, 0x0004A219u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A213u); } /* indirect call */
    }

    edi = MEM32(ebp + 0x264);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004A224u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_0004A22D; /* je: equal / zero */

    eax = MEM32(eax + 0x18);
    goto loc_0004A22F;

loc_0004A22D: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */

loc_0004A22F: ;
    ecx = esp + 0x34;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edx = 0x251608; /* "Cost" */
    ecx = 4;
    PUSH32(esp, 0x0004A243u); RECOMP_ICALL_SAFE(0x000D7410u, _icall_esp); /* GetDataItem__7GObjectFPviPCcP16EditableFillData */ /* manual call 0x000D7410 */
    }

    edi = MEM32(ebp + 0x264);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004A24Eu); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_0004A257; /* je: equal / zero */

    eax = MEM32(eax + 0x18);
    goto loc_0004A259;

loc_0004A257: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */

loc_0004A259: ;
    edx = esp + 0x30;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    edx = 0x248F98; /* "MaxHealth" */
    ecx = 4;
    PUSH32(esp, 0x0004A26Du); RECOMP_ICALL_SAFE(0x000D7410u, _icall_esp); /* GetDataItem__7GObjectFPviPCcP16EditableFillData */ /* manual call 0x000D7410 */
    }

    ecx = MEM32(0x2F6AB0);
    _cf = 0; /* nothing borrows from zero */
    if (ecx == 0) goto loc_0004A2A8; /* je: equal / zero */

    edx = MEM32(ebp + 0x26C);
    eax = MEM32(ebp + 0x260);
    MEM32(ecx + 0x2DC) = edx;
    _fa = (uint32_t)(MEM32(ecx + 0xF0)); _fb = (uint32_t)(eax);
    _cf = (int)(_fa < _fb);
    if (MEM32(ecx + 0xF0) == eax) goto loc_0004A29E; /* je: equal / zero */

    MEM32(ecx + 0xF0) = eax;
    MEM32(ecx + 0x54) = 0;

loc_0004A29E: ;
    eax = MEM32(ecx);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 1);
    { uint32_t _icall_target = MEM32(eax + 0xAC); PUSH32(esp, 0x0004A2A8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0004A2A2u); } /* indirect call */
    }

loc_0004A2A8: ;
    eax = MEM32(0x2F6AB8);
    _cf = 0; /* nothing borrows from zero */
    if (eax == 0) goto loc_0004A302; /* je: equal / zero */

    ecx = MEM32(esp + 0x34);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0004A2BBu); RECOMP_ICALL_SAFE(0x0004A570u, _icall_esp); /* manual call 0x0004A570 */
    }

    edx = MEM32(0x2F6AB8);
    ecx = MEM32(ebp + 0x264);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edx);
    _cf = 0; /* xor clears CF */
    SET_LO8(eax, 0); /* xor self */
    PUSH32(esp, 0x0004A2CFu); RECOMP_ICALL_SAFE(0x00051E50u, _icall_esp); /* SetHeadingHP__17GOrderingTipsPageFUib */ /* manual call 0x00051E50 */
    }

    eax = MEM32(0x2F6AB8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    eax = MEM32(ebp + 0x264);
    PUSH32(esp, 0x0004A2E0u); RECOMP_ICALL_SAFE(0x00051D50u, _icall_esp); /* SetHeadingSupplyCost__17GOrderingTipsPageFUi */ /* manual call 0x00051D50 */
    }

    ecx = MEM32(ebp + 0x264);
    ebx = MEM32(0x2F6AB8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0004A2F2u); RECOMP_ICALL_SAFE(0x00051FA0u, _icall_esp); /* SetHeadingEyeball__17GOrderingTipsPageFUi */ /* manual call 0x00051FA0 */
    }

    edi = MEM32(ebp + 0x268);
    eax = MEM32(0x2F6AB8);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0004A302u); RECOMP_ICALL_SAFE(0x000520B0u, _icall_esp); /* SetHeadingAttack__17GOrderingTipsPageFPc */ /* manual call 0x000520B0 */
    }

loc_0004A302: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);

loc_0004A305: ;
    edx = MEM32(esp + 0x30);
    PUSH32(esp, edx);
    ecx = ebp;
    PUSH32(esp, 0x0004A311u); RECOMP_ABI_CALL(0x000E4340u, lfn(0x000E4340u)); /* Focus__9GMenuItemFb */

    POP32(esp, ebp);
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(0x28)) >> 32) & 1);
    esp = esp + 0x28;
    esp += 8; { avpe_verify_exit(0x00049FA0); return; } /* ret 4 */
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
/* 0x00049E00  sub_00049E00
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_00049E00(void)
{
    avpe_verify_enter(0x00049E00);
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

    esp = esp - 0x14;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x30);
    PUSH32(esp, edi);
    MEM32(esp + 0x18) = 0;

loc_00049E13: ;
    MEM32(esp + 0x1C) = 0;
    goto loc_00049E20;

loc_00049E20: ;
    edx = MEM32(esp + 0x30);
    ecx = MEM32(edx);
    eax = ecx;
    _fa = (uint32_t)(MEM8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    MEM32(esp + 0x10) = ecx;
    if (CMP_EQ(_fa, _fb)) goto loc_00049E39; /* je: equal / zero */

loc_00049E31: ;
    SET_LO8(ebx, MEM8(eax + 1));
    eax++;
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00049E31; /* jne: not equal / not zero */

loc_00049E39: ;
    eax++;
    MEM32(edx) = eax;
    _fa = (uint32_t)(MEM8(ecx)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    MEM32(esp + 0x14) = eax;
    if (CMP_NE(_fa, _fb)) goto loc_00049E4E; /* jne: not equal / not zero */

    if (((MEM8(eax) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00049F8D; /* je: equal / zero */

loc_00049E4E: ;
    if (((MEM8(eax) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00049E5B; /* je: equal / zero */

loc_00049E53: ;
    SET_LO8(ebx, MEM8(eax + 1));
    eax++;
    if ((((uint32_t)(LO8(ebx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00049E53; /* jne: not equal / not zero */

loc_00049E5B: ;
    eax++;
    MEM32(edx) = eax;
    if (((MEM8(ecx) & 0xFFu)) != ((0 & 0xFFu))) goto loc_00049E8A; /* jne: not equal / not zero */

    fp_push(MEMF(esp + 0x1C)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_00049E8A; /* jnp: not parity */

    fp_push(MEMF(esi + 0x130)); /* fld float */
    MEM32(esp + 0x1C) = 0;
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */

loc_00049E8A: ;
    eax = MEM32(esp + 0x34);
    esi = MEM32(0x2C9E40);
    ecx = MEM32(esi + 4);
    ebx = MEM32(eax + 0xC);
    edi = MEM32(eax + 4);
    eax = 0; /* xor self */
    ebp = ecx + -1;

loc_00049EA2: ;
    if ((int32_t)eax > (int32_t)ebp) goto loc_00049EB1; /* jg: greater (signed >) */

    if ((int32_t)eax < 0) goto loc_00049EB1; /* jl: less (signed <) */

    ecx = MEM32(esi);
    ecx = ecx + eax * 4;
    goto loc_00049EB4;

loc_00049EB1: ;
    ecx = esi + 0xC;

loc_00049EB4: ;
    edx = MEM32(ecx);
    if (edx == 0) goto loc_00049EDA; /* je: equal / zero */

    if (MEM32(edx) == edi) goto loc_00049EC1; /* je: equal / zero */

    eax++;
    goto loc_00049EA2;

loc_00049EC1: ;
    if (edx == 0) goto loc_00049EDA; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, ebx);
    PUSH32(esp, ecx);
    ecx = MEM32(esp + 0x38);
    eax = esp;
    MEM32(eax) = 0;
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x00049ED8u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00049ED5u); } /* indirect call */
    }

    goto loc_00049EDC;

loc_00049EDA: ;
    eax = 0; /* xor self */

loc_00049EDC: ;
    edx = MEM32(esp + 0x34);
    ecx = MEM32(edx + 8);
    PUSH32(esp, 0);
    PUSH32(esp, 0x284610);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    MEM32(eax + 0x1C) = ecx;
    PUSH32(esp, 0x00049EFAu); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    ecx = MEM32(esp + 0x24);
    esi = eax;
    SET_LO8(eax, MEM8(ecx));
    esp = esp + 0x14;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_00049F1B; /* je: equal / zero */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0x20 & 0xFFu))) goto loc_00049F25; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    edi = esi + 0x70;
    PUSH32(esp, 0x00049F16u); RECOMP_ICALL_SAFE_CC(0x000DABF0u, _icall_esp); /* Attach__7CRenderFPCce */ /* manual call 0x000DABF0 */
    }

    esp = esp + 4;
    goto loc_00049F25;

loc_00049F1B: ;
    MEM32(esi + 0x14C) = 0;

loc_00049F25: ;
    eax = MEM32(esp + 0x14);
    if (((MEM8(eax) & 0xFFu)) == ((0x20 & 0xFFu))) goto loc_00049F39; /* je: equal / zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0xE8); PUSH32(esp, 0x00049F39u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x00049F33u); } /* indirect call */
    }

loc_00049F39: ;
    fp_push(MEMF(esp + 0x18)); /* fld float */
    eax = MEM32(esi + 0x48);
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x40)); /* fadd dword ptr [esi + 0x40] */
    ecx = MEM32(esp + 0x2C);
    MEM32(esi + 0x48) = eax;
    MEMF(esi + 0x40) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esi + 0x44)); /* fadd dword ptr [esi + 0x44] */
    MEMF(esi + 0x44) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(esi + 0x134)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x1C)); /* fadd dword ptr [esp + 0x1c] */
    MEMF(esp + 0x1C) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(ecx + 0x134)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(esp + 0x1C)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [esp + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(5) & 0xFFu)))) goto loc_00049E20; /* jp: parity */

    fp_push(MEMF(esi + 0x130)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 0x18)); /* fadd dword ptr [esp + 0x18] */
    MEMF(esp + 0x18) = (float)fp_top(); fp_pop(); /* fstp */
    goto loc_00049E13;

loc_00049F8D: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    eax = 0; /* xor self */
    POP32(esp, ebx);
    esp = esp + 0x14;
    esp += 20; { avpe_verify_exit(0x00049E00); return; } /* ret 16 */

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

/* 0x00049740  GBeastiaryStatEntry::Create (generated: tools/classgen.py) */
void sub_00049740(void)
{
    avpe_verify_enter(0x00049740);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x250, classgen::BaseThenVtable{0x000E27E0, AVPE_REGS2(EAX, ESI), 0x00248B74});
    avpe_probe_note_va(0x00049740, r);
    ret(r, 12);
    avpe_verify_exit(0x00049740);
}

/* 0x00049790  GBeastiaryStatEntry::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00049790(void)
{
    avpe_verify_enter(0x00049790);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306660, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00049790);
}

/* 0x000497D0  GBeastiaryMenu::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000497D0[] = {
    {AVPE_STR(0x0024906C, "pList"), 4, 1, 0x2A0, AVPE_STR(0x0024905C, "GMenuListBox *")},
    {AVPE_STR(0x00249050, "pStatData"), 4, 1, 0x2A4, AVPE_STR(0x0024CF2C, "CEmbeddedFillData *")},
};
void sub_000497D0(void)
{
    avpe_verify_enter(0x000497D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000497DE, 0x0006BFC0, 4, {pp});   /* SpecifyEditable__9GBaseMenuFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000497D0);
    ret(n, 4);
    avpe_verify_exit(0x000497D0);
}

/* 0x000498A0  GBeastiaryMenu::Create (generated: tools/classgen.py) */
void sub_000498A0(void)
{
    avpe_verify_enter(0x000498A0);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x2B0, classgen::BaseThenVtable{0x0006BD20, AVPE_REGS2(EAX, ESI), 0x00248A74});
    avpe_probe_note_va(0x000498A0, r);
    ret(r, 12);
    avpe_verify_exit(0x000498A0);
}

/* 0x000498F0  GBeastiaryMenu::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_000498F0(void)
{
    avpe_verify_enter(0x000498F0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306664, 0x003061A4, 0x002FB960, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x000498F0);
}

/* 0x00049940  GBeastiaryListEntry::Create (generated: tools/classgen.py) */
void sub_00049940(void)
{
    avpe_verify_enter(0x00049940);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x260, classgen::BaseThenVtable{0x000E27E0, AVPE_REGS2(EAX, ESI), 0x00248C6C});
    avpe_probe_note_va(0x00049940, r);
    ret(r, 12);
    avpe_verify_exit(0x00049940);
}

/* 0x00049990  GBeastiaryListEntry::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00049990(void)
{
    avpe_verify_enter(0x00049990);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306668, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00049990);
}

/* 0x000499D0  GBeastiaryListEntry::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_000499D0[] = {
    {AVPE_STR(0x00249020, "pLeftHeader"), 4, 1, 0x250, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x00249004, "pRightHeader"), 4, 1, 0x254, AVPE_STR(0x00249014, "GMenuItem *")},
    {AVPE_STR(0x00248FFC, "pPage"), 4, 1, 0x258, AVPE_STR(0x00249014, "GMenuItem *")},
};
void sub_000499D0(void)
{
    avpe_verify_enter(0x000499D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x000499DE, 0x000E2B80, 4, {pp});   /* SpecifyEditable__9GMenuItemFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_000499D0);
    ret(n, 4);
    avpe_verify_exit(0x000499D0);
}

/* 0x00049B00  GBeastiaryButton::Create (generated: tools/classgen.py) */
void sub_00049B00(void)
{
    avpe_verify_enter(0x00049B00);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x280, classgen::CallConstructor{0x00049B90, AVPE_REGS2(EAX, ESI)});
    avpe_probe_note_va(0x00049B00, r);
    ret(r, 12);
    avpe_verify_exit(0x00049B00);
}

/* 0x00049B50  GBeastiaryButton::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_00049B50(void)
{
    avpe_verify_enter(0x00049B50);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x0030666C, 0x002FB940, 0x002FB93C, 0x00304F10, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x00049B50);
}

/* 0x00049C10  GBeastiaryButton::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_00049C10[] = {
    {AVPE_STR(0x00248FDC, "p3dResource"), 4, 1, 0x260, AVPE_STR(0x0024F808, "CRendResource *")},
    {AVPE_STR(0x00248FD0, "CreateId"), 4, 1, 0x264, AVPE_STR(0x00216384, "int")},
    {AVPE_STR(0x00248FC4, "pAttackText"), 4, 1, 0x268, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x00248FB8, "pAutoText"), 4, 1, 0x270, AVPE_STR(0x002504B8, "char *")},
    {AVPE_STR(0x00248FB0, "NoSpin"), 4, 1, 0x26C, AVPE_STR(0x00216384, "int")},
};
void sub_00049C10(void)
{
    avpe_verify_enter(0x00049C10);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x00049C1E, 0x000E4A40, 4, {pp});   /* SpecifyEditable__11GMenuButtonFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_00049C10);
    ret(n, 4);
    avpe_verify_exit(0x00049C10);
}

/* 0x00161230  static initialiser: GBeastiaryStatEntry class id = GObject::AddClassId("GBeastiaryStatEntry", Create, 0x80008000, ...) */
void sub_00161230(void)
{
    avpe_verify_enter(0x00161230);
    m32(0x00306660) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00249074, "GBeastiaryStatEntry"), 0x00049740, 0x80008000, 0x0028878C});
    ret_void(0);
    avpe_verify_exit(0x00161230);
}

/* 0x00161250  static initialiser: GBeastiaryMenu class id = GObject::AddClassId("GBeastiaryMenu", Create, 0x80008000, ...) */
void sub_00161250(void)
{
    avpe_verify_enter(0x00161250);
    m32(0x00306664) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00249040, "GBeastiaryMenu"), 0x000498A0, 0x80008000, 0x00288788});
    ret_void(0);
    avpe_verify_exit(0x00161250);
}

/* 0x00161270  static initialiser: GBeastiaryListEntry class id = GObject::AddClassId("GBeastiaryListEntry", Create, 0x90008000, ...) */
void sub_00161270(void)
{
    avpe_verify_enter(0x00161270);
    m32(0x00306668) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024902C, "GBeastiaryListEntry"), 0x00049940, 0x90008000, 0x00288784});
    ret_void(0);
    avpe_verify_exit(0x00161270);
}

/* 0x00161290  static initialiser: GBeastiaryButton class id = GObject::AddClassId("GBeastiaryButton", Create, 0x90008000, ...) */
void sub_00161290(void)
{
    avpe_verify_enter(0x00161290);
    m32(0x0030666C) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x00248FE8, "GBeastiaryButton"), 0x00049B00, 0x90008000, 0x00288780});
    ret_void(0);
    avpe_verify_exit(0x00161290);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
