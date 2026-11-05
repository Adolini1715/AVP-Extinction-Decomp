/* AVPE-INDEX BEGIN
 * shell.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: class-substr 3, class 2, filled-xbox 2, nearest 1, sinit-class 1
 * 9 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000F09C0  CShell::MainLoop()                                       [decomp]  [pops 4]
 *   0x000F0BA0  sub_000F0BA0                                             [lifted]  [in: eax; pops 0]
 *   0x000F0BD0  CShell::ShellLoadLevel(const char *)                     [lifted]  [in: eax,ecx; pops 0; returns eax]
 *   0x000F0E30  sub_000F0E30                                             [lifted]  [in: edi; pops 0]
 *   0x0010DF80  GShellPass::Create(GObject *, HGOBJECT, ClassTypeEntry * [verified] [in: ecx,edx; pops 12]
 *   0x0010DFD0  GShellPass::IsDerivedFromClassId(unsigned int)           [verified] [pops 4]
 *   0x0010E000  sub_0010E000                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0010E090  GShellPass::Render()                                     [verified] [in: ecx; pops 0]
 *   0x0016F640  sub_0016F640                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000F09C0  CShell::MainLoop(): the game's loop, one pass per frame, until
 * the shell state (self) asks to quit. A pass: the world's frame (0x121960);
 * the shell's requests in +0x210: bit 2 quits, bit 0 loads the level named in
 * the state, bit 1 restarts (0xD6DF0, the level's TBD loader freed, the game
 * heap reset (0xDC480), and when 0x11F8E0 says so, the object named by the
 * CRC of "G..." (0x23E5B8) gets message 1 and the front end level 0x23EC00
 * loads); the requests are cleared; every period (0x308738 counting down by
 * the frame time 0x2F68A0) the debug gauge [player + 0x5FC] gets the largest
 * free heap block in KB; then the render (0xD7270).
 * Registers as the original keeps them across calls: ebx 0, ebp self, esi and
 * edi as last loaded; a lifted callee may leave g_ebp as its frame, the
 * original's callees restore ebp, so it is set again after each call. A
 * probe compares one pass at the back edge (avpe_verify_spin, 0xF0B86). */
void sub_000F09C0(void)
{
    avpe_verify_enter(0x000F09C0);
    const uint32_t argp = g_esp + 4;                  /* the argument slot: the gauge's fild scratch */
    const uint32_t self = m32(argp);
    const uint32_t c_ebx = g_ebx, c_ebp = g_ebp, c_esi = g_esi, c_edi = g_edi;
    uint32_t flags = 0;
    {
        GuestPush saved{g_ebx, g_ebp, g_esi, g_edi};
        g_ebx = 0;
        g_ebp = self;
        for (;;) {
            if (g_avpe_frame_hook)
                g_avpe_frame_hook();                      /* PC layer: quicksave, quickload (not the original's) */
            g_eax = m32(0x002F674C);
            gcall_at(0x000F09DB, 0x00121960, 4, {g_eax});
            g_ebp = self;
            const uint32_t cnt = m32(self + 0x20C) + 1;
            flags = m32(self + 0x210);
            g_edx = cnt;
            g_eax = flags;
            m32(self + 0x20C) = cnt;
            if (flags) {
                if (flags & 4)
                    break;
                if (flags & 1) {
                    gcall_at(0x000F0A0B, 0x000F0BD0, 0, {}, regs().set(EAX, self).set(ECX, self));
                    g_ebp = self;
                }
                if (m8(self + 0x210) & 2) {
                    m32(self + 0x20C) = 0;
                    gcall_at(0x000F0A23, 0x000D6DF0, 0, {});
                    g_ebp = self;
                    g_esi = m32(self + 0x214);
                    if (g_esi) {
                        gcall_at(0x000F0A34, 0x000DE8F0, 0, {}, regs().set(ECX, g_esi));
                        g_ebp = self;
                        const uint32_t h = m32(g_esi - 4);    /* the loader's heap block */
                        g_eax = h;
                        g_ecx = m32(h + 8);
                        m32(h + 8) = 0;
                        if (m32(g_ecx) > h)
                            m32(g_ecx) = h;
                    }
                    g_ecx = m32(0x002CC2E0);
                    m32(self + 0x214) = 0;
                    g_edi = 0x002CC2E4;
                    m32(0x002CC2E4) = g_ecx;
                    gcall_at(0x000F0A5F, 0x000DC480, 0, {});
                    g_ebp = self;
                    g_edx = m32(0x002F676C);
                    g_eax = m32(self + 0x104);
                    const uint32_t go = gcall_at(0x000F0A71, 0x0011F8E0, 4, {g_edx});
                    g_ebp = self;
                    if (go) {
                        /* CRC-32 (table 0x26AFA0, no final inversion) of the name at
                         * 0x23E5B8, its first character folded in as a constant */
                        uint32_t crc = 0xFFFFFFFFu, a = 0x47, c = 0x0023E5B8;
                        g_esi = 1;
                        do {
                            a = m32(0x0026AFA0 + 4 * ((a ^ crc) & 0xFF));
                            crc = (crc >> 8) ^ a;
                            a = (a & ~0xFFu) | m8(c + 1);
                            c++;
                        } while (a & 0xFF);
                        g_eax = a; g_ecx = c; g_edi = crc;
                        const uint32_t obj = gcall_at(0x000F0AB0, 0x000D6BB0, 0, {});
                        g_ebp = self;
                        if (obj) {
                            gcall_at(0x000F0ABE, m32(obj + 0x10), 12, {g_esi, 0, 0}, regs().set(EDX, obj).set(ECX, 0));
                            g_ebp = self;
                        }
                        gcall_at(0x000F0ACA, 0x000F0BD0, 0, {}, regs().set(EAX, 0x0023EC00).set(ECX, self));
                        g_ebp = self;
                    }
                }
                g_ecx = m32(0x002F67F0);
                m32(g_ecx + 0x210) = 0;
            }
            /* the gauge's period */
            const double left = (double)mf(0x00308738) - (double)mf(0x002F68A0);
            mf(0x00308738) = (float)left;
            if (left <= (double)mf(0x00251EF8)) {
                mf(0x00308738) = (float)((double)mf(0x00308738) + (double)mf(0x00251FF0));
                g_esi = m32(0x002F674C);
                if (g_esi)
                    m32(g_esi + 0x5FC) = 0xBF800000u;    /* -1.0 */
                uint32_t blk = m32(0x002CC2E0), big = 0;
                for (;;) {
                    g_ecx = m32(blk + 8);                 /* in use */
                    if (g_ecx) {
                        if (!m32(blk + 4))
                            break;                        /* the end marker */
                    } else {
                        g_ecx = m32(blk + 4) - 0xC;
                        if (big < g_ecx)
                            big = g_ecx;
                    }
                    blk = m32(blk);
                }
                g_eax = blk;
                g_edx = big;
                if (g_esi) {
                    g_edx = big >> 10;
                    m32(argp) = g_edx;
                    double kb = (double)(int32_t)g_edx;
                    if ((int32_t)g_edx < 0)
                        kb += 4294967296.0;
                    mf(g_esi + 0x5FC) = (float)(kb + (double)mf(g_esi + 0x5FC));
                }
            }
            m32(0x002F68D0) = 0;
            m16(0x00289E0C) = 1;
            gcall_at(0x000F0B80, 0x000D7270, 0, {}, regs().set(ECX, 0x0027CF58));
            g_ebp = self;
            m32(0x002F68C4) = 0;
            avpe_verify_spin(0x000F0B86);
        }
    }
    g_ebx = c_ebx; g_ebp = c_ebp; g_esi = c_esi; g_edi = c_edi;
    ret(flags, 4);
    avpe_verify_exit(0x000F09C0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000F0BA0  (eax: a string) copies it to the shell state (0x2F67F0) and
 * marks it changed (+0x210 bit 0). */
void sub_000F0BA0(void)
{
    avpe_verify_enter(0x000F0BA0);
    uint32_t src = reg(EAX);
    {
        GuestPush s{g_esi};
        const uint32_t dst = m32(0x002F67F0);
        g_edx = dst - src;
        uint8_t c;
        do {
            c = m8(src);
            m8(g_edx + src) = c;
            src++;
        } while (c);
        g_ecx &= ~0xFFu;
        m32(dst + 0x210) |= 1;
    }
    ret(src, 0);
    avpe_verify_exit(0x000F0BA0);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x000F0E30  (edi: a file name) loads a TBD file into a temporary
 * 44-byte loader (0xDEA10), then destroys and frees the loader. */
void sub_000F0E30(void)
{
    avpe_verify_enter(0x000F0E30);
    const uint32_t name = reg(EDI);
    {
        GuestPush s{g_ebx};
        if (name && m8(name)) {
            GuestPush e{g_esi};
            uint32_t ld = gcall_at(0x000F0E4A, 0x000DC4D0, 12, {0x002CC2E4, 0x2C, 0x10}, regs().set(EBX, 0));
            if (!ld) {
                gcall_at(0x000F0E58, 0x0011A640, 0, {AVPE_STR(0x00215BB0, "Out of Game Memory!!")}, regs().set(EBX, 0));
            } else {
                static const uint32_t offs[] = {4, 0xC, 8, 0x10, 0x14, 0x18, 0x1C, 0x24, 0x20, 0};
                for (uint32_t o : offs) m32(ld + o) = 0;
            }
            gcall_at(0x000F0E64, 0x000DEA10, 8, {ld, name}, regs().set(ESI, ld).set(EBX, 0));
            if (ld) {
                gcall_at(0x000F0E6F, 0x000DE8F0, 0, {}, regs().set(ECX, ld).set(ESI, ld).set(EBX, 0));
                const uint32_t h = m32(ld - 4);
                g_eax = m32(h + 8);
                m32(h + 8) = 0;
                if (m32(g_eax) > h)
                    m32(g_eax) = h;
            }
        }
    }
    ret(g_eax, 0);
    avpe_verify_exit(0x000F0E30);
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
/* 0x000F0BD0  ShellLoadLevel__6CShellFPCc
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void avpe_dec_000F0BD0(void)
{
    avpe_verify_enter(0x000F0BD0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    esp = esp & 0xFFFFFFF0u;
    esp = esp - 0x64;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = ecx;
    ebx = 0; /* xor self */
    PUSH32(esp, edi);
    if (eax == esi) goto loc_000F0BF2; /* je: equal / zero */

    edx = esi;
    edx = edx - eax;

loc_000F0BE8: ;
    SET_LO8(ecx, MEM8(eax));
    MEM8(edx + eax) = LO8(ecx);
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000F0BE8; /* jne: not equal / not zero */

loc_000F0BF2: ;
    MEM32(esi + 0x20C) = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F0BFDu); RECOMP_ICALL_SAFE(0x000D6DF0u, _icall_esp); /* DestroyObjects__7GObjectFv */ /* manual call 0x000D6DF0 */
    }

    edi = MEM32(esi + 0x214);
    if (edi == ebx) goto loc_000F0C1D; /* je: equal / zero */

    ecx = edi;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F0C0Eu); RECOMP_ABI_CALL(0x000DE8F0u, lfn(0x000DE8F0u)); /* call 0x000DE8F0 */

    eax = MEM32(edi + -4);
    ecx = MEM32(eax + 8);
    MEM32(eax + 8) = ebx;
    if (MEM32(ecx) <= eax) goto loc_000F0C1D; /* jbe: below or equal (unsigned <=) */

    MEM32(ecx) = eax;

loc_000F0C1D: ;
    edi = MEM32(0x2F676C);
    eax = eax | 0xFFFFFFFFu;
    MEM32(esi + 0x214) = ebx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F0C31u); RECOMP_ICALL_SAFE(0x0011F3A0u, _icall_esp); /* manual call 0x0011F3A0 */
    }

    edi = MEM32(0x2F676C);
    eax = eax | 0xFFFFFFFFu;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F0C3Fu); RECOMP_ICALL_SAFE(0x0011F460u, _icall_esp); /* manual call 0x0011F460 */
    }

    eax = MEM32(0x2CC2E0);
    edi = 0x2CC2E4;
    MEM32(0x2CC2E4) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F0C53u); RECOMP_ICALL_SAFE(0x000DC480u, _icall_esp); /* LoadGame__8CProfileFi */ /* manual call 0x000DC480 */
    }

    if (MEM32(esi + 0x21C) != ebx) goto loc_000F0CA7; /* jne: not equal / not zero */

    if (((MEM8(esi + 0x220) & 0xFFu)) != (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000F0CA7; /* jne: not equal / not zero */

    PUSH32(esp, 0x10);
    PUSH32(esp, 0x2C);
    PUSH32(esp, edi);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F0C6Du); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_000F0CBA; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F0C7Bu); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000F0C80: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x213B20); /* "master.tbd" */
    PUSH32(esp, eax);
    MEM32(esi + 0x21C) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F0C91u); RECOMP_ICALL_SAFE(0x000DEA10u, _icall_esp); /* manual call 0x000DEA10 */
    }

    ecx = MEM32(0x2CC2E0);
    edi = 0x2CC2E4;
    MEM32(0x2CC2E4) = ecx;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F0CA7u); RECOMP_ICALL_SAFE(0x000DC480u, _icall_esp); /* LoadGame__8CProfileFi */ /* manual call 0x000DC480 */
    }

loc_000F0CA7: ;
    _fa = (uint32_t)(MEM8(esi)) & 0xFFu; _fb = (uint32_t)(LO8(ebx)) & 0xFFu;
    MEM8(esi + 0x220) = LO8(ebx);
    if (CMP_NE(_fa, _fb)) goto loc_000F0CD9; /* jne: not equal / not zero */

    SET_LO8(eax, 1);
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F0BD0); return; } /* ret */

loc_000F0CBA: ;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 0xC) = ebx;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 0x10) = ebx;
    MEM32(eax + 0x14) = ebx;
    MEM32(eax + 0x18) = ebx;
    MEM32(eax + 0x1C) = ebx;
    MEM32(eax + 0x24) = ebx;
    MEM32(eax + 0x20) = ebx;
    MEM32(eax) = ebx;
    goto loc_000F0C80;

loc_000F0CD9: ;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F0CDEu); RECOMP_ICALL_SAFE(0x000DC440u, _icall_esp); /* manual call 0x000DC440 */
    }

    edi = MEM32(0x2FB970);
    eax = eax >> 0xA;
    MEM32(0x2F67EC) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F0CF1u); RECOMP_ICALL_SAFE(0x000D6BB0u, _icall_esp); /* manual call 0x000D6BB0 */
    }

    if (eax == ebx) goto loc_000F0CFF; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    edx = eax;
    ecx = 0; /* xor self */
    { uint32_t _icall_target = MEM32(eax + 0x10); PUSH32(esp, 0x000F0CFFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x000F0CFCu); } /* indirect call */
    }

loc_000F0CFF: ;
    if (((MEM8(esi + 0x218) & 0xFFu)) == (((uint32_t)(LO8(ebx)) & 0xFFu))) goto loc_000F0D12; /* je: equal / zero */

    edi = esi + 0x108;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F0D12u); RECOMP_ICALL_SAFE(0x000F0E30u, _icall_esp); /* manual call 0x000F0E30 */
    }

loc_000F0D12: ;
    MEM8(esi + 0x218) = 1;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F0D1Eu); RECOMP_ICALL_SAFE(0x000DA490u, _icall_esp); /* manual call 0x000DA490 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F0D24u); RECOMP_ICALL_SAFE(0x000DA770u, _icall_esp); /* manual call 0x000DA770 */
    }

    PUSH32(esp, 0x10);
    PUSH32(esp, 0x2C);
    PUSH32(esp, 0x2CC2E4);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F0D32u); RECOMP_ABI_CALL(0x000DC4D0u, lfn(0x000DC4D0u)); /* call 0x000DC4D0 */

    if (eax != ebx) goto loc_000F0E03; /* jne: not equal / not zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x215BB0); /* "Out of Game Memory!!" */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F0D44u); RECOMP_ICALL_SAFE_CC(0x0011A640u, _icall_esp); /* vbail__FPCce */ /* manual call 0x0011A640 */
    }

    esp = esp + 4;
    eax = 0; /* xor self */

loc_000F0D49: ;
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    MEM32(esi + 0x214) = eax;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F0D56u); RECOMP_ICALL_SAFE(0x000DEA10u, _icall_esp); /* manual call 0x000DEA10 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ebx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F0D5Cu); RECOMP_ICALL_SAFE(0x000DA770u, _icall_esp); /* manual call 0x000DA770 */
    }

    PUSH32(esp, 0x447A0000);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x43F00000);
    PUSH32(esp, 0x44200000);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    eax = 7;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F0D78u); RECOMP_ABI_CALL(0x000E95F0u, lfn(0x000E95F0u)); /* call 0x000E95F0 */

    PUSH32(esp, 0x447A0000);
    PUSH32(esp, ebx);
    PUSH32(esp, ebx);
    PUSH32(esp, 0x43F00000);
    PUSH32(esp, 0x44200000);
    PUSH32(esp, ebx);
    eax = esp + 0x48;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F0D93u); RECOMP_ABI_CALL(0x000EA6F0u, lfn(0x000EA6F0u)); /* call 0x000EA6F0 */

    if (MEM32(0x2F7E10) != 7) goto loc_000F0DA2; /* jne: not equal / not zero */

    MEM32(0x2F7E00) = ebx;

loc_000F0DA2: ;
    PUSH32(esp, 0x2F8CE0);
    ecx = 0x10;
    esi = esp + 0x34;
    edi = 0x2F8CE0;
    rep_movs<uint32_t>(); /* rep movsd */
    PUSH32(esp, 0x2F8D60);
    ecx = 0x10;
    esi = 0x2F8CA0;
    edi = 0x2F8D60;
    PUSH32(esp, 0x2F8D60);
    rep_movs<uint32_t>(); /* rep movsd */
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F0DD7u); RECOMP_ICALL_SAFE(0x0014E746u, _icall_esp); /* manual call 0x0014E746 */
    }

    eax = 0x2F8D60;
    edx = 0x2F8DA0;
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x000F0DE6u); RECOMP_ICALL_SAFE(0x000EA790u, _icall_esp); /* manual call 0x000EA790 */
    }

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x2F8CA0);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F0DF0u); RECOMP_ICALL_SAFE(0x000E9E70u, _icall_esp); /* manual call 0x000E9E70 */
    }

    edx = esp + 0x10;
    PUSH32(esp, edx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x000F0DFAu); RECOMP_ABI_CALL(0x0014D79Au, lfn(0x0014D79Au)); /* call 0x0014D79A */

    POP32(esp, edi);
    POP32(esp, esi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, ebx);
    esp = ebp;
    POP32(esp, ebp);
    esp += 4; { avpe_verify_exit(0x000F0BD0); return; } /* ret */

loc_000F0E03: ;
    MEM32(eax + 4) = ebx;
    MEM32(eax + 0xC) = ebx;
    MEM32(eax + 8) = ebx;
    MEM32(eax + 0x10) = ebx;
    MEM32(eax + 0x14) = ebx;
    MEM32(eax + 0x18) = ebx;
    MEM32(eax + 0x1C) = ebx;
    MEM32(eax + 0x24) = ebx;
    MEM32(eax + 0x20) = ebx;
    MEM32(eax) = ebx;
    goto loc_000F0D49;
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

/* 0x0010DF80  GShellPass::Create (generated: tools/classgen.py) */
void sub_0010DF80(void)
{
    avpe_verify_enter(0x0010DF80);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x170, classgen::CallConstructor{0x0010E000, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0010DF80, r);
    ret(r, 12);
    avpe_verify_exit(0x0010DF80);
}

/* 0x0010DFD0  GShellPass::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0010DFD0(void)
{
    avpe_verify_enter(0x0010DFD0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x002F74D0, 0x002F7440, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0010DFD0);
}

/* 0x0010E000  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0010E000(void)
{
    avpe_verify_enter(0x0010E000);
    uint32_t in_eax = reg(EAX);
    uint32_t v10E01A = 0;
    { GuestFrame pushed(4); gcall_at(0x0010E008, 0x000D7C60, 0, {}, regs().set(ESI, in_eax)); }
    m32(in_eax) = 0x2115AC;
    if (!g_ClassTableBuild()) {
        v10E01A = m32(in_eax + 0x64);
        if (v10E01A) {
            m32(0x2F6780)++;
        }
    }
    m32(in_eax) = 0x210F84;
    if (!g_ClassTableBuild()) {
        m32(in_eax + 0x74) = 0;
        m32(in_eax + 0x80) = 0x3F800000;
        m32(in_eax + 0x84) = 0x3F800000;
        m32(in_eax + 0x88) = 0x3F800000;
        m32(in_eax + 0x8C) = 0x3F800000;
        m32(in_eax + 0x90) = 0;
        m16(in_eax + 0x94) = 0x8000;
        m16(in_eax + 0x96) = 0;
        m32(in_eax + 0x150) = 0;
        m32(in_eax + 0x154) = 0;
        m32(in_eax + 0x158) = 0;
        m32(in_eax + 0x15C) = 0;
        m32(in_eax + 0x160) = 0;
        m32(in_eax + 0x164) = 0;
    }
    ret(in_eax, 0);
    avpe_verify_exit(0x0010E000);
}

/* 0x0010E090  GShellPass::Render() (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0010E090(void)
{
    avpe_verify_enter(0x0010E090);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t self = reg(ECX);
    uint32_t in_ebx = reg(EBX);
    uint32_t in_esi = reg(ESI);
    uint32_t in_edi = reg(EDI);
    uint32_t in_ebp = reg(EBP);
    uint32_t result = 0;
    uint32_t v10E0A1 = 0;
    uint32_t v10E0AF = 0;
    uint32_t v10E0B6 = 0;
    uint32_t v10E0BD = 0;
    uint32_t v10E0CB = 0;
    uint32_t v10E0CF = 0;
    uint32_t v10E0D3 = 0;
    double f10E0E6 = 0;
    uint32_t v10E106 = 0;
    uint32_t v10E169 = 0;
    uint32_t v10E1A7 = 0;
    uint32_t v10E1AA = 0;
    uint32_t v10E1AD = 0;
    uint32_t v10E1BA = 0;
    uint32_t v10E1C1 = 0;
    uint32_t v10E1C4 = 0;
    m32(sp - 0x2C) = in_esi;
    uint32_t v10E096 = m32(self + 0x68);
    if (v10E096) {
        v10E0A1 = m32(v10E096 + 0x1C);
        if (v10E0A1) {
            v10E0AF = m32(v10E096 + 0x18);
            m32(sp - 0x24) = m32(v10E096 + 0x28);
            v10E0B6 = m32(v10E096 + 0x10);
            m32(sp - 0x20) = v10E0AF;
            v10E0BD = m16(v10E096 + 0x42);
            m32(sp - 0x28) = v10E0B6;
            m16(sp - 0x1C) = (uint16_t)v10E0BD;
            m32(sp - 0x30) = in_ebx;
            v10E0CB = m32(v10E096 + 0x8);
            m32(sp - 0x34) = in_ebp;
            v10E0CF = m32(v10E096 + 0xC);
            m32(sp - 0x38) = in_edi;
            v10E0D3 = m16(v10E096 + 0x40);
            m32(sp - 0x18) = m32(v10E0CB);
            f10E0E6 = (double)mf(self + 0x150);
            m32(sp - 0x14) = m32(v10E0CB + 0x4);
            m32(sp - 0x10) = m32(v10E0CB + 0x8);
            m32(sp - 0xC) = m32(v10E0CF);
            m32(sp - 0x8) = m32(v10E0CF + 0x4);
            v10E106 = m32(v10E0CF + 0x8);
            mf(sp - 0x18) = (float)((double)mf(sp - 0x18) + f10E0E6);
            m32(sp - 0x4) = v10E106;
            mf(sp - 0x14) = (float)((double)mf(sp - 0x14) + (double)mf(self + 0x154));
            mf(sp - 0x10) = (float)((double)mf(sp - 0x10) + (double)mf(self + 0x158));
            mf(sp - 0xC) = (float)((double)mf(sp - 0xC) + (double)mf(self + 0x15C));
            mf(sp - 0x8) = (float)((double)mf(sp - 0x8) + (double)mf(self + 0x160));
            mf(sp - 0x4) = (float)((double)mf(sp - 0x4) + (double)mf(self + 0x164));
            m32(v10E096 + 0x28) = self + 0x98;
            v10E169 = m32(self + 0x68);
            m32(v10E169 + 0x8) = sp - 0x18;
            m32(v10E169 + 0xC) = sp - 0xC;
            m32(v10E169 + 0x10) = m32(sp - 0x28);
            m32(v10E169 + 0x18) = self + 0x80;
            m16(m32(self + 0x68) + 0x42) = (uint16_t)m16(self + 0x94);
            m16(m32(self + 0x68) + 0x40) = (uint16_t)m16(self + 0x96) + 0x8000;
            v10E1A7 = m32(self + 0x68);
            v10E1AA = m32(v10E1A7 + 0x1C);
            v10E1AD = m32(v10E1AA);
            { GuestFrame pushed(56); gcall(m32(v10E1AD + 0x10), 4, {v10E1A7}, regs().set(ECX, v10E1AA).set(ESI, self)); }
            v10E1BA = m32(sp - 0x20);
            m32(m32(self + 0x68) + 0x28) = m32(sp - 0x24);
            v10E1C1 = m32(self + 0x68);
            v10E1C4 = m32(sp - 0x28);
            m32(v10E1C1 + 0x8) = v10E0CB;
            m32(v10E1C1 + 0xC) = v10E0CF;
            m32(v10E1C1 + 0x18) = v10E1BA;
            m32(v10E1C1 + 0x10) = v10E1C4;
            m16(m32(self + 0x68) + 0x42) = (uint16_t)m16(sp - 0x1C);
            m16(m32(self + 0x68) + 0x40) = (uint16_t)(((uint32_t)(((uint32_t)in_edi & 0xFFFF0000) | (uint16_t)v10E0D3) & 0xFFFF0000) | (uint16_t)((uint16_t)(v10E0D3 + 0x8000))) + 0x8000;
        }
    }
    uint32_t v10E1F0 = m32(self + 0x90);
    if (!v10E1F0) {
        result = ((uint32_t)0 & 0xFFFFFF00);
    } else {
        result = (((uint32_t)v10E1F0 & 0xFFFFFF00) | 1);
    }
    ret(result, 0);
    avpe_verify_exit(0x0010E090);
}

/* 0x0016F640  static initialiser: GShellPass class id = GObject::AddClassId("GShellPass", Create, 0x4808000, ...) */
void sub_0016F640(void)
{
    avpe_verify_enter(0x0016F640);
    m32(0x002F74D0) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x002126F8, "GShellPass"), 0x0010DF80, 0x4808000, 0x002CCA10});
    ret_void(0);
    avpe_verify_exit(0x0016F640);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
