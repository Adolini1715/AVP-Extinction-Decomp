/* AVPE-INDEX BEGIN
 * AvPWorld.cpp - AvP: Extinction decompilation
 * File name: Zono's file name (PS2 symbol table). Placement evidence: sinit-nearest 75, class 12, filled-xbox 4, nearest 1, sinit-class 1
 * 93 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x0002F370  GAvPWorld::Create(GObject *, HGOBJECT, ClassTypeEntry *, [verified] [in: ecx,edx; pops 12]
 *   0x0002F3C0  GAvPWorld::GetParentClassId()                            [verified] [pops 0]
 *   0x0002F3D0  GAvPWorld::IsDerivedFromClassId(unsigned int)            [verified] [pops 4]
 *   0x0002F400  sub_0002F400                                             [lifted]  [in: eax; pops 0; returns eax]
 *   0x0002F610  GAvPWorld::~GAvPWorld()                                  [lifted]  [in: ecx; pops 4]
 *   0x0002F660  GAvPWorld::Register(CRendMap *, bool)                    [lifted]  [in: ecx; pops 8]
 *   0x0002F6D0  GAvPWorld::SpecifyEditable(EditableInfo * &)             [verified] [in: eax; pops 4]
 *   0x0002F740  GAvPWorld::World2ScreenZ(const CVector &, float &)       [lifted]  [pops 8]
 *   0x0002F7C0  GAvPWorld::OnReceiveMessage(CMessage *)                  [lifted]  [in: ecx; pops 4]
 *   0x0002F800  sub_0002F800                                             [verified] [pops 0]
 *   0x0002F810  GAvPWorld::Screen2World(const CVector &, CVector &)      [lifted]  [pops 8]
 *   0x0002F8E0  GAvPWorld::OnMap(CVector &)                              [lifted]  [in: ecx; pops 4]
 *   0x0002F950  sub_0002F950                                             [lifted]  [in: eax,ecx; pops 0; returns eax]
 *   0x0002FA30  sub_0002FA30                                             [lifted]  [pops 4]
 *   0x0002FA60  GAvPWorld::World2Screen(const CVector &, float &)        [lifted]  [pops 8]
 *   0x0002FA80  GAvPWorld::World2Screen(const CVector &)                 [verified] [in: ecx; pops 4]
 *   0x0002FAA0  AvPHandleFilter(HGOBJECT, void *)                        [lifted]  [in: ecx; pops 4; returns eax]
 *   0x0015F800  sub_0015F800                                             [verified] [in: eax; pops 0]
 *   0x0015F840  sub_0015F840                                             [verified] [in: eax; pops 0]
 *   0x0015F880  sub_0015F880                                             [verified] [in: eax; pops 0]
 *   0x0015F8C0  sub_0015F8C0                                             [verified] [in: eax; pops 0]
 *   0x0015F900  sub_0015F900                                             [verified] [in: eax; pops 0]
 *   0x0015F940  sub_0015F940                                             [verified] [in: eax; pops 0]
 *   0x0015F980  sub_0015F980                                             [verified] [in: eax; pops 0]
 *   0x0015F9C0  sub_0015F9C0                                             [verified] [in: eax; pops 0]
 *   0x0015FA00  sub_0015FA00                                             [verified] [in: eax; pops 0]
 *   0x0015FA40  sub_0015FA40                                             [verified] [in: eax; pops 0]
 *   0x0015FA80  sub_0015FA80                                             [verified] [in: eax; pops 0]
 *   0x0015FAC0  sub_0015FAC0                                             [verified] [in: eax; pops 0]
 *   0x0015FB00  sub_0015FB00                                             [verified] [in: eax; pops 0]
 *   0x0015FB40  sub_0015FB40                                             [verified] [in: eax; pops 0]
 *   0x0015FB80  sub_0015FB80                                             [verified] [in: eax; pops 0]
 *   0x0015FBC0  sub_0015FBC0                                             [verified] [in: eax; pops 0]
 *   0x0015FC00  sub_0015FC00                                             [verified] [in: eax; pops 0]
 *   0x0015FC40  sub_0015FC40                                             [verified] [in: eax; pops 0]
 *   0x0015FC80  sub_0015FC80                                             [verified] [in: eax; pops 0]
 *   0x0015FCC0  sub_0015FCC0                                             [verified] [in: eax; pops 0]
 *   0x0015FD00  sub_0015FD00                                             [verified] [in: eax; pops 0]
 *   0x0015FD40  sub_0015FD40                                             [verified] [in: eax; pops 0]
 *   0x0015FD80  sub_0015FD80                                             [verified] [in: eax; pops 0]
 *   0x0015FDC0  sub_0015FDC0                                             [verified] [in: eax; pops 0]
 *   0x0015FE00  sub_0015FE00                                             [verified] [in: eax; pops 0]
 *   0x0015FE40  sub_0015FE40                                             [verified] [in: eax; pops 0]
 *   0x0015FE80  sub_0015FE80                                             [verified] [in: eax; pops 0]
 *   0x0015FEC0  sub_0015FEC0                                             [verified] [in: eax; pops 0]
 *   0x0015FF00  sub_0015FF00                                             [verified] [in: eax; pops 0]
 *   0x0015FF40  sub_0015FF40                                             [verified] [in: eax; pops 0]
 *   0x0015FF80  sub_0015FF80                                             [verified] [in: eax; pops 0]
 *   0x0015FFC0  sub_0015FFC0                                             [verified] [in: eax; pops 0]
 *   0x00160000  sub_00160000                                             [verified] [in: eax; pops 0]
 *   0x00160040  sub_00160040                                             [verified] [in: eax; pops 0]
 *   0x00160080  sub_00160080                                             [verified] [in: eax; pops 0]
 *   0x001600C0  sub_001600C0                                             [lifted]  [in: eax; pops 0]
 *   0x00160100  sub_00160100                                             [verified] [in: eax; pops 0]
 *   0x00160140  sub_00160140                                             [verified] [in: eax; pops 0]
 *   0x00160180  sub_00160180                                             [verified] [in: eax; pops 0]
 *   0x001601C0  sub_001601C0                                             [verified] [in: eax; pops 0]
 *   0x00160200  sub_00160200                                             [verified] [in: eax; pops 0]
 *   0x00160240  sub_00160240                                             [verified] [in: eax; pops 0]
 *   0x00160280  sub_00160280                                             [verified] [in: eax; pops 0]
 *   0x001602C0  sub_001602C0                                             [verified] [in: eax; pops 0]
 *   0x00160300  sub_00160300                                             [verified] [in: eax; pops 0]
 *   0x00160340  sub_00160340                                             [verified] [in: eax; pops 0]
 *   0x00160380  sub_00160380                                             [verified] [in: eax; pops 0]
 *   0x001603C0  sub_001603C0                                             [verified] [in: eax; pops 0]
 *   0x00160400  sub_00160400                                             [verified] [in: eax; pops 0]
 *   0x00160440  sub_00160440                                             [verified] [in: eax; pops 0]
 *   0x00160480  sub_00160480                                             [verified] [in: eax; pops 0]
 *   0x001604C0  sub_001604C0                                             [verified] [in: eax; pops 0]
 *   0x00160500  sub_00160500                                             [verified] [in: eax; pops 0]
 *   0x00160540  sub_00160540                                             [verified] [in: eax; pops 0]
 *   0x00160580  sub_00160580                                             [verified] [in: eax; pops 0]
 *   0x001605C0  sub_001605C0                                             [verified] [in: eax; pops 0]
 *   0x00160600  sub_00160600                                             [verified] [in: eax; pops 0]
 *   0x00160640  sub_00160640                                             [verified] [in: eax; pops 0]
 *   0x00160680  sub_00160680                                             [verified] [in: eax; pops 0]
 *   0x001606C0  sub_001606C0                                             [verified] [in: eax; pops 0]
 *   0x00160700  sub_00160700                                             [verified] [in: eax; pops 0]
 *   0x00160740  sub_00160740                                             [verified] [in: eax; pops 0]
 *   0x00160780  sub_00160780                                             [verified] [in: eax; pops 0]
 *   0x001607C0  sub_001607C0                                             [verified] [in: eax; pops 0]
 *   0x00160800  sub_00160800                                             [verified] [in: eax; pops 0]
 *   0x00160840  sub_00160840                                             [verified] [in: eax; pops 0]
 *   0x00160880  sub_00160880                                             [verified] [in: eax; pops 0]
 *   0x001608C0  sub_001608C0                                             [verified] [in: eax; pops 0]
 *   0x00160900  sub_00160900                                             [verified] [in: eax; pops 0]
 *   0x00160940  sub_00160940                                             [verified] [in: eax; pops 0]
 *   0x00160980  sub_00160980                                             [verified] [in: eax; pops 0]
 *   0x001609C0  sub_001609C0                                             [verified] [in: eax; pops 0]
 *   0x00160A00  sub_00160A00                                             [verified] [pops 0]
 *   0x00160A80  sub_00160A80                                             [verified] [pops 0]
 *   0x00160AF0  sub_00160AF0                                             [verified] [pops 0]
 *   0x00160CF0  sub_00160CF0                                             [verified] [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0002F610  GAvPWorld destructor body (ecx; ret 4): outside the editor
 * clears the world pointer (0x2F6AE4); frees the array (+0xF4); then the
 * base part (0xDB900). Returns this. */
void sub_0002F610(void)
{
    avpe_verify_enter(0x0002F610);
    const uint32_t self = reg(ECX);
    {
        GuestPush s{g_esi};
        g_edx = 0;
        m32(self) = 0x0024BA4C;
        if (!m32(0x0026B410))
            m32(0x002F6AE4) = 0;
        uint32_t eax = m32(self + 0xF4);
        g_ecx = self;
        if (eax) {
            eax = m32(eax - 4);
            g_ecx = m32(eax + 8);
            m32(eax + 8) = 0;
            if (m32(g_ecx) > eax)
                m32(g_ecx) = eax;
        }
        m32(self + 0xF4) = 0;
        gcall_at(0x0002F64F, 0x000DB900, 4, {self}, regs().set(EAX, eax).set(ESI, self));
    }
    ret(self, 4);
    avpe_verify_exit(0x0002F610);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0002F660  GAvPWorld::Register(CRendMap *, bool) (ecx; ret 8):
 * GfsWorld's; on registering, the render flags (0x2FFDEC +0x10: bit 2 set,
 * bit 3 clear unless 0x2F6AE8) go to the renderer (0x126FB0) and the
 * height grid (0x2F67F8: (+0x40 + 1) * (+0x44 + 1) floats at +0x4C) is
 * reset to -0.001. */
void sub_0002F660(void)
{
    avpe_verify_enter(0x0002F660);
    const uint32_t self = reg(ECX), map = arg(0), on = arg(1);
    {
        GuestPush s{g_ebx};
        gcall_at(0x0002F670, 0x000DB9F0, 8, {map, on}, regs().set(ECX, self).set(EAX, map).set(EBX, on));
    }
    if (on & 0xFF) {
        uint32_t eax = m32(0x002F6880);
        if (eax) {
            const uint8_t dl = m8(0x002F6AE8);
            g_edx = (g_edx & ~0xFFu) | dl;
            g_ecx = m32(0x002FFDEC);
            eax = m32(g_ecx + 0x10);
            if (!dl)
                eax = (eax & ~8u) | 4;
            gcall_at(0x0002F69C, 0x00126FB0, 0, {}, regs().set(EAX, eax).set(ECX, g_ecx));
        }
        eax = m32(0x002F67F8);
        g_eax = eax;
        if (eax) {
            uint32_t n = (m32(eax + 0x44) + 1) * (m32(eax + 0x40) + 1);
            g_edx = m32(eax + 0x40) + 1;
            GuestPush d{g_edi};
            const uint32_t dst = m32(eax + 0x4C);
            if ((int32_t)n > 0) {
                g_eax = m32(0x00206FB0);
                for (uint32_t k = 0; k < n; k++)
                    m32(dst + 4 * k) = g_eax;
                n = 0;
            }
            g_ecx = n;
        }
    }
    ret(g_eax, 8);
    avpe_verify_exit(0x0002F660);
}
} // extern "C"

#include "avpe/GObject.h"
#include "avpe/hand.h"
using namespace avpe;
extern "C" {
/* 0x0002F950  (ecx: the player manager; eax: the player number) makes a
 * player the local one: the current player's pointer object (+0x78, +0x198)
 * is destroyed; the new player (+0x74 + 4 * n, n < 32) gets its pointer
 * object from its class (+0x194) and, with a pointer class (+0x19C), a new
 * pointer (0x27690, for its player id +0x18) replaces the global one
 * (0x2F6AEC, also 0x2F67F4; the old one is told (slot 45), its handler
 * removed from the message manager and destroyed), registers its input
 * and starts (slots 43, 6). The in-game menu (0x2F68E8) is then refreshed
 * (tail call). */
void sub_0002F950(void)
{
    avpe_verify_enter(0x0002F950);
    const uint32_t mgr = reg(ECX), n = reg(EAX);
    const uint32_t oEbx = g_ebx, oEsi = g_esi, oEdi = g_edi;
    bool refresh = false;
    {
        GuestPush s{g_ebx, g_esi, g_edi};
        g_esi = mgr; g_edi = n;
        const uint32_t cur = m32(mgr + 0x78);
        uint32_t o = m32(cur + 0x198);
        g_ecx = o;
        if (o)
            vcall(o, 2, 0, {}, regs().set(EDX, m32(o)).set(EAX, cur));
        uint32_t pl = 0;
        if ((uint16_t)n < 0x20) {
            pl = m32(mgr + 4 * (n & 0xFFFF) + 0x74);
            g_esi = pl;
        }
        if (pl) {
            uint32_t c = m32(pl + 0x194);
            if (c)
                m32(pl + 0x198) = gcall_at(0x0002F993, 0x0001E470, 8, {c, pl});
            refresh = true;
            if (m32(pl + 0x19C)) {
                uint32_t ptr;
                {
                    GuestFrame f(4);                      /* push ecx: the id slot */
                    const uint32_t id = m16(pl + 0x18), slot = g_esp;
                    m32(slot) = id;
                    g_esp += 4;                           /* the call takes it as its second argument */
                    ptr = gcall_at(0x0002F9BA, 0x00027690, 8, {m32(pl + 0x19C), id}, regs().set(ECX, slot).set(EDX, id));
                    g_esp -= 4;
                }
                g_esi = ptr;
                if (ptr) {
                    const uint32_t old = m32(0x002F6AEC);
                    if (old) {
                        vcall(old, 0xB4 / 4, 0, {}, regs().set(EDX, m32(old)));
                        const uint32_t ob = m32(0x002F6AEC);
                        g_ebx = ob;
                        g_edi = m32(0x002F6824);
                        gcall_at(0x0002F9E7, 0x000E8F00, 4, {m32(ob + 0x18)}, regs().set(EDI, m32(0x002F6824)).set(EAX, m32(ob + 0x18)));
                        vcall(ob, 2, 0, {}, regs().set(EAX, m32(ob)));
                    }
                    m32(0x002F6AEC) = ptr;
                    m32(0x002F67F4) = ptr;
                    gcall_at(0x0002FA01, 0x0002E970, 0, {}, regs().set(EAX, ptr));
                    vcall(ptr, 0xAC / 4, 0, {}, regs().set(EDX, m32(ptr)));
                    vcall(ptr, 0x18 / 4, 0, {}, regs().set(EAX, m32(ptr)));
                }
            }
            g_ecx = m32(0x002F68E8);
            refresh = g_ecx != 0;
        }
    }
    g_ebx = oEbx; g_esi = oEsi; g_edi = oEdi;
    if (refresh) {
        hand::Tail(0x000B9DA0);
    } else {
        ret_void(0);
    }
    avpe_verify_exit(0x0002F950);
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
/* 0x0002F400  sub_0002F400
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0002F400(void)
{
    avpe_verify_enter(0x0002F400);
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

    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    PUSH32(esp, esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, edi);
    esi = eax;
    PUSH32(esp, 0x0002F40Bu); RECOMP_ICALL_SAFE(0x000D7C60u, _icall_esp); /* manual call 0x000D7C60 */
    }

    edx = MEM32(0x26B410);
    ebx = 0; /* xor self */
    MEM32(esi) = 0x215BCC;
    if (edx != ebx) goto loc_0002F431; /* jne: not equal / not zero */

    ecx = 0x10;
    eax = 0; /* xor self */
    edi = 0x2CC2A0;
    rep_stos<uint32_t>(); /* rep stosd */
    MEM32(0x2F687C) = esi;

loc_0002F431: ;
    MEM32(esi) = 0x24BA4C;
    eax = esi + 0x100;
    MEM32(esi + 0xF4) = ebx;
    MEM32(esi + 0xFC) = ebx;
    MEM32(esi + 0xF8) = ebx;
    MEM32(eax) = ebx;
    if (edx == ebx) goto loc_0002F4A2; /* je: equal / zero */

    MEM32(0x2F6860) = 0x3F800000;
    MEM32(0x2F6864) = 0x3A51B717;
    MEM32(0x2F6868) = 0x42000000;
    MEM32(0x2F686C) = 0x3D000000;
    MEM32(0x2F6870) = 0x3F800000;
    MEM32(0x2F6874) = 0x3F800000;
    MEM32(0x2F6878) = 4;
    eax = esi;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x0002F400); return; } /* ret */

loc_0002F4A2: ;
    MEM32(0x2F6AE4) = esi;
    ebp = 0; /* xor self */
    edi = esi + 0x74;

loc_0002F4B0: ;
    ecx = MEM32(edi);
    if (ecx == ebx) goto loc_0002F4F3; /* je: equal / zero */

    edx = MEM32(ecx);
    PUSH32(esp, ebp);
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x24); PUSH32(esp, 0x0002F4BCu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002F4B9u); } /* indirect call */
    }

    eax = MEM32(edi);
    edx = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002F4C5u); RECOMP_ICALL_SAFE(0x000D7360u, _icall_esp); /* manual call 0x000D7360 */
    }

    if (ebp == 1) goto loc_0002F4F3; /* je: equal / zero */

    ecx = MEM32(edi);
    fp_push(MEMF(ecx + 0x104)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0002F4F3; /* jnp: not parity */

    eax = MEM32(ecx + 0x104);
    MEM32(ecx + 0x190) = eax;
    ecx = MEM32(edi);
    MEM32(ecx + 0x104) = ebx;

loc_0002F4F3: ;
    ebp++;
    edi = edi + 4;
    if ((int32_t)ebp < (int32_t)0x20) goto loc_0002F4B0; /* jl: less (signed <) */

    eax = 1;
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002F508u); RECOMP_ICALL_SAFE(0x0002F950u, _icall_esp); /* manual call 0x0002F950 */
    }

    edi = MEM32(esi + 0x18);
    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x24BB2C; /* "Quit" */
    SET_LO8(ecx, 0x51);
    goto loc_0002F520;

loc_0002F520: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0002F520; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x2FA30);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0002F551u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x24BB24; /* "Haus" */
    SET_LO8(ecx, 0x48);

loc_0002F560: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0002F560; /* jne: not equal / not zero */

    edx = MEM32(0x2F6824);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x110E0);
    PUSH32(esp, 1);
    PUSH32(esp, eax);
    PUSH32(esp, edi);
    PUSH32(esp, edx);
    PUSH32(esp, 0x0002F591u); RECOMP_ICALL_SAFE(0x000E8D50u, _icall_esp); /* manual call 0x000E8D50 */
    }

    edi = edi | 0xFFFFFFFFu;
    eax = 0; /* xor self */
    ecx = 0x24BB18; /* "GSignature" */
    SET_LO8(eax, 0x47);

loc_0002F5A0: ;
    eax = eax ^ edi;
    eax = eax & 0xFF;
    eax = MEM32(eax * 4 + 0x26AFA0);
    edi = edi >> 8;
    edi = edi ^ eax;
    SET_LO8(eax, MEM8(ecx + 1));
    ecx++;
    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0002F5A0; /* jne: not equal / not zero */

    ebp = MEM32(0x2C9E40);
    eax = MEM32(ebp + 4);
    ecx = 0; /* xor self */
    ebx = eax + -1;

loc_0002F5D0: ;
    if ((int32_t)ecx > (int32_t)ebx) goto loc_0002F5E0; /* jg: greater (signed >) */

    if ((int32_t)ecx < 0) goto loc_0002F5E0; /* jl: less (signed <) */

    edx = MEM32(ebp);
    eax = edx + ecx * 4;
    goto loc_0002F5E3;

loc_0002F5E0: ;
    eax = ebp + 0xC;

loc_0002F5E3: ;
    edx = MEM32(eax);
    if (edx == 0) goto loc_0002F606; /* je: equal / zero */

    if (MEM32(edx) == edi) goto loc_0002F5F0; /* je: equal / zero */

    ecx++;
    goto loc_0002F5D0;

loc_0002F5F0: ;
    if (edx == 0) goto loc_0002F606; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    PUSH32(esp, 0);
    PUSH32(esp, ecx);
    eax = esp;
    ecx = esi;
    MEM32(eax) = 0;
    { uint32_t _icall_target = MEM32(edx + 0x10); PUSH32(esp, 0x0002F606u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002F603u); } /* indirect call */
    }

loc_0002F606: ;
    POP32(esp, edi);
    eax = esi;
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; { avpe_verify_exit(0x0002F400); return; } /* ret */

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

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x0002FAA0  AvPHandleFilter__F8HGOBJECTPv
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0002FAA0(void)
{
    avpe_verify_enter(0x0002FAA0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    eax = MEM32(esp + 4);
    PUSH32(esp, esi);
    PUSH32(esp, edi);
    PUSH32(esp, 0);
    PUSH32(esp, 0x27E744);
    eax = eax >> 0x10;
    eax = MEM32(eax * 4 + 0x289E40);
    PUSH32(esp, 0x27E09C);
    PUSH32(esp, 0);
    PUSH32(esp, eax);
    edi = ecx;
    PUSH32(esp, 0x0002FAC6u); RECOMP_ABI_CALL(0x001474DAu, lfn(0x001474DAu)); /* call 0x001474DA */

    esi = eax;
    esp = esp + 0x14;
    if (esi != 0) goto loc_0002FAD6; /* jne: not equal / not zero */

    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0002FAA0); return; } /* ret 4 */

loc_0002FAD6: ;
    PUSH32(esp, ebx);
    if (edi == 0) goto loc_0002FCE8; /* je: equal / zero */

    ebx = MEM32(esp + 0x10);
    PUSH32(esp, ebx);
    ecx = edi;
    PUSH32(esp, 0x0002FAEBu); RECOMP_ABI_CALL(0x000DC6E0u, lfn(0x000DC6E0u)); /* CoreHandleFilter__F8HGOBJECTPv */

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002FCE0; /* je: equal / zero */

    if (TEST_Z(((uint32_t)(MEM8(esi + 0x108)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0002FCE0; /* je: equal / zero */

    eax = MEM32(edi + 4);
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x40000000)))) goto loc_0002FB18; /* je: equal / zero */

    ecx = MEM32(esi + 0xA94);
    if (ecx != 0) goto loc_0002FCE0; /* jne: not equal / not zero */

loc_0002FB18: ;
    if ((((uint32_t)((uint32_t)(((uint32_t)(eax))) - (uint32_t)(((uint32_t)(0)))) >> 31) == 0)) goto loc_0002FB2A; /* jns: not sign (positive) */

    SET_LO8(ecx, MEM8(esi + 0x273));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002FCE0; /* je: equal / zero */

loc_0002FB2A: ;
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x800000)))) goto loc_0002FB47; /* je: equal / zero */

    if ((((uint32_t)(LO16(ebx)) & 0xFFFFu)) != ((9 & 0xFFFFu))) goto loc_0002FB47; /* jne: not equal / not zero */

    SET_LO16(ecx, MEM16(esi + 0xDC));
    if ((((uint32_t)(LO16(ecx)) & 0xFFFFu)) != ((MEM16(edi) & 0xFFFFu))) goto loc_0002FCE0; /* jne: not equal / not zero */

loc_0002FB47: ;
    if (TEST_Z(((uint32_t)(LO8(eax)) & 0xFFu), ((uint32_t)(2) & 0xFFu))) goto loc_0002FB76; /* je: equal / zero */

    edx = MEM32(edi + 8);
    eax = edx;
    eax = eax >> 0x10;
    ecx = MEM32(eax * 4 + 0x289E40);
    MEM32(esp + 0x10) = edx;
    if (ecx == 0) goto loc_0002FB76; /* je: equal / zero */

    edx = MEM32(ecx);
    eax = ZX16(LO16(ebx));
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    { uint32_t _icall_target = MEM32(edx + 0xEC); PUSH32(esp, 0x0002FB6Eu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002FB68u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0002FCE0; /* jne: not equal / not zero */

loc_0002FB76: ;
    if (TEST_Z(((uint32_t)(MEM32(edi + 4))), ((uint32_t)(0x10000)))) goto loc_0002FB8C; /* je: equal / zero */

    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002FB84u); RECOMP_ICALL_SAFE(0x00045F70u, _icall_esp); /* manual call 0x00045F70 */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002FCE0; /* je: equal / zero */

loc_0002FB8C: ;
    if (TEST_Z(((uint32_t)(MEM32(edi + 4))), ((uint32_t)(0x10000000)))) goto loc_0002FBCD; /* je: equal / zero */

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x251A84; /* "GEgg" */
    SET_LO8(ecx, 0x47);

loc_0002FBA1: ;
    ecx = ecx ^ eax;
    ecx = ecx & 0xFF;
    ecx = MEM32(ecx * 4 + 0x26AFA0);
    eax = eax >> 8;
    eax = eax ^ ecx;
    SET_LO8(ecx, MEM8(edx + 1));
    edx++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0002FBA1; /* jne: not equal / not zero */

    edx = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0x1C); PUSH32(esp, 0x0002FBC5u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002FBC2u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0002FCE0; /* jne: not equal / not zero */

loc_0002FBCD: ;
    eax = MEM32(edi + 4);
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x20000000)))) goto loc_0002FBE5; /* je: equal / zero */

    ecx = MEM32(esi + 0x248);
    if (ecx != 0) goto loc_0002FCE0; /* jne: not equal / not zero */

loc_0002FBE5: ;
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x400000)))) goto loc_0002FC0D; /* je: equal / zero */

    eax = MEM32(esi);
    ecx = esi;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(eax + 0x48); PUSH32(esp, 0x0002FBF3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002FBF0u); } /* indirect call */
    }

    if (eax == 0) goto loc_0002FCE0; /* je: equal / zero */

    edx = MEM32(eax);
    ecx = eax;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = MEM32(edx + 0x80); PUSH32(esp, 0x0002FC05u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002FBFFu); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0002FCE0; /* jne: not equal / not zero */

loc_0002FC0D: ;
    eax = MEM32(edi + 4);
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x20000)))) goto loc_0002FC25; /* je: equal / zero */

    SET_LO8(ecx, MEM8(esi + 0x26C));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0002FCE0; /* jne: not equal / not zero */

loc_0002FC25: ;
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x200000)))) goto loc_0002FC42; /* je: equal / zero */

    ecx = ZX16(MEM16(edi));
    eax = MEM32(esi);
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, ecx);
    ecx = esi;
    { uint32_t _icall_target = MEM32(eax + 0x25C); PUSH32(esp, 0x0002FC3Au); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002FC34u); } /* indirect call */
    }

    if ((((uint32_t)(LO8(eax)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002FCE0; /* je: equal / zero */

loc_0002FC42: ;
    eax = MEM32(edi + 4);
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x80000)))) goto loc_0002FC5A; /* je: equal / zero */

    SET_LO8(ecx, MEM8(esi + 0x26B));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0002FCE0; /* jne: not equal / not zero */

loc_0002FC5A: ;
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x40000)))) goto loc_0002FC6B; /* je: equal / zero */

    SET_LO8(ecx, MEM8(esi + 0x26A));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0002FCE0; /* jne: not equal / not zero */

loc_0002FC6B: ;
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x100000)))) goto loc_0002FC7C; /* je: equal / zero */

    SET_LO8(ecx, MEM8(esi + 0x26A));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002FCE0; /* je: equal / zero */

loc_0002FC7C: ;
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x1000000)))) goto loc_0002FC8D; /* je: equal / zero */

    SET_LO8(ecx, MEM8(esi + 0x26D));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) == ((0 & 0xFFu))) goto loc_0002FCE0; /* je: equal / zero */

loc_0002FC8D: ;
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x2000000)))) goto loc_0002FCBB; /* je: equal / zero */

    edx = MEM32(esi);
    eax = esp + 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, eax);
    ecx = esi;
    { uint32_t _icall_target = MEM32(edx + 0xF0); PUSH32(esp, 0x0002FCA3u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002FC9Du); } /* indirect call */
    }

    ecx = MEM32(eax);
    if (MEM32(ecx) == 0) goto loc_0002FCE0; /* je: equal / zero */

    fp_push(MEMF(esp + 0x10)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0002FCE0; /* jnp: not parity */

loc_0002FCBB: ;
    eax = MEM32(edi + 4);
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x4000000)))) goto loc_0002FCCF; /* je: equal / zero */

    SET_LO8(ecx, MEM8(esi + 0x271));
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0002FCE0; /* jne: not equal / not zero */

loc_0002FCCF: ;
    if (TEST_Z(((uint32_t)(eax)), ((uint32_t)(0x8000000)))) goto loc_0002FCE8; /* je: equal / zero */

    eax = MEM32(esi + 0x9DC);
    if (eax != 0) goto loc_0002FCE8; /* jne: not equal / not zero */

loc_0002FCE0: ;
    POP32(esp, ebx);
    POP32(esp, edi);
    SET_LO8(eax, 0); /* xor self */
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0002FAA0); return; } /* ret 4 */

loc_0002FCE8: ;
    POP32(esp, ebx);
    POP32(esp, edi);
    SET_LO8(eax, 1);
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0002FAA0); return; } /* ret 4 */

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
/* 0x0002F740  World2ScreenZ__9GAvPWorldFRC7CVectorRf
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0002F740(void)
{
    avpe_verify_enter(0x0002F740);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* prologue saves caller's frame */
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    PUSH32(esp, ebp);
    ebp = esp;
    g_ebp = ebp; /* publish frame for frameless callees */
    g_seh_ebp = ebp;
    eax = MEM32(ebp + 8);
    fp_push(MEMF(0x2F7F78)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    ecx = MEM32(ebp + 0xC);
    fp_push(MEMF(0x2F7F98)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(0x2F7F88)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2F7FA8)); /* fadd dword ptr [0x2f7fa8] */
    fp_push(MEMF(0x2F7F7C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax)); /* fmul dword ptr [eax] */
    fp_push(MEMF(0x2F7F9C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 8)); /* fmul dword ptr [eax + 8] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_push(MEMF(0x2F7F8C)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(eax + 4)); /* fmul dword ptr [eax + 4] */
    fp_st1() = RECOMP_FP_PC(fp_st1() + fp_top()); fp_pop(); /* faddp st(1) */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(0x2F7FAC)); /* fadd dword ptr [0x2f7fac] */
    MEM32(ecx) = 0x7E967699;
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); /* fcom dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if ((!RECOMP_PARITY8((((uint32_t)(HI8(eax)) & 0xFFu)) & (((uint32_t)(0x44) & 0xFFu))))) goto loc_0002F7AE; /* jnp: not parity */

    fp_push(MEMF(0x251F00)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() / fp_st1()); /* fdiv st(1) */
    MEMF(ecx) = (float)fp_top(); fp_pop(); /* fstp */

loc_0002F7AE: ;
    fp_pop(); /* fstp st(0) */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    POP32(esp, ebp);
    esp += 12; { avpe_verify_exit(0x0002F740); return; } /* ret 8 */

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

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x0002F7C0  OnReceiveMessage__9GAvPWorldFP8CMessage
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0002F7C0(void)
{
    avpe_verify_enter(0x0002F7C0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = MEM32(esp + 4);
    if (MEM32(eax) != 0x14) goto loc_0002F7EC; /* jne: not equal / not zero */

    SET_LO8(edx, MEM8(0x2F6AE8));
    ecx = MEM32(0x2FFDEC);
    eax = MEM32(ecx + 0x10);
    if ((((uint32_t)(LO8(edx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0002F7E2; /* jne: not equal / not zero */

    eax = eax & 0xFFFFFFF7u;
    eax = eax | 4;

loc_0002F7E2: ;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002F7E7u); RECOMP_ICALL_SAFE(0x00126FB0u, _icall_esp); /* manual call 0x00126FB0 */
    }

    SET_LO8(eax, 1);
    esp += 8; { avpe_verify_exit(0x0002F7C0); return; } /* ret 4 */

loc_0002F7EC: ;
    MEM32(esp + 4) = eax;
    g_seh_ebp = ebp; RECOMP_ITAIL(0x000D8060u); { avpe_verify_exit(0x0002F7C0); return; } /* manual tail jmp 0x000D8060 */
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
/* 0x0002F810  Screen2World__9GAvPWorldFRC7CVectorR7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0002F810(void)
{
    avpe_verify_enter(0x0002F810);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    esp = esp - 0x24;
    PUSH32(esp, ebx);
    PUSH32(esp, esi);
    esi = MEM32(esp + 0x30);
    edx = esp + 0x20;
    ecx = esp + 8;
    eax = 0; /* xor self */
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0x0002F828u); RECOMP_ICALL_SAFE(0x000E9750u, _icall_esp); /* Screen2World__FiRC7CVectorR7CVectorR7CVector */ /* manual call 0x000E9750 */
    }

    edx = MEM32(0x2F6880);
    eax = esp + 0x20;
    PUSH32(esp, eax);
    ecx = esp + 0xC;
    PUSH32(esp, ecx);
    PUSH32(esp, edx);
    ebx = 0; /* xor self */
    PUSH32(esp, 0x0002F840u); RECOMP_ABI_CALL(0x000DB320u, lfn(0x000DB320u)); /* call 0x000DB320 */

    fp_push(MEMF(esp + 0x20)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    POP32(esp, esi);
    POP32(esp, ebx);
    MEMF(esp + 0xC) = (float)fp_top(); fp_pop(); /* fstp */
    eax = MEM32(esp + 0xC);
    fp_push(MEMF(esp + 0x1C)); /* fld float */
    MEM32(0x309C20) = eax;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 4)); /* fsub dword ptr [esp + 4] */
    eax = 0x309C20;
    MEMF(esp + 0x10) = (float)fp_top(); fp_pop(); /* fstp */
    ecx = MEM32(esp + 0x10);
    fp_push(MEMF(esp + 0x20)); /* fld float */
    MEM32(0x309C24) = ecx;
    fp_top() = RECOMP_FP_PC(fp_top() - MEMF(esp + 8)); /* fsub dword ptr [esp + 8] */
    MEMF(esp + 0x14) = (float)fp_top(); fp_pop(); /* fstp */
    edx = MEM32(esp + 0x14);
    fp_push(MEMF(esp + 0xC)); /* fld float */
    MEM32(0x309C28) = edx;
    fp_top() = RECOMP_FP_PC(fp_top() * fp_st1()); /* fmul st(1) */
    fp_push(MEMF(0x309C24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(0x309C24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x309C28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * g_fp_stack[(g_fp_top + 2) & 7]); /* fmul st(2) */
    MEMF(0x309C28) = (float)fp_top(); fp_pop(); /* fstp */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp)); /* fadd dword ptr [esp] */
    MEMF(0x309C20) = (float)fp_top(); fp_pop(); /* fstp */
    fp_pop(); /* fstp st(0) */
    fp_push(MEMF(0x309C24)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 4)); /* fadd dword ptr [esp + 4] */
    MEMF(0x309C24) = (float)fp_top(); fp_pop(); /* fstp */
    fp_push(MEMF(0x309C28)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() + MEMF(esp + 8)); /* fadd dword ptr [esp + 8] */
    MEMF(0x309C28) = (float)fp_top(); fp_pop(); /* fstp */
    esp = esp + 0x24;
    esp += 12; { avpe_verify_exit(0x0002F810); return; } /* ret 8 */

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

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x0002F8E0  OnMap__9GAvPWorldFR7CVector
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0002F8E0(void)
{
    avpe_verify_enter(0x0002F8E0);
    #define fp_push(v) do { double _fp_value = (v); \
        g_fp_top = (g_fp_top + 7u) & 7u; \
        g_fp_stack[g_fp_top] = _fp_value; } while (0)
    #define fp_pop() (g_fp_top = (g_fp_top + 1u) & 7u)
    #define fp_top() g_fp_stack[g_fp_top]
    #define fp_st(i) g_fp_stack[(g_fp_top + (i)) & 7u]
    #define fp_st1() fp_st(1)

    eax = MEM32(ecx);
    esp = esp - 0x10;
    { uint32_t _icall_esp = g_esp;
    PUSH32(esp, 0);
    edx = esp + 4;
    PUSH32(esp, edx);
    { uint32_t _icall_target = MEM32(eax + 0x7C); PUSH32(esp, 0x0002F8EFu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0002F8ECu); } /* indirect call */
    }

    ecx = MEM32(esp + 0x14);
    fp_push(MEMF(ecx)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0002F948; /* jne: not equal / not zero */

    fp_push(MEMF(0x2F6874)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx)); /* fmul dword ptr [ecx] */
    fp_push((double)SMEM32(esp + 8)); /* fild */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0002F948; /* jne: not equal / not zero */

    fp_push(MEMF(ecx + 4)); /* fld float */
    g_fp_cmp = RECOMP_FCMP(fp_top(), MEMF(0x251EF8)); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); /* fcomp dword ptr [0x251ef8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(1) & 0xFFu))) goto loc_0002F948; /* jne: not equal / not zero */

    fp_push(MEMF(0x2F6874)); /* fld float */
    fp_top() = RECOMP_FP_PC(fp_top() * MEMF(ecx + 4)); /* fmul dword ptr [ecx + 4] */
    fp_push((double)SMEM32(esp + 0xC)); /* fild */
    g_fp_cmp = RECOMP_FCMP(fp_top(), fp_st1()); g_fp_cc = RECOMP_FCMP_CC(g_fp_cmp); fp_pop(); fp_pop(); /* fcompp  */
    eax = (eax & 0xFFFF0000u) | (uint32_t)(uint16_t)(((g_fp_top & 7u) << 11) | g_fp_cc); /* fnstsw ax <- fpu status */
    if (TEST_NZ(((uint32_t)(HI8(eax)) & 0xFFu), ((uint32_t)(0x41) & 0xFFu))) goto loc_0002F948; /* jne: not equal / not zero */

    eax = 1;
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x0002F8E0); return; } /* ret 4 */

loc_0002F948: ;
    eax = 0; /* xor self */
    esp = esp + 0x10;
    esp += 8; { avpe_verify_exit(0x0002F8E0); return; } /* ret 4 */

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

#define eax g_eax
#define ecx g_ecx
#define edx g_edx
#define ebx g_ebx
#define esi g_esi
#define edi g_edi
#define esp g_esp
/* 0x0002FA30  sub_0002FA30
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_0002FA30(void)
{
    avpe_verify_enter(0x0002FA30);

    PUSH32(esp, esi);
    esi = MEM32(0x2F67F0);
    eax = 0x24BAE4; /* "MainMenu.tbd" */
    edx = esi;
    edx = edx - eax;

loc_0002FA40: ;
    SET_LO8(ecx, MEM8(eax));
    MEM8(edx + eax) = LO8(ecx);
    eax++;
    if ((((uint32_t)(LO8(ecx)) & 0xFFu)) != ((0 & 0xFFu))) goto loc_0002FA40; /* jne: not equal / not zero */

    MEM32(esi + 0x210) = MEM32(esi + 0x210) | 1;
    POP32(esp, esi);
    esp += 8; { avpe_verify_exit(0x0002FA30); return; } /* ret 4 */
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
/* 0x001600C0  sub_001600C0
 * Mechanical translation (tools/transpile.py): the lifter's semantics,
 * not yet rewritten by hand. */
void sub_001600C0(void)
{
    avpe_verify_enter(0x001600C0);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

    eax = eax | 0xFFFFFFFFu;
    ecx = 0; /* xor self */
    edx = 0x2519F4; /* "GPraetorianEggFertileLarge" */

    g_seh_ebp = ebp; sub_001600CA(); { avpe_verify_exit(0x001600C0); return; } /* fallthrough 0x001600CA */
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

/* 0x0002F370  GAvPWorld::Create (generated: tools/classgen.py) */
void sub_0002F370(void)
{
    avpe_verify_enter(0x0002F370);
    uint32_t r = classgen::Create(reg(ECX), reg(EDX), HGOBJECT{arg(0)}, arg(1), arg(2), 0x104, classgen::CallConstructor{0x0002F400, AVPE_REGS1(EAX)});
    avpe_probe_note_va(0x0002F370, r);
    ret(r, 12);
    avpe_verify_exit(0x0002F370);
}

/* 0x0002F3C0  GAvPWorld::GetParentClassId (generated: tools/classgen.py) */
void sub_0002F3C0(void)
{
    avpe_verify_enter(0x0002F3C0);
    ret(m32(0x002FFDE4), 0);
    avpe_verify_exit(0x0002F3C0);
}

/* 0x0002F3D0  GAvPWorld::IsDerivedFromClassId (generated: tools/classgen.py) */
void sub_0002F3D0(void)
{
    avpe_verify_enter(0x0002F3D0);
    uint32_t id = arg(0);
    g_eax = id;
    ret_al(classgen::IsDerivedFromClassId(id, {0x00306718, 0x002FFDE4, 0x00304F0C}, 0x00014250), 4);
    avpe_verify_exit(0x0002F3D0);
}

/* 0x0002F6D0  GAvPWorld::SpecifyEditable (generated: tools/classgen.py) */
static const classgen::Editable ed_0002F6D0[] = {
    {AVPE_STR(0x0024BB08, "pPlayerManager"), 128, 1, 0x74, AVPE_STR(0x0024BAF4, "GPlayerManager *")},
};
void sub_0002F6D0(void)
{
    avpe_verify_enter(0x0002F6D0);
    uint32_t pp = arg(0);                     /* EditableInfo *& */
    uint32_t n = gcall_at(0x0002F6DD, 0x000DB980, 4, {pp});   /* SpecifyEditable__8GfsWorldFRP12EditableInfo */
    n += classgen::SpecifyEditable(pp, ed_0002F6D0);
    ret(n, 4);
    avpe_verify_exit(0x0002F6D0);
}

/* 0x0002F800  (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0002F800(void)
{
    avpe_verify_enter(0x0002F800);
    ret_al(0, 0);
    avpe_verify_exit(0x0002F800);
}

/* 0x0002FA60  GAvPWorld::World2Screen(const CVector &, float &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0002FA60(void)
{
    avpe_verify_enter(0x0002FA60);
    uint32_t a0 = arg(0);
    uint32_t a1 = arg(1);
    uint32_t r2FA6C = 0;
    { GuestFrame pushed(4); r2FA6C = gcall_at(0x0002FA71, 0x000E96B0, 4, {a0}, regs().set(EAX, 0).set(ESI, a1)); }
    ret(r2FA6C, 8);
    avpe_verify_exit(0x0002FA60);
}

/* 0x0002FA80  GAvPWorld::World2Screen(const CVector &) (generated: tools/classgen.py, written out by tools/symgen.py from its machine code) */
void sub_0002FA80(void)
{
    avpe_verify_enter(0x0002FA80);
    uint32_t sp = g_esp;                          /* esp at entry: the stack slots the original uses as memory */
    uint32_t self = reg(ECX);
    uint32_t v2FA80 = m32(self);
    uint32_t r2FA8C = gcall(m32(v2FA80 + 0x8C), 8, {m32(sp + 0x4), sp + 0x4}, regs().set(ECX, self));
    ret(r2FA8C, 4);
    avpe_verify_exit(0x0002FA80);
}

/* 0x0015F800  static initialiser: CRC("GTaskPredatorRogue") */
void sub_0015F800(void)
{
    avpe_verify_enter(0x0015F800);
    m32(0x0030671C) = classgen::CRC(AVPE_STR(0x00251C24, "GTaskPredatorRogue"));
    ret_void(0);
    avpe_verify_exit(0x0015F800);
}

/* 0x0015F840  static initialiser: CRC("GTaskMarineRogue") */
void sub_0015F840(void)
{
    avpe_verify_enter(0x0015F840);
    m32(0x00306720) = classgen::CRC(AVPE_STR(0x00251C10, "GTaskMarineRogue"));
    ret_void(0);
    avpe_verify_exit(0x0015F840);
}

/* 0x0015F880  static initialiser: CRC("GTaskMarineSyntheticRogue") */
void sub_0015F880(void)
{
    avpe_verify_enter(0x0015F880);
    m32(0x00306724) = classgen::CRC(AVPE_STR(0x00251BF4, "GTaskMarineSyntheticRogue"));
    ret_void(0);
    avpe_verify_exit(0x0015F880);
}

/* 0x0015F8C0  static initialiser: CRC("GMarineInfantry") */
void sub_0015F8C0(void)
{
    avpe_verify_enter(0x0015F8C0);
    m32(0x00306728) = classgen::CRC(AVPE_STR(0x00251BE4, "GMarineInfantry"));
    ret_void(0);
    avpe_verify_exit(0x0015F8C0);
}

/* 0x0015F900  static initialiser: CRC("GMarineSniper") */
void sub_0015F900(void)
{
    avpe_verify_enter(0x0015F900);
    m32(0x0030672C) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x0015F900);
}

/* 0x0015F940  static initialiser: CRC("GMarineSniper") */
void sub_0015F940(void)
{
    avpe_verify_enter(0x0015F940);
    m32(0x00306730) = classgen::CRC(AVPE_STR(0x00251BD4, "GMarineSniper"));
    ret_void(0);
    avpe_verify_exit(0x0015F940);
}

/* 0x0015F980  static initialiser: CRC("GMarinePyro") */
void sub_0015F980(void)
{
    avpe_verify_enter(0x0015F980);
    m32(0x00306734) = classgen::CRC(AVPE_STR(0x00251BC8, "GMarinePyro"));
    ret_void(0);
    avpe_verify_exit(0x0015F980);
}

/* 0x0015F9C0  static initialiser: CRC("GMarineSmartGunner") */
void sub_0015F9C0(void)
{
    avpe_verify_enter(0x0015F9C0);
    m32(0x00306738) = classgen::CRC(AVPE_STR(0x00251BB4, "GMarineSmartGunner"));
    ret_void(0);
    avpe_verify_exit(0x0015F9C0);
}

/* 0x0015FA00  static initialiser: CRC("GMarineSadarTrooper") */
void sub_0015FA00(void)
{
    avpe_verify_enter(0x0015FA00);
    m32(0x0030673C) = classgen::CRC(AVPE_STR(0x00251BA0, "GMarineSadarTrooper"));
    ret_void(0);
    avpe_verify_exit(0x0015FA00);
}

/* 0x0015FA40  static initialiser: CRC("GMarineMedic") */
void sub_0015FA40(void)
{
    avpe_verify_enter(0x0015FA40);
    m32(0x00306740) = classgen::CRC(AVPE_STR(0x00251B90, "GMarineMedic"));
    ret_void(0);
    avpe_verify_exit(0x0015FA40);
}

/* 0x0015FA80  static initialiser: CRC("GMarineCommTech") */
void sub_0015FA80(void)
{
    avpe_verify_enter(0x0015FA80);
    m32(0x00306744) = classgen::CRC(AVPE_STR(0x00251B80, "GMarineCommTech"));
    ret_void(0);
    avpe_verify_exit(0x0015FA80);
}

/* 0x0015FAC0  static initialiser: CRC("GExoSuit") */
void sub_0015FAC0(void)
{
    avpe_verify_enter(0x0015FAC0);
    m32(0x00306748) = classgen::CRC(AVPE_STR(0x00251B74, "GExoSuit"));
    ret_void(0);
    avpe_verify_exit(0x0015FAC0);
}

/* 0x0015FB00  static initialiser: CRC("GSynthetic") */
void sub_0015FB00(void)
{
    avpe_verify_enter(0x0015FB00);
    m32(0x0030674C) = classgen::CRC(AVPE_STR(0x00251B68, "GSynthetic"));
    ret_void(0);
    avpe_verify_exit(0x0015FB00);
}

/* 0x0015FB40  static initialiser: CRC("GAtmosProcessor") */
void sub_0015FB40(void)
{
    avpe_verify_enter(0x0015FB40);
    m32(0x00306750) = classgen::CRC(AVPE_STR(0x00251B58, "GAtmosProcessor"));
    ret_void(0);
    avpe_verify_exit(0x0015FB40);
}

/* 0x0015FB80  static initialiser: CRC("GAPC") */
void sub_0015FB80(void)
{
    avpe_verify_enter(0x0015FB80);
    m32(0x00306754) = classgen::CRC(AVPE_STR(0x00251B50, "GAPC"));
    ret_void(0);
    avpe_verify_exit(0x0015FB80);
}

/* 0x0015FBC0  static initialiser: CRC("GPowerLoader") */
void sub_0015FBC0(void)
{
    avpe_verify_enter(0x0015FBC0);
    m32(0x00306758) = classgen::CRC(AVPE_STR(0x00251B40, "GPowerLoader"));
    ret_void(0);
    avpe_verify_exit(0x0015FBC0);
}

/* 0x0015FC00  static initialiser: CRC("GDemolitionKit") */
void sub_0015FC00(void)
{
    avpe_verify_enter(0x0015FC00);
    m32(0x0030675C) = classgen::CRC(AVPE_STR(0x00251B30, "GDemolitionKit"));
    ret_void(0);
    avpe_verify_exit(0x0015FC00);
}

/* 0x0015FC40  static initialiser: CRC("GSentryGun") */
void sub_0015FC40(void)
{
    avpe_verify_enter(0x0015FC40);
    m32(0x00306760) = classgen::CRC(AVPE_STR(0x00251B24, "GSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x0015FC40);
}

/* 0x0015FC80  static initialiser: CRC("GDropShip") */
void sub_0015FC80(void)
{
    avpe_verify_enter(0x0015FC80);
    m32(0x00306764) = classgen::CRC(AVPE_STR(0x00251B18, "GDropShip"));
    ret_void(0);
    avpe_verify_exit(0x0015FC80);
}

/* 0x0015FCC0  static initialiser: CRC("GGenerator") */
void sub_0015FCC0(void)
{
    avpe_verify_enter(0x0015FCC0);
    m32(0x00306768) = classgen::CRC(AVPE_STR(0x00251B0C, "GGenerator"));
    ret_void(0);
    avpe_verify_exit(0x0015FCC0);
}

/* 0x0015FD00  static initialiser: CRC("GQueen") */
void sub_0015FD00(void)
{
    avpe_verify_enter(0x0015FD00);
    m32(0x0030676C) = classgen::CRC(AVPE_STR(0x00251B04, "GQueen"));
    ret_void(0);
    avpe_verify_exit(0x0015FD00);
}

/* 0x0015FD40  static initialiser: CRC("GPredQueen") */
void sub_0015FD40(void)
{
    avpe_verify_enter(0x0015FD40);
    m32(0x00306770) = classgen::CRC(AVPE_STR(0x00251AF8, "GPredQueen"));
    ret_void(0);
    avpe_verify_exit(0x0015FD40);
}

/* 0x0015FD80  static initialiser: CRC("GAlienPraetorian") */
void sub_0015FD80(void)
{
    avpe_verify_enter(0x0015FD80);
    m32(0x00306774) = classgen::CRC(AVPE_STR(0x00251AE4, "GAlienPraetorian"));
    ret_void(0);
    avpe_verify_exit(0x0015FD80);
}

/* 0x0015FDC0  static initialiser: CRC("GAlienWarrior") */
void sub_0015FDC0(void)
{
    avpe_verify_enter(0x0015FDC0);
    m32(0x00306778) = classgen::CRC(AVPE_STR(0x00251AD4, "GAlienWarrior"));
    ret_void(0);
    avpe_verify_exit(0x0015FDC0);
}

/* 0x0015FE00  static initialiser: CRC("GAlienDrone") */
void sub_0015FE00(void)
{
    avpe_verify_enter(0x0015FE00);
    m32(0x0030677C) = classgen::CRC(AVPE_STR(0x00251AC8, "GAlienDrone"));
    ret_void(0);
    avpe_verify_exit(0x0015FE00);
}

/* 0x0015FE40  static initialiser: CRC("GPredAlien") */
void sub_0015FE40(void)
{
    avpe_verify_enter(0x0015FE40);
    m32(0x00306780) = classgen::CRC(AVPE_STR(0x00251ABC, "GPredAlien"));
    ret_void(0);
    avpe_verify_exit(0x0015FE40);
}

/* 0x0015FE80  static initialiser: CRC("GAlienCarrier") */
void sub_0015FE80(void)
{
    avpe_verify_enter(0x0015FE80);
    m32(0x00306784) = classgen::CRC(AVPE_STR(0x00251AAC, "GAlienCarrier"));
    ret_void(0);
    avpe_verify_exit(0x0015FE80);
}

/* 0x0015FEC0  static initialiser: CRC("GAlienRunner") */
void sub_0015FEC0(void)
{
    avpe_verify_enter(0x0015FEC0);
    m32(0x00306788) = classgen::CRC(AVPE_STR(0x00251A9C, "GAlienRunner"));
    ret_void(0);
    avpe_verify_exit(0x0015FEC0);
}

/* 0x0015FF00  static initialiser: CRC("GAlienRavager") */
void sub_0015FF00(void)
{
    avpe_verify_enter(0x0015FF00);
    m32(0x0030678C) = classgen::CRC(AVPE_STR(0x00251A8C, "GAlienRavager"));
    ret_void(0);
    avpe_verify_exit(0x0015FF00);
}

/* 0x0015FF40  static initialiser: CRC("GEgg") */
void sub_0015FF40(void)
{
    avpe_verify_enter(0x0015FF40);
    m32(0x00306790) = classgen::CRC(AVPE_STR(0x00251A84, "GEgg"));
    ret_void(0);
    avpe_verify_exit(0x0015FF40);
}

/* 0x0015FF80  static initialiser: CRC("GEggFertileSmall") */
void sub_0015FF80(void)
{
    avpe_verify_enter(0x0015FF80);
    m32(0x00306794) = classgen::CRC(AVPE_STR(0x00251A70, "GEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x0015FF80);
}

/* 0x0015FFC0  static initialiser: CRC("GEggFertileMedium") */
void sub_0015FFC0(void)
{
    avpe_verify_enter(0x0015FFC0);
    m32(0x00306798) = classgen::CRC(AVPE_STR(0x00251A5C, "GEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x0015FFC0);
}

/* 0x00160000  static initialiser: CRC("GEggFertileLarge") */
void sub_00160000(void)
{
    avpe_verify_enter(0x00160000);
    m32(0x0030679C) = classgen::CRC(AVPE_STR(0x00251A48, "GEggFertileLarge"));
    ret_void(0);
    avpe_verify_exit(0x00160000);
}

/* 0x00160040  static initialiser: CRC("GPraetorianEggFertileSmall") */
void sub_00160040(void)
{
    avpe_verify_enter(0x00160040);
    m32(0x003067A0) = classgen::CRC(AVPE_STR(0x00251A2C, "GPraetorianEggFertileSmall"));
    ret_void(0);
    avpe_verify_exit(0x00160040);
}

/* 0x00160080  static initialiser: CRC("GPraetorianEggFertileMedium") */
void sub_00160080(void)
{
    avpe_verify_enter(0x00160080);
    m32(0x003067A4) = classgen::CRC(AVPE_STR(0x00251A10, "GPraetorianEggFertileMedium"));
    ret_void(0);
    avpe_verify_exit(0x00160080);
}

/* 0x00160100  static initialiser: CRC("GPraetorianEgg") */
void sub_00160100(void)
{
    avpe_verify_enter(0x00160100);
    m32(0x003067AC) = classgen::CRC(AVPE_STR(0x002519E4, "GPraetorianEgg"));
    ret_void(0);
    avpe_verify_exit(0x00160100);
}

/* 0x00160140  static initialiser: CRC("GPraetorianHugger") */
void sub_00160140(void)
{
    avpe_verify_enter(0x00160140);
    m32(0x003067B0) = classgen::CRC(AVPE_STR(0x002519D0, "GPraetorianHugger"));
    ret_void(0);
    avpe_verify_exit(0x00160140);
}

/* 0x00160180  static initialiser: CRC("GHugger") */
void sub_00160180(void)
{
    avpe_verify_enter(0x00160180);
    m32(0x003067B4) = classgen::CRC(AVPE_STR(0x002519C8, "GHugger"));
    ret_void(0);
    avpe_verify_exit(0x00160180);
}

/* 0x001601C0  static initialiser: CRC("GChestBurster") */
void sub_001601C0(void)
{
    avpe_verify_enter(0x001601C0);
    m32(0x003067B8) = classgen::CRC(AVPE_STR(0x002519B8, "GChestBurster"));
    ret_void(0);
    avpe_verify_exit(0x001601C0);
}

/* 0x00160200  static initialiser: CRC("GEggSack") */
void sub_00160200(void)
{
    avpe_verify_enter(0x00160200);
    m32(0x003067BC) = classgen::CRC(AVPE_STR(0x002519AC, "GEggSack"));
    ret_void(0);
    avpe_verify_exit(0x00160200);
}

/* 0x00160240  static initialiser: CRC("GHiveNode") */
void sub_00160240(void)
{
    avpe_verify_enter(0x00160240);
    m32(0x003067C0) = classgen::CRC(AVPE_STR(0x002519A0, "GHiveNode"));
    ret_void(0);
    avpe_verify_exit(0x00160240);
}

/* 0x00160280  static initialiser: CRC("GCocoon") */
void sub_00160280(void)
{
    avpe_verify_enter(0x00160280);
    m32(0x003067C4) = classgen::CRC(AVPE_STR(0x00251998, "GCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00160280);
}

/* 0x001602C0  static initialiser: CRC("GRoyalCocoon") */
void sub_001602C0(void)
{
    avpe_verify_enter(0x001602C0);
    m32(0x003067C8) = classgen::CRC(AVPE_STR(0x00251988, "GRoyalCocoon"));
    ret_void(0);
    avpe_verify_exit(0x001602C0);
}

/* 0x00160300  static initialiser: CRC("GRoyalEggCocoon") */
void sub_00160300(void)
{
    avpe_verify_enter(0x00160300);
    m32(0x003067CC) = classgen::CRC(AVPE_STR(0x00251978, "GRoyalEggCocoon"));
    ret_void(0);
    avpe_verify_exit(0x00160300);
}

/* 0x00160340  static initialiser: CRC("GSkullKeeper") */
void sub_00160340(void)
{
    avpe_verify_enter(0x00160340);
    m32(0x003067D0) = classgen::CRC(AVPE_STR(0x00251968, "GSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x00160340);
}

/* 0x00160380  static initialiser: CRC("GPredCloaker") */
void sub_00160380(void)
{
    avpe_verify_enter(0x00160380);
    m32(0x003067D4) = classgen::CRC(AVPE_STR(0x00251958, "GPredCloaker"));
    ret_void(0);
    avpe_verify_exit(0x00160380);
}

/* 0x001603C0  static initialiser: CRC("GDropPod") */
void sub_001603C0(void)
{
    avpe_verify_enter(0x001603C0);
    m32(0x003067D8) = classgen::CRC(AVPE_STR(0x0025194C, "GDropPod"));
    ret_void(0);
    avpe_verify_exit(0x001603C0);
}

/* 0x00160400  static initialiser: CRC("GPredSentryGun") */
void sub_00160400(void)
{
    avpe_verify_enter(0x00160400);
    m32(0x003067DC) = classgen::CRC(AVPE_STR(0x0025193C, "GPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00160400);
}

/* 0x00160440  static initialiser: CRC("GPredAntiAircraftGun") */
void sub_00160440(void)
{
    avpe_verify_enter(0x00160440);
    m32(0x003067E0) = classgen::CRC(AVPE_STR(0x00251924, "GPredAntiAircraftGun"));
    ret_void(0);
    avpe_verify_exit(0x00160440);
}

/* 0x00160480  static initialiser: CRC("GPredatorUnBlooded") */
void sub_00160480(void)
{
    avpe_verify_enter(0x00160480);
    m32(0x003067E4) = classgen::CRC(AVPE_STR(0x00251910, "GPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00160480);
}

/* 0x001604C0  static initialiser: CRC("GPredatorBlooded") */
void sub_001604C0(void)
{
    avpe_verify_enter(0x001604C0);
    m32(0x003067E8) = classgen::CRC(AVPE_STR(0x002518FC, "GPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x001604C0);
}

/* 0x00160500  static initialiser: CRC("GPredatorSilentHunter") */
void sub_00160500(void)
{
    avpe_verify_enter(0x00160500);
    m32(0x003067EC) = classgen::CRC(AVPE_STR(0x002518E4, "GPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x00160500);
}

/* 0x00160540  static initialiser: CRC("GPredatorMasterHunter") */
void sub_00160540(void)
{
    avpe_verify_enter(0x00160540);
    m32(0x003067F0) = classgen::CRC(AVPE_STR(0x002518CC, "GPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x00160540);
}

/* 0x00160580  static initialiser: CRC("GPredatorWarrior") */
void sub_00160580(void)
{
    avpe_verify_enter(0x00160580);
    m32(0x003067F4) = classgen::CRC(AVPE_STR(0x002518B8, "GPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x00160580);
}

/* 0x001605C0  static initialiser: CRC("GPredatorBlazer") */
void sub_001605C0(void)
{
    avpe_verify_enter(0x001605C0);
    m32(0x003067F8) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x001605C0);
}

/* 0x00160600  static initialiser: CRC("GPredatorBlazer") */
void sub_00160600(void)
{
    avpe_verify_enter(0x00160600);
    m32(0x003067FC) = classgen::CRC(AVPE_STR(0x002518A8, "GPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00160600);
}

/* 0x00160640  static initialiser: CRC("GPredatorHydra") */
void sub_00160640(void)
{
    avpe_verify_enter(0x00160640);
    m32(0x00306800) = classgen::CRC(AVPE_STR(0x00251898, "GPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x00160640);
}

/* 0x00160680  static initialiser: CRC("GPredatorVanguard") */
void sub_00160680(void)
{
    avpe_verify_enter(0x00160680);
    m32(0x00306804) = classgen::CRC(AVPE_STR(0x00251884, "GPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x00160680);
}

/* 0x001606C0  static initialiser: CRC("GPredatorAncient") */
void sub_001606C0(void)
{
    avpe_verify_enter(0x001606C0);
    m32(0x00306808) = classgen::CRC(AVPE_STR(0x00251870, "GPredatorAncient"));
    ret_void(0);
    avpe_verify_exit(0x001606C0);
}

/* 0x00160700  static initialiser: CRC("GPredatorEnder") */
void sub_00160700(void)
{
    avpe_verify_enter(0x00160700);
    m32(0x0030680C) = classgen::CRC(AVPE_STR(0x00251860, "GPredatorEnder"));
    ret_void(0);
    avpe_verify_exit(0x00160700);
}

/* 0x00160740  static initialiser: CRC("GRivalPredSentryGun") */
void sub_00160740(void)
{
    avpe_verify_enter(0x00160740);
    m32(0x00306810) = classgen::CRC(AVPE_STR(0x0025184C, "GRivalPredSentryGun"));
    ret_void(0);
    avpe_verify_exit(0x00160740);
}

/* 0x00160780  static initialiser: CRC("GRivalSkullKeeper") */
void sub_00160780(void)
{
    avpe_verify_enter(0x00160780);
    m32(0x00306814) = classgen::CRC(AVPE_STR(0x00251838, "GRivalSkullKeeper"));
    ret_void(0);
    avpe_verify_exit(0x00160780);
}

/* 0x001607C0  static initialiser: CRC("GRivalPredatorUnBlooded") */
void sub_001607C0(void)
{
    avpe_verify_enter(0x001607C0);
    m32(0x00306818) = classgen::CRC(AVPE_STR(0x00251820, "GRivalPredatorUnBlooded"));
    ret_void(0);
    avpe_verify_exit(0x001607C0);
}

/* 0x00160800  static initialiser: CRC("GRivalPredatorBlooded") */
void sub_00160800(void)
{
    avpe_verify_enter(0x00160800);
    m32(0x0030681C) = classgen::CRC(AVPE_STR(0x00251808, "GRivalPredatorBlooded"));
    ret_void(0);
    avpe_verify_exit(0x00160800);
}

/* 0x00160840  static initialiser: CRC("GRivalPredatorSilentHunter") */
void sub_00160840(void)
{
    avpe_verify_enter(0x00160840);
    m32(0x00306820) = classgen::CRC(AVPE_STR(0x002517EC, "GRivalPredatorSilentHunter"));
    ret_void(0);
    avpe_verify_exit(0x00160840);
}

/* 0x00160880  static initialiser: CRC("GRivalPredatorMasterHunter") */
void sub_00160880(void)
{
    avpe_verify_enter(0x00160880);
    m32(0x00306824) = classgen::CRC(AVPE_STR(0x002517D0, "GRivalPredatorMasterHunter"));
    ret_void(0);
    avpe_verify_exit(0x00160880);
}

/* 0x001608C0  static initialiser: CRC("GRivalPredatorWarrior") */
void sub_001608C0(void)
{
    avpe_verify_enter(0x001608C0);
    m32(0x00306828) = classgen::CRC(AVPE_STR(0x002517B8, "GRivalPredatorWarrior"));
    ret_void(0);
    avpe_verify_exit(0x001608C0);
}

/* 0x00160900  static initialiser: CRC("GRivalPredatorBlazer") */
void sub_00160900(void)
{
    avpe_verify_enter(0x00160900);
    m32(0x0030682C) = classgen::CRC(AVPE_STR(0x002517A0, "GRivalPredatorBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00160900);
}

/* 0x00160940  static initialiser: CRC("GRivalPredatorDualBlazer") */
void sub_00160940(void)
{
    avpe_verify_enter(0x00160940);
    m32(0x00306830) = classgen::CRC(AVPE_STR(0x00251784, "GRivalPredatorDualBlazer"));
    ret_void(0);
    avpe_verify_exit(0x00160940);
}

/* 0x00160980  static initialiser: CRC("GRivalPredatorHydra") */
void sub_00160980(void)
{
    avpe_verify_enter(0x00160980);
    m32(0x00306834) = classgen::CRC(AVPE_STR(0x00251770, "GRivalPredatorHydra"));
    ret_void(0);
    avpe_verify_exit(0x00160980);
}

/* 0x001609C0  static initialiser: CRC("GRivalPredatorVanguard") */
void sub_001609C0(void)
{
    avpe_verify_enter(0x001609C0);
    m32(0x00306838) = classgen::CRC(AVPE_STR(0x00251758, "GRivalPredatorVanguard"));
    ret_void(0);
    avpe_verify_exit(0x001609C0);
}

/* 0x00160A00  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00160A00(void)
{
    avpe_verify_enter(0x00160A00);
    m32(0x306860) = m32(0x3067E4);
    m32(0x306864) = m32(0x3067E8);
    m32(0x306868) = m32(0x3067EC);
    m32(0x30686C) = m32(0x3067F0);
    m32(0x306870) = m32(0x3067F4);
    m32(0x306874) = m32(0x3067F8);
    m32(0x306878) = m32(0x306800);
    m32(0x30687C) = m32(0x3067D0);
    m32(0x306880) = m32(0x3067DC);
    m32(0x306884) = m32(0x306804);
    ret_void(0);
    avpe_verify_exit(0x00160A00);
}

/* 0x00160A80  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00160A80(void)
{
    avpe_verify_enter(0x00160A80);
    m32(0x306888) = m32(0x3067B4);
    m32(0x30688C) = m32(0x30677C);
    m32(0x306890) = m32(0x306788);
    m32(0x306894) = m32(0x306778);
    m32(0x306898) = m32(0x306780);
    m32(0x30689C) = m32(0x306774);
    m32(0x3068A0) = m32(0x306784);
    m32(0x3068A4) = m32(0x30678C);
    m32(0x3068A8) = m32(0x30676C);
    ret_void(0);
    avpe_verify_exit(0x00160A80);
}

/* 0x00160AF0  static initialiser (generated: tools/classgen.py; its straight-line code written out by tools/symgen.py) */
void sub_00160AF0(void)
{
    avpe_verify_enter(0x00160AF0);
    m32(0x3068AC) = m32(0x306740);
    m32(0x3068B0) = m32(0x306744);
    m32(0x3068B4) = m32(0x306728);
    m32(0x3068B8) = m32(0x306734);
    m32(0x3068BC) = m32(0x30672C);
    m32(0x3068C0) = m32(0x306738);
    m32(0x3068C4) = m32(0x30673C);
    m32(0x3068C8) = m32(0x306748);
    m32(0x3068CC) = m32(0x30674C);
    m32(0x3068D0) = m32(0x306760);
    ret_void(0);
    avpe_verify_exit(0x00160AF0);
}

/* 0x00160CF0  static initialiser: GAvPWorld class id = GObject::AddClassId("GAvPWorld", Create, 0xC080F000, ...) */
void sub_00160CF0(void)
{
    avpe_verify_enter(0x00160CF0);
    m32(0x00306718) = gcall(GObject_AddClassId, 16, {AVPE_STR(0x0024BB34, "GAvPWorld"), 0x0002F370, 0xC080F000, 0x0028873C});
    ret_void(0);
    avpe_verify_exit(0x00160CF0);
}

} // extern "C"
/* AVPE-CLASSGEN TAIL */
